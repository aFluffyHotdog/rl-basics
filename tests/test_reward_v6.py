"""Reward v6 (envs/xsim/reward_v6.py): cycle cost + shaping on rem(s) = max(B_left, max_i R_i).

Run with: python -m pytest tests/test_reward_v6.py
The episode test runs the Verilator backend on sample_data_9_lanes with the committed lower-bound
table; it is skipped when the decomp_sim extension is not built.
"""
import json
from pathlib import Path

import pytest

from envs.xsim.constants import NUM_DECODERS, REWARD_SCALE, TB_INFLIGHT_GATE
from envs.xsim.reward_v6 import IsolatedLaneTable, reward_v6

REPO = Path(__file__).resolve().parents[1]
SAMPLE_POOL = REPO / "sample_data_9_lanes"
TABLE = REPO / "results" / "lower_bound" / "sample_data_9_lanes_verilator_gate8.json"


def test_progress_on_binding_term_pays_the_cycle_back():
    assert reward_v6(1, 100, 99) == pytest.approx(0.0)


def test_idle_cycle_costs_one_cycle():
    assert reward_v6(1, 100, 100) == pytest.approx(-1 / REWARD_SCALE)


def test_shaping_telescopes():
    steps = [(3, 50, 48), (1, 48, 48), (2, 48, 45), (4, 45, 0)]
    total = sum(reward_v6(c, a, b) for c, a, b in steps)
    assert total == pytest.approx((50 - 0 - sum(c for c, _, _ in steps)) / REWARD_SCALE)


def _write_table(tmp_path, gate=8, sends=None):
    sends = sends if sends is not None else [[0, 3, 7]] * NUM_DECODERS
    data = {"meta": {"gate": gate}, "images": [{
        "image": "img", "isolated_cycles": [10] * NUM_DECODERS, "iso_send_cycles": sends}]}
    p = tmp_path / "t.json"
    p.write_text(json.dumps(data))
    return p


def test_table_iso_left_is_finish_minus_send_time(tmp_path):
    table = IsolatedLaneTable(_write_table(tmp_path), inflight_gate=8)
    left = table.lookup("img", [2] * NUM_DECODERS)
    assert list(left[0]) == [10, 7, 3]


def test_table_rejects_other_gate_and_group_count(tmp_path):
    with pytest.raises(ValueError, match="gate"):
        IsolatedLaneTable(_write_table(tmp_path, gate=None), inflight_gate=8)
    table = IsolatedLaneTable(_write_table(tmp_path), inflight_gate=8)
    with pytest.raises(ValueError, match="groups"):
        table.lookup("img", [3] * NUM_DECODERS)
    with pytest.raises(KeyError):
        table.lookup("other", [2] * NUM_DECODERS)


def _has_verilator() -> bool:
    try:
        from envs.xsim.verilator_backend import load_verilator_module
        load_verilator_module()
        return True
    except Exception:
        return False


@pytest.mark.skipif(not _has_verilator(), reason="needs the decomp_sim Verilator extension")
def test_round_robin_episodes_telescope_to_bound_minus_makespan():
    from envs.xsim.env import DecoderEnvXSim
    from envs.xsim.observation_v3 import build_observation_space_v3
    from policies.round_robin import RoundRobinTeacher, resolve_data_dir
    from tests.test_observation_bounds import assert_in_space

    rows = {r["image"]: r for r in json.loads(TABLE.read_text())["images"]}
    path, is_inference = resolve_data_dir(str(SAMPLE_POOL))
    env = DecoderEnvXSim(path, is_inference=is_inference, inflight_gate=TB_INFLIGHT_GATE,
                         backend="verilator", reward_version=6, iso_table=TABLE)
    space = build_observation_space_v3(iso=True)
    assert env.observation_space == space
    try:
        for idx in range(len(env.dataset_pool)):
            obs, _ = env.reset(options={"sample_idx": idx})
            assert_in_space(obs, space)
            assert env._rem0 == rows[env.current_image]["bound"]
            teacher, total = RoundRobinTeacher(), 0.0
            while True:
                in_ready = bool(env.hw_state.get("top_in_ready", 0))
                obs, reward, terminated, truncated, info = env.step(teacher.act(env.action_masks(), in_ready))
                assert_in_space(obs, space)
                total += reward
                if terminated or truncated:
                    break
            assert info["makespan"] == rows[env.current_image]["rr_makespan"]
            # the env asserts the exact telescoping identity; here: the sum is close to
            # (bound - makespan), off only by the drain tail rem(s_end)
            assert total <= (info["iso_bound"] - info["makespan"]) / REWARD_SCALE + 1e-9
    finally:
        env.close()
