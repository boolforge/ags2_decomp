# Official OpenAI provider

The Phoenix reconstruction worker supports the official OpenAI API independently
of OpenAI-compatible third-party gateways.

## Authentication and configuration

- Secret: `OPENAI_API_KEY` (or legacy alias `MEGADAEMON_LLM_OPENAI`; repository Actions secret, inherited by the reusable
  engine gate and exposed only to the provider worker process).
- Optional repository variable: `AGS_OPENAI_MODEL`.
- Default model: `gpt-6.3-astra`, matching the current official API examples.
  The preflight rejects the configured model if it is absent from the authenticated
  account's `GET /v1/models` response.
- Optional repository variable: `OPENAI_BASE_URL` (defaults to
  `https://api.openai.com/v1`). Remote endpoints must use HTTPS; plain HTTP is
  accepted only for loopback development gateways. If an override is set, the
API key is sent to that host; configure only a gateway you explicitly trust and
control. An HTTPS URL protects transport but does not establish that the remote
operator is trustworthy.

The credential is sent only as an HTTP Bearer header. It is not put in a URL,
command-line argument, report, prompt, or artifact. Error messages redact the
credential before they are surfaced. The Responses request sets `store: false`;
candidate output remains untrusted and must pass the existing independent
compiler and instruction oracle.

## Verification

Run:

```sh
python3 -m unittest discover -s tests -p 'test_openai_provider.py' -v
OPENAI_API_KEY="$OPENAI_API_KEY" python3 tools/openai_preflight.py
```

The preflight lists available model IDs, checks that the selected model is visible
to this credential, makes one minimal Responses API request, and verifies the
exact sentinel response. Both requests use the same configured endpoint. Its JSON
report contains model and request/response IDs, not the key or generated text.
A configured but invalid credential, inaccessible model, or failed inference
fails the preflight.

The dedicated `openai-provider-smoke` workflow deliberately fails when its
secret is absent. A green local-unit-test step is not evidence of live API
authentication; the workflow's live preflight must explicitly pass. The broader
agentic reconstruction workflow may continue with its other configured providers
when OpenAI is not configured, and records that state as `not_configured`.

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
