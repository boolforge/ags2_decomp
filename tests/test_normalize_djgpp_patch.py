import tempfile
import unittest
from pathlib import Path

from tools.normalize_djgpp_patch import normalize_patch


class NormalizeDjgppPatchTests(unittest.TestCase):
    def test_existing_lf_and_crlf_targets_get_matching_patch_newlines(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "lf.c").write_bytes(b"old\n")
            (root / "crlf.c").write_bytes(b"old\r\n")
            patch = (
                b"--- lf.c~\told\n+++ lf.c\tnew\n@@ -1 +1 @@\n-old\n+new\n"
                b"--- crlf.c~\told\r\n+++ crlf.c\tnew\r\n@@ -1 +1 @@\r\n-old\r\n+new\r\n"
            )
            result, count, added = normalize_patch(patch, root)
            self.assertEqual((count, added), (2, 0))
            self.assertIn(b"--- lf.c\told\n+++ lf.c\tnew\n", result)
            self.assertIn(b"--- crlf.c\told\r\n+++ crlf.c\tnew\r\n", result)

    def test_new_file_hunk_uses_dev_null(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            patch = (
                b"--- new.c~\told\r\n+++ new.c\tnew\r\n"
                b"@@ -0,0 +1,1 @@\r\n+int added;\r\n"
            )
            result, count, added = normalize_patch(patch, root)
            self.assertEqual((count, added), (1, 1))
            self.assertTrue(result.startswith(b"--- /dev/null\r\n+++ new.c\tnew\r\n"))

    def test_path_traversal_is_rejected(self):
        with tempfile.TemporaryDirectory() as tmp:
            with self.assertRaisesRegex(ValueError, "unsafe patch target"):
                normalize_patch(
                    b"--- ../outside.c~\told\n+++ ../outside.c\tnew\n"
                    b"@@ -0,0 +1,1 @@\n+unsafe\n",
                    Path(tmp),
                )

    def test_missing_non_addition_target_is_rejected(self):
        with tempfile.TemporaryDirectory() as tmp:
            with self.assertRaises(FileNotFoundError):
                normalize_patch(
                    b"--- missing.c~\told\n+++ missing.c\tnew\n"
                    b"@@ -1 +1 @@\n-old\n+new\n",
                    Path(tmp),
                )


if __name__ == "__main__":
    unittest.main()
