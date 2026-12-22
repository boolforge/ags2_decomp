import unittest
from unittest.mock import patch

from tools import parasite_ci


class ProviderCredentialTests(unittest.TestCase):
    def test_gemini_key_is_sent_in_header_not_url(self):
        calls = []

        class Response:
            def __enter__(self):
                return self
            def __exit__(self, *_args):
                return False
            def read(self):
                return b'{"candidates":[{"content":{"parts":[{"text":"ok"}]}}],"usageMetadata":{"promptTokenCount":3,"candidatesTokenCount":4,"totalTokenCount":7}}'

        def fake_urlopen(request, timeout):
            calls.append((request, timeout))
            return Response()

        with patch.object(parasite_ci.urllib.request, "urlopen", fake_urlopen):
            result = parasite_ci.call_gemini(
                "https://generativelanguage.googleapis.com/v1beta/models",
                "gemini-test", "secret-value", "prompt"
            )
        text, usage = result
        self.assertEqual(text, "ok")
        self.assertEqual(usage, {"promptTokenCount": 3, "candidatesTokenCount": 4, "totalTokenCount": 7})
        request, timeout = calls[0]
        self.assertNotIn("secret-value", request.full_url)
        self.assertEqual(request.get_header("X-goog-api-key"), "secret-value")
        self.assertEqual(timeout, 120)


if __name__ == "__main__":
    unittest.main()
