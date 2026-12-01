"""Check that a child which cannot compile a file on the shared prefix declines it before running anything."""
import argparse
import json
import os
from pathlib import Path
import sys
import tempfile

sys.dont_write_bytecode = True
sys.path.insert(0, str(Path(__file__).resolve().parents[2] / "compiler/src/lake/resident"))
from broker import Pool


def request(project, stage, name, text):
    source = project / f"{name}.lean"
    source.write_text(text)
    setup = project / f"{name}.setup.json"
    setup.write_text(json.dumps({"name": name, "options": {}, "isModule": False,
                                 "importArts": {}, "dynlibs": [], "plugins": []}))
    job = {"source": str(source), "setup": str(setup), "olean": str(project / f"{name}.olean"),
           "ilean": str(project / f"{name}.ilean"), "c": str(project / f"{name}.c"),
           "stdout": str(project / f"{name}.out"), "stderr": str(project / f"{name}.err")}
    env = dict(os.environ, LEAN_SYSROOT=str(stage), LEAN_NUM_THREADS="1", LEAN_PATH=str(project))
    return {"env": env, "cwd": str(project), "lean": str(stage / "bin/lean"),
            "trace": "sdk-Std", "config": "same-options", "job": job}


def check(project, stage, worker):
    first = request(project, stage, "First", "import Std\ntheorem first : 2 + 2 = 4 := rfl\n")
    # Its header does not start with the prefix: the parent holds the prefix by now, so the file's
    # own child finds this out. A side effect would show that the child ran the source.
    other = request(project, stage, "Other",
                    "import Init.Data.Nat.Basic\n"
                    '#eval IO.FS.writeFile "Other.ran" "1"\n'
                    "theorem other : 1 = 1 := rfl\n")
    again = request(project, stage, "Again", "import Std\ntheorem again : 3 + 3 = 6 := rfl\n")
    pool = Pool(worker, stage / "bin/lean", "Std", 2, None, prefix=True)
    try:
        started = pool.compile(first)
        if started.get("code") != 0 or not started.get("warm"):
            raise RuntimeError(f"the first file did not compile on the prefix: {started}")
        declined = pool.compile(other)
        if declined.get("fallback") is not True:
            raise RuntimeError(f"a file that does not start with the prefix was not declined: {declined}")
        left = [p.name for p in project.iterdir() if p.name.startswith("Other.") and
                p.suffix not in (".lean", ".json")]
        if left:
            raise RuntimeError(f"the declined file left {left}")
        resumed = pool.compile(again)
        if resumed.get("code") != 0 or not resumed.get("warm") or resumed.get("pid") != started.get("pid"):
            raise RuntimeError(f"the parent did not go on after a declined file: {started}, {resumed}")
    finally:
        pool.interrupt()
        pool.close()
    print(f"A child of parent {started['pid']} declined a file before running it; the parent compiled the next one.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--sysroot", type=Path, required=True)
    parser.add_argument("--worker", type=Path, required=True)
    args = parser.parse_args()
    with tempfile.TemporaryDirectory(prefix="leanker-declined-") as tmp:
        check(Path(tmp), args.sysroot.resolve(strict=True), args.worker.resolve(strict=True))
