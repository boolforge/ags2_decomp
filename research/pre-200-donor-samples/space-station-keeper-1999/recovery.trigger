One-time push trigger for .github/workflows/recover-pre200-ssk.yml. The workflow leaves this marker unchanged so its binary-output commit does not retrigger itself.
Second attempt: allow up to 120 seconds for full extraction; verify output hashes and sizes before committing.
Third attempt: SSK.DAT must be fully written (815862 bytes; SHA-256 4914294113c6d13bb0b3a6909334c8044197940576ad74cc5ece0a2b01dd8639).
