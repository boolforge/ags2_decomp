import unittest

from tools.sweep import section_offset_lookup


class SectionOffsetLookupTests(unittest.TestCase):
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

    def test_extrapolation_is_not_allowed(self):
        mapped, evidence = section_offset_lookup(
            {".data": {0x10: 0x1010, 0x20: 0x1020}}, ".data", 0x08
        )
        self.assertIsNone(mapped)
        self.assertIsNone(evidence)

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


if __name__ == "__main__":
    unittest.main()
