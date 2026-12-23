#!/usr/bin/env python3
"""Build a deterministic, fail-closed LLM drafting queue from a measured sweep.

The model never decides which functions are eligible. Only the instruction
oracle's current 'mismatch' rows enter this queue; matched, missing, unmeasured,
and errored symbols are excluded.

Prefer small functions first: bounded local models are much more likely to
reconstruct a short body correctly. Within the same size, prefer a mismatch
whose first divergence is later in the instruction stream (a longer verified
prefix), then use stable symbol/address tie-breakers.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path


def build_queue(report: dict, limit: int = 0, min_instructions: int = 1, offset: int = 0):
    if not isinstance(report, dict) or not isinstance(report.get("results"), list):
        raise ValueError("sweep report must contain a results array")
    queue = []
    seen = set()
    for row in report["results"]:
        if not isinstance(row, dict) or row.get("status") != "mismatch":
            continue
        name, start, end = row.get("name"), row.get("start"), row.get("end")
        if not isinstance(name, str) or not name or not name.replace("_", "a").isalnum():
            continue
        if (not isinstance(start, int) or isinstance(start, bool)
                or not isinstance(end, int) or isinstance(end, bool)
                or start < 0 or end <= start):
            continue
        insns = row.get("target_insns", 0)
        if not isinstance(insns, int) or isinstance(insns, bool) or insns < min_instructions:
            continue
        first_diff = row.get("first_diff_index")
        if not isinstance(first_diff, int) or isinstance(first_diff, bool):
            first_diff = -1
        # A larger verified prefix is a useful tie-breaker, but never outweighs
        # the primary preference for a smaller, cheaper function.
        prefix = min(max(first_diff, 0), insns)
        identity = (name, start, end)
        if identity in seen:
            continue
        seen.add(identity)
        queue.append({"name": name, "start": start, "end": end,
                      "target_insns": insns, "verified_prefix": prefix})
    queue.sort(key=lambda x: (x["target_insns"], -x["verified_prefix"],
                              x["name"], x["start"], x["end"]))
    if queue and offset:
        # Rotate the deterministic ordering so repeated scheduled runs do not
        # spend every budget on the same first symbols. Offset is stable per run.
        offset = offset % len(queue)
        queue = queue[offset:] + queue[:offset]
    if limit > 0:
        queue = queue[:limit]
    return queue


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--report", type=Path, required=True)
    p.add_argument("--output", type=Path, required=True)
    p.add_argument("--limit", type=int, default=8)
    p.add_argument("--min-instructions", type=int, default=1)
    p.add_argument("--offset", type=int, default=0,
                   help="deterministic rotation through the full mismatch queue")
    a = p.parse_args(argv)
    if a.limit < 1 or a.limit > 8 or a.min_instructions < 1 or a.offset < 0:
        p.error("limit must be 1..8 and min-instructions must be >= 1")
    report = json.loads(a.report.read_text(encoding="utf-8"))
    rows = build_queue(report, a.limit, a.min_instructions, a.offset)
    # parasite_ci.py accepts [name, hex_start, hex_end] rows.
    a.output.parent.mkdir(parents=True, exist_ok=True)
    a.output.write_text(json.dumps(
        [[r["name"], hex(r["start"]), hex(r["end"])] for r in rows],
        indent=2) + "\n", encoding="utf-8")
    print("eligible mismatch tasks: %d" % len(rows))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
