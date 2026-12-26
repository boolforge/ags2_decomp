import tempfile
import unittest
from pathlib import Path

from tools.audit_asm_alignment import audit, render


class AssemblyAlignmentAuditTests(unittest.TestCase):
    def test_scans_only_active_version_roots_and_reports_exact_lines(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "ags206" / "deps").mkdir(parents=True)
            (root / "ags207" / "src").mkdir(parents=True)
            (root / "ags240b" / "src").mkdir(parents=True)
            (root / "ags300" / "src").mkdir(parents=True)
            (root / "ags206" / "deps" / "x.s").write_text(
                ".text\n.align 2\n.p2align 4\n", encoding="utf-8"
            )
            (root / "ags207" / "src" / "y.asm").write_text(
                "start:\n  .balign 8\n  .even\n", encoding="utf-8"
            )
            (root / "ags240b" / "src" / "z.s").write_text(".align 4\n", encoding="utf-8")
            (root / "ags300" / "src" / "w.s").write_text(".align 4\n", encoding="utf-8")
            count, hits = audit(root)
            self.assertEqual(count, 3)
            self.assertEqual([x["directive"] for x in hits], [".align", ".p2align", ".align", ".balign", ".even"])
            output = render(count, hits)
            self.assertIn("**Directive occurrences:** 5", output)
            self.assertIn("ags206/deps/x.s", output)
            self.assertIn("ags240b/src/z.s", output)
            self.assertNotIn("ags300", output)

    def test_empty_audit_is_valid_markdown(self):
        output = render(0, [])
        self.assertIn("**Source files scanned:** 0", output)
        self.assertIn("| Version | Occurrences |", output)


if __name__ == "__main__":
    unittest.main()
