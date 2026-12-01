"""Compare incremental source rebuilds on the fresh and resident Lake paths."""
import argparse
import json
import os
from pathlib import Path
import shutil
import subprocess
import tempfile

from source_build import output_digests


def exercise(project, launcher, fresh):
    shutil.rmtree(project / ".lake", ignore_errors=True)
    shared = project / "Example" / "Shared.lean"
    witness = project / "Example" / "Witness.lean"
    shared.write_text("import Std\ndef shared : Nat := 2\n")
    witness.write_text("import Example.Shared\ntheorem witness : shared = 2 := rfl\n")
    (project / "Example.lean").write_text("import Example.Witness\n#check witness\n")
    trace = project / "dispatch.jsonl"
    options = ["--fresh"] if fresh else ["--warm-import", "Example.Shared", "--workers", "1"]
    command = [launcher, *options, "--no-ansi", "build", "+Example"]
    env = dict(os.environ, LEANKER_TRACE=str(trace), LEAN_NUM_THREADS="1",
               LAKE_ARTIFACT_CACHE="false")
    for key in ("LEANKER_WORKER", "LEANKER_LAKE_LIB"):
        env.pop(key, None)

    def build(fail=False):
        trace.unlink(missing_ok=True)
        proc = subprocess.run(command, cwd=project, env=env, stdout=subprocess.PIPE,
                              stderr=subprocess.STDOUT, text=True, timeout=90)
        if proc.returncode != int(fail):
            raise RuntimeError(f"unexpected build status {proc.returncode}\n{proc.stdout}")
        lines = proc.stdout.splitlines()
        start = next((i for i, line in enumerate(lines) if line.startswith("error: Example/Witness.lean:")), None)
        diagnostics = []
        if start is not None:
            end = next((i for i in range(start + 1, len(lines))
                        if lines[i].startswith("error: Lean exited with code ")), len(lines))
            diagnostics = lines[start:end]
        if fail and not diagnostics:
            raise RuntimeError(f"expected an error at the invalid proof\n{proc.stdout}")
        events = [json.loads(line) for line in trace.read_text().splitlines()] if trace.exists() else []
        witnesses = [e for e in events if Path(e["source"]).stem == "Witness"]
        if fresh and events or not fresh and (len(witnesses) != 1 or not witnesses[0].get("warm")
                                               or witnesses[0]["code"] != int(fail)):
            raise RuntimeError(f"unexpected dispatch for {'fresh' if fresh else 'resident'}: {events}")
        return diagnostics, witnesses

    _, base = build()
    build_dir = project / ".lake/build"
    before = output_digests(build_dir)
    # Keep Lake's build tree. Changing the import makes a previously valid proof invalid.
    shared.write_text("import Std\ndef shared : Nat := 3\n")
    diagnostic, changed = build(fail=True)
    if not fresh and base[0]["dependency_trace"] == changed[0]["dependency_trace"]:
        raise RuntimeError("editing the imported definition did not change the dependency trace")
    witness.write_text("import Example.Shared\ntheorem witness : shared = 3 := rfl\n")
    build()
    after = output_digests(build_dir)
    for path in ("lib/lean/Example/Shared.olean", "lib/lean/Example/Witness.olean"):
        if before[path] == after[path]:
            raise RuntimeError(f"repaired build did not replace {path}")
    return before, diagnostic, after


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lake", type=Path, required=True, help="installed Lake executable")
    args = parser.parse_args()
    launcher = args.lake.resolve(strict=True)
    with tempfile.TemporaryDirectory(prefix="leanker-incremental-") as tmp:
        project = Path(tmp)
        (project / "Example").mkdir()
        (project / "lakefile.toml").write_text('name = "fixture"\n[[lean_lib]]\nname = "Example"\n')
        expected = exercise(project, launcher, True)
        actual = exercise(project, launcher, False)
        if expected != actual:
            raise RuntimeError("source artifacts or invalid-proof diagnostics differed across builds")
        print(f"Fresh and resident builds matched before and after the dependency edit "
              f"({len(actual[2])} artifacts) and rejected the stale proof with the same diagnostic.")


if __name__ == "__main__":
    main()
