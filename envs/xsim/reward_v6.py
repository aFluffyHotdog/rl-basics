"""Reward v6: cycle cost plus potential-based shaping on a remaining-time estimate that covers both
the bus and the slowest lane.

The isolated-lane runs (experiments/lower_bound/isolated_lane_bound.py) feed each lane alone and
record T_i[n], the cycle by which lane i had sent its first n command groups, and c_s[i], the cycle
at which it finished. From a state where lane i has sent n groups, the lane alone still needs about

    R_i(s) = c_s[i] - T_i[n_sent_i]

cycles. With B_left(s) = dense beats still to send over all lanes (the bus term of reward v5), the
remaining-time estimate and the per-step reward are

    rem(s) = max(B_left(s), max_i R_i(s))
    r_t    = [ -cycles_elapsed + (rem(s_t) - rem(s_{t+1})) ] / REWARD_SCALE

This is potential-based shaping with Phi = -rem and GAMMA = 1, so an episode sums to
(rem(s_0) - rem(s_end) - makespan) / REWARD_SCALE and the optimal schedules do not change.
rem(s_0) = max(bus0, longest isolated lane) = the per-image lower bound. Progress is paid only on
whichever term is currently binding: the critical lane, or the bus on bus-bound images.
"""
import json
from pathlib import Path

import numpy as np

from .constants import NUM_DECODERS, REWARD_SCALE


def reward_v6(cycles_elapsed: int, rem_prev: int, rem_now: int) -> float:
    """cycles_elapsed: clock cycles since the previous env step (>= 1, includes skipped cycles).
    rem_prev / rem_now: rem(s) before and after this step."""
    return (-float(cycles_elapsed) + float(rem_prev - rem_now)) / REWARD_SCALE


class IsolatedLaneTable:
    """Per-image isolated-lane tables, loaded from an isolated_lane_bound.py results JSON."""

    def __init__(self, path, inflight_gate: int | None = None):
        path = Path(path)
        data = json.loads(path.read_text())
        gate = data.get("meta", {}).get("gate")
        if gate != inflight_gate:
            raise ValueError(f"{path} was measured with gate={gate}, the env uses inflight_gate="
                             f"{inflight_gate}: the isolated times would not match this env's mask")
        self.path = path
        # image -> per lane array iso_left[n] = c_s - T[n], indexed by groups sent
        self.images = {}
        for r in data["images"]:
            sends = r.get("iso_send_cycles")
            if not sends or any(s is None for s in sends):
                continue   # old JSON without send times, or a lane that did not finish
            self.images[r["image"]] = [
                np.asarray(c_s - np.asarray(t, dtype=np.int64), dtype=np.int64)
                for c_s, t in zip(r["isolated_cycles"], sends)
            ]
        if not self.images:
            raise ValueError(f"{path} has no image with iso_send_cycles; rerun "
                             "python -m experiments.lower_bound.isolated_lane_bound")

    def lookup(self, image: str, groups_total: list) -> list:
        """The image's per-lane iso_left arrays, checked against the env's command groups."""
        if image not in self.images:
            raise KeyError(f"image {image!r} is not in {self.path}; rerun isolated_lane_bound.py "
                           "on this data dir")
        table = self.images[image]
        for i in range(NUM_DECODERS):
            if len(table[i]) != groups_total[i] + 1:
                raise ValueError(f"{image} lane {i}: table has {len(table[i]) - 1} groups, the env "
                                 f"has {groups_total[i]}; the table was built from other data")
        return table
