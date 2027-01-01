#!/usr/bin/env python3
"""Build version-local AGS dependency archives in the pinned DJGPP DOSBox environment."""
from __future__ import annotations

import argparse
import shutil
from pathlib import Path

try:
    from . import judge as J
    from .match_archive_externals import parse_ar, parse_coff_sections
except ImportError:
    import judge as J
    from match_archive_externals import parse_ar, parse_coff_sections

DEPENDENCIES = ('allegro', 'libamp', 'jgmod', 'seer')
ARCHIVE_PATHS = {
    'allegro': ('allegro', 'lib', 'liballeg.a'),
    'libamp': ('libamp', 'lib', 'libamp.a'),
    'jgmod': ('jgmod', 'lib', 'libjgmod.a'),
    'seer': ('seer', 'lib', 'libseer.a'),
}


def stage_dependency_sources(repo_root: Path, version: str, doswork: Path) -> Path:
    tag = J.norm_version(version)
    source_root = repo_root.resolve() / tag / 'deps'
    target_root = doswork.resolve() / tag / 'deps'
    if not source_root.is_dir():
        raise FileNotFoundError(f'missing version-specific dependency sources: {source_root}')
    if target_root.exists():
        shutil.rmtree(target_root)
    target_root.parent.mkdir(parents=True, exist_ok=True)
    shutil.copytree(source_root, target_root)
    for dependency in DEPENDENCIES:
        dependency_root = target_root / dependency
        if not dependency_root.is_dir():
            raise FileNotFoundError(f'{tag} is missing dependency source tree: {dependency_root}')
        (dependency_root / 'obj').mkdir(exist_ok=True)
        (dependency_root / 'lib').mkdir(exist_ok=True)
    return target_root


def build_commands(tag: str) -> list[str]:
    root = f'd:\\{tag}\\deps'
    commands = []
    for dependency in ('allegro', 'libamp', 'jgmod', 'seer'):
        commands.append(f'cd {root}\\{dependency}')
        variables = 'CROSS=1 CC=gcc CXX=g++'
        commands.append(f'run2 d:\\external-{dependency}.log make {variables}')
    return commands


def build_external_archives(repo_root: Path, version: str, doswork: Path,
                            toolchain: Path, dosbox: str, dos_conf: str | None = None,
                            timeout: float = 1800.0) -> dict[str, Path]:
    tag = J.norm_version(version)
    dependency_root = stage_dependency_sources(repo_root, version, doswork)
    if not (doswork / 'run2.exe').is_file():
        raise FileNotFoundError('DOSBox run2.exe helper is missing; run tools/ci_tree.py first')
    J.configure(repo_root=str(repo_root), version=version, doswork=str(doswork),
                toolchain=str(toolchain), dosbox=dosbox, dos_conf=dos_conf)
    J._run_dosbox(build_commands(tag), timeout=timeout)
    completion = doswork / 'jdone.txt'
    if not completion.is_file() or completion.read_text(errors='replace').strip().lower() != 'done':
        raise RuntimeError('DOSBox dependency build did not reach its completion marker')
    archives = {}
    for dependency, relative in ARCHIVE_PATHS.items():
        archive = dependency_root.joinpath(*relative)
        object_root = dependency_root / dependency / 'obj'
        object_files = sorted(object_root.glob('*.o'))
        if not archive.is_file() or not object_files:
            raise RuntimeError(f'{tag} {dependency}: archive or object output is missing')
        members = parse_ar(archive)
        parsed = sum(parse_coff_sections(body) is not None for _name, body in members)
        if len(members) != len(object_files) or parsed != len(members):
            raise RuntimeError(
                f'{tag} {dependency}: incomplete COFF archive: '
                f'{len(members)} archive members, {len(object_files)} object files, {parsed} valid COFF members'
            )
        archives[dependency] = archive
        print(f'[external-build] {dependency}: {len(members)} verified COFF members -> {archive}')
    return archives


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--version', required=True)
    parser.add_argument('--repo-root', type=Path, default=Path('.'))
    parser.add_argument('--doswork', type=Path, default=Path('/tmp/doswork'))
    parser.add_argument('--toolchain', type=Path, default=Path('/opt/djgpp'))
    parser.add_argument('--dosbox', default=None)
    parser.add_argument('--dos-conf', default=None)
    parser.add_argument('--timeout', type=float, default=1800.0)
    args = parser.parse_args(argv)
    dosbox = args.dosbox or J.DOSBOX
    dos_conf = args.dos_conf or J.DOS_CONF
    archives = build_external_archives(
        args.repo_root.resolve(), args.version, args.doswork.resolve(),
        args.toolchain.resolve(), dosbox, dos_conf, args.timeout,
    )
    for name, archive in archives.items():
        print(f'{name}={archive}')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
