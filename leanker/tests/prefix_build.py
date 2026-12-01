"""Check one resident import prefix with different local source dependencies."""
import argparse
import json
import os
from pathlib import Path
import shutil
import subprocess
import tempfile

from source_build import output_digests


def exercise(project, launcher, *, fresh):
    shutil.rmtree(project / ".lake", ignore_errors=True)
    modules = project / "Example"
    common = modules / "Common.lean"
    common.write_text("import Std\ndef common : Nat := 20\n")
    for name, number in (("Left", 1), ("Right", 2)):
        (modules / f"{name}.lean").write_text(f"import Std\ndef {name.lower()} : Nat := {number}\n")
        (modules / f"Use{name}.lean").write_text(
            f"import Example.Common\nimport Example.{name}\n"
            f"def value{name} : Nat := common + {name.lower()}\n")
    (project / "Example.lean").write_text(
        "import Example.UseLeft\nimport Example.UseRight\n"
        "theorem total : valueLeft + valueRight = 43 := by decide\n")
    trace = project / "events.jsonl"
    options = ["--fresh"] if fresh else ["--warm-prefix", "Example.Common", "--workers", "1"]
    command = [launcher, *options, "--no-ansi", "build", "+Example"]
    env = dict(os.environ, LEANKER_TRACE=str(trace), LEAN_NUM_THREADS="1", LAKE_ARTIFACT_CACHE="false")

    def build():
        trace.unlink(missing_ok=True)
        proc = subprocess.run(command, cwd=project, env=env, stdout=subprocess.PIPE,
                              stderr=subprocess.STDOUT, text=True, timeout=90)
        if proc.returncode:
            raise RuntimeError(proc.stdout)
        events = [json.loads(line) for line in trace.read_text().splitlines()] if trace.exists() else []
        if fresh:
            if events:
                raise RuntimeError(f"fresh build reached the source worker: {events}")
            return []
        if any(not e.get("warm") or e.get("code") != 0 for e in events):
            raise RuntimeError(f"expected source compilation with warm imports: {events}")
        return events

    initial = build()
    artifacts = [output_digests(project / ".lake/build")]
    # An edited suffix should rebuild its own consumers without changing the prefix identity.
    (modules / "Left.lean").write_text("import Std\ndef left : Nat := 1 + 0\n")
    suffix = build()
    artifacts.append(output_digests(project / ".lake/build"))
    # An edited prefix must get a different dependency key and invalidate both consumers.
    common.write_text("import Std\ndef common : Nat := 20 + 0\n")
    prefix = build()
    artifacts.append(output_digests(project / ".lake/build"))
    if not fresh:
        # `Example` imports the prefix first through `UseLeft`, so it shares it as well.
        for group in (initial, prefix):
            if ({Path(e["source"]).stem for e in group} != {"UseLeft", "UseRight", "Example"}
                    or len({e["pid"] for e in group}) != 1 or len({e["child"] for e in group}) != 3
                    or len({e["dependency_trace"] for e in group}) != 1):
                raise RuntimeError(f"expected one parent for all distinct suffixes: {group}")
        if ({Path(e["source"]).stem for e in suffix} != {"UseLeft", "Example"}
                or any(e["dependency_trace"] != initial[0]["dependency_trace"] for e in suffix)
                or prefix[0]["dependency_trace"] == initial[0]["dependency_trace"]):
            raise RuntimeError(f"incorrect prefix invalidation: {initial}, {suffix}, {prefix}")
    return artifacts


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lake", type=Path, required=True)
    launcher = parser.parse_args().lake.resolve(strict=True)
    with tempfile.TemporaryDirectory(prefix="leanker-prefix-") as tmp:
        project = Path(tmp)
        (project / "Example").mkdir()
        (project / "lakefile.toml").write_text('name = "fixture"\n[[lean_lib]]\nname = "Example"\n')
        baseline = exercise(project, launcher, fresh=True)
        candidate = exercise(project, launcher, fresh=False)
        if baseline != candidate:
            raise RuntimeError("source artifacts differ across fresh and prefix builds")
        print(f"Fresh and prefix builds matched at all three stages ({len(candidate[0])} artifacts).")


if __name__ == "__main__":
    main()
