import unittest

from tools.candidate_oracle import compare_full_sweep


def row(name, status, first_diff=None):
    value = {"name": name, "start": 10, "end": 20, "status": status}
    if first_diff is not None:
        value["first_diff_index"] = first_diff
    if status == "match":
        value.update(target_insns=5, object_insns=5,
                     target_bytes=10, object_bytes=10)
    return value


class FullSweepRegressionTests(unittest.TestCase):
    def test_target_mismatch_to_match_without_other_regressions(self):
        before = {"results": [row("target", "mismatch", 2),
                              row("already_good", "match")]}
        after = {"results": [row("target", "match"),
                             row("already_good", "match")]}
        result = compare_full_sweep(before, after, "target")
        self.assertEqual(result["regressions"], 0)
        self.assertEqual(result["new_matches"], 1)

    def test_previously_matched_symbol_cannot_regress(self):
        before = {"results": [row("target", "mismatch", 2),
                              row("already_good", "match")]}
        after = {"results": [row("target", "match"),
                             row("already_good", "mismatch", 0)]}
        with self.assertRaisesRegex(ValueError, "previously matched"):
            compare_full_sweep(before, after, "target")

    def test_target_must_be_an_exact_match(self):
        before = {"results": [row("target", "mismatch", 2)]}
        after = {"results": [row("target", "mismatch", 3)]}
        with self.assertRaisesRegex(ValueError, "target symbol did not match"):
            compare_full_sweep(before, after, "target")

    def test_symbol_inventory_must_remain_identical(self):
        before = {"results": [row("target", "mismatch", 2)]}
        after = {"results": [row("target", "match"), row("extra", "match")]}
        with self.assertRaisesRegex(ValueError, "inventory changed"):
            compare_full_sweep(before, after, "target")


if __name__ == "__main__":
    unittest.main()
