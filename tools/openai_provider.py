"""Official OpenAI Responses API adapter for the AGS agent harness.

Credentials are read only from the process environment. This module never
prints or persists secrets. It uses the stdlib HTTP client so the legacy
DJGPP reconstruction runner does not need an additional Python dependency.
"""
from __future__ import annotations

import json
import os
import urllib.error
import urllib.request
from urllib.parse import urlsplit


DEFAULT_API_BASE = "https://api.openai.com/v1"
API_BASE = (os.environ.get("OPENAI_BASE_URL") or DEFAULT_API_BASE).rstrip("/")
DEFAULT_MODEL = "gpt-6.3-astra"


class _NoRedirectHandler(urllib.request.HTTPRedirectHandler):
    """Fail closed: never forward bearer credentials through HTTP redirects."""

    def redirect_request(self, req, fp, code, msg, headers, newurl):
        return None


def configured_model() -> str:
    return os.environ.get("AGS_OPENAI_MODEL", "").strip() or DEFAULT_MODEL


def _validated_api_base(api_base: str | None) -> str:
    """Reject malformed or plaintext remote endpoints before sending a key."""
    base = (api_base or API_BASE or DEFAULT_API_BASE).rstrip("/")
    parsed = urlsplit(base)
    local_hosts = {"localhost", "127.0.0.1", "::1"}
    local_http = parsed.scheme == "http" and parsed.hostname in local_hosts
    if parsed.scheme != "https" and not local_http:
        raise RuntimeError("OpenAI API endpoint must use HTTPS (HTTP is allowed only for localhost)")
    if not parsed.netloc or parsed.username or parsed.password or parsed.query or parsed.fragment:
        raise RuntimeError("OpenAI API endpoint must be an absolute URL without userinfo, query, or fragment")
    return base


def _request(path: str, api_key: str, payload: dict | None = None, timeout: int = 120,
             api_base: str | None = None):
    key = api_key.strip() if isinstance(api_key, str) else ""
    if not key:
        raise RuntimeError("OPENAI_API_KEY is not configured")
    base = _validated_api_base(api_base)
    data = None if payload is None else json.dumps(payload).encode("utf-8")
    headers = {
        "Authorization": "Bearer " + key,
        "Accept": "application/json",
        "User-Agent": "ags2-decomp/phoenix-openai-provider",
    }
    if data is not None:
        headers["Content-Type"] = "application/json"
    req = urllib.request.Request(base + path, data=data, headers=headers)
    opener = urllib.request.build_opener(_NoRedirectHandler)
    try:
        with opener.open(req, timeout=timeout) as response:
            body = json.loads(response.read().decode("utf-8", "replace"))
            return body, dict(response.headers.items())
    except urllib.error.HTTPError as exc:
        # Never echo request headers or credential-bearing response text.
        detail = exc.read(2048).decode("utf-8", "replace")
        try:
            parsed = json.loads(detail)
            error = parsed.get("error")
            message = error.get("message") if isinstance(error, dict) else None
            message = message or "request rejected"
        except (ValueError, AttributeError):
            message = "request rejected"
        safe_message = str(message).replace(key, "[REDACTED]")[:500]
        raise RuntimeError("OpenAI API HTTP %d: %s" % (exc.code, safe_message)) from None


def list_models(api_key: str) -> list[str]:
    body, _headers = _request("/models", api_key)
    return sorted(
        item["id"] for item in body.get("data", [])
        if isinstance(item, dict) and isinstance(item.get("id"), str)
    )


def extract_output_text(body: dict) -> str:
    direct = body.get("output_text")
    if isinstance(direct, str) and direct.strip():
        return direct
    chunks = []
    for item in body.get("output", []):
        if not isinstance(item, dict) or item.get("type") != "message":
            continue
        for part in item.get("content", []):
            if isinstance(part, dict) and part.get("type") == "output_text":
                value = part.get("text")
                if isinstance(value, str):
                    chunks.append(value)
    result = "".join(chunks).strip()
    if not result:
        error = body.get("error") or body.get("incomplete_details") or {}
        raise RuntimeError("OpenAI Responses API returned no output text: %s" %
                           str(error)[:500])
    return result


def call_responses(base: str, model: str, api_key: str, prompt: str) -> tuple[str, dict]:
    """Generate text and return provider-reported usage; acceptance remains external."""
    body, _headers = _request(
        "/responses", api_key,
        {
            "model": model,
            "input": prompt,
            "max_output_tokens": 2048,
            "store": False,
        },
        timeout=60,\n        api_base=(base.rstrip("/") if base else API_BASE),
    )
    return extract_output_text(body), body.get("usage") or {}


def preflight(api_key: str, model: str | None = None) -> dict:
    selected = model or configured_model()
    # Use one validated endpoint for both the catalog and inference checks.
    endpoint = _validated_api_base(API_BASE)
    available = list_models(api_key)
    if selected not in available:
        raise RuntimeError("configured model is not present in the authenticated /v1/models catalog")
    body, headers = _request(
        "/responses", api_key,
        {
            "model": selected,
            "input": "Reply with exactly: OPENAI_READY",
            "max_output_tokens": 32,
            "store": False,
        },
        timeout=90,
        api_base=endpoint,
    )
    text = extract_output_text(body)
    if text.strip() != "OPENAI_READY":
        raise RuntimeError("OpenAI preflight returned an unexpected response")
    return {
        "model": selected,
        "models_catalog_count": len(available),
        "response_id": body.get("id"),
        "request_id": headers.get("x-request-id") or headers.get("X-Request-Id"),
        "output_verified": True,
    }
