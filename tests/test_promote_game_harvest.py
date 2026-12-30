import hashlib
import json
import tempfile
import unittest
from pathlib import Path

from tools.promote_game_harvest import load_analysis_evidence, promote
from tools.markdown_data import dump_markdown_data, load_markdown_data


def write_batch_manifest(batch, payload):
    (batch / "manifest.md").write_text(
        dump_markdown_data(payload, title="AGS historical archive batch manifest"),
        encoding="utf-8",
    )


class PromoteGameHarvestTests(unittest.TestCase):
    def test_promotes_only_hash_verified_pre250_raw_inputs_with_provenance(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            (batch / "raw").mkdir(parents=True)
            raw = b"MZ" + bytes(80) + b"ACI version 2.14.118"
            sha = hashlib.sha256(raw).hexdigest()
            (batch / "raw" / (sha + ".exe")).write_bytes(raw)
            write_batch_manifest(batch, {
                "inputs": [{
                    "sha256": sha, "path": "raw/" + sha + ".exe",
                    "version": "2.14.118",
                }],
                "archives": [{
                    "drive_file_id": "drive-id", "status": "ok",
                    "path": "games/old-game.zip",
                    "executables": [{
                        "build": "2.14.118",
                        "raw_path": "raw/" + sha + ".exe",
                        "raw_sha256": sha,
                        "sha256": sha,
                        "raw_format": "dos-mz",
                        "member": "game/ac.exe",
                    }],
                }],
            })
            evidence_root = root / "evidence"
            artifact = evidence_root / "ags-game-decompiler-test-123"
            artifact.mkdir(parents=True)
            (artifact / "manifest.json").write_text(json.dumps({
                "input_sha256": sha,
                "input_sha256_after": sha,
                "input_immutable": True,
                "required_engines": ["ghidra"],
                "engines": {"ghidra": {"status": "ok"}},
            }), encoding="utf-8")
            result = promote(batch, repo, evidence_root, "123")
            target = repo / "ags214" / "orig" / "builds" / "2.14.118" / "ac.exe"
            evidence = repo / "research" / "harvest_batches" / "123.md"
            self.assertTrue(target.is_file())
            self.assertEqual(hashlib.sha256(target.read_bytes()).hexdigest(), sha)
            self.assertTrue(evidence.is_file())
            build_doc = repo / "ags214" / "orig" / "builds" / "2.14.118" / "archive-recovery.md"
            self.assertTrue(build_doc.is_file())
            self.assertIn("drive-id", build_doc.read_text(encoding="utf-8"))
            self.assertIn(sha, build_doc.read_text(encoding="utf-8"))
            self.assertEqual(result["unique_verified_binaries"], 1)
            saved = load_markdown_data(evidence.read_text(encoding="utf-8"))
            self.assertEqual(saved["records"][0]["sources"][0]["archive_id"], "drive-id")

    def test_promotes_mz_engine_hidden_under_dat_suffix_as_exe(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            (batch / "raw").mkdir(parents=True)
            raw = b"MZ" + bytes(80) + b"ACI version 2.14.118"
            sha = hashlib.sha256(raw).hexdigest()
            (batch / "raw" / (sha + ".dat")).write_bytes(raw)
            write_batch_manifest(batch, {
                "inputs": [{
                    "sha256": sha, "path": "raw/" + sha + ".dat",
                    "version": "2.14.118",
                }],
                "archives": [{
                    "drive_file_id": "renamed-engine-archive",
                    "status": "ok",
                    "path": "games/renamed-engine.zip",
                    "executables": [{
                        "build": "2.14.118",
                        "raw_path": "raw/" + sha + ".dat",
                        "raw_sha256": sha,
                        "sha256": sha,
                        "raw_format": "dos-mz",
                        "member": "DATA/ENGINE.DAT",
                    }],
                }],
            })
            result = promote(batch, repo, root / "evidence", "129")
            target = repo / "ags214" / "orig" / "builds" / "2.14.118" / "ENGINE.exe"
            self.assertTrue(target.is_file())
            self.assertEqual(hashlib.sha256(target.read_bytes()).hexdigest(), sha)
            self.assertEqual(result["unique_verified_binaries"], 1)
            self.assertEqual(result["records"][0]["format"], "dos-mz")
            self.assertEqual(
                result["records"][0]["sources"][0]["member"], "DATA/ENGINE.DAT"
            )

    def test_uses_hash_verified_normalized_coff_for_packed_mz_build_evidence(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            (batch / "raw").mkdir(parents=True)
            (batch / "binaries").mkdir(parents=True)
            raw = b"MZ" + bytes(96)
            normalized = b"\x4c\x01" + bytes(64) + b"ACI version 2.14.118"
            raw_hash = hashlib.sha256(raw).hexdigest()
            normalized_hash = hashlib.sha256(normalized).hexdigest()
            (batch / "raw" / (raw_hash + ".exe")).write_bytes(raw)
            (batch / "binaries" / (normalized_hash + ".coff")).write_bytes(normalized)
            write_batch_manifest(batch, {
                "inputs": [{
                    "sha256": normalized_hash,
                    "path": "binaries/" + normalized_hash + ".coff",
                    "version": "2.14.118",
                }],
                "archives": [{
                    "drive_file_id": "packed-archive", "status": "ok",
                    "path": "games/packed.zip",
                    "executables": [{
                        "build": "2.14.118",
                        "raw_path": "raw/" + raw_hash + ".exe",
                        "raw_sha256": raw_hash,
                        "sha256": raw_hash,
                        "raw_format": "dos-mz",
                        "normalized_sha256": normalized_hash,
                        "member": "game/ac.exe",
                    }],
                }],
            })
            evidence_root = root / "evidence"
            artifact = evidence_root / "ags-game-decompiler-test-126"
            artifact.mkdir(parents=True)
            (artifact / "manifest.json").write_text(json.dumps({
                "input_sha256": normalized_hash,
                "input_sha256_after": normalized_hash,
                "input_immutable": True,
                "required_engines": ["ghidra", "rizin", "angr"],
                "engines": {
                    "ghidra": {"status": "ok"},
                    "rizin": {"status": "ok"},
                    "angr": {"status": "ok"},
                },
            }), encoding="utf-8")
            result = promote(batch, repo, evidence_root, "126")
            self.assertEqual(result["unique_verified_binaries"], 1)
            self.assertEqual(result["records"][0]["analysis_sha256"], normalized_hash)
            build_doc = repo / "ags214" / "orig" / "builds" / "2.14.118" / "archive-recovery.md"
            rendered = build_doc.read_text(encoding="utf-8")
            self.assertIn("normalized analysis copy", rendered)
            self.assertIn(".coff", rendered)
            self.assertIn(normalized_hash, rendered)

    def test_failed_engine_evidence_is_recorded_without_blocking_binary_catalogue(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            evidence_root = root / "evidence"
            (batch / "raw").mkdir(parents=True)
            artifact = evidence_root / "ags-game-decompiler-failed-127"
            artifact.mkdir(parents=True)
            raw = b"MZ" + bytes(80) + b"ACI version 2.14.118"
            sha = hashlib.sha256(raw).hexdigest()
            (batch / "raw" / (sha + ".exe")).write_bytes(raw)
            write_batch_manifest(batch, {
                "total_archive_count": 10, "offset": 0, "limit": 5,
                "inputs": [{
                    "sha256": sha, "path": "raw/" + sha + ".exe",
                    "version": "2.14.118",
                }],
                "archives": [{
                    "drive_file_id": "failed-archive",
                    "path": "games/failed.zip", "status": "ok",
                    "executables": [{
                        "build": "2.14.118",
                        "raw_path": "raw/" + sha + ".exe",
                        "raw_sha256": sha,
                        "sha256": sha,
                        "raw_format": "dos-mz",
                        "member": "game/ac.exe",
                    }],
                }],
            })
            (artifact / "manifest.json").write_text(json.dumps({
                "input_sha256": sha,
                "input_sha256_after": sha,
                "input_immutable": True,
                "required_engines": ["ghidra"],
                "engines": {"ghidra": {"status": "failed"}},
            }), encoding="utf-8")
            result = promote(batch, repo, evidence_root, "127")
            self.assertEqual(result["unique_verified_binaries"], 1)
            self.assertEqual(result["rejected_candidates"], 0)
            self.assertEqual(result["records"][0]["analysis_status"], "failed")
            self.assertTrue((repo / "ags214" / "orig" / "builds" / "2.14.118" / "ac.exe").is_file())
            state = load_markdown_data((repo / "research" / "game_archive_harvest_state.md").read_text())
            self.assertEqual(state["processed_archive_ids"], ["failed-archive"])
            self.assertEqual(state["next_offset"], 5)
            self.assertEqual(state["failed_archive_ids"], [])

    def test_loads_nested_shard_manifests_and_failure_summaries(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            digest = "a" * 64
            manifest_dir = root / "ags-game-decompiler-shard-0-123" / "work" / "game-decompiler" / "key-a"
            manifest_dir.mkdir(parents=True)
            (manifest_dir / "manifest.json").write_text(json.dumps({
                "input_sha256": digest,
                "input_sha256_after": digest,
                "input_immutable": True,
                "required_engines": ["ghidra"],
                "engines": {"ghidra": {"status": "ok"}},
            }))
            summary_dir = root / "ags-game-decompiler-shard-1-123" / "work" / "game-decompiler"
            summary_dir.mkdir(parents=True)
            (summary_dir / "shard-summary.json").write_text(json.dumps({
                "results": [{
                    "key": "key-b", "status": "failed",
                    "engine_status": {"ghidra": "ok", "rizin": "failed", "angr": "ok"},
                    "reason": "engine process failed",
                    "stderr_tail": "fixture error",
                }],
            }))
            evidence = load_analysis_evidence(root)
            self.assertEqual(evidence["by_hash"][digest]["status"], "passed")
            self.assertEqual(evidence["by_key"]["key-b"]["status"], "failed")
            self.assertEqual(evidence["by_key"]["key-b"]["engines"]["rizin"]["status"], "failed")
            self.assertEqual(evidence["by_key"]["key-b"]["stderr_tail"], "fixture error")

    def test_failed_archive_batch_records_failure_and_advances_cursor(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            batch.mkdir()
            repo = root / "repo"
            evidence = root / "evidence"
            write_batch_manifest(batch, {
                "schema": 1,
                "total_archive_count": 10,
                "offset": 0,
                "limit": 5,
                "archives_selected": 5,
                "archives_attempted": 1,
                "archives_processed": 0,
                "archives_failed": 1,
                "inputs": [],
                "archives": [{
                    "drive_file_id": "unavailable-drive-id",
                    "path": "games/unavailable.zip",
                    "status": "failed",
                    "error": "temporary download failure",
                    "executables": [],
                }],
            })
            result = promote(batch, repo, evidence, "128")
            state = load_markdown_data((repo / "research" / "game_archive_harvest_state.md").read_text())
            self.assertEqual(state["next_offset"], 5)
            self.assertEqual(state["processed_archive_ids"], [])
            self.assertEqual(state["failed_archive_ids"], ["unavailable-drive-id"])
            self.assertGreater(state["archive_retry_after"]["unavailable-drive-id"], 0)
            self.assertTrue((repo / "research" / "harvest_batches" / "128.md").is_file())
            self.assertTrue(result["new_or_updated_evidence"])

    def test_delayed_archive_batch_does_not_rewind_newer_cursor(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            (batch / "raw").mkdir(parents=True)
            raw = b"MZ" + bytes(80) + b"ACI version 2.14.118"
            sha = hashlib.sha256(raw).hexdigest()
            (batch / "raw" / (sha + ".exe")).write_bytes(raw)
            write_batch_manifest(batch, {
                "total_archive_count": 10,
                "offset": 0,
                "limit": 5,
                "archives_selected": 5,
                "archives_attempted": 1,
                "archives_processed": 1,
                "archives_failed": 0,
                "inputs": [{
                    "sha256": sha,
                    "path": "raw/" + sha + ".exe",
                    "version": "2.14.118",
                }],
                "archives": [{
                    "drive_file_id": "older-batch-id",
                    "path": "games/older.zip",
                    "status": "ok",
                    "executables": [{
                        "build": "2.14.118",
                        "raw_path": "raw/" + sha + ".exe",
                        "raw_sha256": sha,
                        "sha256": sha,
                        "raw_format": "dos-mz",
                        "member": "ac.exe",
                    }],
                }],
            })
            state_path = repo / "research" / "game_archive_harvest_state.md"
            state_path.parent.mkdir(parents=True)
            state_path.write_text(dump_markdown_data({
                "schema": 1,
                "processed_archive_ids": ["newer-batch-id"],
                "processed_archive_count": 1,
                "failed_archive_ids": [],
                "failed_archive_count": 0,
                "archive_retry_after": {},
                "next_offset": 8,
                "last_run_id": "99999999999",
                "last_batch": {"offset": 5, "limit": 3, "next_offset": 8},
            }, title="AGS game archive harvest state"), encoding="utf-8")

            promote(batch, repo, root / "evidence", "88888888888")

            state = load_markdown_data(state_path.read_text(encoding="utf-8"))
            self.assertEqual(state["next_offset"], 8)
            self.assertEqual(state["last_run_id"], "99999999999")
            self.assertEqual(state["last_batch"]["offset"], 5)
            self.assertEqual(
                set(state["processed_archive_ids"]),
                {"older-batch-id", "newer-batch-id"},
            )


    def test_rejects_250_and_newer_builds(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            (batch / "raw").mkdir(parents=True)
            raw = b"MZ" + bytes(80) + b"ACI version 2.50.395"
            sha = hashlib.sha256(raw).hexdigest()
            (batch / "raw" / (sha + ".exe")).write_bytes(raw)
            write_batch_manifest(batch, {
                "archives": [{"executables": [{
                    "build": "2.50.395",
                    "raw_path": "raw/" + sha + ".exe",
                    "raw_sha256": sha,
                    "sha256": sha,
                    "raw_format": "dos-mz",
                    "member": "ac.exe",
                }]}],
            })
            with self.assertRaisesRegex(ValueError, "non-pre-2.50"):
                promote(batch, repo, root / "evidence", "124")

    def test_rejects_raw_hash_mismatch(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            batch = root / "batch"
            repo = root / "repo"
            (batch / "raw").mkdir(parents=True)
            raw = b"MZ" + bytes(80) + b"ACI version 2.14.118"
            sha = hashlib.sha256(raw).hexdigest()
            (batch / "raw" / (sha + ".exe")).write_bytes(raw)
            write_batch_manifest(batch, {
                "archives": [{"executables": [{
                    "build": "2.14.118",
                    "raw_path": "raw/" + sha + ".exe",
                    "raw_sha256": "0" * 64,
                    "sha256": sha,
                    "raw_format": "dos-mz",
                    "member": "ac.exe",
                }]}],
            })
            with self.assertRaisesRegex(ValueError, "SHA-256 mismatch"):
                promote(batch, repo, root / "evidence", "125")


if __name__ == "__main__":
    unittest.main()
