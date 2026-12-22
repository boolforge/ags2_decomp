import unittest

from tools.branch_cleanup import parse_requested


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


if __name__ == "__main__":
    unittest.main()
