#!/usr/bin/env python3
"""Contracts for the shared native C++17 COFF/x86/golf implementation."""
from __future__ import annotations

import os
import subprocess
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TOOLS = ROOT / "tools"
if str(TOOLS) not in sys.path:
    sys.path.insert(0, str(TOOLS))

import coff_parser as CP
import golf_diff as GD
import x86_disasm as XD


class TestNativeTools(unittest.TestCase):
    def test_all_three_adapters_load_the_compiled_native_module(self):
        self.assertEqual(CP.CoffObject.__module__, "_ags_native_tools")
        self.assertIsNotNone(GD._native)
        self.assertIsNotNone(XD._native)
        self.assertTrue(XD.available())

    def test_native_instruction_costs_and_alignment(self):
        self.assertEqual(GD.instruction_pair_cost("call 0x1000", "call 0x2000"), (5, "reloc_imm"))
        self.assertEqual(GD.instruction_pair_cost("mov eax, edx", "mov ecx, ebx"), (15, "reg_swap"))
        self.assertEqual(GD.align_instructions(["push ebp", "mov ebp, esp"], ["push ebp", "mov ebp, esp"]),
                         (0, [("push ebp", "push ebp", "exact", 0), ("mov ebp, esp", "mov ebp, esp", "exact", 0)]))

    def test_native_disassembler_preserves_instruction_bytes_and_relocations(self):
        rows = XD.disassemble_bytes(bytes.fromhex("55 89 e5 e8 00 00 00 00 c3"), 0x1000,
                                    [(0x1004, "DISP32", "_callee")])
        call = next(row for row in rows if row["text"].startswith("call "))
        self.assertEqual(call["bytes"], "e800000000")
        self.assertEqual(call["relocs"], [(0x1004, "DISP32", "_callee")])

    def test_native_parser_raises_its_specific_value_error(self):
        with self.assertRaises(CP.CoffParseError):
            CP.parse_coff(bytes([0x4C, 0x01]))

    def test_malformed_coff_fallback_zeroes_only_the_timestamp(self):
        import hashlib

        malformed = bytes([0x4C, 0x01, 0x01, 0x00]) + bytes(16)
        expected = hashlib.sha256(malformed[:4] + bytes(4) + malformed[8:]).hexdigest()
        self.assertEqual(CP.coff_semantic_sha256(malformed), expected)

    def test_native_process_tree_sampler_tracks_nested_children(self):
        from tools.process_telemetry import ProcessTreeMonitor
        from tools.native_tools import native

        own = native.process_tree_sample(os.getpid())
        self.assertTrue(any(int(row["pid"]) == os.getpid() for row in own))
        child_code = (
            "import time; end=time.monotonic()+0.35; value=0; "
            "exec('while time.monotonic()<end: value += 1')"
        )
        parent_code = (
            "import subprocess,sys,time; "
            "p=subprocess.Popen([sys.executable,'-c',sys.argv[1]]); "
            "time.sleep(0.4); p.wait()"
        )
        process = subprocess.Popen([sys.executable, "-c", parent_code, child_code])
        monitor = ProcessTreeMonitor(process.pid, interval_seconds=0.01).start()
        try:
            self.assertEqual(process.wait(timeout=5), 0)
        finally:
            metrics = monitor.stop()
        self.assertTrue(metrics["available"])
        self.assertGreaterEqual(metrics["sample_count"], 2)
        self.assertGreaterEqual(metrics["peak_process_count"], 2)
        self.assertGreater(metrics["peak_rss_bytes"], 0)
        self.assertGreater(metrics["cpu_user_seconds"], 0)
    def test_agentic_runner_profiled_and_unprofiled_outputs_match(self):
        from unittest.mock import patch
        from tools.agentic_decompile import run

        command = [sys.executable, "-c", "import time; time.sleep(0.15); print('same-output')"]
        with patch.dict(os.environ, {"AGS2_PROFILE": "0"}):
            plain = run(command, 5)
        with patch.dict(os.environ, {"AGS2_PROFILE": "1"}):
            profiled = run(command, 5)
        self.assertEqual(profiled["returncode"], plain["returncode"])
        self.assertEqual(profiled["stdout"], plain["stdout"])
        self.assertEqual(profiled["stderr"], plain["stderr"])
        self.assertEqual(profiled["status"], plain["status"])
        self.assertTrue(profiled["telemetry"]["available"])

    def test_process_group_timeout_preserves_descendant_telemetry(self):
        from unittest.mock import patch
        from tools.run_decompiler_shard import run_process_group

        child = "import time; time.sleep(5)"
        parent = (
            "import subprocess,sys,time; "
            "subprocess.Popen([sys.executable,'-c',sys.argv[1]]); "
            "time.sleep(5)"
        )
        with patch.dict(os.environ, {"AGS2_PROFILE": "1"}):
            with self.assertRaises(subprocess.TimeoutExpired) as caught:
                run_process_group(
                    [sys.executable, "-c", parent, child],
                    cwd=ROOT, timeout=0.25, terminate_grace=0.1,
                    env=os.environ.copy(),
                )
        metrics = caught.exception.telemetry
        self.assertTrue(metrics["available"])
        self.assertGreaterEqual(metrics["peak_process_count"], 2)

    def test_native_banded_alignment_returns_complete_ordered_path(self):
        target = ["mov eax, 1"] * 502
        obj = ["mov eax, 2"] * 502
        score, rows = GD.align_instructions(target, obj)
        self.assertEqual(score, 2510)
        self.assertEqual(len(rows), 502)
        self.assertTrue(all(row[2] == "reloc_imm" for row in rows))


if __name__ == "__main__":
    unittest.main()