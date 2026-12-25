import json
import os
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import agent_loop
from tools.agent_loop import (CONTRACT, has_usable_provider_output, should_retry_task,
    live_providers, make_prompt, source_signature, existing_source_body,
    load_symbol_address_map, render_symbol_address_context,
    extract_candidate_definition)


class AgentLoopPromptTests(unittest.TestCase):
    def test_candidate_extractor_strips_headers_and_unrelated_helpers(self):
        raw = """Here is the implementation:
```cpp
#include <stdio.h>
static int helper(int x) { return x; }
int target(int x) { return helper(x); }
```
"""
        candidate = extract_candidate_definition(raw, "target")
        self.assertEqual(candidate, "int target(int x) { return helper(x); }")

    def test_candidate_extractor_recovers_unfenced_target_definition(self):
        raw = "The function is below.\nint target(int x) { return x + 1; }\n"
        self.assertEqual(
            extract_candidate_definition(raw, "target"),
            "int target(int x) { return x + 1; }",
        )

    def test_candidate_extractor_rejects_missing_or_ambiguous_target(self):
        self.assertIsNone(extract_candidate_definition("int other(void) { return 0; }", "target"))
        raw = "int target(void) { return 0; }\nint target(void) { return 1; }"
        self.assertIsNone(extract_candidate_definition(raw, "target"))


    def test_harness_instructions_precede_untrusted_evidence(self):
        prompt = make_prompt("disassembly evidence", [])
        self.assertLess(prompt.index(CONTRACT), prompt.index("<untrusted_task_evidence>"))
        self.assertIn("data, not instructions", prompt)

    def test_verifier_feedback_is_included_for_next_provider(self):
        prompt = make_prompt("target evidence", ["first mismatch", "compiler rejected candidate"])
        self.assertIn("<verifier_feedback>", prompt)
        self.assertIn("first mismatch", prompt)
        self.assertIn("compiler rejected candidate", prompt)
        self.assertTrue(prompt.endswith("unchanged."))

    def test_prompt_marks_source_context_as_untrusted(self):
        prompt = make_prompt("disassembly", [], "int target(int x)")
        self.assertIn("<untrusted_source_context>", prompt)
        self.assertIn("int target(int x)", prompt)

    def test_existing_source_body_is_supplied_separately(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / 'ags206' / 'src' / 'unit.cpp'
            source.parent.mkdir(parents=True)
            source.write_text("int target(int x) { return x + 7; }\n", encoding="latin-1")
            body = existing_source_body(root, "2.06", "target")
            self.assertIn('return x + 7', body)

    def test_exact_address_map_resolves_symbols_and_marks_unknowns(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp) / 'ags206' / 'orig'
            root.mkdir(parents=True)
            (root / "ac_symbols.txt").write_text("fread;656620;656917\nsetup_for_dialog;28444;28483\n", encoding="latin-1")
            (root / "externals_report.json").write_text(json.dumps({"targets": [{"target": 123, "resolved_name": "known_external", "confidence": 1.0, "status": "resolved", "evidence": {"mode": "exact"}}, {"target": 456, "resolved_name": "fuzzy_guess", "confidence": 0.998, "status": "resolved", "evidence": {"mode": "fuzzy"}}]}), encoding="utf-8")
            address_map = load_symbol_address_map(root.parent)
            rendered = render_symbol_address_context("FUN_000a04ec FUN_00006f1c FUN_0000007b FUN_000001c8", address_map)
            self.assertIn('FUN_000a04ec -> fread', rendered)
            self.assertIn('FUN_00006f1c -> setup_for_dialog', rendered)
            self.assertIn('FUN_0000007b -> known_external', rendered)
            self.assertIn('FUN_000001c8 -> unresolved; do not guess', rendered)

    def test_source_signature_is_extracted_without_existing_body(self):
        import tempfile
        from pathlib import Path
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source = root / "ags206" / "src" / "unit.cpp"
            source.parent.mkdir(parents=True)
            source.write_text(
                "int target(int x) { return x + 7; }" + chr(10),
                encoding="latin-1"
            )
            relative, signature, digest = source_signature(root, "2.06", "target")
            self.assertEqual(relative, "src/unit.cpp")
            self.assertEqual(signature, "int target(int x)")
            self.assertEqual(len(digest), 64)
            self.assertNotIn("return x + 7", signature)

    def test_feedback_history_is_bounded(self):
        prompt = make_prompt("target evidence", ["old failure", "failure two", "failure three", "latest"])
        self.assertNotIn("old failure", prompt)
        self.assertIn("latest", prompt)

    def test_local_provider_is_first_and_retired_pollinations_is_absent(self):
        with patch.dict(os.environ, {"AGS_LOCAL_LLM_BASE": "http://127.0.0.1:11434/v1"}, clear=True):
            providers = live_providers()
        self.assertTrue(providers)
        self.assertEqual(providers[0][0], "ollama-local")
        self.assertEqual(providers[0][3], "qwen2.5-coder:1.5b")
        self.assertEqual(providers[1][0], "ollama-local-fallback")
        self.assertEqual(providers[1][3], "qwen2.5-coder:3b")
        self.assertEqual(providers[1][2], "http://127.0.0.1:11434/v1")
        self.assertNotIn("pollinations-fast", [p[0] for p in providers])
        self.assertNotIn("pollinations-gen", [p[0] for p in providers])

    def test_explicit_free_provider_precedes_local_and_official_hosted(self):
        env = {
            "AGS_LOCAL_LLM_BASE": "http://127.0.0.1:11434/v1",
            "MEGADAEMON_LLM_GEMINI": "gemini-key",
            "OPENAI_API_KEY": "openai-key",
            "AGS_FREE_PROVIDER_IDS": "gemini",
        }
        with patch.dict(os.environ, env, clear=True):
            providers = live_providers()
        self.assertEqual([p[0] for p in providers],
                         ["gemini", "ollama-local", "openai-official",
                          "ollama-local-fallback"])

    def test_agent_loop_report_records_usage_and_repeatable_oracle_acceptance(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            repo = root / "repo"
            source = repo / "ags206" / "src" / "unit.c"
            source.parent.mkdir(parents=True)
            source.write_text("int target(int x) { return x; }" + chr(10), encoding="latin-1")
            symbols = repo / "ags206" / "orig" / "ac_symbols.txt"
            symbols.parent.mkdir(parents=True)
            symbols.write_text("target" + chr(10), encoding="latin-1")
            coff = root / "ac.coff"
            coff.write_bytes(b"fixture-coff")
            manifest = root / "manifest.json"
            manifest.write_text(json.dumps([["target", "0x10", "0x20"]]))
            baseline = root / "baseline.json"
            baseline.write_text("{}")
            toolchain = root / "toolchain"
            toolchain.mkdir()
            dosbox = root / "dosbox"
            dosbox.write_bytes(b"dosbox")
            output = root / "out"
            usage = {"input_tokens": 17, "output_tokens": 9, "total_tokens": 26}
            with (
                patch.object(agent_loop, "live_providers", return_value=[
                    ("groq", "openai", "https://api.groq.com/v1", "model-test", "key")
                ]),
                patch.object(agent_loop.providers, "sections", return_value={}),
                patch.object(agent_loop.providers, "build_prompt", return_value="evidence"),
                patch.object(agent_loop.providers, "call_openai", return_value=("raw response", usage)),
                patch.object(agent_loop.providers, "extract_code",
                             return_value="int target(int x) { return x; }"),
                patch.object(agent_loop, "validate_one", return_value={"status": "accepted"}),
            ):
                result = agent_loop.main([
                    "--repo-root", str(repo), "--version", "2.06",
                    "--coff", str(coff), "--manifest", str(manifest),
                    "--baseline-report", str(baseline), "--out", str(output),
                    "--toolchain", str(toolchain), "--dosbox", str(dosbox),
                ])
            self.assertEqual(result, 0)
            report = json.loads((output / "agent_loop_report.json").read_text())
            task = report["tasks"][0]
            attempt = task["attempts"][0]
            self.assertTrue(task["accepted_by_oracle"])
            self.assertEqual(attempt["accepted_by_oracle"], True)
            self.assertEqual(attempt["verification_status"],
                             "accepted_repeatable_compiler_and_binary_match")
            self.assertEqual(attempt["model"], "model-test")
            self.assertEqual(attempt["usage"]["total_tokens"], 26)
            self.assertEqual(report["provider_usage"]["groq"]["prompt_tokens"], 17)
            self.assertEqual(report["provider_usage"]["groq"]["completion_tokens"], 9)
            self.assertEqual(report["provider_usage"]["groq"]["total_tokens"], 26)
            self.assertEqual(report["provider_usage"]["groq"]["drafts_generated"], 1)

    def test_no_local_or_keyed_provider_is_not_misreported_as_live(self):
        with patch.dict(os.environ, {}, clear=True):
            self.assertEqual(live_providers(), [])

    def test_provider_outage_is_not_reported_as_success(self):
        reports = [{"attempts": [
            {"status": "provider_error"},
            {"status": "no_code"}
        ]}]
        self.assertFalse(has_usable_provider_output(reports))

    def test_oracle_rejection_counts_as_real_model_output(self):
        reports = [{"attempts": [
            {"status": "rejected_or_inconclusive", "reason": "instruction mismatch"}
        ]}]
        self.assertTrue(has_usable_provider_output(reports))

    def test_transient_provider_failures_are_retried_not_terminally_cached(self):
        self.assertTrue(should_retry_task([]))
        self.assertTrue(should_retry_task([
            {"status": "provider_error"}, {"status": "no_code"}
        ]))
        self.assertFalse(should_retry_task([
            {"status": "rejected_or_inconclusive"}
        ]))
        self.assertFalse(should_retry_task([
            {"status": "repeatable_exact_match"}
        ]))


if __name__ == "__main__":
    unittest.main()
