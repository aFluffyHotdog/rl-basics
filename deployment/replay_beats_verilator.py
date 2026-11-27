"""Replay recorded beat files into the Verilator sim: next beat whenever top_in_ready is 1, idle otherwise.

Verilator counterpart of replay_beats_xsim.py (same beat file formats, same drop rules, same
reporting), using the decomp_sim backend instead of XSim.

Single file:
  python deployment/replay_beats_verilator.py --beats model_beats.hex --image-dir sample_data_9_lanes/test_11_lantern

Whole folder (e.g. model_beats_all/): each <name>.hex is matched to the image folder <name> found
under --data-root (default: sample_data_9_lanes and synthetic_data):
  python deployment/replay_beats_verilator.py --beats-dir model_beats_all [--csv results/replay.csv]
"""
import argparse
import csv
import sys
from pathlib import Path

REPOSITORY_ROOT = Path(__file__).resolve().parents[1]
if str(REPOSITORY_ROOT) not in sys.path:
    sys.path.insert(0, str(REPOSITORY_ROOT))

from deployment.replay_beats_xsim import (  # noqa: E402
    CHECK_KEYS,
    DESER_BASELINE,
    IDLE_HEX,
    _is_done,
    _progress,
    _resolve_beats_dir,
    load_beats,
)
from envs.xsim.constants import DEADLOCK_STALL_CYCLES, NUM_DECODERS, NUM_ROWS  # noqa: E402
from envs.xsim.dataset import _stem_path  # noqa: E402
from envs.xsim.protocol import parse_obs_line  # noqa: E402
from envs.xsim.verilator_backend import load_verilator_module, make_verilator_client  # noqa: E402

DEFAULT_DATA_ROOTS = ("sample_data_9_lanes", "synthetic_data")


NOOP = "NOOP"


def load_beats_with_noops(path: Path) -> list[str]:
    """Like load_beats but keeps the model's NO_OP steps (dest >= 8) and empty-payload beats as NOOP
    tokens, each worth one idle cycle, so the replay keeps the model's own timing."""
    out = []
    for line in path.read_text(encoding="ascii").splitlines():
        line = line.split("//")[0].split("#")[0].strip()
        if not line:
            continue
        hex_str = line.split()[-1]
        value = int(hex_str, 16)
        if value >> 131 >= NUM_DECODERS or value & ((1 << 128) - 1) == 0:
            out.append(NOOP)
        else:
            out.append(f"{value:034x}")
    print(f"Loaded {len(out)} records from {path} ({out.count(NOOP)} no-ops)")
    return out


def replay(beats_path: Path, image_dir: Path, max_cycles: int = 50000, verbose: bool = False,
           quiet: bool = False, honor_noops: bool = False) -> dict:
    if max_cycles <= 0:
        raise ValueError("max_cycles must be greater than zero")
    log = (lambda *a, **k: None) if quiet else print
    beats = (load_beats_with_noops if honor_noops else load_beats)(beats_path.resolve())
    stem = str(_stem_path(_resolve_beats_dir(image_dir))).replace("beats_hex", "rows_hex")
    rtl_stop_exc = load_verilator_module().RtlStop

    hw_state: dict = {}

    def advance():
        sim.resume()
        sim.wait_for_obs(lambda line: hw_state.update(parse_obs_line(line)))

    sim = make_verilator_client(verbose=verbose)
    sent = 0
    beats_per_lane = [0] * NUM_DECODERS
    not_ready_cycles = 0
    last_beat_cycle = None
    wall = None
    rtl_stop = False
    pin_skew = 0
    stall = 0
    reported = set()
    cycle = 0
    try:
        # Handshake, as in DecoderEnvXSim.reset(): handshake -> stem path -> first obs.
        sim.start()
        advance()
        sim.write_action(stem)
        advance()
        base = {k: hw_state.get(k, 0) for k in CHECK_KEYS}
        last_progress = _progress(hw_state)

        for cycle in range(1, max_cycles + 1):
            beat = None
            if sent < len(beats):
                if beats[sent] == NOOP:
                    pass                      # deliberate idle cycle (counts as a record sent)
                elif hw_state.get("top_in_ready", 0):
                    beat = beats[sent]
                else:
                    not_ready_cycles += 1
            sim.write_action(f"1 {beat}" if beat else f"0 {IDLE_HEX}")
            try:
                advance()
            except rtl_stop_exc as exc:
                rtl_stop = True
                log(f"[REPLAY] RTL stopped at cycle {cycle} ({exc}); last beat sent = "
                    f"{beats[sent - 1] if sent else None}, this cycle's beat = {beat}")
                break

            if beat or (sent < len(beats) and beats[sent] == NOOP):
                sent += 1
            if beat:
                beats_per_lane[int(beat, 16) >> 131] += 1
                last_beat_cycle = cycle
                if verbose:
                    print(f"[REPLAY] cyc {cycle}: beat {sent}/{len(beats)} {beat}")

            # Reported only: the replay ignores tail_busy / CMD in-flight on purpose.
            for key in CHECK_KEYS:
                if key not in reported and hw_state.get(key, 0) > base[key]:
                    reported.add(key)
                    log(f"[REPLAY] Testbench counter {key} rose at cycle {cycle} "
                        f"(+{hw_state[key] - base[key]}), last beat sent = {beats[sent - 1] if sent else None}")

            if _is_done(hw_state, sent == len(beats)):
                wall = cycle
                break

            progress = _progress(hw_state)
            stall = stall + 1 if sent == len(beats) and progress == last_progress else 0
            last_progress = progress
            if stall > DEADLOCK_STALL_CYCLES:
                log(f"[REPLAY] No progress for {stall} cycles after the last beat (cycle {cycle}); "
                    f"the stream does not decode to the full image.")
                break
        pin_skew = int(sim.sim.pin_skew_mismatches)   # skew-aware output-pin check
    finally:
        sim.close()

    rows = hw_state.get("rows_consumed", NUM_ROWS if wall else 0)
    deltas = {k: hw_state.get(k, 0) - base[k] for k in CHECK_KEYS}
    log()
    log(f">>> [REPLAY] wall = {wall if wall is not None else 'n/a'} cyc, rows = {rows}, "
        f"lane mismatches = {deltas['lane_mismatches']}, skew-aware pin mismatches = {pin_skew} "
        f"(raw pin counter = {hw_state.get('mismatches', 0)}: false alarm with free-running lanes)")
    if wall:
        log(f"    speedup vs deser     = {DESER_BASELINE / wall:.2f}x ({DESER_BASELINE} / {wall})")
    log(f"    beats sent           = {sent} / {len(beats)}, last beat at cycle {last_beat_cycle}")
    log(f"    cycles not ready     = {not_ready_cycles} (beats pending, top_in_ready = 0)")
    log(f"    beats per lane       = {beats_per_lane}")
    log(f"    testbench counters   = {deltas}")
    return {
        "wall": wall, "rows": rows, "raw_pin_mismatches": hw_state.get("mismatches", 0),
        "pin_skew_mismatches": pin_skew,
        "beats_sent": sent, "beats_total": len(beats), "not_ready_cycles": not_ready_cycles,
        "rtl_stop": rtl_stop, "finished": wall is not None, **deltas,
    }


def find_image_dir(name: str, data_roots: list[Path]) -> Path | None:
    for root in data_roots:
        if (root / name / "beats_hex").is_dir():
            return root / name
    return None


def replay_folder(beats_dir: Path, data_roots: list[Path], max_cycles: int, csv_path: Path | None,
                  verbose: bool, honor_noops: bool = False) -> list[dict]:
    results = []
    for beats_file in sorted(beats_dir.glob("*.hex")):
        name = beats_file.stem
        image_dir = find_image_dir(name, data_roots)
        row = {"name": name}
        if image_dir is None:
            print(f"[SKIP] {name}: no image folder under {[str(r) for r in data_roots]}")
            row["error"] = "image folder not found"
            results.append(row)
            continue
        print(f"\n===== {name} =====")
        try:
            row.update(replay(beats_file, image_dir, max_cycles, verbose, honor_noops=honor_noops))
        except Exception as exc:  # keep going through the folder
            print(f"[ERROR] {name}: {exc}")
            row["error"] = str(exc)
        results.append(row)

    print("\n==== Summary ====")
    print(f"{'name':<24}{'wall':>8}{'speedup':>9}{'rawpin':>7}{'sent':>12}  status")
    for r in results:
        wall = r.get("wall")
        if "error" in r:
            status = r["error"]
        elif r["rtl_stop"]:
            status = "RTL STOP"
        elif not r["finished"]:
            status = "NOT FINISHED"
        else:
            viol = {k: r[k] for k in CHECK_KEYS if r.get(k)}
            bad = r["lane_mismatches"] + r["pin_skew_mismatches"]
            status = "ok" if not bad else f"MISMATCHES (lane {r['lane_mismatches']}, pin {r['pin_skew_mismatches']})"
            if viol:
                status += f", violations {viol}"
        speed = f"{DESER_BASELINE / wall:.2f}x" if wall else "-"
        sent = f"{r['beats_sent']}/{r['beats_total']}" if "beats_sent" in r else "-"
        print(f"{r['name']:<24}{wall if wall else '-':>8}{speed:>9}{r.get('raw_pin_mismatches', '-'):>7}{sent:>12}  {status}")

    if csv_path:
        keys = sorted({k for r in results for k in r}, key=lambda k: (k != "name", k))
        csv_path.parent.mkdir(parents=True, exist_ok=True)
        with csv_path.open("w", newline="") as f:
            writer = csv.DictWriter(f, fieldnames=keys)
            writer.writeheader()
            writer.writerows(results)
        print(f"Wrote {csv_path}")
    return results


def main() -> None:
    ap = argparse.ArgumentParser(description="Replay recorded beat hex files into the Verilator sim.")
    src = ap.add_mutually_exclusive_group(required=True)
    src.add_argument("--beats", type=Path, help="One beat file.")
    src.add_argument("--beats-dir", type=Path, help="Folder of <image name>.hex beat files (e.g. model_beats_all).")
    ap.add_argument("--image-dir", type=Path,
                    help="With --beats: sample folder containing beats_hex/ and rows_hex/ (or beats_hex/ itself).")
    ap.add_argument("--data-root", type=Path, action="append",
                    help="With --beats-dir: folder of image folders; repeatable. "
                         f"Default: {', '.join(DEFAULT_DATA_ROOTS)}.")
    ap.add_argument("--max-cycles", type=int, default=50000)
    ap.add_argument("--csv", type=Path, help="With --beats-dir: write the summary table here.")
    ap.add_argument("--honor-noops", action="store_true",
                    help="Keep the model's NO_OP steps as one idle cycle each (timing-faithful replay). "
                         "Default drops them and sends each beat as soon as top_in_ready is 1.")
    ap.add_argument("--verbose", action="store_true", help="Print every beat sent.")
    args = ap.parse_args()

    if args.beats:
        if not args.image_dir:
            ap.error("--beats requires --image-dir")
        replay(args.beats, args.image_dir, args.max_cycles, args.verbose, honor_noops=args.honor_noops)
    else:
        roots = args.data_root or [REPOSITORY_ROOT / d for d in DEFAULT_DATA_ROOTS]
        replay_folder(args.beats_dir, roots, args.max_cycles, args.csv, args.verbose, args.honor_noops)


if __name__ == "__main__":
    main()
