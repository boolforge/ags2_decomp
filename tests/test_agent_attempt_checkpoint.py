import unittest

from tools.agent_attempt_checkpoint import make_attempt_checkpoint, restore_attempt_state


def attempt(status="rejected_or_inconclusive"):
    return {
        "provider": "provider-a",
        "model": "model-a",
        "status": status,
        "accepted_by_oracle": False if status == "rejected_or_inconclusive" else None,
        "verification_status": "not_accepted_by_compiler_and_binary_oracle",
        "elapsed_seconds": 1.25,
        "usage": {"input_tokens": 10, "output_tokens": 20},
        "prompt_sha256": "a" * 64,
        "prompt_bytes": 2048,
        "candidate_sha256": "b" * 64,
        "reason": "byte mismatch",
        "acceptance_record": "/tmp/private/path.json",
    }


class AgentAttemptCheckpointTests(unittest.TestCase):
    def test_round_trip_preserves_bounded_attempt_state(self):
        value = make_attempt_checkpoint([attempt()], ["oracle rejected candidate"], True)
        attempts, feedback, oracle = restore_attempt_state(value)
        self.assertEqual(feedback, ["oracle rejected candidate"])
        self.assertTrue(oracle)
        self.assertEqual(attempts[0]["candidate_sha256"], "b" * 64)
        self.assertNotIn("acceptance_record", attempts[0])

    def test_in_flight_provider_call_is_a_persisted_non_repeatable_attempt(self):
        pending = dict(attempt(), status="provider_started", verification_status="provider_call_in_progress")
        value = make_attempt_checkpoint([pending], [], False)
        attempts, _, oracle = restore_attempt_state(value)
        self.assertEqual(attempts[0]["status"], "provider_started")
        self.assertFalse(oracle)

    def test_restart_without_checkpoint_starts_clean(self):
        self.assertEqual(restore_attempt_state(None), ([], [], False))

    def test_rejects_unbounded_or_malformed_checkpoint(self):
        with self.assertRaises(ValueError):
            make_attempt_checkpoint([attempt()] * 4, [], False)
        with self.assertRaises(ValueError):
            restore_attempt_state({"schema": 1, "attempts": [], "feedback": [],
                                   "oracle_attempted": "false"})
        with self.assertRaises(ValueError):
            make_attempt_checkpoint([dict(attempt(), prompt_sha256="bad")], [], False)

    def test_feedback_is_bounded_and_truncated(self):
        value = make_attempt_checkpoint([], ["x" * 5000] * 12, False)
        attempts, feedback, oracle = restore_attempt_state(value)
        self.assertEqual(len(feedback), 9)
        self.assertTrue(all(len(item) == 3500 for item in feedback))
        self.assertFalse(oracle)

    def test_checkpoint_redacts_common_credentials_from_feedback_and_errors(self):
        value = make_attempt_checkpoint(
            [dict(attempt(), reason="HTTP 401 api_key=sk-exampleCredential123456789")],
            ["Authorization: Bearer abcdefghijklmnopqrstuvwxyz",
             "request failed?access_token=very-secret-token"],
            False,
        )
        attempts, feedback, _ = restore_attempt_state(value)
        serialized = repr((attempts, feedback))
        self.assertNotIn("sk-exampleCredential123456789", serialized)
        self.assertNotIn("abcdefghijklmnopqrstuvwxyz", serialized)
        self.assertNotIn("very-secret-token", serialized)
        self.assertIn("[REDACTED]", serialized)

    def test_checkpoint_discards_provider_specific_or_secret_usage_fields(self):
        value = make_attempt_checkpoint(
            [dict(attempt(), usage={"input_tokens": 10, "authorization": "secret"})],
            [], False,
        )
        attempts, _, _ = restore_attempt_state(value)
        self.assertEqual(attempts[0]["usage"], {"input_tokens": 10})


if __name__ == "__main__":
    unittest.main()
