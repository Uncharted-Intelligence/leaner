#!/usr/bin/env python3
"""Lake compiles a module whose code looks up a host name in a shared process's child, as `lake build --fresh` does.

Leaner's Lake compiles the modules that share their imports in children forked from one process. On macOS the
Objective-C runtime aborts a process forked from one with threads when it initializes a class, and the resolver does
that at the first lookup of a host name that is not local: such a module failed with `Lean exited with code 134`
where `lake build --fresh` builds it. The module also checks that its code sees the environment Lake gave it, without
the switch that turns the runtime's check off. Usage: lake_resident_lookup.py LEAN"""
import os
from pathlib import Path
import subprocess
import sys
import tempfile

SWITCH = "OBJC_DISABLE_INITIALIZE_FORK_SAFETY"
MODULE = f"""import Std.Async

open Std.Async

def lookUp : IO Unit := do
  try discard <| (DNS.getAddrInfo "leaner-test.invalid" "http").toIO >>= AsyncTask.block
  catch _ => pure ()

#eval lookUp

def environmentFromLake : IO Unit := do
  if (← IO.getEnv "{SWITCH}").isSome then
    throw <| IO.userError "the module's code sees a variable that Lake did not give it"

#eval environmentFromLake
"""


def main():
    lean = Path(sys.argv[1]).resolve()
    lake = lean.parent / "lake"
    with tempfile.TemporaryDirectory(prefix="leaner-resident-lookup-") as directory:
        package = Path(directory) / "probe"
        package.mkdir()
        (package / "lakefile.toml").write_text(
            'name = "probe"\ndefaultTargets = ["Probe"]\n\n[[lean_lib]]\nname = "Probe"\n')
        (package / "Probe.lean").write_text(MODULE)
        env = {key: value for key, value in os.environ.items() if key not in (SWITCH, "LEAN_PATH", "LEAN_SYSROOT")}
        # `--turbo` fails rather than build without a shared process, and `--warm-import` shares exactly the
        # module's imports, so the module is compiled in a child of the shared process, whose client `-v` shows.
        done = subprocess.run([str(lake), "build", "--turbo", "--warm-import", "Std.Async", "-v"], cwd=package,
                              env=env, capture_output=True, text=True, timeout=600)
        output = done.stdout + done.stderr
        assert done.returncode == 0, output
        assert "lake/client" in output, output
    print("PASS: a module that looks up a host name is compiled in a shared process's child, with Lake's environment")


if __name__ == "__main__":
    main()
