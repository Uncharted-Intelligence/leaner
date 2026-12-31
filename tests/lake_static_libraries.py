#!/usr/bin/env python3
"""Lake builds a static library with the archiver a Leaner toolchain leaves it, and the same bytes each time.

Lean's releases bundle `llvm-ar`, which Lake gives the object files in a response file (`@file`). Leaner's
toolchain bundles no LLVM tools, so Lake uses the system's `ar`, and the `ar` of macOS reads no response file:
every static library (a `:static` facet, an `extern_lib` archive) failed there with `ar: @….rsp: No such file
or directory`. Usage: lake_static_libraries.py LEAN"""
import hashlib
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import time


def main():
    lean = Path(sys.argv[1]).resolve()
    lake = lean.parent / "lake"
    with tempfile.TemporaryDirectory(prefix="leaner-static-lib-") as directory:
        package = Path(directory) / "probe"
        package.mkdir()
        (package / "lakefile.toml").write_text(
            'name = "probe"\ndefaultTargets = ["Probe"]\n\n[[lean_lib]]\nname = "Probe"\n')
        (package / "Probe.lean").write_text("def probe : Nat := 42\n")
        # The archiver Lake finds by itself: no LEAN_AR or AR, and the system's tools after the toolchain's.
        env = {key: value for key, value in os.environ.items() if key not in ("LEAN_AR", "AR")}
        env["PATH"] = os.pathsep.join([str(lean.parent), "/usr/bin", "/bin", env.get("PATH", "")])
        digests = []
        for build in range(2):
            shutil.rmtree(package / ".lake", ignore_errors=True)
            run = subprocess.run([str(lake), "build", "Probe:static"], cwd=package, env=env,
                                 capture_output=True, text=True, timeout=600)
            assert run.returncode == 0, f"lake build Probe:static failed:\n{run.stdout}\n{run.stderr}"
            archives = list((package / ".lake/build/lib").glob("*.a"))
            assert len(archives) == 1, archives
            members = subprocess.run(["ar", "t", str(archives[0])], capture_output=True, text=True, env=env)
            # The module's object file (`Probe.c.o`, or `Probe.c.o.export` where Lake builds it to export).
            assert members.returncode == 0 and any(name.startswith("Probe.c.o") for name in members.stdout.split()), \
                members
            digests.append(hashlib.sha256(archives[0].read_bytes()).hexdigest())
            # A later second for the second build: an archive that kept its members' dates would differ.
            time.sleep(1.5)
        assert digests[0] == digests[1], f"the same library built twice differs: {digests}"
    print("PASS: lake builds a static library with the system's archiver, the same bytes on each build")


if __name__ == "__main__":
    main()
