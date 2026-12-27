# Markdown Migration Completion

Every source remains in Git and in the working tree until its Markdown replacement
has been verified. A human or agent may perform the conversion and nominate the
replacement; the completion command applies the same deletion safeguards to both.

## Complete a task

After reviewing the Markdown and running the relevant consumers/tests:

```sh
python3 tools/complete_markdown_migration.py \
  --complete path/to/source.json \
  --markdown path/to/replacement.md \
  --verified-by "human:reviewer" \
  --evidence "Markdown round-trip and downstream consumer tests passed" \
  --consumers-checked
```

Use `.jsonl` for JSON Lines sources. The Markdown consumer must reconstruct the
same JSON value (including scalar types, nested structures, and array order).
Object key order is not significant. The command also verifies that the working
source exactly matches the committed Git blob.

On success, the command writes an auditable Markdown completion record under
`.migration/completed/` and removes the source from the working tree. Commit the
record, replacement, and source deletion together. If any check fails, the
source is retained and the task remains open.

The `--consumers-checked` flag is an explicit human/agent attestation; it is not
a substitute for running tests. Include concrete test or review evidence in
`--evidence`. The command never trusts a status flag alone: it independently
checks source identity and reconstructs the Markdown before deleting anything.

## Recovery and deduplication

The original source remains in Git history after the working-tree deletion.
For duplicate inputs, point `--markdown` at the shared canonical Markdown
document or a valid Markdown alias understood by the repository's reader.
Do not complete a task while references still depend on the source path.
