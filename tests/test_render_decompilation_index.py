import unittest

from tools.render_decompilation_index import render


class RenderDecompilationIndexTests(unittest.TestCase):
    def test_fixed_schema_rows_are_sorted_and_machine_readable(self):
        data = {
            "results": [
                {"version": "2.07.064", "key": "b", "identity": "b" * 64,
                 "input_sha256": "2" * 64, "status": "partial",
                 "engines": {"rizin": "partial", "ghidra": "ok"},
                 "path": "ags207/decomp/2.07.064/run", "source_path": "ags207/orig/ac.coff"},
                {"version": "2.06.053", "key": "a", "identity": "a" * 64,
                 "input_sha256": "1" * 64, "status": "partial",
                 "engines": {"zword": "partial"},
                 "path": "ags206/decomp/2.06.053/run", "source_path": "ags206/orig/builds/2.06.053/ac.exe"},
            ]
        }
        output = render(data)
        self.assertIn("**Records:** 2", output)
        self.assertLess(output.index("2.06.053"), output.index("2.07.064"))
        self.assertIn("ghidra=ok; rizin=partial", output)
        self.assertIn("ags206/orig/builds/2.06.053/ac.exe", output)
        self.assertEqual(output.count("| 2.0"), 2)

    def test_pipe_characters_are_escaped(self):
        output = render({"results": [{"version": "2.06", "key": "a|b", "identity": "x",
            "input_sha256": "", "status": "partial", "engines": {}, "path": "a|b", "source_path": "c"}]})
        self.assertIn("a\\|b", output)


if __name__ == "__main__":
    unittest.main()
