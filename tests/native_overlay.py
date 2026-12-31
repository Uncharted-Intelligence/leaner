#!/usr/bin/env python3
"""Check that native overlays bind generated C to the active module artifacts."""
import hashlib
import importlib.util
import json
from pathlib import Path
import tempfile
import unittest


SCRIPT = Path(__file__).resolve().parents[1] / 'scripts/build-native-tactics.py'
SPEC = importlib.util.spec_from_file_location('native_builder', SCRIPT)
builder = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(builder)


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


class NativeOverlay(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)
        self.lean = self.root / 'lean-executable'
        self.lean.write_bytes(b'compiler')
        self.overlay = self.root / 'overlay'
        self.c = self.overlay / 'ir/Pkg/Tactic.c'
        self.c.parent.mkdir(parents=True)
        self.c.write_text('// Lean compiler output\n// Module: Pkg.Tactic\n// Imports: public import Lean.Elab.Tactic\n')
        self.module = self.overlay / 'lean/Pkg/Tactic.olean'
        self.module.parent.mkdir(parents=True)
        self.module.write_bytes(b'overlay olean')
        self.ir = self.module.with_suffix('.ir')
        self.ir.write_bytes(b'overlay ir')
        self.manifest = dict(format='leaner-native-overlay/v2', lean_build_sha256=build_digest(self.lean),
            modules={'Pkg.Tactic': dict(c='ir/Pkg/Tactic.c', sha256=digest(self.c),
                artifacts={'Pkg/Tactic.olean': digest(self.module), 'Pkg/Tactic.ir': digest(self.ir)})})
        self.write_manifest()

    def write_manifest(self):
        (self.overlay / 'native.json').write_text(json.dumps(self.manifest))

    def load(self, paths=None):
        return builder.read_overlay(self.overlay, self.lean, paths or [self.overlay / 'lean'])

    def test_matching_source_and_active_artifacts(self):
        sources, pins = self.load()
        self.assertEqual(sources['Pkg.Tactic'][0], self.c)
        self.assertEqual(sources['Pkg.Tactic'][1], ['Lean.Elab.Tactic'])
        self.assertIn(str(self.c), pins)
        self.assertIn(str(self.ir), pins)

    def test_source_and_artifact_mutations_are_rejected(self):
        for path in (self.c, self.module, self.ir):
            with self.subTest(path=path):
                original = path.read_bytes()
                path.write_bytes(original + b' changed')
                with self.assertRaises(ValueError):
                    self.load()
                path.write_bytes(original)

    def test_compiler_mismatch_is_rejected(self):
        self.lean.write_bytes(b'different compiler')
        with self.assertRaisesRegex(ValueError, 'compiler'):
            self.load()

    def test_an_overlay_made_by_another_build_is_refused(self):
        # Every Leaner build of a Lean release has the same `lean`, a launcher; the code is in the libraries beside
        # it. Recording `lean`'s digest alone, an overlay made by one build was compiled into a bundle by another,
        # with its generated C's copies of the first build's code where it specializes it (B618).
        builds = []
        for name, code in (('one', b'one build'), ('two', b'another build')):
            lean = self.root / name / 'bin' / 'lean'
            lean.parent.mkdir(parents=True)
            lean.write_bytes(b'launcher')
            (self.root / name / 'lib' / 'lean').mkdir(parents=True)
            (self.root / name / 'lib' / 'lean' / 'libleanshared.dylib').write_bytes(code)
            builds.append(lean)
        load = lambda lean: builder.read_overlay(self.overlay, lean, [self.overlay / 'lean'])
        # Format v1, `lean`'s digest alone: the same for both builds.
        self.manifest = dict(self.manifest, format='leaner-native-overlay/v1', lean_sha256=digest(builds[0]))
        self.manifest.pop('lean_build_sha256', None)
        self.write_manifest()
        with self.assertRaises(ValueError):
            load(builds[1])
        self.manifest = dict(self.manifest, format='leaner-native-overlay/v2', lean_build_sha256=build_digest(builds[0]))
        self.manifest.pop('lean_sha256')
        self.write_manifest()
        load(builds[0])
        with self.assertRaisesRegex(ValueError, 'another Lean build'):
            load(builds[1])

    def test_shadowed_package_cannot_fall_through(self):
        first = self.root / 'first'
        (first / 'Pkg').mkdir(parents=True)
        with self.assertRaisesRegex(ValueError, 'active'):
            self.load([first, self.overlay / 'lean'])
        (first / 'Pkg/Tactic.olean').write_bytes(b'original olean')
        with self.assertRaisesRegex(ValueError, 'active'):
            self.load([first, self.overlay / 'lean'])

    def test_module_header_and_required_artifact_are_checked(self):
        self.c.write_text(self.c.read_text().replace('Pkg.Tactic', 'Pkg.Other'))
        self.manifest['modules']['Pkg.Tactic']['sha256'] = digest(self.c)
        self.write_manifest()
        with self.assertRaisesRegex(ValueError, 'module'):
            self.load()
        self.c.write_text(self.c.read_text().replace('Pkg.Other', 'Pkg.Tactic'))
        self.manifest['modules']['Pkg.Tactic']['sha256'] = digest(self.c)
        del self.manifest['modules']['Pkg.Tactic']['artifacts']['Pkg/Tactic.olean']
        self.write_manifest()
        with self.assertRaisesRegex(ValueError, 'olean'):
            self.load()


if __name__ == '__main__':
    unittest.main()
