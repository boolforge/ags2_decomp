import hashlib
import json
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import agentic_decompile as target
from tools import angr_coff_compat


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
            ]
            with patch.object(target.shutil, "which", side_effect=lambda name: f"/fake/{name}"):
                with patch.object(target, "run", side_effect=outputs):
                    result = target.rizin(root / "input.coff", root / "out", 10)
            self.assertEqual(result["status"], "partial")
            self.assertEqual(result["function_disassembly_failed_or_empty"], 1)


class GhidraInputStagingTests(unittest.TestCase):
    def test_apostrophe_filename_is_staged_with_deterministic_safe_alias(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "Java Jo's Koffee Stand!.exe"
            source.write_bytes(b"AGS2 input bytes")
            original = source.read_bytes()
            staged, metadata = target.stage_ghidra_input(source, root / "staging")
            staged_again, metadata_again = target.stage_ghidra_input(source, root / "staging-again")

            self.assertEqual(staged_again.name, staged.name)
            self.assertEqual(metadata_again["sha256"], metadata["sha256"])
            self.assertNotIn("'", staged.name)
            self.assertTrue(staged.name.startswith("input-"))
            self.assertEqual(staged.suffix, ".exe")
            self.assertEqual(staged.read_bytes(), original)
            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(metadata["original_name"], source.name)
            self.assertEqual(metadata["staged_name"], staged.name)
            self.assertTrue(metadata["byte_identical"])
            self.assertEqual(metadata["source_sha256"], target.sha(source))
            self.assertEqual(metadata["sha256"], target.sha(staged))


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
                output = Path(argv[-2])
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


    def test_angr_retries_timeout_against_the_same_checkpoint(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            binary = root / "input.exe"
            binary.write_bytes(b"MZ" + bytes(126))
            calls = []

            def fake_run(argv, timeout):
                calls.append((argv, timeout))
                if len(calls) == 1:
                    return {"status": "timeout", "stderr": "slice expired",
                            "elapsed_seconds": timeout}
                output = Path(argv[-2])
                output.write_text(json.dumps({
                    "status": "ok",
                    "functions": [{
                        "address": 4096, "name": "entry", "size": 4, "blocks": 1,
                        "pseudocode": "int entry(void) { return 0; }",
                        "decompiler_errors": [],
                    }],
                    "cfg_edges": [],
                }), encoding="utf-8")
                return {"status": "ok", "stderr": "", "elapsed_seconds": 1}

            with patch.object(target, "run", side_effect=fake_run):
                result = target.angr(binary, root / "out", 1200)

        self.assertEqual(len(calls), 2)
        self.assertEqual(calls[0][1], 600)
        self.assertEqual(calls[1][1], 600)
        self.assertEqual(calls[0][0][-1], calls[1][0][-1])
        self.assertEqual(result["status"], "ok")
        self.assertEqual(result["function_count"], 1)


class AngrCoffCompatibilityTests(unittest.TestCase):
    def make_coff(self, path, optional_size=28, section_name=b".text" + bytes(3)):
        header = bytearray(20)
        header[0:2] = (0x14C).to_bytes(2, "little")
        header[2:4] = (1).to_bytes(2, "little")
        header[16:18] = optional_size.to_bytes(2, "little")
        optional_header = (bytes([255]) + bytes(optional_size - 1)) if optional_size else b""
        section_offset = 20 + optional_size
        raw_pointer = section_offset + 40
        section = bytearray(40)
        section[:8] = section_name
        section[16:20] = (4).to_bytes(4, "little")
        section[20:24] = raw_pointer.to_bytes(4, "little")
        section[36:40] = (0x60000020).to_bytes(4, "little")
        path.write_bytes(header + optional_header + section + b"\x55\x89\xe5\xc3")

    def test_relocates_optional_header_section_table_without_shifting_data(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source, derived = root / "source.obj", root / "angr.obj"
            self.make_coff(source, optional_size=28)
            original = source.read_bytes()
            report = angr_coff_compat.prepare_angr_coff(source, derived)
            transformed = derived.read_bytes()

            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(len(transformed), len(original))
            self.assertEqual(int.from_bytes(transformed[16:18], "little"), 0)
            self.assertEqual(transformed[20:60], original[48:88])
            self.assertEqual(transformed[88:], original[88:])
            self.assertEqual(transformed[20:28], b".text" + bytes(3))
            self.assertEqual(int.from_bytes(transformed[40:44], "little"), 88)
            self.assertEqual(report["source_optional_header_size"], 28)
            self.assertEqual(report["analysis_optional_header_size"], 0)
            self.assertEqual(report["source_section_table_offset"], 48)
            self.assertEqual(report["analysis_section_table_offset"], 20)
            self.assertEqual(report["source_optional_header_hex"], original[20:48].hex())
            self.assertEqual(report["source_optional_header_sha256"], hashlib.sha256(original[20:48]).hexdigest())
            self.assertEqual(report["section_header_table_sha256"], target.hashlib.sha256(original[48:88]).hexdigest())
            self.assertTrue(report["section_names_preserved"])
            self.assertTrue(report["raw_data_offsets_preserved"])
            self.assertTrue(report["file_length_preserved"])
            self.assertEqual(report["source_sha256"], target.sha(source))
            self.assertEqual(report["analysis_sha256"], target.sha(derived))

    def test_bss_section_with_zero_raw_pointer_is_preserved(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source, derived = root / "bss.obj", root / "angr-bss.obj"
            header = bytearray(20)
            header[0:2] = (0x14C).to_bytes(2, "little")
            header[2:4] = (2).to_bytes(2, "little")
            header[16:18] = (28).to_bytes(2, "little")
            optional = bytes([255]) + bytes(27)
            text = bytearray(40)
            text[:8] = b".text" + bytes(3)
            text[16:20] = (4).to_bytes(4, "little")
            text[20:24] = (128).to_bytes(4, "little")
            text[36:40] = (0x20).to_bytes(4, "little")
            bss = bytearray(40)
            bss[:8] = b".bss" + bytes(4)
            bss[16:20] = (0x100).to_bytes(4, "little")
            bss[36:40] = (0x80).to_bytes(4, "little")
            code = b"\\x55\\x89\\xe5\\xc3"
            source.write_bytes(header + optional + text + bss + code)
            original = source.read_bytes()

            report = angr_coff_compat.prepare_angr_coff(source, derived)
            transformed = derived.read_bytes()

            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(transformed[20:100], original[48:128])
            self.assertEqual(transformed[128:], code)
            self.assertEqual(report["raw_data_offsets"], [128])
            self.assertEqual(report["uninitialized_sections"], [{
                "section_index": 1, "raw_size": 0x100, "characteristics": 0x80,
            }])

    def test_zero_optional_header_is_a_byte_identical_noop(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source, derived = root / "source.obj", root / "angr.obj"
            self.make_coff(source, optional_size=0)
            original = source.read_bytes()
            report = angr_coff_compat.prepare_angr_coff(source, derived)
            self.assertFalse(report["transformed"])
            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(derived.read_bytes(), original)

    def test_refuses_to_overwrite_source(self):
        with tempfile.TemporaryDirectory() as tmp:
            source = Path(tmp) / "source.obj"
            self.make_coff(source)
            original = source.read_bytes()
            with self.assertRaisesRegex(ValueError, "must not overwrite"):
                angr_coff_compat.prepare_angr_coff(source, source)
            self.assertEqual(source.read_bytes(), original)

    def test_malformed_coff_transform_fails_closed_with_source_hash(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "broken.obj"
            source.write_bytes(b"short")
            with patch.object(target, "detect_format", return_value={"format": "coff"}):
                result = target.angr(source, root / "out", 60)
            self.assertEqual(result["status"], "failed")
            self.assertIn("transform failed", result["reason"])
            self.assertEqual(result["input_transform"]["source_sha256"], target.sha(source))
            self.assertTrue((root / "out" / "angr" / "input-transform.json").is_file())

    def test_angr_uses_private_optional_header_derivative(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "input.obj"
            self.make_coff(source, optional_size=28)
            original = source.read_bytes()

            def fake_run(argv, timeout):
                output = Path(argv[-2])
                output.write_text(json.dumps({
                    "status": "ok",
                    "functions": [{
                        "address": 4096, "name": "entry", "size": 4, "blocks": 1,
                        "pseudocode": "int entry(void) { return 0; }",
                        "decompiler_errors": [],
                    }],
                    "cfg_edges": [],
                }), encoding="utf-8")
                return {"status": "ok", "stderr": "", "elapsed_seconds": 1}

            with patch.object(target, "detect_format", return_value={"format": "coff"}):
                with patch.object(target, "run", side_effect=fake_run) as run_mock:
                    result = target.angr(source, root / "out", 60)
            analysis_input = Path(run_mock.call_args.args[0][2])
            derived = analysis_input.read_bytes()
            self.assertNotEqual(analysis_input, source)
            self.assertEqual(int.from_bytes(derived[16:18], "little"), 0)
            self.assertEqual(derived[20:60], original[48:88])
            self.assertEqual(source.read_bytes(), original)
            self.assertTrue((root / "out" / "angr" / "input-transform.json").is_file())
            self.assertEqual(result["input_transform"]["source_sha256"], target.sha(source))
            self.assertEqual(result["input_transform"]["analysis_sha256"], target.sha(analysis_input))
            self.assertEqual(result["input_transform"]["source_section_table_offset"], 48)
            self.assertEqual(result["status"], "ok")


if __name__ == "__main__":
    unittest.main()
