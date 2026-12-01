#!/usr/bin/env python3
"""Summarize asserted in-process expression timings, preserving all measured rounds."""
import argparse
import importlib.util
import json
from pathlib import Path


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--input', type=Path, required=True)
    parser.add_argument('--reference', required=True)
    parser.add_argument('--candidate', required=True)
    args = parser.parse_args()
    spec = importlib.util.spec_from_file_location('summary', Path(__file__).with_name('summarize-optimization.py'))
    summary = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(summary)
    report = json.loads(args.input.read_text())
    if report.get('status') != 'complete' or not report.get('fingerprints_unchanged'):
        raise SystemExit('Only complete comparisons with unchanged inputs can be summarized.')
    rows = []
    for depth in report['depths']:
        for case in sorted({row['case'] for row in report['observations']}):
            values = {label: {row['round']: row['ns']/row['checks'] for row in report['observations']
                if row['round'] >= 0 and row['depth'] == depth and row['case'] == case and row['implementation'] == label}
                for label in [args.reference, args.candidate]}
            if not all(values.values()):
                raise SystemExit('A requested implementation has missing observations.')
            effect = summary.paired_effect(values[args.reference], values[args.candidate])
            rows.append(dict(workload=case, metric=f'Depth {depth}', unit='ns / check', reference=args.reference,
                candidate=args.candidate, before=summary.distribution(list(values[args.reference].values())),
                after=summary.distribution(list(values[args.candidate].values())), paired=effect))
            print(depth, case, round(effect['median'], 2), effect['interpretation'], flush=True)
    out = args.input.parent
    note = 'In-process expression-operation timers exclude startup and construction. Every result is asserted. One warmup per depth/toolchain is excluded. One Lean thread on a shared macOS host. Diagnostic cases do not establish whole-compiler speed; inspect separate compiler-workload measurements.'
    (out/'summary.json').write_text(json.dumps(dict(reference=args.reference, candidate=args.candidate,
        rows=rows, method=note, statistics='Median paired percentage changes; exploratory 95% paired bootstrap, 5000 resamples, fixed seed, no multiplicity adjustment.'), indent=2)+'\n')
    summary.write_csv(out/'summary.csv', rows, unit='ns')
    summary.write_html(out/'index.html', rows, args.reference, args.candidate, unit='ns / check', note=note, raw_name=args.input.name)


if __name__ == '__main__':
    main()
