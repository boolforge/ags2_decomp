import unittest

from tools.match_archive_externals import EXACT_MATCH_KINDS, is_exact_match_kind


class ExternalMatchEvidenceClassificationTests(unittest.TestCase):
    def test_only_full_member_function_or_relocation_verified_evidence_is_exact(self):
        self.assertEqual(
            EXACT_MATCH_KINDS,
            {'member', 'function', 'data_member', 'reloc_member', 'reloc_function', 'reloc_target_from_exact'},
        )
        for kind in EXACT_MATCH_KINDS:
            with self.subTest(kind=kind):
                self.assertTrue(is_exact_match_kind(kind))

    def test_prologue_similarity_and_context_matches_are_candidates(self):
        for kind in (
            'bracketed_member', 'high_sim_98', 'context_span', 'member_prologue',
            'seer_executor_prologue', 'seer_executor_data', 'seer_set_switch',
        ):
            with self.subTest(kind=kind):
                self.assertFalse(is_exact_match_kind(kind))


if __name__ == '__main__':
    unittest.main()
