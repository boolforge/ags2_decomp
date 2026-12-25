import hashlib
import unittest

from tools.cross_version_bytes import compare_versions, extract_function_bytes


class CrossVersionByteTests(unittest.TestCase):
    def test_extracts_only_complete_exact_ranges(self):
        data = bytes.fromhex("90 90 55 89 e5 c3 cc")
        symbols = {"func": (0x1002, 0x1005), "outside": (0x0fff, 0x1001),
                   "truncated": (0x1006, 0x1008)}
        bodies, rejected = extract_function_bytes(data, 0x1000, len(data), symbols)
        self.assertEqual(bodies["func"]["size"], 4)
        self.assertEqual(bodies["func"]["sha256"], hashlib.sha256(data[2:6]).hexdigest())
        self.assertEqual(rejected, {"outside": "range_outside_text",
                                    "truncated": "range_outside_text"})

    def test_requires_size_and_hash_equality(self):
        body = {"start": 10, "end": 13, "size": 4, "sha256": "same"}
        target = {"version": "2.06", "binary_sha256": "target",
                  "function_bodies": {"same_fn": body, "changed": body}}
        old = {"version": "2.05", "function_bodies": {
            "same_fn": dict(body), "changed": dict(body, size=5)}}
        report = compare_versions([old, target], "206")
        self.assertEqual(report["source_comparisons"]["2.05"]["byte_identical_functions"], 1)
        self.assertEqual(report["historically_identical_names"], ["same_fn"])
        self.assertEqual(report["exact_pairs"][0]["source_version"], "2.05")


if __name__ == "__main__":
    unittest.main()
