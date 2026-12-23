import hashlib
import json
import struct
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
                 "stdout": json.dumps(records[0]) + "\n" + json.dumps(records[1]), "stderr": ""},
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
    def make_coff(self, path):
        file_header = struct.pack("<HHIIIHH", 0x014C, 3, 0, 0, 0, 28, 0)
        optional_header = struct.pack(
            "<HBBIIIIII", 0x010B, 0, 0, 4, 2, 3, 0x10A8, 0x10A8, 0x10AC
        )
        text_offset = 20 + 28 + 3 * 40
        data_offset = text_offset + 4

        def section(name, address, size, pointer, characteristics):
            return struct.pack(
                "<8sIIIIIIHHI", name, address, address, size, pointer,
                0, 0, 0, 0, characteristics,
            )

        text = section(b".text" + bytes(3), 0x10A8, 4, text_offset, 0x20)
        data = section(b".data" + bytes(3), 0x10AC, 2, data_offset, 0x40)
        bss = section(b".bss" + bytes(4), 0x10AE, 3, 0, 0x80)
        path.write_bytes(
            file_header + optional_header + text + data + bss
            + bytes([0x55, 0x89, 0xE5, 0xC3, 0xAA, 0xBB])
        )

    def test_builds_virtual_address_blob_and_zero_fills_bss(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source, blob = root / "source.coff", root / "angr.blob"
            self.make_coff(source)
            original = source.read_bytes()

            report = angr_coff_compat.prepare_angr_coff_blob(source, blob)
            blob_bytes = blob.read_bytes()

            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(blob_bytes[:len(original)], original)
            self.assertEqual(blob_bytes[len(original):], bytes(3))
            self.assertEqual(report["source_sha256"], hashlib.sha256(original).hexdigest())
            self.assertEqual(report["analysis_sha256"], hashlib.sha256(blob_bytes).hexdigest())
            self.assertEqual(report["source_size"], len(original))
            self.assertEqual(report["analysis_size"], len(original) + 3)
            self.assertTrue(report["file_backed_bytes_preserved"])
            self.assertTrue(report["bss_zero_filled"])
            self.assertEqual(report["entry_point"], 0x10A8)
            self.assertEqual(report["cfg_regions"], [[0x10A8, 0x10AC]])
            self.assertEqual(report["loader_options"], {
                "backend": "blob", "arch": "i386", "base_addr": 0,
                "entry_point": 0x10A8,
                "segments": [[168, 0x10A8, 4], [172, 0x10AC, 2], [174, 0x10AE, 3]],
            })

    def test_refuses_to_overwrite_source(self):
        with tempfile.TemporaryDirectory() as tmp:
            source = Path(tmp) / "source.coff"
            self.make_coff(source)
            original = source.read_bytes()
            with self.assertRaisesRegex(ValueError, "must not overwrite"):
                angr_coff_compat.prepare_angr_coff_blob(source, source)
            self.assertEqual(source.read_bytes(), original)

    def test_rejects_unexpected_optional_header_layout(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source, blob = root / "bad.coff", root / "bad.blob"
            self.make_coff(source)
            data = bytearray(source.read_bytes())
            data[16:18] = (0).to_bytes(2, "little")
            source.write_bytes(data)
            with self.assertRaisesRegex(ValueError, "expected 28-byte"):
                angr_coff_compat.prepare_angr_coff_blob(source, blob)
            self.assertFalse(blob.exists())

    def test_angr_uses_private_blob_and_loader_options(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "input.coff"
            self.make_coff(source)
            original = source.read_bytes()

            def fake_run(argv, timeout):
                output = Path(argv[3])
                output.write_text(json.dumps({
                    "status": "ok",
                    "functions": [{
                        "address": 0x10A8, "name": "entry", "size": 4, "blocks": 1,
                        "pseudocode": "int entry(void) { return 0; }",
                        "decompiler_errors": [],
                    }],
                    "cfg_edges": [],
                }), encoding="utf-8")
                return {"status": "ok", "stderr": "", "elapsed_seconds": 1}

            with patch.object(target, "detect_format", return_value={"format": "coff"}):
                with patch.object(target, "run", side_effect=fake_run) as run_mock:
                    result = target.angr(source, root / "out", 60)

            argv = run_mock.call_args.args[0]
            blob_path = Path(argv[2])
            options_path = Path(argv[5])
            options = json.loads(options_path.read_text(encoding="utf-8"))
            self.assertNotEqual(blob_path, source)
            self.assertEqual(blob_path.read_bytes()[:len(original)], original)
            self.assertEqual(blob_path.read_bytes()[len(original):], bytes(3))
            self.assertEqual(options["main_opts"]["backend"], "blob")
            self.assertEqual(options["main_opts"]["entry_point"], 0x10A8)
            self.assertEqual(options["cfg_options"]["regions"], [[0x10A8, 0x10AC]])
            self.assertEqual(source.read_bytes(), original)
            self.assertEqual(result["input_transform"]["source_sha256"], target.sha(source))
            self.assertEqual(result["input_transform"]["analysis_sha256"], target.sha(blob_path))
            self.assertEqual(result["status"], "ok")

    def test_malformed_coff_blob_preparation_fails_closed_with_source_hash(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            source = root / "broken.coff"
            source.write_bytes(b"short")
            with patch.object(target, "detect_format", return_value={"format": "coff"}):
                result = target.angr(source, root / "out", 60)
            self.assertEqual(result["status"], "failed")
            self.assertIn("Blob preparation failed", result["reason"])
            self.assertEqual(result["input_transform"]["source_sha256"], target.sha(source))
            self.assertTrue((root / "out" / "angr" / "input-transform.json").is_file())


if __name__ == "__main__":
    unittest.main()


class OptionalAngrSelectionTests(unittest.TestCase):
    def test_angr_is_omitted_from_core_only_runs(self):
        self.assertEqual(
            target.select_required_engines("coff", run_angr=False),
            ("ghidra", "rizin"),
        )

    def test_angr_is_included_only_when_explicitly_enabled(self):
        self.assertEqual(
            target.select_required_engines("coff", run_angr=True),
            ("ghidra", "rizin", "angr"),
        )

    def test_legacy_dos_lane_is_unchanged(self):
        self.assertEqual(
            target.select_required_engines("dos-mz", run_angr=False),
            ("ghidra",),
        )
