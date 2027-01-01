import json
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import run_permuter_queue as queue


class PermuterQueueTests(unittest.TestCase):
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
