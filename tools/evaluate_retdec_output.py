#!/usr/bin/env python3
"""Measure RetDec output quality against the exact Ghidra analysis image."""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import shutil
import subprocess
from pathlib import Path

try:
    from .coff_address_map import verify_address_map
except ImportError:
    from coff_address_map import verify_address_map


FUNCTION_RE = re.compile(
    r"^\s*[A-Za-z_][\w\s\*]*?\s+function_([0-9a-fA-F]+)\s*"
    r"\([^;]*\)\s*\{", re.MULTILINE
)


def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def c_function_addresses(source: str) -> set[int]:
    return {int(value, 16) for value in FUNCTION_RE.findall(source)}


def ghidra_evidence(repo_root: Path, index_path: Path, version: str,
                    source_path: str) -> tuple[str | None, str | None, set[int], int]:
    index = json.loads(index_path.read_text(encoding="utf-8"))
    rows = [item for item in index.get("results", [])
            if item.get("version") == version and item.get("source_path") == source_path]
    if len(rows) != 1:
        return None, None, set(), 0
    result_dir = repo_root / rows[0]["path"]
    manifest = json.loads((result_dir / "manifest.json").read_text(encoding="utf-8"))
    function_file = result_dir / "ghidra" / "functions.jsonl"
    addresses = set()
    count = 0
    with function_file.open(encoding="utf-8") as stream:
        for line in stream:
            if not line.strip():
                continue
            record = json.loads(line)
            count += 1
            entry = record.get("entry")
            if isinstance(entry, str):
                try:
                    addresses.add(int(entry, 16))
                except ValueError:
                    pass
    return manifest.get("input_sha256"), manifest.get("source_sha256"), addresses, count


def compare_function_addresses(retdec_addresses: set[int], ghidra_addresses: set[int],
                               mapped_addresses: set[int] | None = None) -> dict:
    eligible = ghidra_addresses if mapped_addresses is None else ghidra_addresses & mapped_addresses
    overlap = retdec_addresses & eligible
    return {
        "eligible_ghidra_entries": len(eligible),
        "overlap_count": len(overlap),
        "overlap_ratio": round(len(overlap) / len(eligible), 6) if eligible else 0.0,
    }


def syntax_check(gcc: str, source: Path, timeout: int = 180) -> dict:
    executable = shutil.which(gcc) if "/" not in gcc else gcc
    if not executable:
        return {"available": False, "returncode": None, "error_count": None,
                "errors": [], "status": "unavailable"}
    try:
        result = subprocess.run(
            [executable, "-fsyntax-only", "-w", str(source)],
            capture_output=True, text=True, timeout=timeout, check=False,
        )
        errors = [line for line in result.stderr.splitlines() if ": error:" in line]
        return {
            "available": True, "returncode": result.returncode,
            "error_count": len(errors), "errors": errors[:30],
            "status": "passed" if result.returncode == 0 and not errors else "failed",
        }
    except subprocess.TimeoutExpired:
        return {"available": True, "returncode": None, "error_count": None,
                "errors": [f"syntax check timed out after {timeout}s"], "status": "timeout"}


def evaluate(repo_root: Path, index_path: Path, version: str, source_path: str,
             binary: Path, retdec_dir: Path, gcc: str = "gcc") -> dict:
    root = repo_root.resolve()
    source_relative = Path(source_path)
    if source_relative.is_absolute() or ".." in source_relative.parts:
        raise ValueError("unsafe original source path")
    source_binary = (root / source_relative).resolve(strict=True)
    if root not in source_binary.parents:
        raise ValueError("original source binary is outside repository")
    binary_path = binary.resolve(strict=True)
    if root not in binary_path.parents:
        raise ValueError("RetDec analysis input is outside repository")

    manifest_path = retdec_dir / "retdec.manifest.json"
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    if manifest.get("engine") != "retdec" or manifest.get("status") != "complete":
        raise ValueError("RetDec execution is not complete")
    if manifest.get("input_immutable") is not True:
        raise ValueError("RetDec did not preserve immutable input bytes")
    if not (manifest.get("input_sha256") == manifest.get("input_sha256_before")
            == manifest.get("input_sha256_after")):
        raise ValueError("RetDec input hash changed during analysis")
    if Path(manifest.get("binary", "")).resolve(strict=True) != binary_path:
        raise ValueError("RetDec manifest binary path differs from the requested input")
    binary_sha = sha256_file(binary_path)
    retdec_input_sha = manifest.get("input_sha256")
    if binary_sha != retdec_input_sha:
        raise ValueError("RetDec input hash does not match the analysed file")

    output_path = retdec_dir / (binary_path.name + ".c")
    config_path = retdec_dir / (binary_path.name + ".config.json")
    if not output_path.is_file() or output_path.stat().st_size == 0:
        raise ValueError("RetDec C output is missing or empty")
    actual_output_sha = sha256_file(output_path)
    if manifest.get("output_sha256") != actual_output_sha:
        raise ValueError("RetDec output hash does not match its execution manifest")
    source = output_path.read_text(encoding="utf-8", errors="replace")
    retdec_addresses = c_function_addresses(source)
    config = json.loads(config_path.read_text(encoding="utf-8"))
    index_file = index_path if index_path.is_absolute() else root / index_path
    ghidra_input_sha, ghidra_source_sha, ghidra_addresses, ghidra_count = ghidra_evidence(
        root, index_file, version, source_path
    )
    source_sha = sha256_file(source_binary)
    address_mapping = {"verified": False, "reason": "source or analysis identity mismatch"}
    mapped_addresses = set()
    input_kind = "unmatched"
    if source_sha == ghidra_source_sha:
        if retdec_input_sha == ghidra_input_sha:
            # RetDec consumed the exact normalized image used by Ghidra.
            mapped_addresses = set(ghidra_addresses)
            address_mapping = {
                "verified": True, "method": "byte-identical-analysis-input",
                "verified_function_count": len(mapped_addresses),
            }
            input_kind = "byte-identical-ghidra-input"
        elif retdec_input_sha == ghidra_source_sha:
            # RetDec consumed the original COFF. Reproduce the normalizer and
            # verify every Ghidra entry against retained executable section VMAs.
            address_mapping = verify_address_map(
                source_binary, ghidra_input_sha,
                [format(value, "x") for value in ghidra_addresses],
            )
            mapped_addresses = {
                int(value, 16) for value in address_mapping.get("verified_entries", [])
            }
            input_kind = "original-source-coff"
    if address_mapping.get("verified") and mapped_addresses:
        compared = compare_function_addresses(retdec_addresses, ghidra_addresses, mapped_addresses)
        comparison = ("compared_exact_input_hash" if retdec_input_sha == ghidra_input_sha
                      else "compared_verified_coff_address_map")
        overlap_count = compared["overlap_count"]
        overlap_ratio = compared["overlap_ratio"]
        eligible_ghidra_count = compared["eligible_ghidra_entries"]
    else:
        comparison = "blocked_input_hash_or_address_map"
        overlap_count = None
        overlap_ratio = None
        eligible_ghidra_count = 0

    syntax = syntax_check(gcc, output_path)
    reasons = []
    if syntax["status"] != "passed":
        reasons.append("RetDec C output does not pass the host C syntax check")
    if comparison == "blocked_input_hash_or_address_map":
        reasons.append("cross-engine address comparison blocked: source identity or address map not verified")
    elif not overlap_count:
        reasons.append("no exact function-entry overlap with Ghidra")
    elif overlap_ratio < 0.1:
        reasons.append("exact function-entry overlap with Ghidra is below 10 percent")
    config_functions = config.get("functions", [])
    comparison_gate_passed = comparison != "blocked_input_hash_or_address_map" and bool(overlap_count)
    return {
        "schema": 2, "engine": "retdec", "engine_version": manifest.get("engine_version"),
        "version": version, "source_path": source_path,
        "analysis_input_kind": input_kind,
        "execution_status": manifest.get("status"),
        "input_sha256": retdec_input_sha, "binary_sha256": binary_sha,
        "ghidra_source_sha256": ghidra_source_sha,
        "ghidra_input_sha256": ghidra_input_sha,
        "output_sha256": actual_output_sha, "output_bytes": output_path.stat().st_size,
        "output_lines": len(source.splitlines()),
        "c_function_definitions": len(retdec_addresses),
        "config_function_records": len(config_functions) if isinstance(config_functions, list) else None,
        "ghidra_function_records": ghidra_count,
        "cross_engine_comparison": comparison,
        "address_mapping": {key: value for key, value in address_mapping.items()
                            if key not in {"verified_entries", "unmapped_entries"}},
        "ghidra_mapped_function_records": eligible_ghidra_count,
        "exact_entry_overlap_count": overlap_count,
        "exact_entry_overlap_ratio": overlap_ratio,
        "comparison_gate_passed": comparison_gate_passed,
        "gcc_syntax": syntax,
        "quality_status": "complete" if not reasons else "partial",
        "reasons": reasons,
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--index", type=Path, default=Path("decompilations/index.json"))
    parser.add_argument("--version", required=True)
    parser.add_argument("--source-path", required=True)
    parser.add_argument("--binary", type=Path, required=True)
    parser.add_argument("--retdec-dir", type=Path, required=True)
    parser.add_argument("--gcc", default="gcc")
    parser.add_argument("--report", type=Path, required=True)
    args = parser.parse_args(argv)
    result = evaluate(args.repo_root, args.index, args.version, args.source_path,
                      args.binary, args.retdec_dir, args.gcc)
    args.report.parent.mkdir(parents=True, exist_ok=True)
    args.report.write_text(json.dumps(result, indent=2, sort_keys=True) + "\n",
                           encoding="utf-8")
    print(json.dumps(result, sort_keys=True))
    return 0 if result["comparison_gate_passed"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
