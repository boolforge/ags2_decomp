#!/usr/bin/env python3
"""Verify that exact external-symbol claims are tied to the original image,
candidate archive/object bytes, and the precise source/toolchain provenance.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

try:
    from .match_archive_externals import fingerprint_source_tree, is_exact_match_kind, parse_ar, sha256_bytes, sha256_file
except ImportError:
    from match_archive_externals import fingerprint_source_tree, is_exact_match_kind, parse_ar, sha256_bytes, sha256_file


def audit_report(report: dict) -> tuple[list[str], dict]:
    issues = []
    if report.get('provenance_schema') != 'ags-externals-provenance/v1':
        issues.append('missing or unsupported external provenance schema')
    if report.get('classification_schema') != 'ags-external-match-classification/v1':
        issues.append('missing or unsupported exact-versus-heuristic classification schema')
    targets = report.get('targets')
    if not isinstance(targets, list):
        return issues + ['targets must be an array'], {}
    if report.get('resolved_count') != len(targets):
        issues.append('resolved_count does not equal target count')

    original = Path(str(report.get('orig_coff', '')))
    if not original.is_file():
        issues.append(f'original COFF is unavailable: {original}')
    elif sha256_file(original) != report.get('orig_sha256'):
        issues.append('original COFF SHA-256 does not match the report')

    build = report.get('build_provenance') or {}
    for field in ('source_version', 'source_commit', 'toolchain_id'):
        if not isinstance(build.get(field), str) or not build[field].strip():
            issues.append(f'missing build provenance field: {field}')
    dependency_manifest = build.get('dependency_manifest')
    if not isinstance(dependency_manifest, dict):
        issues.append('missing dependency-version manifest fingerprint')
    else:
        manifest_path = Path(str(dependency_manifest.get('path', '')))
        if not manifest_path.is_file():
            issues.append(f'dependency-version manifest is unavailable: {manifest_path}')
        elif sha256_file(manifest_path) != dependency_manifest.get('sha256'):
            issues.append('dependency-version manifest SHA-256 does not match the report')

    source_roots = build.get('source_roots')
    if not isinstance(source_roots, list) or not source_roots:
        issues.append('no source-root fingerprints were recorded')
    else:
        for index, expected in enumerate(source_roots):
            root = Path(str(expected.get('path', '')))
            if not root.is_dir():
                issues.append(f'source root {index} is unavailable: {root}')
                continue
            actual = fingerprint_source_tree(root)
            if actual['sha256'] != expected.get('sha256') or actual['file_count'] != expected.get('file_count'):
                issues.append(f'source root {index} fingerprint mismatch: {root}')

    provenance = report.get('source_provenance')
    if not isinstance(provenance, list) or not provenance:
        issues.append('no archive/object source provenance was recorded')
        provenance = []
    source_members = {}
    source_labels = set()
    for index, source in enumerate(provenance):
        label = source.get('label')
        if not isinstance(label, str) or not label:
            issues.append(f'source_provenance[{index}] has no label')
            continue
        if label in source_labels:
            issues.append(f'duplicate source label: {label}')
        source_labels.add(label)
        kind = source.get('kind')
        source_path = Path(str(source.get('path', '')))
        if kind == 'archive':
            if not source_path.is_file():
                issues.append(f'archive is unavailable: {source_path}')
                continue
            archive_bytes = source_path.read_bytes()
            if sha256_bytes(archive_bytes) != source.get('sha256') or len(archive_bytes) != source.get('size_bytes'):
                issues.append(f'archive fingerprint mismatch: {source_path}')
                continue
            try:
                members = parse_ar(source_path)
            except (OSError, ValueError) as exc:
                issues.append(f'cannot parse archive {source_path}: {exc}')
                continue
            source_members[label] = {name: sha256_bytes(data) for name, data in members}
            if len(members) != source.get('member_count'):
                issues.append(f'archive member count mismatch: {source_path}')
        elif kind == 'object_directory':
            if not source_path.is_dir():
                issues.append(f'object directory is unavailable: {source_path}')
                continue
            actual_files = []
            members = {}
            for expected_file in source.get('files', []):
                object_path = source_path / str(expected_file.get('name', ''))
                if not object_path.is_file():
                    issues.append(f'object member is unavailable: {object_path}')
                    continue
                digest = sha256_file(object_path)
                size = object_path.stat().st_size
                if digest != expected_file.get('sha256') or size != expected_file.get('size_bytes'):
                    issues.append(f'object member fingerprint mismatch: {object_path}')
                members[object_path.name] = digest
                actual_files.append({'name': object_path.name, 'size_bytes': size, 'sha256': digest})
            tree_digest = sha256_bytes(b''.join(item['name'].encode('utf-8') + b'\\0' + bytes.fromhex(item['sha256']) for item in actual_files))
            if tree_digest != source.get('sha256') or len(actual_files) != source.get('file_count'):
                issues.append(f'object-directory fingerprint mismatch: {source_path}')
            source_members[label] = members
        else:
            issues.append(f'unknown source kind for {label}: {kind!r}')

    candidate_targets = report.get('candidate_targets', [])
    if not isinstance(candidate_targets, list):
        issues.append('candidate_targets must be an array')
        candidate_targets = []
    if report.get('candidate_count', 0) != len(candidate_targets):
        issues.append('candidate_count does not equal candidate target count')
    exact_names = {row.get('resolved_name') for row in targets}
    for index, candidate in enumerate(candidate_targets):
        evidence = candidate.get('evidence') or {}
        if candidate.get('status') != 'candidate' or evidence.get('mode') != 'heuristic':
            issues.append(f'candidate row {index} is incorrectly labelled as exact/resolved')
        if candidate.get('resolved_name') in exact_names:
            issues.append(f'candidate row {index} duplicates an exact symbol name')

    seen_targets = set()
    for index, target in enumerate(targets):
        name = target.get('resolved_name')
        identity = (name, target.get('target'))
        if identity in seen_targets:
            issues.append(f'duplicate external target at row {index}: {identity}')
        seen_targets.add(identity)
        evidence = target.get('evidence') or {}
        if (target.get('status') != 'resolved' or target.get('confidence') != 1.0
                or evidence.get('mode') != 'exact'
                or not is_exact_match_kind(evidence.get('match_kind', ''))):
            issues.append(f'target row {index} is not an allowed exact confidence-1 resolution')
        label = evidence.get('source')
        member = evidence.get('member')
        expected_hash = evidence.get('member_sha256')
        if label not in source_members:
            issues.append(f'target row {index} refers to unknown source label: {label!r}')
        elif not isinstance(expected_hash, str) or source_members[label].get(member) != expected_hash:
            issues.append(f'target row {index} member hash is not verified: {label}:{member}')

    return issues, {
        'targets': len(targets),
        'source_inputs': len(provenance),
        'source_roots': len(source_roots) if isinstance(source_roots, list) else 0,
        'exact_targets': sum(1 for row in targets if row.get('status') == 'resolved' and row.get('confidence') == 1.0),
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('report', type=Path)
    args = parser.parse_args(argv)
    try:
        report = json.loads(args.report.read_text(encoding='utf-8'))
    except (OSError, json.JSONDecodeError) as exc:
        parser.error(str(exc))
    issues, summary = audit_report(report)
    if issues:
        for issue in issues:
            print('FAIL:', issue)
        return 1
    print('OK:', json.dumps(summary, sort_keys=True))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
