import unittest
from unittest.mock import patch

from tools import openai_provider


class FakeResponse:
    def __init__(self, body, headers=None):
        self.body = body
        self.headers = headers or {}

    def __enter__(self):
        return self

    def __exit__(self, *_args):
        return False

    def read(self):
        import json
        return json.dumps(self.body).encode("utf-8")


class OpenAIProviderTests(unittest.TestCase):
    def test_extracts_responses_api_output_text(self):
        body = {"output": [{"type": "message", "content": [
            {"type": "output_text", "text": "candidate"}
        ]}]}
        self.assertEqual(openai_provider.extract_output_text(body), "candidate")

    def test_extracts_convenience_output_text(self):
        self.assertEqual(openai_provider.extract_output_text(
            {"output_text": "candidate"}), "candidate")

    def test_request_uses_bearer_header_and_responses_path(self):
        seen = []

        def fake_urlopen(request, timeout):
            seen.append((request, timeout))
            return FakeResponse({"output_text": "candidate"})

        with patch.object(openai_provider.urllib.request, "urlopen", fake_urlopen):
            text = openai_provider.call_responses(
                "https://api.openai.com/v1", "model-test", "secret-value", "prompt"
            )
        self.assertEqual(text, "candidate")
        request, timeout = seen[0]
        self.assertEqual(request.full_url, "https://api.openai.com/v1/responses")
        self.assertEqual(request.get_header("Authorization"), "Bearer secret-value")
        self.assertNotIn("secret-value", request.full_url)
        self.assertEqual(timeout, 120)

    def test_empty_model_override_uses_documented_default(self):
        with patch.dict("os.environ", {"AGS_OPENAI_MODEL": ""}):
            self.assertEqual(openai_provider.configured_model(),
                             openai_provider.DEFAULT_MODEL)

    def test_missing_key_fails_closed(self):
        with self.assertRaisesRegex(RuntimeError, "OPENAI_API_KEY"):
            openai_provider.list_models("")

    def test_no_text_is_not_a_success(self):
        with self.assertRaisesRegex(RuntimeError, "no output text"):
            openai_provider.extract_output_text({"output": []})


if __name__ == "__main__":
    unittest.main()
