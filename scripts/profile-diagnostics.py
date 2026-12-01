#!/usr/bin/env python3
"""Separate detailed compiler-pass traces and optional macOS kernel samples."""
import argparse
import importlib.util
import json
import os
from pathlib import Path
import subprocess
import time


def driver():
    spec=importlib.util.spec_from_file_location("profile",Path(__file__).with_name("profile-compiler.py"))
    module=importlib.util.module_from_spec(spec);spec.loader.exec_module(module)
    return module


def traces(args,env):
    helper=driver()
    for number in range(3):
        out=args.output/"traces"/str(number);out.mkdir(parents=True,exist_ok=True)
        case=next(c for c in helper.generated_cases(out,False) if c["name"]=="codegen_100")
        row=helper.run(helper.command(args.lean,case,out,trace=True),env,out,out/"trace",120)
        (out/"run.json").write_text(json.dumps(row,indent=2)+"\n")
        print("trace",number,row['returncode'],flush=True)


def sample_kernel(args,env):
    out=args.output/"kernel-sample";out.mkdir(exist_ok=True)
    root=Path(__file__).resolve().parents[1]
    text=(root/"compiler/tests/elab_bench/grind_ring_5.lean").read_text()
    source=out/"Kernel.lean"
    source.write_text("module\nopen Lean.Grind\n"+text.split("open Lean.Grind",1)[1]*15)
    command=[str(args.lean),"-j1","-DElab.async=false",str(source)]
    with (out/"lean.stdout").open("w") as stdout,(out/"lean.stderr").open("w") as stderr:
        process=subprocess.Popen(command,env=env,cwd=out,stdout=stdout,stderr=stderr)
        try:
            time.sleep(.5)
            sample=subprocess.run(["/usr/bin/sample",str(process.pid),"3","1","-file",str(out/"sample.txt")],capture_output=True,text=True,timeout=60)
            (out/"sampler.log").write_text(sample.stdout+sample.stderr)
            code=process.wait(timeout=120)
        finally:
            if process.poll() is None: process.kill();process.wait()
    (out/"run.json").write_text(json.dumps(dict(command=command,returncode=code,sample_returncode=sample.returncode,diagnostic_only=True),indent=2)+"\n")
    print("kernel sample",code,sample.returncode,flush=True)


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--lean',type=Path,required=True);parser.add_argument('--output',type=Path,required=True)
    args=parser.parse_args();args.output=args.output.resolve();args.lean=args.lean.resolve()
    env={k:v for k,v in os.environ.items() if k not in {'LEAN_PATH','LEAN_SYSROOT'}}
    env['LEAN_NUM_THREADS']='1'
    traces(args,env)
    if Path('/usr/bin/sample').exists(): sample_kernel(args,env)


if __name__=='__main__': main()
