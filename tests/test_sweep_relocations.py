import unittest
from unittest.mock import patch

from tools.sweep import make_object_item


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
