import unittest
from unittest.mock import patch

from tools.sweep import apply_linked_instruction_bytes, make_object_item


class LinkedRelocationAndPaddingTests(unittest.TestCase):
    def test_disp32_relocation_reproduces_original_getshort_call(self):
        target = [{"addr": 6290, "bytes": "e855ec0900", "text": "call 0xa04ec",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 754, "bytes": "e809fdffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(755, "DISP32", "_fread")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 6272, 736, {"fread": 656620})
        self.assertEqual(linked, bytes.fromhex("e855ec0900"))
        self.assertEqual(applied, 1)
        self.assertEqual(pads, 0)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_disp32_relocation_reproduces_original_save_dialog_call(self):
        target = [{"addr": 28659, "bytes": "e8cc640100", "text": "call 0x1d4c4",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 23135, "bytes": "e89ca5ffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(23136, "DISP32", "_savegamedialog__Fv")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 28648, 23124, {"savegamedialog": 120004})
        self.assertEqual(linked, bytes.fromhex("e8cc640100"))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_fuzzy_external_name_is_resolved_only_by_exact_callsite_and_raw_symbol(self):
        target = [{"addr": 28689, "bytes": "e82aea0000", "text": "call 0x15a40",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 23165, "bytes": "e87ea5ffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(23166, "DISP32", "_save_game__FiPc")]}]
        callsite_map = {(28689, "_save_game__FiPc"): {88640}}
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 28648, 23124, {}, callsite_map)
        self.assertEqual(linked, bytes.fromhex("e82aea0000"))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_same_length_self_nop_encodings_are_canonicalized(self):
        target = [
            {"addr": 100, "bytes": "89f6", "text": "mov esi,esi", "norm": "mov esi,esi", "pad": True, "nbytes": 2},
            {"addr": 102, "bytes": "c3", "text": "ret", "norm": "ret", "pad": False, "nbytes": 1},
        ]
        obj = [
            {"addr": 20, "bytes": "8d36", "text": "lea esi,[esi]", "norm": "lea esi,[esi]", "pad": True, "nbytes": 2, "relocs": []},
            {"addr": 22, "bytes": "c3", "text": "ret", "norm": "ret", "pad": False, "nbytes": 1, "relocs": []},
        ]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 100, 20, {})
        self.assertEqual(linked, bytes.fromhex("89f6c3"))
        self.assertEqual(applied, 0)
        self.assertEqual(pads, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_unknown_relocation_symbol_fails_closed(self):
        target = [{"addr": 100, "bytes": "e800000000", "text": "call 0x65",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 20, "bytes": "e8ebffffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(21, "DISP32", "_unknown")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 100, 20, {})
        self.assertEqual(applied, 0)
        self.assertTrue(unresolved)
        self.assertTrue(semantic)

    def test_relocation_formula_must_match_original_field(self):
        target = [{"addr": 6290, "bytes": "e855ec0900", "text": "call 0xa04ec",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 754, "bytes": "e809fdffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(755, "DISP32", "_fread")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 6272, 736, {"fread": 656621})
        self.assertEqual(applied, 0)
        self.assertTrue(unresolved)


class SweepRelocationEvidenceTests(unittest.TestCase):
    def test_object_item_preserves_coff_relocations(self):
        relocation = (1, "dir32", "global_symbol")
        insn = {
            "addr": 0,
            "bytes": "89f6",
            "text": "mov esi,esi",
            "relocs": [relocation],
        }
        with patch("tools.sweep.J.normalize_object_text", return_value="mov esi,esi"), \
             patch("tools.sweep.J.make_item", return_value={
                 "addr": 0, "bytes": "89f6", "text": "mov esi,esi",
                 "norm": "mov esi,esi", "pad": True, "nbytes": 2,
             }):
            item = make_object_item(insn, "ac.o", [])
        self.assertEqual(item["relocs"], [relocation])

    def test_missing_relocations_are_an_empty_list(self):
        insn = {"addr": 0, "bytes": "90", "text": "nop"}
        with patch("tools.sweep.J.normalize_object_text", return_value="nop"), \
             patch("tools.sweep.J.make_item", return_value={"addr": 0}):
            item = make_object_item(insn, "ac.o", [])
        self.assertEqual(item["relocs"], [])


if __name__ == "__main__":
    unittest.main()
