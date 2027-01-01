import random
import unittest

from tools import native_accel
from tools import sweep


@unittest.skipUnless(native_accel.native_available(),
                     "native C++ accelerator is built in the CI job")
class NativeSectionMapParityTests(unittest.TestCase):
    def assert_native_matches_reference(self, object_data, target_data,
                                        relocations=(), windows=(12, 16, 24, 64),
                                        stride=4, min_anchors=4):
        expected = sweep._infer_exact_section_data_offset_map_python(
            object_data, target_data, relocations, windows, stride, min_anchors
        )
        actual = native_accel.infer_exact_section_data_offset_map(
            object_data, target_data, relocations, windows, stride, min_anchors
        )
        self.assertEqual(actual, expected)
        self.assertEqual(
            sweep.infer_exact_section_data_offset_map(
                object_data, target_data, relocations, windows, stride, min_anchors
            ),
            expected,
        )

    def test_unique_windows_strings_and_relocation_exclusion(self):
        rng = random.Random(20270101)
        object_data = bytearray(rng.randrange(1, 256) for _ in range(512))
        unique_string = b"AGS-NATIVE-UNIQUE-STRING-2027\0"
        object_data[300:300 + len(unique_string)] = unique_string
        second_string = b"AGS-NATIVE-SECOND-STRING\0"
        object_data[340:340 + len(second_string)] = second_string
        duplicate = bytes(object_data[80:112])
        object_data[400:432] = duplicate
        object_data[440:472] = duplicate
        target_data = b"\xfe" * 36 + bytes(object_data) + b"\xfd" * 29
        self.assert_native_matches_reference(
            bytes(object_data), target_data,
            relocations=(20, 53, 301), windows=(12, 16, 24, 64),
            stride=4, min_anchors=4,
        )

    def test_ambiguous_windows_and_repeated_cstrings_are_rejected(self):
        repeated = b"REPEATED-STRING-ANCHOR\0"
        block = bytes(range(1, 65))
        object_data = block + b"\x00" * 16 + block + repeated + repeated
        target_data = b"\xff" * 16 + block + b"\x00" * 16 + repeated
        self.assert_native_matches_reference(
            object_data, target_data, relocations=(),
            windows=(12, 16, 24), stride=1, min_anchors=1,
        )

    def test_empty_and_too_short_sections_match_reference(self):
        for object_data, target_data in ((b"", b""), (b"abc", b"xyz"),
                                         (b"short", b"\x00" * 40)):
            with self.subTest(object_size=len(object_data),
                              target_size=len(target_data)):
                self.assert_native_matches_reference(
                    object_data, target_data, windows=(12, 16), stride=1
                )

    def test_deterministic_randomized_sections_match_reference(self):
        rng = random.Random(0xA65)
        for case in range(12):
            object_data = bytes(rng.randrange(0, 256) for _ in range(96 + case * 7))
            prefix = bytes(rng.randrange(0, 256) for _ in range(case + 1))
            target_data = prefix + object_data + b"\x91" * 11
            relocations = (case, case + 31) if case % 2 == 0 else ()
            with self.subTest(case=case):
                self.assert_native_matches_reference(
                    object_data, target_data, relocations,
                    windows=(8, 12, 16, 24), stride=2, min_anchors=2,
                )


if __name__ == "__main__":
    unittest.main()
