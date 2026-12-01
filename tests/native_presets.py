#!/usr/bin/env python3
"""Exercise native-bundle selection through the builder using generated-C fixtures."""
import contextlib
import importlib.util
import io
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch


BUILDER = Path(__file__).resolve().parents[1] / 'scripts/build-native-tactics.py'
SPEC = importlib.util.spec_from_file_location('native_builder', BUILDER)
builder = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(builder)


class NativePresetTests(unittest.TestCase):
    def build_fixture(self, selection):
        with tempfile.TemporaryDirectory(prefix='turbo-native-preset-') as directory:
            root = Path(directory)
            sources = root / 'ir'
            sources.mkdir()
            modules = {
                'Mathlib.Tactic': [*builder.ROOTS, 'Mathlib.Tactic.FinCases'],
                'Mathlib.Tactic.Linarith.Frontend': ['Mathlib.Tactic.FunProp', 'Lean.Elab.Tactic'],
                'Mathlib.Tactic.Ring.Basic': [],
                'Aesop': [],
                'Mathlib.Tactic.FunProp': [],
                'Mathlib.Tactic.FinCases': ['Mathlib.Tactic.FunProp'],
                'Unrelated': [],
            }
            for name, imports in modules.items():
                (sources / (name + '.c')).write_text(
                    '// generated fixture\n// Module: ' + name + '\n// Imports: ' +
                    ' '.join('import ' + dep for dep in imports) + '\n' +
                    'LEAN_EXPORT lean_object* initialize_' + name.replace('.', '_') +
                    '(uint8_t builtin) { return 0; }\n')
            output = root / 'bundle'
            commands = []

            def execute(command, **kwargs):
                commands.append(command)
                if '-o' in command:
                    Path(command[command.index('-o') + 1]).write_bytes(b'fixture object')
                return subprocess.CompletedProcess(command, 0, '', '')

            argv = [str(BUILDER), '--lean', str(root / 'bin/lean'), '--output', str(output),
                    '--ir-dir', str(sources), '--jobs', '1', *selection]
            with patch.object(sys, 'argv', argv), patch.dict(os.environ, {'LEAN_PATH': ''}), \
                    patch.object(builder.subprocess, 'check_output', return_value='Lean (version 4.35.0, Release)'), \
                    patch.object(builder.subprocess, 'run', side_effect=execute), \
                    contextlib.redirect_stdout(io.StringIO()):
                builder.main()
            compiled = {Path(c[c.index('-c') + 1]).stem for c in commands if '-c' in c}
            linked = {Path(x).stem for c in commands if '-c' not in c for x in c if x.endswith('.o')}
            self.assertEqual(compiled, linked)
            self.assertNotIn('Unrelated', compiled)
            self.assertNotIn('Lean.Elab.Tactic', compiled)
            self.assertEqual(commands[-1][1], '--run', 'manifest must be emitted after linking')
            return (json.loads((output / 'modules.json').read_text()),
                    json.loads((output / 'build.json').read_text()),
                    (output / 'LeanTurboNative.c').read_text())

    def test_mathlib_adds_all_tactics_and_initializes_selected_roots(self):
        core, _, _ = self.build_fixture([])
        all_modules, metadata, wrapper = self.build_fixture(['--preset', 'mathlib'])
        self.assertEqual(set(all_modules) - set(core), {'Mathlib.Tactic', 'Mathlib.Tactic.FinCases'})
        self.assertEqual(metadata['preset'], 'mathlib')
        self.assertIn('r = initialize_Mathlib_Tactic(builtin);', wrapper)
        self.assertIn('r = initialize_Aesop(builtin);', wrapper)

    def test_custom_roots_remain_narrow_and_deduplicated(self):
        modules, metadata, wrapper = self.build_fixture(['--root', 'Aesop', '--root', 'Aesop'])
        self.assertEqual(modules, ['Aesop'])
        self.assertIsNone(metadata['preset'])
        self.assertEqual(wrapper.count('r = initialize_Aesop(builtin);'), 1)

    def test_preset_and_custom_roots_cannot_silently_override_each_other(self):
        with contextlib.redirect_stderr(io.StringIO()), self.assertRaises(SystemExit) as raised:
            self.build_fixture(['--preset', 'mathlib', '--root', 'Aesop'])
        self.assertEqual(raised.exception.code, 2)


if __name__ == '__main__':
    unittest.main()
