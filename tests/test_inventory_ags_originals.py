import struct
import tempfile
import unittest
from pathlib import Path

from tools.inventory_ags_originals import build_inventory, render
from tools.markdown_data import load_markdown_data


class OriginalInventoryTests(unittest.TestCase):
    def test_inventory_does_not_claim_provenance(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            image = root / "ags200" / "orig" / "ac.coff"
            image.parent.mkdir(parents=True)
            header = struct.pack("<HHIIIHH", 0x14C, 1, 0, 0, 0, 0, 0)
            section = b".text\\0\\0\\0" + struct.pack("<IIIIIIHHI", 0, 0, 0, 0, 0, 0, 0, 0, 0x20)
            image.write_bytes(header + section)
            for version, payload in (("200", b"reference-library-A"), ("201", b"reference-library-B")):
                archive = root / f"ags{version}" / "deps" / "libc.a"
                archive.parent.mkdir(parents=True, exist_ok=True)
                archive.write_bytes(payload)
            data = build_inventory(root)
            row = next(item for item in data["versions"] if item["version"] == "200")
            self.assertTrue(row["valid_i386_coff"])
            self.assertEqual(row["provenance_status"], "unverified_repository_artifact")
            self.assertEqual(data["libc_archive_copy_count"], 2)
            self.assertEqual(len(data["distinct_libc_archive_sha256"]), 2)
            markdown = render(data)
            self.assertIn("do not prove historical origin", markdown)
            self.assertEqual(load_markdown_data(markdown), data)
            missing = next(item for item in data["versions"] if item["version"] == "214")
            self.assertEqual(missing["provenance_status"], "not_present_in_repository")


if __name__ == "__main__":
    unittest.main()
