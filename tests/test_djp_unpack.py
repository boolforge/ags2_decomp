import hashlib
import struct
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from djp_unpack import blob_location, lzo1x_decompress  # noqa: E402


def coff_raw_sections(data):
    machine, section_count, _timestamp, _symptr, _nsyms, optional_size, _flags = (
        struct.unpack_from("<HHIIIHH", data, 0)
    )
    if machine != 0x14C:
        raise AssertionError(f"expected i386 COFF, got machine=0x{machine:04x}")
    sections = {}
    base = 20 + optional_size
    for index in range(section_count):
        header = base + index * 40
        name = data[header:header + 8].split(bytes([0]), 1)[0].decode("latin1")
        size, pointer = struct.unpack_from("<II", data, header + 16)
        if pointer and pointer + size <= len(data):
            sections[name] = data[pointer:pointer + size]
    return sections


class DJPOriginalRecoveryTests(unittest.TestCase):
    def test_206_distribution_wrapper_decompresses_to_reference_code_and_data(self):
        packed_path = ROOT / "ags206/orig/builds/2.06.054/ac.exe"
        reference_path = ROOT / "ags206/orig/ac.coff"
        self.assertTrue(packed_path.is_file())
        self.assertTrue(reference_path.is_file())

        packed = packed_path.read_bytes()
        self.assertEqual(
            hashlib.sha256(packed).hexdigest(),
            "55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc",
        )

        _coff_offset, _loader_sections, blob_start, blob_size = blob_location(packed)
        original_coff, consumed = lzo1x_decompress(packed[blob_start:blob_start + blob_size])
        self.assertEqual(len(original_coff), 941568)
        self.assertLessEqual(blob_size - consumed, 1)

        original_sections = coff_raw_sections(original_coff)
        reference_sections = coff_raw_sections(reference_path.read_bytes())
        for name, expected_hash in {
            ".text": "6ae291237730ee65fbcc10f0d79ba62aac63b99799b35239adcae2afd5e10670",
            ".data": "b6a2eb13d9562569586f39a71e435a298c3eaad592bff22f80cb8fe1dc7313cc",
        }.items():
            self.assertIn(name, original_sections)
            self.assertIn(name, reference_sections)
            self.assertEqual(original_sections[name], reference_sections[name])
            self.assertEqual(hashlib.sha256(original_sections[name]).hexdigest(), expected_hash)


if __name__ == "__main__":
    unittest.main()
