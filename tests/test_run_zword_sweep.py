import unittest

from tools.run_zword_sweep import group_inputs_by_analysis_hash


class ZwordInputSchedulingTests(unittest.TestCase):
    def test_shared_store_hashes_are_serialized_in_one_group(self):
        rows = [
            {"key": "a", "sha256": "1" * 64},
            {"key": "b", "sha256": "2" * 64,
             "zword_adapter": {"path": "wrapper.exe", "sha256": "1" * 64}},
            {"key": "c", "sha256": "3" * 64},
        ]
        groups = group_inputs_by_analysis_hash(rows)
        self.assertEqual([[row["key"] for row in group] for group in groups],
                         [["a", "b"], ["c"]])

    def test_missing_hashes_fall_back_to_unique_input_keys(self):
        rows = [{"key": "a"}, {"key": "b"}]
        groups = group_inputs_by_analysis_hash(rows)
        self.assertEqual([[row["key"] for row in group] for group in groups],
                         [["a"], ["b"]])


if __name__ == "__main__":
    unittest.main()
