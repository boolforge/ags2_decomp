import unittest

from tools.agent_attempt_checkpoint import (
    make_attempt_checkpoint, restore_attempt_state,
)


class AgentAttemptCheckpointTests(unittest.TestCase):
    def test_round_trip_preserves_completed_provider_and_oracle_feedback(self):
        attempts = [{"provider": "p1", "status": "rejected_or_inconclusive",
                     "prompt_sha256": "a" * 64, "candidate_sha256": "b" * 64}]
        checkpoint = make_attempt_checkpoint(
            attempts, ["oracle rejected candidate"], True
        )
        self.assertEqual(
            restore_attempt_state(checkpoint),
            (attempts, ["oracle rejected candidate"], True),
        )

    def test_restart_without_checkpoint_starts_clean(self):
        self.assertEqual(restore_attempt_state(None), ([], [], False))

    def test_rejects_unbounded_or_malformed_checkpoint(self):
        with self.assertRaises(ValueError):
            make_attempt_checkpoint([{}] * 4, [], False)
        with self.assertRaises(ValueError):
            restore_attempt_state({"schema": 1, "attempts": [], "feedback": [],
                                    "oracle_attempted": "false"})

    def test_feedback_is_bounded_and_truncated(self):
        value = make_attempt_checkpoint([], ["x" * 5000] * 12, False)
        attempts, feedback, oracle = restore_attempt_state(value)
        self.assertEqual(len(feedback), 9)
        self.assertTrue(all(len(item) == 3500 for item in feedback))
        self.assertFalse(oracle)


if __name__ == "__main__":
    unittest.main()
