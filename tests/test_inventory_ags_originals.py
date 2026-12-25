import tempfile
import struct
import unittest
from pathlib import Path
from tools.inventory_ags_originals import build_inventory, render

class OriginalInventoryTests(unittest.TestCase):
    def test_inventory_does_not_claim_provenance(self):
        with tempfile.TemporaryDirectory() as d:
            root = Path(d)
            p = root / "ags200" / "orig" / "ac.coff"
            p.parent.mkdir(parents=True)
            header = struct.pack("<HHIIIHH", 0x14c, 1, 0, 0, 0, 0, 0)
            section = b".text\0\0\0" + struct.pack("<IIIIIIHHI", 0, 0, 0, 0, 0, 0, 0, 0, 0x20)
            p.write_bytes(header + section)
            data = build_inventory(root)
            row = next(v for v in data["versions"] if v["version"] == "200")
            self.assertTrue(row["valid_i386_coff"])
            self.assertEqual(row["provenance_status"], "unverified_repository_artifact")
            self.assertIn("does not assert", render(data))
            missing = next(v for v in data["versions"] if v["version"] == "214")
            self.assertEqual(missing["provenance_status"], "not_present_in_repository")

if __name__ == "__main__":
    unittest.main()
