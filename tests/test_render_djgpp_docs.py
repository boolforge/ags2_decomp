import importlib.util
import tempfile
import unittest
from pathlib import Path
SPEC=importlib.util.spec_from_file_location("render_djgpp_docs",Path(__file__).resolve().parents[1]/"tools"/"render_djgpp_docs.py")
MODULE=importlib.util.module_from_spec(SPEC); SPEC.loader.exec_module(MODULE)

class RenderDjgppDocsTests(unittest.TestCase):
    def test_inventory_is_not_full_binary_coverage(self):
        audit={"version_count":2,"versions":[
          {"version":"ags200","original_image_available":True,"coverage_status":"generated"},
          {"version":"ags201","original_image_available":False,"coverage_status":"no_original_image_or_symbols"}]}
        text=MODULE.render(audit,{"archives":[]})
        self.assertIn("Original COFF images available for **1/2**",text)
        self.assertIn("not byte identity",text)
        self.assertIn("does not identify or prove the original libc.a linked into that version",text)
    def test_managed_section_is_idempotent(self):
        with tempfile.TemporaryDirectory() as d:
            p=Path(d)/"README.md"; block=f"{MODULE.BEGIN}\n\n## Auto\n\ntext\n\n{MODULE.END}"
            self.assertTrue(MODULE.update_managed(p,block)); first=p.read_text()
            self.assertFalse(MODULE.update_managed(p,block)); self.assertEqual(first,p.read_text())
    def test_compact_report_omits_candidate_payloads(self):
        data=MODULE.compact({"versions":[{"version":"ags200","candidates":[{"blob":"large"}]}]},{"archives":[]},"abc","17")
        self.assertNotIn("candidates",data["versions"][0]); self.assertEqual("abc",data["source_commit"])
        self.assertEqual("17",data["workflow_run_id"])

if __name__=="__main__": unittest.main()
