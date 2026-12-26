import hashlib
import tempfile
import unittest
from pathlib import Path

from tools.render_build_numbers import render


class RenderBuildNumbersTests(unittest.TestCase):
    def test_prefers_version_owned_path_for_duplicate_hash(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            payload = b"original engine image"
            digest = hashlib.sha256(payload).hexdigest()
            target = root / "ags206" / "orig" / "ac.coff"
            target.parent.mkdir(parents=True)
            target.write_bytes(payload)
            data = {
                "binaries": [
                    {"build": "2.06.054", "release": "2.06 SR-1", "kind": "engine",
                     "container": "COFF", "file": "ac.coff", "path": "/workspace/bin/ags-206/ac.exe",
                     "bytes": len(payload), "sha256": digest, "group": "bin"},
                ]
            }
            output = render(data, root=root)
            self.assertIn("ags206/orig/ac.coff", output)
            self.assertIn("/workspace/bin/ags-206/ac.exe", output)
            self.assertIn("Unique SHA-256 values:** 1", output)

    def test_keeps_multiple_version_owned_aliases_for_same_hash(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            payload = b"shared original image"
            digest = hashlib.sha256(payload).hexdigest()
            for version in ("ags206", "ags207"):
                target = root / version / "orig" / "ac.coff"
                target.parent.mkdir(parents=True)
                target.write_bytes(payload)
            output = render({"binaries": [
                {"build": "2.06.054", "path": "/workspace/bin/ac.exe", "sha256": digest},
            ]}, root=root)
            self.assertIn("ags206/orig/ac.coff; ags207/orig/ac.coff", output)

    def test_includes_letter_suffixed_version_roots(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            payload = b"letter-suffixed original image"
            digest = hashlib.sha256(payload).hexdigest()
            target = root / "ags240b" / "orig" / "ac.coff"
            target.parent.mkdir(parents=True)
            target.write_bytes(payload)
            output = render({"binaries": [
                {"build": "2.40.325", "path": "/workspace/bin/ags-24b/ac.exe", "sha256": digest},
            ]}, root=root)
            self.assertIn("ags240b/orig/ac.coff", output)

    def test_untracked_record_is_explicit(self):
        with tempfile.TemporaryDirectory() as temp:
            output = render({"binaries": [{"build": "2.07.064", "path": "/workspace/bin/ac.exe"}]}, root=Path(temp))
        self.assertIn("not catalogued", output)


if __name__ == "__main__":
    unittest.main()
