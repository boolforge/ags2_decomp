from pathlib import Path
import unittest

from tools.check_gate_report import load_baseline


ROOT = Path(__file__).resolve().parents[1]
POLICY = ROOT / "config" / "strict_gate_baselines.md"
WORKFLOW = ROOT / ".github" / "workflows" / "engine-gate.yml"


class EngineGatePositiveControlScopeTests(unittest.TestCase):
    def test_manifest_preserves_strict_positive_control_for_200_to_206(self):
        workflow = WORKFLOW.read_text(encoding="utf-8")
        self.assertIn("--baseline-manifest config/strict_gate_baselines.md", workflow)

        for version in ("ags200", "ags201", "ags202", "ags203", "ags204", "ags205", "ags206"):
            with self.subTest(version=version):
                policy = load_baseline(str(POLICY), version)
                self.assertEqual(policy["required_exact_functions"], {"vga256"})
                self.assertEqual(policy["min_bitmatch_exact"], 1)
                self.assertFalse(policy["require_all_strict_exact"])

        policy_206 = load_baseline(str(POLICY), "ags206")
        self.assertIsNone(policy_206["min_engine_functions"])
        self.assertEqual(policy_206["expected_total"], 620)
        self.assertEqual(policy_206["expected_engine_functions"], 303)
        self.assertEqual(policy_206["expected_matches"], 303)
        self.assertTrue(policy_206["require_zero_mismatches"])

        self.assertEqual(
            load_baseline(str(POLICY), "ags207")["required_exact_functions"], set()
        )

    def test_other_eligible_releases_have_a_general_minimum_policy(self):
        for version in ("ags207", "ags210", "ags211", "ags212", "ags220", "ags221", "ags222", "ags250"):
            with self.subTest(version=version):
                self.assertEqual(
                    load_baseline(str(POLICY), version)["min_engine_functions"], 1
                )

    def test_normalized_206_gate_is_manifest_owned_not_hardcoded(self):
        workflow = WORKFLOW.read_text(encoding="utf-8")
        self.assertEqual(
            workflow.count("--baseline-manifest config/strict_gate_baselines.md"), 1
        )
        self.assertNotIn("--expected-total", workflow)
        self.assertNotIn("--expected-engine-functions", workflow)
        self.assertNotIn("--expected-matches", workflow)


if __name__ == "__main__":
    unittest.main()
