import sqlite3
import tempfile
import threading
import unittest
from pathlib import Path

from tools.task_transition_journal import TaskTransitionJournal


class TaskTransitionJournalTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.database = Path(self.tmp.name) / "state.sqlite"
        self.journal = TaskTransitionJournal(self.database)

    def tearDown(self):
        self.tmp.cleanup()

    def test_append_read_and_verify_chain(self):
        first = self.journal.append("task-a", "queued", {"source": "fixture"}, 10)
        second = self.journal.append("task-a", "leased", {"worker": "w1"}, 11)
        self.assertEqual(first["sequence"], 1)
        self.assertEqual(second["sequence"], 2)
        self.assertEqual(second["previous_hash"], first["event_hash"])
        self.assertEqual(self.journal.read("task-a"), [first, second])
        self.assertEqual(self.journal.read("task-a", after_sequence=1), [second])
        self.assertEqual(self.journal.verify("task-a")["valid"], True)
        self.assertEqual(self.journal.verify("task-a")["count"], 2)

    def test_tasks_have_independent_hash_chains(self):
        a = self.journal.append("a", "queued", {})
        b = self.journal.append("b", "queued", {})
        self.assertIsNone(a["previous_hash"])
        self.assertIsNone(b["previous_hash"])
        self.assertEqual(a["sequence"], b["sequence"])
        self.assertTrue(self.journal.verify("a")["valid"])
        self.assertTrue(self.journal.verify("b")["valid"])

    def test_concurrent_appends_are_serialized_without_sequence_collisions(self):
        barrier = threading.Barrier(8)
        results = []
        errors = []

        def append(index):
            try:
                barrier.wait()
                results.append(self.journal.append("shared", "checkpoint", {"worker": index}))
            except Exception as exc:
                errors.append(repr(exc))

        threads = [threading.Thread(target=append, args=(i,)) for i in range(8)]
        for thread in threads:
            thread.start()
        for thread in threads:
            thread.join(timeout=10)
        self.assertFalse(errors, errors)
        self.assertTrue(all(not thread.is_alive() for thread in threads))
        self.assertEqual(sorted(row["sequence"] for row in results), list(range(1, 9)))
        self.assertTrue(self.journal.verify("shared")["valid"])

    def test_database_rejects_update_and_delete(self):
        self.journal.append("task-a", "queued", {"immutable": True}, 1)
        with sqlite3.connect(self.database) as db:
            with self.assertRaises(sqlite3.IntegrityError):
                db.execute(
                    "UPDATE task_events SET event_type='rewritten' WHERE task_id='task-a'"
                )
            with self.assertRaises(sqlite3.IntegrityError):
                db.execute("DELETE FROM task_events WHERE task_id='task-a'")
        self.assertTrue(self.journal.verify("task-a")["valid"])

    def test_payload_tampering_is_detected_and_blocks_future_append(self):
        self.journal.append("task-a", "queued", {"immutable": True}, 1)
        with sqlite3.connect(self.database) as db:
            # Simulate out-of-band database tampering after bypassing the
            # application-level append-only guard.
            db.execute("DROP TRIGGER task_events_no_update")
            db.execute(
                "UPDATE task_events SET payload_json=? WHERE task_id=? AND sequence=1",
                ('{"immutable":false}', "task-a"),
            )
        verification = self.journal.verify("task-a")
        self.assertFalse(verification["valid"])
        self.assertEqual(verification["reason"], "event_hash_mismatch")
        with self.assertRaises(RuntimeError):
            self.journal.append("task-a", "leased", {}, 2)

    def test_invalid_inputs_are_rejected(self):
        for task_id, event_type, payload, timestamp in (
            ("", "queued", {}, 1),
            ("task", "", {}, 1),
            ("task", "queued", [], 1),
            ("task", "queued", {"nan": float("nan")}, 1),
            ("task", "queued", {}, float("inf")),
            ("task", "queued", {}, True),
        ):
            with self.assertRaises(ValueError):
                self.journal.append(task_id, event_type, payload, timestamp)
        with self.assertRaises(ValueError):
            self.journal.read("task", after_sequence=True)

    def test_append_can_share_and_rollback_a_caller_transaction(self):
        with sqlite3.connect(self.database, isolation_level=None) as db:
            db.execute("BEGIN IMMEDIATE")
            event = self.journal.append_in_transaction(
                db, "task-a", "checkpointed", {"phase": "ghidra"}, 10
            )
            self.assertEqual(event["sequence"], 1)
            db.rollback()

        self.assertEqual(self.journal.read("task-a"), [])
        self.assertTrue(self.journal.verify("task-a")["valid"])

    def test_transactional_append_requires_an_active_transaction(self):
        with sqlite3.connect(self.database, isolation_level=None) as db:
            with self.assertRaises(RuntimeError):
                self.journal.append_in_transaction(db, "task-a", "queued", {})

    def test_empty_journal_verifies(self):
        self.assertEqual(
            self.journal.verify("not-created"),
            {"valid": True, "count": 0, "reason": None, "last_hash": None},
        )


if __name__ == "__main__":
    unittest.main()
