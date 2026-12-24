import unittest

from tools.agent_queue import build_queue


class AgentQueueTests(unittest.TestCase):
    def setUp(self):
        self.report = {"results": [
            {"name": "matched", "start": 1, "end": 5, "status": "match", "bitmatch_status": "exact", "target_insns": 4},
            {"name": "byte_diff", "start": 2, "end": 6, "status": "match", "bitmatch_status": "not_exact", "target_insns": 3},
            {"name": "missing", "start": 5, "end": 5, "status": "not_in_objects", "target_insns": 0},
            {"name": "bad", "start": 8, "end": 7, "status": "mismatch", "target_insns": 3},
            {"name": "small", "start": 10, "end": 20, "status": "mismatch", "target_insns": 2},
            {"name": "large", "start": 30, "end": 60, "status": "mismatch", "target_insns": 8},
            {"name": "large", "start": 30, "end": 60, "status": "mismatch", "target_insns": 8},
            {"name": "broken;name", "start": 70, "end": 90, "status": "mismatch", "target_insns": 10},
            {"name": "error", "start": 90, "end": 99, "status": "error", "target_insns": 4},
        ]}

    def test_only_valid_mismatches_enter_queue(self):
        rows = build_queue(self.report)
        self.assertEqual([x["name"] for x in rows], ["byte_diff", "small", "large"])

    def test_queue_is_deterministic_and_limited(self):
        rows = build_queue(self.report, limit=1)
        self.assertEqual([x["name"] for x in rows], ["byte_diff"])

    def test_longer_verified_prefix_breaks_equal_size_ties(self):
        report = {"results": [
            {"name": "early", "start": 1, "end": 10, "status": "mismatch",
             "target_insns": 9, "first_diff_index": 1},
            {"name": "late", "start": 11, "end": 20, "status": "mismatch",
             "target_insns": 9, "first_diff_index": 7},
        ]}
        self.assertEqual([x["name"] for x in build_queue(report)], ["late", "early"])

    def test_offset_rotates_all_mismatches_before_limiting(self):
        rows = build_queue(self.report, limit=1, offset=1)
        self.assertEqual([x["name"] for x in rows], ["small"])

    def test_empty_or_malformed_report_fails_closed(self):
        with self.assertRaises(ValueError):
            build_queue({})
        with self.assertRaises(ValueError):
            build_queue({"results": None})

    def test_boolean_offsets_are_not_accepted_as_integers(self):
        report = {"results": [{"name": "x", "start": True, "end": 4,
                               "status": "mismatch", "target_insns": 3}]}
        self.assertEqual(build_queue(report), [])


if __name__ == "__main__":
    unittest.main()
