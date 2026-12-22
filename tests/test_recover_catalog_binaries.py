import hashlib
import json
import tempfile
import unittest
import zipfile
from pathlib import Path

from tools import recover_catalog_binaries as target


class RecoverCatalogBinariesTests(unittest.TestCase):
    def make_fixture(self, root, payload, expected_payload=None, member_name="AGS/ac.exe"):
        archive = root / "archive.zip"
        with zipfile.ZipFile(archive, "w", compression=zipfile.ZIP_DEFLATED) as bundle:
            bundle.writestr(member_name, payload)
        archive_bytes = archive.read_bytes()
        expected_bytes = payload if expected_payload is None else expected_payload
        catalog = {
            "binaries": [{
                "group": "bin", "build": "2.31.246", "file": "ac.exe",
                "sha256": hashlib.sha256(expected_bytes).hexdigest(),
            }]
        }
        catalog_path = root / "catalog.json"
        catalog_path.write_text(json.dumps(catalog))
        source = {
            "sources": [{
                "id": "fixture",
                "repository": "test/repo",
                "commit": "abc123",
                "path": "fixture.zip",
                "git_blob_sha1": target.git_blob_sha1(archive_bytes),
                "size_bytes": len(archive_bytes),
                "expected_builds": ["2.31.246"],
            }]
        }
        source_path = root / "sources.json"
        source_path.write_text(json.dumps(source))
        return archive, source_path, catalog_path

    def test_only_exact_catalog_hash_is_recovered(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            payload = b"exact archived engine binary"
            archive, source, catalog = self.make_fixture(root, payload)
            output = root / "out"
            report = target.recover_archive(archive, source, "fixture", catalog, output)
            recovered = output / "2.31.246/ac.exe"
            self.assertEqual(recovered.read_bytes(), payload)
            self.assertEqual(report["recovered_count"], 1)
            self.assertEqual(report["status"], "exact-matches-recovered")

    def test_same_filename_with_wrong_hash_is_not_recovered(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            archive, source, catalog = self.make_fixture(
                root, b"wrong bytes", expected_payload=b"expected bytes")
            report = target.recover_archive(archive, source, "fixture", catalog, root / "out")
            self.assertEqual(report["recovered_count"], 0)
            self.assertEqual(report["status"], "archive-verified-no-exact-binary-match")
            self.assertEqual(len(report["still_missing"]), 1)

    def test_tampered_archive_fails_git_blob_verification(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            archive, source, catalog = self.make_fixture(root, b"payload")
            archive.write_bytes(archive.read_bytes() + b"tamper")
            with self.assertRaisesRegex(ValueError, "archive size mismatch|Git blob SHA-1 mismatch"):
                target.recover_archive(archive, source, "fixture", catalog, root / "out")

    def test_zip_path_traversal_is_rejected(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            archive, source, catalog = self.make_fixture(root, b"payload", member_name="../ac.exe")
            with self.assertRaisesRegex(ValueError, "unsafe archive member"):
                target.recover_archive(archive, source, "fixture", catalog, root / "out")


if __name__ == "__main__":
    unittest.main()
