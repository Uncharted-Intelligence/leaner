#!/usr/bin/env python3
"""Build the opt-in hot tactic bundle without modifying any dependency build.

Pass this fork's --lean and a fresh --output directory with LEAN_PATH pointing
at matching dependencies. Requires their existing generated C/olean/IR.
Lean 4.35.0 only.
"""
import argparse
import concurrent.futures
import hashlib
import json
import os
from pathlib import Path
import platform
import re
import shutil
import subprocess
import sys
import time

ROOTS = ['Mathlib.Tactic.Linarith.Frontend', 'Mathlib.Tactic.Ring.Basic', 'Aesop']
CORE_PLUS_ROOTS = ROOTS + [
    'Mathlib.Tactic.Positivity.Basic', 'Mathlib.Tactic.Positivity.Finset', 'Mathlib.Tactic.FieldSimp',
    'Mathlib.Tactic.Ring.RingNF', 'Mathlib.Tactic.IntervalCases', 'Mathlib.Tactic.NormNum.Pow',
    'Mathlib.Tactic.NormNum.DivMod', 'Mathlib.Tactic.NormNum.GCD', 'Mathlib.Tactic.NormNum.Prime',
    'Mathlib.Tactic.Bound',
]
PRESETS = {
    'core': ROOTS,
    # The core roots and the tactics LLM-written proofs also lean on, which the core closure leaves to the
    # interpreter: positivity, field_simp, ring_nf, interval_cases, bound and more of norm_num's extensions.
    'core-plus': CORE_PLUS_ROOTS,
    # Hot Mathlib decision procedures beyond core-plus: fun_prop, continuity, measurability, gcongr,
    # abel, group, noncomm_ring, zify/qify/rify, push/push_neg, linear_combination, finiteness, and
    # extended norm_num plugins.
    'tactics': CORE_PLUS_ROOTS + [
        'Mathlib.Tactic.FunProp', 'Mathlib.Tactic.Continuity', 'Mathlib.Tactic.Measurability',
        'Mathlib.Tactic.GCongr', 'Mathlib.Tactic.Abel', 'Mathlib.Tactic.Group',
        'Mathlib.Tactic.NoncommRing', 'Mathlib.Tactic.Zify', 'Mathlib.Tactic.Qify',
        'Mathlib.Tactic.Rify', 'Mathlib.Tactic.Push', 'Mathlib.Tactic.LinearCombination',
        'Mathlib.Tactic.Finiteness', 'Mathlib.Tactic.NormNum.BigOperators',
        'Mathlib.Tactic.NormNum.Inv', 'Mathlib.Tactic.NormNum.OfScientific',
        'Mathlib.Tactic.NormNum.ModEq', 'Mathlib.Tactic.NormNum.NatFactorial',
        'Mathlib.Tactic.NormNum.Abs', 'Mathlib.Tactic.NormNum.Parity',
        'Mathlib.Tactic.NormNum.IsCoprime', 'Mathlib.Tactic.NormNum.NatSqrt',
        'Mathlib.Tactic.NormNum.RealSqrt',
    ],
    # The aggregate imports every Mathlib tactic and its registered simprocs;
    # dependency traversal below includes their generated native code as well.
    'mathlib': ['Mathlib.Tactic', 'Aesop'],
}


# The compiled modules build their terms through these constructors and helpers of Lean. The runtime's
# replacements return the object built last from the same parts, if the thread still has it.
SHARED_TERMS = ['-D' + old + '=lean_turbo_shared_' + new for old, new in dict(
    l_Lean_Expr_app___override='app', l_Lean_Expr_const___override='const', l_Lean_mkConst='const',
    l_Lean_mkAppB='app2', l_Lean_mkApp3='app3', l_Lean_mkApp4='app4',
    l_Lean_mkApp5='app5', l_Lean_mkApp6='app6', l_Lean_mkAppN='app_n',
    l_Lean_Expr_lit___override='lit', l_Lean_mkRawNatLit='raw_nat_lit',
    l_Lean_Expr_lam___override='lam', l_Lean_Expr_forallE___override='forall').items()]


def digest(path):
    result = hashlib.sha256()
    with Path(path).open('rb') as stream:
        while block := stream.read(1024 * 1024):
            result.update(block)
    return result.hexdigest()


def build_digest(lean):
    """A digest of the Lean build that `lean` belongs to: `lean` itself, a launcher that is the same in every Leaner
    build of a release, and the runtime and core libraries beside it (`lib/lean`), whose code a module's generated C
    copies where it specializes it. A digest of `lean` alone let an overlay made by one build be compiled into a
    native bundle by another (B618)."""
    lean = Path(lean).resolve()
    lib = lean.parent.parent / 'lib' / 'lean'
    result = hashlib.sha256(f'lean {digest(lean)}\n'.encode())
    for path in sorted(lib.iterdir()) if lib.is_dir() else []:
        if path.name.startswith(('libleanshared', 'libInit_shared')) and path.suffix in ('.dylib', '.so'):
            result.update(f'{path.name} {digest(path)}\n'.encode())
    return result.hexdigest()


def generated_module(path):
    with path.open() as stream:
        head = [stream.readline() for _ in range(3)]
    if not head[1].startswith('// Module: '):
        raise ValueError('missing generated C module header: ' + str(path))
    return head[1].strip()[11:], re.findall(r'\bimport (?:all )?([\w.]+)', head[2])


def initializers(path):
    return re.findall(r'LEAN_EXPORT lean_object\* ((?:runtime_|meta_)?initialize_\w+)\(uint8_t builtin\)',
                      path.read_text())


def read_overlay(directory, lean, search_path):
    """Bind generated C to the artifacts selected by Lean's package-root lookup."""
    manifest_path = directory / 'native.json'
    manifest = json.loads(manifest_path.read_text())
    if manifest.get('format') != 'leaner-native-overlay/v2':
        raise ValueError('unsupported native overlay format (v2 records the Lean build that made it): build the '
                         'overlay again')
    if manifest.get('lean_build_sha256') != build_digest(lean):
        raise ValueError('overlay compiler differs from the native bundle compiler: another Lean build made it')
    pins = {str(manifest_path): digest(manifest_path), str(lean): digest(lean)}
    sources = {}
    for name, record in manifest['modules'].items():
        stem = Path(*name.split('.'))
        required = str(stem.with_suffix('.olean'))
        if required not in record['artifacts']:
            raise ValueError('overlay must record its olean: ' + name)
        source = directory / record['c']
        if digest(source) != record['sha256']:
            raise ValueError('overlay generated C changed: ' + name)
        module, imports = generated_module(source)
        if module != name:
            raise ValueError('overlay C module differs: ' + name)
        package = name.split('.')[0]
        # Lean.Util.Path.findWithExt selects the first package, even if the
        # particular module is absent there. Do not fall through to a later root.
        active = next((root for root in search_path if (root / package).is_dir() or
                       (root / (package + '.olean')).exists()), None)
        if active is None:
            raise ValueError('overlay module is not active: ' + name)
        suffixes = ['.olean', '.olean.private', '.olean.server', '.ir', '.ir.sig', '.ilean']
        expected = {str(stem) + suffix for suffix in suffixes
                    if (directory / 'lean' / (str(stem) + suffix)).is_file()}
        if set(record['artifacts']) != expected:
            raise ValueError('overlay artifact inventory differs: ' + name)
        for relative, sha in record['artifacts'].items():
            for path in (directory / 'lean' / relative, active / relative):
                if not path.is_file() or digest(path) != sha:
                    raise ValueError('overlay differs from its active artifact: ' + str(path))
                pins[str(path)] = sha
        for suffix in suffixes:
            relative = str(stem) + suffix
            if relative not in expected and (active / relative).exists():
                raise ValueError('unrecorded active overlay artifact: ' + relative)
        pins[str(source)] = record['sha256']
        sources[name] = source, imports
    if not sources:
        raise ValueError('native overlay has no modules')
    return sources, pins


def profile_flags(args) -> list[str]:
    """IR-level instrumentation or its use, as `build-pgo.py` does for the compiler; the counters per call site
    are raised for the closures' indirect calls."""
    if args.profile_generate and args.profile_use:
        raise SystemExit('--profile-generate and --profile-use exclude each other')
    if args.profile_generate:
        return [f'-fprofile-generate={args.profile_generate.resolve()}', '-mllvm', '-vp-counters-per-site=8']
    if args.profile_use:
        return [f'-fprofile-use={args.profile_use.resolve()}']
    return []


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output', required=True, type=Path)
    parser.add_argument('--lean', required=True, type=Path)
    selection = parser.add_mutually_exclusive_group()
    selection.add_argument('--preset', choices=PRESETS, default='core',
                           help='core: linarith, ring and Aesop (default); '
                                'core-plus: core + positivity/field_simp/ring_nf/bound/norm_num; '
                                'tactics: core-plus + fun_prop/continuity/measurability/gcongr/abel/group/push/zify/etc.; '
                                'mathlib: all Mathlib tactics and simprocs')
    selection.add_argument('--root', action='append', dest='roots',
                           help='custom root module; repeat to include several roots')
    parser.add_argument('--ir-dir', action='append', type=Path, default=[])
    parser.add_argument('--overlay', action='append', type=Path, default=[],
                        help='Use generated C bound to this overlay\'s active artifacts (native.json)')
    parser.add_argument('--jobs', type=int, default=2, choices=range(1, 257))
    parser.add_argument('--linker', help='C linker driver (default: /usr/bin/clang on macOS, cc on Linux)')
    parser.add_argument('--no-shared-terms', action='store_true',
                        help='Build every application and constant anew, as the modules were written')
    parser.add_argument('--profile-generate', type=Path, metavar='DIR',
                        help='instrument the bundle; a run then writes .profraw files under DIR (LLVM_PROFILE_FILE)')
    parser.add_argument('--profile-use', type=Path, metavar='PROFDATA',
                        help='compile the bundle with this merged profile')
    parser.add_argument('--lto', action='store_true',
                        help='Compile and link the bundle with ThinLTO (the linker must support it: clang on macOS, lld on Linux)')
    args = parser.parse_args()
    if sys.platform not in ('darwin', 'linux'):
        parser.error('only macOS and Linux are supported')
    lean = args.lean.resolve()
    leanc = lean.with_name('leanc')
    os.environ['PATH'] = str(lean.parent) + os.pathsep + os.environ['PATH']
    roots = list(dict.fromkeys(args.roots or PRESETS[args.preset]))
    version = subprocess.check_output([str(lean), '--version'], text=True).strip()
    if not version.startswith('Lean (version 4.35.0,'):
        parser.error('requires this fork of Lean 4.35.0; found ' + version)
    out = args.output.resolve()
    if out.exists():
        parser.error('output already exists; use a fresh directory (never overwrite a loaded library)')
    # LEAN_PATH is populated by lake env and includes the real dependency builds.
    irs = {Path(p).resolve().parent.parent / 'ir' for p in os.environ.get('LEAN_PATH', '').split(os.pathsep) if p}
    irs.update(p.resolve() for p in args.ir_dir)
    # In a compiler source build Lake also has generated C here.
    irs.add(lean.parent.parent / "lib" / "temp")
    index = {}
    for ir in sorted(irs):
        if not ir.is_dir():
            continue
        for path in ir.rglob('*.c'):
            try:
                name, imports = generated_module(path)
                index[name] = path, imports
            except ValueError:
                continue
    search_path = [Path(p) for p in os.environ.get('LEAN_PATH', '').split(os.pathsep) if p]
    search_path.append(Path(os.environ.get('LEAN_SYSROOT', lean.parent.parent)) / 'lib/lean')
    overlay_pins, overridden = {}, set()
    directories = [root.parent for root in search_path if (root.parent / 'native.json').is_file()]
    directories = list(dict.fromkeys(path.resolve() for path in directories + args.overlay))
    for directory in directories:
        try:
            replacements, pins = read_overlay(directory.resolve(), lean, search_path)
            if overridden.intersection(replacements):
                raise ValueError('multiple overlays replace the same module')
            for name, (source, _) in replacements.items():
                if name in index and initializers(source) != initializers(index[name][0]):
                    raise ValueError('overlay initializer ABI differs from cached module: ' + name)
        except (OSError, ValueError, KeyError) as error:
            parser.error(str(error))
        overridden.update(replacements)
        index.update(replacements)
        overlay_pins.update(pins)
    todo, seen = list(roots), set()
    while todo:
        name = todo.pop()
        if name in seen or name.split('.')[0] in ('Lean', 'Init', 'Std'):
            continue
        if name not in index:
            parser.error('missing generated C for ' + name + '; build your pinned dependencies first')
        seen.add(name)
        todo.extend(index[name][1])
    sources = {name: index[name][0] for name in sorted(seen)}
    source_pins = {str(path): digest(path) for path in sources.values()}
    flags = ['-O3', '-fPIC', '-DLEAN_EXPORTING'] + (['-flto=thin'] if args.lto else []) + ([] if args.no_shared_terms else SHARED_TERMS)
    flags += profile_flags(args)
    out.mkdir(parents=True)
    objects_dir = out / 'objects'
    objects_dir.mkdir()
    (out / 'sources.json').write_text(json.dumps({n: str(p) for n, p in sources.items()}, indent=2) + '\n')
    (out / 'source-fingerprints.json').write_text(json.dumps(dict(
        sources=source_pins, overlays=overlay_pins), indent=2) + '\n')
    (out / 'modules.json').write_text(json.dumps(sorted(seen)) + '\n')
    (out / 'build.json').write_text(json.dumps(dict(lean=version, roots=roots,
        preset=None if args.roots else args.preset,
        platform=sys.platform, jobs=args.jobs, flags=flags), indent=2) + '\n')
    started = time.monotonic()
    print('Compiling', len(sources), 'modules into', out, flush=True)

    def compile_one(item):
        name, source = item
        obj = objects_dir / (name + '.o')
        process = subprocess.run([str(leanc), *flags, '-c', str(source), '-o', str(obj)],
                                 capture_output=True, text=True)
        (objects_dir / (name + '.log')).write_text(process.stdout + process.stderr)
        if process.returncode:
            raise RuntimeError(name + ': ' + process.stderr[-2000:])
        return obj

    # Compile at most --jobs C files, with no Lake builds or writes to dependencies.
    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as pool:
        objects = []
        for i, obj in enumerate(pool.map(compile_one, sources.items()), 1):
            objects.append(str(obj))
            if i % 50 == 0:
                print('Compiled', i, '/', len(sources), 'in', round(time.monotonic() - started, 1), 's', flush=True)
    inits = []
    for root in roots:
        matches = [name for name in initializers(sources[root]) if name.startswith('initialize_')]
        if not matches:
            raise RuntimeError('unrecognized initializer ABI in ' + root)
        inits.append(matches[-1])
    wrapper = '#include <lean/lean.h>\n' + ''.join('lean_object* %s(uint8_t);\n' % f for f in inits)
    wrapper += 'LEAN_EXPORT lean_object* initialize_LeanTurboNative(uint8_t builtin) { lean_object* r;\n'
    for f in inits:
        wrapper += 'r = %s(builtin); if (lean_io_result_is_error(r)) return r; lean_dec_ref(r);\n' % f
    wrapper += 'return lean_io_result_mk_ok(lean_box(0)); }\n'
    source = out / 'LeanTurboNative.c'
    source.write_text(wrapper)
    objects.append(str(compile_one(('LeanTurboNative', source))))
    # supportInterpreter exports the executable's Lean runtime. Do not link a
    # second runtime through leanc's executable-linking defaults.
    if sys.platform == 'darwin':
        library = out / 'libLeanTurboNative.dylib'
        link = [args.linker or '/usr/bin/clang', '-dynamiclib', '-undefined', 'dynamic_lookup']
    else:
        library = out / 'libLeanTurboNative.so'
        link = [args.linker or shutil.which('cc') or 'cc', '-shared']
        if platform.machine() not in ('x86_64', 'aarch64'):
            print('NOTE: run native-bundle parity tests before use.', flush=True)
    if args.lto:
        link += ['-flto=thin'] + ([] if sys.platform == 'darwin' else ['-fuse-ld=lld'])
    if args.profile_generate:
        link += [f'-fprofile-generate={args.profile_generate.resolve()}']
    process = subprocess.run(link + ['-o', str(library)] + objects, capture_output=True, text=True)
    (out / 'link.log').write_text(process.stdout + process.stderr)
    if process.returncode:
        raise RuntimeError(process.stderr[-5000:])
    if any(digest(path) != sha for path, sha in (source_pins | overlay_pins).items()):
        raise RuntimeError('Native source or overlay artifacts changed during the build')
    # Emit the manifest last: a failed/incomplete build cannot pass validation.
    subprocess.run([str(lean), '--run', str(Path(__file__).with_name('native_manifest.lean')),
                    str(out), str(out / 'modules.json')], check=True)
    print('Built', library, 'in', round(time.monotonic() - started, 1), 's', flush=True)
    print('Use --native-tactics', out, flush=True)


if __name__ == '__main__':
    main()
