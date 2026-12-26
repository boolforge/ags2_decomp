import unittest
from pathlib import Path


class EngineGatePositiveControlScopeTests(unittest.TestCase):
    def test_vga256_positive_control_is_not_binutils_variant_blind(self):
        workflow = (Path(__file__).resolve().parents[1] / ".github" / "workflows" / "engine-gate.yml").read_text(encoding="utf-8")
        self.assertIn('if [[ "$VERSION_TAG" =~ ^20[0-6]$ ]];', workflow)
        self.assertEqual(workflow.count("--require-exact-functions vga256"), 1)
        self.assertNotIn('if [[ "${{ inputs.binutils_variant }}" == "2.8.1"', workflow)


if __name__ == "__main__":
    unittest.main()
