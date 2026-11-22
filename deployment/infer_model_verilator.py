"""Run a trained MaskablePPO model on one image sample with the verilator backend and save the raw beats.

Output: one 34-digit hex beat {dest[4], ncmd-1[3], payload[128]} per RL step (the beat the model
dispatched; a NO_OP step is dest 8 with an all-zero payload). The file is in the format
deployment/replay_beats_xsim.py reads (it drops dest >= 8 records).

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

from sb3_contrib import MaskablePPO  # noqa: E402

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


def run_inference(model_path: Path, image_dir: Path, output_path: Path, max_steps: int = 50000) -> dict:
    """Run one deterministic episode and write each dispatched beat as raw hex. Returns the final info."""
    if max_steps <= 0:
        raise ValueError("max_steps must be greater than zero")
    beats_dir = _resolve_beats_dir(image_dir)
    output_path = output_path.resolve()
    if beats_dir in output_path.parents or beats_dir.parent / "rows_hex" in output_path.parents:
        raise ValueError("Output path must not be inside beats_hex or rows_hex")

    model = MaskablePPO.load(str(model_path), device="cpu")
    env = DecoderEnvXSim(data_dir=str(beats_dir), is_inference=True, backend="verilator")

    # Capture every action string the env writes to the simulator. The first one written during a
    # step is the beat the model dispatched; any later ones are idle ticks waiting for top_in_ready.
    written: list[str] = []
    real_write_action = env.sim.write_action

    def recording_write_action(text: str):
        written.append(text.strip())
        real_write_action(text)

    env.sim.write_action = recording_write_action

    beats: list[str] = []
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
            beats.append(parts[1])
            if terminated or truncated:
                break
        else:
            raise RuntimeError(f"Episode did not finish within {max_steps} steps; no file written.")
    finally:
        env.close()

    if info.get("deadlock") or info.get("rtl_stop"):
        print(f"Warning: episode ended in failure ({ {k: v for k, v in info.items() if k in ('deadlock', 'rtl_stop')} }); "
              "writing the beats sent so far.")
    output_path.parent.mkdir(parents=True, exist_ok=True)
    output_path.write_text("\n".join(beats) + "\n", encoding="ascii")
    sent = sum(1 for b in beats if int(b, 16) >> 131 < 8)
    print(f"{len(beats)} steps ({sent} beats to lanes), makespan {info.get('makespan', 'n/a')} cycles.")
    print(f"Beats saved to: {output_path}")
    return info


def main() -> None:
    ap = argparse.ArgumentParser(description="Generate the raw beats a trained model sends (verilator backend).")
    ap.add_argument("--model", type=Path, required=True, help="Trained MaskablePPO .zip")
    ap.add_argument("--image-dir", type=Path, required=True,
                    help="Sample folder with beats_hex/ and rows_hex/, or the beats_hex/ folder itself.")
    ap.add_argument("--output", type=Path, default=Path("model_beats.hex"))
    ap.add_argument("--max-steps", type=int, default=50000)
    args = ap.parse_args()
    run_inference(args.model, args.image_dir, args.output, args.max_steps)


if __name__ == "__main__":
    main()
