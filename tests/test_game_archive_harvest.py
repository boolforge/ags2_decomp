import tempfile
import unittest
from pathlib import Path

from tools.game_archive_harvest import pre250_version, safe_member, select_batch


class GameArchiveHarvestTests(unittest.TestCase):
    def test_select_batch_is_bounded_and_deterministic(self):
        rows = [{"path": str(i)} for i in range(10)]
        self.assertEqual([x["path"] for x in select_batch(rows, 3, 4)], ["3", "4", "5", "6"])
        self.assertEqual(select_batch(rows, 10, 4), [])
        with self.assertRaises(ValueError):
            select_batch(rows, -1, 4)
        with self.assertRaises(ValueError):
            select_batch(rows, 0, 101)

    def test_only_ags_2_00_through_2_50_versions_are_pre250(self):
        self.assertEqual(pre250_version(b"ACI version 2.00.028"), "2.00.028")
        self.assertEqual(pre250_version(b"ACI version 2.50.395"), "2.50.395")
        self.assertIsNone(pre250_version(b"ACI version 2.51.440"))
        self.assertIsNone(pre250_version(b"ACI version 3.00.1000"))
        self.assertIsNone(pre250_version(b"no AGS version string"))


    def test_reads_committed_tsv_format_column_as_suffix(self):
        import tempfile
        from tools.game_archive_harvest import read_manifest
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "manifest.tsv"
            path.write_text(
                "path\\tsize_bytes\\tdrive_file_id\\tformat\\taliases\\n"
                "games/old.zip\\t1234\\tfile-id\\t.zip\\t\\n",
                encoding="utf-8")
            rows = read_manifest(path)
            self.assertEqual(rows[0]["suffix"], ".zip")
            self.assertEqual(rows[0]["size_bytes"], 1234)
            self.assertEqual(rows[0]["drive_file_id"], "file-id")

    def test_archive_member_path_traversal_is_rejected(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.assertEqual(safe_member(root, "sub/game.exe"), root / "sub/game.exe")
            with self.assertRaisesRegex(ValueError, "escapes"):
                safe_member(root, "../escape.exe")
            with self.assertRaisesRegex(ValueError, "escapes"):
                safe_member(root, "/absolute/game.exe")


if __name__ == "__main__":
    unittest.main()
