import hashlib
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace
from unittest.mock import patch

from tools import judge as J
from tools import sweep as S
from tools.sweep import (
    _coff_cache_sha256,
    section_offset_lookup,
    section_symbol_value,
    resolve_section_relocation,
    coff_section_vmas,
    parse_objdump_section_contents,
    infer_exact_section_data_offset_map,
)


class SectionOffsetLookupTests(unittest.TestCase):
    def test_objdump_section_rows_are_shifted_to_coff_one_based_indices(self):
        sections = [
            {"idx": 0, "name": ".text", "vma": 0x10F8},
            {"idx": 1, "name": ".data", "vma": 0xB3240},
        ]
        self.assertEqual(
            coff_section_vmas(sections),
            {1: 0x10F8, 2: 0xB3240},
        )

    def test_object_section_values_come_from_coff_section_headers(self):
        output = """\
Sections:
Idx Name          Size      VMA       LMA       File off  Algn
  0 .text         0001a7b8  00000000  00000000  000000dc  2**2
  1 .data         0001be0c  0001a7b8  0001a7b8  0001a894  2**2
"""
        J.clear_caches()
        with patch.object(J, "run", return_value=SimpleNamespace(stdout=output)):
            sections = J.object_section_symbol_table("fixture.o")
        self.assertEqual(sections[(1, ".text")], 0)
        self.assertEqual(sections[(2, ".data")], 0x1A7B8)

    def test_parse_objdump_section_contents_ignores_ascii_hex_fragments(self):
        dump = """\
Contents of section .data:
 1000 01020304 05060708  ................
 1008 31392062 79206763  19 by gcc
"""
        base, data, error = parse_objdump_section_contents(dump)
        self.assertEqual(base, 0x1000)
        self.assertEqual(data, bytes.fromhex("01020304050607083139206279206763"))
        self.assertIsNone(error)

    def test_exact_data_windows_create_only_unique_byte_mappings(self):
        object_data = bytearray(256)
        block = bytes(range(64))
        object_data[64:128] = block
        target_data = bytearray([0xff] * 512)
        target_data[200:264] = block
        mapping, diagnostics = infer_exact_section_data_offset_map(
            bytes(object_data), bytes(target_data), window_sizes=(64,),
            stride=4, min_anchors=1,
        )
        self.assertTrue(diagnostics["accepted"])
        self.assertEqual(mapping[64], 200)
        self.assertEqual(mapping[127], 263)

    def test_exact_data_windows_reject_ambiguous_target_duplicates(self):
        object_data = bytearray(256)
        block = bytes(range(64))
        object_data[64:128] = block
        target_data = bytearray([0xff] * 512)
        target_data[100:164] = block
        target_data[300:364] = block
        mapping, diagnostics = infer_exact_section_data_offset_map(
            bytes(object_data), bytes(target_data), window_sizes=(64,),
            stride=4, min_anchors=1,
        )
        self.assertFalse(diagnostics["accepted"])
        self.assertEqual(mapping, {})

    def test_exact_data_windows_skip_object_relocation_fields(self):
        object_data = bytearray(256)
        block = bytes(range(64))
        object_data[64:128] = block
        target_data = bytearray([0xff] * 512)
        target_data[200:264] = block
        mapping, diagnostics = infer_exact_section_data_offset_map(
            bytes(object_data), bytes(target_data), object_relocation_offsets=(80,),
            window_sizes=(64,), stride=4, min_anchors=1,
        )
        self.assertFalse(diagnostics["accepted"])
        self.assertEqual(mapping, {})

    def test_section_symbol_value_comes_from_coff_symbol_table(self):
        value, error = section_symbol_value(
            ".data-0x1a7b8", {(2, ".data"): 0x1A7B8}
        )
        self.assertEqual(value, 0x1A7B8)
        self.assertIsNone(error)

    def test_section_symbol_value_rejects_objdump_suffix_conflict(self):
        value, error = section_symbol_value(
            ".data-0x13f8", {(2, ".data"): 0x1A7B8}
        )
        self.assertIsNone(value)
        self.assertIn("disagrees", error)

    def test_section_symbol_value_rejects_duplicate_section_names(self):
        value, error = section_symbol_value(
            ".data-0x1000",
            {(2, ".data"): 0x1000, (5, ".data"): 0x2000},
        )
        self.assertIsNone(value)
        self.assertIn("ambiguous", error)

    def test_section_symbol_value_supports_zero_value_text_section(self):
        value, error = section_symbol_value(".text", {(1, ".text"): 0})
        self.assertEqual(value, 0)
        self.assertIsNone(error)


    def test_consensus_section_base_resolves_absolute_relocation_exactly(self):
        target = 0x5000 + 0x24
        mapped, evidence, method, error = resolve_section_relocation(
            {}, ".data", 0x24, target.to_bytes(4, "little"),
            consensus_section_bases={".data": 0x5000},
        )
        self.assertEqual(mapped, target)
        self.assertEqual(method, "consensus_section_base")
        self.assertEqual(evidence["base"], 0x5000)
        self.assertIsNone(error)

    def test_consensus_section_base_resolves_pc_relative_field_exactly(self):
        place = 0x1200
        target = 0x5000 + 0x24
        field = ((target - place) & 0xffffffff).to_bytes(4, "little")
        mapped, evidence, method, error = resolve_section_relocation(
            {}, ".text", 0x24, field, place=place,
            consensus_section_bases={".text": 0x5000},
        )
        self.assertEqual(mapped, target)
        self.assertEqual(method, "consensus_section_base")
        self.assertIsNone(error)

    def test_consensus_section_base_is_rejected_without_exact_field_match(self):
        mapped, evidence, method, error = resolve_section_relocation(
            {}, ".data", 0x24, (0xdeadbeef).to_bytes(4, "little"),
            consensus_section_bases={".data": 0x5000},
        )
        self.assertIsNone(mapped)
        self.assertIsNone(method)
        self.assertIn("reproduces the original field", error)

    def test_exact_offset_mapping_wins_when_consensus_base_conflicts(self):
        target = 0x7000
        mapped, evidence, method, error = resolve_section_relocation(
            {".data": {0x24: target}}, ".data", 0x24,
            target.to_bytes(4, "little"),
            consensus_section_bases={".data": 0x5000},
        )
        self.assertEqual(mapped, target)
        self.assertEqual(method, "section_offset_map")
        self.assertIsNone(error)

    def test_exact_consensus_mapping_wins(self):
        mapped, evidence = section_offset_lookup(
            {".data": {0x10: 0x1010, 0x20: 0x1020}}, ".data", 0x10
        )
        self.assertEqual(mapped, 0x1010)
        self.assertIsNone(evidence)

    def test_bracketed_same_delta_offset_is_interpolated(self):
        mapped, evidence = section_offset_lookup(
            {".data": {0xF5DC: 0xC2470, 0xF5E0: 0xC2474}},
            ".data",
            0xF5DD,
        )
        self.assertEqual(mapped, 0xC2471)
        self.assertEqual(evidence["gap"], 4)
        self.assertEqual(evidence["delta"], 0xB2E94)

    def test_different_deltas_are_not_interpolated(self):
        mapped, evidence = section_offset_lookup(
            {".data": {0x10: 0x1010, 0x20: 0x2020}}, ".data", 0x18
        )
        self.assertIsNone(mapped)
        self.assertIsNone(evidence)

    def test_bounded_extrapolation_uses_two_same_delta_anchors(self):
        mapped, evidence = section_offset_lookup(
            {".data": {0x10: 0x1010, 0x20: 0x1020}}, ".data", 0x08
        )
        self.assertEqual(mapped, 0x1008)
        self.assertEqual(evidence["method"], "before_extrapolation")
        self.assertEqual(evidence["distance"], 0x8)

    def test_large_anchor_gap_is_not_interpolated(self):
        mapped, evidence = section_offset_lookup(
            {".data": {0x10: 0x1010, 0x100: 0x1100}},
            ".data",
            0x80,
            max_gap=0x40,
        )
        self.assertIsNone(mapped)
        self.assertIsNone(evidence)

    def test_unknown_section_is_not_interpolated(self):
        mapped, evidence = section_offset_lookup(
            {".data": {0x10: 0x1010, 0x20: 0x1020}}, ".text", 0x18
        )
        self.assertIsNone(mapped)
        self.assertIsNone(evidence)


    def test_coff_timestamp_and_unused_metadata_do_not_invalidate_semantic_cache(self):
        def coff(timestamp, trailer=b""):
            header = bytearray(20)
            header[0:2] = (0x014C).to_bytes(2, "little")
            header[2:4] = (3).to_bytes(2, "little")
            header[4:8] = timestamp.to_bytes(4, "little")
            header[16:18] = (0).to_bytes(2, "little")
            return bytes(header) + b"same section bytes" + trailer

        semantic_outputs = [
            "file format coff-i386",
            "Sections: .text size 18 vma 0",
            "SYMBOL TABLE: _function",
            "RELOCATION RECORDS FOR [.text]:",
            "Contents of section .text: 73616d652073656374696f6e206279746573",
        ]
        with tempfile.TemporaryDirectory() as directory:
            first = Path(directory) / "first.o"
            second = Path(directory) / "second.o"
            first.write_bytes(coff(100, b"unused metadata A"))
            second.write_bytes(coff(200, b"unused metadata B"))
            self.assertNotEqual(
                hashlib.sha256(first.read_bytes()).hexdigest(),
                hashlib.sha256(second.read_bytes()).hexdigest(),
            )
            mocked_outputs = [SimpleNamespace(stdout=value)
                              for value in semantic_outputs + semantic_outputs]
            with patch.object(S.J, "run", side_effect=mocked_outputs) as mocked:
                self.assertEqual(_coff_cache_sha256(first), _coff_cache_sha256(second))
                self.assertEqual(mocked.call_count, 10)

    def test_coff_section_content_change_invalidates_semantic_cache(self):
        def coff(payload):
            header = bytearray(20)
            header[0:2] = (0x014C).to_bytes(2, "little")
            header[2:4] = (3).to_bytes(2, "little")
            header[4:8] = (100).to_bytes(4, "little")
            header[16:18] = (0).to_bytes(2, "little")
            return bytes(header) + payload

        outputs_a = [
            "file format coff-i386",
            "Sections: .text size 8 vma 0",
            "SYMBOL TABLE: _function",
            "RELOCATION RECORDS FOR [.text]:",
            "Contents of section .text: 6f626a6563742041",
        ]
        outputs_b = list(outputs_a)
        outputs_b[-1] = "Contents of section .text: 6f626a6563742042"
        with tempfile.TemporaryDirectory() as directory:
            first = Path(directory) / "first.o"
            second = Path(directory) / "second.o"
            first.write_bytes(coff(b"object A"))
            second.write_bytes(coff(b"object B"))
            mocked_outputs = [SimpleNamespace(stdout=value)
                              for value in outputs_a + outputs_b]
            with patch.object(S.J, "run", side_effect=mocked_outputs) as mocked:
                self.assertNotEqual(_coff_cache_sha256(first), _coff_cache_sha256(second))
                self.assertEqual(mocked.call_count, 10)

    def test_semantic_coff_fingerprint_is_memoized_per_object_stat(self):
        header = bytearray(20)
        header[0:2] = (0x014C).to_bytes(2, "little")
        header[2:4] = (3).to_bytes(2, "little")
        header[16:18] = (0).to_bytes(2, "little")
        outputs = [
            SimpleNamespace(stdout=value)
            for value in ("file", "sections", "symbols", "relocations", "contents")
        ]
        with tempfile.TemporaryDirectory() as directory:
            object_path = Path(directory) / "same.o"
            object_path.write_bytes(bytes(header) + b"stable object data")
            with patch.object(S.J, "run", side_effect=outputs) as mocked:
                first = _coff_cache_sha256(object_path)
                second = _coff_cache_sha256(object_path)
            self.assertEqual(first, second)
            self.assertEqual(mocked.call_count, 5)

    def test_coff_objdump_failure_uses_timestamp_normalized_fallback(self):
        def coff(timestamp):
            header = bytearray(20)
            header[0:2] = (0x014C).to_bytes(2, "little")
            header[2:4] = (3).to_bytes(2, "little")
            header[4:8] = timestamp.to_bytes(4, "little")
            header[16:18] = (0).to_bytes(2, "little")
            return bytes(header) + b"fallback"

        with tempfile.TemporaryDirectory() as directory:
            first = Path(directory) / "first.o"
            second = Path(directory) / "second.o"
            first.write_bytes(coff(100))
            second.write_bytes(coff(200))
            with patch.object(S.J, "run", side_effect=RuntimeError("objdump unavailable")):
                self.assertEqual(_coff_cache_sha256(first), _coff_cache_sha256(second))

    def test_non_coff_input_uses_full_file_hash(self):
        payload = b"not a COFF object"
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "input.bin"
            path.write_bytes(payload)
            self.assertEqual(
                _coff_cache_sha256(path),
                hashlib.sha256(payload).hexdigest(),
            )

    def test_pe_image_timestamp_is_not_ignored(self):
        def pe(timestamp):
            header = bytearray(20)
            header[0:2] = (0x014C).to_bytes(2, "little")
            header[2:4] = (3).to_bytes(2, "little")
            header[4:8] = timestamp.to_bytes(4, "little")
            header[16:18] = (224).to_bytes(2, "little")
            return bytes(header) + b"image"

        with tempfile.TemporaryDirectory() as directory:
            first = Path(directory) / "first.exe"
            second = Path(directory) / "second.exe"
            first.write_bytes(pe(100))
            second.write_bytes(pe(200))
            self.assertNotEqual(_coff_cache_sha256(first), _coff_cache_sha256(second))


if __name__ == "__main__":
    unittest.main()
