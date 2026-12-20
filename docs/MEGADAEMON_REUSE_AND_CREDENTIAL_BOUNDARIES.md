# MegaDaemon reuse and credential-boundary review

Review date: 2026-12-20

## Scope

Reviewed the public `boolforge/megadaemon` repository and the supplied MegaDaemon SaaS importer source/audit bundle while evaluating reuse in `boolforge/ags2_decomp`.

Reuse is selective. A shared project is not automatically a trusted dependency, and credential-handling code is not safe merely because it is already used elsewhere.

## Reusable engineering patterns

| MegaDaemon component | Reuse decision | AGS2 application |
|---|---|---|
| `rust-core/src/provider_retry.rs` | Candidate for a small, behavior-preserving port with tests | Typed retry-after parsing, bounded backoff, provider-specific throttling and deterministic retry tests |
| `rust-core/src/providers/smart_router.rs` | Reuse the policy model, not the module wholesale | Route by task complexity, tool/vision/reasoning requirements, provider capability, budget and availability; preserve the independent reconstruction oracle |
| `crates/redact` (`megadaemon-redact`) | Candidate only after hardening and adversarial tests | One shared redaction policy for logs, diagnostics and provider error reporting |
| `crates/gates` | Reuse the gate architecture and evidence discipline | Deterministic, fail-closed gates that run before any model-generated candidate can be accepted |

These are candidates, not claims that the code has already been vendored or validated in AGS2. AGS2 currently has a Python/C build pipeline; importing a Rust crate directly would add a runtime/toolchain boundary and must earn its place through a measured integration.

## Explicitly rejected for credential transfer

1. `.github/workflows/dump-secrets.yml` in MegaDaemon is not a safe credential-transfer mechanism for AGS2. Its documented behavior enumerates repository secrets and writes an `API_KEYS.txt` plaintext copy to Google Drive, alongside a sealed copy. The workflow comments also describe that Drive file as public by owner design and the permission-lock input defaults to `no`. Do not dispatch or reuse this workflow.
2. `crates/gates/src/secretos.rs` returns detected credential strings in `Hit.valor`. That may be useful for a controlled local inventory, but it is not a safe redactor or log-reporting interface. AGS2 must never persist or publish those values.
3. `rust-core/src/secretos.rs` provisions provider secrets from a Drive document. That is not equivalent to a GitHub Actions secret store or OpenAI workload identity. Do not copy its Drive-based provisioning flow into AGS2.
4. The `megadaemon-redact` crate is deliberately dependency-free, but its current pattern matcher is case-sensitive and heuristic. It is not a complete secret scanner and must not be treated as the only security boundary. Pair any redaction with secret scanning and tests for provider-specific token formats, structured JSON, headers, URLs, multiline keys and mixed-case names.

## AGS2 credential boundary

- The official OpenAI Responses adapter accepts an API key from the process environment; it does not accept Google OAuth credentials or a ChatGPT browser session.
- In GitHub Actions, expose the OpenAI key only to the single trusted step that performs the live preflight/inference. Do not place it in job-wide or workflow-wide `env` when checkout, tests or repository-controlled scripts also run.
- Do not copy `~/.codex/auth.json`, ChatGPT OAuth refresh tokens, browser cookies or private session credentials into the repository, workflow artifacts, logs or chat.
- For non-interactive CI, supported routes are an OpenAI API key stored as a GitHub Actions secret, or GitHub Actions OIDC federation to an OpenAI service account. OIDC requires an OpenAI workload identity provider and service-account mapping configured on the OpenAI side; it is not enabled merely by installing the Codex CLI.
- ChatGPT sign-in for local Codex uses a browser/device authorization flow. It is not a credential that this GitHub connector can silently transfer from the ChatGPT mobile app.
- Google `authorized_user` / installed-client OAuth JSON is for Google APIs. It is not an OpenAI credential and must not be sent to OpenAI or stored as `OPENAI_API_KEY`.

## Immediate implementation in this PR

`openai-provider-smoke.yml` now triggers on `main` (the previous branch-specific trigger referred to the already-merged feature branch), disables persisted checkout credentials, and scopes `OPENAI_API_KEY` to the live preflight step only. Unit tests and checkout no longer inherit the provider credential.

## Next measured reuse milestones

1. Port the retry-after parser and capped retry policy from MegaDaemon as a standalone, dependency-free helper; add parity tests for seconds, milliseconds, malformed headers, 429/5xx, timeout and cancellation.
2. Add a deterministic provider capability/routing layer. It must not bypass the AGS2 evidence threshold, independent compiler, instruction oracle, task budget or dead-letter rules.
3. Harden a shared redaction contract, then test it against synthetic secrets in logs, JSON, shell errors, HTTP headers and provider responses. Reports should contain only secret type, location and a one-way fingerprint—not values.
4. Add a repository secret-scanning gate and adversarial fixtures. A clean scan is not proof that runtime logs or artifacts are safe.
5. Keep OpenAI live inference explicitly `not_configured` until an authorized API key or correctly configured OpenAI GitHub OIDC trust is available. Never infer successful authentication from mocked tests.

## Validation status

- This document records a source review and an implementation boundary; it does not claim that MegaDaemon modules have been integrated into AGS2.
- The workflow change is subject to AGS2 `repo-ci` actionlint and syntax gates.
- No credential from the uploaded Google OAuth files was used, copied, logged, or committed.