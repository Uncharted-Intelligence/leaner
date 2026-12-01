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
        self.manifest = dict(format='leaner-native-overlay/v1', lean_sha256=digest(self.lean),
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
