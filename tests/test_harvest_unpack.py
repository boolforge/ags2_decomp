import struct
import tempfile
import unittest
from pathlib import Path

from tools.harvest_unpack import unpack_one


def make_plain_mz_coff():
    stub = bytearray(64)
    stub[:2] = b"MZ"
    header = struct.pack("<HHIIIHH", 0x014C, 1, 0, 0, 0, 28, 0x0002)
    optional = bytes(28)
    section = struct.pack(
        "<8sIIIIIIHHI", b".text", 4, 0x1000, 4, 88, 0, 0, 0, 0, 0x20
    )
    return bytes(stub) + header + optional + section + b"\x90\x90\xc3\x90"


class HarvestUnpackTests(unittest.TestCase):
    def test_plain_mz_coff_is_normalized_and_validated(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "ac.exe"
            output = root / "ags206" / "ac.coff"
            source.write_bytes(make_plain_mz_coff())
            result = unpack_one(source, output, "upx")
            self.assertEqual(result["status"], "coff_validated")
            self.assertEqual(result["packer"], "plain")
            self.assertEqual(output.read_bytes()[:2], b"\x4c\x01")
            self.assertEqual(result["text_bytes"], 4)

    def test_non_mz_input_is_rejected(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "bad.exe"
            source.write_bytes(b"not an executable")
            with self.assertRaises(ValueError):
                unpack_one(source, root / "bad.coff", "upx")


if __name__ == "__main__":
    unittest.main()
