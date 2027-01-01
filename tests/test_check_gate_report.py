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
            "bitmatch_exact": 1, "bitmatch_checked": 2,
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
        report["bitmatch_checked"] = 2
        problems, _ = validate(
            report, None, False, min_engine_functions=1,
            min_bitmatch_exact=1, required_exact_functions={"vga256"})
        self.assertTrue(any("strict bitmatches" in item for item in problems))
        self.assertTrue(any("vga256" in item for item in problems))

    def test_all_engine_functions_must_have_strict_exact_verdicts(self):
        report = self.report()
        del report["results"][1]["bitmatch_status"]
        report["bitmatch_checked"] = 1
        problems, _ = validate(
            report, None, False, min_engine_functions=2,
            require_all_strict_exact=True,
        )
        self.assertTrue(any("strict byte verdicts cover" in item for item in problems))
        self.assertTrue(any("strict exact coverage is" in item for item in problems))

    def test_expected_strict_exact_count_is_enforced(self):
        report = self.report()
        problems, _ = validate(report, None, False, expected_bitmatch_exact=2)
        self.assertTrue(any("expected 2 strict exact functions" in item for item in problems))

    def test_declared_checked_count_must_match_per_function_verdicts(self):
        report = self.report()
        report["bitmatch_checked"] = 1
        problems, _ = validate(report, None, False)
        self.assertTrue(any("bitmatch_checked=1" in item for item in problems))

    def test_declared_exact_count_must_match_rows(self):
        report = self.report()
        report["bitmatch_exact"] = 2
        report["bitmatch_checked"] = 2
        problems, _ = validate(report, None, False)
        self.assertTrue(any("results contain 1 strict exact" in item for item in problems))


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
        report["bitmatch_checked"] = 3
        problems, summary = validate(
            report, None, False, min_engine_functions=1, min_bitmatch_exact=2)
        self.assertEqual(problems, [])
        self.assertEqual(summary["bitmatch_exact"], 2)

    def test_manifest_loads_conservative_positive_control_policy(self):
        root = Path(__file__).resolve().parents[1]
        baseline = load_baseline(str(root / "config" / "strict_gate_baselines.md"), "ags206")
        self.assertEqual(baseline["expected_total"], 620)
        self.assertEqual(baseline["expected_engine_functions"], 303)
        self.assertEqual(baseline["expected_matches"], 303)
        self.assertEqual(baseline["min_bitmatch_exact"], 1)
        self.assertEqual(baseline["required_exact_functions"], {"vga256"})
        self.assertFalse(baseline["require_all_strict_exact"])
        self.assertIsNone(baseline["expected_bitmatch_exact"])

    def test_manifest_rejects_unsupported_schema(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            path = Path(tmpdir) / "policy.md"
            path.write_text("**Schema:** `old/v1`\n", encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "unsupported engine gate policy schema"):
                load_baseline(str(path), "ags200")

    def test_manifest_rejects_duplicate_policy_columns(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            path = Path(tmpdir) / "policy.md"
            schema = "**Schema:** " + chr(96) + "ags-engine-gate-policy/v2" + chr(96) + "\\n\\n"
            path.write_text(
                schema
                + "| version | min_engine_functions | min_engine_functions | min_bitmatch_exact | expected_total | expected_engine_functions | expected_matches | require_zero_mismatches | expected_bitmatch_exact | require_all_strict_exact | required_exact_functions |\\n"
                + "|---|---:|---:|---:|---:|---:|---:|---|---:|---|---|\\n"
                + "| ags200 | 1 | 1 | 1 | - | 315 | - | false | - | false | vga256 |\\n",
                encoding="utf-8",
            )
            with self.assertRaisesRegex(ValueError, "columns do not match schema"):
                load_baseline(str(path), "ags200")

    def test_manifest_rejects_duplicate_version_rows(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            path = Path(tmpdir) / "policy.md"
            schema = "**Schema:** " + chr(96) + "ags-engine-gate-policy/v2" + chr(96) + "\\n\\n"
            header = "| version | min_engine_functions | min_bitmatch_exact | expected_total | expected_engine_functions | expected_matches | require_zero_mismatches | expected_bitmatch_exact | require_all_strict_exact | required_exact_functions |\\n"
            separator = "|---|---:|---:|---:|---:|---:|---|---:|---|---|\\n"
            row = "| ags200 | 1 | 1 | - | 315 | - | false | - | false | vga256 |\\n"
            path.write_text(schema + header + separator + row + row, encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "duplicate engine gate policy version"):
                load_baseline(str(path), "ags200")

    def test_manifest_rejects_boolean_as_numeric_threshold(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            path = Path(tmpdir) / "policy.md"
            path.write_text(
                "**Schema:** `ags-engine-gate-policy/v2`\n\n"
                "| version | min_engine_functions | min_bitmatch_exact | expected_total | expected_engine_functions | expected_matches | require_zero_mismatches | expected_bitmatch_exact | require_all_strict_exact | required_exact_functions |\n"
                "|---|---:|---:|---:|---:|---:|---|---:|---|---|\n"
                "| ags200 | true | - | - | - | - | false | - | false | - |\n",
                encoding="utf-8",
            )
            with self.assertRaisesRegex(ValueError, "min_engine_functions"):
                load_baseline(str(path), "ags200")


if __name__ == "__main__":
    unittest.main()
