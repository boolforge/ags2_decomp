import unittest

from tools.status_report import make_target


class CompactTargetSummaryTests(unittest.TestCase):
    def test_compact_mismatch_list_preserves_no_object_count_and_total_scope(self):
        item = {
            "path": "research/targets_gate_207.json",
            "tracked": True,
            "data": {
                "version": "2.07",
                "generated_from": "workflow artifact 51870561094, sweep_gate_207.json",
                "engine_functions": 332,
                "matched": 313,
                "mismatched": 19,
                "not_in_objects_count": 328,
                "targets_count": 347,
                "targets": [
                    {
                        "name": "printchar",
                        "start": "1f90",
                        "end": "21b2",
                        "target_insns": 180,
                        "object_insns": 134,
                        "first_diff": {"target": {}, "object": {}},
                    }
                ],
            },
        }

        result = make_target(item, {}, {})

        self.assertEqual(result["not_in_objects"], 328)
        self.assertEqual(result["targets_count"], 347)
        self.assertEqual(result["targets_scope"], "mismatch-only+summary-count")
        self.assertEqual(result["array_mismatch"], 1)
        self.assertEqual(result["rows"], 1)


if __name__ == "__main__":
    unittest.main()
