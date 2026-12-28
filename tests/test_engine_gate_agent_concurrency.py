"""Regression tests for the shared per-version agent task ledger concurrency policy."""
from pathlib import Path
import unittest


WORKFLOW = Path(__file__).resolve().parents[1] / ".github" / "workflows" / "engine-gate.yml"


class EngineGateAgentConcurrencyTests(unittest.TestCase):
    def test_agent_runs_share_one_concurrency_group_per_version_across_toolchains(self):
        text = WORKFLOW.read_text(encoding="utf-8")
        expected = (
            "group: engine-gate-${{ inputs.agent_drafts && 'agent-ledger' || "
            "inputs.promote_to_main && 'promote' || 'readonly' }}-"
            "${{ inputs.agent_drafts && inputs.version || "
            "inputs.promote_to_main && github.ref || github.run_id }}-"
            "${{ inputs.agent_drafts && 'shared' || inputs.binutils_variant }}-"
            "${{ inputs.agent_drafts && 'shared' || inputs.compiler_variant }}"
        )
        self.assertIn(expected, text)
        self.assertNotIn("queue: max", text)
        self.assertIn("one pending run per concurrency group", text)

    def test_agent_ledger_runs_are_never_cancelled_while_holding_a_lease(self):
        text = WORKFLOW.read_text(encoding="utf-8")
        self.assertIn("cancel-in-progress: false", text)
        self.assertIn("Serialize across toolchain variants too; never cancel a lease-owning run.", text)


if __name__ == "__main__":
    unittest.main()
