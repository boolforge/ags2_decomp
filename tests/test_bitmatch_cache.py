import tempfile
import unittest
from pathlib import Path

from tools.bitmatch_cache import ExactResultCache


class ExactResultCacheTests(unittest.TestCase):
    def test_round_trip_strict_exact_results(self):
        with tempfile.TemporaryDirectory() as temp:
            cache = ExactResultCache(Path(temp), "matcher-a", "2.06")
            key = cache.make_key({"target": "a", "object": "b"})
            exact = {
                "name": "getshort", "status": "match",
                "bitmatch_status": "exact", "padding_repair_count": 0,
                "target_raw_sha256": "a" * 64,
            }
            self.assertTrue(cache.store(key, exact))
            self.assertEqual(cache.load(key), exact)
            self.assertEqual(cache.summary(), {
                "lookups": 1, "hits": 1, "misses": 0, "writes": 1,
            })

    def test_schema_one_exact_entries_remain_reusable(self):
        with tempfile.TemporaryDirectory() as temp:
            cache = ExactResultCache(temp, "matcher-a", "2.06")
            key = cache.make_key({"target": "legacy-exact"})
            path = cache._path(key)
            path.parent.mkdir(parents=True)
            result = {
                "name": "getshort", "status": "match",
                "bitmatch_status": "exact", "padding_repair_count": 0,
            }
            path.write_text(__import__("json").dumps({
                "schema": 1, "key": key, "result": result,
            }))
            self.assertEqual(cache.load(key), result)

    def test_round_trip_conclusive_non_exact_and_mismatch_results(self):
        with tempfile.TemporaryDirectory() as temp:
            cache = ExactResultCache(temp, "matcher-a", "2.06")
            padded = {
                "name": "draw_text", "status": "match",
                "bitmatch_status": "not_exact",
                "bitmatch_status_with_padding": "exact",
                "padding_repair_count": 1,
            }
            mismatch = {
                "name": "draw_sprite", "status": "mismatch",
                "bitmatch_status": "not_exact", "padding_repair_count": 0,
                "first_diff_index": 4,
            }
            for index, result in enumerate((padded, mismatch)):
                key = cache.make_key({"task": index})
                self.assertTrue(cache.store(key, result))
                self.assertEqual(cache.load(key), result)
            self.assertEqual(cache.summary()["hits"], 2)

    def test_inconclusive_and_invalid_exact_results_are_never_cached(self):
        with tempfile.TemporaryDirectory() as temp:
            cache = ExactResultCache(temp, "matcher-a", "2.06")
            cases = [
                {"status": "error", "bitmatch_status": "not_exact"},
                {"status": "match", "bitmatch_status": "exact",
                 "padding_repair_count": 1},
                {"status": "mismatch", "bitmatch_status": "exact",
                 "padding_repair_count": 0},
                {"status": "match", "bitmatch_status": "unknown"},
            ]
            for index, result in enumerate(cases):
                key = cache.make_key({"task": index})
                self.assertFalse(cache.store(key, result))
                self.assertIsNone(cache.load(key))

    def test_cache_key_changes_for_any_binary_or_matcher_identity_change(self):
        with tempfile.TemporaryDirectory() as temp:
            cache = ExactResultCache(temp, "matcher-a", "2.06")
            identity = {
                "target_sha256": "a" * 64, "object_sha256": "b" * 64,
                "section_bases": {".data": 0x1000},
            }
            key = cache.make_key(identity)
            changed_object = dict(identity, object_sha256="c" * 64)
            changed_base = dict(identity, section_bases={".data": 0x2000})
            other_matcher = ExactResultCache(temp, "matcher-b", "2.06")
            other_version = ExactResultCache(temp, "matcher-a", "2.07")
            self.assertNotEqual(key, cache.make_key(changed_object))
            self.assertNotEqual(key, cache.make_key(changed_base))
            self.assertNotEqual(key, other_matcher.make_key(identity))
            self.assertNotEqual(key, other_version.make_key(identity))

    def test_corrupt_or_nonconclusive_cache_entries_fail_closed(self):
        with tempfile.TemporaryDirectory() as temp:
            cache = ExactResultCache(temp, "matcher-a", "2.06")
            key = cache.make_key({"target": "a"})
            path = cache._path(key)
            path.parent.mkdir(parents=True)
            path.write_text('{"schema":2,"key":"wrong","result":{"status":"match","bitmatch_status":"exact","padding_repair_count":0}}')
            self.assertIsNone(cache.load(key))
            self.assertEqual(cache.summary()["hits"], 0)
            self.assertEqual(cache.summary()["misses"], 1)


if __name__ == "__main__":
    unittest.main()
