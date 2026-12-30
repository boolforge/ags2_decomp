One-time push trigger for .github/workflows/recover-pre200-ssk.yml. The workflow leaves this marker unchanged so its binary-output commit does not retrigger itself.
Third attempt: rerun the original installer under pinned DOSBox Staging, verify all five extracted payload hashes, and commit only exact matching outputs.

Fourth attempt: corrected SSK.DAT expected hash against the successful extraction log; commit only after all five checks pass.

Fifth attempt: cancel stale concurrent recovery attempts so the corrected, hash-verified extraction can finish on the current main head.

Sixth attempt: use rebase-and-retry publication so verified outputs survive concurrent main updates.

Seventh attempt: sparse-checkout only the original donor workspace to avoid slow full-repository checkout.

Eighth attempt: include all seven installer outputs, preserve REMSETUP.INI, and convert the recovered SSK.DOC to Markdown.

Ninth attempt: publish the complete seven-output extraction and Markdown-converted SSK documentation from the corrected workflow.
