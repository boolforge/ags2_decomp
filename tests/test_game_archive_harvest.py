import tempfile
import unittest
from pathlib import Path

from tools.game_archive_harvest import pre250_version, safe_member, select_batch


def fake_download(file_id, destination, expected_size):
    Path(destination).write_bytes(b"archive-fixture")
    return expected_size


class GameArchiveHarvestTests(unittest.TestCase):
    def test_select_batch_is_bounded_and_deterministic(self):
        rows = [{"path": str(i)} for i in range(10)]
        self.assertEqual([x["path"] for x in select_batch(rows, 3, 4)], ["3", "4", "5", "6"])
        self.assertEqual(select_batch(rows, 10, 4), [])
        with self.assertRaises(ValueError):
            select_batch(rows, -1, 4)
        with self.assertRaises(ValueError):
            select_batch(rows, 0, 101)

    def test_completed_archive_ids_are_skipped_without_redownload(self):
        from tools.game_archive_harvest import process_batch
        with tempfile.TemporaryDirectory() as tmp:
            record = {"drive_file_id": "already-done", "path": "games/done.zip",
                      "size_bytes": 100, "suffix": ".zip"}
            result = process_batch([record], 0, 1, Path(tmp) / "out",
                                   processed_ids={"already-done"})
            self.assertEqual(result["total_archive_count"], 1)
            self.assertEqual(result["archives_selected"], 1)
            self.assertEqual(result["archives_skipped"], 1)
            self.assertEqual(result["archives_attempted"], 0)
            self.assertEqual(result["archives"], [])

    def test_archive_in_retry_backoff_is_deferred_without_download(self):
        from unittest.mock import patch
        from tools.game_archive_harvest import process_batch
        with tempfile.TemporaryDirectory() as tmp:
            rows = [
                {"drive_file_id": "eligible", "path": "games/eligible.zip",
                 "size_bytes": 100, "suffix": ".zip"},
                {"drive_file_id": "backoff", "path": "games/backoff.zip",
                 "size_bytes": 100, "suffix": ".zip"},
            ]
            with (
                patch("tools.game_archive_harvest.download_drive_file", side_effect=fake_download) as download,
                patch("tools.game_archive_harvest.extract_executables", return_value=[]),
            ):
                result = process_batch(rows, 0, 2, Path(tmp) / "out",
                                       retry_after={"backoff": 200}, now=100)
            self.assertEqual(download.call_count, 1)
            self.assertEqual(result["archives_attempted"], 1)
            self.assertEqual(result["archives_deferred"], 1)
            self.assertEqual(result["deferred_archive_ids"], ["backoff"])
            self.assertEqual(result["archives"][0]["drive_file_id"], "eligible")

    def test_one_archive_failure_does_not_discard_successful_batch_members(self):
        from unittest.mock import patch
        from tools.game_archive_harvest import process_batch
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            rows = [
                {"drive_file_id": "bad", "path": "games/bad.zip",
                 "size_bytes": 100, "suffix": ".zip"},
                {"drive_file_id": "good", "path": "games/good.zip",
                 "size_bytes": 100, "suffix": ".zip"},
            ]
            def download(file_id, destination, expected_size):
                if file_id == "bad":
                    raise OSError("temporary Drive failure")
                Path(destination).write_bytes(b"archive-fixture")
                return expected_size
            def extract(archive, suffix, destination, **kwargs):
                Path(destination).mkdir(parents=True, exist_ok=True)
                return []
            with (
                patch("tools.game_archive_harvest.download_drive_file", side_effect=download),
                patch("tools.game_archive_harvest.extract_executables", side_effect=extract),
            ):
                result = process_batch(rows, 0, 2, root / "out")
            self.assertEqual(result["archives_attempted"], 2)
            self.assertEqual(result["archives_processed"], 1)
            self.assertEqual(result["archives_failed"], 1)
            self.assertEqual([row["status"] for row in result["archives"]], ["failed", "ok"])

    def test_only_ags_versions_strictly_before_2_50_are_pre250(self):
        self.assertEqual(pre250_version(b"ACI version 2.00.028"), "2.00.028")
        self.assertIsNone(pre250_version(b"ACI version 2.50.395"))
        self.assertIsNone(pre250_version(b"ACI version 2.51.440"))
        self.assertIsNone(pre250_version(b"ACI version 3.00.1000"))
        self.assertIsNone(pre250_version(b"no AGS version string"))


    def test_reads_canonical_markdown_inventory_and_preserves_suffix(self):
        import tempfile
        from tools.game_archive_harvest import read_manifest
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "manifest.md"
            path.write_text(
                "# Archive inventory\n\n"
                "| path | size_bytes | drive_file_id | format | aliases |\n"
                "|---|---|---|---|---|\n"
                "| games/old.zip | 1234 | file-id | .zip | - |\n",
                encoding="utf-8")
            rows = read_manifest(path)
            self.assertEqual(rows[0]["suffix"], ".zip")
            self.assertEqual(rows[0]["size_bytes"], 1234)
            self.assertEqual(rows[0]["drive_file_id"], "file-id")


    def test_zip_extracts_only_executable_members_and_rejects_zip_slip(self):
        import zipfile
        from tools.game_archive_harvest import extract_executables
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            archive = root / "good.zip"
            with zipfile.ZipFile(archive, "w") as package:
                package.writestr("game/game.exe", b"MZfixture")
                package.writestr("game/data.dta", b"game-data")
            found = extract_executables(archive, ".zip", root / "out")
            self.assertEqual(len(found), 1)
            self.assertEqual(found[0].relative_to(root / "out").as_posix(), "game/game.exe")
            bad = root / "bad.zip"
            with zipfile.ZipFile(bad, "w") as package:
                package.writestr("../escape.exe", b"MZ")
            with self.assertRaisesRegex(ValueError, "escapes"):
                extract_executables(bad, ".zip", root / "bad-out")

    def test_zip_detects_renamed_and_extensionless_native_images(self):
        import zipfile
        from tools.game_archive_harvest import extract_executables
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            archive = root / "renamed.zip"
            with zipfile.ZipFile(archive, "w") as package:
                package.writestr("game/ac_engine", b"MZ" + b"\\0" * 30)
                package.writestr("game/runtime.dat", bytes((0x7f,)) + b"ELF" + b"\\0" * 30)
                package.writestr("game/readme.txt", b"ordinary text")
            found = extract_executables(archive, ".zip", root / "out")
            names = {path.relative_to(root / "out").as_posix() for path in found}
            self.assertEqual(names, {"game/ac_engine", "game/runtime.dat"})
            self.assertEqual((root / "out/game/ac_engine").read_bytes()[:2], b"MZ")
            self.assertEqual((root / "out/game/runtime.dat").read_bytes()[:4], (bytes((0x7f,)) + b"ELF"))

    def test_installer_tree_scan_finds_extensionless_native_images(self):
        from tools.game_archive_harvest import _scan_native_tree
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "acwin_payload").write_bytes(b"MZ" + bytes(32))
            (root / "resources.dat").write_bytes(b"ordinary data")
            (root / "runtime_payload").write_bytes(bytes((0x7f,)) + b"ELF" + bytes(32))
            found = _scan_native_tree(root, 10)
            self.assertEqual({path.name for path in found},
                             {"acwin_payload", "runtime_payload"})
            with self.assertRaisesRegex(ValueError, "member count"):
                _scan_native_tree(root, 1)

    def test_batch_preserves_pre250_binary_and_archive_provenance(self):
        from unittest.mock import patch
        from tools.game_archive_harvest import process_batch
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            raw = b"MZ\0" + b"ACI version 2.14.118" + b"\0" * 32
            record = {"drive_file_id": "archive-id", "path": "games/test.zip",
                      "size_bytes": 100, "suffix": ".zip"}

            def fake_extract(archive, suffix, destination, **kwargs):
                destination = Path(destination)
                destination.mkdir(parents=True, exist_ok=True)
                exe = destination / "game.exe"
                exe.write_bytes(raw)
                return [exe]

            def fake_unpack(source, destination, upx):
                destination.write_bytes(b"\x4c\x01" + b"\0" * 62)
                return {"status": "ok"}

            with (
                patch("tools.game_archive_harvest.download_drive_file", side_effect=fake_download),
                patch("tools.game_archive_harvest.extract_executables", side_effect=fake_extract),
                patch("tools.game_archive_harvest.unpack_one", side_effect=fake_unpack),
            ):
                result = process_batch([record], 0, 1, root / "out")
            self.assertEqual(result["archives_failed"], 0)
            self.assertEqual(result["pre250_unique_inputs"], 1)
            self.assertEqual(result["inputs"][0]["version"], "2.14.118")
            self.assertEqual(result["inputs"][0]["archive_id"], "archive-id")
            self.assertTrue((root / "out" / result["inputs"][0]["path"]).is_file())
            raw_path = result["archives"][0]["executables"][0]["raw_path"]
            self.assertEqual((root / "out" / raw_path).read_bytes(), raw)
            self.assertEqual(result["inputs"][0]["raw_sha256"],
                             result["inputs"][0]["executable_sha256"])


    def test_batch_keeps_ne_executable_when_coff_normalization_fails(self):
        from unittest.mock import patch
        from tools.game_archive_harvest import process_batch
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            raw = bytearray(128)
            raw[:2] = b"MZ"
            raw[0x3C:0x40] = (64).to_bytes(4, "little")
            raw[64:68] = b"NE\0\0"
            raw.extend(b"ACI version 2.14.118")
            record = {"drive_file_id": "archive-ne", "path": "games/ne.zip",
                      "size_bytes": 100, "suffix": ".zip"}
            def fake_extract(archive, suffix, destination, **kwargs):
                destination = Path(destination)
                destination.mkdir(parents=True, exist_ok=True)
                exe = destination / "acwin.exe"
                exe.write_bytes(raw)
                return [exe]
            with (
                patch("tools.game_archive_harvest.download_drive_file", side_effect=fake_download),
                patch("tools.game_archive_harvest.extract_executables", side_effect=fake_extract),
                patch("tools.game_archive_harvest.unpack_one", side_effect=ValueError("no COFF")),
            ):
                result = process_batch([record], 0, 1, root / "out")
            self.assertEqual(result["archives_failed"], 0)
            self.assertEqual(result["pre250_unique_inputs"], 1)
            self.assertEqual(result["inputs"][0]["kind"], "ne")
            self.assertEqual(result["inputs"][0]["version"], "2.14.118")


    def test_batch_keeps_dos_com_binary_as_native_pre250_input(self):
        from unittest.mock import patch
        from tools.game_archive_harvest import process_batch
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            raw = b"\x90\x90\xc3ACI version 2.40.321"
            def fake_download(_file_id, destination, expected_size):
                Path(destination).write_bytes(b"archive-fixture")
                return expected_size
            record = {"drive_file_id": "archive-com", "path": "games/com.zip",
                      "size_bytes": 100, "suffix": ".zip"}
            def fake_extract(archive, suffix, destination, **kwargs):
                destination = Path(destination)
                destination.mkdir(parents=True, exist_ok=True)
                exe = destination / "engine.com"
                exe.write_bytes(raw)
                return [exe]
            with (
                patch("tools.game_archive_harvest.download_drive_file", side_effect=fake_download),
                patch("tools.game_archive_harvest.extract_executables", side_effect=fake_extract),
            ):
                result = process_batch([record], 0, 1, root / "out")
            self.assertEqual(result["archives_failed"], 0)
            self.assertEqual(result["inputs"][0]["kind"], "dos-com")
            self.assertEqual(result["inputs"][0]["version"], "2.40.321")

    def test_batch_keeps_elf_binary_as_native_pre250_input(self):
        from unittest.mock import patch
        from tools.game_archive_harvest import process_batch
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            raw = b"\x7fELF" + b"\0" * 24 + b"ACI version 2.40.321"
            record = {"drive_file_id": "archive-elf", "path": "games/elf.zip",
                      "size_bytes": 100, "suffix": ".zip"}
            def fake_extract(archive, suffix, destination, **kwargs):
                destination = Path(destination)
                destination.mkdir(parents=True, exist_ok=True)
                exe = destination / "game.bin"
                exe.write_bytes(raw)
                return [exe]
            with (
                patch("tools.game_archive_harvest.download_drive_file", side_effect=fake_download),
                patch("tools.game_archive_harvest.extract_executables", side_effect=fake_extract),
            ):
                result = process_batch([record], 0, 1, root / "out")
            self.assertEqual(result["archives_failed"], 0)
            self.assertEqual(result["inputs"][0]["kind"], "elf")
            self.assertEqual(result["inputs"][0]["version"], "2.40.321")

    def test_archive_member_path_traversal_is_rejected(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.assertEqual(safe_member(root, "sub/game.exe"), root / "sub/game.exe")
            with self.assertRaisesRegex(ValueError, "escapes"):
                safe_member(root, "../escape.exe")
            with self.assertRaisesRegex(ValueError, "escapes"):
                safe_member(root, "/absolute/game.exe")
            with self.assertRaisesRegex(ValueError, "escapes"):
                safe_member(root, r"C:\outside.exe")
            with self.assertRaisesRegex(ValueError, "escapes"):
                safe_member(root, r"\\server\share\outside.exe")


if __name__ == "__main__":
    unittest.main()
