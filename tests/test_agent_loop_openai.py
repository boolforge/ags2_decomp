import os
import unittest
from unittest.mock import patch

from tools import agent_loop, openai_provider


class OpenAIProviderRoutingTests(unittest.TestCase):
    def test_official_openai_is_first_when_standard_key_is_present(self):
        with patch.dict(os.environ, {"OPENAI_API_KEY": "test-key"}, clear=True):
            providers = agent_loop.live_providers()
        self.assertEqual(providers[0][0], "openai-official")
        self.assertEqual(providers[0][1], "openai-responses")
        self.assertEqual(providers[0][3], openai_provider.DEFAULT_MODEL)
        self.assertEqual(providers[0][4], "test-key")
        # The production routing loop unpacks exactly five tuple fields.
        pid, kind, base, model, key = providers[0]
        self.assertEqual((pid, kind, key), ("openai-official", "openai-responses", "test-key"))

    def test_legacy_openai_key_alias_is_supported(self):
        with patch.dict(os.environ, {"MEGADAEMON_LLM_OPENAI": "test-key"}, clear=True):
            providers = agent_loop.live_providers()
        self.assertEqual(providers[0][0], "openai-official")
        self.assertEqual(providers[0][4], "test-key")


if __name__ == "__main__":
    unittest.main()
