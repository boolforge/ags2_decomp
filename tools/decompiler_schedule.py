#!/usr/bin/env python3
"""Timing-aware LPT scheduling, deliberately separate from analysis identity."""
from __future__ import annotations

from pathlib import Path

from tools.run_decompiler_shard import analysis_cache_identity


def schedule_inputs(rows, timing_history, repo_root, timeout):
    """Order independent binary jobs by historical runtime, with a cold-start fallback."""
    if not isinstance(timing_history, dict):
        raise ValueError("timing history must be an object")
    samples = timing_history.get("inputs", {})
    if not isinstance(samples, dict):
        raise ValueError("timing history inputs must be an object")
    scheduled = []
    for row in rows:
        identity = analysis_cache_identity(Path(repo_root), row, timeout)
        sample = samples.get(identity, {})
        estimate = sample.get("ewma_seconds") if isinstance(sample, dict) else None
        if isinstance(estimate, bool) or not isinstance(estimate, (int, float)) or estimate <= 0:
            estimate = max(60.0, float(row["size"]) / (1024 * 1024) * 60.0)
        scheduled.append({"row": row, "identity": identity,
                          "estimated_seconds": round(float(estimate), 3)})
    scheduled.sort(key=lambda item: (-item["estimated_seconds"], item["row"]["key"]))
    return scheduled


# Stable daily refresh partition. Keep this tuple synchronized with the workflow schedule.
SCHEDULE_CRONS = (
    "7 0 * * *", "43 1 * * *", "19 3 * * *", "55 4 * * *", "31 6 * * *",
    "7 8 * * *", "43 9 * * *", "19 11 * * *", "55 12 * * *", "31 14 * * *",
    "7 16 * * *", "43 17 * * *", "19 19 * * *", "55 20 * * *", "31 22 * * *",
)

def schedule_slot_for_cron(cron: str) -> int:
    try:
        return SCHEDULE_CRONS.index(cron)
    except ValueError as exc:
        raise ValueError(f"unknown decompiler schedule slot: {cron!r}") from exc

def select_schedule_batch(rows, slot: int, slots: int = len(SCHEDULE_CRONS)):
    """Assign every corpus input to exactly one stable daily refresh batch."""
    if isinstance(slots, bool) or not isinstance(slots, int) or slots < 1:
        raise ValueError("schedule slot count must be a positive integer")
    if isinstance(slot, bool) or not isinstance(slot, int) or slot < 0 or slot >= slots:
        raise ValueError("schedule slot must be an integer inside the slot range")
    ordered = sorted(rows, key=lambda row: (str(row["version"]), str(row["key"])))
    return [row for index, row in enumerate(ordered) if index % slots == slot]
