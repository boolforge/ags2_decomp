#!/usr/bin/env python3
"""Convert a bounded batch of tracked JSON/JSONL files to verified Markdown sidecars.

Original files are deliberately retained until every producer and consumer has
moved to Markdown. Existing human-authored Markdown is never treated as a
migration result and is never overwritten.
"""
from __future__ import annotations

import argparse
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
    for item in raw.split(b"\\0"):
        if not item:
            continue
        metadata, raw_path = item.split(b"\\t", 1)
        _mode, kind, blob, size = metadata.split()
        path = Path(os.fsdecode(raw_path))
        if kind == b"blob" and path.suffix.lower() in {".json", ".jsonl"}:
            found.append((path, blob.decode("ascii"), int(size)))
    return sorted(found, key=lambda x: (x[2], x[0].as_posix()))


def has_verified_sidecar(source: Path, destination: Path, blob: str) -> bool:
    if not destination.exists():
        return False
    digest = sha256_file(source, blob)
    marker = f"<!-- migrated-json-sha256: {digest} -->"
    with destination.open("r", encoding="utf-8") as stream:
        first_line = stream.readline().rstrip("\\n")
    if first_line != marker:
        raise FileExistsError(
            f"Markdown destination is not a verified sidecar for {source}: {destination}"
        )
    return True


def migrate_batch(root: Path, limit: int, max_bytes: int):
    sources = tracked_sources(root)
    pending = []
    already = 0
    oversized = 0

    for relative, blob, size in sources:
        source = root / relative
        destination = source.with_suffix(".md")
        if has_verified_sidecar(source, destination, blob):
            already += 1
        elif size > max_bytes:
            oversized += 1
        elif len(pending) < limit:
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
        if not has_verified_sidecar(source, destination, blob):
            raise RuntimeError(f"Markdown integrity marker mismatch: {destination}")
        converted += 1
        converted_bytes += size

    remaining = len(sources) - already - converted
    return {
        "tracked_sources": len(sources),
        "converted": converted,
        "converted_source_bytes": converted_bytes,
        "already_has_verified_markdown": already,
        "oversized_deferred": oversized,
        "remaining_without_verified_markdown": remaining,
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
