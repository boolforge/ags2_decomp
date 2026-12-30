from datetime import datetime, timedelta, timezone
import unittest

from tools.ci_watchdog import analyze


NOW = datetime(2026, 12, 20, 18, 0, tzinfo=timezone.utc)


def run(name, sha, status="completed", conclusion="success", age=5):
    created = (NOW - timedelta(minutes=age)).isoformat()
    return {
        "name": name,
        "head_sha": sha,
        "event": "pull_request",
        "status": status,
        "conclusion": conclusion,
        "created_at": created,
        "run_number": 10,
        "html_url": "https://github.com/example/run/10",
    }


def pr(number, sha, age=5):
    updated = (NOW - timedelta(minutes=age)).isoformat()
    return {
        "number": number,
        "head": {"sha": sha},
        "updated_at": updated,
        "html_url": f"https://github.com/example/pull/{number}",
    }


class WatchdogTests(unittest.TestCase):
    def test_current_head_with_both_successful_gates_is_clean(self):
        sha = "a" * 40
        errors, warnings, counts = analyze(
            [pr(1, sha)],
            [run("repo-ci", sha), run("independent-security-review", sha)],
            NOW,
        )
        self.assertEqual(errors, [])
        self.assertEqual(warnings, [])
        self.assertEqual(counts["open_prs_checked"], 1)

    def test_old_queued_run_is_warning_not_build_failure(self):
        sha = "b" * 40
        old = run("repo-ci", sha, status="queued", conclusion=None, age=30)
        errors, warnings, _ = analyze([], [old], NOW, queued_stale_after=20)
        self.assertEqual(errors, [])
        self.assertEqual(len(warnings), 1)
        self.assertIn("queued too long", warnings[0])

    def test_long_running_engine_gate_is_not_a_false_positive(self):
        sha = "c" * 40
        active = run("engine-gate", sha, status="in_progress", conclusion=None, age=90)
        errors, _, _ = analyze([], [active], NOW, running_stale_after=110)
        self.assertEqual(errors, [])

    def test_missing_gate_is_warning_after_grace_period(self):
        sha = "d" * 40
        errors, warnings, _ = analyze(
            [pr(4, sha, age=30)],
            [run("repo-ci", sha)],
            NOW,
            missing_grace=15,
        )
        self.assertEqual(errors, [])
        self.assertEqual(len(warnings), 1)
        self.assertIn("independent-security-review", warnings[0])

    def test_failed_current_head_gate_is_error(self):
        sha = "e" * 40
        failed = run("repo-ci", sha, conclusion="failure")
        errors, _, _ = analyze([pr(5, sha, age=30)], [failed], NOW)
        self.assertEqual(len(errors), 1)
        self.assertIn("concluded failure", errors[0])

    def test_stale_success_on_old_sha_does_not_satisfy_current_head(self):
        current, old = "f" * 40, "0" * 40
        errors, warnings, _ = analyze(
            [pr(6, current, age=30)],
            [
                run("repo-ci", old),
                run("independent-security-review", current),
            ],
            NOW,
        )
        self.assertEqual(errors, [])
        self.assertEqual(len(warnings), 1)
        self.assertIn("repo-ci", warnings[0])


if __name__ == "__main__":
    unittest.main()
