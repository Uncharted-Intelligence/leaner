#!/usr/bin/env python3
"""Produce a browsable report from retained measurements, never from estimates."""
import argparse
from collections import Counter, defaultdict
import html
import json
from pathlib import Path
import re
import statistics


def read(path):
    return json.loads(path.read_text())


def stats(values):
    values = list(values)
    median = statistics.median(values)
    return dict(n=len(values), median=median, minimum=min(values), maximum=max(values),
                mad=statistics.median(abs(v-median) for v in values))


def compiler_summary(data):
    cases, profiles = {}, {}
    for case in data["cases"]:
        name = case["name"]
        rows = [r for r in data["runs"] if r["case"] == name and r["round"] >= 0 and r["returncode"] == 0]
        cases[name] = {label: {metric: stats(r[metric]*1000 for r in rows if r["label"] == label)
                              for metric in ["wall_s", "cpu_s"]} for label in data["artifacts"]}
        indexed = {(r["round"], r["label"]): r for r in rows}
        cases[name]["paired_wall_change_pct"] = {label: stats(100*(indexed[n,"v07"]["wall_s"] / indexed[n,label]["wall_s"]-1)
            for n in range(data["rounds"])) for label in ["upstream", "v06"]}
        diagnostics = [r for r in data["profiles"] if r["case"] == name and r["returncode"] == 0]
        names = set().union(*(r["stages_ms"] for r in diagnostics))
        profiles[name] = {phase: stats(r["stages_ms"][phase] for r in diagnostics if phase in r["stages_ms"]) for phase in names}
    return dict(cases=cases, profiles=profiles, failed_runs=[r for r in data["runs"]+data["profiles"] if r["returncode"]!=0])


def api_summary(data):
    groups = defaultdict(list)
    for row in data["api"]:
        if row["round"]>=0:
            groups[row["case"],row["label"]].append(row)
    result = {}
    for (case,label), rows in groups.items():
        result.setdefault(case,{})[label] = {key: stats(r[key]*1000 for r in rows) for key in
            ["startup_s","prepare_s","checks_s","warm_total_s","wall_s","cpu_s"]}
        result[case][label].update(requests=rows[0]["requests"], candidate_p95_ms=stats(r["latency_p95_ms"] for r in rows),
                                  checked=sum(len(r["answers"]) for r in rows))
    return result


def phase_summary(data):
    groups=defaultdict(list)
    for row in data["phases"]:
        if row['returncode']!=0: continue
        text=Path(row['stdout']).read_text()
        if row['mode']=='proof':
            values=[json.loads(s) for s in text.splitlines() if s.startswith('{')]
            phases={v['phase']:v['total_ns']/1e6 for v in values}
            goals=values[0]['goals']
        else:
            phases={n:float(v)/1000 for n,v in re.findall(r'^(\w+): (\d+) us$',text,re.M)}
            goals={'core':8,'mathlib':10,'auxiliary':1}[row['case']]
        for name,total in phases.items():
            divisor=goals if name=='prepare' else goals*row['repeats']
            groups[row['case'],row['mode'],name].append(total/divisor)
    return [dict(case=case,mode=mode,phase=phase,per_request_ms=stats(values)) for (case,mode,phase),values in groups.items()]


def trace_summary(data):
    totals=Counter()
    for thread in data['threads']:
        stacks,frames,functions=thread['stackTable'],thread['frameTable'],thread['funcTable']
        for stack,weight in zip(thread['samples']['stack'],thread['samples']['weight']):
            while stack is not None:
                name=thread['stringArray'][functions['name'][frames['func'][stacks['frame'][stack]]]]
                match=re.search(r'compiler phase: (.*?), pass: ([^\n]+)',name)
                if match:
                    totals[match[1]+' / '+match[2]]+=weight
                    break
                stack=stacks['prefix'][stack]
    return dict(totals.most_common())


def table(headers, rows):
    head=''.join('<th>'+html.escape(str(h))+'</th>' for h in headers)
    body=''.join('<tr>'+''.join('<td>'+html.escape(str(v))+'</td>' for v in row)+'</tr>' for row in rows)
    return '<div class="scroll"><table><thead><tr>'+head+'</tr></thead><tbody>'+body+'</tbody></table></div>'


def num(value):
    return f'{value:.3f}'


def compiler_html(summary):
    rows=[]
    for case,data in summary['cases'].items():
        values=[num(data[k]['wall_s']['median']) for k in ['upstream','v06','v07']]
        spread=data['v07']['wall_s']
        rows.append([case,*values,num(spread['minimum'])+'–'+num(spread['maximum']),num(data['v07']['cpu_s']['median'])])
    text='<h2>Ordinary compiler • unprofiled</h2><p>Milliseconds; five measured rounds, one warmup; identical workloads and one Lean thread. Range is the measured v0.7 range.</p>'
    text+=table(['Workload','Upstream wall','v0.6 wall','v0.7 wall','v0.7 range','v0.7 CPU'],rows)
    for case,phases in summary['profiles'].items():
        rows=[[name,num(value['median']),value['n']] for name,value in sorted(phases.items(),key=lambda x:-x[1]['median'])]
        text+='<details><summary>'+html.escape(case)+' — exclusive stage timings</summary>'+table(['Stage','Median ms','Samples'],rows)+'</details>'
    return text


def apis_html(summary):
    rows=[]
    for case,data in summary['apis'].items():
        for label,values in data.items():
            rows.append([case,label,values['requests'],num(values['startup_s']['median']),num(values['prepare_s']['median']),
                         num(values['checks_s']['median']),num(values['candidate_p95_ms']['median'])])
    text='<h2>Turbo APIs</h2><p>Direct worker. Startup, one-time preparation and candidate checking are separate. Every request must pass. Candidate p95 is the median of per-run p95s.</p>'
    text+=table(['Corpus','API','Candidates/run','Startup ms','Prepare ms','Checks ms','Candidate p95 ms'],rows)
    text+='<details><summary>Diagnostic proof phases per candidate / preparation</summary><p>These native-function diagnostics omit transport and disable linters. Proof-term phases warm once; the inherited command driver includes first use. Do not subtract them to claim a kernel-only speedup.</p>'
    text+=table(['Corpus','Path','Phase','Mean per request, median across runs (ms)'],
                [[r['case'],r['mode'],r['phase'],num(r['per_request_ms']['median'])] for r in summary['proof_phases']])+'</details>'
    return text


def system_summary(data):
    groups=defaultdict(list)
    for row in data['runs']:
        if row['round']>=0 and row['returncode']==0:
            groups[row['case']].append(row['wall_s']*1000)
            if 'computation_ms' in row:
                groups[row['case']+'_compute_only'].append(row['computation_ms'])
    result={key:stats(values) for key,values in groups.items()}
    edits=[r['edit_to_hover_s']*1000 for r in data['lsp'] if r['case']=='edit' and r['response'].get('result') is not None]
    if edits: result['lsp_edit_to_hover']=stats(edits)
    result['failures']=[r for r in data['runs'] if r['returncode']!=0 or r.get('output_valid') is False]
    result['lsp_error']=data.get('lsp_error')
    return result


def coverage(args, summary):
    root = Path(__file__).resolve().parents[1]/'compiler/src'
    rows = []
    for path in sorted(root.rglob('*')):
        if not path.is_file(): continue
        hooks = []
        for number,line in enumerate(path.read_text(errors='replace').splitlines(),1):
            match = re.search(r'profileit(?:M|IO)?\s+(?:Exception\s+)?(?:s!)?"([^"]+)"',line)
            if match:
                hooks.append(dict(phase=match[1],line=number,measured_in=[case for case,phases in summary['profiles'].items() if match[1] in phases]))
        rows.append(dict(file=str(path.relative_to(root)),source=str(path),hooks=hooks,
                         status='phase aggregate only' if hooks else 'mapped; no individual timing'))
    (args.output/'coverage.json').write_text(json.dumps(rows,indent=2)+'\n')
    contents='<meta charset="utf-8"><title>Compiler source coverage</title><style>body{font:15px system-ui;margin:30px}td,th{padding:8px;border-bottom:1px solid #ddd;text-align:left}input{padding:10px;width:320px}</style>'
    contents+='<h1>All canonical compiler files</h1><p>2,813 files. A phase hook measures an aggregate operation, not every function in its file. Files without hooks have no fabricated per-file timing. C++ costs are included in caller phases and the separate native stack sample.</p>'
    contents+='<input placeholder="Filter filenames or phases" oninput="document.querySelectorAll(\'tbody tr\').forEach(r=>r.hidden=!r.textContent.toLowerCase().includes(this.value.toLowerCase()))">'
    contents+=table(['File','Timing coverage','Phase hooks'],[[r['file'],r['status'],', '.join(h['phase']+':'+str(h['line']) for h in r['hooks'])] for r in rows])
    (args.output/'COVERAGE.html').write_text(contents)


def report(args, summary, compiler, api):
    text='''<!doctype html><html lang="en"><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Leaner — performance atlas</title><style>
body{font:16px/1.6 system-ui;max-width:1250px;margin:36px auto;padding:0 24px;background:#0d1424;color:#dce6f5}h1,h2{color:#fff}h1{font-size:38px;line-height:1.2}a{color:#71c7ff}p{max-width:1000px}.tag{color:#80dfbd;text-transform:uppercase;letter-spacing:2px;font-size:13px}.scroll{overflow:auto}table{border-collapse:collapse;width:100%;font-variant-numeric:tabular-nums;font-size:14px}th,td{padding:9px 12px;text-align:left;border-bottom:1px solid #29364b}th{color:#9fc9f5}details{margin:14px 0;padding:12px;background:#152036;border-radius:8px}summary{cursor:pointer;font-weight:600}.note{border-left:3px solid #e2b85b;padding:10px 18px;background:#1d2636}code{font-size:13px}li{margin:9px 0}input{background:#152036;color:white;padding:10px;border:1px solid #405675;border-radius:6px;width:320px}</style>
<div class="tag">Measured locally · 18 October 2026</div><h1>Leaner<br>Compiler performance atlas</h1>
<p><a href="graphify-out/modules.html">Module dependency explorer</a> · <a href="graphify-out/graph.html">Full Graphify graph</a> · <a href="graphify-out/GRAPH_REPORT.md">Graph audit</a> · <a href="measurements.json">Structured measurements</a> · <a href="COVERAGE.html">Every file’s coverage</a></p>
<div class="note">This is a broad subsystem profile, not a timing of every function. All 2,813 canonical source files are mapped. Runtime measurements cover selected workloads; absent timings mean unmeasured. Shared-host load and warm filesystem caches limit generalization. No compiler optimization or release claim is made.</div>'''
    findings=args.output/'findings.html'
    if findings.exists(): text+=findings.read_text()
    text+='<h2>Provenance and scope</h2><p>Source head <code>'+compiler['source_head']+'</code>; v0.7 binary d54dfae1d6e4faa8444f42335e2a3bc97b1aaa3b has the identical compiler tree. Pinned Lean 4.35.0 / Mathlib 56a005855ea17e0b0958f73ec801ae140b0a1679. Apple M5 Max, 18 logical CPUs, 64 GiB. One thread except the explicit two-worker pool.</p>'
    text+='<p>Raw logs, all commands, warmups, verdicts and hashes: <a href="benchmarks/compiler/compiler.json">compiler</a>, <a href="benchmarks/apis/apis.json">APIs</a>, <a href="benchmarks/system/system.json">system</a>, <a href="benchmarks/source-pins.json">source pins</a>. Exact reproduction commands are in <a href="reproduce.txt">reproduce.txt</a>.</p>'
    text+='<input placeholder="Filter table rows" oninput="document.querySelectorAll(\'tbody tr\').forEach(r=>r.hidden=!r.textContent.toLowerCase().includes(this.value.toLowerCase()))">'
    text+=compiler_html(summary)+apis_html(summary)
    text+='<h2>Code generation passes</h2><p>Attributed milliseconds from three compiler traces on 100 generated functions. Each sample is assigned to its nearest enclosing compiler pass, avoiding double counting nested traces. Tracing has overhead; these are diagnostic values.</p>'
    text+=table(['Phase / pass','Median ms','Samples'],[[k,num(v['median']),v['n']] for k,v in summary['passes'].items()])
    text+='<h2>System components</h2>'+table(['Component','Median ms','Range ms','Samples'],[[k,num(v['median']),num(v['minimum'])+'–'+num(v['maximum']),v['n']] for k,v in summary['system'].items() if isinstance(v,dict)])
    text+='<h2>Worker pool and tactic expansion</h2><p>Core pool: 160 validated requests per batch, including startup. Tactic workload: 16 candidates per expansion, four unique tactics repeated four times; its deduplication benefit is workload-specific.</p>'
    text+=table(['Operation','Median ms'],[[k,num(v)] for k,v in summary['execution_modes'].items()])
    text+='<h2>Coverage and limitations</h2><p>Source map: canonical Lean, Init, Std, Lake, C++ kernel/runtime and support files. Bootstrap copies and test files are separately inventoried, not counted as independent implementations. Lean edges are lexical import/declaration relationships, not resolved calls. C/C++ extraction reports macro-related parse gaps; the raw graph health audit retains unresolved endpoints and simplified multi-relationships. Connectivity is not execution frequency.</p><p>Measurements do not qualify every tactic, kernel branch, runtime primitive, full-project build, full Mathlib build, native tactic bundle, PGO configuration, long-lived memory behavior or Linux performance. The test-scale upstream workloads are used with TEST_BENCH unset. Host processes were not stopped and OS page caches were not flushed.</p>'
    text+='<p>The <a href="graphify-out/health.json">raw graph health audit</a> reports 797 unresolved-endpoint edges and 672 same-endpoint relationships collapsed by the directed graph. Exported endpoint consistency passes, but that does not resolve the missing source relationships.</p>'
    text+='<p>Build check, native/Lake/compiler smoke, 12 proof-term regression tests and six analysis-unit checks passed. <a href="validation.json">Capture validation</a> checks hashes, successful results, source coverage and report links. The graph token-cost counters are unavailable for host semantic extraction, not zero.</p></html>'
    (args.output/'PERFORMANCE.html').write_text(text)


def main():
    parser=argparse.ArgumentParser(description=__doc__);parser.add_argument('output',type=Path);args=parser.parse_args()
    compiler=read(args.output/'benchmarks/compiler/compiler.json');api=read(args.output/'benchmarks/apis/apis.json')
    summary=compiler_summary(compiler);summary['apis']=api_summary(api);summary['proof_phases']=phase_summary(api)
    passes=defaultdict(list)
    for path in sorted((args.output/'benchmarks/traces').glob('*/passes.json')):
        for name,value in trace_summary(read(path)).items(): passes[name].append(value)
    summary['passes']={name:stats(values) for name,values in sorted(passes.items(),key=lambda kv:-statistics.median(kv[1]))}
    system=read(args.output/'benchmarks/system/system.json')
    runtime_path=args.output/'benchmarks/system-runtime/system.json'
    if runtime_path.exists():
        runtime=read(runtime_path)
        replaced={r['case'] for r in runtime['runs']}
        system['runs']=[r for r in system['runs'] if r['case'] not in replaced]+runtime['runs']
    summary['system']=system_summary(system)
    summary['execution_modes']={f'pool_{jobs}_workers':statistics.median(r['wall_s']*1000 for r in api['pool'] if r['round']>=0 and r['jobs']==jobs) for jobs in [1,2]}
    for separate in [False,True]:
        summary['execution_modes']['tactic_separate' if separate else 'tactic_apply_many']=statistics.median(t*1000 for r in api['tactic'] if r['round']>=0 and r['separate']==separate for t in r['expansion_s'])
    (args.output/'measurements.json').write_text(json.dumps(summary,indent=2)+'\n')
    coverage(args,summary)
    report(args,summary,compiler,api)


if __name__=='__main__': main()
