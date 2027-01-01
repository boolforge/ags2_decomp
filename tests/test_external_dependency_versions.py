import json
import unittest
from pathlib import Path


class ExternalDependencyVersionManifestTests(unittest.TestCase):
    def test_manifest_covers_all_pre_208_engine_versions(self):
        path = Path(__file__).resolve().parents[1] / 'config' / 'external_dependency_versions.json'
        manifest = json.loads(path.read_text(encoding='utf-8'))
        self.assertEqual(manifest['schema_version'], 1)
        self.assertIn('ags200-ags202', manifest['seer'])
        self.assertIn('ags203-ags207', manifest['seer'])
        self.assertEqual(manifest['common_dependencies']['allegro']['declared_version'], '3.1')
        self.assertEqual(manifest['common_dependencies']['libamp']['declared_version'], '0.2')
        self.assertEqual(manifest['common_dependencies']['jgmod']['declared_version'], '0.99')

    def test_conflicting_seer_metadata_is_explicit_not_silently_normalized(self):
        path = Path(__file__).resolve().parents[1] / 'config' / 'external_dependency_versions.json'
        manifest = json.loads(path.read_text(encoding='utf-8'))
        for entry in manifest['seer'].values():
            self.assertIn('conflicting', entry['status'])
            self.assertIn('fingerprint', entry['status'])
        self.assertEqual(manifest['djgpp_system_libraries']['status'], 'shared-reference-only')


if __name__ == '__main__':
    unittest.main()
