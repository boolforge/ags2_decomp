import tempfile
import unittest
from pathlib import Path

from tools.recover_drive_archives import build_directory


class RecoverDriveArchivesPathTests(unittest.TestCase):
    def test_full_build_identity_maps_to_version_owned_originals(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.assertEqual(build_directory(root, "2.14.119"), root / "ags214/orig/builds/2.14.119")
            self.assertEqual(build_directory(root, "2.40.325"), root / "ags240/orig/builds/2.40.325")

    def test_rejects_non_full_or_malformed_build_identity(self):
        with tempfile.TemporaryDirectory() as tmp:
            for build in ("2.14", "2.14.119.exe", "ags214", "2.x.119"):
                with self.subTest(build=build), self.assertRaises(ValueError):
                    build_directory(Path(tmp), build)


if __name__ == "__main__":
    unittest.main()
