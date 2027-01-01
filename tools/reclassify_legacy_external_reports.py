#!/usr/bin/env python3
"""Split legacy external-symbol reports into exact evidence and heuristic candidates."""
from __future__ import annotations

import argparse
import json
from pathlib import Path

try:
    from .match_archive_externals import is_exact_match_kind
except ImportError:
    from match_archive_externals import is_exact_match_kind


def reclassify(report: dict) -> tuple[dict, bool]:
    if (report.get('classification_schema') == 'ags-external-match-classification/v1'
            and 'candidate_targets' in report and 'candidate_count' in report):
        return report, False
    exact = []
    candidates = []
    for original in report.get('targets', []):
        row = dict(original)
        evidence = dict(row.get('evidence') or {})
        kind = evidence.get('match_kind', '')
        if is_exact_match_kind(kind):
            row['status'] = 'resolved'
            row['confidence'] = 1.0
            evidence['mode'] = 'exact'
            exact.append({**row, 'evidence': evidence})
        else:
            row['status'] = 'candidate'
            row['confidence'] = None
            evidence['mode'] = 'heuristic'
            candidates.append({**row, 'evidence': evidence})
    report['classification_schema'] = 'ags-external-match-classification/v1'
    report['legacy_provenance_status'] = (
        'unverified: original report lacks archive-member SHA-256 and exact source-tree fingerprints'
    )
    report['legacy_sources'] = report.get('sources', [])
    report['sources'] = []
    report['targets'] = sorted(exact, key=lambda row: (row.get('target', 0), row.get('resolved_name', '')))
    report['candidate_targets'] = sorted(candidates, key=lambda row: (row.get('target', 0), row.get('resolved_name', '')))
    report['resolved_count'] = len(exact)
    report['candidate_count'] = len(candidates)
    return report, True


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('reports', nargs='+', type=Path)
    args = parser.parse_args(argv)
    for path in args.reports:
        report = json.loads(path.read_text(encoding='utf-8'))
        report, changed = reclassify(report)
        if changed:
            path.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
        exact_count = report.get('resolved_count', 0)
        candidate_count = report.get('candidate_count', 0)
        print(f"{path}: exact={exact_count} candidates={candidate_count} changed={changed}")
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
