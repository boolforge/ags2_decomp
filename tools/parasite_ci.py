#!/usr/bin/env python3
"""Multi-provider parasite: draft C bodies for AGS functions using every free
LLM tier whose key is present in the environment.

The LLM is a DRAFTER. Nothing produced here is trusted: each draft must still
survive a DJGPP GCC 2.8.1 build and a normalized-instruction diff against the
original image. This tool only produces candidates.

Usage:
  parasite_ci.py --coff <image> --manifest <json> --out <dir> [--budget 1500]
                 [--workers 4] [--limit N]

Manifest format: [[name, start_hex, end_hex], ...]
"""
import argparse
import json
import os
import re
import subprocess
import sys
import threading
import time
import urllib.request

# ---------------------------------------------------------------- providers
# (id, kind, base_url, model, key_env, extra)
# OpenRouter's stable free alias avoids the scheduled retirement of pinned free variants.
PROVIDERS = [
    # Start with the faster 1.5B model; the larger model is an oracle-gated fallback.
    ('ollama-local', 'openai', 'http://127.0.0.1:11434/v1',
     'qwen2.5-coder:1.5b', None, None),
    ('ollama-local-fallback', 'openai', 'http://127.0.0.1:11434/v1',
     'qwen2.5-coder:3b', None, None),
    ('gemini', 'gemini',
     'https://generativelanguage.googleapis.com/v1beta/models',
     'gemini-3.5-flash-lite', 'MEGADAEMON_LLM_GEMINI', None),
    ('openrouter', 'openai', 'https://openrouter.ai/api/v1',
     'z-ai/glm-latest:free', 'OPENROUTER_API_KEY', None),
    ('groq', 'openai', 'https://api.groq.com/openai/v1',
     'openai/gpt-oss-120b', 'MEGADAEMON_LLM_GROQ', None),
    ('sambanova', 'openai', 'https://api.sambanova.ai/v1',
     'gpt-oss-120b', 'MEGADAEMON_LLM_SAMBANOVA', None),
    ('nvidia', 'openai', 'https://integrate.api.nvidia.com/v1',
     'nvidia/nemotron-3.5-lightning-30b-a3b', 'MEGADAEMON_LLM_NVIDIA', None),
    ('mistral', 'openai', 'https://api.mistral.ai/v1',
     'mistral-small-latest', 'MEGADAEMON_LLM_MISTRAL', None),
    ('zai', 'openai', 'https://api.z.ai/api/paas/v4',
     'glm-4.7-flash', 'MEGADAEMON_LLM_ZAI', None),
    ('chutes', 'openai', 'https://llm.chutes.ai/v1',
     'Qwen/Qwen3.8-27B-TEE', 'MEGADAEMON_LLM_CHUTES', None),
    ('deepinfra', 'openai', 'https://api.deepinfra.com/v1/openai',
     'deepseek-ai/DeepSeek-V4.1-Flash-1214', 'MEGADAEMON_LLM_DEEPINFRA', None),
    ('novita', 'openai', 'https://api.novita.ai/v3/openai',
     'zai-org/glm-5.3-flash', 'MEGADAEMON_LLM_NOVITA', None),
    ('modelscope', 'openai', 'https://api-inference.modelscope.cn/v1',
     'deepseek-ai/DeepSeek-V4.1-Flash-1214', 'MEGADAEMON_LLM_MODELSCOPE', None),
    ('huggingface', 'openai', 'https://router.huggingface.co/v1',
     'Qwen/Qwen3.8-27B', 'MEGADAEMON_LLM_HUGGINGFACE', None),
    ('siliconflow', 'openai', 'https://api.siliconflow.cn/v1',
     'Qwen/Qwen2.5-Coder-32B-Instruct', 'MEGADAEMON_LLM_SILICONFLOW', None),
    ('hyperbolic', 'openai', 'https://api.hyperbolic.xyz/v1',
     'meta-llama/Llama-3.3-70B-Instruct', 'MEGADAEMON_LLM_HYPERBOLIC', None),
    ('qwencloud', 'openai',
     'https://dashscope.aliyuncs.com/compatible-mode/v1',
     'qwen3-coder-plus', 'MEGADAEMON_LLM_QWENCLOUD', None),
    ('stepfun', 'openai', 'https://api.stepfun.com/v1',
     'step-3.5-flash', 'MEGADAEMON_LLM_STEPFUN', None),
    ('perplexity', 'openai', 'https://api.perplexity.ai',
     'sonar', 'MEGADAEMON_LLM_PERPLEXITY', None),
    ('cerebras', 'openai', 'https://api.cerebras.ai/v1',
     'llama-3.3-70b', 'MEGADAEMON_LLM_CEREBRAS', None),
    ('minimax', 'openai', 'https://api.minimax.io/v1',
     'MiniMax-M3.1-Flash', 'MEGADAEMON_LLM_MINIMAX', None),
]

CONTEXT = """\
Target: AGS (Adventure Game Studio) 2.06 DOS engine, compiled with DJGPP GCC 2.8.1
(-O2, cdecl, 32-bit). This is a MATCHING decompilation: the C you write must
compile to the SAME instructions as the disassembly below.

Known globals in this image:
  play  = struct GameState at absolute 0xc24e8
  game  = struct GameStruct at absolute 0xb67d0
  game.options[] at 0xb67ee (char array)
  thisroom.num_bscenes at 0xb67b4
  quit() at 0xd4ac -- the pattern "push <addr>; call 0xd4ac" is quit("<string>")
  set_mouse_cursor at 0x94c4, set_default_cursor at 0x955c
  do_main_cycle at 0x18c7c, main_loop_until at 0x8c30
  my_fade_in at 0x7700, FadeOut at 0x76e8, set_pallete_range at 0x40cf4

GameState (play) layout:
  +0x00 score, +0x04 usedmode, +0x08 disabled_user_interface,
  +0x0C gscript_timer, +0x10 debug_mode, +0x14 globalvars[50],
  +0xDC messagetime, +0xE0 usedinv, +0xE4 inv_top, +0xE8 inv_numdisp,
  +0xEC inv_numorder, +0xF0 inv_numinline, +0xF4 text_speed,
  +0xF8 bg_frame, +0xFC bg_anim_delay, +0x100 wait_counter,
  +0x104 no_fade, +0x108 bg_frame_locked, +0x10C globalscriptvars[100],
  +0x29C inv_order[100] (short)
  MAXGSVALUES = 100

CRITICAL AGS IDIOMS - these change the generated instructions:
1. Combined conditions use BITWISE OR, not logical OR:
     if ((index < 0) | (index >= MAXGSVALUES)) quit("...");
   The original source writes |, and GCC 2.8.1 turns that into
   setcc/setcc/or, which a || would NOT reproduce.
2. cdecl: arguments are pushed right to left.
3. "push <imm>; call 0xd4ac" is quit("<the string at that address>"). The
   strings are given below - use them VERBATIM, character for character.
4. Write plain signed division; let the compiler emit the sign fixup.

Rules:
- Output ONLY the C function, inside a single fenced block tagged c.
- 2.05/AGS naming style: snake_case, terse, 2-space indent.
- C++98 as GCC 2.8.1 accepts it: no nullptr, no auto, no long long.
- Reproduce the exact control flow and comparison operators the assembly
  implies. Do not simplify or improve the logic.
- Do not invent helpers the assembly does not call.
- No comments, no prose outside the block.
"""


# ---------------------------------------------------------------- helpers
def sections(coff):
    out = subprocess.run(['objdump', '-h', coff],
                         capture_output=True, text=True).stdout
    secs = {}
    for line in out.splitlines():
        p = line.split()
        if len(p) >= 7 and p[0].isdigit():
            secs[p[1]] = (int(p[2], 16), int(p[3], 16), int(p[5], 16))
    return secs


def cstr_at(data, secs, vma):
    for _n, (size, svma, off) in secs.items():
        if svma <= vma < svma + size:
            i = off + (vma - svma)
            if i < 0 or i >= len(data):
                return None
            j = data.find(b'\x00', i)
            if j < 0 or j - i > 200:
                return None
            raw = data[i:j]
            if len(raw) >= 2 and all(32 <= c < 127 for c in raw):
                return raw.decode('latin-1')
    return None


def disasm(coff, start, end):
    out = subprocess.run(
        ['objdump', '-d', '--no-show-raw-insn', '--disassembler-options=intel',
         '--start-address=0x%x' % start, '--stop-address=0x%x' % end, coff],
        capture_output=True, text=True).stdout
    return '\n'.join(l for l in out.splitlines()
                      if re.match(r'^\s*[0-9a-f]+:', l))


GENERIC_CONTEXT = """\
Target: AGS {version} DOS engine, compiled with the repository's pinned DJGPP
toolchain. This is a matching decompilation: reproduce the exact instruction
stream of the requested symbol using only evidence from this specific release.

IMPORTANT VERSION ISOLATION:
- This is AGS {version}, not AGS 2.06 unless the version says 2.06.
- Do not reuse AGS 2.06 global addresses, structure offsets, field layouts,
  function addresses, or assumptions for another release.
- Treat every address and symbol as release-specific.
- Use only globals, strings, symbols, and relationships demonstrated by the
  supplied release-specific COFF and disassembly.
- If a type, field, global, or calling convention cannot be established from
  evidence, do not invent it. Prefer a conservative implementation or no code.

The target is compiled by the pinned historical DJGPP toolchain. Preserve the
compiler-era C dialect, 32-bit ABI, and cdecl conventions where demonstrated.
The compiler and exact instruction oracle—not your confidence—decide acceptance.
"""


def context_for_version(version):
    if not re.fullmatch(r"2\.\d{2}", version):
        raise ValueError("version must be an AGS 2.xx release label")
    return CONTEXT if version == "2.06" else GENERIC_CONTEXT.format(version=version)


def relevant_symbol_lines(asm, symbol_table):
    references = {int(value, 16) for value in
                  re.findall(r"0x([0-9a-fA-F]+)", asm)}
    selected = []
    for line in symbol_table.splitlines():
        values = re.findall(r"0x([0-9a-fA-F]{1,8})", line)
        fields = line.split()
        if not values or not fields:
            continue
        # GNU objdump's COFF table includes flags before the symbol value;
        # the final hexadecimal field is the symbol's address.
        address = int(values[-1], 16)
        if address in references or any(abs(address - ref) <= 8 for ref in references):
            selected.append((address, line.strip()))
    return [line for _address, line in sorted(set(selected))[:80]]


def symbol_context(coff, asm):
    table = subprocess.run(["objdump", "-t", coff],
                           capture_output=True, text=True, check=False).stdout
    lines = relevant_symbol_lines(asm, table)
    if not lines:
        return ""
    return "\nCOFF symbols at referenced addresses (release-specific):\n" + \
        "\n".join("  " + line for line in lines)


def compact_disassembly(asm, start):
    """Keep instruction offsets while removing repeated long absolute addresses."""
    lines = []
    for line in asm.splitlines():
        match = re.match(r"^\s*([0-9a-fA-F]+):\s*(.*)$", line)
        if match:
            offset = int(match.group(1), 16) - start
            lines.append("+%04x: %s" % (offset, match.group(2)))
        else:
            lines.append(line)
    return "\n".join(lines)


def build_prompt(coff, name, start, end, data, secs, version="2.06"):
    asm = disasm(coff, start, end)
    strs = {}
    for m in re.finditer(r'push\s+0x([0-9a-f]+)', asm):
        vma = int(m.group(1), 16)
        s = cstr_at(data, secs, vma)
        if s:
            strs[vma] = s
    block = ''
    if strs:
        block = '\nString literals referenced (use VERBATIM):\n'
        for vma in sorted(strs):
            block += '  0x%x -> %r\n' % (vma, strs[vma])
    compact_asm = compact_disassembly(asm, start)
    return context_for_version(version) + '\nFunction name: ' + name + block + \
        '\nDisassembly (intel syntax; offsets relative to function start):\n' + compact_asm + '\n'


def extract_code(text):
    m = re.search(r'```(?:c|cpp)?\n(.*?)```', text, re.S)
    if m:
        return m.group(1).strip()
    return None


# ---------------------------------------------------------------- calling
def call_openai(base, model, key, prompt):
    base_clean = base.rstrip('/')
    # text.pollinations.ai/openai accepts chat completions directly without /chat/completions.
    if 'text.pollinations.ai/openai' in base_clean:
        url = base_clean
    else:
        url = base_clean + '/chat/completions'
    is_local = base_clean.startswith(('http://127.0.0.1', 'http://localhost'))
    payload = {'model': model,
               'messages': [{'role': 'user', 'content': prompt}],
               'temperature': 0.1, 'max_tokens': 1024 if is_local else 4096}
    # TRAPS 57: cerebras/nvidia burn the whole budget on reasoning unless disabled.
    if 'cerebras.ai' in base_clean or 'integrate.api.nvidia.com' in base_clean:
        payload['reasoning_effort'] = 'none'
    headers = {
        'Content-Type': 'application/json',
        # STRATEGY.md sec 6: groq rejects urllib's default UA (Cloudflare 403 / 1010).
        'User-Agent': 'Mozilla/5.0 (compatible; ags2-decomp/1.0)',
    }
    if key:
        headers['Authorization'] = 'Bearer ' + key
    req = urllib.request.Request(url, data=json.dumps(payload).encode(),
                                 headers=headers)
    # CPU-only hosted runners need time for prompt prefill and code generation.
    if is_local:
        try:
            timeout = int(os.environ.get('AGS_LOCAL_LLM_TIMEOUT', '300'))
        except ValueError:
            timeout = 300
        timeout = max(60, min(timeout, 900))
    else:
        timeout = 60
    with urllib.request.urlopen(req, timeout=timeout) as r:
        body = json.loads(r.read().decode('utf-8', 'replace'))
    choices = body.get('choices') or []
    if not choices:
        raise RuntimeError('no choices in response')
    msg = choices[0].get('message') or {}
    content = msg.get('content')
    if not content:
        raise RuntimeError('empty content in response (reasoning budget exhausted?)')
    return content, body.get('usage') or {}


def call_gemini(base, model, key, prompt):
    url = '%s/%s:generateContent' % (base.rstrip('/'), model)
    payload = {'contents': [{'parts': [{'text': prompt}]}],
               'generationConfig': {'temperature': 0.1,
                                    'maxOutputTokens': 2048}}
    req = urllib.request.Request(
        url, data=json.dumps(payload).encode(),
        headers={'Content-Type': 'application/json',
                 'x-goog-api-key': key})
    with urllib.request.urlopen(req, timeout=60) as r:
        body = json.loads(r.read().decode('utf-8', 'replace'))
    parts = body['candidates'][0]['content']['parts']
    return ''.join(p.get('text', '') for p in parts), body.get('usageMetadata') or {}


class Breaker:
    """Skip a provider after 2 consecutive failures."""

    def __init__(self):
        self.fail = {}
        self.lock = threading.Lock()

    def ok(self, pid):
        with self.lock:
            return self.fail.get(pid, 0) < 2

    def note(self, pid, success):
        with self.lock:
            if success:
                self.fail[pid] = 0
            else:
                self.fail[pid] = self.fail.get(pid, 0) + 1


def main():
    try:
        from tools.provider_scheduler import AttemptLedger, order_providers
    except ModuleNotFoundError:
        from provider_scheduler import AttemptLedger, order_providers

    ap = argparse.ArgumentParser()
    ap.add_argument('--coff', required=True)
    ap.add_argument('--version', default='2.06')
    ap.add_argument('--manifest', required=True)
    ap.add_argument('--out', required=True)
    ap.add_argument('--budget', type=float, default=1500)
    ap.add_argument('--workers', type=int, default=4)
    ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('--max-attempts-per-task', type=int, default=3)
    ap.add_argument('--max-attempts-per-provider-task', type=int, default=1)
    ap.add_argument('--max-attempts-per-provider-run', type=int, default=0)
    a = ap.parse_args()

    os.makedirs(a.out, exist_ok=True)
    data = open(a.coff, 'rb').read()
    secs = sections(a.coff)
    jobs = json.load(open(a.manifest))
    if a.limit:
        jobs = jobs[:a.limit]

    live = []
    for pid, kind, base, model, keyenv, _x in PROVIDERS:
        key = os.environ.get(keyenv, '') if keyenv else ''
        if keyenv and not key:
            continue
        live.append((pid, kind, base, model, key))
    free_ids = {value.strip() for value in
                os.environ.get('AGS_FREE_PROVIDER_IDS', '').split(',')
                if value.strip()}
    live = order_providers(live, free_ids)
    print('provider order (explicit free tier, local, other): %s'
          % ', '.join(p[0] for p in live))
    if not live:
        raise SystemExit('no provider key present - nothing to do')

    breaker = Breaker()
    ledger = AttemptLedger(
        max_per_task=a.max_attempts_per_task,
        max_per_provider_task=a.max_attempts_per_provider_task,
        max_per_provider_run=a.max_attempts_per_provider_run)
    state = {'i': 0, 'done': 0, 'fail': 0}
    lock = threading.Lock()
    t0 = time.time()
    report = []

    def worker():
        while time.time() - t0 < a.budget:
            with lock:
                if state['i'] >= len(jobs):
                    return
                name, s, e = jobs[state['i']]
                state['i'] += 1
            s, e = int(s, 16), int(e, 16)
            prompt = build_prompt(a.coff, name, s, e, data, secs, version=a.version)
            got = None
            used = None
            attempts = []
            for pid, kind, base, model, key in live:
                if not breaker.ok(pid) or not ledger.reserve(name, pid):
                    continue
                attempt_started = time.time()
                try:
                    txt, usage = (call_gemini(base, model, key, prompt)
                                  if kind == 'gemini'
                                  else call_openai(base, model, key, prompt))
                    code = extract_code(txt)
                    elapsed = time.time() - attempt_started
                    status = 'draft_generated' if code else 'no_code'
                    ledger.record(pid, elapsed, usage, status)
                    attempts.append({'provider': pid, 'model': model,
                                     'status': status, 'elapsed_seconds': elapsed,
                                     'usage': usage})
                    if code:
                        got, used = code, pid
                        breaker.note(pid, True)
                        break
                    breaker.note(pid, False)
                except Exception as exc:
                    elapsed = time.time() - attempt_started
                    ledger.record(pid, elapsed, {}, 'provider_error')
                    attempts.append({'provider': pid, 'model': model,
                                     'status': 'provider_error',
                                     'elapsed_seconds': elapsed,
                                     'error': str(exc)[:180]})
                    breaker.note(pid, False)
                    with lock:
                        print('  %-14s failed on %s: %s'
                              % (pid, name, str(exc)[:90]))
                    time.sleep(1.5)
            with lock:
                if got:
                    state['done'] += 1
                    with open(os.path.join(a.out, name + '.c'), 'w') as stream:
                        stream.write(got + '\n')
                    report.append({'name': name, 'provider': used,
                                   'start': hex(s), 'end': hex(e),
                                   'attempts': attempts,
                                   'candidate_status': 'draft_generated',
                                   'accepted_by_oracle': None,
                                   'verification_status':
                                       'pending_external_compiler_and_binary_oracle'})
                else:
                    state['fail'] += 1
                    report.append({'name': name, 'provider': None,
                                   'start': hex(s), 'end': hex(e),
                                   'attempts': attempts,
                                   'candidate_status': 'no_candidate',
                                   'accepted_by_oracle': None,
                                   'verification_status':
                                       'pending_external_compiler_and_binary_oracle'})
                el = time.time() - t0
                print('[%4d/%d] %-28s %-14s elapsed=%.0fs'
                      % (state['i'], len(jobs), name, used or 'FAILED', el))

    import concurrent.futures as cf
    with cf.ThreadPoolExecutor(max_workers=a.workers) as ex:
        list(ex.map(lambda _: worker(), range(a.workers)))

    el = time.time() - t0
    json.dump({'drafted': state['done'], 'failed': state['fail'],
               'elapsed': el, 'provider_order': [p[0] for p in live],
               'free_provider_ids_explicit': sorted(free_ids),
               'free_model_ids_detected': [p[0] for p in live if str(p[3] or '').lower().endswith(':free')],
               'provider_usage': ledger.snapshot(),
               'acceptance_authority':
                   'external compiler and exact binary comparator only',
               'items': report},
              open(os.path.join(a.out, 'report.json'), 'w'), indent=1)
    print('DONE drafted=%d failed=%d elapsed=%.0fs rate=%.1f/min'
          % (state['done'], state['fail'], el,
             state['done'] * 60.0 / max(el, 0.001)))


if __name__ == '__main__':
    main()
