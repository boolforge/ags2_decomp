#!/usr/bin/env python3
"""Validate a tools/sweep.py JSON report for CI.

The checker verifies report integrity and enforces a version-specific acceptance policy
without confusing normalized matches with strict byte-exact matches. A mismatch count is not treated as a build failure unless the caller
supplies --require-zero-mismatches; unfinished versions have known mismatches.
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from collections import Counter

KNOWN_STATUSES = {"match", "mismatch", "not_in_objects", "error"}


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


def validate(
    report: object,
    expected_matches: int | None,
    zero_mismatches: bool,
    expected_total: int | None = None,
    expected_engine_functions: int | None = None,
    min_engine_functions: int | None = None,
    min_bitmatch_exact: int | None = None,
    required_exact_functions: set[str] | None = None,
    expected_bitmatch_exact: int | None = None,
    require_all_strict_exact: bool = False,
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
    checked_count = 0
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
        # Some anchored symbol tables contain zero-width entries for
        # symbols that have no corresponding built object. Preserve these as
        # explicitly unmeasured evidence; never permit a zero-width range to
        # claim a match, mismatch, or execution error.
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
                problems.append(
                    f"duplicate result identity: {name} at {start}-{end}"
                )
            else:
                identities.add(identity)
        if "bitmatch_status" in row:
            checked_count += 1
        if row.get("bitmatch_status") == "exact":
            exact_count += 1
            if isinstance(name, str) and name:
                exact_functions.add(name)
        if not isinstance(status, str) or status not in KNOWN_STATUSES:
            problems.append(f"results[{index}] has unknown status: {status!r}")
        else:
            observed[status] += 1

    declared = {}
    for status in KNOWN_STATUSES:
        value = counts.get(status, 0)
        if not isinstance(value, int) or isinstance(value, bool) or value < 0:
            problems.append(f"counts.{status} must be a non-negative integer")
            continue
        declared[status] = value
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
    declared_checked = report.get("bitmatch_checked")
    if declared_checked != checked_count:
        problems.append(
            f"bitmatch_checked={declared_checked!r}, but results contain "
            f"{checked_count} rows with strict byte verdicts"
        )
    if expected_bitmatch_exact is not None and exact_count != expected_bitmatch_exact:
        problems.append(
            f"expected {expected_bitmatch_exact} strict exact functions, found {exact_count}"
        )
    if min_bitmatch_exact is not None and exact_count < min_bitmatch_exact:
        problems.append(
            f"expected at least {min_bitmatch_exact} strict bitmatches, "
            f"found {exact_count}"
        )
    missing_exact = sorted((required_exact_functions or set()) - exact_functions)
    if missing_exact:
        problems.append("required strict exact functions missing: " + ", ".join(missing_exact))
    engine_functions = report.get("engine_functions")
    if require_all_strict_exact and isinstance(engine_functions, int) and not isinstance(engine_functions, bool):
        if checked_count != engine_functions:
            problems.append(
                f"strict byte verdicts cover {checked_count}/{engine_functions} engine functions"
            )
        if exact_count != engine_functions:
            problems.append(
                f"strict exact coverage is {exact_count}/{engine_functions} engine functions"
            )
    if not isinstance(engine_functions, int) or isinstance(engine_functions, bool):
        problems.append("engine_functions must be an integer")
    elif engine_functions != matches + mismatches:
        problems.append(
            f"engine_functions={engine_functions}, but match+mismatch="
            f"{matches + mismatches}"
        )
    if (
        min_engine_functions is not None
        and isinstance(engine_functions, int)
        and not isinstance(engine_functions, bool)
        and engine_functions < min_engine_functions
    ):
        problems.append(
            f"expected at least {min_engine_functions} engine functions, "
            f"found {engine_functions}"
        )

    if (
        expected_engine_functions is not None
        and isinstance(engine_functions, int)
        and not isinstance(engine_functions, bool)
        and engine_functions != expected_engine_functions
    ):
        problems.append(
            f"expected {expected_engine_functions} engine functions, "
            f"found {engine_functions}"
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
        "bitmatch_checked": checked_count,
        "required_exact_missing": missing_exact,
    }


def _parse_policy_table(text: str) -> tuple[str, dict[str, dict]]:
    """Parse the canonical Markdown gate-policy table."""
    schema = None
    for line in text.splitlines():
        if line.startswith("**Schema:**"):
            schema = line.split("`", 2)[1] if "`" in line else None
            break
    if schema != "ags-engine-gate-policy/v2":
        raise ValueError("unsupported engine gate policy schema")
    table = [line.strip() for line in text.splitlines() if line.strip().startswith("|")]
    if len(table) < 3:
        raise ValueError("engine gate policy Markdown table is missing")
    headers = [cell.strip() for cell in table[0].strip("|").split("|")]
    required_headers = {
        "version", "min_engine_functions", "min_bitmatch_exact",
        "expected_total", "expected_engine_functions", "expected_matches",
        "require_zero_mismatches", "expected_bitmatch_exact",
        "require_all_strict_exact", "required_exact_functions",
    }
    if len(headers) != len(required_headers) or len(headers) != len(set(headers)) or set(headers) != required_headers:
        raise ValueError("engine gate policy Markdown columns do not match schema")
    separators = [cell.strip() for cell in table[1].strip("|").split("|")]
    if len(separators) != len(headers) or any(not re.fullmatch(r":?-{3,}:?", cell) for cell in separators):
        raise ValueError("invalid engine gate policy Markdown table separator")
    policies = {}
    for line in table[2:]:
        cells = [cell.strip() for cell in line.strip("|").split("|")]
        if len(cells) != len(headers):
            raise ValueError("malformed engine gate policy row")
        row = dict(zip(headers, cells))
        version = row.pop("version")
        if not version or version in policies:
            raise ValueError("empty or duplicate engine gate policy version")
        policies[version] = row
    return schema, policies


def load_baseline(manifest_path: str, version: str) -> dict:
    """Load one version's measured acceptance policy from the Markdown manifest."""
    with open(manifest_path, encoding="utf-8") as stream:
        _schema, versions = _parse_policy_table(stream.read())
    if version not in versions:
        raise ValueError(f"no engine gate policy for {version}")
    policy = versions[version]

    def optional_count(key: str, minimum: int = 0):
        raw = policy.get(key, "")
        if raw in ("", "-"):
            return None
        try:
            value = int(raw, 10)
        except ValueError as exc:
            raise ValueError(f"invalid {key} policy for {version}") from exc
        if value < minimum:
            raise ValueError(f"invalid {key} policy for {version}")
        return value

    def optional_bool(key: str) -> bool:
        raw = policy.get(key, "false").lower()
        if raw not in ("true", "false", "", "-"):
            raise ValueError(f"invalid {key} policy for {version}")
        return raw == "true"

    required_raw = policy.get("required_exact_functions", "")
    required = [] if required_raw in ("", "-") else [name.strip() for name in required_raw.split(",")]
    if any(not name for name in required) or len(required) != len(set(required)):
        raise ValueError(f"invalid required_exact_functions policy for {version}")

    return {
        "expected_total": optional_count("expected_total"),
        "expected_engine_functions": optional_count("expected_engine_functions", 1),
        "expected_matches": optional_count("expected_matches"),
        "min_engine_functions": optional_count("min_engine_functions", 1),
        "min_bitmatch_exact": optional_count("min_bitmatch_exact"),
        "expected_bitmatch_exact": optional_count("expected_bitmatch_exact"),
        "require_zero_mismatches": optional_bool("require_zero_mismatches"),
        "require_all_strict_exact": optional_bool("require_all_strict_exact"),
        "required_exact_functions": set(required),
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("report", help="JSON report written by tools/sweep.py")
    parser.add_argument("--expected-total", type=int)
    parser.add_argument("--baseline-manifest")
    parser.add_argument("--version", help="version key in the strict gate baseline manifest")
    parser.add_argument("--expected-engine-functions", type=int)
    parser.add_argument("--min-engine-functions", type=int)
    parser.add_argument("--expected-matches", type=int)
    parser.add_argument("--require-zero-mismatches", action="store_true")
    parser.add_argument("--min-bitmatch-exact", type=int)
    parser.add_argument("--expected-bitmatch-exact", type=int)
    parser.add_argument("--require-all-strict-exact", action="store_true")
    parser.add_argument(
        "--require-exact-functions",
        help="comma-separated function names that must have strict bitmatch_status=exact",
    )
    args = parser.parse_args(argv)
    try:
        with open(args.report, encoding="utf-8") as fh:
            report = json.load(fh)
    except (OSError, json.JSONDecodeError) as exc:
        print(f"ERROR: cannot read sweep report: {exc}", file=sys.stderr)
        return 2

    expected_total = args.expected_total
    expected_engine_functions = args.expected_engine_functions
    expected_matches = args.expected_matches
    zero_mismatches = args.require_zero_mismatches
    min_engine_functions = args.min_engine_functions
    min_bitmatch_exact = args.min_bitmatch_exact
    expected_bitmatch_exact = args.expected_bitmatch_exact
    require_all_strict_exact = args.require_all_strict_exact
    required_exact_functions = {
        name.strip() for name in (args.require_exact_functions or "").split(",") if name.strip()
    }
    if args.baseline_manifest:
        if not args.version:
            print("ERROR: --version is required with --baseline-manifest", file=sys.stderr)
            return 2
        try:
            baseline = load_baseline(args.baseline_manifest, args.version)
        except (OSError, json.JSONDecodeError, ValueError) as exc:
            print(f"ERROR: cannot load engine gate policy: {exc}", file=sys.stderr)
            return 2
        expected_total = expected_total if expected_total is not None else baseline["expected_total"]
        expected_engine_functions = expected_engine_functions if expected_engine_functions is not None else baseline["expected_engine_functions"]
        expected_matches = expected_matches if expected_matches is not None else baseline["expected_matches"]
        min_engine_functions = min_engine_functions if min_engine_functions is not None else baseline["min_engine_functions"]
        min_bitmatch_exact = min_bitmatch_exact if min_bitmatch_exact is not None else baseline["min_bitmatch_exact"]
        expected_bitmatch_exact = expected_bitmatch_exact if expected_bitmatch_exact is not None else baseline["expected_bitmatch_exact"]
        zero_mismatches = zero_mismatches or baseline["require_zero_mismatches"]
        require_all_strict_exact = require_all_strict_exact or baseline["require_all_strict_exact"]
        required_exact_functions.update(baseline["required_exact_functions"])

    problems, summary = validate(
        report,
        expected_matches,
        zero_mismatches,
        expected_total,
        expected_engine_functions,
        min_engine_functions,
        min_bitmatch_exact,
        required_exact_functions,
        expected_bitmatch_exact,
        require_all_strict_exact,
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
