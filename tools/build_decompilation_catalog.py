#!/usr/bin/env python3
"""Build a hash-bound, function-level catalogue from durable Ghidra exports."""
from __future__ import annotations

import argparse
import hashlib
import re
import json
try:
    from .render_decompilation_index import load_markdown_index
except ImportError:
    from render_decompilation_index import load_markdown_index
from pathlib import Path, PurePosixPath

try:
    from .coff_address_map import parse_function_address, verify_address_map
except ImportError:
    from coff_address_map import parse_function_address, verify_address_map


def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def canonical_source_path(value: str) -> str:
    relative = PurePosixPath(value.replace("\\", "/"))
    if relative.parts and relative.parts[0] == "recovered" and len(relative.parts) >= 3:
        build = relative.parts[1]
        match = re.fullmatch(r"(\d+)\.(\d{2})\.\d+", build)
        if match:
            return (PurePosixPath(f"ags{int(match.group(1))}{int(match.group(2)):02d}")
                    / "orig" / "builds" / PurePosixPath(*relative.parts[1:])).as_posix()
    return relative.as_posix()


def safe_repo_file(root: Path, value: str) -> Path:
    relative = PurePosixPath(canonical_source_path(value).replace("\\", "/"))
    if relative.is_absolute() or not relative.parts or ".." in relative.parts:
        raise ValueError("unsafe repository-relative path")
    path = root.joinpath(*relative.parts)
    if path.is_symlink():
        raise ValueError("symlink evidence path")
    resolved = path.resolve()
    if root.resolve() not in resolved.parents or not resolved.is_file():
        raise ValueError("evidence file missing or outside repository")
    return resolved


def safe_repo_dir(root: Path, value: str) -> Path:
    relative = PurePosixPath(value.replace("\\", "/"))
    if relative.is_absolute() or not relative.parts or ".." in relative.parts:
        raise ValueError("unsafe result directory")
    path = root.joinpath(*relative.parts)
    if path.is_symlink():
        raise ValueError("symlink result directory")
    resolved = path.resolve()
    if root.resolve() not in resolved.parents or not resolved.is_dir():
        raise ValueError("result directory missing or outside repository")
    return resolved


def build_catalog(repo_root: Path, index_path: Path, output: Path, version_filter: str | None = None) -> dict:
    root = repo_root.resolve()
    index_file = index_path if index_path.is_absolute() else root / index_path
    index = load_markdown_index(index_file)
    if not isinstance(index, dict) or not isinstance(index.get("results"), list):
        raise ValueError("decompilation index must contain a results array")
    items = index["results"]
    if version_filter:
        digits = lambda value: "".join(char for char in str(value) if char.isdigit())
        wanted = digits(version_filter)
        items = [item for item in items
                 if isinstance(item, dict) and digits(item.get("version", "")) == wanted]

    output.mkdir(parents=True, exist_ok=True)
    records_path = output / "functions.jsonl"
    summary = {
        "schema": 1, "binary_results_seen": len(items),
        "binary_results_total": len(index["results"]),
        "binary_results_validated": 0, "binary_results_rejected": 0,
        "binary_results_without_ghidra_export": 0,
        "functions_seen": 0, "functions_with_pseudocode": 0,
        "functions_complete": 0, "functions_partial": 0,
        "functions_without_pseudocode": 0, "duplicate_function_keys": 0,
        "engines": {}, "rejected": [],
        "address_maps_verified": 0, "address_maps_rejected": 0,
        "functions_address_mapped": 0, "functions_address_unmapped": 0,
        "address_mappings": [],
    }
    seen = set()
    with records_path.open("w", encoding="utf-8", newline="\n") as sink:
        for item in items:
            if not isinstance(item, dict):
                summary["binary_results_rejected"] += 1
                summary["rejected"].append({"reason": "malformed index row"})
                continue
            try:
                version = item["version"]
                input_sha = item["input_sha256"]
                identity = item["identity"]
                source_path = item["source_path"]
                source_binary = safe_repo_file(root, source_path)
                result_dir = safe_repo_dir(root, item["path"])
                manifest_path = result_dir / "manifest.json"
                functions_path = result_dir / "ghidra" / "functions.jsonl"
                if manifest_path.is_symlink() or not manifest_path.is_file():
                    raise ValueError("manifest missing or unsafe")
                if functions_path.is_symlink():
                    raise ValueError("Ghidra function export is a symlink")
                manifest_bytes = manifest_path.read_bytes()
                manifest = json.loads(manifest_bytes)
                manifest_identity = (manifest.get("analysis_identity")
                                     or manifest.get("cache_identity")
                                     or hashlib.sha256(manifest_bytes).hexdigest())
                source_sha = manifest.get("source_sha256")
                if not isinstance(source_sha, str) or sha256_file(source_binary) != source_sha:
                    raise ValueError("original source binary SHA-256 mismatch")
                if (manifest.get("version") != version
                        or manifest.get("input_sha256") != input_sha
                        or manifest_identity != identity
                        or canonical_source_path(manifest.get("source_path", "")) != source_path):
                    raise ValueError("manifest identity does not match index row")
                if manifest.get("input_sha256_after") != input_sha:
                    raise ValueError("analysis input changed during analysis")
                engine_status = item.get("engines", {})
                if not isinstance(engine_status, dict):
                    raise ValueError("engine status map is malformed")
                summary["binary_results_validated"] += 1
                for engine, status in engine_status.items():
                    key = engine + ":" + str(status)
                    summary["engines"][key] = summary["engines"].get(key, 0) + 1
                if not functions_path.is_file():
                    if engine_status.get("ghidra") in (None, "not_applicable"):
                        summary["binary_results_without_ghidra_export"] += 1
                        continue
                    raise ValueError("Ghidra function export missing despite engine status")

                # Pass 1 retains only entry strings needed by address-map
                # verification. Pseudocode bodies are parsed and emitted in
                # pass 2, avoiding a per-binary list of full function objects.
                entries = []
                with functions_path.open(encoding="utf-8") as source:
                    for line_number, line in enumerate(source, 1):
                        if not line.strip():
                            continue
                        summary["functions_seen"] += 1
                        try:
                            function = json.loads(line)
                            if not isinstance(function, dict):
                                raise ValueError("function record is not an object")
                            entry = function.get("entry")
                            if isinstance(entry, str):
                                entries.append(entry)
                        except (ValueError, TypeError, json.JSONDecodeError):
                            # Pass 2 records malformed rows exactly once.
                            continue
                address_map = verify_address_map(source_binary, input_sha, entries)
                summary["address_maps_verified" if address_map.get("verified") else "address_maps_rejected"] += 1
                verified_entries = {
                    parse_function_address(value) for value in address_map.pop("verified_entries", [])
                }
                address_map.pop("unmapped_entries", None)
                summary["address_mappings"].append({
                    "version": version, "source_sha256": source_sha,
                    "input_sha256": input_sha, **address_map,
                })
                with functions_path.open(encoding="utf-8") as source:
                    for line_number, line in enumerate(source, 1):
                        if not line.strip():
                            continue
                        try:
                            function = json.loads(line)
                            if not isinstance(function, dict):
                                raise ValueError("function record is not an object")
                            name, entry = function.get("name"), function.get("entry")
                            pseudocode = function.get("pseudocode")
                            if not isinstance(name, str) or not name:
                                raise ValueError("function name missing")
                            if not isinstance(entry, str) or not entry:
                                raise ValueError("function entry missing")
                            if not isinstance(pseudocode, str):
                                pseudocode = ""
                            if not pseudocode.strip():
                                summary["functions_without_pseudocode"] += 1
                                continue
                            key = (input_sha, format(parse_function_address(entry), "x"))
                            if key in seen:
                                summary["duplicate_function_keys"] += 1
                                continue
                            seen.add(key)
                            complete = function.get("decompile_completed") is True
                            address_verified = parse_function_address(entry) in verified_entries
                            summary["functions_address_mapped" if address_verified else "functions_address_unmapped"] += 1
                            record = {
                                "schema": 1, "version": version,
                                "input_sha256": input_sha,
                                "source_sha256": source_sha,
                                "address_mapping_verified": address_verified,
                                "address_mapping_method": address_map.get("method", ""),
                                "analysis_identity": identity,
                                "source_path": source_path,
                                "function": name, "entry": entry,
                                "body_min": function.get("body_min"),
                                "body_max": function.get("body_max"),
                                "signature": function.get("signature", ""),
                                "pseudocode": pseudocode,
                                "decompilation_status": "complete" if complete else "partial",
                                "decompile_error": function.get("decompile_error", ""),
                                "evidence": {
                                    "functions": str(functions_path.relative_to(root)),
                                    "pseudocode": str((result_dir / "ghidra" / "pseudocode.c").relative_to(root)),
                                    "manifest": str(manifest_path.relative_to(root)),
                                },
                            }
                            sink.write(json.dumps(record, sort_keys=True) + "\n")
                            summary["functions_with_pseudocode"] += 1
                            summary["functions_complete" if complete else "functions_partial"] += 1
                        except (ValueError, TypeError, json.JSONDecodeError) as exc:
                            summary["rejected"].append({
                                "path": str(functions_path.relative_to(root)),
                                "line": line_number, "reason": str(exc),
                            })
            except (KeyError, OSError, ValueError, TypeError, json.JSONDecodeError) as exc:
                summary["binary_results_rejected"] += 1
                summary["rejected"].append({
                    "version": item.get("version"), "path": item.get("path"),
                    "reason": str(exc),
                })

    summary["queue_path"] = "functions.jsonl"
    summary["queue_sha256"] = sha256_file(records_path)
    summary["queue_bytes"] = records_path.stat().st_size
    (output / "summary.json").write_text(
        json.dumps(summary, indent=2, sort_keys=True) + "\n", encoding="utf-8"
    )
    return summary


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--index", type=Path, default=Path("DECOMPILATIONS.md"))
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--version", default="", help="restrict catalogue and address-map verification to one AGS version")
    args = parser.parse_args(argv)
    result = build_catalog(args.repo_root, args.index, args.output, args.version or None)
    print(json.dumps({key: result[key] for key in (
        "binary_results_seen", "binary_results_validated", "binary_results_rejected",
        "binary_results_without_ghidra_export", "functions_seen",
        "functions_with_pseudocode", "functions_complete",
        "functions_partial", "functions_without_pseudocode", "address_maps_verified",
        "address_maps_rejected", "functions_address_mapped",
        "functions_address_unmapped", "queue_bytes",
    )}, sort_keys=True))
    return 0 if result["binary_results_rejected"] == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
