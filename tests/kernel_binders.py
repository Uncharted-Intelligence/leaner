"""Check binder reuse and its disabled control in fresh compiler processes."""
import os
from pathlib import Path
import subprocess
import sys

root = Path(__file__).resolve().parents[1]
binary = Path(sys.argv[1]).resolve()
base = {k: v for k, v in os.environ.items()
        if k not in ("LEAN_PATH", "LEAN_SYSROOT", "LEANER_DISABLE_BINDER_REUSE")}
for mode, options in (("default", {}), ("disabled", {"LEANER_DISABLE_BINDER_REUSE": "1"})):
    for name in ("kernelBinderReuse", "kernelBinderCursor"):
        result = subprocess.run(
            [str(binary), "-j1", str(root / "compiler/tests/elab" / (name + ".lean"))],
            env=dict(base, **options, LEAN_NUM_THREADS="1"), capture_output=True, text=True, timeout=60)
        if result.returncode or result.stdout or result.stderr:
            raise RuntimeError(f"{mode}/{name}: {result.returncode}\n{result.stdout}{result.stderr}")
        print(f"PASS {mode}/{name}", flush=True)
