#!/usr/bin/env python3
"""Convert a bounded batch of tracked JSON/JSONL files to verified Markdown.

Existing human-authored Markdown is compared with the rendered candidate and
is never overwritten. Conflicting renderings are stored deterministically in
.data/sha256 so migration can continue without losing either document.
"""
from __future__ import annotations

import argparse
import os
import subprocess
import tempfile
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


def render_candidate(source: Path, blob: str, root: Path, scratch: Path) -> tuple[str, str]:
    """Render without touching the destination; return source digest and text."""
    digest = sha256_file(source, blob)
    candidate = scratch / "candidate.md"
    if source.suffix.lower() == ".json":
        encode_json(source, candidate, digest)
    else:
        encode_jsonl(source, candidate, digest)
    return digest, candidate.read_text(encoding="utf-8")


def generated_destination(root: Path, digest: str, source: Path) -> Path:
    kind = "document" if source.suffix.lower() == ".json" else "records"
    return root / ".data" / "sha256" / f"{digest}-{kind}.md"


def compare_or_write(destination: Path, candidate: str) -> str:
    """Return 'reused' or 'written'; never overwrite differing content."""
    if destination.exists():
        existing = destination.read_text(encoding="utf-8")
        if existing == candidate:
            return "reused"
        raise FileExistsError(
            f"Content-addressed Markdown collision; refusing to overwrite: {destination}"
        )
    destination.parent.mkdir(parents=True, exist_ok=True)
    destination.write_text(candidate, encoding="utf-8", newline="\n")
    if destination.read_text(encoding="utf-8") != candidate:
        raise RuntimeError(f"Markdown write verification failed: {destination}")
    return "written"


def migrate_batch(root: Path, limit: int, max_bytes: int):
    sources = tracked_sources(root)
    already = converted = converted_bytes = oversized = conflicts = 0
    conflict_details = []

    # Scan the complete tracked inventory on every run. Only newly written
    # outputs consume the batch limit, so completed early paths cannot starve
    # later sources on subsequent scheduled runs.
    with tempfile.TemporaryDirectory(prefix="markdown-batch-") as temp:
        scratch = Path(temp)
        for relative, blob, size in sources:
            if size > max_bytes:
                oversized += 1
                continue
            if converted >= limit:
                continue

            source = root / relative
            digest, candidate = render_candidate(source, blob, root, scratch)
            sibling = source.with_suffix(".md")
            destination = sibling

            if sibling.exists():
                existing = sibling.read_text(encoding="utf-8")
                if existing == candidate:
                    already += 1
                    continue
                # A non-identical sibling is human-authored (or otherwise
                # unrelated). Preserve it and compare at the deterministic
                # generated destination instead.
                destination = generated_destination(root, digest, source)
                conflicts += 1
                conflict_details.append((relative.as_posix(), sibling.relative_to(root).as_posix(), destination.relative_to(root).as_posix()))

            outcome = compare_or_write(destination, candidate)
            if outcome == "reused":
                already += 1
            else:
                converted += 1
                converted_bytes += size

    remaining = len(sources) - already - converted
    return {
        "tracked_sources": len(sources),
        "converted": converted,
        "converted_source_bytes": converted_bytes,
        "already_has_verified_markdown": already,
        "human_markdown_conflicts_preserved": conflicts,
        "oversized_deferred": oversized,
        "remaining_without_verified_markdown": remaining,
        "conflict_details": conflict_details,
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
        if key == "conflict_details":
            for source, human_markdown, generated_markdown in value:
                print(f"preserved_conflict_source={source}")
                print(f"preserved_human_markdown={human_markdown}")
                print(f"verified_generated_markdown={generated_markdown}")
        else:
            print(f"{key}={value}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
