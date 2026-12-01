"""Exercise bounded kernel experiments and their original fallback in fresh processes."""
import os
from pathlib import Path
import subprocess
import sys

root = Path(__file__).resolve().parents[1]
binary = Path(sys.argv[1]).resolve()
base = {k: v for k, v in os.environ.items()
        if k not in ("LEAN_PATH", "LEAN_SYSROOT", "LEANER_DISABLE_CLOSURES",
                     "LEANER_REDUCTION_RULES", "LEANER_VALUE_CACHE")}
modes = {
    "default": {},
    "experiments": {"LEANER_REDUCTION_RULES": "1", "LEANER_VALUE_CACHE": "1"},
    "fallback": {"LEANER_DISABLE_CLOSURES": "1"},
}
for mode, options in modes.items():
    for name in ("kernelClosureReduction", "kernelReductionRules", "kernelValueReuse"):
        result = subprocess.run(
            [str(binary), "-j2", "-Dlinter.all=false", str(root / "compiler/tests/elab" / (name + ".lean"))],
            env=dict(base, **options, LEAN_NUM_THREADS="2"), capture_output=True, text=True, timeout=60)
        if result.returncode or result.stdout or result.stderr:
            raise RuntimeError(f"{mode}/{name}: {result.returncode}\n{result.stdout}{result.stderr}")
        print(f"PASS {mode}/{name}", flush=True)
