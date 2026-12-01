#!/usr/bin/env python3
"""Compare what separately compiled code relies on between two compilers.

Mathlib's interpreted IR and native bundles were compiled against one version of Lean: the arity, parameter
types and ownership of every function they call, and the layout of every structure they touch. A change to
any of these is not a compile error. It shows up as a crash or a leak at run time, and only for requests
that reach that code. Run this against the preceding version before any compiler change:

    python3 scripts/check-ir-abi.py --base /path/to/base/bin/lean --head compiler/build/release/stage1/bin/lean

Exits nonzero if a declaration present in both differs. New declarations are expected and only counted.
`--internal` names structures that separately compiled code does not touch, after checking that this is so.
"""
import argparse
import os
from pathlib import Path
import subprocess
import sys
import tempfile

DUMP = r'''
import Lean
open Lean

def irSignature (d : IR.Decl) : String :=
  let params := d.params.toList.map fun p => (if p.borrow then "@&" else "own") ++ ":" ++ toString p.ty
  " ".intercalate params ++ " -> " ++ toString d.resultType

#eval show CoreM Unit from do
  let env ← getEnv
  let h ← IO.FS.Handle.mk ((← IO.getEnv "ABI_OUT").getD "abi.txt") .write
  for (n, info) in env.constants.map₁.toList do
    if isPrivateName n then continue
    if let some d := IR.findEnvDecl env n then
      h.putStr s!"ir {n}\t{irSignature d}\n"
    if let .ctorInfo c := info then
      h.putStr s!"ctor {n}\t{c.numFields} {hash c.type}\n"
'''


def dump(lean, source, out):
    env = {k: v for k, v in os.environ.items() if k not in ('LEAN_PATH', 'LEAN_SYSROOT')}
    env['ABI_OUT'] = str(out)
    run = subprocess.run([lean, str(source)], env=env, capture_output=True, text=True)
    if run.returncode != 0:
        raise SystemExit(f'{lean} failed:\n{run.stdout}{run.stderr}')
    return dict(line.rstrip('\n').split('\t', 1) for line in out.read_text().splitlines())


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('--base', required=True, help='the preceding compiler')
    parser.add_argument('--head', required=True, help='the compiler under test')
    parser.add_argument('--internal', action='append', default=[], help='a constructor whose layout may change')
    args = parser.parse_args()
    with tempfile.TemporaryDirectory() as scratch:
        source = Path(scratch) / 'dump.lean'
        source.write_text(DUMP)
        base = dump(args.base, source, Path(scratch) / 'base.txt')
        head = dump(args.head, source, Path(scratch) / 'head.txt')
    internal = {f'ctor {name}' for name in args.internal}
    changed = sorted(k for k in base.keys() & head.keys() if base[k] != head[k] and k not in internal)
    print(f'{len(base.keys() & head.keys())} declarations in both, {len(head.keys() - base.keys())} new, '
          f'{len(base.keys() - head.keys())} removed, {len(changed)} changed')
    for key in sorted(base.keys() - head.keys()):
        print(f'removed: {key}')
    for key in changed:
        print(f'{key}\n  base {base[key]}\n  head {head[key]}')
    sys.exit(1 if changed else 0)


if __name__ == '__main__':
    main()
