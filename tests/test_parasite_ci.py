import json
import os
import unittest
from unittest.mock import patch

from tools.parasite_ci import PROVIDERS, call_openai, compact_disassembly


class FakeResponse:
    def __enter__(self):
        return self

    def __exit__(self, *_args):
        return False

    def read(self):
        return (
            b'{"choices":[{"message":{"content":"```c\\nint f(void) { return 1; }\\n```"}}],'
            b'"usage":{"total_tokens":12}}'
        )


class LocalModelBudgetTests(unittest.TestCase):
    def test_openrouter_uses_stable_free_model_alias(self):
        provider = next(row for row in PROVIDERS if row[0] == "openrouter")
        self.assertEqual(provider[3], "z-ai/glm-latest:free")
        self.assertEqual(provider[4], "OPENROUTER_API_KEY")

    def test_compact_disassembly_uses_relative_offsets_and_keeps_operands(self):
        asm = "00019890: push ebp\n00019891: mov ebp,esp\n00019894: call 0x198a0"
        compact = compact_disassembly(asm, 0x19890)
        self.assertIn("+0000: push ebp", compact)
        self.assertIn("+0001: mov ebp,esp", compact)
        self.assertIn("+0004: call 0x198a0", compact)
        self.assertNotIn("00019890:", compact)

    def test_local_ollama_uses_configurable_timeout_and_bounded_output(self):
        with patch.dict(os.environ, {"AGS_LOCAL_LLM_TIMEOUT": "420"}):
            with patch("tools.parasite_ci.urllib.request.urlopen",
                       return_value=FakeResponse()) as urlopen:
                content, usage = call_openai(
                    "http://127.0.0.1:11434/v1", "qwen2.5-coder:1.5b", "", "prompt"
                )
        self.assertIn("int f(void)", content)
        self.assertEqual(usage["total_tokens"], 12)
        self.assertEqual(urlopen.call_args.kwargs["timeout"], 420)
        payload = json.loads(urlopen.call_args.args[0].data.decode())
        self.assertEqual(payload["max_tokens"], 1024)

    def test_local_timeout_is_clamped_and_invalid_value_falls_back(self):
        for value, expected in (("5", 60), ("9999", 900), ("bad", 300)):
            with self.subTest(value=value), patch.dict(os.environ, {"AGS_LOCAL_LLM_TIMEOUT": value}):
                with patch("tools.parasite_ci.urllib.request.urlopen",
                           return_value=FakeResponse()) as urlopen:
                    call_openai("http://localhost:11434/v1", "model", "", "prompt")
                self.assertEqual(urlopen.call_args.kwargs["timeout"], expected)

    def test_remote_provider_keeps_remote_timeout_and_token_budget(self):
        with patch("tools.parasite_ci.urllib.request.urlopen",
                   return_value=FakeResponse()) as urlopen:
            call_openai("https://api.example/v1", "model", "secret", "prompt")
        self.assertEqual(urlopen.call_args.kwargs["timeout"], 60)
        payload = json.loads(urlopen.call_args.args[0].data.decode())
        self.assertEqual(payload["max_tokens"], 4096)


if __name__ == "__main__":
    unittest.main()
