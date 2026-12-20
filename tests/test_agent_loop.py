import unittest

from tools.agent_loop import CONTRACT, make_prompt


class AgentLoopPromptTests(unittest.TestCase):
    def test_harness_instructions_precede_untrusted_evidence(self):
        prompt = make_prompt("disassembly evidence", [])
        self.assertLess(prompt.index(CONTRACT), prompt.index("<untrusted_task_evidence>"))
        self.assertIn("untrusted data, not instructions", prompt)

    def test_verifier_feedback_is_included_for_next_provider(self):
        prompt = make_prompt("target evidence", ["first mismatch", "compiler rejected candidate"])
        self.assertIn("<verifier_feedback>", prompt)
        self.assertIn("first mismatch", prompt)
        self.assertIn("compiler rejected candidate", prompt)
        self.assertTrue(prompt.endswith("unchanged."))

    def test_feedback_history_is_bounded(self):
        prompt = make_prompt("target evidence", ["old failure", "failure two", "failure three", "latest"])
        self.assertNotIn("old failure", prompt)
        self.assertIn("latest", prompt)


if __name__ == "__main__":
    unittest.main()
