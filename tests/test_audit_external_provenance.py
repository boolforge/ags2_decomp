import tempfile
import unittest
from pathlib import Path

from tools.audit_external_provenance import audit_report
from tools.match_archive_externals import fingerprint_source_tree, sha256_file


class ExternalProvenanceAuditTests(unittest.TestCase):
    def make_report(self, root):
        original = root / 'ac.coff'
        original.write_bytes(b'original-linked-coff')
        dependency_manifest = root / 'external_dependency_versions.json'
        dependency_manifest.write_text('{\"schema_version\": 1}\n', encoding='utf-8')
        source_root = root / 'sources'
        source_root.mkdir()
        (source_root / 'engine.c').write_text('int engine(void) { return 1; }\n', encoding='ascii')
        objects = root / 'objects'
        objects.mkdir()
        member = objects / 'ENGINE.O'
        member.write_bytes(b'candidate-coff-object')
        member_hash = sha256_file(member)
        object_files = [{'name': member.name, 'size_bytes': member.stat().st_size, 'sha256': member_hash}]
        import hashlib
        digest = hashlib.sha256(member.name.encode('utf-8') + b'\\0' + bytes.fromhex(member_hash)).hexdigest()
        return {
            'schema': 'ags-externals-exact/v1',
            'provenance_schema': 'ags-externals-provenance/v1',
            'orig_coff': str(original),
            'orig_sha256': sha256_file(original),
            'resolved_count': 1,
            'source_provenance': [{
                'label': 'objects', 'kind': 'object_directory', 'path': str(objects),
                'file_count': 1, 'size_bytes': member.stat().st_size,
                'sha256': digest, 'files': object_files,
            }],
            'build_provenance': {
                'source_version': '2.07', 'source_commit': 'abc123', 'toolchain_id': 'djgpp-test',
                'source_roots': [fingerprint_source_tree(source_root)],
                'dependency_manifest': {'path': str(dependency_manifest), 'sha256': sha256_file(dependency_manifest)},
            },
            'targets': [{
                'raw_symbol': '_external', 'resolved_name': '_external', 'target': 4096,
                'status': 'resolved', 'confidence': 1.0,
                'evidence': {
                    'mode': 'exact', 'source': 'objects', 'member': 'ENGINE.O',
                    'member_sha256': member_hash, 'match_kind': 'member', 'span_bytes': 22,
                },
            }],
        }

    def test_exact_member_and_source_provenance_pass(self):
        with tempfile.TemporaryDirectory() as directory:
            report = self.make_report(Path(directory))
            issues, summary = audit_report(report)
            self.assertEqual(issues, [])
            self.assertEqual(summary['exact_targets'], 1)

    def test_changed_object_bytes_invalidate_exact_symbol_claim(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            report = self.make_report(root)
            (root / 'objects' / 'ENGINE.O').write_bytes(b'changed-object-bytes')
            issues, _ = audit_report(report)
            self.assertTrue(any('object member fingerprint mismatch' in item for item in issues))
            self.assertTrue(any('member hash is not verified' in item for item in issues))

    def test_heuristic_candidates_are_never_accepted_as_exact_targets(self):
        with tempfile.TemporaryDirectory() as directory:
            report = self.make_report(Path(directory))
            report['candidate_count'] = 1
            report['candidate_targets'] = [{
                'resolved_name': '_guess', 'status': 'resolved', 'confidence': 1.0,
                'evidence': {'mode': 'exact', 'match_kind': 'high_sim_98'},
            }]
            issues, _ = audit_report(report)
            self.assertTrue(any('incorrectly labelled' in item for item in issues))

    def test_similarity_match_kind_cannot_be_smuggled_into_exact_targets(self):
        with tempfile.TemporaryDirectory() as directory:
            report = self.make_report(Path(directory))
            report['targets'][0]['evidence']['match_kind'] = 'high_sim_98'
            issues, _ = audit_report(report)
            self.assertTrue(any('allowed exact' in item for item in issues))

    def test_missing_source_version_fails_closed(self):
        with tempfile.TemporaryDirectory() as directory:
            report = self.make_report(Path(directory))
            report['build_provenance']['source_version'] = None
            issues, _ = audit_report(report)
            self.assertTrue(any('source_version' in item for item in issues))


if __name__ == '__main__':
    unittest.main()
