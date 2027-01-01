import hashlib
import json
import os
import subprocess
import sys
import tempfile
import time
import unittest
from pathlib import Path
from types import SimpleNamespace
from unittest.mock import patch

from tools import run_decompiler_shard as target
from tools import decompiler_schedule as scheduler


class ProcessGroupTimeoutTests(unittest.TestCase):
    @unittest.skipUnless(os.name == "posix", "process-group termination is POSIX-specific")
    def test_outer_timeout_kills_descendants_even_if_they_ignore_sigterm(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            marker = root / "survived.txt"
            child_code = (
                "import signal,time; "
                "signal.signal(signal.SIGTERM, signal.SIG_IGN); "
                "time.sleep(0.7); "
                f"open({str(marker)!r}, 'w').write('survived')"
            )
            parent_code = (
                "import subprocess,sys,time; "
                f"subprocess.Popen([sys.executable, '-c', {child_code!r}]); "
                "time.sleep(30)"
            )
            with self.assertRaises(subprocess.TimeoutExpired):
                target.run_process_group(
                    [sys.executable, "-c", parent_code],
                    cwd=root, timeout=0.1, env=os.environ.copy(),
                    terminate_grace=0.1,
                )
            time.sleep(0.9)
            self.assertFalse(marker.exists(), "descendant survived outer timeout")


class ShardPartitionTests(unittest.TestCase):
    def test_historical_lpt_schedules_slowest_inputs_first(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools/ghidra_scripts").mkdir(parents=True)
            for name in ("agentic_decompile.py", "run_decompiler_shard.py", "corpus_inventory.py",
                         "binary_formats.py", "angr_coff_compat.py", "angr_runner.py"):
                (root / "tools" / name).write_text("# " + name)
            (root / "tools/ghidra_scripts/AGSExport.java").write_text("// exporter")
            (root / "tools/ghidra_scripts/LimitConstantPropagation.java").write_text("// analyzer")
            rows = [
                {"key": "fast", "path": "fast.exe", "version": "2.06",
                 "sha256": "a" * 64, "size": 1000000, "kind": "pe"},
                {"key": "slow", "path": "slow.exe", "version": "2.06",
                 "sha256": "b" * 64, "size": 1, "kind": "pe"},
            ]
            identity = target.analysis_cache_identity(root, rows[1], 60)
            ordered = scheduler.schedule_inputs(
                rows, {"schema": 1, "inputs": {identity: {"ewma_seconds": 900.0}}},
                root, 60)
            self.assertEqual([item["row"]["key"] for item in ordered], ["slow", "fast"])
            self.assertEqual(ordered[0]["estimated_seconds"], 900.0)

    def test_cold_start_lpt_uses_size_fallback_deterministically(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools/ghidra_scripts").mkdir(parents=True)
            for name in ("agentic_decompile.py", "run_decompiler_shard.py", "corpus_inventory.py",
                         "binary_formats.py", "angr_coff_compat.py", "angr_runner.py"):
                (root / "tools" / name).write_text("# " + name)
            (root / "tools/ghidra_scripts/AGSExport.java").write_text("// exporter")
            (root / "tools/ghidra_scripts/LimitConstantPropagation.java").write_text("// analyzer")
            rows = [
                {"key": "small", "path": "small.exe", "version": "2.06",
                 "sha256": "a" * 64, "size": 1024, "kind": "pe"},
                {"key": "large", "path": "large.exe", "version": "2.06",
                 "sha256": "b" * 64, "size": 8 * 1024 * 1024, "kind": "pe"},
            ]
            first = scheduler.schedule_inputs(rows, {"schema": 1, "inputs": {}}, root, 60)
            second = scheduler.schedule_inputs(rows, {"schema": 1, "inputs": {}}, root, 60)
            self.assertEqual([x["row"]["key"] for x in first], ["large", "small"])
            self.assertEqual(first, second)

    def test_partition_is_balanced_lossless_and_deterministic(self):
        rows = [{"key": f"v-{i}", "path": f"raw/{i}.exe", "version": "2.06",
                 "sha256": "a" * 64, "size": 1, "kind": "coff"} for i in range(19)]
        first = target.partition_inputs(rows, 8)
        second = target.partition_inputs(rows, 8)
        self.assertEqual(first, second)
        self.assertEqual(sorted(row["key"] for shard in first for row in shard),
                         sorted(row["key"] for row in rows))
        sizes = [len(shard) for shard in first]
        self.assertLessEqual(max(sizes) - min(sizes), 1)

    def test_partition_uses_lpt_to_reduce_large_binary_shard_skew(self):
        sizes = [100, 90, 80, 10, 9, 8]
        rows = [{"key": f"v-{i}", "path": f"raw/{i}.exe", "version": "2.06",
                 "sha256": "a" * 64, "size": size, "kind": "coff"}
                for i, size in enumerate(sizes)]
        shards = target.partition_inputs(rows, 3)
        loads = [sum(row["size"] for row in shard) for shard in shards]
        self.assertEqual(sorted(loads), [98, 99, 100])
        self.assertLess(max(loads) - min(loads), 22)
        self.assertEqual(shards, target.partition_inputs(rows, 3))

    def test_duplicate_keys_and_unsupported_formats_are_rejected(self):
        base = {"key": "same", "path": "raw/a.exe", "version": "2.06",
                "sha256": "a" * 64, "size": 10, "kind": "coff"}
        with self.assertRaisesRegex(ValueError, "duplicate"):
            target.partition_inputs([base, dict(base)], 2)
        invalid = dict(base, key="other", kind="unknown")
        with self.assertRaisesRegex(ValueError, "unsupported"):
            target.partition_inputs([invalid], 2)

    def test_unsafe_keys_and_boolean_shard_counts_are_rejected(self):
        base = {"key": "../escape", "path": "raw/a.exe", "version": "2.06",
                "sha256": "a" * 64, "size": 10, "kind": "coff"}
        with self.assertRaisesRegex(ValueError, "unsafe"):
            target.partition_inputs([base], 2)
        safe = dict(base, key="valid-key")
        with self.assertRaisesRegex(ValueError, "positive integer"):
            target.partition_inputs([safe], True)

    def test_empty_input_set_is_rejected(self):
        with self.assertRaises(ValueError):
            target.partition_inputs([], 8)

    def test_each_input_is_executed_and_manifest_verified(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            (inputs / "one.exe").write_bytes(b"MZ")
            rows = [{"key": "one", "path": "one.exe", "version": "2.06"}]

            def fake_runner(argv, **kwargs):
                out = Path(argv[argv.index("--out") + 1])
                out.mkdir(parents=True)
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True,
                    "engines": {"ghidra": {"status": "ok"},
                                "rizin": {"status": "ok"},
                                "angr": {"status": "ok"}},
                }))
                return SimpleNamespace(returncode=0, stdout="ok", stderr="")

            result = target.run_shard(rows, root, inputs, root / "outputs",
                                      root / "ghidra", 60, runner=fake_runner)
            self.assertEqual(result, 0)
            summary = json.loads((root / "outputs/shard-summary.json").read_text())
            self.assertEqual(summary["passed"], 1)
            self.assertEqual(summary["failed"], 0)

    def test_outer_watchdog_accounts_for_extended_angr_budget(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            (inputs / "one.exe").write_bytes(b"MZ")
            rows = [{"key": "one", "path": "one.exe", "version": "2.06"}]
            def fake_runner(argv, **kwargs):
                out = Path(argv[argv.index("--out") + 1])
                out.mkdir(parents=True)
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True,
                    "engines": {"ghidra": {"status": "ok"},
                                "rizin": {"status": "ok"},
                                "angr": {"status": "ok"}},
                }))
                self.assertEqual(kwargs["timeout"], 4800)
                return SimpleNamespace(returncode=0, stdout="ok", stderr="")
            with patch.dict(target.os.environ, {"AGS2_ANGR_TIMEOUT": "1800"}):
                result = target.run_shard(rows, root, inputs, root / "outputs",
                                          root / "ghidra", 600, runner=fake_runner)
            self.assertEqual(result, 0)

    def test_outer_watchdog_rejects_budgets_that_exceed_the_job_safety_cap(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            (inputs / "one.exe").write_bytes(b"MZ")
            rows = [{"key": "one", "path": "one.exe", "version": "2.06"}]
            with patch.dict(target.os.environ, {"AGS2_ANGR_TIMEOUT": "1800"}):
                with self.assertRaisesRegex(ValueError, "exceeds the 5400s engine budget"):
                    target.run_shard(
                        rows, root, inputs, root / "outputs", root / "ghidra", 900,
                        runner=lambda *args, **kwargs: self.fail("over-budget engine must not start"),
                    )

    def test_not_applicable_legacy_engines_do_not_fail_a_ghidra_only_shard(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            (inputs / "one.exe").write_bytes(b"MZ")
            rows = [{"key": "one", "path": "one.exe", "version": "2.06"}]
            def fake_runner(argv, **kwargs):
                out = Path(argv[argv.index("--out") + 1])
                out.mkdir(parents=True)
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True, "required_engines": ["ghidra"],
                    "engines": {"ghidra": {"status": "ok"},
                                "rizin": {"status": "not_applicable"},
                                "angr": {"status": "not_applicable"}},
                }))
                return SimpleNamespace(returncode=0, stdout="ok", stderr="")
            result = target.run_shard(rows, root, inputs, root / "outputs",
                                      root / "ghidra", 60, runner=fake_runner)
            self.assertEqual(result, 0)

    def test_partial_core_engine_is_recorded_without_failing_the_shard(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            (inputs / "one.exe").write_bytes(b"MZ")
            rows = [{"key": "one", "path": "one.exe", "version": "2.06"}]

            def fake_runner(argv, **kwargs):
                out = Path(argv[argv.index("--out") + 1])
                out.mkdir(parents=True)
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True,
                    "required_engines": ["ghidra", "rizin"],
                    "engines": {"ghidra": {"status": "partial"},
                                "rizin": {"status": "ok"},
                                "angr": {"status": "not_applicable"}},
                }))
                return SimpleNamespace(returncode=2, stdout="partial but exported", stderr="")

            result = target.run_shard(rows, root, inputs, root / "outputs",
                                      root / "ghidra", 60, runner=fake_runner)
            self.assertEqual(result, 0)
            summary = json.loads((root / "outputs/shard-summary.json").read_text())
            self.assertEqual(summary["passed"], 1)
            self.assertEqual(summary["complete"], 0)
            self.assertEqual(summary["partial"], 1)
            self.assertEqual(summary["failed"], 0)
            self.assertEqual(summary["results"][0]["status"], "partial")
            self.assertFalse(summary["results"][0]["cache_complete"])

    def test_failed_optional_angr_does_not_fail_core_shard(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            (inputs / "one.exe").write_bytes(b"MZ")
            rows = [{"key": "one", "path": "one.exe", "version": "2.06"}]

            def fake_runner(argv, **kwargs):
                out = Path(argv[argv.index("--out") + 1])
                out.mkdir(parents=True)
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True,
                    "required_engines": ["ghidra", "rizin", "angr"],
                    "optional_engines": ["angr"],
                    "engines": {
                        "ghidra": {"status": "ok"},
                        "rizin": {"status": "ok"},
                        "angr": {"status": "unsupported_or_failed"},
                    },
                }))
                return SimpleNamespace(returncode=2, stdout="core engines succeeded",
                                       stderr="optional angr unavailable")

            result = target.run_shard(rows, root, inputs, root / "outputs",
                                      root / "ghidra", 60, runner=fake_runner)
            self.assertEqual(result, 0)
            summary = json.loads((root / "outputs/shard-summary.json").read_text())
            self.assertEqual(summary["passed"], 1)
            self.assertEqual(summary["complete"], 0)
            self.assertEqual(summary["partial"], 1)
            self.assertEqual(summary["failed"], 0)
            self.assertEqual(summary["results"][0]["status"], "partial")
            self.assertFalse(summary["results"][0]["cache_complete"])

    def test_failed_core_engine_still_fails_the_shard(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            (inputs / "one.exe").write_bytes(b"MZ")
            rows = [{"key": "one", "path": "one.exe", "version": "2.06"}]

            def fake_runner(argv, **kwargs):
                out = Path(argv[argv.index("--out") + 1])
                out.mkdir(parents=True)
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True,
                    "required_engines": ["ghidra", "rizin"],
                    "engines": {"ghidra": {"status": "failed"},
                                "rizin": {"status": "ok"},
                                "angr": {"status": "not_applicable"}},
                }))
                return SimpleNamespace(returncode=2, stdout="", stderr="Ghidra failed")

            result = target.run_shard(rows, root, inputs, root / "outputs",
                                      root / "ghidra", 60, runner=fake_runner)
            self.assertEqual(result, 1)
            summary = json.loads((root / "outputs/shard-summary.json").read_text())
            self.assertEqual(summary["failed"], 1)
            self.assertEqual(summary["results"][0]["status"], "failed")

    def test_expected_size_is_verified_before_runner(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            (inputs / "one.exe").write_bytes(b"MZ")
            rows = [{"key": "one", "path": "one.exe", "version": "2.06",
                     "size": 99}]
            result = target.run_shard(
                rows, root, inputs, root / "outputs", root / "ghidra", 60,
                runner=lambda *a, **k: self.fail("size-mismatched input must not run"),
            )
            self.assertEqual(result, 1)
            summary = json.loads((root / "outputs/shard-summary.json").read_text())
            self.assertIn("size mismatch", summary["results"][0]["reason"])

    def test_expected_sha256_is_verified_before_runner(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            (inputs / "one.exe").write_bytes(b"MZ")
            rows = [{"key": "one", "path": "one.exe", "version": "2.06",
                     "sha256": "0" * 64}]
            result = target.run_shard(
                rows, root, inputs, root / "outputs", root / "ghidra", 60,
                runner=lambda *a, **k: self.fail("hash-mismatched input must not run"),
            )
            self.assertEqual(result, 1)
            summary = json.loads((root / "outputs/shard-summary.json").read_text())
            self.assertIn("SHA-256 mismatch", summary["results"][0]["reason"])

    def test_input_path_cannot_escape_staging_root(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools").mkdir()
            (root / "tools/agentic_decompile.py").write_text("# fixture")
            inputs = root / "inputs"
            inputs.mkdir()
            rows = [{"key": "escape", "path": "../outside.exe", "version": "2.06"}]
            result = target.run_shard(rows, root, inputs, root / "outputs",
                                      root / "ghidra", 60,
                                      runner=lambda *a, **k: self.fail("runner must not execute"))
            self.assertEqual(result, 1)
            summary = json.loads((root / "outputs/shard-summary.json").read_text())
            self.assertEqual(summary["results"][0]["status"], "failed")



    def test_complete_output_is_reused_only_when_identity_and_artifacts_match(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools/ghidra_scripts").mkdir(parents=True)
            for name in ("agentic_decompile.py", "run_decompiler_shard.py", "corpus_inventory.py",
                         "binary_formats.py", "angr_coff_compat.py", "angr_runner.py"):
                (root / "tools" / name).write_text("# " + name)
            (root / "tools/ghidra_scripts/AGSExport.java").write_text("// exporter")
            (root / "tools/ghidra_scripts/LimitConstantPropagation.java").write_text("// analyzer")
            inputs = root / "inputs"
            inputs.mkdir()
            source = inputs / "one.exe"
            source.write_bytes(b"MZ")
            import hashlib
            row = {"key": "one", "path": "one.exe", "version": "2.06",
                   "sha256": hashlib.sha256(b"MZ").hexdigest(), "size": 2, "kind": "pe"}
            calls = []
            def fake_runner(argv, **kwargs):
                calls.append(argv)
                out = Path(argv[argv.index("--out") + 1])
                out.mkdir(parents=True)
                (out / "evidence.json").write_text('{"complete":true}')
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True, "input_sha256": row["sha256"],
                    "input_size": 2, "required_engines": ["ghidra", "rizin"],
                    "engines": {"ghidra": {"status": "ok"}, "rizin": {"status": "ok"},
                                "angr": {"status": "timeout"}},
                }))
                return SimpleNamespace(returncode=0, stdout="ok", stderr="")
            output = root / "outputs"
            self.assertEqual(target.run_shard([row], root, inputs, output, root / "ghidra",
                                              60, runner=fake_runner), 0)
            self.assertEqual(len(calls), 1)
            stale = output / "stale-input"
            stale.mkdir()
            (stale / "old.json").write_text("{}")
            self.assertEqual(target.run_shard(
                [row], root, inputs, output, root / "ghidra", 60,
                runner=lambda *a, **k: self.fail("verified cache must skip analysis")), 0)
            summary = json.loads((output / "shard-summary.json").read_text())
            self.assertTrue(summary["results"][0]["cached"])
            self.assertFalse(stale.exists())

            (output / "one/evidence.json").write_text('{"tampered":true}')
            self.assertEqual(target.run_shard([row], root, inputs, output, root / "ghidra",
                                              60, runner=fake_runner), 0)
            self.assertEqual(len(calls), 2)
            summary = json.loads((output / "shard-summary.json").read_text())
            self.assertFalse(summary["results"][0]["cached"])

    def test_profiled_runs_bypass_cache_and_never_write_reusable_receipts(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools/ghidra_scripts").mkdir(parents=True)
            for name in ("agentic_decompile.py", "run_decompiler_shard.py", "corpus_inventory.py",
                         "binary_formats.py", "angr_coff_compat.py", "angr_runner.py"):
                (root / "tools" / name).write_text("# " + name)
            (root / "tools/ghidra_scripts/AGSExport.java").write_text("// exporter")
            (root / "tools/ghidra_scripts/LimitConstantPropagation.java").write_text("// analyzer")
            inputs = root / "inputs"
            inputs.mkdir()
            source = inputs / "one.exe"
            source.write_bytes(b"MZ")
            row = {"key": "one", "path": "one.exe", "version": "2.06",
                   "sha256": hashlib.sha256(b"MZ").hexdigest(), "size": 2, "kind": "pe"}
            calls = []

            def fake_runner(argv, **kwargs):
                calls.append(argv)
                out = Path(argv[argv.index("--out") + 1])
                out.mkdir(parents=True)
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True,
                    "engines": {"ghidra": {"status": "ok"},
                                "rizin": {"status": "ok"},
                                "angr": {"status": "ok"}},
                }))
                return SimpleNamespace(returncode=0, stdout="ok", stderr="")

            with patch.dict(target.os.environ, {"AGS2_PROFILE": "1"}):
                for _ in range(2):
                    self.assertEqual(
                        target.run_shard([row], root, inputs, root / "outputs",
                                         root / "ghidra", 60, runner=fake_runner),
                        0,
                    )
            self.assertEqual(len(calls), 2)
            self.assertFalse((root / "outputs/one/cache-receipt.json").exists())
            manifest = json.loads((root / "outputs/one/manifest.json").read_text())
            self.assertNotIn("cache_identity", manifest)
            summary = json.loads((root / "outputs/shard-summary.json").read_text())
            self.assertTrue(summary["results"][0]["profiled"])

    def test_profiled_runs_are_excluded_from_scheduler_timing_history(self):
        from tools.update_decompiler_timings import merge_history

        history = {"schema": 1, "inputs": {}}
        reports = [
            {"identity": "a" * 64, "status": "ok", "elapsed_seconds": 12.0},
            {"identity": "b" * 64, "status": "ok", "elapsed_seconds": 90.0, "profiled": True},
        ]
        merged = merge_history(history, reports)
        self.assertIn("a" * 64, merged["inputs"])
        self.assertNotIn("b" * 64, merged["inputs"])

    def test_cache_identity_changes_when_exporter_changes(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools/ghidra_scripts").mkdir(parents=True)
            for name in ("agentic_decompile.py", "run_decompiler_shard.py", "corpus_inventory.py",
                         "binary_formats.py", "angr_coff_compat.py", "angr_runner.py"):
                (root / "tools" / name).write_text("# " + name)
            exporter = root / "tools/ghidra_scripts/AGSExport.java"
            exporter.write_text("// exporter v1")
            (root / "tools/ghidra_scripts/LimitConstantPropagation.java").write_text("// analyzer")
            row = {"key": "one", "version": "2.06", "sha256": "a" * 64,
                   "size": 2, "kind": "pe"}
            before = target.analysis_cache_identity(root, row, 60)
            exporter.write_text("// exporter v2")
            self.assertNotEqual(before, target.analysis_cache_identity(root, row, 60))
            self.assertNotEqual(target.analysis_cache_identity(root, row, 60),
                                target.analysis_cache_identity(root, row, 120))

class TimingHistoryTests(unittest.TestCase):
    def test_timing_history_uses_ewma_and_ignores_cache_hits(self):
        from tools.update_decompiler_timings import merge_history
        identity = "a" * 64
        history = {"schema": 1, "inputs": {
            identity: {"ewma_seconds": 100.0, "samples": 2}
        }}
        merged = merge_history(history, [
            {"identity": identity, "status": "ok", "elapsed_seconds": 200.0},
            {"identity": "b" * 64, "status": "cached"},
        ])
        self.assertEqual(merged["inputs"][identity]["ewma_seconds"], 130.0)
        self.assertEqual(merged["inputs"][identity]["samples"], 3)
        self.assertNotIn("b" * 64, merged["inputs"])

    def test_partial_observations_are_retained_for_scheduling(self):
        from tools.update_decompiler_timings import merge_history
        identity = "d" * 64
        merged = merge_history({"schema": 1, "inputs": {}}, [
            {"identity": identity, "status": "partial", "elapsed_seconds": 1969.986},
        ])
        self.assertEqual(merged["inputs"][identity]["ewma_seconds"], 1969.986)
        self.assertEqual(merged["inputs"][identity]["samples"], 1)

    def test_timeout_observations_are_retained_for_scheduling(self):
        from tools.update_decompiler_timings import merge_history
        identity = "c" * 64
        merged = merge_history({"schema": 1, "inputs": {}}, [
            {"identity": identity, "status": "timeout", "elapsed_seconds": 3600.0},
        ])
        self.assertEqual(merged["inputs"][identity]["ewma_seconds"], 3600.0)



class OptionalEngineCheckpointTests(unittest.TestCase):
    def test_partial_optional_angr_is_not_cached_and_checkpoint_survives_retry(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools/ghidra_scripts").mkdir(parents=True)
            for name in ("agentic_decompile.py", "run_decompiler_shard.py", "corpus_inventory.py",
                         "binary_formats.py", "angr_coff_compat.py", "angr_runner.py"):
                (root / "tools" / name).write_text("# " + name)
            (root / "tools/ghidra_scripts/AGSExport.java").write_text("// exporter")
            (root / "tools/ghidra_scripts/LimitConstantPropagation.java").write_text("// analyzer")
            inputs = root / "inputs"
            inputs.mkdir()
            source = inputs / "one.exe"
            source.write_bytes(b"MZ")
            digest = hashlib.sha256(b"MZ").hexdigest()
            row = {"key": "one", "path": "one.exe", "version": "2.06",
                   "sha256": digest, "size": 2, "kind": "pe"}
            output = root / "outputs"
            calls = []

            def interrupted_runner(argv, **kwargs):
                calls.append("first")
                out = Path(argv[argv.index("--out") + 1])
                checkpoint = out / "angr" / "checkpoint"
                checkpoint.mkdir(parents=True)
                (checkpoint / "identity.json").write_text('{"binary_sha256":"' + digest + '"}')
                (checkpoint / "functions.jsonl").write_text(
                    '{"address":4096,"pseudocode":"int f(void) { return 1; }"}\\n')
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True, "input_sha256": digest, "input_size": 2,
                    "required_engines": ["ghidra", "rizin", "angr"],
                    "optional_engines": ["angr"],
                    "engines": {"ghidra": {"status": "ok"}, "rizin": {"status": "ok"},
                                "angr": {"status": "timeout"}},
                }))
                return SimpleNamespace(returncode=0, stdout="core ok", stderr="angr timed out")

            with patch.dict("os.environ", {"AGS2_ENGINE_ATTEMPTS": "1"}):
                self.assertEqual(target.run_shard([row], root, inputs, output, root / "ghidra",
                                                  60, runner=interrupted_runner), 0)
            self.assertFalse((output / "one" / target._CACHE_RECEIPT).exists())

            def resumed_runner(argv, **kwargs):
                calls.append("retry")
                out = Path(argv[argv.index("--out") + 1])
                checkpoint = out / "angr" / "checkpoint"
                self.assertTrue((checkpoint / "functions.jsonl").is_file())
                self.assertIn("return 1", (checkpoint / "functions.jsonl").read_text())
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True, "input_sha256": digest, "input_size": 2,
                    "required_engines": ["ghidra", "rizin", "angr"],
                    "optional_engines": ["angr"],
                    "engines": {"ghidra": {"status": "ok"}, "rizin": {"status": "ok"},
                                "angr": {"status": "ok"}},
                }))
                (out / "evidence.json").write_text('{"complete":true}')
                return SimpleNamespace(returncode=0, stdout="all ok", stderr="")

            self.assertEqual(target.run_shard([row], root, inputs, output, root / "ghidra",
                                              60, runner=resumed_runner), 0)
            self.assertEqual(calls, ["first", "retry"])
            self.assertTrue((output / "one" / target._CACHE_RECEIPT).is_file())


    def test_transient_core_failure_retries_with_checkpoint_and_then_caches(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "tools/ghidra_scripts").mkdir(parents=True)
            for name in ("agentic_decompile.py", "run_decompiler_shard.py", "corpus_inventory.py",
                         "binary_formats.py", "angr_coff_compat.py", "angr_runner.py"):
                (root / "tools" / name).write_text("# " + name)
            (root / "tools/ghidra_scripts/AGSExport.java").write_text("// exporter")
            (root / "tools/ghidra_scripts/LimitConstantPropagation.java").write_text("// analyzer")
            inputs = root / "inputs"
            inputs.mkdir()
            source = inputs / "one.exe"
            source.write_bytes(b"MZ")
            digest = hashlib.sha256(b"MZ").hexdigest()
            row = {"key": "one", "path": "one.exe", "version": "2.06",
                   "sha256": digest, "size": 2, "kind": "pe"}
            calls = []

            def flaky_runner(argv, **kwargs):
                calls.append(len(calls) + 1)
                out = Path(argv[argv.index("--out") + 1])
                checkpoint = out / "ghidra" / "checkpoint"
                if len(calls) == 1:
                    checkpoint.mkdir(parents=True)
                    (checkpoint / "identity.txt").write_text("bound-analysis\\n")
                    (out / "manifest.json").write_text(json.dumps({
                        "input_immutable": True, "input_sha256": digest, "input_size": 2,
                        "required_engines": ["ghidra", "rizin"],
                        "engines": {"ghidra": {"status": "failed"}, "rizin": {"status": "ok"}},
                    }))
                    return SimpleNamespace(returncode=1, stdout="", stderr="transient Ghidra failure")
                self.assertTrue((checkpoint / "identity.txt").is_file())
                (out / "manifest.json").write_text(json.dumps({
                    "input_immutable": True, "input_sha256": digest, "input_size": 2,
                    "required_engines": ["ghidra", "rizin"],
                    "engines": {"ghidra": {"status": "ok"}, "rizin": {"status": "ok"}},
                }))
                (out / "ghidra" / "pseudocode.c").write_text("int main(void) { return 0; }")
                return SimpleNamespace(returncode=0, stdout="ok", stderr="")

            with patch.dict("os.environ", {"AGS2_ENGINE_ATTEMPTS": "2"}):
                result = target.run_shard([row], root, inputs, root / "outputs",
                                          root / "ghidra", 60, runner=flaky_runner)
            self.assertEqual(result, 0)
            summary = json.loads((root / "outputs/shard-summary.json").read_text())
            self.assertEqual(summary["results"][0]["status"], "ok")
            self.assertEqual(len(summary["results"][0]["attempts"]), 2)
            self.assertTrue((root / "outputs/one/cache-receipt.json").is_file())
            self.assertEqual(calls, [1, 2])

if __name__ == "__main__":
    unittest.main()
