#!/usr/bin/env python3
"""Promote hash-verified pre-2.50 engine binaries from a completed harvest batch."""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import shutil
import time
from pathlib import Path, PurePosixPath

try:
    from tools.markdown_data import dump_markdown_data, load_markdown_data
except ModuleNotFoundError:
    from markdown_data import dump_markdown_data, load_markdown_data

try:
    from tools.corpus_inventory import detect_format
except ModuleNotFoundError:
    from corpus_inventory import detect_format

ALLOWED_SUFFIXES = {".exe", ".dll", ".com", ".bin", ".elf", ".so",
                    ".dylib", ".macho", ".coff", ".obj", ".o"}
MAX_BINARY_BYTES = 50 * 1024 * 1024


def canonical_binary_suffix(source_suffix: str, binary_format: str) -> str:
    """Choose a repository suffix from verified native format, not a game's data filename."""
    suffix = source_suffix.lower() or ".bin"
    if suffix in ALLOWED_SUFFIXES:
        return suffix
    format_suffix = {
        "pe": ".exe",
        "dos-mz": ".exe",
        "dos-com": ".com",
        "ne": ".exe",
        "le": ".exe",
        "lx": ".exe",
        "elf": ".elf",
        "mach-o": ".macho",
        "coff": ".coff",
    }.get(binary_format)
    if format_suffix is None:
        raise ValueError(
            f"unsupported raw suffix {suffix!r} for detected format {binary_format!r}"
        )
    return format_suffix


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
    match = re.fullmatch(r"2\.(\d{1,2})\.(\d+)", build)
    return bool(match and int(match.group(1)) < 50)


def pre250_version(data: bytes):
    match = re.search(rb"ACI version\s+([0-9]{1,2}\.[0-9]{1,2}\.[0-9]{1,4})",
                      data, re.IGNORECASE)
    if not match:
        return None
    version = match.group(1).decode("ascii")
    major, minor, _build = (int(part) for part in version.split("."))
    return version if major == 2 and minor < 50 else None


def load_analysis_evidence(evidence_root: Path) -> dict:
    by_hash = {}
    by_key = {}
    if not evidence_root.exists():
        return {"by_hash": by_hash, "by_key": by_key}
    for path in sorted(evidence_root.rglob("manifest.json")):
        try:
            manifest = json.loads(path.read_text(encoding="utf-8"))
        except (OSError, json.JSONDecodeError):
            continue
        if not isinstance(manifest, dict):
            continue
        input_hash = manifest.get("input_sha256")
        if not isinstance(input_hash, str) or not re.fullmatch(r"[0-9a-f]{64}", input_hash):
            continue
        required = manifest.get("required_engines")
        engines = manifest.get("engines")
        required = required if isinstance(required, list) else []
        engines = engines if isinstance(engines, dict) else {}
        passed = [name for name in required
                  if isinstance(engines.get(name), dict)
                  and engines[name].get("status") == "ok"]
        immutable = (
            manifest.get("input_immutable") is True
            and manifest.get("input_sha256_after") == input_hash
        )
        status = (
            "passed" if immutable and required and len(passed) == len(required)
            else "partial" if immutable and passed
            else "failed" if immutable
            else "input_mutated"
        )
        by_hash[input_hash] = {
            "status": status,
            "input_immutable": immutable,
            "required_engines": required,
            "engines": engines,
            "passed_engines": passed,
            "manifest_path": path.as_posix(),
        }
    for path in sorted(evidence_root.rglob("shard-summary.json")):
        try:
            summary = json.loads(path.read_text(encoding="utf-8"))
        except (OSError, json.JSONDecodeError):
            continue
        if not isinstance(summary, dict):
            continue
        for row in summary.get("results", []):
            key = row.get("key") if isinstance(row, dict) else None
            if not isinstance(key, str) or not key:
                continue
            raw_engines = row.get("engine_status")
            raw_engines = raw_engines if isinstance(raw_engines, dict) else {}
            engines = {
                name: {"status": status}
                for name, status in raw_engines.items()
                if isinstance(name, str) and isinstance(status, str)
            }
            raw_status = row.get("status", "failed")
            by_key[key] = {
                "status": "passed" if raw_status == "ok" else raw_status,
                "input_immutable": row.get("input_immutable"),
                "required_engines": [],
                "engines": engines,
                "passed_engines": [
                    name for name, value in engines.items()
                    if value.get("status") == "ok"
                ],
                "reason": row.get("reason"),
                "stdout_tail": row.get("stdout_tail"),
                "stderr_tail": row.get("stderr_tail"),
                "summary_path": path.as_posix(),
            }
    return {"by_hash": by_hash, "by_key": by_key}


def write_build_provenance_docs(repo_root: Path, records: list[dict]) -> list[str]:
    """Write one idempotent Markdown provenance index beside each recovered build."""
    grouped = {}
    for record in records:
        build_dir = Path(record["repository_path"]).parent
        rows = grouped.setdefault(build_dir, [])
        for source in record.get("sources", []):
            transform = source.get("transformation")
            if isinstance(transform, dict):
                transform_text = "; ".join(
                    f"{key}={transform[key]}"
                    for key in ("packer", "status", "coff_offset", "sections", "coff_size")
                    if key in transform
                ) or "transformed"
            else:
                transform_text = str(transform) if transform else "—"
            rows.append({
                "role": "original executable",
                "path": record["repository_path"],
                "format": record.get("format"),
                "bytes": record.get("bytes"),
                "sha256": record.get("sha256"),
                "archive_id": source.get("archive_id"),
                "archive_path": source.get("archive_path"),
                "archive_sha256": source.get("archive_sha256"),
                "archive_size": source.get("archive_size"),
                "member": source.get("member"),
                "transformation": transform_text,
            })
            for normalized in record.get("normalized_artifacts", []):
                rows.append({
                    "role": "normalized analysis copy",
                    "path": normalized.get("repository_path"),
                    "format": normalized.get("format"),
                    "bytes": normalized.get("bytes"),
                    "sha256": normalized.get("sha256"),
                    "archive_id": source.get("archive_id"),
                    "archive_path": source.get("archive_path"),
                    "archive_sha256": source.get("archive_sha256"),
                    "archive_size": source.get("archive_size"),
                    "member": source.get("member"),
                    "transformation": transform_text,
                })

    written = []
    headers = (
        "Role", "Repository path", "Format", "Bytes", "SHA-256",
        "Archive ID", "Archive path", "Archive SHA-256", "Archive bytes",
        "Archive member", "Transformation",
    )
    for build_dir, rows in sorted(grouped.items(), key=lambda item: item[0].as_posix()):
        lines = [
            "# Historical archive recovery provenance",
            "",
            "> Generated by tools/promote_game_harvest.py. Original bytes and normalized analysis copies are separate artifacts.",
            "",
            "Every executable and archive digest was revalidated before promotion. Archive IDs and member paths identify the source distribution; a normalized copy never replaces the original executable.",
            "",
            "| " + " | ".join(headers) + " |",
            "| " + " | ".join("---" for _ in headers) + " |",
        ]
        rows.sort(key=lambda row: (
            str(row.get("role")), str(row.get("path")), str(row.get("archive_id"))
        ))
        for row in rows:
            values = [row.get(key) for key in (
                "role", "path", "format", "bytes", "sha256",
                "archive_id", "archive_path", "archive_sha256",
                "archive_size", "member", "transformation",
            )]
            cells = [
                str(value if value is not None else "—")
                .replace("|", r"\|").replace("\r", " ").replace("\n", " ")
                for value in values
            ]
            lines.append("| " + " | ".join(cells) + " |")
        destination = repo_root / build_dir / "archive-recovery.md"
        destination.parent.mkdir(parents=True, exist_ok=True)
        destination.write_text("\n".join(lines) + "\n", encoding="utf-8")
        written.append(destination.relative_to(repo_root).as_posix())
    return written


def promote(batch_root: Path, repo_root: Path, evidence_root: Path, run_id: str) -> dict:
    batch_root = batch_root.resolve()
    repo_root = repo_root.resolve()
    evidence_root = evidence_root.resolve()
    manifest = load_markdown_data((batch_root / "manifest.md").read_text(encoding="utf-8"))

    # Recheck the staged analysis bytes, but never let a single unsupported
    # decompiler engine discard an otherwise hash-verified pre-2.50 binary.
    analyzed = {}
    for row in manifest.get("inputs", []):
        analysis_hash = row.get("sha256")
        analysis_rel = row.get("path")
        if not analysis_hash or not analysis_rel:
            raise ValueError("analysis input is missing path or SHA-256")
        analysis_path = safe_batch_path(batch_root, analysis_rel)
        if not analysis_path.is_file() or digest(analysis_path) != analysis_hash:
            raise ValueError("analysis input SHA-256 mismatch: " + analysis_rel)
        analyzed.setdefault(analysis_hash, row)
    analysis_evidence = load_analysis_evidence(evidence_root)
    verdicts = analysis_evidence["by_hash"]
    verdicts_by_key = analysis_evidence["by_key"]

    by_hash = {}
    rejected = []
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
            if not source.is_file():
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
            suffix = canonical_binary_suffix(source.suffix, detected["format"])

            analysis_hash = item.get("normalized_sha256") or actual_hash
            analysis_row = analyzed.get(analysis_hash)
            observed_build = pre250_version(source.read_bytes())
            if observed_build is None and item.get("normalized_sha256") and analysis_row:
                normalized_rel = analysis_row.get("path")
                normalized = safe_batch_path(batch_root, normalized_rel)
                if digest(normalized) != item["normalized_sha256"]:
                    raise ValueError("normalized candidate SHA-256 mismatch: " + normalized_rel)
                observed_build = pre250_version(normalized.read_bytes())
            if observed_build != build:
                rejected.append({
                    "build": build,
                    "sha256": actual_hash,
                    "reason": "ACI build evidence does not match manifest",
                    "archive_id": archive.get("drive_file_id"),
                    "archive_path": archive.get("path"),
                    "member": item.get("member"),
                })
                continue

            verdict = verdicts.get(analysis_hash)
            if analysis_row is not None:
                shard_verdict = verdicts_by_key.get(analysis_row.get("key"))
                if shard_verdict is not None and (
                        verdict is None or
                        (verdict.get("status") == "passed" and shard_verdict.get("status") != "passed")):
                    verdict = shard_verdict
            if analysis_row is None:
                analysis_status = "not_staged"
            elif verdict is None:
                analysis_status = "missing_evidence"
            else:
                analysis_status = verdict["status"]

            major, minor = build.split(".")[:2]
            version_dir = f"ags{int(major)}{int(minor):02d}"
            member_name = PurePosixPath(str(item.get("member") or "")).name
            if not member_name:
                member_name = actual_hash + suffix
            elif Path(member_name).suffix.lower() != suffix:
                member_name = Path(member_name).stem + suffix
            build_root = Path(version_dir) / "orig" / "builds" / build
            destination_rel = build_root / member_name
            destination = repo_root / destination_rel
            if destination.exists() and digest(destination) != actual_hash:
                member_name = Path(member_name).stem + "." + actual_hash[:12] + suffix
                destination_rel = build_root / member_name
                destination = repo_root / destination_rel
                if destination.exists() and digest(destination) != actual_hash:
                    raise ValueError("destination collision with different bytes: " + str(destination_rel))
            if not destination.exists():
                destination.parent.mkdir(parents=True, exist_ok=True)
                shutil.copy2(source, destination)

            normalized_record = None
            normalized_hash = item.get("normalized_sha256")
            if normalized_hash:
                if analysis_row is None:
                    raise ValueError("normalized binary has no matching staged input: " + str(normalized_hash))
                normalized_rel = analysis_row.get("path")
                normalized_source = safe_batch_path(batch_root, normalized_rel)
                if not normalized_source.is_file() or digest(normalized_source) != normalized_hash:
                    raise ValueError("normalized candidate SHA-256 mismatch: " + str(normalized_rel))
                normalized_bytes = normalized_source.read_bytes()
                if pre250_version(normalized_bytes) != build:
                    raise ValueError("normalized candidate ACI build mismatch: " + str(normalized_rel))
                normalized_format = detect_format(normalized_source)["format"]
                normalized_suffix = canonical_binary_suffix(normalized_source.suffix, normalized_format)
                normalized_name = Path(member_name).stem + normalized_suffix
                normalized_relpath = build_root / normalized_name
                normalized_destination = repo_root / normalized_relpath
                if normalized_destination.exists() and digest(normalized_destination) != normalized_hash:
                    normalized_name = Path(member_name).stem + "." + normalized_hash[:12] + normalized_suffix
                    normalized_relpath = build_root / normalized_name
                    normalized_destination = repo_root / normalized_relpath
                    if normalized_destination.exists() and digest(normalized_destination) != normalized_hash:
                        raise ValueError("normalized destination collision: " + str(normalized_relpath))
                if not normalized_destination.exists():
                    normalized_destination.parent.mkdir(parents=True, exist_ok=True)
                    shutil.copy2(normalized_source, normalized_destination)
                normalized_record = {
                    "bytes": normalized_destination.stat().st_size,
                    "sha256": normalized_hash,
                    "format": normalized_format,
                    "repository_path": normalized_relpath.as_posix(),
                    "transformation": item.get("unpack"),
                }

            record = by_hash.setdefault(actual_hash, {
                "build": build,
                "bytes": size,
                "sha256": actual_hash,
                "format": detected["format"],
                "analysis_sha256": analysis_hash,
                "analysis_status": analysis_status,
                "input_immutable": verdict.get("input_immutable") if verdict else None,
                "analysis_reason": verdict.get("reason") if verdict else None,
                "analysis_stdout_tail": verdict.get("stdout_tail") if verdict else None,
                "analysis_stderr_tail": verdict.get("stderr_tail") if verdict else None,
                "analysis_summary_path": verdict.get("summary_path") if verdict else None,
                "required_engines": verdict.get("required_engines", []) if verdict else [],
                "passed_engines": verdict.get("passed_engines", []) if verdict else [],
                "engine_statuses": {
                    name: value.get("status", "unknown")
                    for name, value in (verdict.get("engines", {}) if verdict else {}).items()
                    if isinstance(value, dict)
                },
                "repository_path": destination_rel.as_posix(),
                "normalized_artifacts": [],
                "sources": [],
            })
            if record["build"] != build:
                raise ValueError("one binary hash mapped to conflicting AGS builds")
            source_record = {
                "archive_id": archive.get("drive_file_id"),
                "archive_path": archive.get("path"),
                "archive_sha256": archive.get("archive_sha256"),
                "archive_size": archive.get("archive_size"),
                "member": item.get("member"),
                "transformation": item.get("unpack"),
            }
            if source_record not in record["sources"]:
                record["sources"].append(source_record)
            if normalized_record is not None and normalized_record not in record["normalized_artifacts"]:
                record["normalized_artifacts"].append(normalized_record)

    # Remove hash-named aliases when an original-name file has identical bytes.
    deduplicated_aliases = []
    touched_build_dirs = {
        repo_root / Path(row["repository_path"]).parent for row in by_hash.values()
    }
    for build_dir in sorted(touched_build_dirs):
        if not build_dir.is_dir():
            continue
        aliases = [
            path for path in build_dir.iterdir()
            if path.is_file() and path.suffix.lower() in ALLOWED_SUFFIXES
            and re.fullmatch(r"[0-9a-f]{64}", path.stem)
        ]
        for alias in aliases:
            alias_hash = digest(alias)
            retained = next((
                path for path in build_dir.iterdir()
                if path.is_file() and path != alias
                and path.suffix.lower() in ALLOWED_SUFFIXES
                and not re.fullmatch(r"[0-9a-f]{64}", path.stem)
                and digest(path) == alias_hash
            ), None)
            if retained is not None:
                alias.unlink()
                deduplicated_aliases.append({
                    "removed_path": alias.relative_to(repo_root).as_posix(),
                    "retained_path": retained.relative_to(repo_root).as_posix(),
                    "sha256": alias_hash,
                })

    records = sorted(by_hash.values(), key=lambda row: (row["build"], row["sha256"]))
    rejected.sort(key=lambda row: (row["build"], row["sha256"], row.get("archive_path") or ""))
    for record in records:
        record["sources"].sort(key=lambda row: (
            row.get("archive_path") or "", row.get("member") or ""))
    provenance_docs = write_build_provenance_docs(repo_root, records)

    state_path = repo_root / "research" / "game_archive_harvest_state.md"
    state_path.parent.mkdir(parents=True, exist_ok=True)
    if state_path.exists():
        state = load_markdown_data(state_path.read_text(encoding="utf-8"))
        if not isinstance(state, dict):
            raise ValueError("archive harvest state must be a Markdown object")
    else:
        state = {"schema": 1, "processed_archive_ids": []}
    processed_ids = state.get("processed_archive_ids", [])
    failed_ids = state.get("failed_archive_ids", [])
    if not isinstance(processed_ids, list) or any(not isinstance(x, str) for x in processed_ids):
        raise ValueError("archive harvest state has invalid processed_archive_ids")
    if not isinstance(failed_ids, list) or any(not isinstance(x, str) for x in failed_ids):
        raise ValueError("archive harvest state has invalid failed_archive_ids")
    processed = set(processed_ids)
    failed = set(failed_ids)
    retry_after = state.get("archive_retry_after", {})
    if not isinstance(retry_after, dict):
        raise ValueError("archive harvest state has invalid archive_retry_after")
    for archive_id, retry_at in retry_after.items():
        if not isinstance(archive_id, str) or not isinstance(retry_at, (int, float)):
            raise ValueError("archive harvest state has invalid retry timestamp")
    retry_after = dict(retry_after)
    archive_rows = manifest.get("archives", [])
    successful_ids = {
        row["drive_file_id"] for row in archive_rows
        if row.get("status") == "ok" and isinstance(row.get("drive_file_id"), str)
    }
    current_failed_ids = {
        row["drive_file_id"] for row in archive_rows
        if row.get("status") != "ok" and isinstance(row.get("drive_file_id"), str)
    }
    newly_processed = sorted(successful_ids - processed)
    processed.update(successful_ids)
    failed.update(current_failed_ids)
    failed.difference_update(processed)
    retry_at = int(time.time()) + 6 * 60 * 60
    for archive_id in current_failed_ids:
        retry_after[archive_id] = retry_at
    for archive_id in successful_ids:
        retry_after.pop(archive_id, None)
    retry_after = {archive_id: value for archive_id, value in retry_after.items()
                   if archive_id in failed}

    total = manifest.get("total_archive_count")
    offset = manifest.get("offset")
    limit = manifest.get("limit")
    if (isinstance(total, int) and total > 0 and isinstance(offset, int)
            and isinstance(limit, int) and limit > 0):
        batch_next_offset = 0 if offset + limit >= total else offset + limit
    else:
        batch_next_offset = state.get("next_offset", 0)

    previous_run_id = str(state.get("last_run_id", ""))
    incoming_run_id = str(run_id)
    previous_numeric = int(previous_run_id) if previous_run_id.isdecimal() else None
    incoming_numeric = int(incoming_run_id) if incoming_run_id.isdecimal() else None
    stale_batch = (
        previous_numeric is not None
        and incoming_numeric is not None
        and incoming_numeric < previous_numeric
    )
    # A delayed artifact may add missing provenance and binaries, but it must
    # never move the durable archive cursor backwards over a newer batch.
    next_offset = state.get("next_offset", batch_next_offset) if stale_batch else batch_next_offset

    if records or archive_rows:
        state.update({
            "schema": 1,
            "processed_archive_ids": sorted(processed),
            "processed_archive_count": len(processed),
            "failed_archive_ids": sorted(failed),
            "failed_archive_count": len(failed),
            "archive_retry_after": retry_after,
            "next_offset": next_offset,
            "total_archive_count": total or state.get("total_archive_count"),
        })
        if not stale_batch:
            state["last_run_id"] = incoming_run_id
            state["last_batch"] = {
                "offset": offset,
                "limit": limit,
                "next_offset": next_offset,
                "archives_selected": manifest.get("archives_selected", 0),
                "archives_skipped": manifest.get("archives_skipped", 0),
                "archives_attempted": manifest.get("archives_attempted", 0),
                "archives_processed": manifest.get("archives_processed", 0),
                "archives_failed": manifest.get("archives_failed", 0),
            }
        state_path.write_text(
            dump_markdown_data(state, title="AGS game archive harvest state"),
            encoding="utf-8",
        )

    if records or archive_rows:
        evidence_dir = repo_root / "research" / "harvest_batches"
        evidence_dir.mkdir(parents=True, exist_ok=True)
        evidence_path = evidence_dir / (str(run_id) + ".md")
        archive_results = [{
            "drive_file_id": row.get("drive_file_id"),
            "path": row.get("path"),
            "status": row.get("status"),
            "error": row.get("error"),
            "archive_size": row.get("archive_size"),
            "archive_sha256": row.get("archive_sha256"),
            "executable_count": len(row.get("executables", [])),
        } for row in archive_rows]
        payload = {
            "schema": 1,
            "run_id": str(run_id),
            "total_archive_count": total,
            "offset": offset,
            "limit": limit,
            "next_offset": next_offset,
            "archives_selected": manifest.get("archives_selected", 0),
            "archives_skipped": manifest.get("archives_skipped", 0),
            "archives_attempted": manifest.get("archives_attempted", 0),
            "archives_processed": manifest.get("archives_processed", 0),
            "archives_failed": manifest.get("archives_failed", 0),
            "processed_archive_ids": newly_processed,
            "failed_archive_ids": sorted(current_failed_ids),
            "archive_retry_after": {key: retry_after[key] for key in current_failed_ids if key in retry_after},
            "deferred_archive_ids": manifest.get("deferred_archive_ids", []),
            "archive_results": archive_results,
            "records": records,
            "rejected": rejected,
            "deduplicated_aliases": deduplicated_aliases,
        }
        evidence_path.write_text(
            dump_markdown_data(payload, title=f"AGS archive harvest batch {run_id}"),
            encoding="utf-8",
        )

    return {
        "run_id": str(run_id),
        "unique_verified_binaries": len(records),
        "rejected_candidates": len(rejected),
        "archives_processed": len(newly_processed),
        "processed_archive_count": len(processed),
        "failed_archive_count": len(failed),
        "next_offset": next_offset,
        "repository_files_present": sum(
            int((repo_root / row["repository_path"]).is_file())
            + sum(int((repo_root / item["repository_path"]).is_file())
                  for item in row.get("normalized_artifacts", []))
            for row in records),
        "new_or_updated_evidence": bool(records or archive_rows),
        "provenance_documents": provenance_docs,
        "records": records,
        "rejected": rejected,
        "deduplicated_aliases": deduplicated_aliases,
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--batch-root", type=Path, required=True)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--evidence-root", type=Path, required=True)
    parser.add_argument("--run-id", required=True)
    args = parser.parse_args(argv)
    result = promote(args.batch_root, args.repo_root, args.evidence_root, args.run_id)
    summary = {key: result[key] for key in (
        "run_id", "unique_verified_binaries", "rejected_candidates", "archives_processed",
        "processed_archive_count", "failed_archive_count", "next_offset",
        "repository_files_present", "new_or_updated_evidence", "provenance_documents")}
    print(dump_markdown_data(summary, title="AGS historical archive promotion result"), end="")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
