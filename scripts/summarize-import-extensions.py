#!/usr/bin/env python3
"""Build a filterable report for retained per-extension import diagnostics."""
import argparse
import csv
import json
from pathlib import Path
import statistics

FIELDS = ['add_imported_ns', 'init_attributes_ns', 'grow_states_ns', 'update_entries_attributes_ns']


def summary(report):
    if report.get('status') != 'complete' or any(r['returncode'] for r in report['runs']):
        raise ValueError('All diagnostic imports must have completed successfully.')
    groups = {}
    for run in report['runs']:
        for row in run['rows']:
            if 'extension' in row:
                groups.setdefault((run['module'], row['extension']), []).append(row)
    rows = []
    for (module, extension), samples in groups.items():
        totals = [sum(row[field] for field in FIELDS)/1e6 for row in samples]
        row = dict(module=module, extension=extension, n=len(samples), median_ms=statistics.median(totals),
                   min_ms=min(totals), max_ms=max(totals), samples_ms=totals)
        row.update({field.replace('_ns', '_ms'): statistics.median(r[field]/1e6 for r in samples) for field in FIELDS})
        row.update({field: max(r[field] for r in samples) for field in ['new_extensions', 'new_attributes']})
        rows.append(row)
    return sorted(rows, key=lambda row: -row['median_ms'])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--input', type=Path, required=True)
    args = parser.parse_args()
    report = json.loads(args.input.read_text())
    rows = summary(report)
    out = args.input.parent
    (out/'summary.json').write_text(json.dumps(dict(rows=rows, source_revision=report['source_revision']), indent=2)+'\n')
    columns = [key for key in rows[0] if key != 'samples_ms']
    with (out/'summary.csv').open('w', newline='') as stream:
        writer = csv.DictWriter(stream, fieldnames=columns, extrasaction='ignore')
        writer.writeheader()
        writer.writerows(rows)
    page = '''<!doctype html><html lang="en"><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Import extension diagnostics</title><style>
body{font:15px/1.5 system-ui;margin:30px;background:#f5f8fa;color:#173247}h1{font-size:26px}p{max-width:1150px}
input,select{padding:8px;margin:6px;font:inherit;border:1px solid #b7c8d4;border-radius:5px}a{color:#076e94}
table{border-collapse:collapse;width:100%;background:white}td,th{padding:9px;border-bottom:1px solid #dbe5ec;text-align:left}
th{background:#e8eff4;position:sticky;top:0}td:nth-child(2){overflow-wrap:anywhere;max-width:500px}td:nth-child(n+3){font-variant-numeric:tabular-nums;white-space:nowrap}.scroll{overflow:auto}.muted{color:#536b7d}
</style><h1>Import extension diagnostics</h1>
<p>Inspect which persistent extensions spend time rebuilding imported state. These are instrumented copies of pinned compiler source, compiled into a separate diagnostic executable. They are not ordinary compiler startup measurements and cannot be added to the other profiler views.</p>
<p class="muted">Three imports per module, one Lean thread. All samples are retained, including a slow first Lean import. Totals are medians of per-run sums; component medians need not add up. Timing excludes printed-output overhead and some untimed environment bookkeeping. New-extension and new-attribute counts show the maximum observed per initializer.</p>
<p><a href="../../index.html">Core explorer</a> · <a href="summary.csv">CSV</a> · <a href="extensions.json">Raw diagnostics</a> · <a href="build.json">Source and build provenance</a></p>
<label>Module <select id="module"><option>All</option><option>Lean</option><option>Mathlib</option></select></label>
<label>Search <input id="search" placeholder="Parser, simp, Specialize…"></label>
<label>Minimum total ms <input id="minimum" type="number" min="0" step="0.1" value="0"></label>
<label>Sort <select id="sort"><option value="median_ms">Total measured time</option><option value="add_imported_ms">Imported state</option><option value="init_attributes_ms">Init attributes</option><option value="grow_states_ms">State growth</option><option value="update_entries_attributes_ms">Entry/attribute update</option></select></label>
<p id="status"></p><div class="scroll"><table><thead><tr><th>Module</th><th>Extension</th><th>Total ms</th><th>Range ms</th><th>Samples</th><th>Imported state ms</th><th>Init attributes ms</th><th>State growth ms</th><th>Entry/attribute update ms</th><th>New extensions</th><th>New attributes</th></tr></thead><tbody id="rows"></tbody></table></div>
<script>const DATA=__DATA__;const $=id=>document.getElementById(id);const esc=s=>String(s).replace(/[&<>"']/g,c=>({'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;',"'":'&#39;'}[c]));const fmt=x=>x.toFixed(3);
function render(){const q=$('search').value.toLowerCase(),m=$('module').value,min=Number($('minimum').value)||0,sort=$('sort').value;const rows=DATA.filter(r=>(m==='All'||r.module===m)&&r.extension.toLowerCase().includes(q)&&r.median_ms>=min).sort((a,b)=>b[sort]-a[sort]);$('status').textContent=rows.length+' / '+DATA.length+' initializer/module combinations';$('rows').innerHTML=rows.map(r=>'<tr>'+[r.module,r.extension,fmt(r.median_ms),fmt(r.min_ms)+'–'+fmt(r.max_ms),r.n,fmt(r.add_imported_ms),fmt(r.init_attributes_ms),fmt(r.grow_states_ms),fmt(r.update_entries_attributes_ms),r.new_extensions,r.new_attributes].map(x=>'<td>'+esc(x)+'</td>').join('')+'</tr>').join('');}['module','search','minimum','sort'].forEach(id=>$(id).addEventListener('input',render));render();</script></html>'''
    (out/'index.html').write_text(page.replace('__DATA__', json.dumps(rows).replace('</', '<\\/')))
    print(len(rows), 'initializer/module combinations')


if __name__ == '__main__':
    main()
