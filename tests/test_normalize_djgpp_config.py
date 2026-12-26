import tempfile
import unittest
from pathlib import Path

from tools.normalize_djgpp_config import normalize


class NormalizeDjgppConfigTests(unittest.TestCase):
    def test_normalizes_nested_shell_scripts_and_records_hashes(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            (root / "binutils").mkdir()
            (root / "bfd").mkdir()
            (root / "gas").mkdir()
            (root / "ld").mkdir()
            (root / "bfd/VERSION").write_bytes(b"2.8.1\r\n")
            (root / "bfd/targmatch.sed").write_bytes(b"s/foo/bar/\r\n")
            (root / "binutils/configure").write_bytes(b"#!/bin/sh\r\necho ok\r\n")
            (root / "bfd/config.bfd").write_bytes(b"case x in\r\nx) y ;;\r\nesac\r\n")
            (root / "ld/configure.host").write_bytes(b"case host in\r\nx) y ;;\r\nesac\r\n")
            (root / "gas/configure.tgt").write_bytes(b"already\nlf\n")

            records = normalize(root, "variant-a")

            self.assertEqual(len(records), 5)
            self.assertTrue(any("binutils/configure" in record for record in records))
            self.assertTrue(any("bfd/config.bfd" in record for record in records))
            self.assertTrue(any("ld/configure.host" in record for record in records))
            self.assertTrue(any("bfd/targmatch.sed" in record for record in records))
            self.assertTrue(any("bfd/VERSION" in record for record in records))
            self.assertEqual((root / "binutils/configure").read_bytes(), b"#!/bin/sh\necho ok\n")
            self.assertEqual((root / "bfd/config.bfd").read_bytes(), b"case x in\nx) y ;;\nesac\n")
            self.assertEqual((root / "ld/configure.host").read_bytes(), b"case host in\nx) y ;;\nesac\n")
            self.assertEqual((root / "bfd/targmatch.sed").read_bytes(), b"s/foo/bar/\n")
            self.assertEqual((root / "bfd/VERSION").read_bytes(), b"2.8.1\n")
            self.assertEqual((root / "gas/configure.tgt").read_bytes(), b"already\nlf\n")


if __name__ == "__main__":
    unittest.main()
