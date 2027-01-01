import json
import unittest
from pathlib import Path


class EngineGatePositiveControlScopeTests(unittest.TestCase):
    def test_manifest_preserves_strict_positive_control_for_200_to_206(self):
        root = Path(__file__).resolve().parents[1]
        workflow = (root / ".github" / "workflows" / "engine-gate.yml").read_text(encoding="utf-8")
        manifest = json.loads((root / "config" / "strict_gate_baselines.json").read_text(encoding="utf-8"))

        self.assertIn("--baseline-manifest config/strict_gate_baselines.json", workflow)
        policies = manifest["versions"]
        for version in ("ags200", "ags201", "ags202", "ags203", "ags204", "ags205", "ags206"):
            with self.subTest(version=version):
                self.assertIn("vga256", policies[version]["required_exact_functions"])
                self.assertEqual(policies[version]["min_bitmatch_exact"], 1)
                self.assertNotIn("strict_exact", policies[version])
        self.assertNotIn("required_exact_functions", policies["ags207"])

    def test_other_eligible_releases_have_a_general_minimum_policy(self):
        root = Path(__file__).resolve().parents[1]
        manifest = json.loads((root / "config" / "strict_gate_baselines.json").read_text(encoding="utf-8"))
        policies = manifest["versions"]
        for version in ("ags207", "ags210", "ags211", "ags212", "ags220", "ags221", "ags222", "ags250"):
            with self.subTest(version=version):
                self.assertEqual(policies[version]["min_engine_functions"], 1)

    def test_normalized_206_gate_is_manifest_owned_not_hardcoded(self):
        workflow = (Path(__file__).resolve().parents[1] / ".github" / "workflows" / "engine-gate.yml").read_text(encoding="utf-8")
        self.assertEqual(workflow.count("--baseline-manifest config/strict_gate_baselines.json"), 1)
        self.assertNotIn("--expected-total 620", workflow)
        self.assertNotIn("--expected-engine-functions 303", workflow)
        self.assertNotIn("--expected-matches 303", workflow)


if __name__ == "__main__":
    unittest.main()
