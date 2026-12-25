#!/usr/bin/env python3
"""Run the pinned DJGPP libc provenance audit across every engine tree.

This is deliberately independent of the per-version build gate: all checked-in
agsNNN trees are audited, including versions that do not yet have a runnable
engine build or a strict bitmatch target manifest.
"""
import argparse
import json
import re
import sys
from pathlib import Path

try:
    from .audit_djgpp_libc import audit
except ImportError:  # direct script execution from tools/
    from audit_djgpp_libc import audit


def discover_versions(repo_root):
    root = Path(repo_root).resolve()
    versions = []
    for path in root.iterdir():
        if not path.is_dir() or not re.fullmatch(r"ags\d{3}", path.name):
            continue
        if (path / "orig").is_dir() or (path / "src").is_dir() or (path / "deps").is_dir():
            versions.append(path.name[3:])
    return sorted(versions, key=lambda value: int(value))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", default=".")
    parser.add_argument("--toolchain", default="/opt/djgpp")
    parser.add_argument("--doswork", default="/tmp/doswork")
    parser.add_argument("--output", required=True)
    parser.add_argument("--djgpp-source-root", default=None)
    args = parser.parse_args()

    repo = Path(args.repo_root).resolve()
    output = Path(args.output)
    output.parent.mkdir(parents=True, exist_ok=True)
    versions = discover_versions(repo)
    if not versions:
        parser.error("no agsNNN engine directories found")

    results = []
    failures = []
    per_version_dir = output.parent / (output.stem + "_versions")
    per_version_dir.mkdir(parents=True, exist_ok=True)
    for version in versions:
        tag = "ags" + version
        target = per_version_dir / (tag + ".json")
        try:
            result = audit(version, repo, args.toolchain, args.doswork, target,
                           djgpp_source_root=args.djgpp_source_root)
            results.append(result)
        except Exception as exc:
            failure = {"version": tag, "error_type": type(exc).__name__,
                       "error": str(exc)}
            failures.append(failure)
            print("[djgpp-libc] FAILED %s: %s" % (tag, exc), file=sys.stderr)

    totals = {}
    count_fields = (
        "archive_member_count",
        "archive_defined_symbol_count",
        "external_report_target_count",
        "libc_candidate_count",
        "exact_instruction_candidate_count",
        "archive_member_and_symbol_verified_count",
        "exact_and_archive_verified_count",
        "engine_export_names",
        "engine_exports_also_defined_in_libc_count",
    )
    for field in count_fields:
        values = [int(item.get(field) or 0) for item in results]
        # The same pinned archive is examined for every version; do not
        # multiply its inventory size by the number of AGS trees.
        if field in {"archive_member_count", "archive_defined_member_count",
                     "archive_defined_symbol_count"}:
            totals[field] = max(values, default=0)
        else:
            totals[field] = sum(values)

    report = {
        "schema_version": 1,
        "scope": "all checked-in agsNNN engine directories",
        "djgpp_runtime_source_root": args.djgpp_source_root,
        "discovered_versions": ["ags" + value for value in versions],
        "audited_versions": [item["version"] for item in results],
        "failed_versions": failures,
        "version_count": len(versions),
        "audited_version_count": len(results),
        "failed_version_count": len(failures),
        "libc_archive_sha256_by_version": {
            item["version"]: item["libc_archive_sha256"] for item in results
        },
        "totals": totals,
        "versions": results,
        "notes": [
            "All versions are checked against the same checksum-pinned DJGPP libc.a.",
            "Missing per-version external reports yield zero candidates, not an inferred absence of libc use.",
            "Archive attribution is provenance evidence, not proof of final linked-image byte identity.",
            "Source mentions are search hits, not proof of an implementation.",
            "Strict relocation-aware bitmatching remains the authority for function-byte equality.",
        ],
    }
    output.write_text(json.dumps(report, indent=2, sort_keys=True) + "\n",
                      encoding="utf-8")
    print("[djgpp-libc] audited=%d/%d failed=%d candidates=%d verified=%d" % (
        len(results), len(versions), len(failures),
        totals["libc_candidate_count"],
        totals["archive_member_and_symbol_verified_count"],
    ))
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
