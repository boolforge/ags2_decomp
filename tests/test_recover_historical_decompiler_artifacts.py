import gzip, hashlib, json, tempfile, unittest
from pathlib import Path
from tools.recover_historical_decompiler_artifacts import recover
class HistoricalRecoveryTests(unittest.TestCase):
    def fixture(self,root,bad_source=False,bad_angr=False):
        repo=root/"repo"; source=repo/"ags206"/"orig"/"builds"/"2.06.054"/"sample.exe"; source.parent.mkdir(parents=True)
        source.write_bytes(b"MZ-test-binary"); digest=hashlib.sha256(source.read_bytes()).hexdigest()
        key=f"2.06.054-{digest[:12]}"; current=root/"current-artifacts"/key
        ghidra=current/"ghidra"; rizin=current/"rizin"
        (ghidra/"checkpoint").mkdir(parents=True); (rizin/"function_disassembly").mkdir(parents=True)
        rows=[{"name":"main","entry":"0x401000","decompile_completed":True,"pseudocode":"int main(void) { return 0; }"},
              {"name":"broken","entry":"0x401010","decompile_completed":False,"pseudocode":"",
               "decompile_error":"Low-level Error: Overlapping input varnodes"}]
        (ghidra/"functions.jsonl").write_text("".join(json.dumps(x)+"\n" for x in rows))
        (ghidra/"pseudocode.c").write_text("int main(void) { return 0; }\n")
        (ghidra/"listing.jsonl").write_text("".join(json.dumps({"address":a,"bytes":"c3","mnemonic":"ret"})+"\n"
            for a in ("0x401000","0x401010")))
        (ghidra/"xrefs.jsonl").write_text("")
        (ghidra/"summary.txt").write_text("functions=2\nfunctions_total=2\nfunction_manager_total=2\npseudocode_nonempty=1\n"
            "instructions=2\nfallback_count=0\ncancelled=false\n")
        (ghidra/"runner.json").write_text(json.dumps({"argv":["analyzeHeadless","project","name","-import",
            f"/tmp/input-{digest[:16]}.exe"],"status":"ok","returncode":0}))
        (rizin/"functions-run.json").write_text(json.dumps({"argv":["rizin","/runner/work/repo/repo/"
            "work/decompiler-inputs/raw/ags206/orig/builds/2.06.054/sample.exe"],"status":"ok","returncode":0,
            "stdout":json.dumps([{"offset":4198400,"name":"main"},{"offset":4198416,"name":"broken"}])}))
        for i,address in enumerate((4198400,4198416)):
            (rizin/"function_disassembly"/f"{i:05d}.json").write_text(json.dumps({"status":"ok","returncode":0,
                "parsed":{"addr":address,"ops":[{"offset":address,"bytes":"c3","disasm":"ret"}]}}))
        manifest={"schema":1,"version":"2.06","input_key":key,"source_path":"ags206/orig/builds/2.06.054/sample.exe",
            "source_sha256":"0"*64 if bad_source else digest,"input_sha256":digest,"input_sha256_after":digest,
            "input_immutable":True,"input_size":source.stat().st_size,"analysis_identity":"a"*64,
            "ghidra_input":{"byte_identical":True,"sha256":digest},
            "engines":{"ghidra":{"status":"failed"},"rizin":{"status":"ok"},"angr":{"status":"not_applicable"}},
            "required_engines":["ghidra","rizin"],"optional_engines":[]}
        (current/"manifest.json").write_text(json.dumps(manifest))
        checkpoint=root/"angr-artifacts"/key/"angr"/"checkpoint"; checkpoint.mkdir(parents=True)
        (checkpoint/"identity.json").write_text(json.dumps({"binary_sha256":"0"*64 if bad_angr else digest,
            "angr_version":"9.2.147","schema":2}))
        (checkpoint/"functions.jsonl").write_text(json.dumps({"addr":"0x401000","name":"main"})+"\n")
        (checkpoint/"cfg_snapshot.json").write_text(json.dumps({"functions":[4198400]}))
        (checkpoint/"cfg_edges.jsonl").write_text(json.dumps({"src":4198400,"dst":4198416})+"\n")
        return repo,root/"current-artifacts",root/"angr-artifacts",key,digest
    def run_recovery(self,root,repo,current,angr):
        return recover(current,angr,repo,root/"normalized",root/"report.json","51249551891",
            "0f8eb6a9bc47fd05ed833e3467a0272e2a3392b8","51240587098","903ac2790e727b9f0c657b1389b69855feaae5c7")
    def test_recovers_current_exports_and_merges_hash_matched_angr_progress(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp); repo,current,angr,key,digest=self.fixture(root); report=self.run_recovery(root,repo,current,angr)
            self.assertEqual(len(report["recovered"]),1); self.assertEqual(len(report["angr_merged"]),1)
            manifest=json.loads((root/"normalized"/key/"manifest.json").read_text())
            self.assertEqual(manifest["engines"]["ghidra"]["status"],"partial")
            self.assertEqual(manifest["engines"]["rizin"]["status"],"ok")
            self.assertEqual(manifest["engines"]["angr"]["status"],"partial")
            with gzip.open(root/"normalized"/key/"rizin"/"function_disassembly.jsonl.gz","rt") as stream:
                self.assertEqual(len(stream.readlines()),2)
            self.assertTrue((root/"normalized"/key/"angr/progress/cfg_snapshot.json.gz").is_file())
            self.assertTrue((root/"normalized"/key/"angr/progress/functions.jsonl").is_file())
            self.assertEqual(manifest["input_sha256"],digest)
    def test_rejects_source_that_changed_since_historical_run(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp); repo,current,angr,_,_=self.fixture(root,bad_source=True); report=self.run_recovery(root,repo,current,angr)
            self.assertEqual(report["recovered"],[]); self.assertEqual(len(report["rejected"]),1)
    def test_rejects_angr_checkpoint_with_wrong_binary_hash(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp); repo,current,angr,_,_=self.fixture(root,bad_angr=True); report=self.run_recovery(root,repo,current,angr)
            self.assertEqual(len(report["recovered"]),1); self.assertEqual(report["angr_merged"],[])
            self.assertEqual(len(report["angr_rejected"]),1)
if __name__=="__main__": unittest.main()
