#!/usr/bin/env python3
"""Certification deltas must kernel-check inductives and keep statement/isolation gates."""
import json
import os
from pathlib import Path
import subprocess
import sys
import unittest

LEAN = str(Path(sys.argv.pop(1)).resolve())
ENV = {key: value for key, value in os.environ.items() if key not in ('LEAN_PATH', 'LEAN_SYSROOT')}
HEADER = 'inductive Color where | red | green\n'
PROOF = 'theorem distinct : Color.red ≠ Color.green := by intro h; cases h'


class Inductives(unittest.TestCase):
    def test_inductives_and_statement_binding_in_inline_and_pool(self):
        rows = [
            dict(id='valid', header=HEADER, cmd=PROOF, target='distinct', statement='Color.red ≠ Color.green'),
            dict(id='wrong_statement', header=HEADER, cmd=PROOF, target='distinct', statement='False'),
            dict(id='leaked_header', cmd=PROOF, target='distinct', statement='True'),
            dict(id='unused_axiom', header=HEADER, cmd='axiom cheat : False\n' + PROOF,
                 target='distinct', statement='Color.red ≠ Color.green'),
            dict(id='candidate_inductive', cmd=HEADER + PROOF + '\ntheorem ci_inductive_control : True := trivial',
                 target='ci_inductive_control', statement='True'),
            dict(id='after_failure', header=HEADER, cmd=PROOF, target='distinct', statement='Color.red ≠ Color.green'),
        ]
        for mode in ('inline', 'pool'):
            with self.subTest(mode=mode):
                process = subprocess.run([LEAN, '-j2', '--turbo', '--mode', mode, '--imports', 'Init',
                    '--jobs', '2', '--no-pin'], input=''.join(json.dumps(row) + '\n' for row in rows),
                    text=True, capture_output=True, env=ENV, timeout=90, check=True)
                results = {row['id']: row for row in map(json.loads, process.stdout.splitlines())}
                self.assertEqual({key: row['ok'] for key, row in results.items()},
                    dict(valid=True, wrong_statement=False, leaked_header=False, unused_axiom=True,
                         candidate_inductive=True, after_failure=True), results)


if __name__ == '__main__':
    unittest.main()
