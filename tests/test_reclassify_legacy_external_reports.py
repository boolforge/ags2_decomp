import unittest

from tools.reclassify_legacy_external_reports import reclassify


class LegacyExternalReportReclassificationTests(unittest.TestCase):
    def test_exact_and_heuristic_matches_are_separated(self):
        report = {
            'resolved_count': 2,
            'sources': ['libseer.a:2m/2s'],
            'targets': [
                {'resolved_name': '_exact', 'target': 4096, 'status': 'resolved', 'confidence': 1.0,
                 'evidence': {'mode': 'exact', 'match_kind': 'member', 'source': 'libseer.a', 'member': 'a.o'}},
                {'resolved_name': '_guess', 'target': 8192, 'status': 'resolved', 'confidence': 1.0,
                 'evidence': {'mode': 'exact', 'match_kind': 'high_sim_98', 'source': 'libseer.a', 'member': 'b.o'}},
            ],
        }
        result, changed = reclassify(report)
        self.assertTrue(changed)
        self.assertEqual(result['resolved_count'], 1)
        self.assertEqual(result['candidate_count'], 1)
        self.assertEqual(result['targets'][0]['resolved_name'], '_exact')
        self.assertEqual(result['candidate_targets'][0]['resolved_name'], '_guess')
        self.assertEqual(result['candidate_targets'][0]['evidence']['mode'], 'heuristic')
        self.assertIn('unverified', result['legacy_provenance_status'])
        self.assertEqual(result['sources'], [])
        self.assertEqual(result['legacy_sources'], ['libseer.a:2m/2s'])

    def test_reclassification_is_idempotent(self):
        report = {'classification_schema': 'ags-external-match-classification/v1',
                  'targets': [], 'candidate_targets': [], 'resolved_count': 0, 'candidate_count': 0}
        result, changed = reclassify(report)
        self.assertFalse(changed)
        self.assertIs(result, report)


if __name__ == '__main__':
    unittest.main()
