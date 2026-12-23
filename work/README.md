# Work directory: retained evidence, not the live output store

This directory contains historical sweep results, measured-data snapshots, and forensic/research artifacts. Existing tracked evidence is retained for reproducibility.

New durable decompiler outputs belong under `decompilations/<version>/<input-key>/<analysis-identity>/`, not here. CI scratch directories and reports are ignored by `.gitignore` so they cannot accidentally become repository history.

The byte-identical duplicate `sweep_final_verify.tsv` was removed; `sweep_final.tsv` is the canonical TSV and `sweep_final_verify.json` remains because CI consumes the JSON evidence. Other repeated files under `work/parasite` and `work/nolib` are retained where their paths identify distinct runs, lanes, or evidence provenance.
