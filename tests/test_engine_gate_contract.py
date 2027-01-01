import json
import unittest
from pathlib import Path


class EngineGatePositiveControlScopeTests(unittest.TestCase):
    def test_manifest_preserves_strict_positive_control_for_200_to_206(self):
        root = Path(__file__).resolve().parents[1]
        workflow = (root / ".github" / "workflows" / "engine-gate.yml").read_text(encoding="utf-8")
        manifest = json.loads((root / "config" / "engine_gate_baselines.json").read_text(encoding="utf-8"))

        self.assertIn("--baseline-manifest config/engine_gate_baselines.json", workflow)
        policies = manifest["versions"]
        for version in ("2.00", "2.01", "2.02", "2.03", "2.04", "2.05", "2.06"):
            with self.subTest(version=version):
                self.assertIn("vga256", policies[version]["require_exact_functions"])
        self.assertNotIn("require_exact_functions", policies["2.07"])

    def test_every_other_eligible_release_has_a_general_minimum_policy(self):
        root = Path(__file__).resolve().parents[1]
        manifest = json.loads((root / "config" / "engine_gate_baselines.json").read_text(encoding="utf-8"))
        policies = manifest["versions"]
        for version in ("2.07", "2.10", "2.11", "2.12", "2.20", "2.21", "2.22", "2.50"):
            with self.subTest(version=version):
                self.assertEqual(policies[version]["min_engine_functions"], 1)


if __name__ == "__main__":
    unittest.main()
