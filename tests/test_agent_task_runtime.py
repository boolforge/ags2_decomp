import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools.agent_task_runtime import run_bounded_cycles
from tools.task_ledger import TaskLedger


class BoundedTaskRuntimeTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        root = Path(self.tmp.name)
        self.ledger = TaskLedger(root / "state.sqlite", root / "evidence")

    def tearDown(self):
        self.tmp.cleanup()

    def test_completes_after_checkpointed_cycles(self):
        def cycle(spec, previous, number):
            progress = previous.get("progress", 0) + 1
            return {"done": progress == 2, "checkpoint": {"progress": progress},
                    "result": {"value": spec["value"] * progress} if progress == 2 else None}

        result = run_bounded_cycles(self.ledger, {"value": 21}, "worker", cycle,
                                    max_cycles=3, lease_seconds=30)
        self.assertEqual(result["status"], "completed")
        self.assertEqual(result["result"], {"value": 42})
        self.assertEqual(self.ledger.get(result["task_id"])["status"], "completed")

    def test_cycle_limit_is_bounded_and_checkpoint_survives(self):
        result = run_bounded_cycles(
            self.ledger, {"job": "bounded"}, "worker",
            lambda spec, previous, number: {
                "done": False, "checkpoint": {"last_cycle": number}, "result": None
            }, max_cycles=2, lease_seconds=30,
        )
        self.assertEqual(result["status"], "retry_scheduled")
        row = self.ledger.get(result["task_id"])
        self.assertEqual(row["status"], "queued")
        restored = self.ledger.get_evidence(row["checkpoint"]["evidence_sha256"])
        self.assertEqual(restored, b'{"last_cycle":2}')
        self.assertEqual(row["attempts"], 1)

    def test_retry_resumes_from_content_addressed_checkpoint(self):
        spec = {"job": "resume"}
        first = run_bounded_cycles(
            self.ledger, spec, "worker-a",
            lambda _spec, _previous, number: {
                "done": False, "checkpoint": {"progress": number}, "result": None
            }, max_cycles=1, lease_seconds=30,
        )
        self.assertEqual(first["status"], "retry_scheduled")
        row = self.ledger.get(first["task_id"])
        with self.ledger._connect() as db:
            db.execute("UPDATE tasks SET available_at=0 WHERE task_id=?", (first["task_id"],))

        resumed = run_bounded_cycles(
            self.ledger, spec, "worker-b",
            lambda _spec, previous, number: {
                "done": True, "checkpoint": {"progress": 2},
                "result": {"resumed_from": previous["progress"], "cycle": number},
            }, max_cycles=3, lease_seconds=30,
        )
        self.assertEqual(resumed["status"], "completed")
        self.assertEqual(resumed["result"], {"resumed_from": 1, "cycle": 2})
        self.assertEqual(self.ledger.get(first["task_id"])["attempts"], 2)

    def test_reenqueue_of_completed_spec_is_idempotent(self):
        first = run_bounded_cycles(
            self.ledger, {"same": True}, "worker",
            lambda spec, previous, number: {
                "done": True, "checkpoint": {"ok": True}, "result": {"ok": True}
            }, lease_seconds=30,
        )
        second = run_bounded_cycles(
            self.ledger, {"same": True}, "another-worker",
            lambda *_: self.fail("completed task must not run again"), lease_seconds=30,
        )
        self.assertEqual(first["task_id"], second["task_id"])
        self.assertTrue(second["resumed"])

    def test_over_budget_cycle_is_preempted_before_checkpoint_or_acceptance(self):
        import time

        with tempfile.TemporaryDirectory() as temp:
            marker = Path(temp) / "late-side-effect"

            def slow_cycle(spec, previous, number):
                time.sleep(2)
                marker.write_text("late")
                return {"done": True, "checkpoint": {"untrusted": "late"},
                        "result": {"accepted": True}}

            result = run_bounded_cycles(
                self.ledger, {"job": "over-budget"}, "worker", slow_cycle,
                max_cycles=1, lease_seconds=5, cycle_timeout_seconds=0.1,
            )
            self.assertEqual(result["status"], "retry_scheduled")
            row = self.ledger.get(result["task_id"])
            self.assertEqual(row["status"], "queued")
            self.assertIsNone(row.get("checkpoint"))
            self.assertIsNone(row.get("result"))
            self.assertIn("hard timeout", row["last_error"])
            self.assertFalse(marker.exists())

    def test_invalid_cycle_budgets_fail_before_enqueue(self):
        with self.ledger._connect() as db:
            before = db.execute("SELECT COUNT(*) FROM tasks").fetchone()[0]
        for value in (0, 4, True, 1.5):
            with self.assertRaises(ValueError):
                run_bounded_cycles(self.ledger, {"job": value}, "worker",
                                   lambda *_: {}, max_cycles=value)
        with self.ledger._connect() as db:
            after = db.execute("SELECT COUNT(*) FROM tasks").fetchone()[0]
        self.assertEqual(after, before)


if __name__ == "__main__":
    unittest.main()
