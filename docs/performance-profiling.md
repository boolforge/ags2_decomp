# Opt-in pipeline profiling

The pipeline profiler is observational and disabled by default. It does not change
compiler flags, engine arguments, input bytes, timeouts, cache identities or match
acceptance rules.

## Enable it

Set `AGS2_PROFILE=1` for a decompiler run or shard:

```sh
AGS2_PROFILE=1 python3 tools/agentic_decompile.py --help
AGS2_PROFILE=1 python3 tools/run_decompiler_shard.py --inputs-json inputs.json \
  --input-root staging --output-root results --ghidra /opt/ghidra --timeout 1800
```

The first command above only displays CLI help; set the variable on an actual
analysis invocation to collect measurements. Profiling is also enabled by the
values `true`, `yes` and `on` (case-insensitive).

## Metrics and limitations

When enabled, the C++17 native extension samples the root process and its
currently observable descendants through Linux `/proc`. Result records include:

- sample count and interval;
- peak observed process count;
- peak sampled sum of resident-set sizes;
- user/system CPU seconds, accumulated as the maximum observed tick count per PID;
- monotonic elapsed nanoseconds;
- explicit accounting descriptions.

CPU and RSS are sampled, not kernel-accounted totals. Very short-lived processes
between samples can be missed; descendants reparented after their parent exits
can disappear from the sampled tree. A missing sample is reported as unavailable,
never as zero. Non-Linux systems currently return no process-tree samples.

The monitor is opt-in and its exceptions are isolated from the analysed command.
It must not be used as a correctness gate or as a substitute for the existing
wall-time, timeout, output-integrity and strict-byte-verdict contracts.

## Validation before corpus profiling

The native sampler has a synthetic nested-process test. Before interpreting
2.06/2.07 timings, require CI to build the C++ extension and pass the sampler
test, then compare profiler-off and profiler-on output hashes and strict verdicts
on the same pinned fixture set. Do not rank bottlenecks from these samples until
multiple repeatable end-to-end runs exist.
