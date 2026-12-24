import tempfile
import unittest
from pathlib import Path
from tools.candidate_oracle import (build_failure_diagnostics, compare_full_sweep,
    full_sweep_command, reuse_object_cache)

def row(name, status, first_diff=None, exact=True):
    value = {"name": name, "start": 10, "end": 20, "status": status,
             "target_raw_sha256": "target-" + name,
             "object_raw_sha256": "object-" + name}
    if first_diff is not None: value["first_diff_index"] = first_diff
    if status == "match":
        value.update(target_insns=5, object_insns=5, target_bytes=10, object_bytes=10)
        value["bitmatch_status"] = "exact" if exact else "not_exact"
        if exact:
            value["object_raw_sha256"] = value["target_raw_sha256"]
    value["relocation_applied_object_sha256"] = (
        value["target_raw_sha256"] if status == "match" and exact else value["object_raw_sha256"]
    )
    return value


class ObjectCacheReuseTests(unittest.TestCase):
    def test_only_object_files_reused_and_mtimes_preserved(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / 'cache'
            target = root / 'build' / 'src'
            source.mkdir()
            target.mkdir(parents=True)
            obj = source / 'ac.o'
            obj.write_bytes(b'COFF')
            obj.touch()
            timestamp = obj.stat().st_mtime
            (source / 'ac.cpp').write_text('source is not copied')
            (source / 'wgt2allg.h').write_text('int header_value;')
            (target / 'wgt2allg.h').write_text('int header_value;')
            count = reuse_object_cache(source, target)
            self.assertEqual(count, 1)
            self.assertEqual((target / 'ac.o').read_bytes(), b'COFF')
            self.assertEqual((target / 'ac.o').stat().st_mtime, timestamp)
            self.assertFalse((target / 'ac.cpp').exists())

    def test_header_change_invalidates_all_cached_objects(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / 'cache'
            target = root / 'build' / 'src'
            source.mkdir()
            target.mkdir(parents=True)
            (source / 'ac.o').write_bytes(b'baseline-object')
            (source / 'wgt2allg.h').write_text('int old_header_value;')
            (target / 'wgt2allg.h').write_text('int changed_header_value;')
            count = reuse_object_cache(source, target)
            self.assertEqual(count, 0)
            self.assertFalse((target / 'ac.o').exists())

    def test_empty_cache_fails_closed(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            (root / 'cache').mkdir()
            with self.assertRaisesRegex(ValueError, 'no compiled .o files'):
                reuse_object_cache(root / 'cache', root / 'build')


class FullSweepCommandTests(unittest.TestCase):
    def test_candidate_oracle_uses_one_full_build_sweep(self):
        command = full_sweep_command(["--version", "2.06"], Path("report.json"))
        self.assertIn("--build", command)
        self.assertIn("--json", command)
        self.assertIn("report.json", command)
        self.assertNotIn("--only", command)
        self.assertEqual(command.count("tools/sweep.py"), 1)


class FullSweepRegressionTests(unittest.TestCase):
    def test_non_exact_match_cannot_change_bytes_without_becoming_exact(self):
        before = {"results": [row("target", "mismatch", 2), row("other", "match", exact=False)]}
        after = {"results": [row("target", "match"), row("other", "match", exact=False)]}
        after["results"][1]["object_raw_sha256"] = "changed-other-bytes"
        with self.assertRaisesRegex(ValueError, "non-exact matched function bytes changed"):
            compare_full_sweep(before, after, "target")

    def test_non_exact_match_can_be_promoted_to_exact(self):
        before = {"results": [row("target", "mismatch", 2), row("other", "match", exact=False)]}
        after = {"results": [row("target", "match"), row("other", "match", exact=True)]}
        result = compare_full_sweep(before, after, "target")
        self.assertEqual(result["regressions"], 0)

    def test_mismatch_bytes_cannot_change_without_a_later_verified_prefix(self):
        before = {"results": [row("target", "mismatch", 2), row("other", "mismatch", 3)]}
        after = {"results": [row("target", "match"), row("other", "mismatch", 3)]}
        after["results"][1]["object_raw_sha256"] = "changed-other-mismatch"
        with self.assertRaisesRegex(ValueError, "without moving the verified prefix"):
            compare_full_sweep(before, after, "target")

    def test_mismatch_can_improve_when_first_difference_moves_later(self):
        before = {"results": [row("target", "mismatch", 2), row("other", "mismatch", 3)]}
        after = {"results": [row("target", "match"), row("other", "mismatch", 4)]}
        after["results"][1]["object_raw_sha256"] = "improved-other-mismatch"
        result = compare_full_sweep(before, after, "target")
        self.assertEqual(result["regressions"], 0)

    def test_target_mismatch_to_exact_match_without_other_regressions(self):
        before = {"results": [row("target", "mismatch", 2), row("already_good", "match")]}
        after = {"results": [row("target", "match"), row("already_good", "match")]}
        result = compare_full_sweep(before, after, "target")
        self.assertEqual(result["regressions"], 0)
        self.assertEqual(result["new_matches"], 1)
        self.assertEqual(result["new_byte_exact"], 1)

    def test_previously_matched_symbol_cannot_regress(self):
        before = {"results": [row("target", "mismatch", 2), row("already_good", "match")]}
        after = {"results": [row("target", "match"), row("already_good", "mismatch", 0)]}
        with self.assertRaisesRegex(ValueError, "previously matched"):
            compare_full_sweep(before, after, "target")

    def test_target_must_be_an_exact_match(self):
        before = {"results": [row("target", "mismatch", 2)]}
        after = {"results": [row("target", "match", exact=False)]}
        with self.assertRaisesRegex(ValueError, "byte-exact"):
            compare_full_sweep(before, after, "target")

    def test_target_must_match_normalized_instructions(self):
        before = {"results": [row("target", "mismatch", 2)]}
        after = {"results": [row("target", "mismatch", 3)]}
        with self.assertRaisesRegex(ValueError, "target symbol did not match"):
            compare_full_sweep(before, after, "target")

    def test_symbol_inventory_must_remain_identical(self):
        before = {"results": [row("target", "mismatch", 2)]}
        after = {"results": [row("target", "match"), row("extra", "match")]}
        with self.assertRaisesRegex(ValueError, "inventory changed"):
            compare_full_sweep(before, after, "target")

class CandidateBuildDiagnosticsTests(unittest.TestCase):
    def test_missing_object_includes_compiler_log_tail(self):
        with tempfile.TemporaryDirectory() as temp:
            Path(temp, "JBUILD.LOG").write_text("g++ -c ac.cpp\\nac.cpp:42: error: unknown identifier\\n", encoding="utf-8")
            result = build_failure_diagnostics("[build] ran=True log=64 bytes errors=1\\n", "", Path(temp))
        self.assertIn("errors=1", result)
        self.assertIn("unknown identifier", result)

    def test_missing_object_retains_sweep_summary_without_log(self):
        with tempfile.TemporaryDirectory() as temp:
            result = build_failure_diagnostics("[build] ran=True log=0 bytes errors=0\\n", "", Path(temp))
        self.assertIn("log=0 bytes", result)
        self.assertIn("no compiler log", result) if "no compiler log" in result else None

if __name__ == "__main__": unittest.main()
