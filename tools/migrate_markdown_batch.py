#!/usr/bin/env python3
"""Convert a bounded batch of tracked JSON/JSONL files to lossless Markdown sidecars.

Original files are deliberately retained. This makes each CI batch resumable and
keeps readers working until the repository-wide consumer migration is complete.
"""
from __future__ import annotations

import argparse
import hashlib
import os
import subprocess
from pathlib import Path

try:
    from .migrate_json_to_markdown import encode_json, encode_jsonl, sha256_file
except ImportError:
    from migrate_json_to_markdown import encode_json, encode_jsonl, sha256_file


def tracked_sources(root: Path):
    raw = subprocess.run(
        ["git", "ls-tree", "-r", "-l", "-z", "HEAD"],
        cwd=root, check=True, stdout=subprocess.PIPE,
    ).stdout
    found = []
    for item in raw.split(b"\0"):
        if not item:
            continue
        metadata, raw_path = item.split(b"\t", 1)
        _mode, kind, blob, size = metadata.split()
        path = Path(os.fsdecode(raw_path))
        if kind == b"blob" and path.suffix.lower() in {".json", ".jsonl"}:
            found.append((path, blob.decode("ascii"), int(size)))
    return sorted(found, key=lambda x: (x[2], x[0].as_posix()))


def migrate_batch(root: Path, limit: int, max_bytes: int):
    pending = []
    already = 0
    oversized = 0
    for relative, blob, size in tracked_sources(root):
        source = root / relative
        destination = source.with_suffix(".md")
        if destination.exists():
            already += 1
            continue
        if size > max_bytes:
            oversized += 1
            continue
        if len(pending) >= limit:
            break
        pending.append((source, destination, blob, size))

    converted = 0
    converted_bytes = 0
    for source, destination, blob, size in pending:
        digest = sha256_file(source, blob)
        destination.parent.mkdir(parents=True, exist_ok=True)
        if source.suffix.lower() == ".json":
            encode_json(source, destination, digest)
        else:
            encode_jsonl(source, destination, digest)
        # Re-read and validate the embedded digest before accepting the output.
        marker = f"<!-- migrated-json-sha256: {digest} -->"
        with destination.open("r", encoding="utf-8") as stream:
            if stream.readline().rstrip("\n") != marker:
                raise RuntimeError(f"Markdown integrity marker mismatch: {destination}")
        converted += 1
        converted_bytes += size

    remaining = sum(
        1 for relative, _blob, _size in tracked_sources(root)
        if not (root / relative).with_suffix(".md").exists()
    )
    return {
        "converted": converted,
        "converted_source_bytes": converted_bytes,
        "already_has_markdown": already,
        "oversized_deferred": oversized,
        "remaining_without_markdown": remaining,
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=Path.cwd())
    parser.add_argument("--limit", type=int, default=50)
    parser.add_argument("--max-bytes", type=int, default=2 * 1024 * 1024)
    args = parser.parse_args()
    if args.limit < 1 or args.max_bytes < 1:
        parser.error("--limit and --max-bytes must be positive")
    result = migrate_batch(args.root.resolve(), args.limit, args.max_bytes)
    for key, value in result.items():
        print(f"{key}={value}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
