import os
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools import judge


class IncrementalJudgeBuildTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.root = Path(self.temp.name)
        self.repo = self.root / "repo"
        self.version = self.repo / "ags206"
        self.source = self.version / "src"
        self.deps = self.version / "deps"
        self.inc = self.version / "inc"
        self.doswork = self.root / "doswork"
        self.build_tree = self.doswork / "ags206"
        self.build_src = self.build_tree / "src"
        self.toolchain = self.root / "djgpp"
        self.bin_dir = self.toolchain / "bin"
        for path in (self.source, self.deps, self.inc, self.build_src, self.bin_dir):
            path.mkdir(parents=True, exist_ok=True)
        (self.source / "ac.cpp").write_text("int ac() { return 1; }\n", encoding="ascii")
        (self.source / "other.cpp").write_text("int other() { return 2; }\n", encoding="ascii")
        (self.source / "shared.h").write_text("#define SHARED 1\n", encoding="ascii")
        (self.build_tree / "build.mk").write_text("OBJS = ac.o other.o\n", encoding="ascii")
        (self.version / "Makefile.dj").write_text("CXXFLAGS=-O0\n", encoding="ascii")
        (self.bin_dir / "gxx.exe").write_bytes(b"compiler-v1")
        (self.toolchain / "djgpp.env").write_bytes(b"environment-v1")
        self.dos_conf = self.root / "dosbox.conf"
        self.dos_conf.write_text("[dosbox]\n", encoding="ascii")
        (self.build_src / "ac.o").write_bytes(b"object-ac-v1")
        (self.build_src / "other.o").write_bytes(b"object-other-v1")
        self.patcher = patch.multiple(
            judge,
            REPO=str(self.repo),
            VER="ags206",
            SRC_REPO=str(self.source),
            BUILD_TREE=str(self.build_tree),
            BUILD_SRC=str(self.build_src),
            DOSWORK=str(self.doswork),
            TOOLCHAIN=str(self.toolchain),
            DOSBOX="dosbox-test",
            DOS_CONF=str(self.dos_conf),
        )
        self.patcher.start()
        judge._BUILD_FILE_HASH_CACHE.clear()

    def tearDown(self):
        self.patcher.stop()
        judge._BUILD_FILE_HASH_CACHE.clear()
        self.temp.cleanup()

    def save_current_state(self):
        global_hash = judge._build_global_fingerprint()
        source_hashes = judge._build_source_fingerprints()
        self.assertTrue(judge._write_build_state(global_hash, source_hashes))
        return global_hash, source_hashes

    def test_build_state_receipt_uses_canonical_lf_newlines(self):
        global_hash = judge._build_global_fingerprint()
        source_hashes = judge._build_source_fingerprints()

        self.assertTrue(judge._write_build_state(global_hash, source_hashes))
        receipt = Path(judge._build_state_path()).read_bytes()

        self.assertTrue(receipt.endswith(b"\n"))
        self.assertNotIn(b"\r\n", receipt)
        self.assertEqual(receipt.splitlines()[0], ("schema=" + judge._BUILD_STATE_SCHEMA).encode("ascii"))

    def test_source_sync_detects_same_size_change_with_preserved_mtime(self):
        staged = self.build_src / "ac.cpp"
        staged.write_bytes(b"int ac() { return 1; }\n")
        original_stat = (self.source / "ac.cpp").stat()
        (self.source / "ac.cpp").write_bytes(b"int ac() { return 9; }\n")
        os.utime(self.source / "ac.cpp", ns=(original_stat.st_atime_ns, original_stat.st_mtime_ns))

        changed = judge._sync_sources()

        self.assertIn("ac.cpp", changed)
        self.assertEqual(staged.read_bytes(), (self.source / "ac.cpp").read_bytes())

    def test_source_change_invalidates_only_its_translation_unit(self):
        self.save_current_state()
        (self.source / "ac.cpp").write_text("int ac() { return 9; }\n", encoding="ascii")

        _global, _sources, invalidated, global_changed = judge._prepare_incremental_build()

        self.assertFalse(global_changed)
        self.assertEqual(invalidated, ["ac.o"])
        self.assertFalse((self.build_src / "ac.o").exists())
        self.assertTrue((self.build_src / "other.o").exists())

    def test_header_change_invalidates_all_engine_objects(self):
        self.save_current_state()
        (self.source / "shared.h").write_text("#define SHARED 9\n", encoding="ascii")

        _global, _sources, invalidated, global_changed = judge._prepare_incremental_build()

        self.assertTrue(global_changed)
        self.assertEqual(set(invalidated), {"ac.o", "other.o"})
        self.assertFalse((self.build_src / "ac.o").exists())
        self.assertFalse((self.build_src / "other.o").exists())

    def test_compiler_environment_flags_invalidate_all_engine_objects(self):
        self.save_current_state()
        with patch.dict(os.environ, {"CXXFLAGS": "-O2"}):
            _global, _sources, invalidated, global_changed = judge._prepare_incremental_build()

        self.assertTrue(global_changed)
        self.assertEqual(set(invalidated), {"ac.o", "other.o"})

    def test_compiler_change_invalidates_all_engine_objects(self):
        self.save_current_state()
        (self.bin_dir / "gxx.exe").write_bytes(b"compiler-v2")

        _global, _sources, invalidated, global_changed = judge._prepare_incremental_build()

        self.assertTrue(global_changed)
        self.assertEqual(set(invalidated), {"ac.o", "other.o"})


if __name__ == "__main__":
    unittest.main()
