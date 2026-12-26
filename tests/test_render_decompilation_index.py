import unittest

from tools.render_decompilation_index import load_markdown_index, render


class RenderDecompilationIndexTests(unittest.TestCase):
    def test_fixed_schema_rows_are_sorted_and_hash_joined(self):
        data = {
            "results": [
                {"version": "2.07.064", "key": "b", "identity": "b" * 64,
                 "input_sha256": "2" * 64, "status": "partial",
                 "engines": {"rizin": "partial", "ghidra": "ok"},
                 "path": "ags207/decomp/2.07.064/run", "source_path": "ags207/orig/builds/2.07.064/ac.exe"},
                {"version": "2.06.053", "key": "a", "identity": "a" * 64,
                 "input_sha256": "1" * 64, "status": "partial",
                 "engines": {"zword": "partial"},
                 "path": "ags206/decomp/2.06.053/run", "source_path": "ags206/orig/builds/2.06.053/ac.exe"},
                {"version": "2.00.028", "key": "c", "identity": "c" * 64,
                 "input_sha256": "3" * 64, "status": "partial",
                 "engines": {"ghidra": "ok"},
                 "path": "ags200/decomp/2.00.028/run", "source_path": "ags200/orig/ac.coff"},
                {"version": "2.08.080", "key": "d", "identity": "d" * 64,
                 "input_sha256": "4" * 64, "status": "partial",
                 "engines": {"rizin": "partial"},
                 "path": "ags208/decomp/2.08.080/run", "source_path": "ags208/orig/builds/2.08.080/ac.exe"},
            ]
        }
        builds = {"binaries": [
            {"path": "ags206/orig/builds/2.06.053/ac.exe", "sha256": "1" * 64},
            {"path": "ags207/orig/builds/2.07.064/ac.exe", "sha256": "9" * 64},
        ]}
        output = render(data, builds)
        self.assertIn("**Records:** 4", output)
        self.assertLess(output.index("2.00.028"), output.index("2.06.053"))
        self.assertIn("exact original hash", output)
        self.assertIn("stale hash for current path", output)
        self.assertIn("version-level anchor; no build join", output)
        self.assertIn("path absent from build catalogue", output)
        self.assertIn("ghidra=ok; rizin=partial", output)

    def test_multiple_catalogue_hashes_for_one_path_are_supported(self):
        data = {"results": [{"version": "2.06.053", "key": "a", "identity": "x",
            "input_sha256": "2" * 64, "status": "partial", "engines": {},
            "path": "ags206/decomp/run", "source_path": "ags206/orig/builds/2.06.053/ac.exe"}]}
        builds = {"binaries": [
            {"path": "ags206/orig/builds/2.06.053/ac.exe", "sha256": "1" * 64},
            {"path": "ags206/orig/builds/2.06.053/ac.exe", "sha256": "2" * 64},
        ]}
        self.assertIn("exact original hash", render(data, builds))


    def test_markdown_round_trip_preserves_full_run_identity(self):
        import tempfile
        from pathlib import Path

        data = {"results": [{
            "version": "2.06.054", "key": "sample",
            "identity": "a" * 64, "input_sha256": "b" * 64,
            "status": "partial", "engines": {"ghidra": "ok", "rizin": "partial"},
            "path": "ags206/decomp/sample", "source_path": "ags206/orig/builds/2.06.054/ac.exe",
        }]}
        builds = {"binaries": [{
            "path": "ags206/orig/builds/2.06.054/ac.exe", "sha256": "b" * 64,
        }]}
        markdown = render(data, builds)
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / "DECOMPILATIONS.md"
            path.write_text(markdown, encoding="utf-8")
            parsed = load_markdown_index(path)
        self.assertEqual(parsed["results"], data["results"])
        self.assertIn("a" * 64, markdown)
        self.assertNotIn("a" * 16 + "]", markdown)

    def test_pipe_characters_are_escaped(self):
        data = {"results": [{"version": "2.06", "key": "a|b", "identity": "x",
            "input_sha256": "", "status": "partial", "engines": {},
            "path": "a|b", "source_path": "c"}]}
        output = render(data, {"binaries": []})
        self.assertIn("a\\|b", output)


if __name__ == "__main__":
    unittest.main()
