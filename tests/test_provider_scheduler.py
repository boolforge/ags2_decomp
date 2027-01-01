import tempfile
import unittest
from pathlib import Path

from tools.provider_scheduler import AttemptLedger, order_providers


class ProviderSchedulerTests(unittest.TestCase):
    def setUp(self):
        self.providers = [
            ("ollama-local", "openai", "http://127.0.0.1:11434/v1", "qwen", ""),
            ("minimax", "openai", "https://api.minimax.io/v1", "m3", "KEY"),
            ("groq", "openai", "https://api.groq.com/openai/v1", "gpt", "KEY"),
        ]

    def test_explicit_free_tiers_precede_local_then_paid_unknown(self):
        ordered = order_providers(self.providers, {"groq", "minimax"})
        self.assertEqual([p[0] for p in ordered], ["groq", "minimax", "ollama-local"])

    def test_model_explicitly_labelled_free_precedes_local_without_price_guessing(self):
        providers = [
            ("ollama-local", "openai", "http://127.0.0.1:11434/v1", "qwen", ""),
            ("openrouter", "openai", "https://openrouter.ai/api/v1",
             "z-ai/glm-latest:free", "KEY"),
        ]
        ordered = order_providers(providers)
        self.assertEqual([p[0] for p in ordered], ["openrouter", "ollama-local"])

    def test_free_model_suffix_is_prioritized_without_pricing_guess(self):
        providers = [
            ("paid-unknown", "openai", "https://api.example.test/v1", "model-x", "KEY"),
            ("router-free", "openai", "https://openrouter.ai/api/v1", "qwen:free", "KEY"),
        ]
        self.assertEqual(order_providers(providers)[0][0], "router-free")

    def test_local_primary_precedes_hosted_but_fallback_does_not_consume_second_attempt(self):
        providers = [
            ("ollama-local", "openai", "http://127.0.0.1:11434/v1", "qwen", ""),
            ("ollama-local-fallback", "openai", "http://127.0.0.1:11434/v1", "qwen-small", ""),
            ("hosted", "openai", "https://api.example.test/v1", "model", "KEY"),
        ]
        ordered = order_providers(providers)
        self.assertEqual([p[0] for p in ordered],
                         ["ollama-local", "hosted", "ollama-local-fallback"])

    def test_explicit_free_provider_stays_ahead_of_local_and_hosted(self):
        providers = [
            ("ollama-local", "openai", "http://127.0.0.1:11434/v1", "qwen", ""),
            ("ollama-local-fallback", "openai", "http://127.0.0.1:11434/v1", "qwen-small", ""),
            ("hosted", "openai", "https://api.example.test/v1", "model", "KEY"),
            ("free", "openai", "https://api.example.test/v1", "model", "KEY"),
        ]
        ordered = order_providers(providers, {"free"})
        self.assertEqual([p[0] for p in ordered],
                         ["free", "ollama-local", "hosted", "ollama-local-fallback"])

    def test_task_and_provider_attempt_caps_are_enforced(self):
        ledger = AttemptLedger(max_per_task=2, max_per_provider_task=1)
        self.assertTrue(ledger.reserve("f", "free"))
        self.assertFalse(ledger.reserve("f", "free"))
        self.assertTrue(ledger.reserve("f", "local"))
        self.assertFalse(ledger.reserve("f", "paid"))

    def test_run_wide_provider_cap_is_enforced(self):
        ledger = AttemptLedger(max_per_task=4, max_per_provider_task=2,
                               max_per_provider_run=1)
        self.assertTrue(ledger.reserve("f1", "local"))
        self.assertFalse(ledger.reserve("f2", "local"))

    def test_run_wide_provider_cap_survives_ledger_restart(self):
        with tempfile.TemporaryDirectory() as temp:
            database = Path(temp) / "provider-budget.sqlite"
            first = AttemptLedger(max_per_task=4, max_per_provider_task=2,
                                  max_per_provider_run=1, database_path=database)
            self.assertTrue(first.reserve("task-a", "hosted", run_id="run-42"))
            restarted = AttemptLedger(max_per_task=4, max_per_provider_task=2,
                                      max_per_provider_run=1, database_path=database)
            self.assertFalse(restarted.reserve("task-b", "hosted", run_id="run-42"))
            self.assertTrue(restarted.reserve("task-b", "hosted", run_id="run-43"))

    def test_task_provider_cap_survives_restart_before_checkpoint(self):
        with tempfile.TemporaryDirectory() as temp:
            database = Path(temp) / "provider-budget.sqlite"
            first = AttemptLedger(max_per_task=3, max_per_provider_task=1,
                                  max_per_provider_run=0, database_path=database)
            self.assertTrue(first.reserve("function-x", "hosted", run_id="run-crash"))
            # Simulate a process restart in the crash window before the
            # caller persists its provider_started checkpoint.
            restarted = AttemptLedger(max_per_task=3, max_per_provider_task=1,
                                      max_per_provider_run=0, database_path=database)
            self.assertFalse(restarted.reserve("function-x", "hosted", run_id="run-crash"))
            self.assertTrue(restarted.reserve("function-x", "local", run_id="run-crash"))
            self.assertTrue(restarted.reserve("function-x", "hosted", run_id="different-run"))

    def test_durable_task_total_cap_survives_restart(self):
        with tempfile.TemporaryDirectory() as temp:
            database = Path(temp) / "provider-budget.sqlite"
            first = AttemptLedger(max_per_task=2, max_per_provider_task=2,
                                  max_per_provider_run=0, database_path=database)
            self.assertTrue(first.reserve("function-x", "provider-a", run_id="run-total"))
            self.assertTrue(first.reserve("function-x", "provider-b", run_id="run-total"))
            restarted = AttemptLedger(max_per_task=2, max_per_provider_task=2,
                                      max_per_provider_run=0, database_path=database)
            self.assertFalse(restarted.reserve("function-x", "provider-c", run_id="run-total"))

    def test_durable_task_total_cap_is_atomic_across_ledger_instances(self):
        import threading
        with tempfile.TemporaryDirectory() as temp:
            database = Path(temp) / "provider-budget.sqlite"
            ledgers = [AttemptLedger(max_per_task=1, max_per_provider_task=1,
                                     max_per_provider_run=0, database_path=database)
                       for _ in range(8)]
            barrier = threading.Barrier(len(ledgers))
            outcomes = []
            def reserve(index):
                barrier.wait()
                outcomes.append(ledgers[index].reserve(
                    "same-function", "provider-" + str(index), run_id="run-task-atomic"
                ))
            threads = [threading.Thread(target=reserve, args=(i,)) for i in range(len(ledgers))]
            for thread in threads:
                thread.start()
            for thread in threads:
                thread.join(timeout=10)
            self.assertTrue(all(not thread.is_alive() for thread in threads))
            self.assertEqual(outcomes.count(True), 1)
            self.assertEqual(outcomes.count(False), len(ledgers) - 1)

    def test_run_wide_provider_cap_is_atomic_across_ledger_instances(self):
        import threading
        with tempfile.TemporaryDirectory() as temp:
            database = Path(temp) / "provider-budget.sqlite"
            ledgers = [AttemptLedger(max_per_task=4, max_per_provider_task=2,
                                     max_per_provider_run=1, database_path=database)
                       for _ in range(8)]
            barrier = threading.Barrier(len(ledgers))
            outcomes = []
            def reserve(index):
                barrier.wait()
                outcomes.append(ledgers[index].reserve("task-" + str(index), "hosted",
                                                       run_id="run-atomic"))
            threads = [threading.Thread(target=reserve, args=(i,)) for i in range(len(ledgers))]
            for thread in threads:
                thread.start()
            for thread in threads:
                thread.join(timeout=10)
            self.assertTrue(all(not thread.is_alive() for thread in threads))
            self.assertEqual(outcomes.count(True), 1)
            self.assertEqual(outcomes.count(False), len(ledgers) - 1)
    def test_responses_api_usage_fields_are_counted(self):
        ledger = AttemptLedger()
        ledger.record("openai-official", 0.2,
                      {"input_tokens": 11, "output_tokens": 7, "total_tokens": 18},
                      "draft_generated")
        row = ledger.snapshot()["openai-official"]
        self.assertEqual(row["prompt_tokens"], 11)
        self.assertEqual(row["completion_tokens"], 7)
        self.assertEqual(row["total_tokens"], 18)
        self.assertTrue(row["token_usage_reported"])

    def test_usage_and_outcomes_are_accounted_without_inventing_tokens(self):
        ledger = AttemptLedger()
        ledger.record("free", 1.5, {"prompt_tokens": 12, "completion_tokens": 8},
                      "draft_generated")
        ledger.record("local", 0.5, {}, "provider_error")
        rows = ledger.snapshot()
        self.assertEqual(rows["free"]["total_tokens"], 20)
        self.assertEqual(rows["free"]["drafts_generated"], 1)
        self.assertNotIn("successes", rows["free"])
        self.assertTrue(rows["free"]["token_usage_reported"])
        self.assertFalse(rows["local"]["token_usage_reported"])
        self.assertEqual(rows["local"]["failures"], 1)
        ledger.record("responses", 0.1, {"input_tokens": 10, "output_tokens": 5, "total_tokens": 15}, "draft_generated")
        responses = ledger.snapshot()["responses"]
        self.assertEqual(responses["prompt_tokens"], 10)
        self.assertEqual(responses["completion_tokens"], 5)
        self.assertEqual(responses["total_tokens"], 15)


if __name__ == "__main__":
    unittest.main()
