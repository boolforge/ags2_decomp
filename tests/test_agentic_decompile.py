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
                outputs = [
                    {"status": "ok", "returncode": 0, "stdout": "{}", "stderr": ""}
                    for _ in range(5)
                ]
                outputs.append({"status": "ok", "returncode": 0, "stdout": "not-json", "stderr": ""})
                with patch.object(target, "run", side_effect=outputs):
                    result = target.rizin(root / "input.coff", root / "out", 10)
            self.assertEqual(result["status"], "partial")
            self.assertTrue(any(x["name"] == "parse_functions" and x["status"] == "failed"
                                for x in result["steps"]))

    def test_every_discovered_function_requires_nonempty_disassembly(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            outputs = [
                {"status": "ok", "returncode": 0, "stdout": "{}", "stderr": ""}
                for _ in range(5)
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
                {"status": "ok", "returncode": 0, "stdout": "{}", "stderr": ""}
                for _ in range(5)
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



class GhidraExportCompletenessTests(unittest.TestCase):
    def write_export(self, root, functions, listing=None, xrefs=None, summary=None):
        root.mkdir(parents=True, exist_ok=True)
        (root / "functions.jsonl").write_text(
            "".join(json.dumps(row) + "\n" for row in functions), encoding="utf-8")
        (root / "pseudocode.c").write_text("/* complete pseudocode */\n", encoding="utf-8")
        (root / "listing.jsonl").write_text(
            "".join(json.dumps(row) + "\n" for row in (listing or [
                {"address": "1000", "bytes": "5589e5", "mnemonic": "push ebp"}])), encoding="utf-8")
        (root / "xrefs.jsonl").write_text(
            "".join(json.dumps(row) + "\n" for row in (xrefs or [])), encoding="utf-8")
        summary = summary or {"functions": str(len(functions)),
                              "pseudocode_nonempty": str(len(functions))}
        (root / "summary.txt").write_text(
            "".join(f"{key}={value}\n" for key, value in summary.items()), encoding="utf-8")

    def test_complete_ghidra_exports_pass_with_empty_xrefs_allowed(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_export(root, [
                {"entry": "1000", "decompile_completed": True, "pseudocode": "int main() {}"}
            ])
            result = target.validate_ghidra_exports(root)
            self.assertEqual(result["function_count"], 1)
            self.assertEqual(result["instruction_count"], 1)
            self.assertEqual(result["xref_count"], 0)

    def test_ghidra_missing_one_function_pseudocode_fails(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_export(root, [
                {"entry": "1000", "decompile_completed": True, "pseudocode": "int main() {}"},
                {"entry": "1010", "decompile_completed": False, "pseudocode": ""}
            ])
            with self.assertRaisesRegex(ValueError, "pseudocode missing for 1/2"):
                target.validate_ghidra_exports(root)

    def test_ghidra_rejects_duplicate_function_and_instruction_addresses(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_export(root, [
                {"entry": "1000", "decompile_completed": True, "pseudocode": "void a() {}"},
                {"entry": "1000", "decompile_completed": True, "pseudocode": "void b() {}"}
            ])
            with self.assertRaisesRegex(ValueError, "entries are missing or duplicated"):
                target.validate_ghidra_exports(root)

    def test_ghidra_summary_counts_must_match_exported_rows(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.write_export(root, [
                {"entry": "1000", "decompile_completed": True, "pseudocode": "int main() {}"}
            ], summary={"functions": "99", "pseudocode_nonempty": "99"})
            with self.assertRaisesRegex(ValueError, "summary function count"):
                target.validate_ghidra_exports(root)


class AngrCompletenessTests(unittest.TestCase):
    def run_angr_fixture(self, functions):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            binary = root / "input.coff"
            binary.write_bytes(b"fixture")
            output = root / "out"

            def fake_run(argv, timeout):
                analysis = Path(argv[-1])
                analysis.parent.mkdir(parents=True, exist_ok=True)
                analysis.write_text(json.dumps({
                    "status": "ok", "functions": functions,
                    "cfg_edges": [{"src": 1, "dst": 2, "jumpkind": "Ijk_Boring"}]
                }), encoding="utf-8")
                return {"status": "ok", "returncode": 0, "stdout": "", "stderr": "",
                        "elapsed_seconds": 0.1, "argv": argv}

            with patch.object(target, "run", side_effect=fake_run):
                return target.angr(binary, output, 10)

    def test_angr_requires_pseudocode_for_every_discovered_function(self):
        result = self.run_angr_fixture([
            {"address": 4096, "name": "main", "pseudocode": "int main() {}"},
            {"address": 4112, "name": "helper", "pseudocode": ""}
        ])
        self.assertEqual(result["status"], "unsupported_or_failed")
        self.assertEqual(result["pseudocode_failed_or_empty"], 1)

    def test_angr_complete_function_inventory_passes(self):
        result = self.run_angr_fixture([
            {"address": 4096, "name": "main", "pseudocode": "int main() {}"},
            {"address": 4112, "name": "helper", "pseudocode": "void helper() {}"}
        ])
        self.assertEqual(result["status"], "ok")
        self.assertEqual(result["pseudocode_nonempty"], 2)
        self.assertEqual(result["function_count"], 2)


if __name__ == "__main__":
    unittest.main()
