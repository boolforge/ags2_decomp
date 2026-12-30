import collections
import struct
import unittest

from tools.resolve_externals import disassemble, patch_object

class CoffRelocationPatchTests(unittest.TestCase):
    def make_object(self, relocation_type, addend, symbol_section=1, symbol_name="_fn"):
        data = bytearray(128)
        struct.pack_into("<I", data, 44, addend & 0xffffffff)  # .text raw + VA(4)
        struct.pack_into("<IIH", data, 80, 4, 0, relocation_type)
        sections = [{"name": ".text", "nreloc": 1, "relptr": 80, "scnptr": 40},
                    {"name": ".data", "nreloc": 0, "relptr": 0, "scnptr": 0}]
        symbols = [{"sec": symbol_section, "name": symbol_name}]
        stats = {"relocs": 0, "unknown_relocs": collections.defaultdict(int)}
        params = {"TGT": 0x1000, "GSENT": 0x80000000}
        return bytes(data), sections, symbols, params, stats


    def test_bounded_empty_text_range_is_allowed_but_whole_object_is_strict(self):
        from unittest.mock import patch

        with patch("tools.resolve_externals.run_objdump", return_value=""):
            self.assertEqual(
                disassemble("empty-range.o", section=".text", start=0x1000,
                            stop=0x1010, allow_empty=True),
                [],
            )
            with self.assertRaisesRegex(RuntimeError, "returned no instructions"):
                disassemble("empty-object.o", section=".text")

    def test_rel32_does_not_subtract_the_place_twice(self):
        data, sections, symbols, params, stats = self.make_object(0x14, -8)
        patched = patch_object(data, sections, symbols, params, {"_fn"}, set(), stats)
        self.assertEqual(struct.unpack_from("<I", patched, 44)[0], 0x1000 - 8)
        self.assertEqual(stats["relocs"], 1)

    def test_dir32_preserves_addend_for_code_symbol(self):
        data, sections, symbols, params, stats = self.make_object(0x06, 0x1234, 1)
        patched = patch_object(data, sections, symbols, params, {"_fn"}, set(), stats)
        self.assertEqual(struct.unpack_from("<I", patched, 44)[0], 0x1000 + 0x1234)

    def test_dir32_preserves_addend_for_data_symbol(self):
        data, sections, symbols, params, stats = self.make_object(0x06, 0x1234, 2, "_global")
        patched = patch_object(data, sections, symbols, params, set(), {"_global"}, stats)
        self.assertEqual(struct.unpack_from("<I", patched, 44)[0], 0x80000000 + 0x1234)

    def test_pc32_data_symbol_uses_global_sentinel(self):
        data, sections, symbols, params, stats = self.make_object(0x14, -8, 0, "_global")
        patched = patch_object(data, sections, symbols, params, set(), {"_global"}, stats)
        self.assertEqual(struct.unpack_from("<I", patched, 44)[0], (0x80000000 - 8) & 0xffffffff)

    def test_common_symbol_is_not_guessed(self):
        data, sections, symbols, params, stats = self.make_object(0x06, 0x20, 0, "_common")
        symbols[0]["value"] = 16
        patched = patch_object(data, sections, symbols, params, set(), {"_common"}, stats)
        self.assertEqual(struct.unpack_from("<I", patched, 44)[0], 0x20)
        self.assertEqual(stats["unclassified_relocs"][0x06], 1)

    def test_ambiguous_external_symbol_is_not_guessed(self):
        data, sections, symbols, params, stats = self.make_object(0x06, 0x20, 0, "_ambiguous")
        patched = patch_object(data, sections, symbols, params, {"_ambiguous"}, {"_ambiguous"}, stats)
        self.assertEqual(struct.unpack_from("<I", patched, 44)[0], 0x20)
        self.assertEqual(stats["unclassified_relocs"][0x06], 1)

    def test_unknown_relocation_is_not_modified(self):
        data, sections, symbols, params, stats = self.make_object(0x99, 0x12345678)
        patched = patch_object(data, sections, symbols, params, {"_fn"}, set(), stats)
        self.assertEqual(struct.unpack_from("<I", patched, 44)[0], 0x12345678)
        self.assertEqual(stats["unknown_relocs"][0x99], 1)

if __name__ == "__main__":
    unittest.main()
