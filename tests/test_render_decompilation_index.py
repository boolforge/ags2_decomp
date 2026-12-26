import unittest

from tools.render_decompilation_index import render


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
            ]
        }
        builds = {"binaries": [
            {"path": "ags206/orig/builds/2.06.053/ac.exe", "sha256": "1" * 64},
            {"path": "ags207/orig/builds/2.07.064/ac.exe", "sha256": "9" * 64},
        ]}
        output = render(data, builds)
        self.assertIn("**Records:** 3", output)
        self.assertLess(output.index("2.00.028"), output.index("2.06.053"))
        self.assertIn("exact original hash", output)
        self.assertIn("stale hash for current path", output)
        self.assertIn("version-level anchor; no build join", output)
        self.assertIn("ghidra=ok; rizin=partial", output)

    def test_pipe_characters_are_escaped(self):
        data = {"results": [{"version": "2.06", "key": "a|b", "identity": "x",
            "input_sha256": "", "status": "partial", "engines": {},
            "path": "a|b", "source_path": "c"}]}
        output = render(data, {"binaries": []})
        self.assertIn("a\\|b", output)


if __name__ == "__main__":
    unittest.main()
