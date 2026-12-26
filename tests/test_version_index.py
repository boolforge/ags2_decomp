import re
import unittest
from pathlib import Path
from markdown_it import MarkdownIt

ROOT = Path(__file__).resolve().parents[1]
PARSER = MarkdownIt('default').enable('table')


def internal_links(markdown):
    links = []
    for token in PARSER.parse(markdown):
        if token.type != 'inline' or not token.children:
            continue
        for child in token.children:
            if child.type == 'link_open':
                href = child.attrGet('href') or ''
                if href and not re.match(r'^(?:https?:|mailto:|#)', href):
                    links.append(href)
    return links


def github_slug(heading):
    value = heading.lower().strip()
    value = re.sub(r'[^\w -]', '', value)
    return re.sub(r'\s+', '-', value)


class VersionIndexTests(unittest.TestCase):
    def test_release_sections_have_fixed_row_counts_and_columns(self):
        text = (ROOT / 'VERSIONS.md').read_text(encoding='utf-8')
        expected = {
            'Releases 2.00 to 2.07': 15,
            'Releases 2.10 to 2.15': 19,
            'Releases 2.20 to 2.50': 9,
        }
        lines = text.splitlines()
        for heading, count in expected.items():
            start = lines.index('## ' + heading)
            end = next((i for i in range(start + 1, len(lines)) if lines[i].startswith('## ')), len(lines))
            rows = [line for line in lines[start:end] if line.startswith('| [2.') ]
            self.assertEqual(len(rows), count, heading)
            for row in rows:
                self.assertEqual(len(row.strip('|').split('|')), 7, row)

    def test_readme_links_to_every_release_section(self):
        text = (ROOT / 'README.md').read_text(encoding='utf-8')
        for anchor in ('releases-200-to-207', 'releases-210-to-215', 'releases-220-to-250', 'other-measured-2x-families', 'post-250-donor-and-reference-builds', 'ags-3x-reference-builds', 'pre-200-engines'):
            self.assertIn('VERSIONS.md#' + anchor, text)

    def test_root_readme_and_version_index_internal_links_resolve(self):
        for name in ('README.md', 'VERSIONS.md'):
            source = (ROOT / name).read_text(encoding='utf-8')
            for href in internal_links(source):
                path, _, anchor = href.partition('#')
                target = (ROOT / path).resolve()
                self.assertTrue(target.exists(), f'{name}: broken link {href}')
                if anchor and target.is_file() and target.suffix == '.md':
                    headings = [
                        line.lstrip('#').strip() for line in target.read_text(encoding='utf-8').splitlines()
                        if line.startswith('#')
                    ]
                    self.assertIn(anchor, [github_slug(item) for item in headings], f'{name}: missing anchor {href}')


if __name__ == '__main__':
    unittest.main()
