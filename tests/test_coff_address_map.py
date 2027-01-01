import hashlib
import struct
import tempfile
import unittest
from pathlib import Path

from tools.coff_address_map import verify_address_map
from tools import fix_coff


def synthetic_coff():
    header = bytearray(20)
    struct.pack_into("<H", header, 0, 0x014C)
    struct.pack_into("<H", header, 2, 2)
    struct.pack_into("<I", header, 8, 0xFFFFFFFF)
    struct.pack_into("<I", header, 12, 1)
    struct.pack_into("<H", header, 18, 0)
    def section(name, vsize, va, rawsize, rawptr, lineptr, nline, chars):
        h = bytearray(40)
        h[:len(name)] = name
        struct.pack_into("<IIIIII", h, 8, vsize, va, rawsize, rawptr, 0, lineptr)
        struct.pack_into("<H", h, 34, nline)
        struct.pack_into("<I", h, 36, chars)
        return h
    first = section(b".text", 0x100, 0x1000, 0x100, 100, 0xFFFFFF00, 10, 0x60000020)
    dropped = section(b".bad", 0x100, 0x5000, 0x100, 0xFFFFFF00, 0, 0, 0x40000040)
    return bytes(header + first + dropped + bytearray(100 - 20 - 80) + bytearray(range(256)))


class CoffAddressMapTests(unittest.TestCase):
    def test_reproduced_normalizer_proves_kept_section_vma_identity(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "input.coff"
            source.write_bytes(synthetic_coff())
            normalized = Path(temp) / "normalized.coff"
            normalized.write_bytes(source.read_bytes())
            fix_coff.fix(str(normalized))
            fix_coff.prune_sections(str(normalized))
            expected = hashlib.sha256(normalized.read_bytes()).hexdigest()
            result = verify_address_map(source, expected, ["1010", "10f8"])
            self.assertTrue(result["verified"])
            self.assertEqual(result["method"], "reproduced-coff-normalizer-section-vma-identity-v1")

    def test_rejects_function_outside_retained_sections(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "input.coff"
            source.write_bytes(synthetic_coff())
            normalized = Path(temp) / "normalized.coff"
            normalized.write_bytes(source.read_bytes())
            fix_coff.fix(str(normalized))
            fix_coff.prune_sections(str(normalized))
            expected = hashlib.sha256(normalized.read_bytes()).hexdigest()
            result = verify_address_map(source, expected, ["5000"])
            self.assertFalse(result["verified"])

    def test_maps_valid_entries_without_claiming_unmapped_entries(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "input.coff"
            source.write_bytes(synthetic_coff())
            normalized = Path(temp) / "normalized.coff"
            normalized.write_bytes(source.read_bytes())
            fix_coff.fix(str(normalized))
            fix_coff.prune_sections(str(normalized))
            expected = hashlib.sha256(normalized.read_bytes()).hexdigest()
            result = verify_address_map(source, expected, ["1010", "5000"])
            self.assertTrue(result["verified"])
            self.assertEqual(result["verified_entries"], ["1010"])
            self.assertEqual(result["unmapped_entries"], ["5000"])

    def test_large_retained_section_is_compared_in_bounded_chunks(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "large.coff"
            payload = bytearray(synthetic_coff())
            raw_size = (1 << 20) + 123
            struct.pack_into("<I", payload, 20 + 16, raw_size)
            required_size = 100 + raw_size
            if len(payload) < required_size:
                payload.extend(bytes(required_size - len(payload)))
            source.write_bytes(payload)
            normalized = Path(temp) / "normalized.coff"
            normalized.write_bytes(payload)
            fix_coff.fix(str(normalized))
            fix_coff.prune_sections(str(normalized))
            expected = hashlib.sha256(normalized.read_bytes()).hexdigest()
            result = verify_address_map(source, expected, ["1010"])
            self.assertTrue(result["verified"])
            self.assertEqual(result["verified_entries"], ["1010"])

    def test_byte_identical_segmented_entries_are_converted_to_linear_addresses(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "dos.exe"
            source.write_bytes(b"same DOS image")
            digest = hashlib.sha256(source.read_bytes()).hexdigest()
            result = verify_address_map(source, digest, ["1000:0000", "1000:0154"])
            self.assertTrue(result["verified"])
            self.assertEqual(result["verified_entries"], ["10000", "10154"])
            self.assertEqual(result["verified_function_count"], 2)

    def test_rejects_malformed_segmented_address(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "dos.exe"
            source.write_bytes(b"same DOS image")
            digest = hashlib.sha256(source.read_bytes()).hexdigest()
            result = verify_address_map(source, digest, ["1000:not-hex"])
            self.assertFalse(result["verified"])
            self.assertEqual(result["reason"], "malformed function entry address")

    def test_byte_identical_inputs_need_no_normalizer(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "input.bin"
            source.write_bytes(b"same bytes")
            digest = hashlib.sha256(source.read_bytes()).hexdigest()
            self.assertTrue(verify_address_map(source, digest, ["10"])["verified"])


if __name__ == "__main__":
    unittest.main()
