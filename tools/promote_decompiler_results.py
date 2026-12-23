#!/usr/bin/env python3
"""Promote only hash-verified decompiler outputs into the tracked corpus."""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import shutil
from pathlib import Path


_COMPONENT = re.compile(r"[A-Za-z0-9][A-Za-z0-9._-]{0,119}")


def _safe_component(value: object, field: str) -> str:
    if not isinstance(value, str) or not _COMPONENT.fullmatch(value) or value in {".", ".."}:
        raise ValueError(f"unsafe or missing {field}: {value!r}")
    return value


def _identity(manifest: dict, manifest_path: Path) -> str:
    value = manifest.get("analysis_identity") or manifest.get("cache_identity")
    if isinstance(value, str) and re.fullmatch(r"[0-9a-f]{64}", value):
        return value
    return hashlib.sha256(manifest_path.read_bytes()).hexdigest()


def _validate(manifest: dict) -> tuple[bool, str]:
    if manifest.get("input_immutable") is not True:
        return False, "input is not marked immutable"
    if not manifest.get("input_sha256") or manifest.get("input_sha256") != manifest.get("input_sha256_after"):
        return False, "input SHA-256 changed during analysis"
    engines = manifest.get("engines")
    if not isinstance(engines, dict) or not engines:
        return False, "engine manifest is missing or malformed"
    allowed = {"ok", "not_applicable", "partial", "timeout", "failed", "unavailable", "deferred", "skipped"}
    if any(not isinstance(name, str) or not isinstance(data, dict)
           or data.get("status") not in allowed for name, data in engines.items()):
        return False, "engine status data is malformed"
    return True, "immutable-input"


def _copy_engine(source: Path, destination: Path) -> int:
    if not source.is_dir():
        return 0
    copied = 0
    for path in sorted(source.rglob("*")):
        if not path.is_file() or path.is_symlink():
            continue
        relative = path.relative_to(source)
        if any(part in {"input", "checkpoint", "function_disassembly", "ghidra_project", "project"}
               for part in relative.parts):
            continue
        if path.suffix.lower() in {".exe", ".dll", ".so", ".o", ".obj", ".coff", ".bin"}:
            continue
        target = destination / relative
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(path, target)
        copied += 1
    return copied


def _completeness(manifest: dict) -> int:
    engines = manifest.get("engines", {})
    return sum(value.get("status") == "ok" for value in engines.values() if isinstance(value, dict))


def promote(artifact_root: Path, output_root: Path, report_path: Path) -> dict:
    report = {"schema": 1, "artifacts_seen": 0, "published": [], "rejected": []}
    candidates = sorted(artifact_root.rglob("manifest.json")) if artifact_root.is_dir() else []
    report["artifacts_seen"] = len(candidates)
    for manifest_path in candidates:
        try:
            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            if not isinstance(manifest, dict):
                raise ValueError("manifest is not an object")
            valid, reason = _validate(manifest)
            if not valid:
                report["rejected"].append({"path": str(manifest_path), "reason": reason})
                continue
            version = _safe_component(manifest.get("version"), "version")
            key = _safe_component(manifest.get("input_key") or manifest_path.parent.name, "input_key")
            identity = _identity(manifest, manifest_path)
            destination = output_root / version / key / identity[:16]
            existing_manifest = destination / "manifest.json"
            existing = {}
            if existing_manifest.is_file():
                try:
                    existing = json.loads(existing_manifest.read_text(encoding="utf-8"))
                except (OSError, ValueError):
                    existing = {}
            if _completeness(existing) > _completeness(manifest):
                report["published"].append({
                    "version": version, "key": key, "identity": identity,
                    "path": destination.as_posix(), "status": "kept-more-complete-existing",
                })
                continue

            # Partial exports are durable progress. Merge into staging and replace
            # atomically so a retry cannot expose a half-written directory.
            staging = destination.with_name(destination.name + ".staging")
            shutil.rmtree(staging, ignore_errors=True)
            if destination.is_dir():
                shutil.copytree(destination, staging)
            else:
                staging.mkdir(parents=True)
            copied = {
                engine: _copy_engine(manifest_path.parent / engine, staging / engine)
                for engine in ("ghidra", "rizin", "angr")
            }
            present = any((staging / engine).is_dir() and
                          any(path.is_file() for path in (staging / engine).rglob("*"))
                          for engine in ("ghidra", "rizin", "angr"))
            if not present:
                shutil.rmtree(staging, ignore_errors=True)
                report["rejected"].append({
                    "path": str(manifest_path), "reason": "no export files available from any engine",
                })
                continue
            shutil.copy2(manifest_path, staging / "manifest.json")
            backup = destination.with_name(destination.name + ".previous")
            shutil.rmtree(backup, ignore_errors=True)
            if destination.exists():
                destination.replace(backup)
            try:
                staging.replace(destination)
            except OSError:
                if backup.exists() and not destination.exists():
                    backup.replace(destination)
                raise
            shutil.rmtree(backup, ignore_errors=True)
            statuses = {name: data.get("status") for name, data in manifest["engines"].items()
                        if isinstance(data, dict)}
            complete = bool(statuses) and all(value in {"ok", "not_applicable"} for value in statuses.values())
            report["published"].append({
                "version": version, "key": key, "identity": identity,
                "path": destination.as_posix(), "copied_files": copied,
                "engines": statuses, "status": "complete" if complete else "partial",
            })
        except (OSError, ValueError, TypeError, json.JSONDecodeError) as exc:
            report["rejected"].append({"path": str(manifest_path), "reason": repr(exc)})

    entries = []
    for path in sorted(output_root.rglob("manifest.json")) if output_root.is_dir() else []:
        try:
            manifest = json.loads(path.read_text(encoding="utf-8"))
            valid, _ = _validate(manifest)
            if not valid:
                continue
            entries.append({
                "version": manifest.get("version"),
                "key": manifest.get("input_key") or path.parent.parent.name,
                "identity": _identity(manifest, path),
                "path": path.parent.as_posix(),
                "input_sha256": manifest.get("input_sha256"),
                "source_path": manifest.get("source_path"),
                "engines": {name: data.get("status") for name, data in manifest.get("engines", {}).items()
                            if isinstance(data, dict)},
                "status": ("complete" if all(data.get("status") in {"ok", "not_applicable"}
                           for data in manifest.get("engines", {}).values()
                           if isinstance(data, dict)) else "partial"),
            })
        except (OSError, ValueError, TypeError, json.JSONDecodeError):
            continue
    index = {"schema": 1, "result_count": len(entries), "results": entries}
    output_root.mkdir(parents=True, exist_ok=True)
    (output_root / "index.json").write_text(
        json.dumps(index, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(json.dumps(report, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    return report


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--artifacts", type=Path, required=True)
    parser.add_argument("--output", type=Path, default=Path("decompilations"))
    parser.add_argument("--report", type=Path, required=True)
    args = parser.parse_args(argv)
    result = promote(args.artifacts, args.output, args.report)
    print(json.dumps({
        "artifacts_seen": result["artifacts_seen"],
        "published": len(result["published"]),
        "rejected": len(result["rejected"]),
    }, sort_keys=True))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
