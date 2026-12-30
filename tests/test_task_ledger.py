import sqlite3
import tempfile
import threading
import unittest
from pathlib import Path
from unittest.mock import patch

from tools.task_ledger import TaskLedger


class LedgerTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        root = Path(self.tmp.name)
        self.ledger = TaskLedger(root / "ledger.sqlite", root / "evidence")

    def tearDown(self):
        self.tmp.cleanup()

    def test_lifecycle_events_are_transactionally_journaled(self):
        task_id = self.ledger.enqueue({"work": "journal-integration"})
        claimed = self.ledger.claim("worker", lease_seconds=60)
        self.ledger.heartbeat(task_id, "worker", claimed["lease_token"], lease_seconds=90)
        self.ledger.checkpoint(
            task_id, "worker", claimed["lease_token"], {"phase": "ghidra"}
        )
        self.ledger.complete(
            task_id, "worker", claimed["lease_token"], {"accepted": True}
        )
        events = self.ledger.journal.read(task_id)
        self.assertEqual(
            [event["event_type"] for event in events],
            ["queued", "claimed", "heartbeat", "checkpointed", "completed"],
        )
        self.assertTrue(self.ledger.journal.verify(task_id)["valid"])

    def test_task_mutation_rolls_back_if_journal_append_fails(self):
        task_id = self.ledger.enqueue({"work": "atomicity"})
        claimed = self.ledger.claim("worker")
        with self.ledger._connect() as db:
            db.execute("""
                CREATE TRIGGER reject_completion_event
                BEFORE INSERT ON task_events
                WHEN NEW.event_type = 'completed'
                BEGIN SELECT RAISE(ABORT, 'injected journal failure'); END
            """)
        with self.assertRaises(sqlite3.IntegrityError):
            self.ledger.complete(
                task_id, "worker", claimed["lease_token"], {"accepted": True}
            )
        self.assertEqual(self.ledger.get(task_id)["status"], "running")
        self.assertEqual(
            [event["event_type"] for event in self.ledger.journal.read(task_id)],
            ["queued", "claimed"],
        )
    def test_retry_and_dead_letter_transitions_are_journaled(self):
        retry_id = self.ledger.enqueue({"work": "retry"})
        first = self.ledger.claim("worker", lease_seconds=60)
        self.assertEqual(
            self.ledger.fail(retry_id, "worker", first["lease_token"], "transient"),
            "queued",
        )
        retry_events = self.ledger.journal.read(retry_id)
        self.assertEqual(
            [event["event_type"] for event in retry_events],
            ["queued", "claimed", "retry_scheduled"],
        )
        self.assertTrue(self.ledger.journal.verify(retry_id)["valid"])

        dead_id = self.ledger.enqueue({"work": "dead"}, max_attempts=1)
        dead = self.ledger.claim("worker", lease_seconds=60)
        self.assertEqual(
            self.ledger.fail(dead_id, "worker", dead["lease_token"], "permanent"),
            "dead",
        )
        dead_events = self.ledger.journal.read(dead_id)
        self.assertEqual(
            [event["event_type"] for event in dead_events],
            ["queued", "claimed", "dead_lettered"],
        )
        self.assertTrue(self.ledger.journal.verify(dead_id)["valid"])

    def test_lease_expiry_and_recovery_are_journaled(self):
        task_id = self.ledger.enqueue({"work": "lease-expiry"})
        base = __import__("time").time() + 10
        with patch("tools.task_ledger.time.time", return_value=base):
            first = self.ledger.claim("worker-a", lease_seconds=5)
        with patch("tools.task_ledger.time.time", return_value=base + 6):
            self.assertIsNone(self.ledger.claim("reaper"))
        with patch("tools.task_ledger.time.time", return_value=base + 11):
            second = self.ledger.claim("worker-b", lease_seconds=30)
        self.assertNotEqual(first["lease_token"], second["lease_token"])
        self.assertEqual(
            [event["event_type"] for event in self.ledger.journal.read(task_id)],
            ["queued", "claimed", "lease_expired", "claimed"],
        )
        self.assertTrue(self.ledger.journal.verify(task_id)["valid"])

    def test_connection_context_manager_closes_database(self):
        with self.ledger._connect() as db:
            self.assertEqual(db.execute("SELECT 1").fetchone()[0], 1)
        with self.assertRaises(sqlite3.ProgrammingError):
            db.execute("SELECT 1")

    def test_enqueue_is_idempotent_and_canonical(self):
        first = self.ledger.enqueue({"b": 2, "a": 1})
        self.assertEqual(first, self.ledger.enqueue({"a": 1, "b": 2}))
        task = self.ledger.claim("worker-a")
        self.assertEqual(task["task_id"], first)
        self.assertEqual(task["attempts"], 1)

    def test_enqueue_rejects_non_json_numbers_and_boolean_attempt_limits(self):
        with self.assertRaises(ValueError):
            self.ledger.enqueue({"not_json": float("nan")})
        with self.assertRaises(ValueError):
            self.ledger.enqueue({"work": "valid"}, max_attempts=True)
        with self.assertRaises(ValueError):
            self.ledger.enqueue({"work": "valid"}, max_attempts=1.5)

    def test_targeted_claim_never_leases_an_unrelated_queue_item(self):
        first_id = self.ledger.enqueue({"work": "first"})
        target_id = self.ledger.enqueue({"work": "target"})
        claimed = self.ledger.claim_task(target_id, "target-worker")
        self.assertEqual(claimed["task_id"], target_id)
        self.assertEqual(self.ledger.get(first_id)["status"], "queued")
        self.assertEqual(self.ledger.get(target_id)["status"], "running")
        self.assertIsNone(self.ledger.claim_task(target_id, "other-worker", lease_seconds=30))
        with self.assertRaises(ValueError):
            self.ledger.claim_task("../" + "0" * 61, "worker")

    def test_concurrent_claims_never_duplicate_a_task(self):
        task_id = self.ledger.enqueue({"work": "single"})
        barrier = threading.Barrier(8)
        claimed = []
        errors = []

        def worker(index):
            try:
                barrier.wait()
                row = self.ledger.claim(f"worker-{index}")
                if row:
                    claimed.append((row["task_id"], row["lease_token"]))
            except Exception as exc:
                errors.append(repr(exc))

        threads = [threading.Thread(target=worker, args=(i,)) for i in range(8)]
        for thread in threads:
            thread.start()
        for thread in threads:
            thread.join(timeout=10)
        self.assertFalse(errors, errors)
        self.assertTrue(all(not thread.is_alive() for thread in threads))
        self.assertEqual(len(claimed), 1)
        self.assertEqual(claimed[0][0], task_id)

    def test_stale_lease_cannot_mutate_reclaimed_task(self):
        task_id = self.ledger.enqueue({"work": 1})
        base = __import__("time").time() + 10
        with patch("tools.task_ledger.time.time", return_value=base):
            old = self.ledger.claim("old-worker", lease_seconds=5)
        with patch("tools.task_ledger.time.time", return_value=base + 6):
            self.assertIsNone(self.ledger.claim("recovery-trigger"))
        with patch("tools.task_ledger.time.time", return_value=base + 11):
            new = self.ledger.claim("new-worker", lease_seconds=30)
            self.assertEqual(new["task_id"], task_id)
            self.assertNotEqual(old["lease_token"], new["lease_token"])
            with self.assertRaises(RuntimeError):
                self.ledger.complete(task_id, "old-worker", old["lease_token"], {"bad": True})
            self.ledger.checkpoint(task_id, "new-worker", new["lease_token"], {"phase": "cfg"})
            self.ledger.complete(task_id, "new-worker", new["lease_token"], {"ok": True})
        row = self.ledger.get(task_id)
        self.assertEqual(row["status"], "completed")
        self.assertEqual(row["checkpoint"], {"phase": "cfg"})
        self.assertEqual(row["result"], {"ok": True})

    def test_expired_last_attempt_becomes_dead(self):
        task_id = self.ledger.enqueue({"work": 2}, max_attempts=1)
        base = __import__("time").time() + 10
        with patch("tools.task_ledger.time.time", return_value=base):
            self.ledger.claim("worker", lease_seconds=5)
        with patch("tools.task_ledger.time.time", return_value=base + 6):
            self.assertIsNone(self.ledger.claim("other"))
        self.assertEqual(self.ledger.get(task_id)["status"], "dead")

    def test_expired_leases_use_bounded_exponential_backoff(self):
        task_id = self.ledger.enqueue({"work": "crash-recovery"})
        base = __import__("time").time() + 10
        with patch("tools.task_ledger.time.time", return_value=base):
            first = self.ledger.claim("worker-a", lease_seconds=5)
        self.assertEqual(first["attempts"], 1)

        # First crashed attempt: retry is delayed by five seconds.
        with patch("tools.task_ledger.time.time", return_value=base + 6):
            self.assertIsNone(self.ledger.claim("worker-b"))
        self.assertAlmostEqual(self.ledger.get(task_id)["available_at"], base + 11, delta=1e-5)

        # Second attempt starts after the delay; its crashed lease backs off to ten seconds.
        with patch("tools.task_ledger.time.time", return_value=base + 11):
            second = self.ledger.claim("worker-b")
        self.assertEqual(second["attempts"], 2)
        with patch("tools.task_ledger.time.time", return_value=base + 132):
            self.assertIsNone(self.ledger.claim("worker-c"))
        self.assertAlmostEqual(self.ledger.get(task_id)["available_at"], base + 142, delta=1e-5)

    def test_heartbeat_extends_only_current_lease(self):
        task_id = self.ledger.enqueue({"work": 3})
        task = self.ledger.claim("worker", lease_seconds=5)
        self.ledger.heartbeat(task_id, "worker", task["lease_token"], lease_seconds=60)
        for invalid_lease in (1, 3601):
            with self.assertRaises(ValueError):
                self.ledger.heartbeat(
                    task_id, "worker", task["lease_token"], lease_seconds=invalid_lease
                )

    def test_lease_duration_and_worker_types_are_strict(self):
        for worker, lease_seconds in (("", 5), ("  ", 5), (None, 5),
                                      ("worker", True), ("worker", 5.0),
                                      ("worker", "5"), ("worker", 4),
                                      ("worker", 3601), ("worker", 10**12)):
            with self.assertRaises(ValueError):
                self.ledger.claim(worker, lease_seconds=lease_seconds)

    def test_checkpoint_and_result_require_objects(self):
        task_id = self.ledger.enqueue({"work": "object-contract"})
        task = self.ledger.claim("worker")
        with self.assertRaises(ValueError):
            self.ledger.checkpoint(task_id, "worker", task["lease_token"], ["not", "an", "object"])
        with self.assertRaises(ValueError):
            self.ledger.complete(task_id, "worker", task["lease_token"], ["not", "an", "object"])
        self.assertEqual(self.ledger.get(task_id)["status"], "running")

    def test_retry_is_bounded_and_dead_lettered(self):
        task_id = self.ledger.enqueue({"work": 4}, max_attempts=1)
        task = self.ledger.claim("worker")
        self.assertEqual(self.ledger.fail(task_id, "worker", task["lease_token"], "timeout"), "dead")
        self.assertIsNone(self.ledger.claim("worker"))
        with self.assertRaises(ValueError):
            self.ledger.fail(task_id, "worker", task["lease_token"], "bad", base_delay=5, max_delay=1)

    def test_retry_backoff_caps_exponent_for_large_attempt_counts(self):
        task_id = self.ledger.enqueue({"work": "bounded-backoff"}, max_attempts=1_000_000_001)
        task = self.ledger.claim("worker")
        with self.ledger._connect() as db:
            db.execute("UPDATE tasks SET attempts=? WHERE task_id=?", (1_000_000_000, task_id))
        with patch("tools.task_ledger.time.time", return_value=100):
            self.assertEqual(
                self.ledger.fail(task_id, "worker", task["lease_token"], "retry"),
                "queued",
            )
        # The default 3,600-second cap is applied without constructing 2**1e9.
        self.assertEqual(self.ledger.get(task_id)["available_at"], 3700)

    def test_retry_delays_reject_boolean_and_float_values(self):
        task_id = self.ledger.enqueue({"work": "invalid-delay"})
        task = self.ledger.claim("worker")
        for base_delay, max_delay in ((True, 5), (1.5, 5), (1, False), (1, 5.5)):
            with self.assertRaises(ValueError):
                self.ledger.fail(
                    task_id, "worker", task["lease_token"], "retry",
                    base_delay=base_delay, max_delay=max_delay,
                )

    def test_export_snapshot_is_consistent_and_reopens_with_journal(self):
        task_id = self.ledger.enqueue({"work": "snapshot", "generation": 7})
        claimed = self.ledger.claim("snapshot-worker", lease_seconds=60)
        self.ledger.checkpoint(
            task_id, "snapshot-worker", claimed["lease_token"],
            {"phase": "candidate-validation"},
        )
        destination = Path(self.tmp.name) / "portable" / "ledger.sqlite"
        exported = self.ledger.export_snapshot(destination)
        self.assertEqual(exported["size"], destination.stat().st_size)
        import stat
        self.assertEqual(stat.S_IMODE(destination.stat().st_mode), 0o600)
        from hashlib import sha256
        self.assertEqual(exported["sha256"], sha256(destination.read_bytes()).hexdigest())

        restored = TaskLedger(destination, Path(self.tmp.name) / "restored-evidence")
        task = restored.get(task_id)
        self.assertEqual(task["status"], "running")
        self.assertEqual(task["checkpoint"], {"phase": "candidate-validation"})
        self.assertTrue(restored.journal.verify(task_id)["valid"])

    def test_export_snapshot_rejects_live_database_destination(self):
        with self.assertRaises(ValueError):
            self.ledger.export_snapshot(self.ledger.database)

    def test_evidence_is_content_addressed_and_durable(self):
        a = self.ledger.put_evidence(b"immutable bytes")
        b = self.ledger.put_evidence(b"immutable bytes")
        self.assertEqual(a["sha256"], b["sha256"])
        self.assertEqual(Path(a["path"]).read_bytes(), b"immutable bytes")
        import stat
        self.assertEqual(stat.S_IMODE(Path(a["path"]).stat().st_mode), 0o444)
        with self.assertRaises(TypeError):
            self.ledger.put_evidence("not bytes")

    def test_evidence_can_be_restored_by_digest_after_reopen(self):
        evidence = b"checkpoint payload survives process restart"
        stored = self.ledger.put_evidence(evidence)
        database = self.ledger.database
        evidence_dir = self.ledger.evidence_dir
        reopened = TaskLedger(database, evidence_dir)
        self.assertEqual(reopened.get_evidence(stored["sha256"]), evidence)
        self.assertIsNone(reopened.get_evidence("0" * 64))

    def test_evidence_read_rejects_corruption_and_malformed_digest(self):
        stored = self.ledger.put_evidence(b"trusted bytes")
        Path(stored["path"]).chmod(0o644)
        Path(stored["path"]).write_bytes(b"tampered bytes")
        with self.assertRaisesRegex(RuntimeError, "failed size or SHA-256"):
            self.ledger.get_evidence(stored["sha256"])
        for invalid in ("../" + "0" * 61, "A" * 64, "0" * 63, None):
            with self.assertRaises(ValueError):
                self.ledger.get_evidence(invalid)


    def test_dead_letter_can_be_explicitly_requeued_with_audited_attempt_reset(self):
        task_id = self.ledger.enqueue({"work": "manual-recovery"}, max_attempts=1)
        first = self.ledger.claim("worker-a", lease_seconds=60)
        self.assertEqual(
            self.ledger.fail(task_id, "worker-a", first["lease_token"], "permanent"),
            "dead",
        )
        self.assertTrue(self.ledger.requeue_dead(task_id))
        row = self.ledger.get(task_id)
        self.assertEqual(row["status"], "queued")
        self.assertEqual(row["attempts"], 0)
        self.assertEqual(row["max_attempts"], 1)
        self.assertIsNone(row["last_error"])
        self.assertEqual(row["spec"], {"work": "manual-recovery"})

        # A second operator request is idempotent and cannot reset an active task.
        self.assertFalse(self.ledger.requeue_dead(task_id))
        recovered = self.ledger.claim("worker-b", lease_seconds=60)
        self.assertEqual(recovered["task_id"], task_id)
        self.assertEqual(recovered["attempts"], 1)
        self.assertEqual(
            [event["event_type"] for event in self.ledger.journal.read(task_id)],
            ["queued", "claimed", "dead_lettered", "dead_letter_requeued", "claimed"],
        )
        self.assertTrue(self.ledger.journal.verify(task_id)["valid"])

    def test_dead_letter_requeue_rejects_malformed_or_non_dead_tasks(self):
        queued_id = self.ledger.enqueue({"work": "still-queued"})
        self.assertFalse(self.ledger.requeue_dead(queued_id))
        for invalid in ("../" + "0" * 61, "A" * 64, None):
            with self.assertRaises(ValueError):
                self.ledger.requeue_dead(invalid)

if __name__ == "__main__":
    unittest.main()
