import json
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import run_permuter_queue as queue


class PermuterQueueTests(unittest.TestCase):
    def test_queue_excludes_normalized_mismatches_with_exact_relocated_bytes(self):
        report = {"results": [
            {"name": "_already_exact", "status": "mismatch",
             "bitmatch_status": "exact", "golf_score": 30},
            {"name": "_real_mismatch", "status": "mismatch",
             "bitmatch_status": "not_exact", "golf_score": 10},
            {"name": "_no_bitmatch_evidence", "status": "mismatch",
             "golf_score": 20},
            {"name": "_match", "status": "match",
             "bitmatch_status": "exact", "golf_score": 0},
        ]}
        self.assertEqual(
            [row["name"] for row in queue.mismatch_candidates(report)],
            ["_real_mismatch", "_no_bitmatch_evidence"],
        )

    def test_permutation_seed_is_stable_and_target_specific(self):
        first = queue.deterministic_seed("2.06", "_read_byte")
        self.assertEqual(first, queue.deterministic_seed("2.06", "_read_byte"))
        self.assertNotEqual(first, queue.deterministic_seed("2.07", "_read_byte"))
        self.assertNotEqual(first, queue.deterministic_seed("2.06", "_write_byte"))

    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.root = Path(self.temp.name)
        self.version_root = self.root / "ags206"
        (self.version_root / "src").mkdir(parents=True)
        self.source = self.version_root / "src" / "unit.c"
        self.source.write_text(
            "int target_fn(int x) { int a; int b; return x; }\n",
            encoding="latin-1",
        )
        self.baseline = self.root / "baseline.json"
        self.baseline.write_text(json.dumps({
            "results": [{"name": "_target_fn", "status": "mismatch",
                         "golf_score": 100, "first_diff_index": 2}]
        }), encoding="utf-8")

    def tearDown(self):
        self.temp.cleanup()

    def test_ast_index_supplies_exact_full_translation_unit_function_span(self):
        text = self.source.read_text(encoding="latin-1")
        index = {
            "status": "complete",
            "functions": [{
                "name": "target_fn",
                "source_file": "ags206/src/unit.c",
                "source_offset": 0,
                "function_end_offset": len(text.rstrip("\n")),
            }],
        }
        self.assertEqual(
            queue.ast_function_span(index, self.root, self.source,
                                    "_target_fn", len(self.source.read_bytes())),
            (0, len(text.rstrip("\n"))),
        )

    def test_queue_passes_ast_indexed_range_to_hill_climb(self):
        text = self.source.read_text(encoding="latin-1")
        ast_index = self.root / "ast-index.json"
        ast_index.write_text(json.dumps({
            "status": "complete",
            "clang_args": ["--target=i586-pc-msdosdjgpp", "-std=gnu89"],
            "functions": [{
                "name": "target_fn",
                "source_file": "ags206/src/unit.c",
                "source_offset": 0,
                "function_end_offset": len(text.rstrip("\n")),
            }],
        }), encoding="utf-8")
        original = self.source.read_bytes()

        def fake_hill_climb(path, _symbol, _evaluator, **kwargs):
            self.assertEqual(kwargs["function_span"], (0, len(text.rstrip("\n"))))
            self.assertTrue(kwargs["use_full_tu_ast"])
            self.assertEqual(
                kwargs["clang_args"],
                ("--target=i586-pc-msdosdjgpp", "-std=gnu89", "-iquote", str(self.source.parent.resolve())),
            )
            Path(path).write_text(text, encoding="latin-1")
            return {"exact": False, "iterations": 1, "best_score": 50}

        with patch.object(queue, "locate_source", return_value=[self.source]), \\
             patch.object(queue, "SweepEvaluator"), \\
             patch.object(queue, "hill_climb", side_effect=fake_hill_climb):
            result = queue.run_queue(
                self.root, "2.06", self.baseline, 1, 4, ast_index
            )
        self.assertEqual(self.source.read_bytes(), original)
        self.assertEqual(result["results"][0]["status"], "not-exact")

    def test_ast_index_fails_closed_when_translation_unit_index_is_partial(self):
        with self.assertRaisesRegex(ValueError, "not complete"):
            queue.ast_function_span(
                {"status": "partial", "functions": []},
                self.root, self.source, "_target_fn",
                len(self.source.read_bytes()),
            )

    def test_non_exact_permutation_is_rolled_back(self):
        original = self.source.read_bytes()

        def fake_hill_climb(path, _symbol, _evaluator, **_kwargs):
            Path(path).write_text("int target_fn(int x) { return x; }\n", encoding="latin-1")
            return {"exact": False, "iterations": 2, "best_score": 20}

        with patch.object(queue, "locate_source", return_value=[self.source]), \
             patch.object(queue, "SweepEvaluator"), \
             patch.object(queue, "hill_climb", side_effect=fake_hill_climb):
            result = queue.run_queue(self.root, "2.06", self.baseline, 1, 4)
        self.assertEqual(self.source.read_bytes(), original)
        self.assertEqual(result["accepted_exact"], 0)
        self.assertEqual(result["results"][0]["status"], "not-exact")

    def test_exact_permutation_requires_full_sweep_regression_check(self):
        def fake_hill_climb(path, _symbol, _evaluator, **_kwargs):
            Path(path).write_text("int target_fn(int x) { return x; }\n", encoding="latin-1")
            return {"exact": True, "iterations": 1, "best_score": 0,
                    "accepted_mutations": ["test-ast-mutation"]}

        candidate = {"results": [{"name": "_target_fn", "status": "match",
                                  "bitmatch_status": "exact"}]}
        with patch.object(queue, "locate_source", return_value=[self.source]), \
             patch.object(queue, "SweepEvaluator"), \
             patch.object(queue, "hill_climb", side_effect=fake_hill_climb), \
             patch.object(queue, "run_full_sweep", return_value=candidate), \
             patch.object(queue, "compare_full_sweep") as compare:
            result = queue.run_queue(self.root, "2.06", self.baseline, 1, 4)
        compare.assert_called_once()
        self.assertEqual(result["accepted_exact"], 1)
        self.assertEqual(result["results"][0]["status"], "accepted-exact")


if __name__ == "__main__":
    unittest.main()
