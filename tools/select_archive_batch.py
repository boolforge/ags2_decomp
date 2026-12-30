#!/usr/bin/env python3
"""Select the next unprocessed archive row from a durable harvest cursor."""
from __future__ import annotations

import argparse
import time
from pathlib import Path

try:
    from tools.markdown_data import load_markdown_data
    from tools.markdown_tables import iter_tables
except ModuleNotFoundError:
    from markdown_data import load_markdown_data
    from markdown_tables import iter_tables


def select_next_offset(rows, processed_ids=(), next_offset=0,
                       failed_retry_after=None, now=None):
    if type(next_offset) is not int or next_offset < 0:
        raise ValueError("next_offset must be a non-negative integer")
    processed = set(processed_ids)
    retry_after = {} if failed_retry_after is None else failed_retry_after
    if not isinstance(retry_after, dict):
        raise ValueError("failed_retry_after must be an object")
    current_time = time.time() if now is None else float(now)
    for archive_id, retry_at in retry_after.items():
        if not isinstance(archive_id, str) or not isinstance(retry_at, (int, float)):
            raise ValueError("invalid failed archive retry timestamp")
    for row in rows:
        if not isinstance(row.get("drive_file_id"), str) or not row["drive_file_id"]:
            raise ValueError("archive inventory row is missing drive_file_id")
    if not rows:
        return None
    start = next_offset if next_offset < len(rows) else 0
    scan = list(range(start, len(rows))) + list(range(0, start))
    return next((
        index for index in scan
        if rows[index]["drive_file_id"] not in processed
        and retry_after.get(rows[index]["drive_file_id"], 0) <= current_time
    ), None)


def select_from_files(inventory_path, state_path):
    source = Path(inventory_path).read_text(encoding="utf-8")
    tables = [
        (headers, values) for headers, values in iter_tables(source)
        if headers == ["path", "size_bytes", "drive_file_id", "format", "aliases"]
    ]
    if len(tables) != 1:
        raise ValueError("archive inventory must contain exactly one canonical Markdown table")
    headers, values = tables[0]
    rows = [dict(zip(headers, row)) for row in values]
    state_file = Path(state_path)
    state = load_markdown_data(state_file.read_text(encoding="utf-8")) if state_file.exists() else {}
    if not isinstance(state, dict):
        raise ValueError("archive harvest state must be a Markdown object")
    processed_ids = state.get("processed_archive_ids", [])
    retry_after = state.get("archive_retry_after", {})
    if not isinstance(processed_ids, list) or any(not isinstance(x, str) for x in processed_ids):
        raise ValueError("archive harvest state has invalid processed_archive_ids")
    return select_next_offset(rows, processed_ids, state.get("next_offset", 0), retry_after)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--inventory", type=Path, required=True)
    parser.add_argument("--state", type=Path, required=True)
    args = parser.parse_args(argv)
    offset = select_from_files(args.inventory, args.state)
    print("COMPLETE" if offset is None else offset)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
