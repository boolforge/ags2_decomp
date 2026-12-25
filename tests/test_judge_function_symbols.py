import unittest
from types import SimpleNamespace
from unittest.mock import patch

from tools import judge as J


SYMBOLS = """\
fixture.o:     file format pe-i386

SYMBOL TABLE:
[  5](sec  1)(fl 0x00)(ty    0)(scl   6) (nx 0) 0x00000028 LFB1
[  6](sec  1)(fl 0x00)(ty    0)(scl   6) (nx 0) 0x00000029 LCFI0
[  7](sec  1)(fl 0x00)(ty    0)(scl   6) (nx 0) 0x00000035 LCFI1
[  8](sec  1)(fl 0x00)(ty    0)(scl   2) (nx 0) 0x00000028 _vga256
[  9](sec  1)(fl 0x00)(ty    0)(scl   2) (nx 0) 0x00000074 _wsetmode
[ 10](sec  1)(fl 0x00)(ty    0)(scl   2) (nx 0) 0x00000100 _wgetmode
[ 11](sec  2)(fl 0x00)(ty    0)(scl   3) (nx 0) 0x00000010 _passwencstring
"""


class FunctionSymbolBoundaryTests(unittest.TestCase):
    def setUp(self):
        J._obj_sym_cache.clear()
        J._obj_func_sym_cache.clear()

    def tearDown(self):
        J._obj_sym_cache.clear()
        J._obj_func_sym_cache.clear()

    def test_local_assembler_labels_are_retained_but_do_not_bound_functions(self):
        with patch.object(J, "run", return_value=SimpleNamespace(stdout=SYMBOLS)):
            all_symbols = J.object_symbol_table("fixture.o")
            function_symbols = J.object_function_symbol_table("fixture.o")
            offsets = J.text_symbol_offsets("fixture.o")
            end = J.find_obj_end("fixture.o", 0x28)

        self.assertIn("LCFI0", all_symbols)
        self.assertIn("LFB1", all_symbols)
        self.assertNotIn("LCFI0", function_symbols)
        self.assertNotIn("LFB1", function_symbols)
        self.assertEqual(function_symbols["_vga256"], (1, 0x28))
        self.assertEqual(offsets, [0x28, 0x74, 0x100])
        self.assertEqual(end, 0x74)


if __name__ == "__main__":
    unittest.main()
