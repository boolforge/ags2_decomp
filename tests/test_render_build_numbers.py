import unittest

from tools.render_build_numbers import render


class RenderBuildNumbersTests(unittest.TestCase):
    def test_prefers_version_owned_path_for_duplicate_hash(self):
        digest = "a" * 64
        data = {
            "binaries": [
                {"build": "2.06.054", "release": "2.06 SR-1", "kind": "sub-release",
                 "container": "DJP", "file": "ac.exe", "path": "/workspace/bin/ags-206/ac.exe",
                 "bytes": 100, "sha256": digest, "group": "bin"},
                {"build": "2.06.054", "release": "2.06 SR-1", "kind": "sub-release",
                 "container": "COFF", "file": "ac.coff", "path": "ags206/orig/ac.coff",
                 "bytes": 200, "sha256": digest, "group": "orig"},
            ]
        }
        output = render(data)
        self.assertIn("ags206/orig/ac.coff", output)
        self.assertIn("/workspace/bin/ags-206/ac.exe", output)
        self.assertIn("Unique SHA-256 values:** 1", output)

    def test_keeps_multiple_version_owned_aliases_for_same_hash(self):
        digest = "b" * 64
        output = render({"binaries": [
            {"build": "2.06.054", "path": "ags206/orig/ac.coff", "sha256": digest},
            {"build": "2.07.073", "path": "ags207/orig/ac.coff", "sha256": digest},
            {"build": "2.06.054", "path": "/workspace/bin/ac.exe", "sha256": digest},
        ]})
        self.assertIn("ags206/orig/ac.coff; ags207/orig/ac.coff", output)

    def test_untracked_record_is_explicit(self):
        output = render({"binaries": [{"build": "2.07.064", "path": "/workspace/bin/ac.exe"}]})
        self.assertIn("not tracked", output)


if __name__ == "__main__":
    unittest.main()
