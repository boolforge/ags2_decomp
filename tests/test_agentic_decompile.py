import json, tempfile, unittest
from unittest.mock import patch
from pathlib import Path
from tools.agentic_decompile import validate_ghidra_exports, select_required_engines
from tools.migrate_json_to_markdown import encode_jsonl
import tools.agentic_decompile as decompile_module

class GhidraExportContractTests(unittest.TestCase):
    def setUp(self): self.temp=tempfile.TemporaryDirectory(); self.directory=Path(self.temp.name)
    def tearDown(self): self.temp.cleanup()
    def write_exports(self,completed=True,summary_count=1):
        row={"name":"main","entry":"0x401000","decompile_completed":completed,
             "pseudocode":"int main(void) { return 0; }" if completed else ""}
        (self.directory/"functions.jsonl").write_text(json.dumps(row)+"\n")
        (self.directory/"pseudocode.c").write_text("int main(void) { return 0; }\n")
        (self.directory/"listing.jsonl").write_text(json.dumps({"address":"0x401000","bytes":"c3","mnemonic":"ret"})+"\n")
        (self.directory/"xrefs.jsonl").write_text("")
        (self.directory/"summary.txt").write_text(f"functions={summary_count}\nfunctions_total={summary_count}\n"
            f"pseudocode_nonempty={int(completed)}\ninstructions=1\nfallback_count=0\ncancelled=false\n")
    def test_markdown_native_exports_pass(self):
        self.write_exports()
        for name in ("functions.jsonl", "listing.jsonl", "xrefs.jsonl"):
            source = self.directory / name
            destination = source.with_suffix(".md")
            encode_jsonl(source, destination, "fixture-sha")
            source.unlink()
        summary = {}
        for line in (self.directory / "summary.txt").read_text().splitlines():
            key, value = line.split("=", 1)
            summary[key] = value
        (self.directory / "summary.txt").unlink()
        (self.directory / "summary.md").write_text(
            "# Ghidra summary\n\n| Field | Value |\n|---|---|\n" +
            "".join(f"| {key} | {value} |\n" for key, value in summary.items()))
        result = validate_ghidra_exports(self.directory)
        self.assertEqual(result["status"], "ok", result)

    def test_complete_export_passes(self):
        self.write_exports(); self.assertEqual(validate_ghidra_exports(self.directory)["status"],"ok")
    def test_incomplete_pseudocode_fails_when_no_function_completed(self):
        self.write_exports(completed=False); result=validate_ghidra_exports(self.directory)
        self.assertEqual(result["status"],"failed"); self.assertIn("no function has complete pseudocode",result["reason"])
    def test_one_incomplete_function_is_partial_when_other_exports_survive(self):
        rows=[{"name":"main","entry":"0x401000","decompile_completed":True,"pseudocode":"int main(void) { return 0; }"},
              {"name":"broken","entry":"0x401010","decompile_completed":False,"pseudocode":"",
               "decompile_error":"Low-level Error: Overlapping input varnodes"}]
        (self.directory/"functions.jsonl").write_text("".join(json.dumps(x)+"\n" for x in rows))
        (self.directory/"pseudocode.c").write_text("int main(void) { return 0; }\n")
        (self.directory/"listing.jsonl").write_text("".join(json.dumps({"address":a,"bytes":"c3","mnemonic":"ret"})+"\n"
            for a in ("0x401000","0x401010")))
        (self.directory/"xrefs.jsonl").write_text("")
        (self.directory/"summary.txt").write_text("functions=2\nfunctions_total=2\npseudocode_nonempty=1\n"
            "instructions=2\nfallback_count=0\ncancelled=false\n")
        result=validate_ghidra_exports(self.directory)
        self.assertEqual(result["status"],"partial"); self.assertEqual(result["function_count"],2)
        self.assertEqual(result["pseudocode_nonempty"],1); self.assertEqual(len(result["incomplete_functions"]),1)
    def test_prototype_neutral_fallback_is_partial_not_complete(self):
        row={"name":"main","entry":"0x401000","decompile_completed":True,"decompile_strategy":"dynamic-no-formal-params",
             "decompile_fallback_reason":"Low-level Error: Overlapping input varnodes","pseudocode":"int main(void) { return 0; }"}
        (self.directory/"functions.jsonl").write_text(json.dumps(row)+"\n")
        (self.directory/"pseudocode.c").write_text("int main(void) { return 0; }\n")
        (self.directory/"listing.jsonl").write_text(json.dumps({"address":"0x401000","bytes":"c3","mnemonic":"ret"})+"\n")
        (self.directory/"xrefs.jsonl").write_text("")
        (self.directory/"summary.txt").write_text("functions=1\nfunctions_total=1\npseudocode_nonempty=1\n"
            "instructions=1\nfallback_count=1\ncancelled=false\n")
        result=validate_ghidra_exports(self.directory)
        self.assertEqual(result["status"],"partial"); self.assertEqual(result["fallback_function_count"],1)
    def test_summary_count_mismatch_fails(self):
        self.write_exports(summary_count=2); result=validate_ghidra_exports(self.directory)
        self.assertEqual(result["status"],"failed"); self.assertIn("summary function count",result["reason"])
    def test_duplicate_function_entries_fail(self):
        self.write_exports(); row=json.loads((self.directory/"functions.jsonl").read_text())
        with (self.directory/"functions.jsonl").open("a") as stream: stream.write(json.dumps(row)+"\n")
        result=validate_ghidra_exports(self.directory)
        self.assertEqual(result["status"],"failed"); self.assertIn("duplicated",result["reason"])
    def test_duplicate_instruction_addresses_fail(self):
        self.write_exports()
        with (self.directory/"listing.jsonl").open("a") as stream:
            stream.write(json.dumps({"address":"0x401000","bytes":"90","mnemonic":"nop"})+"\n")
        result=validate_ghidra_exports(self.directory)
        self.assertEqual(result["status"],"failed"); self.assertIn("duplicated",result["reason"])
    def test_missing_export_file_fails(self):
        self.write_exports(); (self.directory/"xrefs.jsonl").unlink()
        result=validate_ghidra_exports(self.directory)
        self.assertEqual(result["status"],"failed"); self.assertIn("missing exports",result["reason"])


class RequiredEngineSelectionTests(unittest.TestCase):
    def test_core_lane_excludes_optional_angr(self):
        self.assertEqual(select_required_engines("pe", False), ("ghidra", "rizin"))
        self.assertEqual(select_required_engines("coff", False), ("ghidra", "rizin"))

    def test_explicit_angr_lane_requires_all_selected_engines(self):
        self.assertEqual(select_required_engines("pe", True), ("ghidra", "rizin", "angr"))
        self.assertEqual(select_required_engines("coff", True), ("ghidra", "rizin", "angr"))

    def test_legacy_dos_lane_remains_ghidra_only(self):
        self.assertEqual(select_required_engines("dos-mz", False), ("ghidra",))
        self.assertEqual(select_required_engines("dos-com", True), ("ghidra",))


class RizinStreamingExportTests(unittest.TestCase):
    def test_function_disassemblies_are_persisted_from_bounded_batches(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            binary = root / "sample.exe"
            binary.write_bytes(b"MZsample")
            output = root / "out"
            functions = [
                {"offset": 0x401000, "name": "main"},
                {"offset": 0x401010, "name": "helper"},
            ]
            disassemblies = [
                {"addr": fn["offset"], "ops": [
                    {"offset": fn["offset"], "bytes": "c3", "disasm": "ret"}
                ]} for fn in functions
            ]

            def fake_run(argv, timeout):
                if "-Ij" in argv:
                    stdout = '{"format":"PE"}'
                elif "-Sj" in argv:
                    stdout = '[{"name":".text"}]'
                elif "-sj" in argv or "-zj" in argv or "-Rj" in argv:
                    stdout = "[]"
                elif "aflj" in argv:
                    stdout = json.dumps(functions)
                elif any(arg.startswith("pdfj @ ") for arg in argv):
                    stdout = "".join(json.dumps(item) for item in disassemblies)
                else:
                    raise AssertionError(f"unexpected Rizin invocation: {argv}")
                return {"argv": argv, "returncode": 0, "stdout": stdout, "stderr": "",
                        "elapsed_seconds": 0.01, "status": "ok"}

            with patch.object(decompile_module.shutil, "which", return_value="/usr/bin/rizin"), \
                 patch.object(decompile_module, "run", side_effect=fake_run):
                result = decompile_module.rizin(binary, output, 60)

            self.assertEqual(result["status"], "ok")
            self.assertEqual(result["function_disassemblies"], 2)
            self.assertEqual(result["batch_invocations"], 1)
            self.assertEqual(result["individual_fallback_invocations"], 0)
            exported = sorted((output / "rizin" / "function_disassembly").glob("*.json"))
            self.assertEqual(len(exported), 2)
            self.assertEqual([json.loads(path.read_text())["parsed"]["addr"] for path in exported],
                             [0x401000, 0x401010])

if __name__=="__main__": unittest.main()
