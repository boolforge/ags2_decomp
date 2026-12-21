import datetime as dt
import json
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
import phoenix_state as phoenix


class PhoenixLedgerTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.path = Path(self.temp.name) / "state.json"
        phoenix.initialize(self.path, "test mission", max_attempts=2, lease_seconds=60)
        self.now = dt.datetime(2026, 12, 20, 12, 0, tzinfo=dt.timezone.utc)

    def tearDown(self):
        self.temp.cleanup()

    def add(self, task_id="a", deps=None):
        phoenix.add_task(self.path, task_id, "test", {"value": task_id}, deps)

    def test_dependency_blocks_until_parent_succeeds(self):
        self.add("parent")
        self.add("child", ["parent"])
        parent = phoenix.claim(self.path, "worker", self.now)
        self.assertEqual(parent["task"]["id"], "parent")
        self.assertIsNone(phoenix.claim(self.path, "worker-2", self.now))
        phoenix.finish(self.path, "parent", parent["lease_token"], True, now=self.now)
        child = phoenix.claim(self.path, "worker-2", self.now)
        self.assertEqual(child["task"]["id"], "child")

    def test_stale_worker_cannot_complete_reclaimed_task(self):
        self.add()
        first = phoenix.claim(self.path, "worker-1", self.now)
        expired_at = self.now + dt.timedelta(seconds=61)
        self.assertIsNone(phoenix.claim(self.path, "worker-2", expired_at))
        later = self.now + dt.timedelta(seconds=76)
        second = phoenix.claim(self.path, "worker-2", later)
        self.assertIsNotNone(second)
        with self.assertRaises(PermissionError):
            phoenix.finish(self.path, "a", first["lease_token"], True, now=later)
        self.assertEqual(phoenix.finish(self.path, "a", second["lease_token"], True, now=later), "succeeded")

    def test_retry_backoff_and_dead_letter(self):
        self.add()
        first = phoenix.claim(self.path, "worker", self.now)
        self.assertEqual(phoenix.finish(self.path, "a", first["lease_token"], False, "boom", self.now), "pending")
        self.assertIsNone(phoenix.claim(self.path, "worker", self.now + dt.timedelta(seconds=14)))
        second = phoenix.claim(self.path, "worker", self.now + dt.timedelta(seconds=15))
        self.assertEqual(second["task"]["attempt"], 2)
        self.assertEqual(phoenix.finish(self.path, "a", second["lease_token"], False, "again", self.now), "dead")
        self.assertIsNone(phoenix.claim(self.path, "worker", self.now + dt.timedelta(hours=1)))

    def test_expired_worker_cannot_finish_before_reclaim(self):
        self.add()
        first = phoenix.claim(self.path, "worker-1", self.now)
        expired = self.now + dt.timedelta(seconds=61)
        with self.assertRaises(PermissionError):
            phoenix.finish(self.path, "a", first["lease_token"], True, now=expired)
        # Reaping schedules backoff; the old token remains invalid even before
        # another worker has acquired a replacement lease.
        self.assertIsNone(phoenix.claim(self.path, "worker-2", expired))
        second = phoenix.claim(self.path, "worker-2", self.now + dt.timedelta(seconds=76))
        self.assertIsNotNone(second)
        with self.assertRaises(PermissionError):
            phoenix.finish(self.path, "a", first["lease_token"], True,
                           now=self.now + dt.timedelta(seconds=76))
        self.assertEqual(phoenix.finish(self.path, "a", second["lease_token"], True,
                                        now=self.now + dt.timedelta(seconds=76)), "succeeded")

    def test_duplicate_success_is_idempotent(self):
        self.add()
        item = phoenix.claim(self.path, "worker", self.now)
        self.assertEqual(phoenix.finish(self.path, "a", item["lease_token"], True, now=self.now), "succeeded")
        self.assertEqual(phoenix.finish(self.path, "a", item["lease_token"], True, now=self.now), "succeeded")

    def test_unknown_dependency_is_rejected(self):
        with self.assertRaises(ValueError):
            self.add("child", ["missing"])

    def test_ledger_round_trips_as_valid_json(self):
        self.add()
        state = phoenix.read_state(self.path)
        self.assertEqual(state["mission"], "test mission")
        self.assertEqual(state["tasks"][0]["id"], "a")
        json.loads(self.path.read_text(encoding="utf-8"))


if __name__ == "__main__":
    unittest.main()
