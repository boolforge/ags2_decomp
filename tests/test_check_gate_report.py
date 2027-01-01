import json
import tempfile
import unittest
from pathlib import Path

from tools.check_gate_report import load_baseline, validate


class StrictBitmatchPositiveControlTests(unittest.TestCase):
    def report(self):
        rows = [
            {"name": "vga256", "start": 10, "end": 20, "status": "match",
             "bitmatch_status": "exact"},
            {"name": "changed", "start": 30, "end": 40, "status": "match",
             "bitmatch_status": "mismatch"},
        ]
        return {
            "total": 2, "engine_functions": 2, "functions_matched": 2,
            "bitmatch_exact": 1,
            "counts": {"match": 2, "mismatch": 0, "not_in_objects": 0, "error": 0},
            "results": rows,
        }

    def test_known_exact_function_is_accepted(self):
        problems, summary = validate(
            self.report(), None, False, min_engine_functions=1,
            min_bitmatch_exact=1, required_exact_functions={"vga256"})
        self.assertEqual(problems, [])
        self.assertEqual(summary["bitmatch_exact"], 1)

    def test_missing_positive_control_fails(self):
        report = self.report()
        report["results"][0]["bitmatch_status"] = "mismatch"
        report["bitmatch_exact"] = 0
        problems, _ = validate(
            report, None, False, min_engine_functions=1,
            min_bitmatch_exact=1, required_exact_functions={"vga256"})
        self.assertTrue(any("strict bitmatches" in item for item in problems))
        self.assertTrue(any("vga256" in item for item in problems))

    def test_declared_exact_count_must_match_rows(self):
        report = self.report()
        report["bitmatch_exact"] = 2
        problems, _ = validate(report, None, False)
        self.assertTrue(any("results contain 1 strict exact" in item for item in problems))


    def test_manifest_loads_version_policy(self):
        manifest = {
            "schema_version": 1,
            "versions": {
                "2.06": {
                    "expected_total": 616,
                    "expected_engine_functions": 299,
                    "expected_matches": 299,
                    "require_zero_mismatches": True,
                    "require_exact_functions": ["vga256"],
                }
            },
        }
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "baselines.json"
            path.write_text(json.dumps(manifest), encoding="utf-8")
            self.assertEqual(load_baseline(path, "2.06"), manifest["versions"]["2.06"])

    def test_manifest_rejects_missing_version(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "baselines.json"
            path.write_text(json.dumps({"schema_version": 1, "versions": {}}), encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "no gate policy"):
                load_baseline(path, "2.06")

    def test_manifest_rejects_unknown_policy_keys(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "baselines.json"
            path.write_text(json.dumps({
                "schema_version": 1,
                "versions": {"2.06": {"expected_matches": 299, "silent_success": True}},
            }), encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "unknown policy key"):
                load_baseline(path, "2.06")

    def test_duplicate_exact_symbol_names_are_counted_as_separate_rows(self):
        report = self.report()
        report["results"].append({
            "name": "vga256", "start": 50, "end": 60, "status": "match",
            "bitmatch_status": "exact",
        })
        report["total"] = 3
        report["engine_functions"] = 3
        report["functions_matched"] = 3
        report["counts"]["match"] = 3
        report["bitmatch_exact"] = 2
        problems, summary = validate(
            report, None, False, min_engine_functions=1, min_bitmatch_exact=2)
        self.assertEqual(problems, [])
        self.assertEqual(summary["bitmatch_exact"], 2)



if __name__ == "__main__":
    unittest.main()
