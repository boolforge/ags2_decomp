#!/usr/bin/env python3
"""Convert a bounded batch of tracked JSON/JSONL files to verified Markdown.

Human-authored Markdown is never overwritten. Conflicting generated renderings
receive a deterministic secondary content digest instead of blocking the batch.
"""
from __future__ import annotations
import argparse
import hashlib
import os
import subprocess
import tempfile
from pathlib import Path

try:
    from .migrate_json_to_markdown import structured_kind, markdown_sibling
except ImportError:
    from migrate_json_to_markdown import structured_kind, markdown_sibling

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
        if kind == b"blob" and structured_kind(path) is not None:
            found.append((path, blob.decode("ascii"), int(size)))
    return sorted(found, key=lambda x: (x[2], x[0].as_posix()))


def render_candidate(source: Path, blob: str, root: Path, scratch: Path) -> tuple[str, str]:
    digest = sha256_file(source, blob)
    candidate = scratch / "candidate.md"
    if structured_kind(source) == "json":
        encode_json(source, candidate, digest)
    else:
        encode_jsonl(source, candidate, digest)
    return digest, candidate.read_text(encoding="utf-8")


def generated_destination(root: Path, digest: str, source: Path) -> Path:
    kind = "document" if structured_kind(source) == "json" else "records"
    return root / ".data" / "sha256" / f"{digest}-{kind}.md"


def compare_or_write(destination: Path, candidate: str) -> tuple[str, Path]:
    if destination.exists():
        if destination.read_text(encoding="utf-8") == candidate:
            return "reused", destination
        suffix = hashlib.sha256(candidate.encode("utf-8")).hexdigest()[:16]
        destination = destination.with_name(f"{destination.stem}-{suffix}{destination.suffix}")
        if destination.exists():
            if destination.read_text(encoding="utf-8") == candidate:
                return "reused", destination
            raise FileExistsError(
                f"Secondary content-addressed collision; refusing to overwrite: {destination}"
            )
    destination.parent.mkdir(parents=True, exist_ok=True)
    destination.write_text(candidate, encoding="utf-8", newline="\n")
    if destination.read_text(encoding="utf-8") != candidate:
        raise RuntimeError(f"Markdown write verification failed: {destination}")
    return "written", destination


def migrate_batch(root: Path, limit: int, max_bytes: int):
    sources = tracked_sources(root)
    already = converted = converted_bytes = oversized = conflicts = 0
    conflict_details = []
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
            sibling = markdown_sibling(source)
            destination = sibling
            if sibling.exists():
                if sibling.read_text(encoding="utf-8") == candidate:
                    already += 1
                    continue
                destination = generated_destination(root, digest, source)
                conflicts += 1
            outcome, actual_destination = compare_or_write(destination, candidate)
            if outcome == "reused":
                already += 1
            else:
                converted += 1
                converted_bytes += size
            if destination != sibling:
                conflict_details.append((
                    relative.as_posix(),
                    sibling.relative_to(root).as_posix(),
                    actual_destination.relative_to(root).as_posix(),
                ))
    return {
        "tracked_sources": len(sources),
        "converted": converted,
        "converted_source_bytes": converted_bytes,
        "already_has_verified_markdown": already,
        "human_markdown_conflicts_preserved": conflicts,
        "oversized_deferred": oversized,
        "remaining_without_verified_markdown": len(sources) - already - converted,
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
