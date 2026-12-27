<!-- migrated-json-sha256: 2e680174e8f723a5921e359d72944007cae57e3e5397b8024488cd28f8c629b8 -->
# lanes

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./measured | string | 2026-12-20 with the real keys (session probes in scratch/free/probe*.json); every lane below returned HTTP 200 with generated text from at least one model. Tiers move: the 2026-12-19 roster is superseded (research/free_lanes.md keeps the per-provider evidence). |
| ./usable | array | 8 |
| ./usable/0 | object | 10 |
| ./usable/0/id | string | groq |
| ./usable/0/model | string | openai/gpt-oss-120b |
| ./usable/0/models_answering | array | 3 |
| ./usable/0/models_answering/0 | string | openai/gpt-oss-120b |
| ./usable/0/models_answering/1 | string | openai/gpt-oss-20b |
| ./usable/0/models_answering/2 | string | qwen/qwen3.8-27b |
| ./usable/0/latency_s | number | 0.3 |
| ./usable/0/key_env | string | MEGADAEMON_LLM_GROQ |
| ./usable/0/limits | string | measured headers: x-ratelimit-limit-requests 100, limit-tokens 8000 (reset-requests 7h12m at probe time); docs 10 RPM / 100 RPD / 8K TPM PER MODEL. 4/4 calls at 1 s spacing answered 200. |
| ./usable/0/system_prompt | string | yes (system role answered, model obeyed: BANANA) |
| ./usable/0/note | string | Cloudflare blocks the default User-Agent of urllib with 'error code: 1010' (HTTP 403). With a browser UA it answers 200. ALWAYS send a browser User-Agent on this lane. openai/gpt-oss-20b and qwen/qwen3.8-27b are additional free models; qwen/qwen3.8-27b answers without reasoning (fastest). |
| ./usable/0/drafting_s | number | 1.7 |
| ./usable/0/status_measured | string | 200 |
| ./usable/1 | object | 10 |
| ./usable/1/id | string | cerebras |
| ./usable/1/model | string | qwen-3.8-27b |
| ./usable/1/models_answering | array | 3 |
| ./usable/1/models_answering/0 | string | qwen-3.8-27b |
| ./usable/1/models_answering/1 | string | gpt-oss-120b |
| ./usable/1/models_answering/2 | string | inkling-2-small |
| ./usable/1/latency_s | number | 0.2 |
| ./usable/1/key_env | string | MEGADAEMON_LLM_CEREBRAS |
| ./usable/1/limits | string | measured headers: 450 RPM / 150,000 TPM / 648,000 RPD on this key (the public pricing page says 60 RPM / 2,000 RPD with a card-gated $5 promotional credit, so trust the header for the tier actually attached). 4/4 at 1 s spacing answered 200. |
| ./usable/1/system_prompt | string | yes (gpt-oss-120b and qwen-3.8-27b honoured BANANA) |
| ./usable/1/note | string | REVIVED 2026-12-20: the key lists only 3 models and all chat ones answered. llama-3.3-70b is 404 (model does not exist). gpt-oss-120b and inkling-2-small are reasoning models: give them >= 1024 max_tokens or the answer arrives empty. |
| ./usable/1/drafting_s | null |  |
| ./usable/1/status_measured | string | 200 |
| ./usable/2 | object | 11 |
| ./usable/2/id | string | openrouter |
| ./usable/2/model | string | nvidia/nemotron-3.5-lightning:free |
| ./usable/2/models_answering | array | 5 |
| ./usable/2/models_answering/0 | string | nvidia/nemotron-3.5-lightning:free |
| ./usable/2/models_answering/1 | string | nvidia/nemotron-3.5-super-vl:free |
| ./usable/2/models_answering/2 | string | nvidia/nemotron-3-nano-omni-30b-a3b-reasoning:free |
| ./usable/2/models_answering/3 | string | recursive/flint-v1.1:free |
| ./usable/2/models_answering/4 | string | ~recursive/flint-latest:free |
| ./usable/2/latency_s | number | 0.9 |
| ./usable/2/key_env | string | OPENROUTER_API_KEY |
| ./usable/2/alt_key_env | string | MEGADAEMON_LLM_OPENROUTER |
| ./usable/2/limits | string | docs: 20 RPM for :free models; 50 RPD when < $10 credits purchased (1000 RPD with >= $10). 4/4 at 1 s spacing answered 200. The two pool keys are different and both answered 200. |
| ./usable/2/system_prompt | string | yes (recursive/flint-v1.1:free obeyed BANANA; the nemotron :free models accept the system role but reason before answering, so give them >= 512 max_tokens) |
| ./usable/2/note | string | REVIVED 2026-12-20: the 2026-12-19 429 free-models-per-day no longer blocks the key. OpenRouter still marks many :free models rate-limited upstream per call (z-ai/glm-5.3:free, google/gemma-4-*:free and liquid/lfm-3-1.7b:free returned 429 'temporarily rate-limited' while the five above answered 200). |
| ./usable/2/drafting_s | null |  |
| ./usable/2/status_measured | string | 200 |
| ./usable/3 | object | 10 |
| ./usable/3/id | string | gemini |
| ./usable/3/model | string | gemini-3.1-flash-lite |
| ./usable/3/models_answering | array | 1 |
| ./usable/3/models_answering/0 | string | gemini-3.1-flash-lite |
| ./usable/3/latency_s | number | 0.5 |
| ./usable/3/key_env | string | MEGADAEMON_LLM_GEMINI |
| ./usable/3/limits | string | AI Studio free tier: 15 RPM / 500 RPD per model (measured earlier, research/parasite_recipe.md). Measured 2026-12-20: gemini-3.5-flash-lite 200 once then 429 'You exceeded your current quota'; gemini-flash-lite-latest 429; gemini-2.5-flash-lite 404 (no longer available to new users); gemma-4-31b-it 503; gemini-3.1-flash-lite 200 in 3 of 3 calls. |
| ./usable/3/system_prompt | string | yes (systemInstruction obeyed: BANANA) |
| ./usable/3/note | string | MODEL CHANGED: gemini-3.5-flash-lite is quota-spent, gemini-3.1-flash-lite is the id that answers 200 today. At 15 RPM / 500 RPD per model it is a top-up lane, not the bulk. |
| ./usable/3/drafting_s | number | 0.65 |
| ./usable/3/status_measured | string | 200 |
| ./usable/4 | object | 10 |
| ./usable/4/id | string | minimax |
| ./usable/4/model | string | MiniMax-M3.1-Flash |
| ./usable/4/models_answering | array | 1 |
| ./usable/4/models_answering/0 | string | MiniMax-M3.1-Flash |
| ./usable/4/latency_s | number | 0.55 |
| ./usable/4/key_env | string | MEGADAEMON_LLM_MINIMAX |
| ./usable/4/limits | string | no rate headers; 4/4 at 1 s spacing answered 200. |
| ./usable/4/system_prompt | string | yes (BANANA) |
| ./usable/4/note | string | PAID tier: the key answers 200 and the credits are the owner's. Keep it as the paid fallback, not a free lane. |
| ./usable/4/drafting_s | null |  |
| ./usable/4/status_measured | string | 200 |
| ./usable/5 | object | 10 |
| ./usable/5/id | string | nvidia |
| ./usable/5/model | string | nvidia/nemotron-3.5-lightning-30b-a3b |
| ./usable/5/models_answering | array | 1 |
| ./usable/5/models_answering/0 | string | nvidia/nemotron-3.5-lightning-30b-a3b |
| ./usable/5/latency_s | number | 0.6 |
| ./usable/5/key_env | string | MEGADAEMON_LLM_NVIDIA |
| ./usable/5/limits | string | no rate headers; 3 of 4 calls at 1 s spacing answered 200 (one 429, transient). |
| ./usable/5/system_prompt | string | yes (BANANA with max_tokens 1024; needs >= 512 tokens for the reasoning pass) |
| ./usable/5/note | string | answers 200 but with a LONG prompt it takes 30-70 s per draft (the generation is long). 2026-12-20: the model returns content only after a reasoning pass (388-3993 reasoning chars); with max_tokens < 512 the content comes back empty. meta/llama-3.1-8b-instruct is 410 (EOL); google/gemma-3-12b-it is 404 on this account. |
| ./usable/5/drafting_s | integer | 45 |
| ./usable/5/status_measured | string | 200 |
| ./usable/6 | object | 10 |
| ./usable/6/id | string | zai |
| ./usable/6/model | string | glm-4.7-flash |
| ./usable/6/models_answering | array | 1 |
| ./usable/6/models_answering/0 | string | glm-4.7-flash |
| ./usable/6/latency_s | number | 1.2 |
| ./usable/6/key_env | string | MEGADAEMON_LLM_ZAI |
| ./usable/6/limits | string | no rate headers; 4/4 at 1 s spacing answered 200 in one window, then 429 code 1305 'temporarily overloaded' on two subsequent calls. |
| ./usable/6/system_prompt | string | accepted (HTTP 200 with system role) but the content came back empty in the overloaded window; retry |
| ./usable/6/note | string | FLAKY: HTTP 200 / 429 code 1305 alternate. glm-4.7-flash is the only free model; glm-4.7, glm-4.5-air and glm-5-turbo answer 429 code 1113 'Insufficient balance'. |
| ./usable/6/drafting_s | null |  |
| ./usable/6/status_measured | string | 200 |
| ./usable/7 | object | 12 |
| ./usable/7/id | string | pollinations |
| ./usable/7/model | string | openai-fast |
| ./usable/7/models_answering | array | 1 |
| ./usable/7/models_answering/0 | string | openai-fast |
| ./usable/7/latency_s | number | 0.6 |
| ./usable/7/key_env | null |  |
| ./usable/7/auth | string | keyless |
| ./usable/7/endpoint | string | https://text.pollinations.ai/openai |
| ./usable/7/limits | string | keyless anonymous tier: 1 reply every 45 seconds per network (402 FREE_LIMIT message). The catalog (GET https://text.pollinations.ai/models) lists only openai-fast with tier "anonymous"; aliases listed: openai, gpt-oss, gpt-oss-20b, ovh-reasoning (openai and gpt-oss answered 200, gpt-oss-20b answered 400). |
| ./usable/7/system_prompt | string | not confirmed: every system-role call landed in the 400 "Invalid model or alias" window; use user-only |
| ./usable/7/note | string | KEYLESS and free. Needs a "model" field in the POST body. FLAKY: HTTP 200 and 400 {"success":false,"error":{"message":"Invalid model or alias: \\"openai/gpt-6-luna:classic\\"..."}} alternate per call (200 at 01:5x, six 400s in a row from 02:14 to 02:17 UTC). Only one request per 45 s per network, so it is a last-resort lane. gen.pollinations.ai/v1/chat/completions needs a key (401). |
| ./usable/7/drafting_s | null |  |
| ./usable/7/status_measured | string | 200 |
| ./do_not_use | object | 24 |
| ./do_not_use/cohere | string | 429: Trial key 1000 API calls/month exhausted (message says to keep the Trial key or upgrade); re-check after the monthly reset |
| ./do_not_use/chutes | string | 402 quota + balance $0.0 (the key lists 25 models) |
| ./do_not_use/deepinfra | string | 402 positive balance needed |
| ./do_not_use/deepseek | string | 402 insufficient balance (prepaid, no free tier) |
| ./do_not_use/huggingface | string | 401 'Invalid username or password' on /v1 AND on https://huggingface.co/api/whoami-v2 (the token is dead, not just empty credit) |
| ./do_not_use/mistral | string | 402 'You need a subscription to access this API' on mistral-small-latest, open-mistral-nemo, ministral-8b-latest, codestral-latest |
| ./do_not_use/sambanova | string | 402 PAYMENT_METHOD_REQUIRED |
| ./do_not_use/novita | string | 403 not enough balance (headers show 50 RPM limit) |
| ./do_not_use/perplexity | string | 403 Sonar moved to the Agent API (/v1/responses) |
| ./do_not_use/hyperbolic | string | 401 'Could not validate credentials'; the model is decommissioned (404) |
| ./do_not_use/modelscope | string | 401 'Authentication failed' (token rejected) |
| ./do_not_use/qwencloud | string | 401 invalid_api_key (key rejected) |
| ./do_not_use/siliconflow | string | 401 'Token is invalid' |
| ./do_not_use/stepfun | string | 401 'Incorrect API key provided' |
| ./do_not_use/ovhcloud | string | keyless 429 'API rate limit exceeded' (retry-after 1029432 s); the model list is valid (33 ids) but the anonymous quota is spent |
| ./do_not_use/airforce | string | keyless 401 'Missing Authorization' on the free-tier models and 402 on glm-5.3; needs a key (free signup) |
| ./do_not_use/pollinations_gen | string | 401 a valid API key is required |
| ./do_not_use/llm7 | string | 401 missing_api_key (the gateway now requires a key) |
| ./do_not_use/together | string | 401 Missing API key (no key in the pool) |
| ./do_not_use/fireworks | string | 404 Model not found / not deployed without auth (no key in the pool) |
| ./do_not_use/cloudflare-workers-ai | string | 401 Authentication error with a dummy account id (no account id or token in the pool) |
| ./do_not_use/github-models | string | NOT AN LLM: models.github.ai answers 200 text/plain "OK\\r\\n" for ANY model id (even bogus/does-not-exist) and for every path, so it is a sandbox stub, not an inference endpoint |
| ./do_not_use/groq-keyless | string | 401 Invalid API Key without a key (expected) |
| ./do_not_use/gemini-keyless | string | 403 Permission denied on the service without a key (expected) |
| ./needs_the_owner | object | 22 |
| ./needs_the_owner/together | object | 2 |
| ./needs_the_owner/together/signup | string | https://api.together.ai/ |
| ./needs_the_owner/together/free_tier | string | pricing page lists a free model (Ternary Bonsai 27B); no free-credit amount stated |
| ./needs_the_owner/fireworks | object | 2 |
| ./needs_the_owner/fireworks/signup | string | https://app.fireworks.ai/signup |
| ./needs_the_owner/fireworks/free_tier | string | prepaid credits only; no free inference credit listed |
| ./needs_the_owner/cloudflare-workers-ai | object | 2 |
| ./needs_the_owner/cloudflare-workers-ai/signup | string | https://dash.cloudflare.com/sign-up |
| ./needs_the_owner/cloudflare-workers-ai/free_tier | string | 10,000 Neurons/day on the Workers Free plan, no card stated |
| ./needs_the_owner/api.airforce | object | 2 |
| ./needs_the_owner/api.airforce/signup | string | https://api.airforce/signup/ |
| ./needs_the_owner/api.airforce/free_tier | string | $0/month: 1 RPM, 1,000 requests/day, free-tier models listed in /v1/models |
| ./needs_the_owner/pollinations_gen | object | 2 |
| ./needs_the_owner/pollinations_gen/signup | string | https://enter.pollinations.ai/keys |
| ./needs_the_owner/pollinations_gen/free_tier | string | free per_user_rpm 20 models listed at /models?free=true; the classic text endpoint stays keyless at 1 reply/45 s |
| ./needs_the_owner/huggingface | object | 2 |
| ./needs_the_owner/huggingface/signup | string | https://huggingface.co/settings/tokens |
| ./needs_the_owner/huggingface/free_tier | string | the pooled token is dead (401 whoami); a new token is needed, and the task says free credits were removed 2026-10-15 |
| ./needs_the_owner/mistral | object | 2 |
| ./needs_the_owner/mistral/signup | string | https://console.mistral.ai |
| ./needs_the_owner/mistral/free_tier | string | no free API allowance; API returns 402 until prepaid credits or a plan are enabled |
| ./needs_the_owner/sambanova | object | 2 |
| ./needs_the_owner/sambanova/signup | string | https://cloud.sambanova.ai/plans/billing |
| ./needs_the_owner/sambanova/free_tier | string | 402 PAYMENT_METHOD_REQUIRED - a payment method is required before any call |
| ./needs_the_owner/cohere | object | 2 |
| ./needs_the_owner/cohere/signup | string | https://dashboard.cohere.com/api-keys |
| ./needs_the_owner/cohere/free_tier | string | Trial key = 1,000 API calls/month; the monthly cap is exhausted until reset |
| ./needs_the_owner/chutes | object | 2 |
| ./needs_the_owner/chutes/signup | string | https://chutes.ai |
| ./needs_the_owner/chutes/free_tier | string | needs balance (402 quota exceeded and balance $0.0) |
| ./needs_the_owner/deepinfra | object | 2 |
| ./needs_the_owner/deepinfra/signup | string | https://deepinfra.com/dash |
| ./needs_the_owner/deepinfra/free_tier | string | needs a positive balance (402) |
| ./needs_the_owner/deepseek | object | 2 |
| ./needs_the_owner/deepseek/signup | string | https://platform.deepseek.com |
| ./needs_the_owner/deepseek/free_tier | string | prepaid only, no free tier (402) |
| ./needs_the_owner/novita | object | 2 |
| ./needs_the_owner/novita/signup | string | https://novita.ai/billing |
| ./needs_the_owner/novita/free_tier | string | needs balance (403 NOT_ENOUGH_BALANCE) |
| ./needs_the_owner/siliconflow | object | 2 |
| ./needs_the_owner/siliconflow/signup | string | https://cloud.siliconflow.cn |
| ./needs_the_owner/siliconflow/free_tier | string | the key is rejected (401) |
| ./needs_the_owner/modelscope | object | 2 |
| ./needs_the_owner/modelscope/signup | string | https://modelscope.cn |
| ./needs_the_owner/modelscope/free_tier | string | the token is rejected (401) |
| ./needs_the_owner/qwencloud | object | 2 |
| ./needs_the_owner/qwencloud/signup | string | https://bailian.console.aliyun.com |
| ./needs_the_owner/qwencloud/free_tier | string | the key is rejected (401) |
| ./needs_the_owner/stepfun | object | 2 |
| ./needs_the_owner/stepfun/signup | string | https://platform.stepfun.com |
| ./needs_the_owner/stepfun/free_tier | string | the key is rejected (401) |
| ./needs_the_owner/hyperbolic | object | 2 |
| ./needs_the_owner/hyperbolic/signup | string | https://app.hyperbolic.xyz |
| ./needs_the_owner/hyperbolic/free_tier | string | the key is rejected (401) and the model is decommissioned (404) |
| ./needs_the_owner/perplexity | object | 2 |
| ./needs_the_owner/perplexity/signup | string | https://www.perplexity.ai/account/api |
| ./needs_the_owner/perplexity/free_tier | string | Sonar moved to the Agent API (/v1/responses); the pooled key answers 403 on /v1/chat/completions |
| ./needs_the_owner/ovhcloud | object | 2 |
| ./needs_the_owner/ovhcloud/signup | string | https://endpoints.ai.cloud.ovh.net |
| ./needs_the_owner/ovhcloud/free_tier | string | the keyless endpoint answers 429 'API rate limit exceeded' (retry-after 1029432 s) |
| ./needs_the_owner/llm7 | object | 2 |
| ./needs_the_owner/llm7/signup | string | https://llm7.io |
| ./needs_the_owner/llm7/free_tier | string | the gateway answers 401 missing_api_key; a key is required now |
| ./needs_the_owner/minimax | object | 2 |
| ./needs_the_owner/minimax/signup | string | https://platform.minimax.io |
| ./needs_the_owner/minimax/free_tier | string | PAID (the key in the pool works; the credits are the owner's) |
| ./load | string | bash tools/ws_credentials.sh   # materialises /workspace/.pool (mode 600); it never prints a value |
| ./drafting_harness | string | work/parasite/draft_shard.py (session 469666360164469): one thread per lane, the resolver-informed prompt, the results under work/parasite/<version>/<shard>/ |
| ./parser_ladder | array | 3 |
| ./parser_ladder/0 | string | rung 1: one fenced c block |
| ./parser_ladder/1 | string | rung 2: no fence, but the body of the function is extracted from the first '{' after the signature |
| ./parser_ladder/2 | string | rung 3: nothing -> the function is re-queued for another lane |
| ./flags | string | per draft: raw_addresses (a 0x... literal), untyped_var_locals (var_XX), invented_identifiers (an identifier that is not in the resolved callees, the data symbols, the previous source, the C library or a local it declares) |
