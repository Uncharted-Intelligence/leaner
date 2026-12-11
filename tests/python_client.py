#!/usr/bin/env python3
"""Use the existing sync/async Python clients with the integrated compiler."""
import asyncio
import os
from pathlib import Path
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "python/src"))
from leaner import (BatchChecker, LeanerError, LeanerTimeout, LeanerUsageError, ResidentChecker, TacticServer, build,
                    check_files, lake)
from leaner.aio import AsyncTacticServer


def commands():
    """`check_files`, `build` and `lake`: the `leaner` command's `check` and `build`, and Lake, from Python."""
    ids = lambda results: [r.id for r in results]
    with tempfile.TemporaryDirectory(prefix="leaner-python-") as work:
        work = Path(work).resolve()
        files = {
            "good.lean": "theorem two : 2 + 2 = 4 := by decide\n",
            "bad.lean": "import Lean\n\n-- the error is on line 4\ntheorem five : 2 + 2 = 5 := by decide\n",
            "stub.lean": "theorem later : 1 + 1 = 2 := by sorry\n",
            "native.lean": "theorem big : 2 ^ 10 = 1024 := by native_decide\n",
            "nested/examples.lean": "example : 3 = 3 := rfl\n",
            ".lake/ignored.lean": "this is not Lean\n",
        }
        for name, text in files.items():
            (work / "files" / name).parent.mkdir(parents=True, exist_ok=True)
            (work / "files" / name).write_text(text)
        os.chdir(work / "files")
        report = check_files(".", jobs=2)
        assert ids(report.correct) == ["good.lean", "native.lean", "nested/examples.lean"], report
        assert (ids(report.incomplete), ids(report.wrong)) == (["stub.lean"], ["bad.lean"]), report
        assert report.wrong[0].failure_reason.startswith("4:"), report.wrong[0]
        assert report.summary == "3 of 5 correct, 1 wrong, 1 incomplete" and not report.all_correct
        assert check_files([Path("good.lean"), "nested"]).all_correct
        strict = check_files(["native.lean", "stub.lean"], strict=True)
        assert ids(strict.wrong) == ["native.lean", "stub.lean"], strict
        (work / "proofs.jsonl").write_text(
            '{"id": "right", "target": "t", "statement": "2 + 2 = 4", "cmd": "theorem t : 2 + 2 = 4 := by decide"}\n'
            '{"id": "other", "target": "t", "statement": "2 + 2 = 4", "cmd": "theorem t : 3 = 3 := rfl"}\n')
        listed = check_files(work / "proofs.jsonl", imports="Lean")
        assert (ids(listed.correct), ids(listed.wrong)) == (["right"], ["other"]), listed
        try:
            check_files(work / "proofs.jsonl", imports="NoSuchModule")
            raise AssertionError("imports that cannot be loaded were not reported")
        except LeanerError as error:
            assert "cannot import NoSuchModule" in str(error), error

        # On macOS a worker's first lookup of a host name that is not local initializes Objective-C classes, which a
        # process forked from one with threads may do only when the runtime's check is off, as the package starts
        # the engine. A `.invalid` name needs no network.
        (work / "files" / "lookup.lean").write_text(
            "import Std.Async\n\nopen Std.Async\n\n"
            "def lookUp : IO Unit := do\n"
            "  try discard <| (DNS.getAddrInfo \"leaner-test.invalid\" \"http\").toIO >>= AsyncTask.block\n"
            "  catch _ => pure ()\n\n#eval lookUp\n")
        looked_up = check_files("lookup.lean")
        assert looked_up.all_correct, looked_up
        # The package starts the engine with that switch, and with a variable that says that it added it: the engine
        # removes both before it checks, so that a file's code sees the environment `lean` gives it. A switch of the
        # caller's own would be left to the code, so none is given here.
        for name in ("OBJC_DISABLE_INITIALIZE_FORK_SAFETY", "LEANER_ADDED_FORK_SWITCH"):
            os.environ.pop(name, None)
        (work / "files" / "launch.lean").write_text(
            "def launchedAsLean : IO Unit := do\n"
            "  for name in [\"OBJC_DISABLE_INITIALIZE_FORK_SAFETY\", \"LEANER_ADDED_FORK_SWITCH\"] do\n"
            "    if let some value ← IO.getEnv name then throw <| IO.userError s!\"{name}={value}\"\n\n"
            "#eval launchedAsLean\n")
        launched = check_files("launch.lean")
        assert launched.all_correct, launched

        # A project built with `build` gives its modules to files checked from anywhere.
        project = work / "demo"
        project.mkdir()
        (project / "lakefile.toml").write_text('name = "demo"\ndefaultTargets = ["Demo"]\n\n[[lean_lib]]\nname = "Demo"\n')
        (project / "Demo.lean").write_text("theorem demo : 1 = 1 := rfl\n")
        (work / "files" / "use.lean").write_text("import Demo\n\nexample : 1 = 1 := demo\n")
        try:
            check_files("use.lean")
            raise AssertionError("a module of a project that was not named was imported")
        except LeanerError as error:
            assert "cannot import Demo" in str(error), error
        built = build(project=project, capture=True)
        assert built.returncode == 0, built.stdout + built.stderr
        assert check_files("use.lean", project=project).all_correct
        # Lake needs its project's folder; from a folder inside it, `lake` finds it.
        (project / "Exercises").mkdir()
        os.chdir(project / "Exercises")
        found = lake("env", "printenv", "LEAN_PATH", capture=True)
        assert found.returncode == 0 and str(project / ".lake") in found.stdout, found
        assert build("NoSuchTarget", capture=True).returncode != 0
        os.chdir(ROOT)


def main():
    # The engine is the `lean` that $LEANER_LEAN names, as scripts/check.sh sets it.
    common = dict(imports="Std", use_lake_env=False)
    row = dict(id="client", cmd="theorem clientProof : True := by trivial",
               target="clientProof", statement="True")
    checker = BatchChecker(**common, jobs=1, spares=0)
    assert checker.check([row])[0].ok
    assert not checker.check([dict(row, statement="False")])[0].ok
    with ResidentChecker(**common, jobs=1, spares=0) as checker:
        assert checker.check([row])[0].ok
        assert checker.check([row])[0].ok
        assert checker.check_one(row["cmd"], target=row["target"], statement="True").ok
        # A batch that is not read to its end leaves no verdict for the next batch to take by its id.
        for first in checker.check_unordered([dict(row, id=str(i)) for i in range(4)]):
            break
        assert first.ok
        assert not any(r.ok for r in checker.check([dict(row, id=str(i), statement="False") for i in range(4)]))
        # A float NaN is written as `NaN`, which is not JSON: the engine answered the line under `parse-error-N`,
        # and the request's own verdict was waited for forever. It is refused before it is sent (B584).
        try:
            checker.check([dict(row, id="nan", metadata={"score": float("nan")})])
            raise AssertionError("a request holding a NaN was sent")
        except LeanerUsageError as error:
            assert "cannot be sent as JSON" in str(error), error
        assert checker.check([row])[0].ok
    with TacticServer(**common) as server:
        state = server.init("theorem clientState : True := by")
        steps = server.apply_many(state, ["trivial", "trivial", "sorry"])
        # Without `strict` the server reports a proof by `sorry` as `proved`, with `used_sorry`, as Lean compiles it
        # with a warning; it does not close the proof for a search (B583).
        assert [s.closed_the_proof for s in steps] == [True, True, False]
        assert steps[-1].state.proved and steps[-1].state.used_sorry
        assert steps[-1].state.rejection == "no goals left, but the proof depends on sorryAx"
    # A step can declare its goal as an axiom and close the goal with it, which Lean accepts: `proved`, with
    # `declared_axiom`. It does not close the proof for a search either, though the statement is false (B583).
    by_axiom = ("run_tac do\n  let g ← Lean.Elab.Tactic.getMainGoal\n"
                "  let ty ← Lean.instantiateMVars (← g.getType)\n"
                "  Lean.addDecl (.axiomDecl { name := `clientAx, levelParams := [], type := ty, isUnsafe := false })\n"
                "  g.assign (Lean.mkConst `clientAx)")
    with TacticServer(**dict(common, imports="Lean")) as server:
        step = server.apply_many(server.init("theorem clientFalse : 2 + 2 = 5 := by"), [by_axiom])[0]
        assert step.state.proved and step.state.declared_axiom and not step.state.used_sorry
        assert not step.closed_the_proof
        assert step.state.rejection == "no goals left, but the proof rests on an axiom that it declared"
    # By default a stub is reported as using sorry; only `strict=True` refuses it.
    stub = dict(row, cmd="theorem clientProof : True := by sorry")
    assert BatchChecker(**common, jobs=1, spares=0).check([stub])[0].used_sorry
    refused = BatchChecker(**common, jobs=1, spares=0, strict=True).check([stub])[0]
    assert (refused.ok, refused.policy) == (False, "unsound")
    with TacticServer(**common, strict=True) as server:
        state = server.init("theorem clientState : True := by")
        assert server.try_apply(state, "sorry").policy == "unsound"
        assert server.try_apply(state, "trivial").closed_the_proof
    # The server gives each distinct candidate a deadline of its own, one after another: three that each run past
    # theirs take three times one. The client waited `request_timeout_s` for the whole request, then killed the server
    # and its states (B585).
    with TacticServer(**common, timeout_s=1, request_timeout_s=3) as server:
        state = server.init("theorem clientSlow : True := by")
        epoch = server.epoch
        steps = server.apply_many(state, [f"run_tac do IO.sleep {1500 + i}" for i in range(3)])
        assert [s.ok for s in steps] == [False, False, False], steps
        assert all("deadline" in s.error for s in steps), steps
        assert server.epoch == epoch and server.apply(state, "trivial").proved
    # A step that never stops: the server answers it with `"exit": 124` and ends, its states with it. That is a hard
    # timeout, after which the client starts a new server, not a tactic that failed on a server still there (B575).
    spin = "partial def spin (n : Nat) : Bool := spin (n + 1)"
    with TacticServer(**common, timeout_s=1) as server:
        state = server.init("theorem clientSpin : spin 0 = true := by", preamble=spin)
        epoch = server.epoch
        try:
            step = server.try_apply(state, "native_decide", timeout_ms=200)
            raise AssertionError(f"a step that never stops was answered as a step: {step}")
        except LeanerTimeout as error:
            assert "did not stop within" in str(error), error
        assert server.epoch > epoch
        assert server.init("theorem clientAfter : True := by").n_goals == 1

    # The engine makes a directory of its own for each process and removes it on its way out, which a process killed
    # with SIGKILL never takes; the client kills a tactic server's process on every close and restart, and each left a
    # directory in TMPDIR (B586).
    with tempfile.TemporaryDirectory(prefix="leaner-client-test-") as private:
        saved = os.environ.get("TMPDIR")
        os.environ["TMPDIR"] = private
        tempfile.tempdir = None
        try:
            with TacticServer(**common) as server:
                server.init("theorem clientTmp : True := by")
                server.restart()
                server.init("theorem clientTmp2 : True := by")
            with ResidentChecker(**common, jobs=1, spares=0) as checker:
                assert checker.check([row])[0].ok
            assert os.listdir(private) == [], os.listdir(private)
        finally:
            if saved is None:
                os.environ.pop("TMPDIR", None)
            else:
                os.environ["TMPDIR"] = saved
            tempfile.tempdir = None

    async def check_async():
        async with AsyncTacticServer(**common) as server:
            state = await server.init("theorem asyncState : True := by")
            steps = await server.apply_many(state, ["trivial", "sorry"])
            assert [s.closed_the_proof for s in steps] == [True, False]
            assert steps[-1].state.proved and steps[-1].state.used_sorry
        async with AsyncTacticServer(**common, strict=True) as server:
            state = await server.init("theorem asyncState : True := by")
            assert (await server.try_apply(state, "sorry")).policy == "unsound"
        async with AsyncTacticServer(**common, timeout_s=1) as server:
            state = await server.init("theorem asyncSpin : spin 0 = true := by", preamble=spin)
            epoch = server.epoch
            try:
                step = await server.try_apply(state, "native_decide", timeout_ms=200)
                raise AssertionError(f"a step that never stops was answered as a step: {step}")
            except LeanerTimeout as error:
                assert "did not stop within" in str(error.__cause__), (error, error.__cause__)
            assert server.epoch > epoch
            assert (await server.init("theorem asyncAfter : True := by")).n_goals == 1

    asyncio.run(check_async())
    commands()
    print("PASS: batch, resident pool, sync and async tactic clients, a step that never stops; trusted statement "
          "preserved; files, folders and lists checked, a project built and imported")


if __name__ == "__main__":
    main()
