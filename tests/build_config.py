#!/usr/bin/env python3
"""Check that a build directory compiled all of Lean's generated C with its current configuration."""
import argparse
import hashlib
from pathlib import Path


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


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
    print(f'PASS: the {len(objects)} objects of the generated C were compiled with the current configuration')


if __name__ == '__main__':
    main()
