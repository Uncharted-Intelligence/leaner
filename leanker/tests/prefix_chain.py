"""Check that a file shares a resident prefix it imports first through other modules, and only then."""
import argparse
import json
import os
from pathlib import Path
import shutil
import subprocess
import tempfile

from source_build import output_digests

# `Common` is the shared prefix. `Mid` and the root `Example` name it first. `ViaMid` and `Deeper`
# import it first through their first imports, with other imports after. `NotFirst` imports `Other`
# before it, so its modules come in another order and it must compile on its own.
SOURCES = {
    "Common": "import Std\ndef common : Nat := 20\n",
    "Other": "import Std\ndef other : Nat := 5\n",
    "Mid": "import Example.Common\ndef mid : Nat := common + 1\n",
    "ViaMid": "import Example.Mid\nimport Example.Other\ndef viaMid : Nat := mid + other\n",
    "Deeper": "import Example.ViaMid\nimport Example.Other\ntheorem deeper : viaMid + other = 31 := by decide\n",
    "NotFirst": "import Example.Other\nimport Example.Common\ntheorem notFirst : other + common = 25 := by decide\n",
}
SHARED = {"Mid", "ViaMid", "Deeper", "Example"}


def build(project, launcher, *, fresh):
    shutil.rmtree(project / ".lake", ignore_errors=True)
    trace = project / "events.jsonl"
    trace.unlink(missing_ok=True)
    options = ["--fresh"] if fresh else ["--warm-prefix", "Example.Common", "--workers", "2"]
    env = dict(os.environ, LEANKER_TRACE=str(trace), LEAN_NUM_THREADS="1", LAKE_ARTIFACT_CACHE="false")
    proc = subprocess.run([launcher, *options, "--no-ansi", "build", "+Example"], cwd=project, env=env,
                          stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, timeout=180)
    if proc.returncode:
        raise RuntimeError(proc.stdout)
    events = [json.loads(line) for line in trace.read_text().splitlines()] if trace.exists() else []
    return events, output_digests(project / ".lake/build")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lake", type=Path, required=True)
    launcher = parser.parse_args().lake.resolve(strict=True)
    with tempfile.TemporaryDirectory(prefix="leanker-chain-") as tmp:
        project = Path(tmp)
        (project / "Example").mkdir()
        (project / "lakefile.toml").write_text('name = "fixture"\n[[lean_lib]]\nname = "Example"\n')
        for name, text in SOURCES.items():
            (project / "Example" / f"{name}.lean").write_text(text)
        (project / "Example.lean").write_text("".join(f"import Example.{name}\n" for name in SOURCES))
        events, fresh = build(project, launcher, fresh=True)
        if events:
            raise RuntimeError(f"fresh build reached the source worker: {events}")
        events, shared = build(project, launcher, fresh=False)
        warm = {Path(e["source"]).stem for e in events if e.get("warm") and e.get("code") == 0}
        if warm != SHARED or len({e["pid"] for e in events if e.get("warm")}) != 1:
            raise RuntimeError(f"expected {sorted(SHARED)} on one shared prefix, got {events}")
        if any(e.get("code") not in (0, None) for e in events):
            raise RuntimeError(f"a compilation failed: {events}")
        if fresh != shared:
            raise RuntimeError("source artifacts differ across fresh and prefix builds")
        print(f"{sorted(warm)} compiled on one shared prefix, {len(shared)} artifacts as in a fresh build; "
              "a file that imports another module before the prefix did not share it.")


if __name__ == "__main__":
    main()
