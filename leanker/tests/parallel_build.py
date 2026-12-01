"""Check that two simultaneous source compilations can inherit one native parent."""
import argparse
from concurrent.futures import ThreadPoolExecutor
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile

sys.dont_write_bytecode = True
sys.path.insert(0, str(Path(__file__).resolve().parents[2] / "compiler/src/lake/resident"))
from broker import Pool


def compare(project, stage, worker):
    env = dict(os.environ, LEAN_SYSROOT=str(stage), LEAN_NUM_THREADS="1", LEAN_PATH=str(project))
    requests = []
    for name, peer in (("Left", "Right"), ("Right", "Left")):
        source = project / f"{name}.lean"
        source.write_text(
            "import Std\n"
            "#eval show IO Unit from do\n"
            f'  IO.FS.writeFile "{name}.ready" "1"\n'
            "  for _ in [:1000] do\n"
            f'    if ← System.FilePath.pathExists "{peer}.ready" then return\n'
            "    IO.sleep 10\n"
            '  throw <| IO.userError "the other compiler never ran concurrently"\n'
            f"theorem {name.lower()}_ok : 2 + 2 = 4 := rfl\n")
        setup = project / f"{name}.setup.json"
        setup.write_text(json.dumps({"name": name, "options": {}, "isModule": False,
                                     "importArts": {}, "dynlibs": [], "plugins": []}))
        job = {"source": str(source), "setup": str(setup), "olean": str(project / f"{name}.olean"),
               "ilean": str(project / f"{name}.ilean"), "c": str(project / f"{name}.c"),
               "stdout": str(project / f"{name}.out"), "stderr": str(project / f"{name}.err")}
        requests.append({"env": env, "cwd": str(project), "lean": str(stage / "bin/lean"),
                         "trace": "sdk-Std", "config": "same-options", "job": job})

    def ordinary(request):
        j = request["job"]
        subprocess.run([request["lean"], j["source"], "--setup", j["setup"], "-o", j["olean"],
                        "-i", j["ilean"], "-c", j["c"], "--json"], cwd=project, env=env,
                       capture_output=True, check=True, timeout=30)

    def digests():
        return {path.name: hashlib.sha256(path.read_bytes()).hexdigest()
                for req in requests for path in map(Path, (req["job"][k] for k in ("olean", "ilean", "c")))}

    with ThreadPoolExecutor(max_workers=2) as threads:
        list(threads.map(ordinary, requests))
        expected = digests()
        for filename in [*expected, "Left.ready", "Right.ready"]:
            (project / filename).unlink()
        pool = Pool(worker, stage / "bin/lean", "Std", 2, None)
        try:
            result = list(threads.map(pool.compile, requests))
            if (len({r.get("pid") for r in result}) != 1 or
                    len({r.get("child") for r in result}) != 2 or
                    any(r.get("code") != 0 or not r.get("warm") for r in result)):
                raise RuntimeError(f"two warm children expected: {result}")
            if expected != digests():
                raise RuntimeError("concurrent compilers produced different artifacts")
            # A rejected proof must be reported to its own caller while the
            # other child of the same parent continues compiling successfully.
            right = requests[1]["job"]
            Path(right["source"]).write_text("import Std\ntheorem rejected : False := by exact True.intro\n")
            Path(right["olean"]).unlink()
            checked = list(threads.map(pool.compile, requests))
            if ([r.get("code") for r in checked] != [0, 1] or
                    any(r.get("pid") != result[0]["pid"] for r in checked) or
                    Path(right["olean"]).exists() or "Type mismatch" not in Path(right["stdout"]).read_text()):
                raise RuntimeError(f"child results were not isolated: {checked}")
        finally:
            pool.interrupt()
            pool.close()
    print(f"Two overlapping children from parent {result[0]['pid']} matched all six artifacts; "
          "a concurrent invalid proof was rejected independently.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--sysroot", type=Path, required=True)
    parser.add_argument("--worker", type=Path, required=True)
    args = parser.parse_args()
    with tempfile.TemporaryDirectory(prefix="leanker-parallel-") as tmp:
        compare(Path(tmp), args.sysroot.resolve(strict=True), args.worker.resolve(strict=True))
