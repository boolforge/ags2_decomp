#!/usr/bin/env python3
"""Validate a tools/sweep.py JSON report against a declarative version policy.

The report schema and validation logic are shared by every engine version.
Version-specific expectations live in config/engine_gate_baselines.json.
"""

from __future__ import annotations

import argparse
import json
import sys
from collections import Counter
from pathlib import Path

KNOWN_STATUSES = {"match", "mismatch", "not_in_objects", "error"}
POLICY_KEYS = {
    "expected_total",
    "expected_engine_functions",
    "min_engine_functions",
    "expected_matches",
    "require_zero_mismatches",
    "min_bitmatch_exact",
    "require_exact_functions",
}


def parse_offset(value):
    if isinstance(value, bool):
        return None
    if isinstance(value, int):
        return value if value >= 0 else None
    if isinstance(value, str):
        try:
            offset = int(value, 10)
        except ValueError:
            return None
        return offset if offset >= 0 else None
    return None


def load_baseline(path: str | Path, version: str) -> dict:
    """Load and validate one version's policy from the baseline manifest."""
    with open(path, encoding="utf-8") as fh:
        manifest = json.load(fh)
    if not isinstance(manifest, dict) or manifest.get("schema_version") != 1:
        raise ValueError("baseline manifest must be an object with schema_version=1")
    versions = manifest.get("versions")
    if not isinstance(versions, dict):
        raise ValueError("baseline manifest versions must be an object")
    policy = versions.get(version)
    if not isinstance(policy, dict):
        raise ValueError(f"no gate policy declared for AGS {version}")
    unknown = set(policy) - POLICY_KEYS
    if unknown:
        raise ValueError("unknown policy key(s): " + ", ".join(sorted(unknown)))
    for key in POLICY_KEYS - {"require_zero_mismatches", "require_exact_functions"}:
        if key in policy and (
            not isinstance(policy[key], int)
            or isinstance(policy[key], bool)
            or policy[key] < 0
        ):
            raise ValueError(f"{version}.{key} must be a non-negative integer")
    if "require_zero_mismatches" in policy and not isinstance(
        policy["require_zero_mismatches"], bool
    ):
        raise ValueError(f"{version}.require_zero_mismatches must be boolean")
    names = policy.get("require_exact_functions", [])
    if not isinstance(names, list) or any(
        not isinstance(name, str) or not name.strip() for name in names
    ):
        raise ValueError(f"{version}.require_exact_functions must be an array of names")
    if len(names) != len(set(names)):
        raise ValueError(f"{version}.require_exact_functions contains duplicates")
    return policy


def validate(
    report: object,
    expected_matches: int | None,
    zero_mismatches: bool,
    expected_total: int | None = None,
    expected_engine_functions: int | None = None,
    min_engine_functions: int | None = None,
    min_bitmatch_exact: int | None = None,
    required_exact_functions: set[str] | None = None,
):
    problems = []
    if not isinstance(report, dict):
        return ["report root must be a JSON object"], {}

    results = report.get("results")
    counts = report.get("counts")
    if not isinstance(results, list):
        return ["results must be a JSON array"], {}
    if not isinstance(counts, dict):
        return ["counts must be a JSON object"], {}

    observed = Counter()
    identities = set()
    exact_functions = set()
    exact_count = 0
    for index, row in enumerate(results):
        if not isinstance(row, dict):
            problems.append(f"results[{index}] must be a JSON object")
            continue
        name = row.get("name")
        status = row.get("status")
        if not isinstance(name, str) or not name:
            problems.append(f"results[{index}].name must be a non-empty string")
        start = parse_offset(row.get("start"))
        end = parse_offset(row.get("end"))
        valid_zero_width_missing = (
            start is not None and end is not None
            and start == end and status == "not_in_objects"
        )
        if (
            start is None or end is None or end < start
            or (end == start and not valid_zero_width_missing)
        ):
            problems.append(
                f"results[{index}].start/end must be non-negative offsets "
                "with end > start, except zero-width not_in_objects anchors"
            )
        elif isinstance(name, str) and name:
            identity = (name, start, end)
            if identity in identities:
                problems.append(f"duplicate result identity: {name} at {start}-{end}")
            else:
                identities.add(identity)
        if row.get("bitmatch_status") == "exact":
            exact_count += 1
            if isinstance(name, str) and name:
                exact_functions.add(name)
        if not isinstance(status, str) or status not in KNOWN_STATUSES:
            problems.append(f"results[{index}] has unknown status: {status!r}")
        else:
            observed[status] += 1

    for status in KNOWN_STATUSES:
        value = counts.get(status, 0)
        if not isinstance(value, int) or isinstance(value, bool) or value < 0:
            problems.append(f"counts.{status} must be a non-negative integer")
            continue
        if value != observed[status]:
            problems.append(
                f"counts.{status}={value}, but results contain {observed[status]}"
            )

    total = report.get("total")
    if not isinstance(total, int) or isinstance(total, bool) or total < 0:
        problems.append("total must be a non-negative integer")
    elif total != len(results):
        problems.append(f"total={total}, but results contain {len(results)} rows")
    elif expected_total is not None and total != expected_total:
        problems.append(f"expected {expected_total} total symbols, found {total}")

    matches = observed["match"]
    mismatches = observed["mismatch"]
    declared_exact = report.get("bitmatch_exact")
    if declared_exact is not None and declared_exact != exact_count:
        problems.append(
            f"bitmatch_exact={declared_exact}, but results contain "
            f"{exact_count} strict exact rows"
        )
    if min_bitmatch_exact is not None and exact_count < min_bitmatch_exact:
        problems.append(
            f"expected at least {min_bitmatch_exact} strict bitmatches, found {exact_count}"
        )
    missing_exact = sorted((required_exact_functions or set()) - exact_functions)
    if missing_exact:
        problems.append("required strict exact functions missing: " + ", ".join(missing_exact))
    engine_functions = report.get("engine_functions")
    if not isinstance(engine_functions, int) or isinstance(engine_functions, bool):
        problems.append("engine_functions must be an integer")
    elif engine_functions != matches + mismatches:
        problems.append(
            f"engine_functions={engine_functions}, but match+mismatch={matches + mismatches}"
        )
    if (
        min_engine_functions is not None
        and isinstance(engine_functions, int)
        and not isinstance(engine_functions, bool)
        and engine_functions < min_engine_functions
    ):
        problems.append(
            f"expected at least {min_engine_functions} engine functions, found {engine_functions}"
        )
    if (
        expected_engine_functions is not None
        and isinstance(engine_functions, int)
        and not isinstance(engine_functions, bool)
        and engine_functions != expected_engine_functions
    ):
        problems.append(
            f"expected {expected_engine_functions} engine functions, found {engine_functions}"
        )
    if observed["error"]:
        problems.append(f"sweep contains {observed['error']} error result(s)")
    if expected_matches is not None and matches != expected_matches:
        problems.append(f"expected {expected_matches} matches, found {matches}")
    if zero_mismatches and mismatches:
        problems.append(f"expected zero mismatches, found {mismatches}")

    return problems, {
        "matches": matches,
        "mismatches": mismatches,
        "not_in_objects": observed["not_in_objects"],
        "errors": observed["error"],
        "engine_functions": engine_functions,
        "total": len(results),
        "bitmatch_exact": exact_count,
        "required_exact_missing": missing_exact,
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("report", help="JSON report written by tools/sweep.py")
    parser.add_argument("--baseline-manifest", help="JSON file containing per-version gate policy")
    parser.add_argument("--version", help="AGS version key in the baseline manifest, e.g. 2.06")
    parser.add_argument("--expected-total", type=int)
    parser.add_argument("--expected-engine-functions", type=int)
    parser.add_argument("--min-engine-functions", type=int)
    parser.add_argument("--expected-matches", type=int)
    parser.add_argument("--require-zero-mismatches", action="store_true")
    parser.add_argument("--min-bitmatch-exact", type=int)
    parser.add_argument(
        "--require-exact-functions",
        help="comma-separated function names that must have strict bitmatch_status=exact",
    )
    args = parser.parse_args(argv)

    policy = {}
    if args.baseline_manifest:
        if not args.version:
            parser.error("--version is required with --baseline-manifest")
        try:
            policy = load_baseline(args.baseline_manifest, args.version)
        except (OSError, json.JSONDecodeError, ValueError) as exc:
            print(f"ERROR: cannot load gate baseline: {exc}", file=sys.stderr)
            return 2
    elif args.version:
        parser.error("--version requires --baseline-manifest")

    try:
        with open(args.report, encoding="utf-8") as fh:
            report = json.load(fh)
    except (OSError, json.JSONDecodeError) as exc:
        print(f"ERROR: cannot read sweep report: {exc}", file=sys.stderr)
        return 2

    required = set(policy.get("require_exact_functions", []))
    if args.require_exact_functions:
        required.update(
            name.strip() for name in args.require_exact_functions.split(",") if name.strip()
        )
    problems, summary = validate(
        report,
        args.expected_matches if args.expected_matches is not None else policy.get("expected_matches"),
        args.require_zero_mismatches or policy.get("require_zero_mismatches", False),
        args.expected_total if args.expected_total is not None else policy.get("expected_total"),
        args.expected_engine_functions if args.expected_engine_functions is not None else policy.get("expected_engine_functions"),
        args.min_engine_functions if args.min_engine_functions is not None else policy.get("min_engine_functions"),
        args.min_bitmatch_exact if args.min_bitmatch_exact is not None else policy.get("min_bitmatch_exact"),
        required,
    )
    if problems:
        for problem in problems:
            print(f"FAIL: {problem}", file=sys.stderr)
        if summary:
            print(f"observed: {json.dumps(summary, sort_keys=True)}", file=sys.stderr)
        return 1
    print(f"OK: {json.dumps(summary, sort_keys=True)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
