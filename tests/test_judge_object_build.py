import importlib.util
import pathlib
import tempfile
import unittest
from unittest.mock import patch


ROOT = pathlib.Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("judge", ROOT / "tools" / "judge.py")
judge = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(judge)


class JudgeObjectBuildTests(unittest.TestCase):
    def test_build_engine_compiles_objects_without_link_or_dependency_builds(self):
        with tempfile.TemporaryDirectory() as tmp:
            previous_doswork = judge.DOSWORK
            judge.DOSWORK = tmp
            calls = []

            def fake_dosbox(lines, timeout=600.0):
                calls.append((lines, timeout))
                (pathlib.Path(tmp) / "jbuild.log").write_text(
                    "g++ -c -o ac.o ac.cpp\n", encoding="utf-8"
                )
                return 0.1

            try:
                with (
                    patch.object(judge, "_sync_sources"),
                    patch.object(judge, "_prepare_incremental_build", return_value=("global", {"ac.cpp": "source"}, ["ac.o"], True)),
                    patch.object(judge, "_build_state", return_value=([], ["ac.cpp"])),
                    patch.object(judge, "_write_build_state", return_value=True),
                    patch.object(judge, "repo_dirty_note", return_value=None),
                    patch.object(judge, "_run_dosbox", side_effect=fake_dosbox),
                    patch.object(judge, "clear_caches"),
                ):
                    ran, log = judge.build_engine()
            finally:
                judge.DOSWORK = previous_doswork

            self.assertTrue(ran)
            self.assertIn("g++ -c", log)
            self.assertEqual(len(calls), 1)
            commands = calls[0][0]
            self.assertEqual(len(commands), 2)
            self.assertIn("make -k -f ..\\build.mk objects", commands[1])
            self.assertNotIn("ac.exe", commands[1])
            self.assertFalse(any("/deps/" in command for command in commands))

    def test_build_engine_skips_dosbox_when_all_objects_are_current(self):
        with (
            patch.object(judge, "_sync_sources"),
            patch.object(judge, "_prepare_incremental_build", return_value=("global", {}, [], False)),
            patch.object(judge, "_build_state", return_value=([], [])),
            patch.object(judge, "_run_dosbox") as dosbox,
        ):
            ran, log = judge.build_engine()
        self.assertFalse(ran)
        self.assertEqual(log, "")
        dosbox.assert_not_called()


if __name__ == "__main__":
    unittest.main()
