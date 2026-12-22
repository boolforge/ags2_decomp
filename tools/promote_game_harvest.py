#!/usr/bin/env python3
"""Promote hash-verified pre-2.50 engine binaries from a completed harvest batch."""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import shutil
from pathlib import Path, PurePosixPath

try:
    from tools.corpus_inventory import detect_format
except ModuleNotFoundError:
    from corpus_inventory import detect_format

ALLOWED_SUFFIXES = {".exe", ".dll", ".com", ".bin", ".elf", ".so",
                    ".dylib", ".coff", ".obj"}
MAX_BINARY_BYTES = 50 * 1024 * 1024


def digest(path: Path) -> str:
    value = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            value.update(chunk)
    return value.hexdigest()


def safe_batch_path(root: Path, relative: str) -> Path:
    member = PurePosixPath(relative)
    if member.is_absolute() or any(part in ("", ".", "..") for part in member.parts):
        raise ValueError("unsafe batch path: " + relative)
    path = (root / Path(*member.parts)).resolve()
    try:
        path.relative_to(root.resolve())
    except ValueError as exc:
        raise ValueError("batch path escapes artifact root: " + relative) from exc
    return path


def build_is_pre250(build: str) -> bool:
    match = re.fullmatch(r"2\.(\d{2})\.(\d+)", build)
    return bool(match and int(match.group(1)) < 50)


def promote(batch_root: Path, repo_root: Path, run_id: str) -> dict:
    batch_root = batch_root.resolve()
    repo_root = repo_root.resolve()
    manifest_path = batch_root / "manifest.json"
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    by_hash = {}

    for archive in manifest.get("archives", []):
        for item in archive.get("executables", []):
            build = item.get("build")
            raw_rel = item.get("raw_path")
            raw_hash = item.get("raw_sha256")
            if not build or not raw_rel or not raw_hash:
                continue
            if not build_is_pre250(build):
                raise ValueError("refusing non-pre-2.50 build: " + str(build))
            source = safe_batch_path(batch_root, raw_rel)
            if not source.is_file() or source.is_symlink():
                raise ValueError("raw candidate is not a regular file: " + raw_rel)
            size = source.stat().st_size
            if size < 1 or size > MAX_BINARY_BYTES:
                raise ValueError("raw candidate outside size limit: " + raw_rel)
            actual_hash = digest(source)
            if actual_hash != raw_hash or actual_hash != item.get("sha256"):
                raise ValueError("raw candidate SHA-256 mismatch: " + raw_rel)
            detected = detect_format(source)
            if detected["format"] != item.get("raw_format"):
                raise ValueError("raw format mismatch: " + raw_rel)
            suffix = source.suffix.lower() or ".bin"
            if suffix not in ALLOWED_SUFFIXES:
                raise ValueError("unsupported raw suffix: " + suffix)

            destination_rel = Path("recovered") / build / (actual_hash + suffix)
            destination = repo_root / destination_rel
            if destination.exists() and digest(destination) != actual_hash:
                raise ValueError("destination collision with different bytes: " + str(destination_rel))
            if not destination.exists():
                destination.parent.mkdir(parents=True, exist_ok=True)
                shutil.copy2(source, destination)

            record = by_hash.setdefault(actual_hash, {
                "build": build,
                "bytes": size,
                "sha256": actual_hash,
                "format": detected["format"],
                "repository_path": destination_rel.as_posix(),
                "sources": [],
            })
            if record["build"] != build:
                raise ValueError("one binary hash mapped to conflicting AGS builds")
            source_record = {
                "archive_id": archive.get("drive_file_id"),
                "archive_path": archive.get("path"),
                "member": item.get("member"),
            }
            if source_record not in record["sources"]:
                record["sources"].append(source_record)

    records = sorted(by_hash.values(), key=lambda row: (row["build"], row["sha256"]))
    for record in records:
        record["sources"].sort(key=lambda row: (
            row.get("archive_path") or "", row.get("member") or ""))

    if records:
        evidence_dir = repo_root / "research" / "harvest_batches"
        evidence_dir.mkdir(parents=True, exist_ok=True)
        evidence_path = evidence_dir / (str(run_id) + ".json")
        payload = {"schema": 1, "run_id": str(run_id), "records": records}
        evidence_path.write_text(json.dumps(payload, indent=2, sort_keys=True) + "\n",
                                 encoding="utf-8")

    return {
        "run_id": str(run_id),
        "unique_verified_binaries": len(records),
        "repository_files_present": sum(
            (repo_root / row["repository_path"]).is_file() for row in records),
        "new_or_updated_evidence": bool(records),
        "records": records,
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--batch-root", type=Path, required=True)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--run-id", required=True)
    args = parser.parse_args(argv)
    result = promote(args.batch_root, args.repo_root, args.run_id)
    print(json.dumps({key: result[key] for key in (
        "run_id", "unique_verified_binaries", "repository_files_present",
        "new_or_updated_evidence")}, sort_keys=True))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
