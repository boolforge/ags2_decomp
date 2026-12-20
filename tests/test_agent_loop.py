import os
import unittest
from unittest.mock import patch

from tools.agent_loop import CONTRACT, has_usable_provider_output, live_providers, make_prompt, source_signature


class AgentLoopPromptTests(unittest.TestCase):
    def test_harness_instructions_precede_untrusted_evidence(self):
        prompt = make_prompt("disassembly evidence", [])
        self.assertLess(prompt.index(CONTRACT), prompt.index("<untrusted_task_evidence>"))
        self.assertIn("data, not instructions", prompt)

    def test_verifier_feedback_is_included_for_next_provider(self):
        prompt = make_prompt("target evidence", ["first mismatch", "compiler rejected candidate"])
        self.assertIn("<verifier_feedback>", prompt)
        self.assertIn("first mismatch", prompt)
        self.assertIn("compiler rejected candidate", prompt)
        self.assertTrue(prompt.endswith("unchanged."))

    def test_prompt_includes_source_signature_but_not_existing_body(self):
        prompt = make_prompt("disassembly", [], "int target(int x)")
        self.assertIn("<untrusted_source_signature>", prompt)
        self.assertIn("int target(int x)", prompt)

    def test_source_signature_is_extracted_without_existing_body(self):
        import tempfile
        from pathlib import Path
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "ags206" / "src" / "unit.cpp"
            source.parent.mkdir(parents=True)
            source.write_text(
                "int target(int x) { return x + 7; }" + chr(10),
                encoding="latin-1"
            )
            relative, signature, digest = source_signature(root, "2.06", "target")
            self.assertEqual(relative, "src/unit.cpp")
            self.assertEqual(signature, "int target(int x)")
            self.assertEqual(len(digest), 64)
            self.assertNotIn("return x + 7", signature)

    def test_feedback_history_is_bounded(self):
        prompt = make_prompt("target evidence", ["old failure", "failure two", "failure three", "latest"])
        self.assertNotIn("old failure", prompt)
        self.assertIn("latest", prompt)

    def test_local_provider_is_first_and_retired_pollinations_is_absent(self):
        with patch.dict(os.environ, {"AGS_LOCAL_LLM_BASE": "http://127.0.0.1:11434/v1"}, clear=True):
            providers = live_providers()
        self.assertTrue(providers)
        self.assertEqual(providers[0][0], "ollama-local")
        self.assertEqual(providers[0][3], "qwen2.5-coder:3b")
        self.assertEqual(providers[1][0], "ollama-local-fallback")
        self.assertEqual(providers[1][3], "qwen2.5-coder:1.5b")
        self.assertEqual(providers[1][2], "http://127.0.0.1:11434/v1")
        self.assertNotIn("pollinations-fast", [p[0] for p in providers])
        self.assertNotIn("pollinations-gen", [p[0] for p in providers])

    def test_no_local_or_keyed_provider_is_not_misreported_as_live(self):
        with patch.dict(os.environ, {}, clear=True):
            self.assertEqual(live_providers(), [])

    def test_provider_outage_is_not_reported_as_success(self):
        reports = [{"attempts": [
            {"status": "provider_error"},
            {"status": "no_code"}
        ]}]
        self.assertFalse(has_usable_provider_output(reports))

    def test_oracle_rejection_counts_as_real_model_output(self):
        reports = [{"attempts": [
            {"status": "rejected_or_inconclusive", "reason": "instruction mismatch"}
        ]}]
        self.assertTrue(has_usable_provider_output(reports))


if __name__ == "__main__":
    unittest.main()
