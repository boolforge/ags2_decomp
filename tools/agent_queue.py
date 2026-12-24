#!/usr/bin/env python3
"""Build a deterministic queue of unique source-backed AGS mismatches."""
from __future__ import annotations
import argparse, json
from pathlib import Path
try:
    from .validate_source_patch import find_definitions
except ImportError:
    from validate_source_patch import find_definitions

SOURCE_SUFFIXES = {".c", ".cc", ".cpp", ".h", ".hpp"}

def source_definition_counts(source_root: Path, names):
    counts = {name: 0 for name in names}
    if source_root is None:
        return None
    for path in sorted(source_root.rglob("*")):
        if not path.is_file() or path.suffix.lower() not in SOURCE_SUFFIXES:
            continue
        try:
            content = path.read_text(encoding="latin-1")
        except OSError:
            continue
        for name in counts:
            try:
                counts[name] += len(find_definitions(content, name))
            except (ValueError, RecursionError):
                continue
    return counts

def build_queue(report: dict, limit: int = 0, min_instructions: int = 1,
                offset: int = 0, source_root: Path | None = None):
    if not isinstance(report, dict) or not isinstance(report.get("results"), list):
        raise ValueError("sweep report must contain a results array")
    names = {row.get("name") for row in report["results"]
             if isinstance(row, dict) and isinstance(row.get("name"), str)}
    eligible = source_definition_counts(source_root, names) if source_root is not None else None
    queue = []
    for row in report["results"]:
        if not isinstance(row, dict):
            continue
        status, bitmatch = row.get("status"), row.get("bitmatch_status")
        if status != "mismatch" and not (status == "match" and bitmatch == "not_exact"):
            continue
        name, start, end = row.get("name"), row.get("start"), row.get("end")
        if not isinstance(name, str) or not name or not name.replace("_", "a").isalnum():
            continue
        if eligible is not None and eligible.get(name) != 1:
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
        prefix = min(max(first_diff, 0), insns)
        queue.append({"name": name, "start": start, "end": end,
                      "target_insns": insns, "verified_prefix": prefix,
                      "task_kind": "bitmatch" if status == "match" else "instruction"})
    queue.sort(key=lambda x: (x["target_insns"], -x["verified_prefix"],
                              x["name"], x["start"], x["end"]))
    unique, seen_names = [], set()
    for item in queue:
        if item["name"] in seen_names:
            continue
        seen_names.add(item["name"])
        unique.append(item)
    queue = unique
    if queue and offset:
        offset %= len(queue)
        queue = queue[offset:] + queue[:offset]
    return queue[:limit] if limit > 0 else queue

def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--report", type=Path, required=True)
    p.add_argument("--output", type=Path, required=True)
    p.add_argument("--limit", type=int, default=8)
    p.add_argument("--min-instructions", type=int, default=1)
    p.add_argument("--offset", type=int, default=0)
    p.add_argument("--source-root", type=Path, default=None)
    a = p.parse_args(argv)
    if a.limit < 1 or a.limit > 8 or a.min_instructions < 1 or a.offset < 0:
        p.error("limit must be 1..8 and min-instructions must be >= 1")
    report = json.loads(a.report.read_text(encoding="utf-8"))
    rows = build_queue(report, a.limit, a.min_instructions, a.offset, a.source_root)
    a.output.parent.mkdir(parents=True, exist_ok=True)
    a.output.write_text(json.dumps([[r["name"], hex(r["start"]), hex(r["end"])] for r in rows],
                                   indent=2) + "\n", encoding="utf-8")
    print("eligible source-backed reconstruction tasks: %d" % len(rows))
    return 0
if __name__ == "__main__":
    raise SystemExit(main())
