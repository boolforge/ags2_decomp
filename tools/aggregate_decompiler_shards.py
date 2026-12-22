#!/usr/bin/env python3
"""Aggregate immutable per-input decompiler manifests from all matrix shards."""
from __future__ import annotations

import argparse
import json
import os
from collections import Counter
from datetime import datetime, timezone
from pathlib import Path


def read_json(path: Path):
    with Path(path).open("r", encoding="utf-8") as stream:
        return json.load(stream)


def engine_row(manifest, name):
    engines = manifest.get("engines", {})
    return engines.get(name, {}) if isinstance(engines, dict) else {}


def aggregate(inputs_path, results_root, output_json, output_markdown,
              run_id="", head_sha=""):
    inputs_doc = read_json(Path(inputs_path))
    expected_rows = inputs_doc.get("inputs") if isinstance(inputs_doc, dict) else None
    if not isinstance(expected_rows, list) or not expected_rows:
        raise ValueError("inputs.json must contain a non-empty inputs array")

    expected = {}
    for row in expected_rows:
        if not isinstance(row, dict):
            raise ValueError("inputs.json contains a non-object input row")
        key = row.get("key")
        if not isinstance(key, str) or not key or key in expected:
            raise ValueError("inputs.json contains a missing or duplicate key")
        digest = row.get("sha256")
        size = row.get("size")
        if (not isinstance(digest, str) or len(digest) != 64
                or any(c not in "0123456789abcdef" for c in digest)):
            raise ValueError("invalid input SHA-256 for " + key)
        if isinstance(size, bool) or not isinstance(size, int) or size <= 0:
            raise ValueError("invalid input size for " + key)
        expected[key] = row

    result_rows = {}
    result_duplicates = []
    summary_files = sorted(Path(results_root).rglob("shard-summary.json"))
    for summary_path in summary_files:
        summary = read_json(summary_path)
        results = summary.get("results", [])
        if not isinstance(results, list):
            raise ValueError("malformed shard summary: " + str(summary_path))
        passed_in_summary = sum(
            isinstance(result, dict) and result.get("status") == "ok" for result in results
        )
        if summary.get("input_count") != len(results):
            result_duplicates.append({"shard": str(summary_path), "reason": "input_count does not match result rows"})
        if summary.get("passed") != passed_in_summary:
            result_duplicates.append({"shard": str(summary_path), "reason": "passed count does not match result rows"})
        if summary.get("failed") != len(results) - passed_in_summary:
            result_duplicates.append({"shard": str(summary_path), "reason": "failed count does not match result rows"})
        for result in results:
            key = result.get("key") if isinstance(result, dict) else None
            if key not in expected:
                result_duplicates.append({"key": key, "reason": "unknown key in shard summary"})
                continue
            if key in result_rows:
                result_duplicates.append({"key": key, "reason": "duplicate shard result"})
            else:
                result_rows[key] = result

    manifest_rows = {}
    manifest_duplicates = []
    for manifest_path in sorted(Path(results_root).rglob("manifest.json")):
        key = manifest_path.parent.name
        if key not in expected:
            manifest_duplicates.append({"key": key, "reason": "unknown manifest directory"})
            continue
        if key in manifest_rows:
            manifest_duplicates.append({"key": key, "reason": "duplicate manifest"})
        else:
            manifest_rows[key] = read_json(manifest_path)

    rows = []
    engine_totals = {name: Counter() for name in ("ghidra", "rizin", "angr")}
    for key in sorted(expected):
        source = expected[key]
        manifest = manifest_rows.get(key)
        shard_result = result_rows.get(key)
        errors = []
        if manifest is None:
            errors.append("missing manifest")
        if shard_result is None:
            errors.append("missing shard summary result")
        if manifest is not None:
            if manifest.get("input_sha256") != source["sha256"]:
                errors.append("manifest input SHA-256 differs from staged input")
            if manifest.get("input_size") != source["size"]:
                errors.append("manifest input size differs from staged input")
            if manifest.get("version") != source.get("version"):
                errors.append("manifest version differs from staged input")
            if Path(source["path"]).name != manifest.get("input"):
                errors.append("manifest input name differs from staged input path")
            if manifest.get("binary_format") != source.get("format"):
                errors.append("manifest binary format differs from staged input")
            if manifest.get("input_immutable") is not True:
                errors.append("input_immutable is not true")

        engines = {}
        required = manifest.get("required_engines", []) if manifest else []
        if not isinstance(required, list) or not required:
            errors.append("missing or invalid required_engines")
            required = []
        for name in ("ghidra", "rizin", "angr"):
            engine = engine_row(manifest, name) if manifest else {}
            status = engine.get("status", "missing")
            engines[name] = {
                "status": status,
                "function_count": engine.get("function_count"),
                "pseudocode_nonempty": engine.get("pseudocode_nonempty"),
                "function_disassemblies": engine.get("function_disassemblies"),
                "function_disassembly_failed_or_empty": engine.get("function_disassembly_failed_or_empty"),
                "export_validation": engine.get("export_validation"),
                "failure_stage": engine.get("failure_stage"),
                "error_type": engine.get("error_type"),
                "error_message": engine.get("error_message"),
                "reason": engine.get("reason"),
                "errors": engine.get("errors"),
                "input_transform": engine.get("input_transform"),
            }
            engine_totals[name][status] += 1
            if name in required and status != "ok":
                errors.append(name + " status is " + status)
            if name not in required and status not in {"not_applicable", "ok"}:
                errors.append(name + " has unexpected status " + status)
        if shard_result is not None and shard_result.get("status") != "ok":
            errors.append("shard result is " + str(shard_result.get("status")))
        if manifest is not None and any(
            engines[name]["status"] not in {"ok", "not_applicable"} for name in engines
        ):
            errors.append("one or more engine statuses are not terminal-success")
        status = "ok" if not errors else "failed"
        rows.append({
            "key": key,
            "version": source.get("version"),
            "version_directory": source.get("version_directory"),
            "build_directory": source.get("build_directory"),
            "source_path": source.get("source_path"),
            "source_sha256": source.get("source_sha256"),
            "input_path": source.get("path"),
            "analysis_lane": source.get("analysis_lane"),
            "normalization": source.get("normalization"),
            "format": source.get("format"),
            "architecture": source.get("architecture"),
            "sha256": source["sha256"],
            "size": source["size"],
            "status": status,
            "errors": errors,
            "required_engines": required,
            "ghidra_input": manifest.get("ghidra_input") if manifest else None,
            "manifest_generated_utc": manifest.get("generated_utc") if manifest else None,
            "manifest_tools": manifest.get("tools") if manifest else None,
            "angr_timeout_seconds": manifest.get("angr_timeout_seconds") if manifest else None,
            "shard_status": shard_result.get("status") if shard_result else None,
            "shard_returncode": shard_result.get("returncode") if shard_result else None,
            "shard_elapsed_seconds": shard_result.get("elapsed_seconds") if shard_result else None,
            "engines": engines,
        })

    failed = sum(row["status"] != "ok" for row in rows)
    report = {
        "schema": 1,
        "generated_utc": datetime.now(timezone.utc).isoformat(),
        "workflow_run_id": str(run_id),
        "head_sha": head_sha,
        "expected_input_count": len(expected),
        "manifest_count": len(manifest_rows),
        "shard_result_count": len(result_rows),
        "summary_file_count": len(summary_files),
        "passed_input_count": len(rows) - failed,
        "failed_input_count": failed,
        "complete": failed == 0 and len(manifest_rows) == len(expected)
                   and len(result_rows) == len(expected)
                   and not manifest_duplicates and not result_duplicates,
        "engine_status_totals": {
            name: dict(sorted(counter.items())) for name, counter in engine_totals.items()
        },
        "duplicate_or_unknown_records": manifest_duplicates + result_duplicates,
        "inputs": rows,
    }
    output_json = Path(output_json)
    output_markdown = Path(output_markdown)
    output_json.parent.mkdir(parents=True, exist_ok=True)
    output_markdown.parent.mkdir(parents=True, exist_ok=True)
    output_json.write_text(json.dumps(report, indent=2, sort_keys=True) + "\n",
                           encoding="utf-8")

    lines = [
        "# AGS decompiler matrix report", "",
        f"- Workflow run: {run_id or 'unknown'}",
        f"- Head SHA: {head_sha or 'unknown'}",
        f"- Expected inputs: {len(expected)}",
        f"- Manifests found: {len(manifest_rows)}",
        f"- Shard results found: {len(result_rows)}",
        f"- Passed inputs: {len(rows) - failed}",
        f"- Failed inputs: {failed}",
        f"- Complete: {'yes' if report['complete'] else 'no'}", "",
        "## Engine status totals", "",
        "| Engine | Status | Inputs |", "|---|---|---:|",
    ]
    for name in ("ghidra", "rizin", "angr"):
        for status, count in sorted(engine_totals[name].items()):
            lines.append(f"| {name} | {status} | {count} |")
    lines += ["", "## Per-input results", "",
              "| Version | Input | Format | Ghidra | Rizin | angr | Gate | SHA-256 |",
              "|---|---|---|---|---|---|---|---|"]
    for row in rows:
        lines.append(
            f"| {row['version']} | {row['source_path']} | {row['format']} "
            f"| {row['engines']['ghidra']['status']} | {row['engines']['rizin']['status']} "
            f"| {row['engines']['angr']['status']} | {row['status']} | {row['sha256']} |"
        )
    if manifest_duplicates or result_duplicates:
        lines += ["", "## Duplicate or unknown records", ""]
        lines.extend(f"- {item}" for item in manifest_duplicates + result_duplicates)
    if failed:
        lines += ["", "## Failure details", ""]
        for row in rows:
            if row["errors"]:
                lines.append(f"- **{row['key']}**: " + "; ".join(row["errors"]))
    output_markdown.write_text("\n".join(lines) + "\n", encoding="utf-8")
    return 0 if report["complete"] else 2


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--inputs", type=Path, required=True,
                        help="staged work/decompiler-inputs/inputs.json")
    parser.add_argument("--results", type=Path, required=True,
                        help="root containing downloaded shard artifacts")
    parser.add_argument("--output-json", type=Path, required=True)
    parser.add_argument("--output-markdown", type=Path, required=True)
    parser.add_argument("--run-id", default=os.environ.get("GITHUB_RUN_ID", ""))
    parser.add_argument("--head-sha", default=os.environ.get("GITHUB_SHA", ""))
    args = parser.parse_args(argv)
    return aggregate(args.inputs, args.results, args.output_json, args.output_markdown,
                     args.run_id, args.head_sha)


if __name__ == "__main__":
    raise SystemExit(main())
