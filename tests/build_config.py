#!/usr/bin/env python3
"""Check that a build directory compiled all of Lean's generated C with its current configuration."""
import argparse
import hashlib
import re
import subprocess
from pathlib import Path


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def built_commit(lean, stage):
    """The commit an in-tree build (scripts/build.sh: CHECKOUT/compiler/build/release/stage1) gives as its githash, which
    docs/building.md says is the commit of the tree that was built; None for other builds (build-version.sh's give the
    upstream tag's) and for a tree that is no git checkout."""
    compiler = stage.parent.parent.parent
    if compiler.name != 'compiler' or not (compiler.parent / '.git').exists():
        return None
    githash = subprocess.run([str(lean), '--githash'], capture_output=True, text=True, check=True).stdout.strip()
    # In a git worktree with a detached HEAD, CMake's GetGitRevisionDescription read the main checkout's HEAD file,
    # so the build named no commit: "ref: refs/heads/main" (B672).
    assert re.fullmatch(r'[0-9a-f]{40}', githash), f'`lean --githash` gives {githash!r}, which is no commit'
    kind = subprocess.run(['git', '-C', str(compiler.parent), 'cat-file', '-t', githash],
                          capture_output=True, text=True).stdout.strip()
    assert kind == 'commit', f'`lean --githash` gives {githash}, which is no commit of {compiler.parent}'
    return githash


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('lean')
    lean = Path(parser.parse_args().lean).resolve()
    stage = lean.parent.parent
    make = stage / 'stdlib.make'
    if not make.is_file():
        print(f'SKIP: {stage} is not a build directory (no stdlib.make)')
        return
    # The objects of the generated C are made by rules that see the C file and `lean.h` only, not `LEANC_OPTS` (a
    # profile-guided optimization profile's flags) or `leanc.sh`, which CMake writes again only when they change. A
    # build that changed its profile kept the objects of every unchanged module, compiled the old way (B645): no
    # object may be older than the configuration, and the configuration records the hashes it marked the C with.
    temp = stage / 'lib' / 'temp'
    configs = [make] + [f for f in (stage / 'leanc.sh',) if f.is_file()]
    configured = max(f.stat().st_mtime for f in configs)
    objects = list(temp.rglob('*.o.export'))
    assert objects, f'no objects under {temp}'
    stale = sorted(str(o.relative_to(temp)) for o in objects if o.stat().st_mtime < configured)
    assert not stale, (f'{len(stale)} of {len(objects)} objects were compiled before stdlib.make or leanc.sh last '
                       f'changed, e.g. {", ".join(stale[:3])}')
    stamp = temp / '.leanc-config'
    assert stamp.is_file(), f'{stamp} is missing: the build does not record how it compiled its generated C'
    assert stamp.read_text() == ' '.join(digest(f) for f in configs), \
        f'{stamp} does not hold the hashes of stdlib.make and leanc.sh'
    commit = built_commit(lean, stage)
    print(f'PASS: the {len(objects)} objects of the generated C were compiled with the current configuration'
          + (f'; the build names its commit {commit[:12]}' if commit else ''))


if __name__ == '__main__':
    main()
