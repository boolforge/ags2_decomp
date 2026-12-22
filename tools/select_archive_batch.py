#!/usr/bin/env python3
"""Select the next unprocessed archive row from a durable harvest cursor."""
from __future__ import annotations

import argparse
import csv
import json
from pathlib import Path


def select_next_offset(rows, processed_ids=(), next_offset=0):
    if type(next_offset) is not int or next_offset < 0:
        raise ValueError("next_offset must be a non-negative integer")
    processed = set(processed_ids)
    for row in rows:
        if not isinstance(row.get("drive_file_id"), str) or not row["drive_file_id"]:
            raise ValueError("archive inventory row is missing drive_file_id")
    if not rows:
        return None
    start = next_offset if next_offset < len(rows) else 0
    scan = list(range(start, len(rows))) + list(range(0, start))
    return next((index for index in scan
                 if rows[index]["drive_file_id"] not in processed), None)


def select_from_files(inventory_path, state_path):
    with Path(inventory_path).open(encoding="utf-8", newline="") as stream:
        rows = list(csv.DictReader(stream, delimiter="\t"))
    state_file = Path(state_path)
    state = json.loads(state_file.read_text(encoding="utf-8")) if state_file.exists() else {}
    if not isinstance(state, dict):
        raise ValueError("archive harvest state must be a JSON object")
    processed_ids = state.get("processed_archive_ids", [])
    if not isinstance(processed_ids, list) or any(not isinstance(x, str) for x in processed_ids):
        raise ValueError("archive harvest state has invalid processed_archive_ids")
    return select_next_offset(rows, processed_ids, state.get("next_offset", 0))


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
