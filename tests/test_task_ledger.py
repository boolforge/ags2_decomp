import tempfile
import unittest
from pathlib import Path

from tools.task_ledger import TaskLedger


class LedgerTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        root = Path(self.tmp.name)
        self.ledger = TaskLedger(root / "ledger.sqlite", root / "evidence")

    def tearDown(self):
        self.tmp.cleanup()

    def test_enqueue_is_idempotent_and_claimable(self):
        spec = {"input_sha256": "abc", "engine": "ghidra", "profile": 1}
        first = self.ledger.enqueue(spec)
        self.assertEqual(first, self.ledger.enqueue(spec))
        task = self.ledger.claim("worker-a")
        self.assertEqual(task["task_id"], first)
        self.assertEqual(task["attempts"], 1)
        self.assertIsNone(self.ledger.claim("worker-b"))

    def test_checkpoint_and_complete_require_lease(self):
        task_id = self.ledger.enqueue({"work": 1})
        task = self.ledger.claim("worker")
        self.ledger.checkpoint(task_id, "worker", task["lease_token"], {"phase": "cfg"})
        with self.assertRaises(RuntimeError):
            self.ledger.complete(task_id, "other", task["lease_token"], {})
        self.ledger.complete(task_id, "worker", task["lease_token"], {"ok": True})
        self.assertEqual(self.ledger.get(task_id)["status"], "completed")
        self.assertEqual(self.ledger.get(task_id)["checkpoint"], {"phase": "cfg"})

    def test_retry_is_bounded_and_dead_lettered(self):
        task_id = self.ledger.enqueue({"work": 2}, max_attempts=1)
        task = self.ledger.claim("worker")
        status = self.ledger.fail(task_id, "worker", task["lease_token"], "timeout")
        self.assertEqual(status, "dead")
        self.assertIsNone(self.ledger.claim("worker"))

    def test_evidence_is_content_addressed_and_deduplicated(self):
        a = self.ledger.put_evidence(b"immutable bytes")
        b = self.ledger.put_evidence(b"immutable bytes")
        self.assertEqual(a["sha256"], b["sha256"])
        self.assertEqual(Path(a["path"]).read_bytes(), b"immutable bytes")


if __name__ == "__main__":
    unittest.main()
