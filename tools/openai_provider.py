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


API_BASE = os.environ.get("OPENAI_BASE_URL", "https://api.openai.com/v1").rstrip("/")
DEFAULT_MODEL = "gpt-6.3-astra"


def configured_model() -> str:
    return os.environ.get("AGS_OPENAI_MODEL", DEFAULT_MODEL).strip()


def _request(path: str, api_key: str, payload: dict | None = None, timeout: int = 120):
    if not api_key:
        raise RuntimeError("OPENAI_API_KEY is not configured")
    data = None if payload is None else json.dumps(payload).encode("utf-8")
    headers = {
        "Authorization": "Bearer " + api_key,
        "Accept": "application/json",
        "User-Agent": "ags2-decomp/phoenix-openai-provider",
    }
    if data is not None:
        headers["Content-Type"] = "application/json"
    req = urllib.request.Request(API_BASE + path, data=data, headers=headers)
    try:
        with urllib.request.urlopen(req, timeout=timeout) as response:
            body = json.loads(response.read().decode("utf-8", "replace"))
            return body, dict(response.headers.items())
    except urllib.error.HTTPError as exc:
        # Do not echo request headers or credential-bearing objects.
        detail = exc.read(2048).decode("utf-8", "replace")
        try:
            parsed = json.loads(detail)
            message = (parsed.get("error") or {}).get("message") or "request rejected"
        except (ValueError, AttributeError):
            message = "request rejected"
        raise RuntimeError("OpenAI API HTTP %d: %s" % (exc.code, str(message)[:500])) from None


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


def call_responses(base: str, model: str, api_key: str, prompt: str) -> str:
    """Generate one text response; candidate acceptance remains external."""
    global API_BASE
    previous = API_BASE
    if base:
        API_BASE = base.rstrip("/")
    try:
        body, _headers = _request(
            "/responses", api_key,
            {
                "model": model,
                "input": prompt,
                "max_output_tokens": 2048,
                "store": False,
            },
        )
        return extract_output_text(body)
    finally:
        API_BASE = previous


def preflight(api_key: str, model: str | None = None) -> dict:
    selected = model or configured_model()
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
