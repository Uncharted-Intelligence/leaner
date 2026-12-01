#!/usr/bin/env python3
"""A requested native comparison must fail when the loader falls back to interpretation."""
import json
from pathlib import Path
import subprocess
import sys
import tempfile


def main():
    lean = Path(sys.argv[1]).resolve()
    tool = Path(__file__).resolve().parents[1]
    with tempfile.TemporaryDirectory(prefix='turbo-native-benchmark-') as directory:
        root = Path(directory)
        bundle = root / 'bundle'
        bundle.mkdir()
        (bundle / 'libLeanTurboNative.dylib').write_bytes(b'not loaded: incompatible manifest')
        (bundle / 'manifest.json').write_text(json.dumps(dict(
            format=1, leanVersion='incompatible', leanCommit='incompatible', target='incompatible',
            library='libLeanTurboNative.dylib', libraryStamp='0:0', modules=[])))
        corpus = root / 'corpus.jsonl'
        corpus.write_text(json.dumps(dict(id='proof', target='proof', statement='True',
                                         cmd='theorem proof : True := by trivial')) + '\n')
        for label, flag in [('candidate', '--native-tactics'), ('baseline', '--baseline-native-tactics')]:
            output = root / (label + '.json')
            result = subprocess.run([
                sys.executable, str(tool / 'scripts/bench-resident-paired.py'),
                '--baseline', str(lean), '--candidate', str(lean), '--corpus', str(corpus),
                flag, str(bundle), '--rounds', '1', '--output', str(output)],
                capture_output=True, text=True, timeout=120)
            report = json.loads(output.read_text())
            assert result.returncode != 0, result.stdout + result.stderr
            assert report['status'] == 'failed' and 'did not load' in report['error'], report
            run = report['runs'][-1]
            assert run['label'] == label and run['answers'][0]['ok'], run
            assert '[leaner] native tactics disabled:' in run['stderr'], run
            assert report['native_fingerprints'] and not report['summary'], report
    print('Native benchmark refuses interpreted fallback')


if __name__ == '__main__':
    main()
