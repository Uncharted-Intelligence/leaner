"""Compare valid and conflicting cross-prefix duplicate declarations with fresh Leaner."""
import argparse
import json
import os
from pathlib import Path
import shutil
import subprocess
import tempfile

from source_build import output_digests


def exercise(project, lake, fresh):
    shutil.rmtree(project / '.lake', ignore_errors=True)
    trace = project / 'events.jsonl'
    trace.unlink(missing_ok=True)
    env = dict(os.environ, LEANKER_TRACE=str(trace), LEAN_NUM_THREADS='1', LAKE_ARTIFACT_CACHE='false')
    args = [lake, '--fresh'] if fresh else [lake, '--warm-prefix', 'Example.Base', '--workers', '1']

    def build(target):
        return subprocess.run([*args, '--no-ansi', 'build', '+' + target], cwd=project, env=env,
                              capture_output=True, text=True, timeout=90)

    passed = build('Example.Downstream')
    if passed.returncode:
        raise RuntimeError(passed.stdout + passed.stderr)
    artifacts = output_digests(project / '.lake/build')
    failed = build('Example.Rejected')
    conflict = "environment already contains 'conflictName' from Example.Base"
    if failed.returncode == 0 or conflict not in failed.stdout + failed.stderr:
        raise RuntimeError(f'expected conflicting imported definitions: {failed.stdout}{failed.stderr}')
    if (project / '.lake/build/lib/lean/Example/Rejected.olean').exists():
        raise RuntimeError('conflicting suffix produced an olean')
    if not fresh:
        events = {Path(event['source']).stem: event for line in trace.read_text().splitlines()
                  if (event := json.loads(line)).get('warm')}
        if events.get('Accepted', {}).get('code') != 0 or events.get('Rejected', {}).get('code') != 1:
            raise RuntimeError(f'expected valid and rejected prefix dispatches, got {events}')
    return artifacts


def main():
    cli = argparse.ArgumentParser(description=__doc__)
    cli.add_argument('--lake', required=True, type=Path)
    lake = cli.parse_args().lake.resolve(strict=True)
    with tempfile.TemporaryDirectory(prefix='leanker-assembly-') as tmp:
        project = Path(tmp)
        src = project / 'Example'
        src.mkdir()
        (project / 'lakefile.toml').write_text('name = "assembly"\n[[lean_lib]]\nname = "Example"\n')
        (src / 'Base.lean').write_text('import Lean\ntheorem sharedProof : True := True.intro\n'
                                      'axiom strongerInSuffix : True\naxiom sharedAxiom : True\n'
                                      'def conflictName := 1\ndef prefixValue := 7\n')
        (src / 'Suffix.lean').write_text('import Lean\ntheorem sharedProof : True := by trivial\n'
                                        'theorem strongerInSuffix : True := True.intro\naxiom sharedAxiom : True\n'
                                        'def suffixValue := 13\n')
        (src / 'Other.lean').write_text('import Lean\ndef conflictName := 2\n')
        (src / 'Accepted.lean').write_text(
            'import Example.Base\nimport Example.Suffix\nimport Example.Base\n'
            'run_cmd do\n'
            '  let env ← Lean.getEnv\n'
            '  unless (env.find? ``strongerInSuffix).any (·.isTheorem) do throwError "theorem lost to weaker axiom"\n'
            '  for (decl, expected) in [(``sharedProof, `Example.Base), (``sharedAxiom, `Example.Base), '
            '(``strongerInSuffix, `Example.Base), '
            '(``prefixValue, `Example.Base), (``suffixValue, `Example.Suffix)] do\n'
            '    unless (env.getModuleIdxFor? decl).map (fun i => env.header.modules[i.toNat]!.module) '
            '== some expected do throwError "wrong imported declaration index"\n'
            'theorem combined : prefixValue + suffixValue = 20 := by decide\n')
        (src / 'Downstream.lean').write_text('import Example.Accepted\nexample : True := sharedProof\n'
                                            'example : prefixValue + suffixValue = 20 := combined\n')
        (src / 'Rejected.lean').write_text('import Example.Base\nimport Example.Other\n')
        fresh = exercise(project, lake, fresh=True)
        candidate = exercise(project, lake, fresh=False)
        if fresh != candidate:
            raise RuntimeError('accepted source or downstream artifacts differ')
        print(f'Cross-prefix duplication, conflict rejection, module indices and {len(fresh)} artifacts verified.')


if __name__ == '__main__':
    main()
