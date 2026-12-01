#!/usr/bin/env python3
"""Benchmark fresh resident proof requests with baseline A/A controls."""
import argparse
import importlib.util
import json
import os
from pathlib import Path
import platform
import statistics


def bundle_library():
    """The file name of a native tactic bundle's library on this platform."""
    return 'libLeanTurboNative.dylib' if platform.system() == 'Darwin' else 'libLeanTurboNative.so'


def expected_verdict(row, reference, baseline_verdicts):
    """Whether this request must be accepted: from the corpus, or from the first run when asked to."""
    if baseline_verdicts:
        return reference['ok']
    expected = row.get('ok', row.get('expected', 'ok'))
    return expected if isinstance(expected, bool) else expected in ('ok', 'accept', 'accepted', 'pass')


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--baseline', type=Path, required=True)
    p.add_argument('--candidate', type=Path, required=True)
    p.add_argument('--corpus', type=Path, required=True)
    p.add_argument('--mathlib-env', type=Path)
    p.add_argument('--funprop-overlay', type=Path,
                   help='Also measure candidate with this built overlay disabled and enabled')
    p.add_argument('--native-tactics', type=Path,
                   help='Load this bundle for the candidate and require confirmed native loading')
    p.add_argument('--baseline-native-tactics', type=Path,
                   help='Load this bundle for both baseline labels and require confirmed native loading')
    p.add_argument('--imports', default='Lean')
    p.add_argument('--rounds', type=int, default=5)
    p.add_argument('--no-rss', action='store_true',
                   help='Do not measure peak memory, which uses macOS time -l; required on other platforms')
    p.add_argument('--baseline-verdicts', action='store_true',
                   help='Expect the verdicts of the first run, for a corpus with rejected proofs and no expectations')
    p.add_argument('--output', type=Path, required=True)
    a = p.parse_args()
    if a.rounds < 1:
        p.error('rounds must be positive')
    if (a.native_tactics or a.baseline_native_tactics) and a.funprop_overlay:
        p.error('native comparison requires one shared environment; use --mathlib-env for an existing overlay')
    a.helper = Path(__file__).with_name('bench-header-cache.py')
    spec = importlib.util.spec_from_file_location('resident', a.helper)
    h = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(h)
    rows = [json.loads(line) for line in a.corpus.read_text().splitlines() if line.strip()]
    rows = [dict(row, id=str(i)) for i, row in enumerate(rows)]
    if not rows:
        p.error('corpus is empty')
    if platform.system() != 'Darwin' and not a.no_rss:
        p.error('RSS collection currently requires macOS; pass --no-rss')
    env = {k:v for k,v in os.environ.items() if k not in ('LEAN_PATH','LEAN_SYSROOT','TEST_BENCH')}
    env['LEAN_NUM_THREADS'] = '1'
    if a.mathlib_env:
        env.update(json.loads(a.mathlib_env.read_text()))
    binaries = dict(baseline=a.baseline.resolve(), baseline_aa=a.baseline.resolve(), candidate=a.candidate.resolve())
    native_pins = {}
    native_flags = {label: [] for label in binaries}
    native_bundles = {}
    for labels, bundle in ((['candidate'], a.native_tactics),
                           (['baseline', 'baseline_aa'], a.baseline_native_tactics)):
        if bundle is None:
            continue
        bundle = bundle.resolve()
        manifest_path = bundle / 'manifest.json'
        manifest = json.loads(manifest_path.read_text())
        if manifest.get('library') != bundle_library():
            p.error('expected a native tactic bundle for this platform')
        library = bundle / manifest['library']
        native_pins.update({str(path): h.digest(path) for path in (manifest_path, library)})
        for label in labels:
            native_flags[label] = ['--native-tactics', str(bundle)]
            native_bundles[label] = str(bundle)
    overlay_pins = {}
    if a.funprop_overlay:
        a.funprop_overlay = a.funprop_overlay.resolve()
        manifest_path = a.funprop_overlay / 'manifest.json'
        manifest = json.loads(manifest_path.read_text())
        overlay_pins = {str(a.funprop_overlay / 'lean' / name):sha
                        for name,sha in manifest['artifacts'].items()}
        overlay_pins[str(manifest_path)] = h.digest(manifest_path)
        if any(h.digest(path) != sha for path,sha in overlay_pins.items()):
            raise RuntimeError('Overlay artifacts do not match their manifest')
        binaries.update(candidate_overlay_off=a.candidate.resolve(),
                        candidate_overlay_on=a.candidate.resolve())
    environments = {label:dict(env) for label in binaries}
    if a.funprop_overlay:
        for label,disabled in (('candidate_overlay_off','1'), ('candidate_overlay_on','0')):
            environments[label]['LEAN_PATH'] = str(a.funprop_overlay / 'lean') + os.pathsep + env.get('LEAN_PATH','')
            environments[label]['LEANER_DISABLE_FAST_FUNPROP'] = disabled
    def fingerprint(binary):
        library = binary.parent.parent/'lib/lean/Lean'
        files = [p for name in ('Expr','Meta/SharedScope','Meta/SynthInstance','Meta/ExprDefEq')
                 for p in (library/name).parent.glob(Path(name).name+'.*')]
        return dict(h.fingerprint(binary), **{str(p):h.digest(p) for p in files if p.is_file()})
    pins = {k:fingerprint(v) for k,v in binaries.items()}
    report = dict(status='running', machine=platform.platform(), workers=1, threads=1,
                  rounds=a.rounds, warmups=1, corpus_sha256=h.digest(a.corpus),
                  cases=rows, imports=a.imports, fingerprints=pins, runs=[], summary={},
                  script_sha256=h.digest(__file__), helper_sha256=h.digest(a.helper),
                  timing='Full includes startup, import, all checking and shutdown; warm excludes startup/import/shutdown.',
                  policy='Default stock; exact statement binding, independent replay and axiom reporting enabled.',
                  rss=None if a.no_rss else 'macOS time -l peak bytes; timings include wrapper',
                  environment={k:v for k,v in env.items() if k.startswith('LEAN_')},
                  label_environments={label:{k:v for k,v in e.items() if k.startswith('LEAN_')}
                                      for label,e in environments.items()},
                  overlay_fingerprints=overlay_pins)
    report['native_fingerprints'] = native_pins
    report['native_bundles'] = native_bundles
    a.output.parent.mkdir(parents=True, exist_ok=True)
    if a.output.exists():
        raise SystemExit('Refusing to overwrite existing evidence')
    def save():
        a.output.write_text(json.dumps(report, indent=2)+'\n')
    save()
    reference = None
    try:
        for r in range(-1,a.rounds):
            labels = list(binaries)
            offset = r % len(labels)
            for label in labels[offset:]+labels[:offset]:
                flags = native_flags.get(label, [])
                run = h.resident(binaries[label], flags, rows, a.imports, environments[label], rss=not a.no_rss)
                run.update(label=label, round=r)
                report['runs'].append(run)
                save()
                if flags and ('[leaner] native tactics loaded:' not in run['stderr'] or
                              '[leaner] native tactics disabled:' in run['stderr']):
                    raise RuntimeError('Requested native bundle did not load; refusing interpreted fallback timing')
                verdicts = [{k:ans.get(k) for k in h.FIELDS} for ans in run['answers']]
                if reference is None:
                    reference = verdicts
                elif verdicts != reference:
                    raise RuntimeError(f'Verdict divergence: {label}, round {r}')
                for row, ans, first in zip(rows, run['answers'], reference):
                    expected_ok = expected_verdict(row, first, a.baseline_verdicts)
                    if ans.get('ok') != expected_ok:
                        raise RuntimeError(f'Unexpected verdict: {row["id"]}, {ans}')
                    if expected_ok:
                        if (ans.get('status') != 'checked' or ans.get('used_sorry') is not False or
                            ans.get('bad_axioms') != [] or not isinstance(ans.get('axioms'), list) or
                            set(ans['axioms']) - {'propext', 'Classical.choice', 'Quot.sound'}):
                            raise RuntimeError(f'Unqualified proof: {row["id"]}')
                print(label, r, round(run['full_s'],4), round(run['cpu_s'],4), flush=True)
        for label in binaries:
            data = [r for r in report['runs'] if r['label']==label and r['round']>=0]
            report['summary'][label] = {key:statistics.median(r[key] for r in data)
                                      for key in ('full_s','warm_s','cpu_s') + (() if a.no_rss else ('peak_rss_bytes',))}
        report['ratios'] = {label:{k:report['summary']['baseline'][k]/v for k,v in summary.items()}
                            for label,summary in report['summary'].items()}
        report['fingerprints_after'] = {k:fingerprint(v) for k,v in binaries.items()}
        if report['fingerprints_after'] != pins:
            raise RuntimeError('Artifact changed during timing')
        report['overlay_fingerprints_after'] = {path:h.digest(path) for path in overlay_pins}
        if report['overlay_fingerprints_after'] != overlay_pins:
            raise RuntimeError('Overlay changed during timing')
        report['native_fingerprints_after'] = {path: h.digest(path) for path in native_pins}
        if report['native_fingerprints_after'] != native_pins:
            raise RuntimeError('Native bundle changed during timing')
        report['status'] = 'passed'
    except BaseException as ex:
        report['status'] = 'failed'
        report['error'] = repr(ex)
        raise
    finally:
        save()


if __name__ == "__main__":
    main()
