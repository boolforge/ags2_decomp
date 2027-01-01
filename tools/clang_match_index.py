#!/usr/bin/env python3
"""Build a Clang LibTooling AST index and compare it across AGS source versions.

The AST index is candidate evidence. It does not establish source provenance,
ABI identity or binary matching; exact COFF/full-sweep comparison remains the
acceptance oracle.
"""
from __future__ import annotations

import argparse
import json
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


def build_index(
    matcher: Path, root: Path, version: str, sources: list[Path],
    clang_args: list[str],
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
        result = subprocess.run(
            command, cwd=root, capture_output=True, text=True, timeout=180,
            check=False,
        )
        invocation = {
            "source": str(relative),
            "returncode": result.returncode,
            "stderr": result.stderr[-4000:],
        }
        invocations.append(invocation)
        if result.returncode != 0:
            continue
        try:
            parsed = json.loads(result.stdout)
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
        f"- Function definitions: {len(index['functions'])}",
        f"- Record layouts: {len(index['records'])}",
        f"- One-byte local variables: {len(index['byte_variables'])}",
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
    parser.add_argument("--source", type=Path, action="append", required=True)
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
    index = build_index(matcher, root, args.version, sources, args.clang_arg)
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
