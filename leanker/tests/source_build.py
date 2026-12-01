"""Check source-worker isolation, artifact parity, and downstream compilation.

Run against a Leanker installation compiled for the supplied Leaner toolchain.
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import select
import shutil
import subprocess
import tempfile
import threading


def setup_project(project):
    (project / "Example").mkdir()
    (project / "lakefile.toml").write_text(
        'name = "fixture"\n[[lean_lib]]\nname = "Example"\n'
    )
    for index in range(3):
        (project / "Example" / f"Part{index}.lean").write_text(
            "import Lean\n"
            f"private def witness : Nat := {index}\n"
            f"def value{index} : Nat := witness + 1\n"
            f"theorem spec{index} (n : Nat) : n + witness = n + {index} := by rfl\n"
        )
    # A command can run a second frontend in the same compiler process. Its
    # header must use its own imports after the outer header consumed the cache.
    with (project / "Example" / "Part0.lean").open("a") as consumer:
        consumer.write(
            "private unsafe def runNestedHeader : IO Unit := do\n"
            "  Lean.enableInitializersExecution\n"
            '  let ctx := Lean.Parser.mkInputContext "" "Nested.lean"\n'
            "  let (env, log) ← Lean.Elab.processHeaderCore 0 #[{ module := `Init }] false {} {} ctx\n"
            "  unless !log.hasErrors && env.contains `Nat.succ do\n"
            '    throw <| IO.userError "nested frontend failed to load its own imports"\n'
            "#eval runNestedHeader\n"
        )
    (project / "Example.lean").write_text(
        "".join(f"import Example.Part{i}\n" for i in range(3))
        + "theorem total : value0 + value1 + value2 = 6 := by decide\n"
    )
    (project / "Example" / "Bad.lean").write_text(
        "import Lean\ntheorem invalid : False := by exact True.intro\n"
    )


def output_digests(build):
    extensions = (".olean", ".olean.server", ".olean.private", ".ir", ".ir.sig", ".ilean", ".c", ".bc")
    return {
        path.relative_to(build).as_posix(): hashlib.sha256(path.read_bytes()).hexdigest()
        for path in sorted(build.rglob("*"))
        if path.is_file() and path.name.endswith(extensions)
    }


def check_warm_builds(events, names):
    work = [event for event in events if Path(event["source"]).stem in names]
    actual = sorted(Path(event["source"]).stem for event in work)
    if actual != sorted(names) or any(event.get("code") != 0 or not event.get("warm") for event in work):
        raise RuntimeError(f"expected successful resident compilations of {names}, got {work}")
    if len({event["pid"] for event in work}) != 1 or len({event["child"] for event in work}) != len(names):
        raise RuntimeError(f"expected one enduring worker and a distinct compiler child per file: {work}")


def run_project(project, args, mode, targets, *, expect_failure=False, group="Lean"):
    build = project / ".lake" / "build"
    if build.exists():
        shutil.rmtree(build)
    trace = project / "events.jsonl"
    trace.unlink(missing_ok=True)
    env = dict(os.environ, LEAN_SYSROOT=str(args.sysroot),
               LEAN_NUM_THREADS="1", LAKE_ARTIFACT_CACHE="false", LEANKER_TRACE=str(trace))
    if mode == "ordinary":
        cmd = [args.lake, "--fresh"]
    else:
        cmd = [args.lake, "--warm-import", group, "--workers", "1"]
    proc = subprocess.run([*cmd, "--no-ansi", "build", *targets], cwd=project, env=env,
                          stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, timeout=90)
    if expect_failure:
        if proc.returncode == 0 or "Type mismatch" not in proc.stdout:
            raise RuntimeError(f"{mode} mishandled the invalid proof\n{proc.stdout}")
    elif proc.returncode:
        raise RuntimeError(f"{mode} build failed\n{proc.stdout}")
    events = [json.loads(line) for line in trace.read_text().splitlines()] if trace.exists() else []
    if mode == "ordinary" and events:
        raise RuntimeError(f"fresh Lake dispatched resident work: {events}")
    return output_digests(build), events, proc.stdout


def check_initializers(project, args):
    project.mkdir()
    (project / "lakefile.toml").write_text(
        'name = "initEffects"\n[[lean_lib]]\nname = "Sensitive"\n'
        '[[lean_lib]]\nname = "ReaderA"\n[[lean_lib]]\nname = "ReaderB"\n'
    )
    (project / "Sensitive.lean").write_text(
        "import Lean\n"
        "initialize owner : UInt32 ← do\n"
        '  IO.println "initializer standard output"\n'
        '  IO.eprintln "initializer standard error"\n'
        "  return (← Std.IO.Process.getId).toUInt64.toUInt32\n"
        "def drawSequence : IO (List Nat) := List.ofFnM (n := 4) fun _ => IO.rand 0 4294967295\n"
        "initialize startupDraws : List Nat ← drawSequence\n"
    )
    for name in ("ReaderA", "ReaderB"):
        (project / f"{name}.lean").write_text(
            "import Sensitive\n"
            "#eval show IO Unit from do\n"
            "  let current := (← Std.IO.Process.getId).toUInt64.toUInt32\n"
            "  unless current == owner do\n"
            '    throw <| IO.userError "initializer ran in another process"\n'
            "  IO.setRandSeed 17\n"
            "  let fixed ← drawSequence\n"
            "  IO.setRandSeed 17\n"
            "  unless fixed == (← drawSequence) do\n"
            '    throw <| IO.userError "explicit random seed did not replay"\n'
            f'  IO.FS.writeFile "{name}.random" s!"{{startupDraws}}\\n{{fixed}}"\n'
        )
    expected = None
    expected_fixed = None
    random_files = [project / f"{name}.random" for name in ("ReaderA", "ReaderB")]
    for mode in ("ordinary", "resident"):
        for path in random_files:
            path.unlink(missing_ok=True)
        outputs, events, text = run_project(project, args, mode, ["+ReaderA", "+ReaderB"], group="Sensitive")
        if mode == "resident":
            check_warm_builds(events, ["ReaderA", "ReaderB"])
        if text.count("initializer standard output") != 2 or text.count("initializer standard error") != 2:
            raise RuntimeError(f"{mode} changed initializer I/O\n{text}")
        if expected is not None and outputs != expected:
            raise RuntimeError("initializer test produced different compiled outputs")
        expected = outputs
        draws = [list(map(json.loads, path.read_text().splitlines())) for path in random_files]
        for startup, fixed in draws:
            if len(startup) != 4 or len(fixed) != 4:
                raise RuntimeError(f"{mode} produced incomplete random sequences")
            if expected_fixed is None:
                expected_fixed = fixed
            elif fixed != expected_fixed:
                raise RuntimeError(f"{mode} changed the sequence for an explicit random seed")
        if draws[0][0] == draws[1][0]:
            raise RuntimeError(f"{mode} shared the initial random sequence across two compiler processes")


def check_changed_header(project, args):
    # A FIFO allows the child to check the original source before we replace
    # its path. The child's real frontend then sees the newer, valid header.
    # A first file loads the shared imports, so that the child reads the FIFO.
    source = project / "Changed.lean"
    replacement = project / "replacement"
    current = "import Std\ntheorem changedHeaderCheck : 2 + 2 = 4 := rfl\n"
    source.write_text(current)
    setup = project / ".lake/build/ir/Example/Part0.setup.json"
    artifact = project / "Changed.olean"
    env = dict(os.environ, LEAN_SYSROOT=str(args.sysroot), LEAN_NUM_THREADS="1")
    subprocess.run([args.sysroot / "bin/lean", source, "--setup", setup, "-o", artifact],
                   cwd=project, env=env, check=True, timeout=60)
    expected = artifact.read_bytes()
    artifact.unlink()
    source.unlink()
    os.mkfifo(source)
    replacement.write_text(current)

    def replace_after_open():
        with source.open("w") as original:
            replacement.replace(source)
            original.write("import Lean\n")

    writer = threading.Thread(target=replace_after_open, daemon=True)
    writer.start()
    worker = args.worker
    first = project / "First.lean"
    first.write_text("import Lean\ntheorem firstCheck : 1 + 1 = 2 := rfl\n")
    warmup = {"source": str(first), "setup": str(setup), "olean": str(project / "First.olean"),
              "stdout": str(project / "first-output"), "stderr": str(project / "first-errors")}
    job = {"source": str(source), "setup": str(setup), "olean": str(artifact),
           "stdout": str(project / "output"), "stderr": str(project / "errors")}
    proc = subprocess.run([worker, "--sysroot", args.sysroot, "Lean"],
                          input="".join(json.dumps(j) + "\n" for j in (warmup, job)), cwd=project,
                          env=env, check=True, capture_output=True, text=True, timeout=60)
    writer.join(timeout=2)
    first_receipt, receipt = map(json.loads, proc.stdout.splitlines())
    if first_receipt.get("code") != 0 or first_receipt.get("warm") is not True:
        raise RuntimeError(f"the first file did not load the shared imports: {first_receipt}")
    if (writer.is_alive() or receipt.get("code") != 0 or receipt.get("warm") is not False
            or artifact.read_bytes() != expected):
        raise RuntimeError(f"updated source header did not get an ordinary import: {receipt}")


def check_import_order(project, args):
    project.mkdir()
    names = ["First", "Second", "Reversed"]
    (project / "lakefile.toml").write_text(
        'name = "ordered"\n' + "".join(f'[[lean_lib]]\nname = "{name}"\n' for name in names)
    )
    for name in names:
        imports = "import Std\nimport Lean\n" if name == "Reversed" else "import Lean\nimport Std\n"
        (project / f"{name}.lean").write_text(imports + "example (n : Nat) : n + 0 = n := by simp\n")
    targets = ["+" + name for name in names]
    expected, _, _ = run_project(project, args, "ordinary", targets)
    outputs, events, _ = run_project(project, args, "resident", targets, group="Lean,Std")
    check_warm_builds(events, ["First", "Second"])
    if any(event.get("warm") and Path(event["source"]).stem == "Reversed" for event in events):
        raise RuntimeError("a reversed import sequence was dispatched to the ordered resident group")
    if outputs != expected:
        raise RuntimeError("ordered-import test produced different compiled outputs")


def check_untracked_import(project, args):
    project.mkdir()
    env = dict(os.environ, LEAN_SYSROOT=str(args.sysroot), LEAN_NUM_THREADS="1", LEAN_PATH=str(project))
    lean = args.sysroot / "bin/lean"
    worker = args.worker
    source = project / "Client.lean"
    setup = project / "Client.setup.json"
    # Managed has an artifact in the setup. Its dependency Vendor can only be
    # found through LEAN_PATH, and replacing Vendor does not change that setup.
    setup.write_text(json.dumps({"name": "Client", "isModule": False, "options": {}, "plugins": [],
                                 "dynlibs": [], "importArts": {"Managed": [[str(project / "Managed.olean")]]}}))
    (project / "Managed.lean").write_text("import Vendor\ndef managed : Nat := vendor\n")

    def build(module):
        subprocess.run([lean, f"{module}.lean", "-o", f"{module}.olean"], cwd=project, env=env,
                       check=True, capture_output=True, text=True, timeout=30)

    def install_vendor(value):
        (project / "Vendor.lean").write_text(f"def vendor : Nat := {value}\n")
        build("Vendor")

    install_vendor(1)
    build("Managed")
    job = {"source": str(source), "setup": str(setup), "olean": str(project / "Client.olean"),
           "stdout": str(project / "output"), "stderr": str(project / "errors")}
    for flags in (["Managed"], ["--prefix", "Managed"]):
        with subprocess.Popen([worker, "--sysroot", args.sysroot, *flags], cwd=project, env=env, stdin=subprocess.PIPE,
                              stdout=subprocess.PIPE, text=True) as resident:
            try:
                for value in (1, 2):
                    install_vendor(value)
                    source.write_text(f"import Managed\ntheorem updated : managed = {value} := rfl\n")
                    resident.stdin.write(json.dumps(job) + "\n")
                    resident.stdin.flush()
                    if not select.select([resident.stdout], [], [], 30)[0]:
                        raise RuntimeError("worker did not respond to an untracked import")
                    receipt = json.loads(resident.stdout.readline())
                    if receipt.get("fallback") is not True:
                        raise RuntimeError(f"admitted an untracked external artifact: {receipt}")
                    # A real ordinary compiler must now observe the replacement.
                    subprocess.run([lean, source, "--setup", setup, "-o", job["olean"]], cwd=project,
                                   env=env, check=True, capture_output=True, text=True, timeout=30)
            finally:
                resident.stdin.close()
                try:
                    resident.wait(timeout=30)
                except subprocess.TimeoutExpired:
                    resident.kill()
                    resident.wait()


def check_profiling(project, args):
    project.mkdir()
    (project / "Profiled.lean").write_text("import Std\nexample : True := by trivial\n")
    configs = {
        "profiler": "⟨`profiler, true⟩, ⟨`profiler.threshold, 0⟩",
        "trace": '⟨`trace.profiler, true⟩, ⟨`trace.profiler.output, "profile.json"⟩',
    }
    for name, config in configs.items():
        (project / "lakefile.lean").write_text(
            "import Lake\nopen Lake DSL\npackage profiled where\n"
            f"  leanOptions := #[{config}]\nlean_lib Profiled\n")
        expected = None
        for mode in ("ordinary", "resident"):
            report = project / "profile.json"
            report.unlink(missing_ok=True)
            artifacts, events, logs = run_project(project, args, mode, ["+Profiled"], group="Std")
            if events:
                raise RuntimeError(f"{name} profiling reached a resident worker: {events}")
            if name == "profiler" and "import traversal" not in logs:
                raise RuntimeError(f"{mode} lost per-file import timings\n{logs}")
            setup = json.loads((project / ".lake/build/ir/Profiled.setup.json").read_text())
            option = "trace.profiler" if name == "trace" else "profiler"
            if setup["options"].get(option) is not True:
                raise RuntimeError(f"{mode} omitted {option} from the compiler setup")
            if name == "trace" and setup["options"].get("trace.profiler.output") != report.name:
                raise RuntimeError(f"{mode} omitted the profiler output path from the compiler setup")
            # The SDK may only write Firefox output for a command-line option;
            # compare the observable result of configuring it through Lake.
            report_format = sorted(json.loads(report.read_text())) if report.exists() else None
            result = artifacts, report_format
            if expected is not None and expected != result:
                raise RuntimeError(f"{name} profiling changed compiler artifacts or the trace file")
            expected = result


def check_postponed_compilation(project, args):
    project.mkdir()
    names = ["ModuleA", "ModuleB", "Client"]
    (project / "lakefile.toml").write_text(
        'name = "postponed"\nleanOptions = { compiler.postponeCompile = true }\n'
        + "".join(f'[[lean_lib]]\nname = "{name}"\n' for name in names)
    )
    for index, name in enumerate(names[:2]):
        (project / f"{name}.lean").write_text(
            "module\npublic import Lean\n"
            f"private def hidden : Nat := {index}\n"
            f"public def value{index} : Nat := hidden + 1\n"
            f"public theorem value_spec{index} : value{index} = {index + 1} := by rfl\n"
        )
    (project / "Client.lean").write_text(
        "module\npublic import ModuleA\npublic import ModuleB\n"
        "public theorem total : value0 + value1 = 3 := by rw [value_spec0, value_spec1]\n"
    )
    expected, _, _ = run_project(project, args, "ordinary", ["+Client"])
    outputs, events, _ = run_project(project, args, "resident", ["+Client"])
    check_warm_builds(events, ["ModuleA", "ModuleB"])
    if expected != outputs:
        raise RuntimeError("postponed compilation produced different artifacts")
    for name in names:
        for suffix in (".olean", ".olean.private", ".olean.server", ".ir", ".ir.sig", ".ilean"):
            if f"lib/lean/{name}{suffix}" not in outputs:
                raise RuntimeError(f"postponed compilation omitted {name}{suffix}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lake", required=True, type=Path)
    parser.add_argument("--sysroot", type=Path, help="Lake SDK, defaults to the installed executable’s parent SDK")
    parser.add_argument("--worker", type=Path)
    args = parser.parse_args()
    args.lake = args.lake.resolve(strict=True)
    args.sysroot = (args.sysroot or args.lake.parent.parent).resolve(strict=True)
    args.worker = (args.worker or args.lake.parent.parent / "libexec/leaner/lake/worker").resolve(strict=True)
    with tempfile.TemporaryDirectory(prefix="leanker-source-test-") as tmp:
        project = Path(tmp)
        setup_project(project)
        expected, _, _ = run_project(project, args, "ordinary", ["+Example"])
        actual, events, _ = run_project(project, args, "resident", ["+Example"])
        if expected != actual:
            changed = sorted(k for k in expected.keys() | actual.keys() if expected.get(k) != actual.get(k))
            raise RuntimeError(f"source compilation differs for {changed}")
        check_warm_builds(events, ["Part0", "Part1", "Part2"])
        if "lib/lean/Example.olean" not in actual:
            raise RuntimeError("downstream module did not compile")
        check_changed_header(project, args)
        for mode in ("ordinary", "resident"):
            artifacts, _, _ = run_project(project, args, mode, ["+Example.Bad"], expect_failure=True)
            if any(name.endswith("Bad.olean") for name in artifacts):
                raise RuntimeError(f"{mode} left compiled output for a rejected proof")
        check_initializers(project / "initializers", args)
        check_import_order(project / "ordered", args)
        check_untracked_import(project / "external", args)
        check_postponed_compilation(project / "postponed", args)
        check_profiling(project / "profiles", args)
    print("Source compilation, downstream imports, ordered imports, worker isolation, initializer I/O, postponed compilation and invalid-proof checks passed.")


if __name__ == "__main__":
    main()
