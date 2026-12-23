import json, tempfile, unittest
from pathlib import Path
from tools.agentic_decompile import validate_ghidra_exports, select_required_engines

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

if __name__=="__main__": unittest.main()
