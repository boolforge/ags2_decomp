import tempfile
import unittest
from pathlib import Path

from tools.audit_asm_alignment import audit, makefile_sources, render


class AssemblyAlignmentAuditTests(unittest.TestCase):
    def test_scans_target_sources_and_excludes_outputs_and_originals(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "ags206" / "deps").mkdir(parents=True)
            (root / "ags206" / "orig").mkdir()
            (root / "ags207" / "src").mkdir(parents=True)
            (root / "ags240b" / "src").mkdir(parents=True)
            (root / "ags300" / "src").mkdir(parents=True)
            (root / "ags206" / "deps" / "x.s").write_text(
                ".text\n.align 2\n.p2align 4\n", encoding="utf-8"
            )
            (root / "ags206" / "orig" / "ignored.s").write_text(
                ".align 8\n", encoding="utf-8"
            )
            (root / "ags207" / "src" / "y.asm").write_text(
                "start:\n  .balign 8\n  .even\n", encoding="utf-8"
            )
            (root / "ags240b" / "src" / "z.s").write_text(".align 4\n", encoding="utf-8")
            (root / "ags300" / "src" / "w.s").write_text(".align 4\n", encoding="utf-8")
            count, hits, units = audit(root)
            self.assertEqual(count, 3)
            self.assertEqual(
                [x["directive"] for x in hits],
                [".align", ".p2align", ".balign", ".even", ".align"],
            )
            self.assertEqual(units, [])
            output = render(count, hits, units)
            self.assertIn("**Directive occurrences:** 5", output)
            self.assertIn("ags206/deps/x.s", output)
            self.assertIn("ags240b/src/z.s", output)
            self.assertNotIn("ags300", output)
            self.assertNotIn("ignored.s", output)

    def test_reads_makefile_srces_in_link_order(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "Makefile.dj"
            path.write_text(
                "OTHER = ignored.cpp\nSRCS = \\\n  ac.cpp \\\n  Clib32.cpp \\\n  routefnd.cpp # last\nOBJS = $(SRCS:.cpp=.o)\nSRCS += extra.cpp\n",
                encoding="utf-8",
            )
            self.assertEqual(
                makefile_sources(path),
                ["ac.cpp", "Clib32.cpp", "routefnd.cpp", "extra.cpp"],
            )

    def test_audit_renders_active_translation_units(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            version = root / "ags206"
            version.mkdir()
            (version / "Makefile").write_text("OBJ_DIR = obj\n", encoding="utf-8")
            (version / "Makefile.dj").write_text(
                "SRCS = \\\n  ac.cpp \\\n  clib32.cpp\n",
                encoding="utf-8",
            )
            count, hits, units = audit(root)
            self.assertEqual(count, 0)
            self.assertEqual(len(units), 2)
            self.assertEqual(units[0]["source"], "ac.cpp")
            self.assertEqual(units[1]["object"], "obj/clib32.o")
            output = render(count, hits, units)
            self.assertIn("ags206/Makefile.dj", output)
            self.assertIn("obj/clib32.o", output)

    def test_empty_audit_is_valid_markdown(self):
        output = render(0, [], [])
        self.assertIn("**Source files scanned:** 0", output)
        self.assertIn("| Version | Occurrences |", output)


if __name__ == "__main__":
    unittest.main()
