import unittest

from pathlib import Path
import tempfile

from tools.verify_strict import (\n    ENGINE_SOURCES, EXPECTED_ENGINE_FUNCTIONS, load_expected_engine_functions,\n    resolve_engine_sources, validate_strict_report,\n)


class StrictVerifierContractTests(unittest.TestCase):
    def test_function_denominators_come_from_the_shared_gate_manifest(self):
        self.assertEqual(
            EXPECTED_ENGINE_FUNCTIONS,
            {
                "ags200": 315, "ags201": 316, "ags202": 320, "ags203": 323,
                "ags204": 327, "ags205": 331, "ags206": 299, "ags207": 332,
            },
        )
        self.assertEqual(
            load_expected_engine_functions(),
            EXPECTED_ENGINE_FUNCTIONS,
        )

    def test_clean_build_requires_every_engine_translation_unit(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            for source, _obj in ENGINE_SOURCES:
                (root / source).write_text("// fixture", encoding="ascii")
            resolved = resolve_engine_sources(root)
            self.assertEqual(len(resolved), 10)
            self.assertEqual([item[0] for item in resolved], list(range(1, 11)) )

    def test_clean_build_rejects_missing_translation_unit_instead_of_skipping_it(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            for source, _obj in ENGINE_SOURCES[:-1]:
                (root / source).write_text("// fixture", encoding="ascii")
            with self.assertRaisesRegex(RuntimeError, "required engine translation unit is missing"):
                resolve_engine_sources(root)

    def test_incremental_build_selects_requested_translation_units(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            for source, _obj in ENGINE_SOURCES:
                (root / source).write_text("// fixture", encoding="ascii")
            self.assertEqual(resolve_engine_sources(root, {"ac.cpp"}), [(1, "ac.cpp", "AC.O")])

    def test_incremental_build_rejects_unknown_translation_units(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            for source, _obj in ENGINE_SOURCES:
                (root / source).write_text("// fixture", encoding="ascii")
            with self.assertRaisesRegex(RuntimeError, "unknown engine translation"):
                resolve_engine_sources(root, {"missing.cpp"})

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

    def test_accepts_206_only_with_all_299_engine_functions_checked(self):
        self.assertEqual(validate_strict_report(self.report(299), "ags206"), [])

    def test_accepts_a_valid_partial_score_when_all_engine_functions_were_checked(self):
        self.assertEqual(
            validate_strict_report(
                self.report(299, checked=299, exact=169), "ags206"
            ),
            [],
        )

    def test_rejects_exact_count_above_checked_count(self):
        issues = validate_strict_report(
            self.report(299, checked=299, exact=300), "ags206"
        )
        self.assertTrue(any("outside the checked range" in issue for issue in issues))

    def test_rejects_apparent_100_percent_when_some_engine_functions_were_not_checked(self):
        issues = validate_strict_report(
            self.report(299, checked=298, exact=298), "ags206"
        )
        self.assertTrue(any("bitmatch_checked is 298" in issue for issue in issues))
        self.assertTrue(any("match+mismatch is 299" in issue for issue in issues))

    def test_rejects_a_perfect_subset_that_hides_missing_engine_functions(self):
        issues = validate_strict_report(
            self.report(298, checked=298, exact=298, engine=298), "ags206"
        )
        self.assertTrue(any("expected all 299" in issue for issue in issues))

    def test_accepts_207_only_with_all_322_engine_functions_checked(self):
        self.assertEqual(validate_strict_report(self.report(332), "ags207"), [])

    def test_rejects_unknown_versions_without_a_verified_denominator(self):
        self.assertTrue(validate_strict_report(self.report(100), "ags208"))

    def test_rejects_inconsistent_status_totals(self):
        report = self.report(315)
        report["counts"]["no_object"] = 9
        self.assertTrue(validate_strict_report(report, "ags200"))


if __name__ == "__main__":
    unittest.main()
