import tempfile
import unittest
from pathlib import Path
from tools.agent_queue import build_queue, build_relocation_queue, build_padding_queue

class AgentQueueTests(unittest.TestCase):
    def setUp(self):
        self.report = {"results": [
            {"name": "matched", "start": 1, "end": 5, "status": "match", "bitmatch_status": "exact", "target_insns": 4},
            {"name": "byte_diff", "start": 2, "end": 6, "status": "match", "bitmatch_status": "not_exact", "bitmatch_status_with_padding": "not_exact", "target_insns": 3, "unresolved_relocation_notes": ["unresolved"]},
            {"name": "pad_only", "start": 6, "end": 9, "status": "match", "bitmatch_status": "not_exact", "bitmatch_status_with_padding": "exact", "padding_repair_count": 1, "target_insns": 3},
            {"name": "missing", "start": 5, "end": 5, "status": "not_in_objects", "target_insns": 0},
            {"name": "bad", "start": 8, "end": 7, "status": "mismatch", "target_insns": 3},
            {"name": "relocated_exact", "start": 9, "end": 12, "status": "mismatch", "bitmatch_status": "exact", "target_insns": 3},
            {"name": "small", "start": 10, "end": 20, "status": "mismatch", "target_insns": 2},
            {"name": "large", "start": 30, "end": 60, "status": "mismatch", "target_insns": 8},
            {"name": "large", "start": 30, "end": 60, "status": "mismatch", "target_insns": 8},
            {"name": "broken;name", "start": 70, "end": 90, "status": "mismatch", "target_insns": 10},
            {"name": "error", "start": 90, "end": 99, "status": "error", "target_insns": 4},
        ]}
    def test_only_valid_mismatches_enter_queue(self):
        self.assertEqual([x["name"] for x in build_queue(self.report)], ["small", "large"])
    def test_queue_is_deterministic_and_limited(self):
        self.assertEqual([x["name"] for x in build_queue(self.report, limit=1)], ["small"])
    def test_relocation_only_rows_are_preserved_outside_the_llm_queue(self):
        self.assertEqual([x["name"] for x in build_relocation_queue(self.report)], ["byte_diff"])
        self.assertNotIn("byte_diff", [x["name"] for x in build_queue(self.report)])

    def test_padding_only_rows_have_their_own_deterministic_queue(self):
        self.assertEqual([x["name"] for x in build_padding_queue(self.report)], ["pad_only"])
        self.assertNotIn("pad_only", [x["name"] for x in build_queue(self.report)])

    def test_longer_verified_prefix_breaks_equal_size_ties(self):
        report = {"results": [
            {"name": "early", "start": 1, "end": 10, "status": "mismatch", "target_insns": 9, "first_diff_index": 1},
            {"name": "late", "start": 11, "end": 20, "status": "mismatch", "target_insns": 9, "first_diff_index": 7},
        ]}
        self.assertEqual([x["name"] for x in build_queue(report)], ["late", "early"])
    def test_offset_rotates_unique_symbols_before_limiting(self):
        self.assertEqual([x["name"] for x in build_queue(self.report, limit=1, offset=1)], ["large"])
    def test_duplicate_symbol_ranges_use_one_task_slot(self):
        report = {"results": [
            {"name": "alias", "start": 1, "end": 5, "status": "mismatch", "target_insns": 2},
            {"name": "alias", "start": 10, "end": 20, "status": "mismatch", "target_insns": 3},
        ]}
        self.assertEqual(len(build_queue(report)), 1)
    def test_source_filter_excludes_missing_definitions(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            (root / "good.c").write_text("int good(void) { return 1; }\\n", encoding="latin-1")
            (root / "decl.h").write_text("int absent(void);\\n", encoding="latin-1")
            report = {"results": [
                {"name": "good", "start": 1, "end": 5, "status": "mismatch", "target_insns": 2},
                {"name": "absent", "start": 5, "end": 9, "status": "mismatch", "target_insns": 2},
            ]}
            self.assertEqual([x["name"] for x in build_queue(report, source_root=root)], ["good"])
    def test_empty_or_malformed_report_fails_closed(self):
        with self.assertRaises(ValueError): build_queue({})
        with self.assertRaises(ValueError): build_queue({"results": None})
    def test_boolean_offsets_are_not_accepted_as_integers(self):
        report = {"results": [{"name": "x", "start": True, "end": 4, "status": "mismatch", "target_insns": 3}]}
        self.assertEqual(build_queue(report), [])
if __name__ == "__main__": unittest.main()
