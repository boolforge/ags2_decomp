import gzip, hashlib, json, tempfile, unittest
from pathlib import Path
from tools.promote_decompiler_results import _version_output, promote

class PromoteDecompilerResultsTests(unittest.TestCase):
    def test_legacy_114_output_uses_its_verified_ags114_source_root(self):
        self.assertEqual(
            _version_output('1.14-1999', 'ags114/orig/builds/1.14-1999/ROOMMAKE.EXE'),
            ('ags114', '1.14-1999'),
        )

    def test_sr1_output_uses_its_verified_ags100_source_root(self):
        self.assertEqual(
            _version_output('sr1-1998', 'ags100/orig/builds/sr1-1998/PROJMAN.EXE'),
            ('ags100', 'sr1-1998'),
        )

    def test_unknown_legacy_identity_without_version_owned_source_is_rejected(self):
        with self.assertRaisesRegex(ValueError, 'without a version-owned source path'):
            _version_output('sr1-1998')

    def make_artifact(self,root,angr_status="timeout",bad_source=False):
        repo=root/"repo"; source=repo/"ags206"/"orig"/"builds"/"2.06.054"/"sample.exe"; source.parent.mkdir(parents=True)
        source.write_bytes(b"MZ-sample"); digest=hashlib.sha256(source.read_bytes()).hexdigest()
        key=f"2.06.054-{digest[:12]}"; artifact=root/"artifacts"/key
        for engine in ("ghidra","rizin","angr"): (artifact/engine).mkdir(parents=True,exist_ok=True)
        (artifact/"ghidra"/"functions.jsonl").write_text(json.dumps({"name":"main","entry":"0x401000",
            "decompile_completed":True,"pseudocode":"int main(void) { return 0; }"})+"\n")
        (artifact/"ghidra"/"pseudocode.c").write_text("int main(void) { return 0; }\n")
        (artifact/"ghidra"/"listing.jsonl").write_text(json.dumps({"address":"0x401000","bytes":"c3","mnemonic":"ret"})+"\n")
        (artifact/"ghidra"/"xrefs.jsonl").write_text("")
        (artifact/"rizin"/"functions-run.json").write_text(json.dumps({"status":"ok","returncode":0,
            "stdout":json.dumps([{"offset":4198400,"name":"main"}])}))
        (artifact/"rizin"/"function_disassembly").mkdir()
        (artifact/"rizin"/"function_disassembly"/"00000.json").write_text(json.dumps({"status":"ok","returncode":0,
            "parsed":{"addr":4198400,"ops":[{"offset":4198400,"bytes":"c3","disasm":"ret"}]}}))
        (artifact/"rizin"/"info.json").write_text("{}\n")
        (artifact/"angr"/"checkpoint").mkdir()
        (artifact/"angr"/"checkpoint"/"functions.jsonl").write_text("{}\n")
        manifest={"schema":1,"version":"2.06.054","input_key":key,"source_path":"ags206/orig/builds/2.06.054/sample.exe",
            "source_sha256":"0"*64 if bad_source else digest,"input_sha256":digest,"input_sha256_after":digest,
            "input_immutable":True,"input_size":len(source.read_bytes()),"analysis_identity":"a"*64,
            "ghidra_input":{"byte_identical":True,"sha256":digest},
            "engines":{"ghidra":{"status":"ok"},"rizin":{"status":"ok"},"angr":{"status":angr_status}}}
        (artifact/"manifest.json").write_text(json.dumps(manifest))
        return repo,root/"artifacts",key
    def test_promotes_partial_results_and_compresses_rizin_function_records(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp); repo,artifacts,key=self.make_artifact(root)
            report=promote(artifacts,repo,root/"report.json",repo)
            self.assertEqual(len(report["published"]),1); dest=repo/"ags206"/"decomp"/"2.06.054"/key/("a"*16)
            self.assertTrue((dest/"ghidra"/"pseudocode.c").is_file())
            compressed=dest/"rizin"/"function_disassembly.jsonl.gz"; self.assertTrue(compressed.is_file())
            with gzip.open(compressed,"rt") as stream: self.assertEqual(len(stream.readlines()),1)
            meta=json.loads((dest/"rizin"/"function_disassembly.manifest.json").read_text())
            self.assertEqual(meta["status"],"ok"); self.assertFalse((dest/"angr"/"checkpoint").exists())
            self.assertEqual(json.loads((repo/"DECOMPILATIONS.json").read_text())["result_count"],1)

    def test_empty_rizin_function_list_is_preserved_as_valid_empty_export(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp); repo,artifacts,key=self.make_artifact(root)
            artifact=artifacts/key
            (artifact/"rizin"/"functions-run.json").write_text(json.dumps({
                "status":"ok","returncode":0,"stdout":"[]"}))
            for path in (artifact/"rizin"/"function_disassembly").glob("*.json"):
                path.unlink()
            report=promote(artifacts,repo,root/"report.json",repo)
            self.assertEqual(len(report["published"]),1)
            dest=repo/"ags206"/"decomp"/"2.06.054"/key/("a"*16)
            meta=json.loads((dest/"rizin"/"function_disassembly.manifest.json").read_text())
            self.assertEqual(meta["status"],"ok")
            self.assertEqual(meta["function_count"],0)
            self.assertTrue((dest/"rizin"/"function_disassembly.jsonl.gz").is_file())

    def test_does_not_replace_more_complete_existing_output(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp); repo,artifacts,key=self.make_artifact(root,angr_status="ok"); output=repo
            promote(artifacts,repo,root/"first.json",repo)
            path=artifacts/key/"manifest.json"; manifest=json.loads(path.read_text())
            manifest["engines"]["angr"]["status"]="timeout"; path.write_text(json.dumps(manifest))
            report=promote(artifacts,repo,root/"second.json",repo)
            self.assertEqual(report["published"][0]["status"],"kept-more-complete-existing")
    def test_rejects_artifact_when_current_source_hash_differs(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp); repo,artifacts,_=self.make_artifact(root,bad_source=True)
            report=promote(artifacts,repo,root/"report.json",repo)
            self.assertEqual(report["published"],[]); self.assertEqual(len(report["rejected"]),1)
            self.assertIn("source SHA-256",report["rejected"][0]["reason"])

if __name__=="__main__": unittest.main()
