#!/usr/bin/env python3
"""An active overlay must execute its replacement C, not the original cached tactic."""
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def build_digest(lean):
    """What a native overlay of format v2 records of the Lean build that made it: `lean` and the runtime and core
    libraries beside it."""
    lean = Path(lean).resolve()
    lib = lean.parent.parent / 'lib' / 'lean'
    result = hashlib.sha256(f'lean {digest(lean)}\n'.encode())
    for path in sorted(lib.iterdir()) if lib.is_dir() else []:
        if path.name.startswith(('libleanshared', 'libInit_shared')) and path.suffix in ('.dylib', '.so'):
            result.update(f'{path.name} {digest(path)}\n'.encode())
    return result.hexdigest()


def main():
    lean = Path(sys.argv[1]).resolve()
    tool = Path(__file__).resolve().parents[1]
    with tempfile.TemporaryDirectory(prefix='turbo-native-overlay-') as directory:
        root = Path(directory)
        # Native bundles are built for Lean 4.35.0 only: on another version the builder refuses and writes nothing.
        version = subprocess.run([str(lean), '--version'], capture_output=True, text=True, timeout=30).stdout
        if not version.startswith('Lean (version 4.35.0,'):
            refused = subprocess.run([sys.executable, str(tool / 'scripts/build-native-tactics.py'), '--lean', str(lean),
                                      '--root', 'TurboOverlayRoot', '--ir-dir', str(root), '--output', str(root / 'bundle')],
                                     capture_output=True, text=True, timeout=120)
            assert refused.returncode != 0 and 'requires this fork of Lean 4.35.0' in refused.stderr, refused.stderr
            assert not (root / 'bundle').exists()
            print(f"PASS: native overlays need Lean 4.35.0; the builder refuses {version.split(',')[0]}) and writes nothing")
            return
        original, overlay = root / 'original', root / 'overlay'
        original.mkdir()
        (overlay / 'lean').mkdir(parents=True)
        (overlay / 'ir').mkdir()
        env = dict(os.environ, LEAN_PATH=str(original), LEAN_NUM_THREADS='1',
                   LEAN_SYSROOT=str(lean.parent.parent),
                   PATH=str(lean.parent) + os.pathsep + os.environ['PATH'])

        def run(command, **kwargs):
            result = subprocess.run(list(map(str, command)), env=env, capture_output=True,
                                    text=True, timeout=120, **kwargs)
            assert result.returncode == 0, result.stdout + result.stderr
            return result

        source = original / 'TurboOverlayFixture.lean'
        setup = root / 'setup.json'
        setup.write_text(json.dumps(dict(name='TurboOverlayFixture', package='fixture',
            isModule=False, importArts={}, dynlibs=[], plugins=[], options={})))
        prefix = ('import Lean.Elab.Tactic\n'
                  '/-! Check replacement tactic execution through a native overlay. -/\n'
                  'open Lean Elab Tactic\n'
                  'elab "overlay_finish" : tactic => ')
        source.write_text(prefix + 'throwError "original code must not run"\n')
        run([lean, '-j1', '--setup', setup, '-o', source.with_suffix('.olean'), '-c', source.with_suffix('.c'), source], cwd=original)
        caller = original / 'TurboOverlayRoot.lean'
        caller.write_text('import TurboOverlayFixture\n/-! Import the package-qualified tactic initializer. -/\n')
        run([lean, '-j1', '-o', caller.with_suffix('.olean'), '-c', caller.with_suffix('.c'), caller], cwd=original)
        replacement = overlay / source.name
        replacement.write_text(prefix + 'do evalTactic (← `(tactic| exact True.intro))\n')
        compiled = overlay / 'lean/TurboOverlayFixture.olean'
        c = overlay / 'ir/TurboOverlayFixture.c'
        run([lean, '-j1', '--setup', setup, '-o', compiled, '-c', c, replacement], cwd=overlay)
        artifacts = {p.name: digest(p) for p in (overlay / 'lean').iterdir() if p.is_file()}
        (overlay / 'native.json').write_text(json.dumps(dict(
            format='leaner-native-overlay/v2', lean_build_sha256=build_digest(lean),
            modules={'TurboOverlayFixture': dict(c='ir/TurboOverlayFixture.c', sha256=digest(c),
                                                artifacts=artifacts)})))
        env['LEAN_PATH'] = str(overlay / 'lean') + os.pathsep + str(original)
        bundle = root / 'bundle'
        # Automatic discovery must override the original C found in --ir-dir.
        run([sys.executable, tool / 'scripts/build-native-tactics.py', '--lean', lean,
             '--root', 'TurboOverlayRoot', '--ir-dir', original, '--jobs', '2', '--output', bundle])
        sources = json.loads((bundle / 'sources.json').read_text())
        assert Path(sources['TurboOverlayFixture']) == c.resolve(), sources
        rows = [dict(id='valid', cmd='theorem proof : True := by overlay_finish', target='proof', statement='True'),
                dict(id='invalid', cmd='theorem proof : False := by overlay_finish', target='proof', statement='False')]
        # Resident wire protocol is exercised by the existing helper.
        import importlib.util
        spec = importlib.util.spec_from_file_location('resident', tool / 'scripts/bench-header-cache.py')
        helper = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(helper)
        plain = helper.resident(lean, [], rows, 'TurboOverlayRoot', env)
        native = helper.resident(lean, ['--native-tactics', str(bundle)], rows, 'TurboOverlayRoot', env)
        assert '[leaner] native tactics loaded:' in native['stderr'], native['stderr']
        assert [a['ok'] for a in native['answers']] == [True, False], native['answers']
        assert [[a.get(f) for f in helper.FIELDS] for a in native['answers']] == [
            [a.get(f) for f in helper.FIELDS] for a in plain['answers']]
        accepted = native['answers'][0]
        assert accepted['status'] == 'checked' and not accepted['used_sorry'] and not accepted['bad_axioms']
        # Matching hashes alone do not make an unqualified initializer compatible.
        original_c = c.read_text()
        c.write_text(original_c.replace('initialize_fixture_', 'initialize_'))
        manifest = json.loads((overlay / 'native.json').read_text())
        manifest['modules']['TurboOverlayFixture']['sha256'] = digest(c)
        (overlay / 'native.json').write_text(json.dumps(manifest))
        refused = subprocess.run([sys.executable, str(tool / 'scripts/build-native-tactics.py'),
            '--lean', str(lean), '--root', 'TurboOverlayRoot', '--ir-dir', str(original),
            '--output', str(root / 'wrong-package')], env=env, capture_output=True, text=True, timeout=120)
        assert refused.returncode != 0 and 'initializer ABI' in refused.stderr, refused.stderr
        assert not (root / 'wrong-package').exists()
        c.write_text(original_c)
        manifest['modules']['TurboOverlayFixture']['sha256'] = digest(c)
        (overlay / 'native.json').write_text(json.dumps(manifest))
        # A changed active module is refused before compilation, even though C is unchanged.
        compiled.write_bytes(compiled.read_bytes() + b'changed')
        refused = subprocess.run([sys.executable, str(tool / 'scripts/build-native-tactics.py'),
            '--lean', str(lean), '--root', 'TurboOverlayFixture', '--ir-dir', str(original),
            '--output', str(root / 'refused')], env=env, capture_output=True, text=True, timeout=120)
        assert refused.returncode != 0 and 'active artifact' in refused.stderr, refused.stderr
        assert not (root / 'refused').exists()
    print('PASS: native overlay replaces original C, preserves validation, and rejects changed artifacts')


if __name__ == '__main__':
    main()
