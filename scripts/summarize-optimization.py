#!/usr/bin/env python3
"""Summarize paired compiler measurements without treating noise as an improvement."""
import argparse
import csv
import html
import json
from pathlib import Path
import random
import statistics


def distribution(values):
    mid = statistics.median(values)
    return dict(n=len(values), median=mid, minimum=min(values), maximum=max(values),
                mad=statistics.median(abs(value-mid) for value in values), samples=values)


def paired_effect(before, after):
    rounds = sorted(set(before) & set(after))
    changes = [100*(after[number]/before[number]-1) for number in rounds if before[number] > 0]
    if not changes:
        return None
    rng = random.Random(20261018)
    samples = sorted(statistics.median(rng.choices(changes, k=len(changes))) for _ in range(5000))
    return dict(**distribution(changes), ci95=[samples[125], samples[4874]],
                interpretation="faster" if samples[4874] < 0 else "slower" if samples[125] > 0 else "uncertain")


def summarize(report, reference, candidate):
    if report.get("status") != "complete" or not report.get("fingerprints_unchanged"):
        raise ValueError("Only complete, unchanged-artifact comparisons can be summarized.")
    result = []
    for case in report["cases"]:
        for key, title, rows, factor in [
            ("wall_s", "Ordinary wall time", report["runs"], 1000),
            ("cpu_s", "Ordinary child CPU", report["runs"], 1000),
            ("import finalization", "Import finalization profile", report["profiles"], 1),
            ("import traversal", "Import traversal profile", report["profiles"], 1),
        ]:
            values = {}
            for label in [reference, candidate]:
                values[label] = {row["round"]: (row[key] if key in row else row["stages_ms"][key])*factor
                    for row in rows if row["label"] == label and row["case"] == case["name"]
                    and row["round"] >= 0 and row["returncode"] == 0
                    and (key in row or key in row.get("stages_ms", {}))}
            if not all(values.values()):
                continue
            result.append(dict(workload=case["name"], metric=title, unit="ms", reference=reference, candidate=candidate,
                               before=distribution(list(values[reference].values())),
                               after=distribution(list(values[candidate].values())),
                               paired=paired_effect(values[reference], values[candidate])))
    return result


def write_csv(path, rows, unit="ms"):
    with path.open("w", newline="") as stream:
        writer = csv.writer(stream)
        writer.writerow(["workload", "metric", "reference", "candidate", "before_"+unit, "after_"+unit, "before_mad_"+unit,
                         "after_mad_"+unit, "paired_change_pct", "ci95_low_pct", "ci95_high_pct", "paired_n", "interpretation"])
        for row in rows:
            effect = row["paired"]
            writer.writerow([row["workload"], row["metric"], row["reference"], row["candidate"], row["before"]["median"],
                row["after"]["median"], row["before"]["mad"], row["after"]["mad"], effect["median"] if effect else "",
                *(effect["ci95"] if effect else ["", ""]), effect["n"] if effect else 0,
                effect["interpretation"] if effect else "unavailable"])


def write_html(path, rows, reference, candidate, unit="ms", note=None, raw_name="compiler.json"):
    body = []
    for row in rows:
        effect = row["paired"]
        status = effect["interpretation"] if effect else "unavailable"
        change = f'{effect["median"]:+.2f}%' if effect else "—"
        interval = f'{effect["ci95"][0]:+.2f}% to {effect["ci95"][1]:+.2f}%' if effect else "—"
        cells = [row["workload"], row["metric"], f'{row["before"]["median"]:.3f}', f'{row["after"]["median"]:.3f}',
                 change, interval, str(effect["n"] if effect else 0), status]
        body.append('<tr>'+''.join('<td>'+html.escape(value)+'</td>' for value in cells)+'</tr>')
    title = html.escape(candidate + " vs " + reference)
    page = '''<!doctype html><html lang="en"><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Compiler optimization comparison</title><style>
body{font:15px/1.5 system-ui;margin:32px;color:#162c3d;background:#f7f9fb}h1{font-size:26px}p{max-width:1100px}
a{color:#136d94}input,select{padding:8px;font:inherit;margin:6px;border:1px solid #b5c9d5;border-radius:5px}
table{border-collapse:collapse;background:white;width:100%}td,th{padding:10px;text-align:left;border-bottom:1px solid #dce5eb}
td:nth-child(n+3){font-variant-numeric:tabular-nums}th{background:#e9f1f6}div.scroll{overflow:auto}.muted{color:#526979}
</style><h1>'''+title+'''</h1><p>Negative change means less time. Each effect pairs reference and candidate runs by round, then takes the median percentage change. The interval is an exploratory 95% paired bootstrap interval (5,000 resamples, fixed seed), with no correction for comparing multiple workloads. “Faster” or “slower” describes these samples; it is not a release qualification or a universal speed claim.</p>
<p class="muted">Ordinary timings use blocking process waits with watchdog deadlines. Profiles are separate instrumented runs. Shared host, warm filesystem caches, one Lean thread. See the experiment record for correctness checks and limitations.</p>
<p><a href="../../../index.html">Core category explorer</a> · <a href="../README.md">Experiment record</a> · <a href="summary.csv">CSV</a> · <a href="summary.json">Summary data</a> · <a href="compiler.json">Raw measurements</a></p>
<label>Filter <input id="search" placeholder="Workload or metric"></label><label>Result <select id="status"><option>all</option><option>faster</option><option>slower</option><option>uncertain</option></select></label>
<div class="scroll"><table><thead><tr><th>Workload</th><th>Metric</th><th>Before ms</th><th>After ms</th><th>Paired change</th><th>95% interval</th><th>Pairs</th><th>Sample result</th></tr></thead><tbody>'''+''.join(body)+'''</tbody></table></div>
<script>function filter(){const q=document.querySelector('#search').value.toLowerCase(),s=document.querySelector('#status').value;document.querySelectorAll('tbody tr').forEach(r=>r.hidden=!r.textContent.toLowerCase().includes(q)||(s!=='all'&&r.lastElementChild.textContent!==s));}document.querySelector('#search').oninput=filter;document.querySelector('#status').onchange=filter;</script></html>'''
    if note:
        page = page.replace('Ordinary timings use blocking process waits with watchdog deadlines. Profiles are separate instrumented runs. Shared host, warm filesystem caches, one Lean thread. See the experiment record for correctness checks and limitations.', html.escape(note))
    page = page.replace('<th>Before ms</th><th>After ms</th>', '<th>Before '+html.escape(unit)+'</th><th>After '+html.escape(unit)+'</th>')
    page = page.replace('href="compiler.json"', 'href="'+html.escape(raw_name, quote=True)+'"')
    path.write_text(page)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--input", type=Path, required=True)
    parser.add_argument("--reference", required=True)
    parser.add_argument("--candidate", required=True)
    args = parser.parse_args()
    report = json.loads(args.input.read_text())
    rows = summarize(report, args.reference, args.candidate)
    out = args.input.parent
    (out/"summary.json").write_text(json.dumps(dict(reference=args.reference, candidate=args.candidate, rows=rows,
        method="Median paired percentage changes; exploratory 95% paired bootstrap with 5000 resamples and fixed seed; no multiplicity adjustment."), indent=2)+"\n")
    write_csv(out/"summary.csv", rows)
    write_html(out/"index.html", rows, args.reference, args.candidate)
    for row in rows:
        if row["metric"] == "Ordinary wall time":
            print(row["workload"], row["before"]["median"], row["after"]["median"], row["paired"])


if __name__ == "__main__":
    main()
