#!/usr/bin/env python3
"""Build Lake's private source compiler and native client against the matching Leaner toolchain."""
import argparse
import json
import os
from pathlib import Path
import platform
import re
import shlex
import shutil
import subprocess
import tempfile


def verify_worker(stage, worker, built_here=False):
    env = dict(os.environ, LEAN_SYSROOT=str(stage))
    env.pop('LEAN_PATH', None)

    def query(program, option):
        return subprocess.check_output([program, option], env=env, stdin=subprocess.DEVNULL,
                                       timeout=30).strip()

    revision = query(stage / 'bin/lean', '--githash')
    if (not revision and not built_here) or query(worker, '--githash') != revision:
        raise ValueError('worker and Leaner SDK have different revisions')
    if query(worker, '--worker-protocol') != b'3':
        raise ValueError('worker lacks the native Lake source compilation protocol (v3)')


def build_client(output, src=None, env=None):
    """Compile the tiny native C resident client (`client.c`) atomically to `output`."""
    src = Path(src) if src is not None else Path(__file__).resolve().parent
    client_c = src / 'client.c'
    if not client_c.is_file():
        raise FileNotFoundError(f'missing native resident client source: {client_c}')
    output = Path(output)
    output.parent.mkdir(parents=True, exist_ok=True)
    cc = os.getenv('CC') or shutil.which('cc') or shutil.which('clang') or shutil.which('gcc') or 'cc'
    with tempfile.TemporaryDirectory(prefix='.lake-client-', dir=output.parent) as scratch:
        candidate = Path(scratch) / 'client'
        subprocess.run(
            [cc, '-O2', '-Wall', '-Wextra', '-Werror', '-std=c11', str(client_c), '-o', str(candidate)],
            check=True, env=env,
        )
        candidate.chmod(0o755)
        candidate.replace(output)


def make_overlay(stage, compiler, scratch, native, env):
    # For a pre-integration SDK, replace the import hook, shell helper and environment assembly
    # modules with this checkout's versions, in both the Lean and native paths.
    overlay = scratch / 'olean'
    for directory in ('', 'Lean', 'Lean/Elab'):
        target = overlay / directory
        target.mkdir(parents=True, exist_ok=True)
        for entry in (stage / 'lib/lean' / directory).iterdir():
            relative = Path(directory) / entry.name
            if relative in (Path('Lean'), Path('Lean/Elab')):
                continue
            if directory == 'Lean' and (entry.name.startswith('Environment.') or entry.name.startswith('Shell.')):
                continue
            if directory == 'Lean/Elab' and entry.name.startswith('Import.'):
                continue
            (target / entry.name).symlink_to(entry, target_is_directory=entry.is_dir())
    env = dict(env, LEAN_PATH=str(overlay))
    for module in ('Lean/Environment', 'Lean/Elab/Import', 'Lean/Shell'):
        name = Path(module).name
        subprocess.run([*native, f'--root={compiler}', '-o', overlay / f'{module}.olean',
                        '-c', scratch / f'{name}.c', compiler / f'{module}.lean'],
                       check=True, env=env)
    return env


def _detect_stage_version(stage):
    out = subprocess.check_output([stage / 'bin/lean', '--version'], text=True, timeout=30)
    m = re.search(r'Lean\s*\(version\s+([^,\s)]+)', out)
    if not m:
        return None
    ver = m.group(1).strip()
    return ver if ver.startswith('v') else 'v' + ver


def _resolve_compiler_source(stage, default_compiler):
    stage_src = stage / 'src/lean'
    if (stage_src / 'Lean/Environment.lean').is_file() and (stage_src / 'Lean/Elab/Import.lean').is_file():
        return stage_src.resolve()
    repo_root = default_compiler.parents[1]
    ver = _detect_stage_version(stage)
    if ver:
        ver_src = repo_root / 'build/versions' / ver / 'src'
        if (ver_src / 'Lean/Environment.lean').is_file() and (ver_src / 'Lean/Elab/Import.lean').is_file():
            return ver_src.resolve()
        manifest_path = repo_root / 'patches/manifest.json'
        if manifest_path.is_file():
            base_ver = json.loads(manifest_path.read_text(encoding='utf-8')).get('base_upstream_version')
            if ver == base_ver:
                return default_compiler
    raise SystemExit(
        f"missing matching Lean sources for {ver or 'unknown version'}: "
        f"expected {stage_src} or {repo_root / 'build/versions' / (ver or '<ver>') / 'src'}"
    )


def build(stage, output, in_tree=False, check_assembly=False, linker_flags=''):
    src = Path(__file__).resolve().parent
    compiler = src.parents[1]
    if not in_tree:
        compiler = _resolve_compiler_source(stage, compiler)
    output.parent.mkdir(parents=True, exist_ok=True)
    env = dict(os.environ, LEAN_SYSROOT=str(stage))
    env.pop('LEAN_PATH', None)
    native = [stage / 'bin/lean', '-j2', '-Dcompiler.postponeCompile=false']
    cc = [stage / 'bin/leanc', '-O2', '-DLEAN_EXPORTING']
    export = '-Wl,-export_dynamic' if platform.system() == 'Darwin' else '-Wl,--export-dynamic'
    link = [*cc, export, *shlex.split(linker_flags)]
    with tempfile.TemporaryDirectory(prefix='.lake-worker-', dir=output.parent) as scratch:
        scratch = Path(scratch)
        objects = []
        if not in_tree:
            env = make_overlay(stage, compiler, scratch, native, env)
            subprocess.run([*cc, '-c', scratch / 'Environment.c', '-o', scratch / 'Environment.o'],
                           check=True, env=env)
            objects = [scratch / 'Import.c', scratch / 'Shell.c', scratch / 'Environment.o']
        subprocess.run([*native, f'--root={src}', '-c', scratch / 'Worker.c', src / 'Worker.lean'],
                       env=env, check=True)
        candidate = scratch / 'worker'
        subprocess.run([*link, '-o', candidate, scratch / 'Worker.c', src / 'io.c', *objects],
                       check=True, env=env)
        verify_worker(stage, candidate, built_here=True)
        if check_assembly:
            tests = compiler.parents[1] / 'leanker/tests'
            subprocess.run([*native, f'--root={tests}', '-c', scratch / 'Test.c',
                            tests / 'ImportAssembly.lean'], check=True, env=env)
            probe = scratch / 'test-assembly'
            assembly = [] if in_tree else [scratch / 'Environment.o']
            subprocess.run([*link, '-o', probe, scratch / 'Test.c', *assembly], check=True, env=env)
            subprocess.run([probe], check=True, env=dict(env, LEAN_PATH='', LEAN_NUM_THREADS='1'))
        candidate.replace(output)
    # Build the native resident C client alongside the worker (contract with CMakeLists.txt & install.py).
    build_client(output.parent / 'client', src=src, env=env)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--stage', type=Path, required=True)
    parser.add_argument('--output', type=Path, required=True)
    parser.add_argument('--in-tree', action='store_true', help='use import hooks in the rebuilt SDK')
    parser.add_argument('--linker-flags', default='', help=argparse.SUPPRESS)
    parser.add_argument('--check-assembly', action='store_true', help='run native prefix-table parity checks')
    args = parser.parse_args()
    build(args.stage.resolve(), args.output.resolve(), args.in_tree, args.check_assembly, args.linker_flags)
