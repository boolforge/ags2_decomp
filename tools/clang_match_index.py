#!/usr/bin/env python3
"""Build a Clang LibTooling AST index and compare it across AGS source versions.

The AST index is candidate evidence. It does not establish source provenance,
ABI identity or binary matching; exact COFF/full-sweep comparison remains the
acceptance oracle.
"""
from __future__ import annotations

import argparse
import json
import re
import subprocess
from collections import defaultdict
from pathlib import Path
from typing import Any


def _relative_source(row: dict[str, Any], root: Path) -> None:
    value = row.get("source_file")
    if not value:
        return
    try:
        source_path = Path(value)
        if not source_path.is_absolute():
            source_path = root / source_path
        row["source_file"] = str(source_path.resolve().relative_to(root))
    except (OSError, ValueError):
        row["source_file"] = str(value)


def source_files_from_makefile(path: Path) -> list[Path]:
    """Read the explicit SRCS list; never index unbuilt extra files by glob."""
    lines = path.read_text(encoding="utf-8").splitlines()
    for index, line in enumerate(lines):
        if not re.match(r"^SRCS\s*=", line):
            continue
        first = line.split("=", 1)[1].strip()
        chunks = [first.rstrip("\\").strip()]
        if not first.endswith("\\"):
            return [Path(name) for name in " ".join(chunks).split() if name.endswith((".c", ".cc", ".cpp", ".cxx"))]
        for continuation in lines[index + 1:]:
            value = continuation.strip()
            chunks.append(value.rstrip("\\").strip())
            if not value.endswith("\\"):
                break
        return [Path(name) for name in " ".join(chunks).split() if name.endswith((".c", ".cc", ".cpp", ".cxx"))]
    raise ValueError(f"no SRCS assignment found in {path}")


def configured_clang_args(
    config_path: Path, version: str, root: Path, toolchain: Path | None,
) -> tuple[list[str], dict[str, Any]]:
    config = json.loads(config_path.read_text(encoding="utf-8"))
    target = config.get("targets", {}).get(version)
    if not isinstance(target, dict):
        raise ValueError(f"no Clang AST target configuration for AGS {version}")
    version_root = root / ("ags" + "".join(ch for ch in version if ch.isdigit()))
    substitutions = {
        "version_root": str(version_root),
        "toolchain": str(toolchain) if toolchain else "",
    }
    args = [f"--target={target['target_triple']}", f"-std={target['standard']}"]
    args.extend("-D" + define for define in target.get("defines", []))
    args.extend(target.get("flags", []))
    args.append("-Wno-everything")
    for template in target.get("include_paths", []):
        if "{toolchain}" in template and toolchain is None:
            raise ValueError("--toolchain is required by the selected target config")
        expanded = template.format(**substitutions)
        path = Path(expanded)
        args.extend(["-isystem" if "{toolchain}" in template else "-I", str(path)])
    return args, target


def build_index(
    matcher: Path, root: Path, version: str, sources: list[Path],
    clang_args: list[str], target_config: dict[str, Any] | None = None,
) -> dict[str, Any]:
    rows: list[dict[str, Any]] = []
    invocations = []
    for source in sources:
        source = source.resolve()
        try:
            relative = source.relative_to(root)
        except ValueError as exc:
            raise ValueError(f"source is outside repository root: {source}") from exc
        command = [str(matcher), str(source), "--", *clang_args]
        try:
            result = subprocess.run(
                command, cwd=root, capture_output=True, text=True, timeout=180,
                check=False,
            )
            returncode = result.returncode
            stderr = result.stderr[-4000:]
            stdout = result.stdout
        except (OSError, subprocess.TimeoutExpired) as exc:
            returncode = 124
            stderr = str(exc)[-4000:]
            stdout = ""
        invocation = {
            "source": str(relative),
            "returncode": returncode,
            "stderr": stderr,
        }
        invocations.append(invocation)
        if returncode != 0:
            continue
        try:
            parsed = json.loads(stdout)
        except json.JSONDecodeError as exc:
            invocation["stderr"] += f"\ninvalid matcher JSON: {exc}"
            invocation["returncode"] = 1
            continue
        for row in parsed:
            if not isinstance(row, dict):
                continue
            row["translation_unit"] = str(relative)
            _relative_source(row, root)
            rows.append(row)

    functions = [row for row in rows if row.get("kind") == "function"]
    records = [row for row in rows if row.get("kind") == "record"]
    byte_variables = [row for row in rows if row.get("kind") == "byte_variable"]
    return {
        "schema_version": 1,
        "version": version,
        "matcher": str(matcher),
        "clang_args": clang_args,
        "target_config": target_config,
        "sources": [str(path.resolve().relative_to(root)) for path in sources],
        "invocations": invocations,
        "functions": functions,
        "records": records,
        "byte_variables": byte_variables,
        "other_matches": [
            row for row in rows
            if row.get("kind") not in {"function", "record", "byte_variable"}
        ],
        "status": "complete" if all(x["returncode"] == 0 for x in invocations) else "partial",
    }


def _layout_signature(record: dict[str, Any]) -> tuple:
    fields = tuple(
        (
            field.get("type"), field.get("size_bytes"), field.get("offset_bits"),
            field.get("is_bitfield"), field.get("bit_width"),
        )
        for field in record.get("fields", [])
    )
    bases = tuple(
        (base.get("type"), base.get("is_virtual"), base.get("offset_bits"))
        for base in record.get("bases", [])
    )
    return (
        record.get("size_bits"), record.get("align_bytes"),
        record.get("data_size_bytes"), record.get("char_width_bits"),
        fields, bases, record.get("has_vfptr"), record.get("has_vbptr"),
        record.get("vbptr_offset_bytes"),
    )


def compare_indexes(current: dict[str, Any], reference: dict[str, Any]) -> dict[str, Any]:
    current_functions: dict[str, list] = defaultdict(list)
    reference_functions: dict[str, list] = defaultdict(list)
    for row in current.get("functions", []):
        current_functions[row.get("ast_source_sha256", "")].append(row)
    for row in reference.get("functions", []):
        reference_functions[row.get("ast_source_sha256", "")].append(row)

    shared_hashes = sorted(
        key for key in current_functions.keys() & reference_functions.keys() if key
    )
    function_matches = [
        {
            "ast_source_sha256": key,
            "current": current_functions[key],
            "reference": reference_functions[key],
        }
        for key in shared_hashes
    ]

    current_records: dict[str, list] = defaultdict(list)
    reference_records: dict[str, list] = defaultdict(list)
    for row in current.get("records", []):
        current_records[row.get("name", "")].append(row)
    for row in reference.get("records", []):
        reference_records[row.get("name", "")].append(row)

    record_comparisons = []
    for name in sorted(current_records.keys() & reference_records.keys()):
        for left in current_records[name]:
            for right in reference_records[name]:
                record_comparisons.append({
                    "name": name,
                    "layout_match": _layout_signature(left) == _layout_signature(right),
                    "current": left,
                    "reference": right,
                })
    return {
        "reference_version": reference.get("version"),
        "current_version": current.get("version"),
        "function_match_groups": function_matches,
        "record_layout_comparisons": record_comparisons,
        "matched_function_groups": len(function_matches),
        "matched_record_layouts": sum(x["layout_match"] for x in record_comparisons),
        "record_layout_differences": sum(not x["layout_match"] for x in record_comparisons),
    }


def markdown_report(index: dict[str, Any], comparison: dict[str, Any] | None) -> str:
    lines = [
        f"# Clang AST matching index — AGS {index['version']}",
        "",
        f"- Status: **{index['status']}**",
        f"- Translation units: {len(index['sources'])}",
        f"- Target: `{(index.get('target_config') or {}).get('target_triple', 'compiler default')}`",
        f"- Function definitions: {len(index['functions'])}",
        f"- Record layouts: {len(index['records'])}",
        f"- One-byte variables: {len(index['byte_variables'])}",
        "",
        "This is AST candidate evidence, not proof of ABI or binary identity.",
        "",
    ]
    failed = [row for row in index["invocations"] if row["returncode"] != 0]
    if failed:
        lines.extend(["## Failed translation units", ""])
        for row in failed:
            lines.append(f"- `{row['source']}`: exit {row['returncode']}")
        lines.append("")
    if comparison is not None:
        lines.extend([
            f"## AST comparison with AGS {comparison['reference_version']}",
            "",
            f"- Matching function fingerprint groups: {comparison['matched_function_groups']}",
            f"- Matching record layouts: {comparison['matched_record_layouts']}",
            f"- Record layout differences: {comparison['record_layout_differences']}",
            "",
            "Function fingerprint groups:",
            "",
        ])
        for group in comparison["function_match_groups"]:
            left = ", ".join(
                f"`{row.get('name')}` (`{row.get('translation_unit')}`)"
                for row in group["current"]
            )
            right = ", ".join(
                f"`{row.get('name')}` (`{row.get('translation_unit')}`)"
                for row in group["reference"]
            )
            lines.append(f"- Current: {left}; reference: {right}")
        lines.append("")
    return "\n".join(lines)


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=Path(__file__).resolve().parents[1])
    parser.add_argument("--matcher", type=Path, default=Path("tools/clang_matcher/build/ags-clang-match"))
    parser.add_argument("--version", required=True)
    parser.add_argument("--source", type=Path, action="append", default=[])
    parser.add_argument("--makefile", type=Path,
                        help="read the exact translation-unit list from its SRCS assignment")
    parser.add_argument("--target-config", type=Path,
                        help="load the reviewed per-version Clang target configuration")
    parser.add_argument("--toolchain", type=Path,
                        help="historical compiler root used by target-config include paths")
    parser.add_argument("--compare", type=Path)
    parser.add_argument("--json", type=Path, required=True)
    parser.add_argument("--markdown", type=Path)
    parser.add_argument("--clang-arg", action="append", default=[])
    args = parser.parse_args(argv)

    root = args.root.resolve()
    matcher = args.matcher if args.matcher.is_absolute() else root / args.matcher
    if not matcher.is_file():
        parser.error(f"LibTooling matcher executable not found: {matcher}")
    sources = [path if path.is_absolute() else root / path for path in args.source]
    if args.makefile:
        makefile = args.makefile if args.makefile.is_absolute() else root / args.makefile
        source_dir = makefile.parent / "src"
        sources.extend(source_dir / item for item in source_files_from_makefile(makefile))
    if not sources:
        parser.error("provide at least one --source or an --makefile")
    target_config = None
    clang_args = list(args.clang_arg)
    if args.target_config:
        config_path = args.target_config if args.target_config.is_absolute() else root / args.target_config
        configured, target_config = configured_clang_args(
            config_path, args.version, root,
            args.toolchain.resolve() if args.toolchain else None,
        )
        clang_args = configured + clang_args
    index = build_index(matcher, root, args.version, sources, clang_args, target_config)
    comparison = None
    if args.compare:
        reference = json.loads(args.compare.read_text(encoding="utf-8"))
        comparison = compare_indexes(index, reference)
        index["comparison"] = comparison

    args.json.parent.mkdir(parents=True, exist_ok=True)
    args.json.write_text(json.dumps(index, indent=2) + "\n", encoding="utf-8")
    if args.markdown:
        args.markdown.parent.mkdir(parents=True, exist_ok=True)
        args.markdown.write_text(markdown_report(index, comparison), encoding="utf-8")
    print(
        f"clang AST index: version={args.version} status={index['status']} "
        f"functions={len(index['functions'])} records={len(index['records'])}"
    )
    return 0 if index["status"] == "complete" else 1


if __name__ == "__main__":
    raise SystemExit(main())
