"""Run a trained MaskablePPO model on one image sample with the verilator backend and save the raw beats.

Output: one 34-digit hex beat {dest[4], ncmd-1[3], payload[128]} per beat the model dispatched, in
order. NO_OP steps are not written (--keep-noops adds them as dest 8 with an all-zero payload), so
the file can be replayed by sending the next beat whenever top_in_ready is 1. Same format as
deployment/replay_beats_xsim.py reads.

After the episode the rows each lane decoded are compared, in Python, bit for bit against the
<sample>/rows_hex folder (--no-row-check to skip). It reads the rows through decomp_sim's
lane_rows_hex(), so the decomp_sim extension must be built from the csrc that has it (verilator_harness).
The result is printed and returned as info["row_check"].

Usage:
  python deployment/infer_model_verilator.py --model models/ppo_hw_X.zip \
      --image-dir <sample>/ --output model_beats.hex
"""
import argparse
import sys
from pathlib import Path

REPOSITORY_ROOT = Path(__file__).resolve().parents[1]
if str(REPOSITORY_ROOT) not in sys.path:
    sys.path.insert(0, str(REPOSITORY_ROOT))

import numpy as np  # noqa: E402
from sb3_contrib import MaskablePPO  # noqa: E402

from envs.xsim.constants import NUM_DECODERS, NUM_ROWS, ROW_BYTES, TB_INFLIGHT_GATE  # noqa: E402
from envs.xsim.dataset import _stem_path  # noqa: E402
from envs.xsim.env import DecoderEnvXSim  # noqa: E402


def _resolve_beats_dir(image_dir: Path) -> Path:
    image_dir = image_dir.resolve()
    beats_dir = image_dir if image_dir.name == "beats_hex" else image_dir / "beats_hex"
    rows_dir = beats_dir.parent / "rows_hex"
    if not beats_dir.is_dir():
        raise ValueError(f"Expected a beats_hex folder at {beats_dir}")
    if not rows_dir.is_dir() or not any(rows_dir.glob("*.hex")):
        raise ValueError(f"Expected pre-generated row hex files in {rows_dir}")
    return beats_dir


def _hex_rows_to_bits(rows: list[str]) -> np.ndarray:
    """Rows as 32-digit hex strings (bit 127 first) -> uint8 array [n_rows, 128] of 0/1 bits."""
    if not rows:
        return np.zeros((0, ROW_BYTES * 8), dtype=np.uint8)
    raw = np.frombuffer(bytes.fromhex("".join(rows)), dtype=np.uint8).reshape(len(rows), ROW_BYTES)
    return np.unpackbits(raw, axis=1)


def check_decoded_rows(decoded: list[list[str]], rows_dir: Path, stem_name: str) -> dict:
    """Compare what the decoder output, lane by lane, with <stem>_subdec<s>_rows.hex in rows_dir.

    Done in Python from the rows the simulator logged (decomp_sim lane_rows_hex), independent of
    the simulator's own golden check. Each row is expanded to its 128 bits and compared bit for bit.
    A lane that output fewer rows than the reference counts the missing rows as mismatched.
    """
    lanes = []
    for lane in range(NUM_DECODERS):
        ref_path = rows_dir / f"{stem_name}_subdec{lane}_rows.hex"
        ref_rows = [t.lower() for t in ref_path.read_text(encoding="ascii").split()]
        got_rows = [t.lower() for t in decoded[lane]]
        ref_bits, got_bits = _hex_rows_to_bits(ref_rows), _hex_rows_to_bits(got_rows)
        n = min(len(ref_bits), len(got_bits))
        diff = ref_bits[:n] != got_bits[:n]
        bad_rows = np.flatnonzero(diff.any(axis=1)).tolist()
        bad_rows += list(range(n, len(ref_rows)))             # rows the lane never output
        extra_rows = max(0, len(got_rows) - len(ref_rows))
        lanes.append({
            "lane": lane,
            "ref_rows": len(ref_rows),
            "decoded_rows": len(got_rows),
            "bad_rows": len(bad_rows),
            "bad_bits": int(diff.sum()) + (len(ref_rows) - n) * ROW_BYTES * 8,
            "extra_rows": extra_rows,
            "first_bad_row": bad_rows[0] if bad_rows else None,
            "first_bad_row_expected": ref_rows[bad_rows[0]] if bad_rows else None,
            "first_bad_row_got": (got_rows[bad_rows[0]] if bad_rows and bad_rows[0] < len(got_rows)
                                  else None),
        })
    ok = all(l["bad_rows"] == 0 and l["extra_rows"] == 0 for l in lanes)
    return {"ok": ok, "lanes": lanes}


def _print_row_check(result: dict) -> None:
    for l in result["lanes"]:
        if l["bad_rows"] == 0 and l["extra_rows"] == 0:
            continue
        print(f"  lane {l['lane']}: {l['decoded_rows']}/{l['ref_rows']} rows decoded, {l['bad_rows']} bad rows "
              f"({l['bad_bits']} bits), {l['extra_rows']} extra; first bad row {l['first_bad_row']}: "
              f"expected {l['first_bad_row_expected']} got {l['first_bad_row_got']}")
    if result["ok"]:
        total = sum(l["decoded_rows"] for l in result["lanes"])
        print(f"Row check: OK, {total} decoded rows over {NUM_DECODERS} lanes match rows_hex bit for bit.")
    else:
        bad = sum(l["bad_rows"] for l in result["lanes"])
        print(f"Row check: MISMATCH, {bad} bad rows (see above).")


def run_inference(model_path: Path, image_dir: Path, output_path: Path, max_steps: int = 50000,
                  inflight_gate: int | None = TB_INFLIGHT_GATE, keep_noops: bool = False,
                  iso_table: Path | None = None, check_rows: bool = True) -> dict:
    """Run one deterministic episode and write each dispatched beat as raw hex. Returns the final info.

    With check_rows, the rows the decoder output are compared with the rows_hex folder next to
    beats_hex (see check_decoded_rows); the result is in the returned info as "row_check"."""
    if max_steps <= 0:
        raise ValueError("max_steps must be greater than zero")
    beats_dir = _resolve_beats_dir(image_dir)
    output_path = output_path.resolve()
    if beats_dir in output_path.parents or beats_dir.parent / "rows_hex" in output_path.parents:
        raise ValueError("Output path must not be inside beats_hex or rows_hex")

    model = MaskablePPO.load(str(model_path), device="cpu")
    env = DecoderEnvXSim(data_dir=str(beats_dir), is_inference=True, backend="verilator",
                         inflight_gate=inflight_gate, iso_table=iso_table)

    # Capture every action string the env writes to the simulator. The first one written during a
    # step is the beat the model dispatched; any later ones are idle ticks waiting for top_in_ready.
    written: list[str] = []
    real_write_action = env.sim.write_action

    def recording_write_action(text: str):
        written.append(text.strip())
        real_write_action(text)

    env.sim.write_action = recording_write_action

    beats: list[str] = []
    steps = 0
    info: dict = {}
    try:
        obs, _ = env.reset()
        for _ in range(max_steps):
            action, _ = model.predict(obs, deterministic=True, action_masks=env.action_masks())
            written.clear()
            obs, _, terminated, truncated, info = env.step(int(action))
            if not written:
                raise RuntimeError("env.step() sent nothing to the simulator")
            parts = written[0].split()
            if len(parts) != 2 or len(parts[1]) != 34:
                raise RuntimeError(f"Unexpected action format {written[0]!r}")
            int(parts[1], 16)   # must parse as hex
            if keep_noops or (parts[0] == "1" and int(parts[1], 16) >> 131 < NUM_DECODERS):
                beats.append(parts[1])
            steps += 1
            if terminated or truncated:
                break
        else:
            raise RuntimeError(f"Episode did not finish within {max_steps} steps; no file written.")
        # The episode ended (drained, or failed): take the rows each lane has output before the sim closes.
        decoded = [list(env.sim.sim.lane_rows_hex(lane)) for lane in range(NUM_DECODERS)]
    finally:
        env.close()

    if info.get("deadlock") or info.get("rtl_stop"):
        print(f"Warning: episode ended in failure ({ {k: v for k, v in info.items() if k in ('deadlock', 'rtl_stop')} }); "
              "writing the beats sent so far.")
    output_path.parent.mkdir(parents=True, exist_ok=True)
    output_path.write_text("\n".join(beats) + "\n", encoding="ascii")
    sent = sum(1 for b in beats if int(b, 16) >> 131 < NUM_DECODERS)
    print(f"{steps} steps ({sent} beats to lanes, {len(beats)} lines written), makespan {info.get('makespan', 'n/a')} cycles.")
    print(f"Beats saved to: {output_path}")
    if check_rows:
        info = dict(info)
        info["row_check"] = check_decoded_rows(decoded, beats_dir.parent / "rows_hex", _stem_path(beats_dir).name)
        _print_row_check(info["row_check"])
    return info


def main() -> None:
    ap = argparse.ArgumentParser(description="Generate the raw beats a trained model sends (verilator backend).")
    ap.add_argument("--model", type=Path, required=True, help="Trained MaskablePPO .zip")
    ap.add_argument("--image-dir", type=Path,
                    help="Sample folder with beats_hex/ and rows_hex/, or the beats_hex/ folder itself.")
    ap.add_argument("--output", type=Path, default=Path("model_beats.hex"))
    ap.add_argument("--data-root", type=Path, action="append",
                    help="Batch mode: a folder of sample folders (repeatable). Writes <output-dir>/<sample>.hex "
                         "for every sample in it.")
    ap.add_argument("--output-dir", type=Path, help="Batch mode output folder.")
    ap.add_argument("--keep-noops", action="store_true",
                    help="Also write the model's NO_OP steps (dest 8, zero payload). Default: real beats only, "
                         "so a testbench can send the next beat whenever top_in_ready is 1.")
    ap.add_argument("--iso-table", type=Path, default=None,
                    help="isolated_lane_bound.py results JSON. Needed for models trained with --iso-table "
                         "(17-wide observation, e.g. ppo_hw_80000000_steps); must cover the samples run.")
    ap.add_argument("--no-row-check", action="store_true",
                    help="Skip the check of the decoder's output rows against the rows_hex folder.")
    ap.add_argument("--max-steps", type=int, default=50000)
    ap.add_argument("--inflight-gate", default=str(TB_INFLIGHT_GATE),
                    help=f"In-flight CMD gate of the env: an int or 'none' (default {TB_INFLIGHT_GATE}). "
                         "Must match how the model was trained, or it acts off-distribution.")
    args = ap.parse_args()
    gate = None if args.inflight_gate.lower() == "none" else int(args.inflight_gate)
    if args.data_root:
        if not args.output_dir:
            ap.error("--data-root needs --output-dir")
        failed = []
        for root in args.data_root:
            for sample in sorted(p for p in root.iterdir() if (p / "beats_hex").is_dir()):
                print(f"\n===== {sample.name} =====")
                try:
                    run_inference(args.model, sample, args.output_dir / f"{sample.name}.hex",
                                  args.max_steps, gate, args.keep_noops, args.iso_table,
                                  not args.no_row_check)
                except Exception as exc:
                    print(f"[ERROR] {sample.name}: {exc}")
                    failed.append(sample.name)
        if failed:
            print(f"\nFailed: {failed}")
    elif args.image_dir:
        run_inference(args.model, args.image_dir, args.output, args.max_steps, gate, args.keep_noops, args.iso_table,
                      not args.no_row_check)
    else:
        ap.error("give --image-dir, or --data-root with --output-dir")


if __name__ == "__main__":
    main()
