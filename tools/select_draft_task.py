#!/usr/bin/env python3
"""Select a queued draft only when the latest measured sweep still says mismatch.

The work queue is a scheduling hint, never the acceptance oracle. A stale
queue entry is discarded when the latest per-version sweep reports match,
not_in_objects, or error.
"""
from __future__ import annotations
import argparse
import json
from pathlib import Path

def tag(version: str) -> str:
    return "".join(ch for ch in version if ch.isdigit())

def report_path(report_dir: Path, version: str) -> Path:
    return report_dir / ("sweep_final_verify.json" if tag(version) == "206"
                         else f"sweep_{tag(version)}.json")

def identity(row):
    return (str(row.get("name", "")), str(row.get("start", "")), str(row.get("end", "")))

def select(queue_path: Path, report_dir: Path, run_number: int):
    queue = json.loads(queue_path.read_text(encoding="utf-8")).get("queue", [])
    reports = {}
    eligible = []
    for item in queue:
        version = item.get("version")
        if not isinstance(version, str) or item.get("reason") != "mismatch" or item.get("gate") != "ok":
            continue
        path = report_path(report_dir, version)
        if not path.is_file():
            continue
        if version not in reports:
            report = json.loads(path.read_text(encoding="utf-8"))
            rows = report.get("results")
            if not isinstance(rows, list):
                raise ValueError(f"{path}: results is not an array")
            reports[version] = {identity(row): row.get("status") for row in rows if isinstance(row, dict)}
        measured = reports[version].get(identity(item))
        if measured == "mismatch":
            eligible.append(item)
    eligible.sort(key=lambda item: (tag(item["version"]), str(item["name"]), int(item["start"]), int(item["end"])))
    if not eligible:
        return None, len(queue)
    return eligible[(run_number - 1) % len(eligible)], len(queue)

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--queue", type=Path, required=True)
    parser.add_argument("--report-dir", type=Path, required=True)
    parser.add_argument("--run-number", type=int, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    if args.run_number < 1:
        parser.error("--run-number must be positive")
    selected, queued = select(args.queue, args.report_dir, args.run_number)
    if selected is None:
        args.output.write_text("null\\n", encoding="utf-8")
        print(f"No currently measured mismatches remain ({queued} queued entries checked).")
        return 0
    args.output.write_text(json.dumps(selected, sort_keys=True) + "\n", encoding="utf-8")
    print(f"Selected {selected['version']}:{selected['name']} from current measured mismatches.")
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
