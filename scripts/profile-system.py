#!/usr/bin/env python3
"""Measure native backend, runtime, Lake rebuilds and language-server edits."""
import argparse
import importlib.util
import json
import os
from pathlib import Path
import select
import subprocess
import time


def save(path, data):
    path.write_text(json.dumps(data, indent=2) + "\n")


def driver():
    spec = importlib.util.spec_from_file_location("profile", Path(__file__).with_name("profile-compiler.py"))
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def execute(args, label, command, env, cwd, number):
    row = driver().run(command, env, cwd, args.output/"logs"/f"{label}_{number}", 90)
    return dict(case=label, round=number, **row)


def native_runs(args, env, report):
    source = args.output/"Runtime.lean"
    source.write_text('import Std\n@[noinline] def compute (n : Nat) := ((List.range n).map (· + 1)).foldl (· + ·) 0\n'
                      'def main (args : List String) : IO Unit := do\n'
                      '  let n := (args.headD "500000").toNat!\n  let start ← IO.monoNanosNow\n'
                      '  let result := compute n\n  let stop ← IO.monoNanosNow\n'
                      '  IO.println s!"{result} {stop-start}"\n')
    lean, leanc = str(args.lean), str(args.lean.parent/"leanc")
    for n in range(-1, args.rounds):
        rows = [execute(args, "emit_runtime", [lean,"-j1","-c","Runtime.c",str(source)], env,args.output,n),
                execute(args, "native_c_compile_link", [leanc,"-O3","-o","Runtime","Runtime.c"],env,args.output,n)]
        if all(row["returncode"] == 0 for row in rows):
            rows.append(execute(args,"native_runtime",[str(args.output/"Runtime")],env,args.output,n))
            rows.append(execute(args,"interpreted_runtime",[lean,"-j1","--run",str(source)],env,args.output,n))
            for row in rows[-2:]:
                fields = Path(row["stdout"]).read_text().split()
                row["output_valid"] = len(fields) == 2 and fields[0] == "125000250000"
                if row["output_valid"]:
                    row["computation_ms"] = int(fields[1])/1e6
        report["runs"].extend(rows); save(args.output/"system.json",report)
        print("native",n,[r['returncode'] for r in rows],flush=True)


def lake_runs(args, env, report):
    directory = args.output/"lake-project"; directory.mkdir(exist_ok=True)
    (directory/"lakefile.toml").write_text('name = "profileProject"\ndefaultTargets = ["Profile"]\n[[lean_lib]]\nname = "Profile"\n')
    path = directory/"Profile.lean"
    command = [str(args.lean.parent/"lake"),"--no-cache","build"]
    for n in range(-1,args.rounds):
        path.write_text(f'import Std\ndef value : Nat := {n+2}\n')
        for case in ["lake_changed_module", "lake_noop"]:
            report["runs"].append(execute(args,case,command,env,directory,n))
            save(args.output/"system.json",report)
        print("lake",n,flush=True)


class Lsp:
    def __init__(self, process):
        self.process, self.buffer, self.notifications = process, b"", []

    def send(self, value):
        payload = json.dumps(value).encode()
        self.process.stdin.write(f"Content-Length: {len(payload)}\r\n\r\n".encode()+payload)
        self.process.stdin.flush()

    def read(self, deadline):
        while True:
            if b"\r\n\r\n" in self.buffer:
                header, payload = self.buffer.split(b"\r\n\r\n",1)
                size = int(next(s.split(b":",1)[1] for s in header.split(b"\r\n") if s.lower().startswith(b"content-length:")))
                if len(payload)>=size:
                    self.buffer=payload[size:]; return json.loads(payload[:size])
            wait = deadline-time.perf_counter()
            if wait<=0 or not select.select([self.process.stdout],[],[],wait)[0]:
                raise TimeoutError("LSP response deadline")
            chunk=os.read(self.process.stdout.fileno(),65536)
            if not chunk: raise RuntimeError("LSP exited before response")
            self.buffer+=chunk

    def request(self, number, method, params):
        start=time.perf_counter()
        self.send(dict(jsonrpc="2.0",id=number,method=method,params=params))
        while True:
            row=self.read(start+60)
            if row.get("id")==number:
                return dict(wall_s=time.perf_counter()-start,response=row)
            self.notifications.append(row)


def server_runs(args, env, report):
    path=args.output/"Editor.lean"; uri=path.as_uri()
    with (args.output/"logs/server.stderr").open("wb") as log:
        process=subprocess.Popen([str(args.lean),"-j1","--server"],stdin=subprocess.PIPE,stdout=subprocess.PIPE,stderr=log,cwd=args.output,env=env)
        client=Lsp(process)
        try:
            report["lsp"].append(dict(case="initialize",**client.request(1,"initialize",dict(processId=os.getpid(),rootUri=args.output.as_uri(),capabilities={}))))
            client.send(dict(jsonrpc="2.0",method="initialized",params={}))
            for n in range(-1,args.rounds):
                text=f'import Lean\ntheorem editor (n : Nat) : n + {n+2} = n + {n+2} := by rfl\n'
                start=time.perf_counter()
                if n==-1:
                    path.write_text(text)
                    client.send(dict(jsonrpc="2.0",method="textDocument/didOpen",params=dict(textDocument=dict(uri=uri,languageId="lean4",version=0,text=text))))
                else:
                    client.send(dict(jsonrpc="2.0",method="textDocument/didChange",params=dict(textDocument=dict(uri=uri,version=n+1),contentChanges=[dict(text=text)])))
                result=client.request(n+3,"textDocument/hover",dict(textDocument=dict(uri=uri),position=dict(line=1,character=10)))
                report["lsp"].append(dict(case="open" if n==-1 else "edit",round=n,edit_to_hover_s=time.perf_counter()-start,**result))
                save(args.output/"system.json",report)
            client.request(100,"shutdown",None)
            client.send(dict(jsonrpc="2.0",method="exit",params=None))
        finally:
            process.stdin.close()
            try: process.wait(timeout=15)
            except subprocess.TimeoutExpired: process.kill();process.wait()
            report["lsp_notifications"]=client.notifications
            save(args.output/"system.json",report)


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lean",type=Path,required=True)
    parser.add_argument("--output",type=Path,required=True)
    parser.add_argument("--rounds",type=int,default=5)
    parser.add_argument("--only-native",action="store_true")
    args=parser.parse_args();args.lean=args.lean.resolve();args.output=args.output.resolve()
    (args.output/"logs").mkdir(parents=True,exist_ok=True)
    env={k:v for k,v in os.environ.items() if k not in {"LEAN_PATH","LEAN_SYSROOT"}}
    env.update(LEAN_NUM_THREADS="1",PATH=str(args.lean.parent)+os.pathsep+env["PATH"])
    report=dict(runs=[],lsp=[],threads=1,fingerprint=driver().fingerprint(args.lean))
    native_runs(args,env,report)
    if args.only_native: return
    lake_runs(args,env,report)
    try: server_runs(args,env,report)
    except Exception as exc:
        report['lsp_error']=repr(exc);save(args.output/"system.json",report)
        raise


if __name__=="__main__":
    main()
