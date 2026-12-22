import unittest

from tools.branch_cleanup import parse_requested, verify_candidate


class BranchCleanupInputTests(unittest.TestCase):
    def test_accepts_exact_branch_list(self):
        self.assertEqual(parse_requested('["agent/old","worker/ci"]'), ["agent/old", "worker/ci"])

    def test_rejects_non_array(self):
        with self.assertRaises(ValueError):
            parse_requested('"agent/old"')

    def test_rejects_non_string_items(self):
        with self.assertRaises(ValueError):
            parse_requested('["agent/old", 3]')

    def test_rejects_duplicates(self):
        with self.assertRaises(ValueError):
            parse_requested('["agent/old","agent/old"]')

    def test_empty_list_is_allowed(self):
        self.assertEqual(parse_requested("[]"), [])


class FakeGitHub:
    def __init__(self, branch=None, protection=None, comparison=None):
        self.branch = branch or {"commit": {"sha": "abc123"}, "protected": False}
        self.protection = protection
        self.comparison = comparison or {"ahead_by": 0, "status": "behind"}

    def request(self, method, path):
        if path.startswith("branches/") and path.endswith("/protection"):
            return self.protection
        if path.startswith("branches/"):
            return self.branch
        if path.startswith("compare/"):
            return self.comparison
        raise AssertionError(f"unexpected API request: {method} {path}")


class BranchCleanupSafetyTests(unittest.TestCase):
    def test_refuses_changed_branch_sha(self):
        api = FakeGitHub(branch={"commit": {"sha": "changed"}, "protected": False})
        with self.assertRaisesRegex(ValueError, "SHA changed"):
            verify_candidate(api, "boolforge/ags2_decomp", "agent/old",
                             {"expected_sha": "abc123", "mode": "behind_main"}, [], "main")

    def test_refuses_protected_branch(self):
        api = FakeGitHub(branch={"commit": {"sha": "abc123"}, "protected": True})
        with self.assertRaisesRegex(ValueError, "protected"):
            verify_candidate(api, "boolforge/ags2_decomp", "agent/old",
                             {"expected_sha": "abc123", "mode": "behind_main"}, [], "main")

    def test_refuses_branch_used_by_open_pr(self):
        api = FakeGitHub()
        prs = [{"number": 99, "state": "open",
                "head": {"ref": "agent/old", "repo": {"full_name": "boolforge/ags2_decomp"}},
                "base": {"ref": "main"}}]
        with self.assertRaisesRegex(ValueError, "open PR #99"):
            verify_candidate(api, "boolforge/ags2_decomp", "agent/old",
                             {"expected_sha": "abc123", "mode": "behind_main"}, prs, "main")

    def test_merged_pr_must_match_exact_current_head_sha(self):
        api = FakeGitHub()
        prs = [{"state": "closed", "merged_at": "2026-12-22T00:00:00Z",
                "head": {"ref": "agent/old", "sha": "different",
                         "repo": {"full_name": "boolforge/ags2_decomp"}},
                "base": {"ref": "main"}}]
        with self.assertRaisesRegex(ValueError, "no merged PR"):
            verify_candidate(api, "boolforge/ags2_decomp", "agent/old",
                             {"expected_sha": "abc123", "mode": "merged_pr"}, prs, "main")

    def test_behind_main_requires_zero_ahead_commits(self):
        api = FakeGitHub(comparison={"ahead_by": 1, "status": "ahead"})
        with self.assertRaisesRegex(ValueError, "identical to or behind"):
            verify_candidate(api, "boolforge/ags2_decomp", "agent/old",
                             {"expected_sha": "abc123", "mode": "behind_main"}, [], "main")



    def test_behind_main_rejects_diverged_even_when_ahead_count_is_zero(self):
        api = FakeGitHub(comparison={"ahead_by": 0, "status": "diverged"})
        with self.assertRaisesRegex(ValueError, "identical to or behind"):
            verify_candidate(api, "boolforge/ags2_decomp", "agent/old",
                             {"expected_sha": "abc123", "mode": "behind_main"}, [], "main")

    def test_behind_main_can_prove_consolidation_branch_without_static_sha(self):
        api = FakeGitHub(comparison={"ahead_by": 0, "status": "behind"})
        self.assertEqual(
            verify_candidate(api, "boolforge/ags2_decomp", "agent/consolidation",
                             {"mode": "behind_main"}, [], "main"),
            "abc123",
        )

    def test_behind_main_without_static_sha_still_rejects_unique_commits(self):
        api = FakeGitHub(comparison={"ahead_by": 1, "status": "ahead"})
        with self.assertRaisesRegex(ValueError, "identical to or behind"):
            verify_candidate(api, "boolforge/ags2_decomp", "agent/consolidation",
                             {"mode": "behind_main"}, [], "main")

    def test_merged_pr_must_target_default_branch(self):
        api = FakeGitHub()
        prs = [{"state": "closed", "merged_at": "2026-12-22T00:00:00Z",
                "head": {"ref": "agent/old", "sha": "abc123",
                         "repo": {"full_name": "boolforge/ags2_decomp"}},
                "base": {"ref": "release"}}]
        with self.assertRaisesRegex(ValueError, "no merged PR"):
            verify_candidate(api, "boolforge/ags2_decomp", "agent/old",
                             {"expected_sha": "abc123", "mode": "merged_pr"}, prs, "main")

if __name__ == "__main__":
    unittest.main()
