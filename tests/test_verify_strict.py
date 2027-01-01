import unittest

from tools.verify_strict import validate_strict_report


class StrictVerifierContractTests(unittest.TestCase):
    def report(self, version_count, *, checked=None, exact=None, engine=None):
        checked = version_count if checked is None else checked
        engine = version_count if engine is None else engine
        exact = version_count if exact is None else exact
        return {
            "total": version_count + 10,
            "counts": {"match": version_count, "mismatch": 0, "no_object": 10},
            "engine_functions": engine,
            "bitmatch_checked": checked,
            "bitmatch_exact": exact,
        }

    def test_accepts_complete_strict_evidence_for_200_to_205(self):
        for version, count in {
            "ags200": 315, "ags201": 316, "ags202": 320,
            "ags203": 323, "ags204": 327, "ags205": 331,
        }.items():
            with self.subTest(version=version):
                self.assertEqual(validate_strict_report(self.report(count), version), [])

    def test_accepts_206_only_with_all_303_engine_functions_checked(self):
        self.assertEqual(validate_strict_report(self.report(303), "ags206"), [])

    def test_accepts_a_valid_partial_score_when_all_engine_functions_were_checked(self):
        self.assertEqual(
            validate_strict_report(
                self.report(303, checked=303, exact=299), "ags206"
            ),
            [],
        )

    def test_rejects_exact_count_above_checked_count(self):
        issues = validate_strict_report(
            self.report(303, checked=303, exact=304), "ags206"
        )
        self.assertTrue(any("outside the checked range" in issue for issue in issues))

    def test_rejects_apparent_100_percent_when_some_engine_functions_were_not_checked(self):
        issues = validate_strict_report(
            self.report(303, checked=299, exact=299), "ags206"
        )
        self.assertTrue(any("bitmatch_checked is 299" in issue for issue in issues))
        self.assertTrue(any("match+mismatch is 303" in issue for issue in issues))

    def test_rejects_a_perfect_subset_that_hides_missing_engine_functions(self):
        issues = validate_strict_report(
            self.report(299, checked=299, exact=299, engine=299), "ags206"
        )
        self.assertTrue(any("expected all 303" in issue for issue in issues))

    def test_rejects_unknown_versions_without_a_verified_denominator(self):
        self.assertTrue(validate_strict_report(self.report(100), "ags207"))

    def test_rejects_inconsistent_status_totals(self):
        report = self.report(315)
        report["counts"]["no_object"] = 9
        self.assertTrue(validate_strict_report(report, "ags200"))


if __name__ == "__main__":
    unittest.main()
