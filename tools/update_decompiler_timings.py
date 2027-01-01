#!/usr/bin/env python3
"""Merge completed per-input wall times into a bounded EWMA history."""
from __future__ import annotations

import argparse
import json
from pathlib import Path


def merge_history(history, reports, alpha=0.3):
    if not isinstance(history, dict) or history.get("schema", 1) != 1:
        history = {"schema": 1, "inputs": {}}
    inputs = history.setdefault("inputs", {})
    if not isinstance(inputs, dict):
        inputs = history["inputs"] = {}
    for report in reports:
        if (not isinstance(report, dict) or report.get("profiled") is True
                or report.get("status") not in {"ok", "partial", "timeout", "failed"}):
            continue
        identity = report.get("identity")
        elapsed = report.get("elapsed_seconds")
        if (not isinstance(identity, str) or len(identity) != 64
                or isinstance(elapsed, bool) or not isinstance(elapsed, (int, float))
                or elapsed <= 0):
            continue
        previous = inputs.get(identity, {})
        old = previous.get("ewma_seconds") if isinstance(previous, dict) else None
        ewma = float(elapsed) if not isinstance(old, (int, float)) or isinstance(old, bool) or old <= 0 else (
            alpha * float(elapsed) + (1.0 - alpha) * float(old))
        inputs[identity] = {
            "ewma_seconds": round(ewma, 3),
            "last_seconds": round(float(elapsed), 3),
            "samples": (previous.get("samples", 0) if isinstance(previous, dict)
                        and isinstance(previous.get("samples", 0), int) else 0) + 1,
        }
    return {"schema": 1, "inputs": inputs}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--history", type=Path, required=True)
    parser.add_argument("--reports", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    history = json.loads(args.history.read_text()) if args.history.is_file() else {"schema": 1, "inputs": {}}
    reports = []
    for path in sorted(args.reports.rglob("*.json")):
        if path.resolve() == args.history.resolve():
            continue
        try:
            value = json.loads(path.read_text())
        except (OSError, ValueError):
            continue
        if isinstance(value, dict):
            reports.append(value)
    merged = merge_history(history, reports)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(merged, indent=2, sort_keys=True) + "\n")


if __name__ == "__main__":
    main()
