import tempfile
import time
import unittest
from pathlib import Path

from tools.agent_cycle_process import run_cycle_with_timeout


class HardCycleTimeoutTests(unittest.TestCase):
    def test_returns_child_result(self):
        result = run_cycle_with_timeout(
            lambda spec, previous, number: {
                "done": True, "checkpoint": previous,
                "result": {"value": spec["value"] + number},
            },
            {"value": 40}, {"progress": 1}, 2, 1,
        )
        self.assertEqual(result["result"], {"value": 42})

    def test_timeout_terminates_callback_before_late_side_effect(self):
        with tempfile.TemporaryDirectory() as temp:
            marker = Path(temp) / "finished"

            def slow(_spec, _previous, _number):
                time.sleep(2)
                marker.write_text("late side effect")
                return {"done": True}

            started = time.monotonic()
            with self.assertRaisesRegex(TimeoutError, "hard timeout"):
                run_cycle_with_timeout(slow, {}, {}, 1, 0.1)
            elapsed = time.monotonic() - started
            self.assertLess(elapsed, 1.5)
            self.assertFalse(marker.exists())

    def test_child_exception_is_reported(self):
        def fail(*_args):
            raise ValueError("bad cycle")

        with self.assertRaisesRegex(RuntimeError, "ValueError: bad cycle"):
            run_cycle_with_timeout(fail, {}, {}, 1, 1)

    def test_non_object_child_result_is_rejected(self):
        with self.assertRaisesRegex(ValueError, "must return an object"):
            run_cycle_with_timeout(lambda *_: ["not", "an", "object"], {}, {}, 1, 1)

    def test_timeout_validation(self):
        for value in (0, -1, True, float("inf"), float("nan")):
            with self.assertRaises(ValueError):
                run_cycle_with_timeout(lambda *_: {}, {}, {}, 1, value)


if __name__ == "__main__":
    unittest.main()
