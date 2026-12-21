import unittest

from tools.game_archive_inventory import collect


class GameArchiveInventoryTests(unittest.TestCase):
    def test_recurses_and_collects_game_archives_but_skips_engine_folder(self):
        tree = [
            {"kind": "folder", "title": "games", "id": "g",
             "children": [
                 {"kind": "file", "title": "old-game.zip", "id": "z1"},
                 {"kind": "folder", "title": "nested", "id": "n",
                  "children": [{"kind": "file", "title": "installer.exe", "id": "e1"}]},
             ]},
            {"kind": "folder", "title": "engines", "id": "eng",
             "children": [{"kind": "file", "title": "ags_205.zip", "id": "engine"}]},
        ]
        rows, errors, folders = collect(tree)
        self.assertEqual({row["drive_file_id"] for row in rows}, {"z1", "e1"})
        self.assertEqual(errors, [])
        self.assertEqual(folders, 3)

    def test_deduplicates_same_drive_id_and_preserves_aliases(self):
        tree = [
            {"kind": "file", "title": "game.zip", "id": "same"},
            {"kind": "folder", "title": "mirror", "id": "f",
             "children": [{"kind": "file", "title": "copy.zip", "id": "same"}]},
        ]
        rows, errors, _ = collect(tree)
        self.assertEqual(len(rows), 1)
        self.assertEqual(rows[0]["aliases"], ["mirror/copy.zip"])
        self.assertEqual(errors, [])


    def test_committed_drive_snapshot_collects_archives_and_excludes_engine_subtree(self):
        import tempfile
        from pathlib import Path
        from tools.game_archive_inventory import collect_snapshot
        with tempfile.TemporaryDirectory() as tmp:
            snapshot = Path(tmp) / "drive.txt"
            snapshot.write_text(
                "DIR\\tengines\\t0\\teng\\n"
                "FILE\\tengines/ags_205.zip\\t100\\tengine-id\\n"
                "FILE\\tgames/old.zip\\t1234\\tgame-id\\n"
                "FILE\\tbicycle/installer.exe\\t456\\texe-id\\n",
                encoding="utf-8")
            rows, errors, folders = collect_snapshot(snapshot)
            self.assertEqual({row["drive_file_id"] for row in rows}, {"game-id", "exe-id"})
            self.assertEqual(sum(row["size_bytes"] for row in rows), 1690)
            self.assertEqual(errors, [])
            self.assertEqual(folders, 0)

    def test_reports_crawl_errors_and_malformed_items(self):
        tree = [
            {"kind": "error", "title": "ERROR HTTP 429", "id": "bad"},
            {"kind": "mystery", "title": "unknown"},
            {"kind": "file", "title": "no-id.zip"},
        ]
        rows, errors, _ = collect(tree)
        self.assertEqual(rows, [])
        self.assertEqual(len(errors), 3)


if __name__ == "__main__":
    unittest.main()
