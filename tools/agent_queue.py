#!/usr/bin/env python3
"""Separate source reconstruction tasks from deterministic bitmatch-only work."""
from __future__ import annotations

import argparse
import json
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


def _safe_int(row, key, default=0):
    value = row.get(key, default)
    return value if isinstance(value, int) and not isinstance(value, bool) else default


def _valid_function_row(row):
    name, start, end = row.get("name"), row.get("start"), row.get("end")
    return (
        isinstance(name, str) and bool(name)
        and name.replace("_", "a").isalnum()
        and isinstance(start, int) and not isinstance(start, bool) and start >= 0
        and isinstance(end, int) and not isinstance(end, bool) and end > start
    )


def build_queue(report: dict, limit: int = 0, min_instructions: int = 1,
                offset: int = 0, source_root: Path | None = None):
    """Only queue true instruction mismatches for LLM source reconstruction."""
    if not isinstance(report, dict) or not isinstance(report.get("results"), list):
        raise ValueError("sweep report must contain a results array")
    names = {row.get("name") for row in report["results"]
             if isinstance(row, dict) and isinstance(row.get("name"), str)}
    eligible = source_definition_counts(source_root, names) if source_root is not None else None
    queue = []
    for row in report["results"]:
        if (
            not isinstance(row, dict) or row.get("status") != "mismatch"
            or row.get("bitmatch_status") == "exact"
        ):
            continue
        if not _valid_function_row(row):
            continue
        name, start, end = row["name"], row["start"], row["end"]
        if eligible is not None and eligible.get(name) != 1:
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
                      "task_kind": "instruction"})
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


def build_relocation_queue(report: dict, limit: int = 0):
    """Preserve normalized matches that still fail after padding canonicalization."""
    if not isinstance(report, dict) or not isinstance(report.get("results"), list):
        raise ValueError("sweep report must contain a results array")
    queue = []
    for row in report["results"]:
        if (not isinstance(row, dict) or row.get("status") != "match"
                or row.get("bitmatch_status") != "not_exact"
                or row.get("bitmatch_status_with_padding") == "exact"
                or not _valid_function_row(row)):
            continue
        queue.append({
            "name": row["name"], "start": row["start"], "end": row["end"],
            "object": row.get("object"),
            "object_symbol": row.get("object_symbol"),
            "target_insns": _safe_int(row, "target_insns"),
            "relocation_record_count": _safe_int(row, "relocation_record_count"),
            "relocation_applied_count": _safe_int(row, "relocation_applied_count"),
            "unresolved_relocation_notes": (row.get("unresolved_relocation_notes", [])
                                            if isinstance(row.get("unresolved_relocation_notes", []), list) else []),
            "bitmatch_reasons": row.get("bitmatch_reasons_with_padding",
                                         row.get("bitmatch_reasons", [])),
            "target_raw_sha256": row.get("target_raw_sha256"),
            "object_raw_sha256": row.get("object_raw_sha256"),
        })
    queue.sort(key=lambda x: (
        -len(x["unresolved_relocation_notes"]),
        -x["relocation_record_count"],
        -x["target_insns"], x["name"], x["start"], x["end"],
    ))
    unique, seen = [], set()
    for item in queue:
        identity = (item["name"], item["start"], item["end"])
        if identity in seen:
            continue
        seen.add(identity)
        unique.append(item)
    return unique[:limit] if limit > 0 else unique


def build_padding_queue(report: dict, limit: int = 0):
    """Keep strict-only padding differences separate from relocation failures."""
    if not isinstance(report, dict) or not isinstance(report.get("results"), list):
        raise ValueError("sweep report must contain a results array")
    queue = []
    for row in report["results"]:
        if (not isinstance(row, dict) or row.get("status") != "match"
                or row.get("bitmatch_status") != "not_exact"
                or row.get("bitmatch_status_with_padding") != "exact"
                or not _valid_function_row(row)):
            continue
        queue.append({
            "name": row["name"], "start": row["start"], "end": row["end"],
            "object": row.get("object"),
            "padding_repair_count": row.get("padding_repair_count", 0),
            "target_raw_sha256": row.get("target_raw_sha256"),
            "object_raw_sha256": row.get("object_raw_sha256"),
        })
    queue.sort(key=lambda x: (x["name"], x["start"], x["end"]))
    return queue[:limit] if limit > 0 else queue


def _write_json(path: Path, value):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(value, indent=2) + "\n", encoding="utf-8")


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--report", type=Path, required=True)
    p.add_argument("--output", type=Path, required=True)
    p.add_argument("--relocation-output", type=Path, default=None)
    p.add_argument("--padding-output", type=Path, default=None)
    p.add_argument("--relocation-limit", type=int, default=0)
    p.add_argument("--padding-limit", type=int, default=0)
    p.add_argument("--limit", type=int, default=8)
    p.add_argument("--min-instructions", type=int, default=1)
    p.add_argument("--offset", type=int, default=0)
    p.add_argument("--source-root", type=Path, default=None)
    a = p.parse_args(argv)
    if a.limit < 1 or a.limit > 8 or a.min_instructions < 1 or a.offset < 0:
        p.error("limit must be 1..8 and min-instructions must be >= 1")
    if a.relocation_limit < 0 or a.padding_limit < 0:
        p.error("relocation and padding limits must be >= 0")
    report = json.loads(a.report.read_text(encoding="utf-8"))
    rows = build_queue(report, a.limit, a.min_instructions, a.offset, a.source_root)
    _write_json(a.output, [[r["name"], hex(r["start"]), hex(r["end"])] for r in rows])
    relocation_rows = build_relocation_queue(report, a.relocation_limit)
    padding_rows = build_padding_queue(report, a.padding_limit)
    if a.relocation_output:
        _write_json(a.relocation_output, relocation_rows)
    if a.padding_output:
        _write_json(a.padding_output, padding_rows)
    print("eligible source-backed instruction reconstruction tasks: %d" % len(rows))
    print("deterministic relocation-only tasks: %d" % len(relocation_rows))
    print("strict padding-only tasks: %d" % len(padding_rows))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
