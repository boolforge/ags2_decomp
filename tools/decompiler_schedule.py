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
