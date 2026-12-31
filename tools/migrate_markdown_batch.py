#!/usr/bin/env python3
"""Convert a bounded batch of tracked JSON/JSONL files to verified Markdown.

Human-authored Markdown is never overwritten. Conflicting generated renderings
receive a deterministic secondary content digest instead of blocking the batch.
Large JSONL exports are streamed into <=18 MiB lossless Markdown shards so every
tracked file stays safely below GitHub size limits and low-RAM hosts never OOM.
"""
from __future__ import annotations
import argparse
import hashlib
import os
import shutil
import subprocess
import tempfile
from pathlib import Path

try:
    from .migrate_json_to_markdown import (
        DEFAULT_MAX_SHARD_BYTES,
        encode_json,
        encode_jsonl,
        markdown_sibling,
        sha256_file,
        structured_kind,
    )
except ImportError:
    from migrate_json_to_markdown import (
        DEFAULT_MAX_SHARD_BYTES,
        encode_json,
        encode_jsonl,
        markdown_sibling,
        sha256_file,
        structured_kind,
    )


def tracked_sources(root: Path, largest_first: bool = False):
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
        path = root / Path(os.fsdecode(raw_path))
        if kind == b"blob" and structured_kind(path) is not None:
            found.append((path, blob.decode("ascii"), int(size)))
    return sorted(found, key=lambda x: (-x[2] if largest_first else x[2], x[0].as_posix()))


def _read_head(path: Path, n: int = 256) -> str:
    try:
        with path.open("rb") as f:
            return f.read(n).decode("utf-8", errors="ignore")
    except OSError:
        return ""


def _is_generated_markdown(path: Path) -> bool:
    head = _read_head(path, 128)
    return head.startswith((
        "<!-- migrated-json-sha256:",
        "<!-- migrated-source-sha256:",
    ))


def _matches_digest_marker(path: Path, digest: str) -> bool:
    if not path.is_file():
        return False
    head = _read_head(path, 256)
    return (
        head.startswith(f"<!-- migrated-json-sha256: {digest} -->")
        or head.startswith(f"<!-- migrated-source-sha256: {digest} -->")
    )


def _files_identical(a: Path, b: Path) -> bool:
    if a.stat().st_size != b.stat().st_size:
        return False
    with a.open("rb") as fa, b.open("rb") as fb:
        while True:
            ca = fa.read(1024 * 1024)
            cb = fb.read(1024 * 1024)
            if ca != cb:
                return False
            if not ca:
                return True


def _sha256_path(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def render_candidate_to_dir(
    source: Path,
    blob: str,
    dest_dir: Path,
    base_name: str,
    max_shard_bytes: int | None = DEFAULT_MAX_SHARD_BYTES,
) -> tuple[str, list[Path]]:
    digest = sha256_file(source, blob)
    target = dest_dir / base_name
    if structured_kind(source) == "json":
        encode_json(source, target, digest)
        return digest, [target]
    written = encode_jsonl(source, target, digest, max_shard_bytes=max_shard_bytes)
    return digest, written


def generated_destination(root: Path, digest: str, source: Path) -> Path:
    kind = "document" if structured_kind(source) == "json" else "records"
    return root / ".data" / "sha256" / f"{digest}-{kind}.md"


def _publish_rendered(written: list[Path], destination: Path) -> tuple[str, Path]:
    index_src = written[0]
    if len(written) == 1:
        if destination.exists():
            if _files_identical(destination, index_src):
                return "reused", destination
            suffix = _sha256_path(index_src)[:16]
            destination = destination.with_name(f"{destination.stem}-{suffix}{destination.suffix}")
            if destination.exists():
                if _files_identical(destination, index_src):
                    return "reused", destination
                raise FileExistsError(
                    f"Secondary content-addressed collision; refusing to overwrite: {destination}"
                )
        destination.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(index_src, destination)
        return "written", destination

    # Sharded JSONL output: publish all part files alongside index file.
    if destination.exists() and not _is_generated_markdown(destination):
        suffix = _sha256_path(index_src)[:16]
        destination = destination.with_name(f"{destination.stem}-{suffix}{destination.suffix}")
    destination.parent.mkdir(parents=True, exist_ok=True)
    reused_all = True
    for src_file in written:
        if src_file == index_src:
            dst_file = destination
        else:
            # Preserve suffix like -part-000.md relative to destination.stem
            part_suffix = src_file.name[len(index_src.stem):]
            dst_file = destination.with_name(destination.stem + part_suffix)
        if dst_file.exists() and _files_identical(dst_file, src_file):
            continue
        shutil.copyfile(src_file, dst_file)
        reused_all = False
    return ("reused" if reused_all else "written"), destination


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


def alias_content(source: Path, canonical: Path, digest: str) -> str:
    relative = os.path.relpath(canonical, source.parent).replace(os.sep, "/")
    return (
        f"<!-- migrated-source-sha256: {digest} -->\n"
        "# Shared Markdown data\n\n"
        f"- Canonical data: [{canonical.name}]({relative})\n"
        f"- Original SHA-256: {digest}\n"
    )


def write_duplicate_alias(root: Path, source: Path, canonical: Path, digest: str):
    sibling = markdown_sibling(source)
    candidate = alias_content(source, canonical, digest)
    if sibling.exists():
        if sibling.stat().st_size == len(candidate.encode("utf-8")):
            if sibling.read_text(encoding="utf-8", errors="ignore") == candidate:
                return "reused", sibling, False
        if not _is_generated_markdown(sibling):
            relative = source.relative_to(root).as_posix()
            path_key = hashlib.sha256(relative.encode("utf-8")).hexdigest()[:16]
            kind = "document" if structured_kind(source) == "json" else "records"
            fallback = root / ".data" / "sha256" / f"{digest}-{kind}-alias-{path_key}.md"
            fallback_candidate = alias_content(fallback, canonical, digest)
            outcome, actual = compare_or_write(fallback, fallback_candidate)
            return outcome, actual, True
    sibling.parent.mkdir(parents=True, exist_ok=True)
    sibling.write_text(candidate, encoding="utf-8", newline="\n")
    return "written", sibling, False


def migrate_batch(
    root: Path,
    limit: int,
    max_bytes: int,
    largest_first: bool = False,
    max_shard_bytes: int | None = DEFAULT_MAX_SHARD_BYTES,
):
    sources = tracked_sources(root, largest_first=largest_first)
    groups = {}
    for item in sources:
        groups.setdefault((item[1], structured_kind(item[0])), []).append(item)

    already = converted = converted_bytes = oversized = conflicts = 0
    conflict_details = []
    with tempfile.TemporaryDirectory(prefix="markdown-batch-") as temp:
        scratch = Path(temp)
        for (_blob, _kind), group in groups.items():
            eligible = [item for item in group if item[2] <= max_bytes]
            oversized += len(group) - len(eligible)
            if not eligible:
                continue
            remaining = limit - converted
            if remaining <= 0:
                break

            # Fast pre-check: compute SHA-256 once for the exact-blob group!
            first_source, first_blob, first_size = eligible[0]
            digest = sha256_file(first_source, first_blob)
            canonical = generated_destination(root, digest, first_source)

            # Fast-path skip if every member already has verified Markdown matching this digest.
            if all(_matches_digest_marker(markdown_sibling(src), digest) for src, _, _ in eligible):
                already += len(eligible)
                continue

            if len(eligible) > 1 and len(eligible) <= remaining:
                # Deduplicated exact-blob group: render ONCE to canonical .data/sha256/, write aliases.
                if _matches_digest_marker(canonical, digest):
                    canonical_actual = canonical
                else:
                    run_dir = scratch / f"g-{digest[:12]}"
                    run_dir.mkdir(parents=True, exist_ok=True)
                    _d, written = render_candidate_to_dir(
                        first_source, first_blob, run_dir, canonical.name, max_shard_bytes=max_shard_bytes
                    )
                    _, canonical_actual = _publish_rendered(written, canonical)
                    shutil.rmtree(run_dir, ignore_errors=True)
                for source, _blob, size in eligible:
                    outcome, actual, human_conflict = write_duplicate_alias(
                        root, source, canonical_actual, digest
                    )
                    if human_conflict:
                        conflicts += 1
                        conflict_details.append((
                            source.relative_to(root).as_posix(),
                            markdown_sibling(source).relative_to(root).as_posix(),
                            actual.relative_to(root).as_posix(),
                        ))
                    if outcome == "reused":
                        already += 1
                    else:
                        converted += 1
                        converted_bytes += size
                continue

            for source, blob, size in eligible:
                if converted >= limit:
                    break
                sibling = markdown_sibling(source)
                if _matches_digest_marker(sibling, digest):
                    already += 1
                    continue
                run_dir = scratch / f"s-{digest[:12]}-{converted}"
                run_dir.mkdir(parents=True, exist_ok=True)
                destination = sibling
                if sibling.exists() and not _is_generated_markdown(sibling):
                    destination = canonical
                    conflicts += 1
                _d, written = render_candidate_to_dir(
                    source, blob, run_dir, destination.name, max_shard_bytes=max_shard_bytes
                )
                outcome, actual_destination = _publish_rendered(written, destination)
                shutil.rmtree(run_dir, ignore_errors=True)
                if outcome == "reused":
                    already += 1
                else:
                    converted += 1
                    converted_bytes += size
                if destination != sibling:
                    conflict_details.append((
                        source.relative_to(root).as_posix(),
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
    parser.add_argument("--max-shard-bytes", type=int, default=DEFAULT_MAX_SHARD_BYTES,
                        help="max bytes per Markdown shard for large JSONL (0 to disable sharding)")
    parser.add_argument("--largest-first", action="store_true", help="prioritize the largest compressed exports")
    args = parser.parse_args()
    if args.limit < 1 or args.max_bytes < 1:
        parser.error("--limit and --max-bytes must be positive")
    shard_limit = args.max_shard_bytes if args.max_shard_bytes > 0 else None
    result = migrate_batch(
        args.root.resolve(),
        args.limit,
        args.max_bytes,
        largest_first=args.largest_first,
        max_shard_bytes=shard_limit,
    )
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
