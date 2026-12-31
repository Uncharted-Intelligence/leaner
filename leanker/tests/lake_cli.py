"""Exercise the installed Lake entrypoint, its default worker pool, and shutdown."""
import argparse
import json
import os
from pathlib import Path
import re
import shutil
import signal
import subprocess
import sys
import tempfile
import time

from source_build import output_digests


def run(lake, project, env, *args):
    result = subprocess.run([lake, *args], cwd=project, env=env, stdout=subprocess.PIPE,
                            stderr=subprocess.STDOUT, text=True, timeout=60)
    if result.returncode:
        raise RuntimeError(f"lake {args} exited {result.returncode}\n{result.stdout}")
    return result.stdout


def wait_until(check, label):
    deadline = time.monotonic() + 10
    while not check():
        if time.monotonic() >= deadline:
            raise RuntimeError(f"timed out waiting for {label}")
        time.sleep(0.02)


def exited(pid):
    try:
        os.kill(pid, 0)
    except ProcessLookupError:
        return True
    return False


def process_field(pid, field):
    return subprocess.check_output(["ps", "-p", str(pid), "-o", field + "="], text=True).strip()


def setup(project):
    names = ["Mathlib", "Left", "Right", "Result", "Blocking"]
    (project / "lakefile.toml").write_text(
        'name = "nativeLakeTest"\ndefaultTargets = ["Result"]\n'
        + ''.join(f'[[lean_lib]]\nname = "{name}"\n' for name in names))
    # A project-local module keeps the test offline and exercises the actual default group name.
    (project / "Mathlib.lean").write_text("import Std\ndef baseValue : Nat := 7\n")
    for name, peer in [("Left", "Right"), ("Right", "Left")]:
        (project / f"{name}.lean").write_text(
            "import Mathlib\n#eval show IO Unit from do\n"
            '  unless (← IO.getEnv "LEAN_SYSROOT") == (← IO.getEnv "LAKE_TEST_EXPECT_SYSROOT") do\n'
            '    throw <| IO.userError "source execution changed LEAN_SYSROOT"\n'
            '  let endpoint := (← IO.getEnv "LEANKER_SOCKET").getD ""\n'
            f'  IO.FS.writeFile "{name}.ready" s!"{{(← Std.IO.Process.getId).toUInt64}}\\n{{endpoint}}"\n'
            "  for _ in [:1000] do\n"
            f'    if ← System.FilePath.pathExists "{peer}.ready" then return\n'
            "    IO.sleep 10\n"
            '  throw <| IO.userError "the other source compiler did not overlap"\n'
            f"theorem {name.lower()}_ok : baseValue = 7 := rfl\n")
    (project / "Result.lean").write_text(
        "import Left\nimport Right\nexample : baseValue = 7 := left_ok\n#check right_ok\n")
    (project / "Blocking.lean").write_text(
        "import Mathlib\n#eval show IO Unit from do\n"
        '  IO.FS.writeFile "blocking.ready" s!"{(← Std.IO.Process.getId).toUInt64}"\n'
        "  IO.sleep 30000\nexample : baseValue = 7 := rfl\n")


def check_build(lake, project, env, flags, *, fresh=False, parents=1, expected_stems=None):
    trace = Path(env["LEANKER_TRACE"])
    trace.unlink(missing_ok=True)
    for name in ("Left", "Right"):
        (project / f"{name}.ready").unlink(missing_ok=True)
    shutil.rmtree(project / ".lake/build", ignore_errors=True)
    run(lake, project, env, *flags)
    jobs = [json.loads(s) for s in trace.read_text().splitlines()] if trace.exists() else []
    if fresh:
        if jobs:
            raise RuntimeError(f"--fresh dispatched resident jobs: {jobs}")
        for name in ("Left", "Right"):
            pid, socket = (project / f"{name}.ready").read_text().split("\n", 1)
            if not pid.isdigit() or socket:
                raise RuntimeError("--fresh leaked the resident socket into a compiler")
    else:
        stems = expected_stems if expected_stems is not None else {"Left", "Right", "Result"}
        if (len(jobs) != len(stems) or {Path(j["source"]).stem for j in jobs} != stems
                or not all(j.get("warm") and j["code"] == 0 for j in jobs)
                or len({j["pid"] for j in jobs}) != parents or len({j["child"] for j in jobs}) != len(stems)):
            raise RuntimeError(f"expected {parents} resident parent(s) serving {stems}: {jobs}")
        for job in jobs:
            stem = Path(job["source"]).stem
            if stem in ("Left", "Right"):
                marker = project / (stem + ".ready")
                child, endpoint = marker.read_text().split("\n", 1)
                if int(child) != job["child"] or endpoint:
                    raise RuntimeError(f"incorrect native child receipt: {job}, {marker.read_text()}")
            wait_until(lambda: exited(job["pid"]) and exited(job["child"]),
                       "the build-scoped worker and its child to exit")
    outputs = output_digests(project / ".lake/build")
    if "lib/lean/Result.olean" not in outputs:
        raise RuntimeError("plain lake build skipped its default downstream target")
    return outputs


def check_lazy_start(lake, project, env):
    directory = project / "python-guard"
    directory.mkdir()
    guard = directory / "python3"
    guard.write_text('#!/bin/sh\ncase "$1" in */broker.py) echo unexpected-broker >> "$LAKE_TEST_LOG"; exit 73;; esac\n'
                     'exec "$LAKE_TEST_PYTHON" "$@"\n')
    guard.chmod(0o755)
    log = project / "broker-starts"
    env = dict(env, PATH=str(directory) + os.pathsep + env["PATH"],
               LAKE_TEST_LOG=str(log), LAKE_TEST_PYTHON=sys.executable)
    # The downstream target is already current. Mathlib itself imports Std, so
    # the clean second build has work but no source matching the default group.
    run(lake, project, env, "build")
    shutil.rmtree(project / ".lake/build")
    run(lake, project, env, "build", "+Mathlib")
    if log.exists() or not (project / ".lake/build/lib/lean/Mathlib.olean").is_file():
        raise RuntimeError("an up-to-date or ineligible build invoked the private broker")


def check_broker_failure(lake, project, env, reference):
    # A broker that cannot start costs the build its sharing, not its files: without `--turbo` the files it
    # would have served compile in plain `lean` processes (leanker/README.md). Each of them failed instead,
    # on the start error Lake kept for the rest of the build.
    directory = project / "python-broken"
    directory.mkdir()
    guard = directory / "python3"
    guard.write_text('#!/bin/sh\ncase "$1" in */broker.py) exit 73;; esac\nexec "$LAKE_TEST_PYTHON" "$@"\n')
    guard.chmod(0o755)
    env = dict(env, PATH=str(directory) + os.pathsep + env["PATH"], LAKE_TEST_PYTHON=sys.executable)
    shutil.rmtree(project / ".lake/build", ignore_errors=True)
    output = run(lake, project, env, "build")
    if output_digests(project / ".lake/build") != reference:
        raise RuntimeError("a build whose broker did not start changed source outputs")
    if "without shared imports" not in output:
        raise RuntimeError(f"a build whose broker did not start did not say so:\n{output}")
    shutil.rmtree(project / ".lake/build")
    strict = subprocess.run([lake, "build", "--turbo"], cwd=project, env=env, stdout=subprocess.PIPE,
                            stderr=subprocess.STDOUT, text=True, timeout=60)
    if strict.returncode == 0:
        raise RuntimeError("lake build --turbo built without its broker")


def check_interrupt(lake, project, env):
    marker = project / "blocking.ready"
    with (project / "interrupted.log").open("w") as output:
        proc = subprocess.Popen([lake, "build", "+Blocking"], cwd=project, env=env,
                                stdout=output, stderr=subprocess.STDOUT, start_new_session=True)
        parent = child = None
        try:
            wait_until(lambda: marker.is_file() and marker.read_text().isdigit()
                       or proc.poll() is not None, "the blocking compiler child")
            if proc.poll() is not None:
                raise RuntimeError(f"blocking compiler exited before cancellation with {proc.returncode}")
            child = int(marker.read_text())
            parent = int(process_field(child, "ppid"))
            broker = int(process_field(parent, "ppid"))
            if (Path(process_field(parent, "comm")).name != "worker"
                    or int(process_field(broker, "ppid")) != proc.pid):
                raise RuntimeError("cancellation fixture did not reach the private resident compiler")
            # The SDK passes the endpoint only to its client, outside the source environment.
            clients = subprocess.check_output(["ps", "-axww", "-o", "ppid=,args="], text=True)
            endpoints = [m.group(1) for line in clients.splitlines()
                         if line.split(maxsplit=1)[0] == str(proc.pid)
                         and (m := re.search(r" --socket (\S+)", line))]
            if len(endpoints) != 1 or not Path(endpoints[0]).is_socket():
                raise RuntimeError("could not identify the blocking build's private socket")
            socket = Path(endpoints[0])
            proc.send_signal(signal.SIGTERM)
            if proc.wait(timeout=10) == 0:
                raise RuntimeError("interrupted build reported success")
            wait_until(lambda: exited(child) and exited(parent) and exited(broker) and not socket.exists(),
                       "the interrupted broker, worker, child and socket to close")
            if (project / ".lake/build/lib/lean/Blocking.olean").exists():
                raise RuntimeError("interrupted compiler produced a successful artifact")
        finally:
            if proc.poll() is None:
                os.killpg(proc.pid, signal.SIGKILL)
                proc.wait()
            for pid in (child, parent):
                if pid and not exited(pid):
                    os.kill(pid, signal.SIGKILL)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lake", type=Path, required=True)
    args = parser.parse_args()
    lake = args.lake.absolute()
    if lake.name != "lake" or not lake.is_file():
        parser.error("pass the installed bin/lake")
    if any(os.path.lexists(lake.parent / name) for name in ("leanker", "leanker-worker")):
        raise RuntimeError("the SDK exposes a second build command or the private worker in bin/")
    with lake.open("rb") as stream:
        magic = stream.read(4)
    macho = {0xFEEDFACE, 0xFEEDFACF, 0xCAFEBABE, 0xCAFEBABF}
    if magic != b"\x7fELF" and all(int.from_bytes(magic, endian) not in macho for endian in ("big", "little")):
        raise RuntimeError("expected an ELF or Mach-O Lake executable")
    with tempfile.TemporaryDirectory(prefix="lake-native-cli-") as tmp:
        project = Path(tmp)
        setup(project)
        env = {k: v for k, v in os.environ.items() if not k.startswith("LEANKER_")
               and k not in ("LEAN_SYSROOT", "LAKE_HOME", "LAKE_TEST_EXPECT_SYSROOT")}
        env.update(LEAN_NUM_THREADS="2", LAKE_ARTIFACT_CACHE="false",
                   LEANKER_TRACE=str(project / "receipts.jsonl"))
        if not run(lake, project, env, "--version").startswith("Lake version "):
            raise RuntimeError("unexpected output for the native Lake version")
        help_text = run(lake, project, env, "help", "build")
        for flag in ("--turbo", "--fresh", "--workers", "--warm-import", "--warm-prefix"):
            if flag not in help_text:
                raise RuntimeError(f"lake help build omitted {flag}")
        probe = 'import os; print("probe:" + os.environ.get("LEANKER_SOCKET", "no-socket"))'
        output = run(lake, project, env, "env", sys.executable, "-c", probe, "build")
        if "probe:no-socket" not in output.splitlines():
            raise RuntimeError(f"unexpected environment for the invoked program: {output}")
        for flags, diagnostic in [(["build", "--workers", "0"], "--workers"),
                                  (["--fresh", "build", "--turbo"], "--fresh")]:
            bad = subprocess.run([lake, *flags], cwd=project, env=env, capture_output=True,
                                 text=True, timeout=30)
            if bad.returncode == 0 or diagnostic not in bad.stdout + bad.stderr:
                raise RuntimeError(f"expected a diagnostic for {flags}: {bad.stdout}{bad.stderr}")
        reference = check_build(lake, project, env, ["build", "--fresh"], fresh=True)
        for flags in (["build"], ["--turbo", "build"], ["build", "--turbo"]):
            if check_build(lake, project, env, flags) != reference:
                raise RuntimeError(f"compiled outputs differ for lake {flags}")
        if check_build(lake, project, env, ["build", "--warm-import", "Mathlib"],
                       expected_stems={"Left", "Right"}) != reference:
            raise RuntimeError("explicit --warm-import Mathlib changed source outputs")
        separate = ["build", "Result", "--workers", "2", "--separate-parents"]
        explicit = dict(env, LEAN_SYSROOT=str(lake.parent.parent), LAKE_TEST_EXPECT_SYSROOT=str(lake.parent.parent))
        if check_build(lake, project, explicit, separate, parents=2) != reference:
            raise RuntimeError("separate parent builds changed source outputs")
        check_interrupt(lake, project, env)
        check_lazy_start(lake, project, env)
        # Last: its `--turbo` build fails on purpose, and the checks above start from a built project.
        check_broker_failure(lake, project, env, reference)
    print("Native lake build and both --turbo placements matched --fresh outputs, reused one parent "
          "for two overlapping source checks, and cleaned up after completion and cancellation.")


if __name__ == "__main__":
    main()
