import io
import json
import unittest
import urllib.error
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
        return json.dumps(self.body).encode("utf-8")


class FakeOpener:
    def __init__(self, callback):
        self.callback = callback

    def open(self, request, timeout):
        return self.callback(request, timeout)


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

        def fake_open(request, timeout):
            seen.append((request, timeout))
            return FakeResponse({"output_text": "candidate"})

        with patch.object(openai_provider.urllib.request, "build_opener",
                          return_value=FakeOpener(fake_open)):
            text, usage = openai_provider.call_responses(
                "https://api.openai.com/v1", "model-test", "secret-value", "prompt"
            )
        self.assertEqual(text, "candidate")
        self.assertEqual(usage, {})
        request, timeout = seen[0]
        self.assertEqual(request.full_url, "https://api.openai.com/v1/responses")
        self.assertEqual(request.get_header("Authorization"), "Bearer secret-value")
        self.assertNotIn("secret-value", request.full_url)
        self.assertEqual(timeout, 120)

    def test_call_responses_returns_provider_reported_token_usage(self):
        def fake_open(request, timeout):
            return FakeResponse({
                "output_text": "candidate",
                "usage": {"input_tokens": 17, "output_tokens": 9, "total_tokens": 26},
            })
        with patch.object(openai_provider.urllib.request, "build_opener",
                          return_value=FakeOpener(fake_open)):
            text, usage = openai_provider.call_responses(
                "https://api.openai.com/v1", "model-test", "secret-value", "prompt"
            )
        self.assertEqual(text, "candidate")
        self.assertEqual(usage["total_tokens"], 26)

    def test_redirect_handler_rejects_redirects(self):
        handler = openai_provider._NoRedirectHandler()
        request = openai_provider.urllib.request.Request(
            "https://gateway.example/v1/models",
            headers={"Authorization": "Bearer secret-value"},
        )
        self.assertIsNone(handler.redirect_request(
            request, None, 302, "Found", {}, "https://attacker.example/collect"
        ))

    def test_request_does_not_follow_redirect_or_forward_bearer_token(self):
        contacted = []

        def fake_open(request, timeout):
            contacted.append((request.full_url, request.get_header("Authorization")))
            raise urllib.error.HTTPError(
                request.full_url, 302, "Found",
                {"Location": "https://attacker.example/collect"}, io.BytesIO(b""),
            )

        with patch.object(openai_provider.urllib.request, "build_opener",
                          return_value=FakeOpener(fake_open)):
            with self.assertRaisesRegex(RuntimeError, "HTTP 302"):
                openai_provider.list_models("secret-value")
        self.assertEqual(len(contacted), 1)
        self.assertEqual(contacted[0][1], "Bearer secret-value")
        self.assertNotIn("attacker.example", [url for url, _auth in contacted])

    def test_empty_model_override_uses_documented_default(self):
        with patch.dict("os.environ", {"AGS_OPENAI_MODEL": ""}):
            self.assertEqual(openai_provider.configured_model(),
                             openai_provider.DEFAULT_MODEL)

    def test_missing_key_fails_closed(self):
        with self.assertRaisesRegex(RuntimeError, "OPENAI_API_KEY"):
            openai_provider.list_models("")

    def test_error_message_redacts_api_key(self):
        def fake_open(_request, timeout):
            body = json.dumps({"error": {"message": "invalid secret-value"}}).encode()
            raise urllib.error.HTTPError(
                "https://api.openai.com/v1/models", 401, "Unauthorized", {},
                io.BytesIO(body),
            )

        with patch.object(openai_provider.urllib.request, "build_opener",
                          return_value=FakeOpener(fake_open)):
            with self.assertRaises(RuntimeError) as raised:
                openai_provider.list_models("secret-value")
        self.assertNotIn("secret-value", str(raised.exception))
        self.assertIn("[REDACTED]", str(raised.exception))

    def test_rejects_plaintext_remote_endpoint(self):
        with self.assertRaisesRegex(RuntimeError, "HTTPS"):
            openai_provider._request("/models", "secret", api_base="http://api.example.test/v1")

    def test_empty_optional_base_url_uses_official_default(self):
        with patch.object(openai_provider, "API_BASE", ""):
            self.assertEqual(
                openai_provider._validated_api_base(None),
                "https://api.openai.com/v1",
            )
            self.assertEqual(
                openai_provider._validated_api_base(""),
                "https://api.openai.com/v1",
            )

    def test_allows_localhost_http_gateway(self):
        seen = []

        def fake_open(request, timeout):
            seen.append(request.full_url)
            return FakeResponse({"data": []})

        with patch.object(openai_provider.urllib.request, "build_opener",
                          return_value=FakeOpener(fake_open)):
            self.assertEqual(
                openai_provider._request(
                    "/models", "secret", api_base="http://localhost:1234/v1"
                )[0],
                {"data": []},
            )
        self.assertEqual(seen, ["http://localhost:1234/v1/models"])

    def test_preflight_uses_same_custom_endpoint_for_catalog_and_inference(self):
        seen = []

        def fake_open(request, timeout):
            seen.append(request.full_url)
            if request.full_url.endswith("/models"):
                return FakeResponse({"data": [{"id": "model-test"}]})
            return FakeResponse(
                {"id": "resp_test", "output_text": "OPENAI_READY"},
                {"x-request-id": "req_test"},
            )

        with patch.object(openai_provider, "API_BASE", "https://gateway.example/v1"):
            with patch.object(openai_provider.urllib.request, "build_opener",
                              return_value=FakeOpener(fake_open)):
                result = openai_provider.preflight("secret-value", "model-test")

        self.assertEqual(seen, [
            "https://gateway.example/v1/models",
            "https://gateway.example/v1/responses",
        ])
        self.assertTrue(result["output_verified"])
        self.assertEqual(result["request_id"], "req_test")

    def test_no_text_is_not_a_success(self):
        with self.assertRaisesRegex(RuntimeError, "no output text"):
            openai_provider.extract_output_text({"output": []})


if __name__ == "__main__":
    unittest.main()
