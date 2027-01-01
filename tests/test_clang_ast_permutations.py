#!/usr/bin/env python3
"""Regression tests for AST-proven source-preserving increment permutations."""
import os
import shutil
import unittest
from unittest.mock import patch

from tools.permuter import generate_mutations, gen_inc_dec_toggles


@unittest.skipUnless(shutil.which("clang++"), "clang++ is required")
class TestClangAstIncrementPermutations(unittest.TestCase):
    def test_only_discarded_builtin_scalar_results_are_permuted(self):
        source = "int f(int value) { /* café */ value++; ++value; return value++; }"
        with patch.dict(os.environ, {
            "AGS_CLANG_LANGUAGE": "c",
            "AGS_CLANG_STANDARD": "gnu89",
        }):
            mutations = gen_inc_dec_toggles(source)

        self.assertEqual(len(mutations), 2)
        candidates = [candidate for _label, candidate in mutations]
        self.assertIn("++value;", candidates[0])
        self.assertIn("value++;", candidates[1])
        self.assertTrue(all("return value++;" in candidate for candidate in candidates))
        self.assertTrue(all("café" in candidate for candidate in candidates))
        with patch.dict(os.environ, {
            "AGS_CLANG_LANGUAGE": "c",
            "AGS_CLANG_STANDARD": "gnu89",
        }):
            generated = generate_mutations(source)
        self.assertEqual(
            sum(label.startswith("toggle_inc_dec:") for label, _ in generated), 2
        )

    def test_does_not_rewrite_overloaded_cpp_increment(self):
        source = """
struct Counter {
    Counter& operator++(int);
};
void f(Counter& value) {
    value++;
}
"""
        with patch.dict(os.environ, {
            "AGS_CLANG_LANGUAGE": "c++",
            "AGS_CLANG_STANDARD": "gnu++98",
        }):
            self.assertEqual(gen_inc_dec_toggles(source), [])


if __name__ == "__main__":
    unittest.main()
