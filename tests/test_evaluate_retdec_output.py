import tempfile
import unittest
from pathlib import Path

from tools.evaluate_retdec_output import c_function_addresses, syntax_check


class RetDecQualityTests(unittest.TestCase):
    def test_counts_only_function_definitions(self):
        source = """
int32_t function_10f8(void);
int32_t function_10f8(void) {
    return 1;
}
void function_12d0(int32_t x) {
    (void)x;
}
"""
        self.assertEqual(c_function_addresses(source), {0x10F8, 0x12D0})

    def test_syntax_check_reports_failure(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "bad.c"
            source.write_text("int main( { return 0; }\n", encoding="utf-8")
            result = syntax_check("gcc", source)
            self.assertTrue(result["available"])
            self.assertEqual(result["status"], "failed")
            self.assertGreater(result["error_count"], 0)


if __name__ == "__main__":
    unittest.main()
