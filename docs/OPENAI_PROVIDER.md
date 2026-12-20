# Official OpenAI provider

The Phoenix reconstruction worker supports the official OpenAI API independently
of OpenAI-compatible third-party gateways.

## Authentication and configuration

- Secret: `OPENAI_API_KEY` (or legacy alias `MEGADAEMON_LLM_OPENAI`; repository Actions secret, inherited by the reusable
  engine gate and exposed only to the worker process).
- Optional repository variable: `AGS_OPENAI_MODEL`.
- Default model: `gpt-6.3-astra`, matching the current official API examples.
  The preflight rejects the configured model if it is absent from the authenticated
  account's `GET /v1/models` response.
- Optional endpoint override: `OPENAI_BASE_URL` (defaults to
  `https://api.openai.com/v1`).

The credential is sent only as an HTTP Bearer header. It is not put in a URL,
command-line argument, report, prompt, or artifact. The Responses request sets
`store: false`; candidate output remains untrusted and must pass the existing
independent compiler and instruction oracle.

## Verification

Run:

```sh
python3 -m unittest discover -s tests -p 'test_openai_provider.py' -v
OPENAI_API_KEY="$OPENAI_API_KEY" python3 tools/openai_preflight.py
```

The preflight lists available model IDs, checks that the selected model is visible
to this credential, makes one minimal Responses API request, and verifies the
exact sentinel response. Its JSON report contains model and request/response IDs,
not the key or generated text. In CI, a missing secret is reported as
`not_configured`; a configured but invalid credential or inaccessible model
fails the preflight.

A ChatGPT subscription and an OpenAI API key are separate authentication/billing
surfaces. This integration does not attempt to extract ChatGPT session cookies,
reuse private ChatGPT backend endpoints, or manufacture API credentials. For
automated API inference, configure the official API key as a GitHub Actions
secret or use supported short-lived workload identity credentials.

## Scope

This adapter currently supplies text generation to the AGS C reconstruction
agent. It does not yet expose every OpenAI product surface (Realtime, audio,
image generation, embeddings, fine-tuning, administration, or remote tools).
Those require separate typed adapters, capability declarations, quotas, and
independent tests; they must not be represented as enabled merely because text
Responses inference works.
