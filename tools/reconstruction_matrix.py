#!/usr/bin/env python3
"""Discover PRE200/PRE250 reconstruction inputs without guessing toolchains."""
from __future__ import annotations

import argparse
import json
import re
from pathlib import Path

try:
    from .markdown_tables import table_after_heading
except ImportError:
    from markdown_tables import table_after_heading


SOURCE_SUFFIXES = {".c", ".cc", ".cpp", ".cxx", ".h", ".hh", ".hpp"}
NATIVE_SUFFIXES = {".exe", ".com", ".bin", ".coff", ".obj", ".o", ".djp", ".d32", ".dll"}


def load_toolchain_allowlist(path: Path) -> dict[str, dict[str, str]]:
    rows = table_after_heading(
        path.read_text(encoding="utf-8"), "## Agentic reconstruction gates"
    )
    result = {}
    for row in rows:
        version = row["version"].strip()
        if not re.fullmatch(r"2\.\d{2}", version):
            raise ValueError(f"invalid reconstruction version: {version!r}")
        if version in result:
            raise ValueError(f"duplicate reconstruction toolchain: {version}")
        if row["status"] not in {"agent-ready", "baseline-only"}:
            raise ValueError(f"invalid reconstruction status for {version}")
        if row["binutils_variant"] not in {"2.8.1", "2.7"}:
            raise ValueError(f"unsupported Binutils variant for {version}")
        result[version] = row
    return result


def discover(repo_root: Path, manifest_path: Path) -> dict:
    allowlist = load_toolchain_allowlist(manifest_path)
    versions = []
    for version_root in sorted(repo_root.glob("ags[0-9][0-9][0-9]")):
        if not version_root.is_dir():
            continue
        digits = version_root.name[3:]
        number = int(digits)
        if number >= 250:
            continue
        cohort = "pre200" if number < 200 else "pre250"
        source_root = version_root / "src"
        original_root = version_root / "orig"
        source_files = sum(
            1 for path in source_root.rglob("*")
            if path.is_file() and path.suffix.lower() in SOURCE_SUFFIXES
        ) if source_root.is_dir() else 0
        native_inputs = sum(
            1 for path in original_root.rglob("*")
            if path.is_file() and path.suffix.lower() in NATIVE_SUFFIXES
        ) if original_root.is_dir() else 0
        has_coff = (original_root / "ac.coff").is_file()
        has_symbols = (original_root / "ac_symbols.txt").is_file()
        has_build_files = any(
            path.is_file() and path.name.lower() in {"makefile", "makefile.dos", "makefile.dj"}
            for path in (version_root, source_root)
            for path in ([path] if path.is_file() else path.iterdir())
        )
        toolchain = allowlist.get(f"{number // 100}.{number % 100:02d}")
        if source_files == 0:
            status = "missing-source"
        elif not has_coff:
            status = "missing-original-coff"
        elif not has_symbols:
            status = "missing-symbol-map"
        elif not has_build_files:
            status = "missing-build-files"
        elif toolchain is None:
            status = "toolchain-unverified"
        elif toolchain["status"] == "baseline-only":
            status = "baseline-only"
        else:
            status = "agent-ready"
        versions.append({
            "version": f"{number // 100}.{number % 100:02d}",
            "directory": version_root.name,
            "cohort": cohort,
            "source_files": source_files,
            "native_inputs": native_inputs,
            "has_original_coff": has_coff,
            "has_anchored_symbol_map": has_symbols,
            "has_build_files": has_build_files,
            "status": status,
            "binutils_variant": toolchain["binutils_variant"] if toolchain else None,
            "toolchain_evidence": toolchain["evidence"] if toolchain else None,
        })
    matrix = [
        {"version": item["version"], "binutils_variant": item["binutils_variant"]}
        for item in versions if item["status"] == "agent-ready"
    ]
    summary = {}
    for cohort in ("pre200", "pre250"):
        group = [item for item in versions if item["cohort"] == cohort]
        summary[cohort] = {
            "versions": len(group),
            "native_inputs": sum(item["native_inputs"] for item in group),
            "source_ready": sum(item["source_files"] > 0 for item in group),
            "agent_ready": sum(item["status"] == "agent-ready" for item in group),
            "blocked": sum(item["status"] != "agent-ready" for item in group),
        }
    return {
        "schema_version": 1,
        "policy": "Only explicit agent-ready toolchain rows enter source reconstruction.",
        "summary": summary,
        "matrix": matrix,
        "versions": versions,
    }


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path(__file__).resolve().parents[1])
    parser.add_argument("--manifest", type=Path, default=None)
    parser.add_argument("--matrix-json", action="store_true", help="print only the reusable-workflow matrix")
    parser.add_argument("--report", type=Path, default=None, help="write the complete readiness report")
    args = parser.parse_args(argv)
    manifest = args.manifest or args.repo_root / "config/reconstruction_toolchains.md"
    result = discover(args.repo_root.resolve(), manifest.resolve())
    if args.report:
        args.report.parent.mkdir(parents=True, exist_ok=True)
        args.report.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    if args.matrix_json:
        print(json.dumps(result["matrix"], separators=(",", ":")))
    else:
        print(json.dumps(result, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
