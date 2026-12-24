import unittest
from tools.validate_source_patch import function_signature

class FunctionSignatureTests(unittest.TestCase):
    def test_whitespace_changes_do_not_change_signature(self):
        original = "short getshort(FILE * fff)\\n{ return 0; }"
        candidate = "short   getshort(FILE *fff) { return 0; }"
        self.assertEqual(function_signature(original, (0, len(original))),
                         function_signature(candidate, (0, len(candidate))))

    def test_inline_or_static_linkage_change_is_rejected_by_signature_comparison(self):
        original = "short getshort(FILE *fff) { return 0; }"
        candidate = "static inline short getshort(FILE *fff) { return 0; }"
        self.assertNotEqual(function_signature(original, (0, len(original))),
                            function_signature(candidate, (0, len(candidate))))

    def test_missing_body_boundary_fails_closed(self):
        with self.assertRaisesRegex(ValueError, "body boundary"):
            function_signature("short getshort(FILE *fff);", (0, 27))


if __name__ == "__main__":
    unittest.main()
