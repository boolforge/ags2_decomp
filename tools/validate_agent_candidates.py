#!/usr/bin/env python3
"""Validate model drafts twice against the pinned compiler and instruction oracle.

Accepted candidates are applied to this disposable workflow checkout only after
two isolated builds produce the same exact instruction match. The script emits
machine-readable acceptance/rejection records; it never creates commits or PRs.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import sys
from pathlib import Path

import validate_source_patch as guard


def locate_source(version_root: Path, symbol: str):
    matches = []
    for path in sorted((version_root / "src").rglob("*")):
        if not path.is_file() or path.suffix.lower() not in (".c", ".cc", ".cpp", ".h", ".hpp"):
            continue
        try:
            text = path.read_text(encoding="latin-1")
            if len(guard.find_definitions(text, symbol)) == 1:
                matches.append(path)
        except (OSError, ValueError):
            continue
    return matches


def normalized_verdict(report: dict, symbol: str):
    rows = [x for x in report.get("results", [])
            if isinstance(x, dict) and x.get("name") == symbol]
    if len(rows) != 1 or rows[0].get("status") != "match":
        raise RuntimeError("oracle did not produce exactly one match")
    row = rows[0]
    return {key: row.get(key) for key in
            ("name", "start", "end", "status", "target_insns",
             "object_insns", "target_bytes", "object_bytes")}


def apply_candidate(source: Path, symbol: str, candidate: Path):
    original = source.read_text(encoding="latin-1")
    spans = guard.find_definitions(original, symbol)
    replacement = candidate.read_text(encoding="latin-1").strip()
    if len(spans) != 1 or len(guard.find_definitions(replacement, symbol)) != 1:
        raise ValueError("source/candidate must each contain exactly one target definition")
    start, end = spans[0]
    updated = original[:start] + replacement + "\n" + original[end:]
    source.write_text(updated, encoding="latin-1")
    return hashlib.sha256(updated.encode("latin-1")).hexdigest()


def validate_one(repo: Path, version: str, candidate: Path,
                 toolchain: Path, dosbox: Path, output: Path,
                 timeout: float = 420.0):
    symbol = candidate.stem
    if not re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*", symbol):
        raise ValueError("candidate filename is not a valid C identifier")
    version_root = repo / ("ags" + "".join(ch for ch in version if ch.isdigit()))
    sources = locate_source(version_root, symbol)
    if len(sources) != 1:
        raise ValueError("expected exactly one source file defining the symbol; found %d" % len(sources))
    source = sources[0]
    relative = source.relative_to(version_root).as_posix()
    before = hashlib.sha256(source.read_bytes()).hexdigest()
    oracle = [
        sys.executable, "tools/candidate_oracle.py",
        "--repo-root", "{repo_root}", "--version", "{version}",
        "--symbol", "{symbol}", "--report", "{report}",
        "--toolchain", str(toolchain), "--dosbox", str(dosbox),
    ]
    first = guard.validate(repo, version, symbol, relative, candidate, oracle,
                           timeout, before)
    second = guard.validate(repo, version, symbol, relative, candidate, oracle,
                            timeout, before)
    v1 = normalized_verdict(first["oracle_report"], symbol)
    v2 = normalized_verdict(second["oracle_report"], symbol)
    if v1 != v2:
        raise RuntimeError("independent clean builds produced nondeterministic oracle results")
    after = apply_candidate(source, symbol, candidate)
    record = {
        "schema": 1, "version": version, "symbol": symbol,
        "source_file": relative, "source_sha256_before": before,
        "source_sha256_after": after,
        "candidate_sha256": hashlib.sha256(candidate.read_bytes()).hexdigest(),
        "status": "accepted", "repeatable_verdict": v1,
        "oracle_runs": 2,
    }
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text(json.dumps(record, indent=2) + "\n", encoding="utf-8")
    return record


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--repo-root", type=Path, default=Path.cwd())
    p.add_argument("--version", required=True)
    p.add_argument("--candidates", type=Path, required=True)
    p.add_argument("--toolchain", type=Path, required=True)
    p.add_argument("--dosbox", type=Path, required=True)
    p.add_argument("--output", type=Path, required=True)
    p.add_argument("--limit", type=int, default=1)
    a = p.parse_args(argv)
    if a.limit < 1 or a.limit > 4:
        p.error("limit must be between 1 and 4")
    files = sorted(a.candidates.rglob("*.c"), key=lambda path: (path.stem, path.parent.name))[:a.limit]
    accepted, rejected = [], []
    accepted_symbols = set()
    for candidate in files:
        if candidate.stem in accepted_symbols:
            rejected.append({"candidate": str(candidate.relative_to(a.candidates)),
                             "status": "skipped_duplicate_symbol",
                             "reason": "an earlier provider candidate already matched"})
            continue
        try:
            rec = validate_one(a.repo_root.resolve(), a.version, candidate,
                               a.toolchain, a.dosbox,
                               a.output / (candidate.stem + ".json"))
            accepted.append(rec)
            accepted_symbols.add(candidate.stem)
        except Exception as exc:
            rejected.append({"candidate": str(candidate.relative_to(a.candidates)),
                             "status": "rejected_or_inconclusive",
                             "reason": str(exc)})
    a.output.mkdir(parents=True, exist_ok=True)
    summary = {"schema": 1, "version": a.version,
               "accepted": accepted, "rejected": rejected}
    (a.output / "summary.json").write_text(
        json.dumps(summary, indent=2) + "\n", encoding="utf-8")
    print("candidate validation: accepted=%d rejected_or_inconclusive=%d" %
          (len(accepted), len(rejected)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
