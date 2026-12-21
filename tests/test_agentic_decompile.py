import json
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import agentic_decompile as target


class CommandRunnerTests(unittest.TestCase):
    def test_run_preserves_success_output_and_argv(self):
        result = target.run([sys.executable, "-c", "print('evidence')"], 5)
        self.assertEqual(result["status"], "ok")
        self.assertEqual(result["returncode"], 0)
        self.assertEqual(result["stdout"].strip(), "evidence")
        self.assertEqual(result["argv"][0], sys.executable)

    def test_run_fails_closed_on_nonzero_exit(self):
        result = target.run([sys.executable, "-c", "raise SystemExit(7)"], 5)
        self.assertEqual(result["status"], "failed")
        self.assertEqual(result["returncode"], 7)

    def test_run_records_timeout(self):
        result = target.run([sys.executable, "-c", "import time; time.sleep(2)"], 0.05)
        self.assertEqual(result["status"], "timeout")
        self.assertEqual(result["returncode"], 124)

    def test_run_records_missing_executable(self):
        result = target.run(["/definitely/not/a/real/executable"], 1)
        self.assertEqual(result["status"], "unavailable")
        self.assertEqual(result["returncode"], 127)


class RizinEvidenceTests(unittest.TestCase):
    def test_missing_rizin_is_not_reported_as_success(self):
        with patch.object(target.shutil, "which", return_value=None):
            result = target.rizin(Path("input.coff"), Path("out"), 10)
        self.assertEqual(result["status"], "unavailable")

    def test_invalid_function_json_is_partial_not_success(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            with patch.object(target.shutil, "which", side_effect=lambda name: f"/fake/{name}"):
                with patch.object(target, "run", return_value={
                    "status": "ok", "returncode": 0, "stdout": "not-json", "stderr": ""
                }):
                    result = target.rizin(root / "input.coff", root / "out", 10)
            self.assertEqual(result["status"], "partial")
            self.assertTrue(any(x["name"] == "parse_functions" and x["status"] == "failed"
                                for x in result["steps"]))

    def test_every_discovered_function_requires_nonempty_disassembly(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            outputs = [
                {"status": "ok", "returncode": 0, "stdout": '{"bin":"i386"}', "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": '[{"name":".text"}]', "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
            ]
            outputs += [
                {"status": "ok", "returncode": 0,
                 "stdout": json.dumps([{"offset": 16, "name": "entry"}]), "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": '{"ops":[{"offset":16}]}', "stderr": ""},
            ]
            with patch.object(target.shutil, "which", side_effect=lambda name: f"/fake/{name}"):
                with patch.object(target, "run", side_effect=outputs):
                    result = target.rizin(root / "input.coff", root / "out", 10)
            self.assertEqual(result["status"], "ok")
            self.assertEqual(result["function_count"], 1)
            self.assertEqual(result["function_disassemblies"], 1)
            self.assertEqual(result["function_disassembly_failed_or_empty"], 0)

    def test_empty_disassembly_fails_engine(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            outputs = [
                {"status": "ok", "returncode": 0, "stdout": '{"bin":"i386"}', "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": '[{"name":".text"}]', "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
            ]
            outputs += [
                {"status": "ok", "returncode": 0,
                 "stdout": json.dumps([{"offset": 16, "name": "entry"}]), "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "", "stderr": ""},
            ]
            with patch.object(target.shutil, "which", side_effect=lambda name: f"/fake/{name}"):
                with patch.object(target, "run", side_effect=outputs):
                    result = target.rizin(root / "input.coff", root / "out", 10)
            self.assertEqual(result["status"], "partial")
            self.assertEqual(result["function_disassembly_failed_or_empty"], 1)


if __name__ == "__main__":
    unittest.main()
