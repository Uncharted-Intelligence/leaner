#!/usr/bin/env python3
"""Compare what separately compiled code relies on between two compilers.

Mathlib's interpreted IR and native bundles were compiled against one version of Lean: the arity, parameter
types and ownership of every function they call, and the layout of every structure they touch. A change to
any of these is not a compile error. It shows up as a crash or a leak at run time, and only for requests
that reach that code. Run this against the preceding version before any compiler change:

    python3 scripts/check-ir-abi.py --base /path/to/base/bin/lean --head compiler/build/release/stage1/bin/lean

Exits nonzero if a declaration present in both differs. New declarations are expected and only counted.
`--internal` names structures that separately compiled code does not touch, after checking that this is so.
A function's reduced-arity version `f._redArg` is no constant, but code compiled in other modules calls it in
place of `f`: it is compared as well, and one the head lacks fails. Other declarations the head lacks are listed.

With `--uses LEAN_PATH`, each compiler also imports `--uses-import` (Mathlib by default) from LEAN_PATH, and the
check compares exactly what that code calls: every declaration of Init, Std, Lean and Lake that the IR of the
other imported modules calls must be in the head with the base's signature, and fit the calls' arguments. A called
specialization `f._at_.g.spec_N` must also be the specialization of the same thing in both, the key under which the
compiler's specialization cache keeps it: one that the head makes for another key has the same name and may have the
same signature, but does something else (B454). With `--stock` as well, the keys are compared with stock Lean's too.

The check also goes the other way. A module that the head compiles for a package copies bodies of the head's own
functions into its code: those it inlines, specializes, or unfolds as instances. The base runs that module's code when
it imports the module, so every declaration that such a body calls must exist in the base, if the base has the function
the body belongs to: one it lacks fails the check, and the base cannot run the module's code (B452). When the base is a
Leaner build, pass `--stock` with stock Lean of the head's version: only the bodies of functions that stock Lean has
count then, as Leaner's own functions are called by no module outside Leaner, which stock Lean could not run (B459).
"""
import argparse
import collections
import os
from pathlib import Path
import re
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
  -- A function's reduced-arity version `f._redArg` is no constant, but the compiler calls it in place of `f` wherever
  -- it calls `f`, in every module.
  let mut seen : NameSet := {}
  for i in [0:env.header.moduleNames.size] do
    for d in IR.declMapExt.getModuleIREntries env i ++ IR.declMapExt.getModuleEntries env i do
      if let .str f "_redArg" := d.name then
        if isPrivateName f || !env.contains f || seen.contains d.name then continue
        seen := seen.insert d.name
        h.putStr s!"ir {d.name}\t{irSignature d}\n"
'''

USES = r'''
import Lean
open Lean

def irSignature (d : IR.Decl) : String :=
  let params := d.params.toList.map fun p => (if p.borrow then "@&" else "own") ++ ":" ++ toString p.ty
  " ".intercalate params ++ " -> " ++ toString d.resultType

/-- The keys under which the compiler's specialization cache keeps each specialization of the imported modules: what
each one was made for. -/
unsafe def specKeys (env : Environment) : Std.HashMap Name (Array String) := Id.run do
  let mut keys : Std.HashMap Name (Array String) := {}
  for i in [0:env.header.moduleNames.size] do
    for (ext, entries) in env.header.moduleData[i]!.entries do
      if toString ext == "_private.Lean.Compiler.LCNF.Specialize.0.Lean.Compiler.LCNF.Specialize.specCacheExt" then
        for e in entries do
          let c : Compiler.LCNF.Specialize.CacheEntry := unsafeCast e
          keys := keys.insert c.declName ((keys.getD c.declName #[]).push ((toString c.key).replace "\n" " "))
  return keys

/-- The declarations `b` calls, each with whether the call is full (`fap`, else a partial application) and its
number of arguments. -/
partial def calls (b : IR.FnBody) (acc : Array (Name × Bool × Nat)) : Array (Name × Bool × Nat) :=
  match b with
  | .vdecl _ _ v b =>
    let acc := match v with
      | .fap f ys => acc.push (f, true, ys.size)
      | .pap f ys => acc.push (f, false, ys.size)
      | _ => acc
    calls b acc
  | .jdecl _ _ v b => calls b (calls v acc)
  | .case _ _ _ alts => alts.foldl (fun acc alt => calls alt.body acc) acc
  | e => if e.isTerminal then acc else calls e.body acc

-- Every declaration of Lean's own packages that the IR of the other imported modules calls: its signature here, or
-- `missing`, and the calls whose number of arguments does not fit it.
#eval show CoreM Unit from do
  let env ← getEnv
  let lean (m : Name) : Bool := [`Init, `Std, `Lean, `Lake].contains m.getRoot
  let h ← IO.FS.Handle.mk ((← IO.getEnv "ABI_OUT").getD "uses.txt") .write
  let mut called : Std.HashMap Name (Array (Bool × Nat × Name)) := {}
  for i in [0:env.header.moduleNames.size] do
    let m := env.header.moduleNames[i]!
    if lean m then continue
    for d in IR.declMapExt.getModuleIREntries env i ++ IR.declMapExt.getModuleEntries env i do
      if let .fdecl (body := b) .. := d then
        for (f, full, n) in calls b #[] do
          let theirs := match env.getModuleIdxFor? f with
            | some j => !lean env.header.moduleNames[j.toNat]!
            | none => (IR.findEnvDecl env f).isSome
          unless theirs do called := called.insert f ((called.getD f #[]).push (full, n, m))
  let keys := unsafe specKeys env
  for (f, uses) in called.toList do
    match IR.findEnvDecl env f with
    | none => h.putStr s!"use {f}\tmissing (called from {uses[0]!.2.2})\n"
    | some d =>
      let bad := uses.filter fun (full, n, _) => if full then n != d.params.size else n >= d.params.size
      let note := if bad.isEmpty then "" else s!" BAD ARITY (called with {bad[0]!.2.1} arguments from {bad[0]!.2.2})"
      h.putStr s!"use {f}\t{irSignature d}{note}\n"
    -- A specialization, or its reduced-arity version: what it was made for, one key per entry of the cache.
    if f.components.contains `_at_ then
      let made := match f with | .str g "_redArg" => g | _ => f
      for key in keys.getD made #[] do
        h.putStr s!"spec {f}\t{key}\n"
'''


COPIES = r'''
import Lean
import Lake
open Lean Compiler LCNF

/-- The declarations that `code` calls. Bodies of the base and mono phases are pure. -/
partial def callees (code : Code pu) (s : NameSet) : NameSet :=
  match code with
  | .let decl k =>
    callees k (match decl.value with
      | .const n .. | .fap n .. | .pap n .. => s.insert n
      | _ => s)
  | .fun decl k _ | .jp decl k => callees k (callees decl.value s)
  | .cases c => c.alts.foldl (fun s alt => callees alt.getCode s) s
  | _ => s

-- Every body of an imported function that a module this `lean` compiles for a package may copy into its own code, as
-- it sees it (`getBaseDecl?`, `getMonoDecl?`), with the declarations the body calls: one line
-- `CALLEE<TAB>PHASE FUNCTION` per call. A body is copied when it is inlined (`@[inline]`, `@[always_inline]`,
-- `@[inline_if_reduce]`, or small), specialized, or unfolded as an instance at a projection. Lake compiles a package's
-- module with the package's id, which is what makes Leaner's `lean` keep to declarations stock Lean has (B458).
#eval show CoreM Unit from do
  modifyEnv (·.setModulePackage (some "check-ir-abi"))
  let env ← getEnv
  let h ← IO.FS.Handle.mk ((← IO.getEnv "ABI_OUT").getD "copies.txt") .write
  for i in [0:env.header.moduleNames.size] do
    let specs := (specExtension.getModuleEntries env i).foldl (fun s e => s.insert e.declName) ({} : NameSet)
    for (phase, ext, get?) in [("base", baseExt, getBaseDecl?), ("mono", monoExt, getMonoDecl?)] do
      for entry in ext.getModuleEntries env i do
        let some d ← get? entry.name | continue
        let .code c := d.value | continue
        let inlined := (!d.recursive || d.inlineIfReduceAttr) &&
          (d.alwaysInlineAttr || d.inlineAttr || d.inlineIfReduceAttr || (!d.noinlineAttr && c.sizeLe 1))
        unless inlined || specs.contains d.name || Meta.isInstanceCore env d.name do continue
        for n in (callees c {}).toList do
          h.putStr s!"{n}\t{phase} {d.name}\n"
'''

KNOWN = r'''
import Lean
import Lake
open Lean Compiler LCNF

-- Which of the names listed in ABI_IN, one per line, this `lean` has: as a constant, an IR declaration or an LCNF
-- declaration. One line per name it has.
#eval show CoreM Unit from do
  let env ← getEnv
  let wanted := (← IO.FS.lines ((← IO.getEnv "ABI_IN").getD "names.txt")).foldl (·.insert ·) ({} : Std.HashSet String)
  let h ← IO.FS.Handle.mk ((← IO.getEnv "ABI_OUT").getD "known.txt") .write
  let mut found : Std.HashSet String := {}
  for (n, _) in env.constants.map₁.toList do
    let s := toString n
    if wanted.contains s then found := found.insert s
  for i in [0:env.header.moduleNames.size] do
    for d in IR.declMapExt.getModuleIREntries env i ++ IR.declMapExt.getModuleEntries env i do
      let s := toString d.name
      if wanted.contains s then found := found.insert s
    for d in baseExt.getModuleEntries env i ++ monoExt.getModuleEntries env i do
      let s := toString d.name
      if wanted.contains s then found := found.insert s
  for s in found do
    h.putStr s!"{s}\n"
'''


def run_lean(lean, source, out, extra_env=None):
    env = {k: v for k, v in os.environ.items() if k not in ('LEAN_PATH', 'LEAN_SYSROOT')}
    env['ABI_OUT'] = str(out)
    env.update(extra_env or {})
    run = subprocess.run([lean, str(source)], env=env, capture_output=True, text=True)
    if run.returncode != 0:
        raise SystemExit(f'{lean} failed:\n{run.stdout}{run.stderr}')
    # Lines end with a newline only: a key's string literals can hold a carriage return, or another separator that
    # `splitlines` or text mode would split at.
    return [line for line in out.read_bytes().decode('utf-8').split('\n') if line]


def copies(lean, scratch):
    """(callee, site) for every call in a body of `lean`'s own functions that a module it compiles may copy."""
    source = Path(scratch) / 'copies.lean'
    source.write_text(COPIES)
    return [tuple(line.split('\t', 1)) for line in run_lean(lean, source, Path(scratch) / 'copies.txt')]


def known(lean, names, scratch):
    """The names among `names` that `lean` has."""
    source = Path(scratch) / 'known.lean'
    source.write_text(KNOWN)
    listed = Path(scratch) / 'names.txt'
    listed.write_text(''.join(f'{n}\n' for n in sorted(names)))
    return set(run_lean(lean, source, Path(scratch) / 'known.txt', {'ABI_IN': str(listed)}))


# A name component that the compiler made (`_private`, `_lam_0`, `spec_2`, `match_1`, ...): no module names it.
MADE = re.compile(r'^_|^(spec|match|proof|unsafe|eq|lam|closed|elam|jp)_[0-9]+$')


def nameable(name):
    """Whether the source of another module can name `name`: not private, and made by no compiler pass."""
    return not any(MADE.match(c) for c in name.split('.'))


def uncallable(calls, has, roots=None):
    """The calls (callee, `PHASE FUNCTION`) that a module may come to copy but whose callee `has` lacks.

    `calls` lists the calls in every body a module may copy. A module copies the body of a function it names, which
    `roots` (by default `has`) has as well, then the bodies of the functions that the copied code calls, as far as those
    may be copied: at the phase of the body that calls them, and, from a base body, at the mono phase too, where the
    copied code is compiled further."""
    roots = has if roots is None else roots
    callees = collections.defaultdict(set)
    for callee, site in calls:
        callees[tuple(site.split(' ', 1))].add(callee)
    queue = collections.deque(site for site in callees if site[1] in roots and nameable(site[1]))
    seen = set(queue)
    lacking = set()
    while queue:
        phase, function = queue.popleft()
        for callee in callees[(phase, function)]:
            if callee not in has:
                lacking.add((callee, f'{phase} {function}'))
                continue
            for next_phase in ('base', 'mono') if phase == 'base' else ('mono',):
                site = (next_phase, callee)
                if site in callees and site not in seen:
                    seen.add(site)
                    queue.append(site)
    return sorted(lacking)


def dump(lean, source, out, lean_path=None):
    lines = run_lean(lean, source, out, {'LEAN_PATH': lean_path} if lean_path else None)
    # The specialization keys that `USES` adds are read by `uses_dump`.
    return dict(line.split('\t', 1) for line in lines if not line.startswith('spec '))


# A numbered name in a specialization's key, such as the local variable `_x.12`.
NUMBERED = re.compile(r"\b([A-Za-z_][\w']*)\.\d+\b")


def renumbered(key):
    """`key` with its numbered names numbered by first appearance (`_x.12` is `_x.#1` if it comes first): each compiler
    numbers its local variables on its own."""
    seen = {}
    return NUMBERED.sub(lambda m: f'{m.group(1)}.#{seen.setdefault(m.group(0), len(seen) + 1)}', key)


def uses_dump(lean, source, out, lean_path):
    """What the imported packages call (`use NAME` to its signature), and for each specialization among it, the keys
    that it is kept under, renumbered."""
    calls, keys = {}, collections.defaultdict(set)
    for line in run_lean(lean, source, out, {'LEAN_PATH': lean_path}):
        kind_name, value = line.split('\t', 1)
        if kind_name.startswith('spec '):
            keys[kind_name[len('spec '):]].add(renumbered(value))
        else:
            calls[kind_name] = value
    return calls, keys


def other_keys(theirs, head):
    """The called specializations that `head` keeps under other keys than `theirs` does."""
    return sorted(name for name in theirs.keys() | head.keys() if theirs.get(name, set()) != head.get(name, set()))


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('--base', required=True, help='the preceding compiler')
    parser.add_argument('--head', required=True, help='the compiler under test')
    parser.add_argument('--internal', action='append', default=[], help='a constructor whose layout may change')
    parser.add_argument('--uses', metavar='LEAN_PATH',
                        help='also import --uses-import from LEAN_PATH with each compiler, and compare the signature of '
                             'every declaration of Init, Std, Lean and Lake that the IR of the other modules calls')
    parser.add_argument('--uses-import', default='Mathlib', help='the module --uses imports (default: Mathlib)')
    parser.add_argument('--stock', metavar='LEAN',
                        help="stock Lean of the head's version, when the base is a Leaner build: the bodies that a "
                             "module may copy count only for the functions stock Lean has too")
    args = parser.parse_args()
    with tempfile.TemporaryDirectory() as scratch:
        source = Path(scratch) / 'dump.lean'
        source.write_text(DUMP)
        base = dump(args.base, source, Path(scratch) / 'base.txt')
        head = dump(args.head, source, Path(scratch) / 'head.txt')
        if args.uses:
            uses = Path(scratch) / 'uses.lean'
            uses.write_text(USES.replace('import Lean\n', f'import Lean\nimport {args.uses_import}\n', 1))
            base_uses, base_keys = uses_dump(args.base, uses, Path(scratch) / 'base-uses.txt', args.uses)
            head_uses, head_keys = uses_dump(args.head, uses, Path(scratch) / 'head-uses.txt', args.uses)
            stock_keys = uses_dump(args.stock, uses, Path(scratch) / 'stock-uses.txt', args.uses)[1] if args.stock else None
        calls = copies(args.head, scratch)
        names = {n for callee, site in calls for n in (callee, site.split(' ', 1)[1])}
        has = known(args.base, names, scratch)
        roots = has & known(args.stock, names, scratch) if args.stock else has
    internal = {f'ctor {name}' for name in args.internal}
    changed = sorted(k for k in base.keys() & head.keys() if base[k] != head[k] and k not in internal)
    # Other modules call a function's `_redArg` wherever they call the function: it may not go.
    gone = sorted(k for k in base.keys() - head.keys() if k.startswith('ir ') and k.endswith('._redArg'))
    print(f'{len(base.keys() & head.keys())} declarations in both, {len(head.keys() - base.keys())} new, '
          f'{len(base.keys() - head.keys())} removed ({len(gone)} reduced-arity versions), {len(changed)} changed')
    for key in sorted(base.keys() - head.keys()):
        print(f'removed: {key}')
    for key in changed:
        print(f'{key}\n  base {base[key]}\n  head {head[key]}')
    broken = []
    if args.uses:
        broken = sorted(k for k in base_uses.keys() | head_uses.keys()
                        if base_uses.get(k) != head_uses.get(k) or 'missing' in head_uses.get(k, 'missing')
                        or 'BAD ARITY' in head_uses.get(k, ''))
        print(f'{len(head_uses)} declarations called by the IR of {args.uses_import} and what it imports, '
              f'{len(broken)} missing or changed')
        for key in broken:
            print(f'{key}\n  base {base_uses.get(key, "missing")}\n  head {head_uses.get(key, "missing")}')
        # A specialization of the same name made for something else does something else (B454).
        for label, theirs in (('base', base_keys), ('stock', stock_keys)):
            if theirs is None:
                continue
            other = other_keys(theirs, head_keys)
            called = sum('._at_.' in key for key in head_uses)
            print(f'{called} specializations among them, {len(theirs.keys() | head_keys.keys())} of them in the '
                  f'compilers\' caches, {len(other)} kept under other keys in the head than in the {label}')
            for name in other:
                print(f'spec {name}')
                for key in sorted(theirs.get(name, set())):
                    print(f'  {label} {key[:400]}')
                for key in sorted(head_keys.get(name, set())):
                    print(f'  head {key[:400]}')
            broken += [f'spec {name}' for name in other]
    lacking = uncallable(calls, has, roots)
    print(f'{len(calls)} calls in bodies that a module compiled by the head may copy, '
          f'{len({c for c, _ in lacking})} declarations among them that the base lacks')
    for callee, site in lacking[:50]:
        print(f'base lacks: {callee}  (called by the {site} body)')
    sys.exit(1 if changed or gone or broken or lacking else 0)


if __name__ == '__main__':
    main()
