import unittest

from tools.run_zword_sweep import (group_inputs_by_analysis_hash, execute_groups,
                                  summarize_results)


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

    def test_execute_groups_accepts_list_and_preserves_every_result(self):
        groups = [[{"key": "a"}, {"key": "b"}], [{"key": "c"}]]
        results = execute_groups(
            groups, 2,
            lambda group: [{"key": row["key"], "status": "partial", "exported": 4}
                           for row in group],
        )
        self.assertEqual(sorted(results), ["a", "b", "c"])

    def test_duplicate_group_result_is_rejected(self):
        with self.assertRaisesRegex(ValueError, "duplicate result"):
            execute_groups(
                [[{"key": "a"}], [{"key": "a"}]], 2,
                lambda group: [{"key": group[0]["key"]}],
            )

    def test_partial_exports_complete_execution_but_not_function_decompilation(self):
        inputs = [
            {"key": "a", "format": "pe", "machine": 0x014C},
            {"key": "b", "format": "coff", "machine": 0x8664},
        ]
        results = [
            {"key": "a", "status": "partial", "exported": 760},
            {"key": "b", "status": "partial", "exported": 811},
        ]
        summary = summarize_results(results, inputs, "zword 0.2.4")
        self.assertTrue(summary["execution_complete"])
        self.assertFalse(summary["function_decompilation_complete"])
        self.assertFalse(summary["complete"])
        self.assertEqual(summary["exported_function_candidates"], 1571)

    def test_missing_or_empty_exports_do_not_complete_execution(self):
        inputs = [{"key": "a", "format": "pe", "machine": 0x014C}]
        empty = summarize_results(
            [{"key": "a", "status": "partial", "exported": 0}],
            inputs, "zword 0.2.4",
        )
        self.assertFalse(empty["execution_complete"])
        with self.assertRaisesRegex(ValueError, "missing Zword results"):
            summarize_results([], inputs, "zword 0.2.4")

    def test_fully_complete_functions_remain_strictly_complete(self):
        inputs = [{"key": "a", "format": "pe", "machine": 0x014C}]
        summary = summarize_results(
            [{"key": "a", "status": "ok", "exported": 10}],
            inputs, "zword 0.2.4",
        )
        self.assertTrue(summary["execution_complete"])
        self.assertTrue(summary["function_decompilation_complete"])
        self.assertTrue(summary["complete"])


if __name__ == "__main__":
    unittest.main()
