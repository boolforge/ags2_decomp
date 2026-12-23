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
                with patch.object(target, "run", side_effect=outputs) as run_mock:
                    result = target.rizin(root / "input.coff", root / "out", 10)
            function_argv = run_mock.call_args_list[-1].args[0]
            self.assertNotIn("-A", function_argv)
            self.assertIn("af @ 0x10", function_argv)
            self.assertIn("pdfj @ 0x10", function_argv)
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
                {"status": "ok", "returncode": 0, "stdout": "", "stderr": ""},
            ]
            with patch.object(target.shutil, "which", side_effect=lambda name: f"/fake/{name}"):
                with patch.object(target, "run", side_effect=outputs):
                    result = target.rizin(root / "input.coff", root / "out", 10)
            self.assertEqual(result["status"], "partial")
            self.assertEqual(result["function_disassembly_failed_or_empty"], 1)



    def test_function_disassembly_is_batched_and_each_record_is_preserved(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            functions = [{"offset": 16, "name": "entry"}, {"offset": 32, "name": "helper"}]
            records = [
                {"ops": [{"offset": 16, "bytes": "90", "opcode": "nop"}]},
                {"ops": [{"offset": 32, "bytes": "c3", "opcode": "ret"}]},
            ]
            outputs = [
                {"status": "ok", "returncode": 0, "stdout": '{"bin":"i386"}', "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": '[{"name":".text"}]', "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": json.dumps(functions), "stderr": ""},
                {"status": "ok", "returncode": 0,
                 "stdout": json.dumps(records[0]) + "\\n" + json.dumps(records[1]), "stderr": ""},
            ]
            with patch.object(target.shutil, "which", side_effect=lambda name: f"/fake/{name}"):
                with patch.object(target, "run", side_effect=outputs) as run_mock:
                    result = target.rizin(root / "input.coff", root / "out", 10)
            self.assertEqual(result["status"], "ok")
            self.assertEqual(result["function_disassemblies"], 2)
            self.assertEqual(result["batch_invocations"], 1)
            self.assertEqual(result["individual_fallback_invocations"], 0)
            batch_argv = run_mock.call_args_list[-1].args[0]
            self.assertEqual(batch_argv.count("-c"), 5)
            files = sorted((root / "out/rizin/function_disassembly").glob("*.json"))
            self.assertEqual(len(files), 2)
            self.assertEqual(json.loads(files[0].read_text())["parsed"]["ops"][0]["offset"], 16)
            self.assertEqual(json.loads(files[1].read_text())["parsed"]["ops"][0]["offset"], 32)

    def test_malformed_batch_falls_back_to_individual_function_evidence(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            outputs = [
                {"status": "ok", "returncode": 0, "stdout": '{"bin":"i386"}', "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": '[{"name":".text"}]', "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "[]", "stderr": ""},
                {"status": "ok", "returncode": 0,
                 "stdout": json.dumps([{"offset": 16, "name": "entry"}]), "stderr": ""},
                {"status": "ok", "returncode": 0, "stdout": "not-json", "stderr": ""},
                {"status": "ok", "returncode": 0,
                 "stdout": '{"ops":[{"offset":16}]}', "stderr": ""},
            ]
            with patch.object(target.shutil, "which", side_effect=lambda name: f"/fake/{name}"):
                with patch.object(target, "run", side_effect=outputs) as run_mock:
                    result = target.rizin(root / "input.coff", root / "out", 10)
            self.assertEqual(result["status"], "ok")
            self.assertEqual(result["batch_invocations"], 1)
            self.assertEqual(result["individual_fallback_invocations"], 1)
            self.assertIn("pdfj @ 0x10", run_mock.call_args_list[-1].args[0])

class GhidraExportContractTests(unittest.TestCase):
    def write_exports(self, root, completed=True, summary_count=1):
        (root / "functions.jsonl").write_text(json.dumps({
            "name": "entry", "entry": "0x1000", "decompile_completed": completed,
            "pseudocode": "int entry(void) { return 0; }" if completed else "",
        }) + "\n", encoding="utf-8")
        (root / "pseudocode.c").write_text("int entry(void) { return 0; }\n", encoding="utf-8")
        (root / "listing.jsonl").write_text(json.dumps({
            "address": "0x1000", "bytes": "90", "mnemonic": "NOP",
        }) + "\n", encoding="utf-8")
        (root / "xrefs.jsonl").write_text("", encoding="utf-8")
        (root / "summary.txt").write_text(
            f"functions={summary_count}\nfunctions_total={summary_count}\npseudocode_nonempty={summary_count}\ninstructions=1\ncancelled=false\n",
            encoding="utf-8",
        )

    def test_complete_function_and_instruction_evidence_passes(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_exports(root)
            result = target.validate_ghidra_exports(root)
        self.assertEqual(result["status"], "ok")
        self.assertEqual(result["function_count"], 1)
        self.assertEqual(result["instruction_count"], 1)

    def test_incomplete_pseudocode_fails_even_when_files_exist(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_exports(root, completed=False)
            result = target.validate_ghidra_exports(root)
        self.assertEqual(result["status"], "failed")
        self.assertIn("lack complete pseudocode", result["reason"])

    def test_summary_count_mismatch_fails(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_exports(root, summary_count=2)
            result = target.validate_ghidra_exports(root)
        self.assertEqual(result["status"], "failed")
        self.assertIn("count disagrees", result["reason"])

    def test_duplicate_function_entries_fail(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_exports(root)
            row = json.loads((root / "functions.jsonl").read_text(encoding="utf-8"))
            (root / "functions.jsonl").write_text(
                json.dumps(row) + "\n" + json.dumps(row) + "\n", encoding="utf-8")
            (root / "summary.txt").write_text(
                "functions=2\nfunctions_total=2\npseudocode_nonempty=2\ninstructions=1\ncancelled=false\n",
                encoding="utf-8")
            result = target.validate_ghidra_exports(root)
        self.assertEqual(result["status"], "failed")
        self.assertIn("missing or duplicated", result["reason"])

    def test_duplicate_instruction_addresses_fail(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_exports(root)
            row = {"address": "0x1000", "bytes": "90", "mnemonic": "NOP"}
            (root / "listing.jsonl").write_text(
                json.dumps(row) + "\n" + json.dumps(row) + "\n", encoding="utf-8")
            (root / "summary.txt").write_text(
                "functions=1\nfunctions_total=1\npseudocode_nonempty=1\ninstructions=2\ncancelled=false\n",
                encoding="utf-8")
            result = target.validate_ghidra_exports(root)
        self.assertEqual(result["status"], "failed")
        self.assertIn("addresses are duplicated", result["reason"])

    def test_malformed_cross_reference_fails(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_exports(root)
            (root / "xrefs.jsonl").write_text(json.dumps({"from": "0x1000"}) + "\n",
                                               encoding="utf-8")
            result = target.validate_ghidra_exports(root)
        self.assertEqual(result["status"], "failed")
        self.assertIn("xref record lacks", result["reason"])


class AngrCompletenessTests(unittest.TestCase):
    def test_partial_function_decompilation_is_not_success(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            binary = root / "input.exe"
            binary.write_bytes(b"MZ" + bytes(126))
            def fake_run(argv, timeout):
                output = Path(argv[-1])
                output.write_text(json.dumps({
                    "status": "ok", "functions": [
                        {"address": 4096, "name": "good", "size": 4, "blocks": 1,
                         "pseudocode": "int good(void) { return 0; }", "decompiler_errors": []},
                        {"address": 8192, "name": "bad", "size": 4, "blocks": 1,
                         "pseudocode": "", "decompiler_errors": ["failed"]},
                    ], "cfg_edges": [], "errors": [],
                }), encoding="utf-8")
                return {"status": "ok", "returncode": 0, "stdout": "", "stderr": ""}
            with patch.dict(target.os.environ, {"AGS2_ANGR_PYTHON": "/fake/angr-venv/bin/python"}):
                with patch.object(target, "run", side_effect=fake_run) as run_mock:
                    result = target.angr(binary, root / "out", 10)
            self.assertEqual(run_mock.call_args.args[0][0], "/fake/angr-venv/bin/python")
        self.assertEqual(result["status"], "partial")
        self.assertEqual(result["function_count"], 2)
        self.assertEqual(result["pseudocode_failed_or_empty"], 1)


if __name__ == "__main__":
    unittest.main()
