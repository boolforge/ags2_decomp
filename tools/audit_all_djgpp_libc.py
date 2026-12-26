#!/usr/bin/env python3
"""Run the pinned DJGPP libc provenance audit across every engine tree.

This is deliberately independent of the per-version build gate: all checked-in
agsNNN trees are audited, including versions that do not yet have a runnable
engine build or a strict bitmatch target manifest.
"""
import argparse
from concurrent.futures import ThreadPoolExecutor, as_completed
import json
import re
import subprocess
import os
import sys
from pathlib import Path

try:
    from .audit_djgpp_libc import audit, find_libc_archive
except ImportError:  # direct script execution from tools/
    from audit_djgpp_libc import audit, find_libc_archive


def discover_versions(repo_root):
    root = Path(repo_root).resolve()
    versions = []
    for path in root.iterdir():
        if not path.is_dir() or not re.fullmatch(r"ags\d{3}", path.name):
            continue
        if (path / "orig").is_dir() or (path / "src").is_dir() or (path / "deps").is_dir():
            versions.append(path.name[3:])
    return sorted(versions, key=lambda value: int(value))


def build_metadata_declares_symbol_donor(build_metadata):
    """Return True when BUILD.md says the image is only a symbol-map donor."""
    path = Path(build_metadata)
    try:
        content = path.read_text(encoding="utf-8", errors="replace")
    except OSError:
        return False
    return bool(re.search(
        r"(?im)^\s*This directory holds no engine binary\b", content
    ))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", default=".")
    parser.add_argument("--toolchain", default="/opt/djgpp")
    parser.add_argument("--doswork", default="/tmp/doswork")
    parser.add_argument("--output", required=True)
    parser.add_argument("--djgpp-source-root", default=None)
    parser.add_argument("--workers", type=int, default=2, help="bounded parallel version audits (1-4; default: 2)")
    parser.add_argument("--resolver-timeout", type=int, default=240, help="per-version external resolver timeout in seconds")
    args = parser.parse_args()
    if not 1 <= args.workers <= 4:
        parser.error("--workers must be between 1 and 4")
    if args.resolver_timeout < 30:
        parser.error("--resolver-timeout must be at least 30 seconds")

    repo = Path(args.repo_root).resolve()
    output = Path(args.output)
    output.parent.mkdir(parents=True, exist_ok=True)
    versions = discover_versions(repo)
    if not versions:
        parser.error("no agsNNN engine directories found")

    results = []
    failures = []
    resolver_failures = []
    per_version_dir = output.parent / (output.stem + "_versions")
    per_version_dir.mkdir(parents=True, exist_ok=True)
    libc_archive = find_libc_archive(args.toolchain)
    resolver_cache = output.parent / "resolve_externals_cache"
    resolver_cache.mkdir(parents=True, exist_ok=True)
    def process_version(version):
        tag = "ags" + version
        target = per_version_dir / (tag + ".json")
        image = repo / tag / "orig" / "ac.coff"
        symbols = repo / tag / "orig" / "ac_symbols.txt"
        build_metadata = repo / tag / "orig" / "BUILD.md"
        symbol_map_donor_only = (
            image.is_file() and build_metadata_declares_symbol_donor(build_metadata)
        )
        # Donor images still contain code and can be analyzed for donor call-target
        # evidence. Their results are labelled separately, never presented as proof
        # that this tree contains the release's shipped engine executable.
        resolver_image_eligible = image.is_file()
        existing_report = repo / tag / "orig" / "externals_report.json"
        report_override = existing_report if existing_report.is_file() else None
        report_origin = "existing" if report_override else "not_available"
        resolver_failure = None
        if report_override is None and resolver_image_eligible and symbols.is_file():
            generated_report = per_version_dir / (tag + "_resolved_externals.json")
            env = os.environ.copy()
            # Per-version namespaces prevent concurrent cache writers colliding.
            env["RESOLVE_CACHE"] = str(resolver_cache / tag)
            command = [
                sys.executable, str(repo / "tools" / "resolve_externals.py"),
                "--image", str(image), "--symbols", str(symbols),
                "--candidate", str(libc_archive),
                "--type-archive", str(libc_archive),
                "--report", str(generated_report), "--quiet",
            ]
            try:
                completed = subprocess.run(
                    command, cwd=str(repo), env=env, text=True,
                    stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                    timeout=args.resolver_timeout,
                )
                if completed.returncode != 0 or not generated_report.is_file():
                    raise RuntimeError(
                        "resolve_externals exit=%d stderr=%s stdout=%s" % (
                            completed.returncode, completed.stderr[-2000:],
                            completed.stdout[-1000:]))
                report_override = generated_report
                report_origin = (
                    "generated_donor_image_call_target_sweep" if symbol_map_donor_only
                    else "generated_libc_call_target_sweep"
                )
            except Exception as exc:
                resolver_failure = {
                    "version": tag, "error_type": type(exc).__name__,
                    "error": str(exc),
                }
                report_origin = "resolver_failed"
        elif report_override is None:
            report_origin = "no_original_image_or_symbols"
        try:
            result = audit(
                version, repo, args.toolchain, args.doswork, target,
                djgpp_source_root=args.djgpp_source_root,
                report_override=report_override,
            )
            result["external_report_origin"] = report_origin
            result["coverage_status"] = (
                "generated_donor_image_call_target_sweep" if report_origin == "generated_donor_image_call_target_sweep" else
                "generated_libc_call_target_sweep" if report_origin == "generated_libc_call_target_sweep" else
                "resolver_failed" if report_origin == "resolver_failed" else
                "existing_report_symbol_map_donor" if report_origin == "existing" and symbol_map_donor_only else
                "existing_report" if report_origin == "existing" else
                "no_original_image_or_symbols"
            )
            result["original_image_available"] = image.is_file()
            result["original_engine_binary_available"] = image.is_file() and not symbol_map_donor_only
            result["engine_image_usable"] = image.is_file() and not symbol_map_donor_only
            result["resolver_image_analyzed"] = bool(
                image.is_file() and symbols.is_file() and report_override is not None
                and report_origin in ("generated_libc_call_target_sweep",
                                      "generated_donor_image_call_target_sweep", "existing")
            )
            result["original_image_role"] = (
                "symbol_map_donor" if symbol_map_donor_only else
                "engine_image" if image.is_file() else "missing"
            )
            result["resolver_image_role"] = result["original_image_role"]
            result["original_symbol_map_available"] = symbols.is_file()
            return result, None, resolver_failure
        except Exception as exc:
            failure = {"version": tag, "error_type": type(exc).__name__,
                       "error": str(exc)}
            return None, failure, resolver_failure

    with ThreadPoolExecutor(max_workers=args.workers) as pool:
        futures = {pool.submit(process_version, version): version for version in versions}
        for future in as_completed(futures):
            version = futures[future]
            try:
                result, failure, resolver_failure = future.result()
            except Exception as exc:
                result, failure, resolver_failure = None, {
                    "version": "ags" + version, "error_type": type(exc).__name__,
                    "error": str(exc),
                }, None
            if result is not None:
                results.append(result)
            if failure is not None:
                failures.append(failure)
                print("[djgpp-libc] FAILED %s: %s" % (failure["version"], failure["error"]),
                      file=sys.stderr, flush=True)
            if resolver_failure is not None:
                resolver_failures.append(resolver_failure)
                print("[djgpp-libc] RESOLVER FAILED %s: %s" % (
                    resolver_failure["version"], resolver_failure["error"]),
                    file=sys.stderr, flush=True)
            status = "ok" if result is not None else "failed"
            print("[djgpp-libc] completed %s (%s)" % ("ags" + version, status),
                  flush=True)

    results.sort(key=lambda item: int(item["version"].replace("ags", "")))
    failures.sort(key=lambda item: item["version"])
    resolver_failures.sort(key=lambda item: item["version"])

    totals = {}
    count_fields = (
        "archive_member_count",
        "archive_defined_member_count",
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
        "resolver_failures": resolver_failures,
        "version_count": len(versions),
        "audited_version_count": len(results),
        "failed_version_count": len(failures),
        "resolver_failure_count": len(resolver_failures),
        "resolver_workers": args.workers,
        "resolver_timeout_seconds": args.resolver_timeout,
        "versions_with_original_image": sum(bool(item.get("original_image_available")) for item in results),
        "versions_with_external_report": sum(bool(item.get("external_report_present")) for item in results),
        "versions_with_generated_external_report": sum(item.get("external_report_origin") == "generated_libc_call_target_sweep" for item in results),
        "reference_libc_archive_sha256_by_version": {
            item["version"]: item["libc_archive_sha256"] for item in results
        },
        "totals": totals,
        "versions": results,
        "notes": [
            "All versions are checked against the same checksum-pinned external reference libc.a; this is not a per-version original-library fingerprint.",
            "Missing per-version external reports yield zero candidates, not an inferred absence of libc use.",
            "A BUILD.md declaration that an image is a symbol-map donor is retained as a role distinction; donor call-target analysis is reported separately and is not proof of a shipped target engine binary.",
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
    return 1 if failures or resolver_failures else 0


if __name__ == "__main__":
    sys.exit(main())
