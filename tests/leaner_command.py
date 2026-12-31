#!/usr/bin/env python3
"""The `leaner` command: `check` on files, directories and proof lists, `serve`, `build`, and usage errors."""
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
import unittest

LEAN = Path(sys.argv.pop(1)).resolve() if len(sys.argv) > 1 else Path("lean")
LEANER = LEAN.with_name("leaner")
ENV = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}

FILES = {
    "good.lean": "theorem two : 2 + 2 = 4 := by decide\n",
    "bad.lean": "import Lean\n\n-- the error is on line 4\ntheorem five : 2 + 2 = 5 := by decide\n",
    "stub.lean": "theorem later : 1 + 1 = 2 := by sorry\n",
    "nested/examples.lean": "example : 3 = 3 := rfl\nexample (n : Nat) : n + 0 = n := rfl\n",
    "nested/wrong_example.lean": "example : 3 = 4 := rfl\n",
    ".lake/ignored.lean": "this is not Lean\n",
    "notes.txt": "not a proof\n",
}

# A file whose code refuses the variables that `leaner` and the Python package add to start the engine on macOS.
LAUNCH = ("def launchedAsLean : IO Unit := do\n"
          "  for name in [\"OBJC_DISABLE_INITIALIZE_FORK_SAFETY\", \"LEANER_ADDED_FORK_SWITCH\"] do\n"
          "    if let some value ← IO.getEnv name then throw <| IO.userError s!\"{name}={value}, which lean does not set\"\n\n"
          "#eval launchedAsLean\n")


def leaner(*args, cwd=None, stdin=None, timeout=120):
    return subprocess.run([str(LEANER), *args], cwd=cwd, input=stdin, text=True, capture_output=True,
                          env=ENV, timeout=timeout)


class LeanerCheck(unittest.TestCase):
    def setUp(self):
        self.dir = Path(tempfile.mkdtemp(prefix="leaner-command-"))
        self.addCleanup(subprocess.run, ["rm", "-rf", str(self.dir)])
        for name, text in FILES.items():
            (self.dir / name).parent.mkdir(parents=True, exist_ok=True)
            (self.dir / name).write_text(text)

    def test_a_directory_is_checked_file_by_file(self):
        done = leaner("check", ".", "--jobs", "2", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        lines = done.stdout.splitlines()
        self.assertIn("! stub.lean: uses sorry", lines)
        wrong = [line for line in lines if line.startswith("✗")]
        self.assertEqual(sorted(line.split(":")[0] for line in wrong), ["✗ bad.lean", "✗ nested/wrong_example.lean"])
        # The line of the error is the line in the file, imports included.
        self.assertTrue(any(line.startswith("✗ bad.lean:4:") for line in wrong), wrong)
        # A message of several lines is reported whole, its later lines indented under the first.
        first = next(i for i, line in enumerate(lines) if line.startswith("✗ bad.lean:4:"))
        self.assertTrue(lines[first + 1].startswith("  "), lines[first:first + 3])
        self.assertTrue(lines[-1].startswith("2 of 5 correct, 2 wrong, 1 incomplete ("), lines[-1])

    def test_a_correct_file_exits_with_zero(self):
        done = leaner("check", "good.lean", "nested/examples.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("2 of 2 correct ("), done.stdout)

    def test_json_gives_one_verdict_per_file(self):
        done = leaner("check", ".", "--json", cwd=self.dir)
        verdicts = {v["id"]: v for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(set(verdicts), {"bad.lean", "good.lean", "stub.lean", "nested/examples.lean",
                                         "nested/wrong_example.lean"})
        self.assertEqual((verdicts["good.lean"]["ok"], verdicts["stub.lean"]["used_sorry"]), (True, True))

    def test_strict_refuses_native_evaluation(self):
        (self.dir / "native.lean").write_text("theorem big : 2 ^ 10 = 1024 := by native_decide\n")
        self.assertEqual(leaner("check", "native.lean", cwd=self.dir).returncode, 0)
        strict = leaner("check", "native.lean", "--strict", cwd=self.dir)
        self.assertEqual(strict.returncode, 1)
        self.assertIn("✗ native.lean: refused by --strict: `native_decide`", strict.stdout)

    def test_a_file_whose_code_waits_for_a_libuv_timer_is_correct(self):
        # libuv's event loop runs on a thread that every Lean process starts, and that holds the loop's mutex while
        # it waits. A forked worker had the mutex but not the thread, so its first libuv call aborted it on macOS
        # (and would have waited until its timeout on Linux): 'worker died', where `lean` exits 0. Two files on one
        # worker: the first makes the worker's loop anew, the second uses it.
        for name in ("timer.lean", "timer_again.lean"):
            (self.dir / name).write_text(
                "import Std.Internal.UV.Timer\n\n"
                "def fires : IO Bool := do\n"
                "  let timer ← Std.Internal.UV.Timer.mk 10 false\n"
                "  let fired ← timer.next\n"
                "  return (← IO.wait fired.result?).isSome\n\n"
                "/-- info: true -/\n#guard_msgs in\n#eval fires\n")
        done = leaner("check", "timer.lean", "timer_again.lean", "--jobs", "1", "--timeout", "60", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("2 of 2 correct ("), done.stdout + done.stderr)

    def test_a_libuv_timer_started_long_after_the_fork_takes_its_time(self):
        # A worker's loop, made anew at its first use, kept its parent's clock as of the fork, and a timer started on
        # it was due that long before its time: once anything woke the loop, it fired at once.
        (self.dir / "late_timer.lean").write_text(
            "import Std.Internal.UV.Timer\n\n"
            "def waits : IO Bool := do\n"
            "  IO.sleep 1500\n"
            "  let start ← IO.monoMsNow\n"
            "  let timer ← Std.Internal.UV.Timer.mk 1000 false\n"
            "  let fired ← timer.next\n"
            "  let other ← Std.Internal.UV.Timer.mk 10 false\n"
            "  discard <| IO.wait (← other.next).result?\n"
            "  discard <| IO.wait fired.result?\n"
            "  return (← IO.monoMsNow) - start ≥ 900\n\n"
            "/-- info: true -/\n#guard_msgs in\n#eval waits\n")
        done = leaner("check", "late_timer.lean", "--jobs", "1", "--timeout", "60", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("1 of 1 correct ("), done.stdout + done.stderr)

    def test_a_file_whose_code_looks_up_a_host_name_is_correct(self):
        # On macOS the resolver loads Foundation at a process's first lookup of a name that is not local, and the
        # Objective-C runtime aborts a process that initializes a class after a fork from a process with threads,
        # which every worker is: 'worker died', where `lean` exits 0. A `.invalid` name needs no network, and the
        # lookup's answer does not matter.
        (self.dir / "lookup.lean").write_text(
            "import Std.Async\n\n"
            "open Std.Async\n\n"
            "def lookUp : IO Unit := do\n"
            "  try discard <| (DNS.getAddrInfo \"leaner-test.invalid\" \"http\").toIO >>= AsyncTask.block\n"
            "  catch _ => pure ()\n\n"
            "#eval lookUp\n")
        done = leaner("check", "lookup.lean", "--jobs", "1", "--timeout", "60", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("1 of 1 correct ("), done.stdout + done.stderr)

    def test_a_files_code_sees_no_variable_that_leaner_adds_to_start_the_engine(self):
        # On macOS `leaner` starts the engine with OBJC_DISABLE_INITIALIZE_FORK_SAFETY=YES, which the Objective-C
        # runtime reads only when a process starts, so that a worker may look up a host name. A file's code saw it,
        # where `lean` does not give it, and a file that refuses it was wrong. The engine removes it, and the variable
        # that says that `leaner` added it, before it checks; one that the user gives is theirs, and is left.
        (self.dir / "launch.lean").write_text(LAUNCH)
        names = ("OBJC_DISABLE_INITIALIZE_FORK_SAFETY", "LEANER_ADDED_FORK_SWITCH")
        env = {k: v for k, v in ENV.items() if k not in names}
        done = subprocess.run([str(LEANER), "check", "launch.lean", "--jobs", "1"], cwd=self.dir, text=True,
                              capture_output=True, env=env, timeout=120)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("1 of 1 correct ("), done.stdout + done.stderr)

    def test_a_file_begins_with_the_folder_and_environment_lean_gives_it_whatever_was_checked_before(self):
        # A worker checks one file after another, and a file's code can change the working directory and the
        # environment variables: the next file on that worker began with those it left, where `lean FILE` begins
        # every file with those it was started with. A file that read a file beside it failed, and one that panicked
        # after another had set LEAN_ABORT_ON_PANIC ended its worker. Each file here finds what `lean` gives it and
        # then changes both, so whichever is checked second fails if they are left to it.
        (self.dir / "beside.txt").write_text("beside\n")
        for name in ("first", "second"):
            (self.dir / f"{name}.lean").write_text(
                "import Std\n\n"
                f"def {name} : IO Unit := do\n"
                "  unless (← IO.FS.readFile \"beside.txt\") == \"beside\\n\" do throw <| IO.userError \"another folder\"\n"
                "  if (← IO.getEnv \"LEANER_TEST_VARIABLE\").isSome then throw <| IO.userError \"another environment\"\n"
                "  IO.Process.setCurrentDir \"/\"\n"
                f"  Std.Async.System.setEnvVar \"LEANER_TEST_VARIABLE\" \"{name}\"\n\n"
                f"#eval {name}\n")
        done = leaner("check", "first.lean", "second.lean", "--jobs", "1", "--timeout", "60", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("2 of 2 correct ("), done.stdout + done.stderr)

    def test_a_file_begins_with_the_registries_lean_has_after_its_imports_whatever_was_checked_before(self):
        # `Lean.registerInternalExceptionId` adds to a registry of Lean's own outside initialization too, and refuses
        # a name it has: of two files that register one name, the one checked second on a worker was refused (B473),
        # where `lean FILE` begins every file with the names its imports registered.
        for name in ("first", "second"):
            (self.dir / f"{name}.lean").write_text(
                "import Lean\n\n#eval discard <| Lean.registerInternalExceptionId `leanerTestException\n\n"
                f"theorem {name} : True := trivial\n")
        done = leaner("check", "first.lean", "second.lean", "--jobs", "1", "--timeout", "60", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("2 of 2 correct ("), done.stdout + done.stderr)

    def test_a_file_begins_with_the_caches_of_library_suggestions_empty_whatever_was_checked_before(self):
        # Lean's library suggestions build caches on first use that stay for the rest of the process: on v4.35.0 the
        # relevant constants of the imported theorems, their frequencies and the "sine qua non" triggers; on v4.33.0
        # and v4.34.0 also the frequencies of the file's own theorems. A file found those that the files checked before
        # built, and a command elaborated again (as MetaM work in a task's thread makes it) those that its first
        # elaboration built, so that Lean's own test that they are built only when asked for failed (B889).
        head = ("module\n\nimport Lean.LibrarySuggestions.Default\nimport all Lean.LibrarySuggestions.SymbolFrequency\n"
                "import all Lean.LibrarySuggestions.SineQuaNon\n\nopen Lean LibrarySuggestions SineQuaNon\n\n")
        lazy = ("run_meta do\n"
                "  unless (← symbolFrequencyMapRef.get).isNone && (← sineQuaNonTriggersRef.get).isNone do\n"
                "    throwError \"built before the file asked for them\"\n"
                "  let _ ← symbolFrequencyMap\n"
                "  unless (← sineQuaNonTriggersRef.get).isNone do\n"
                "    throwError \"triggers built before they were asked for\"\n"
                "  let _ ← sineQuaNonTheorems `HAppend.hAppend\n")
        files = {"first.lean": (head + lazy, True), "second.lean": (head + lazy, True)}
        version = subprocess.run([str(LEAN), "--version"], capture_output=True, text=True, env=ENV).stdout
        if not version.startswith("Lean (version 4.35."):
            ask = ("run_meta do\n"
                   "  if (← localSymbolFrequency `ownPred) == 0 then throwError \"another file's frequencies\"\n")
            # Public: a private theorem is no premise.
            own = ("public def ownPred (n : Nat) : Prop := n = 1\n"
                   "public theorem ownThm : ownPred 1 := by unfold ownPred; rfl\n\n")
            files["other.lean"] = (head + (own + ask).replace("own", "other"), True)
            files["own.lean"] = (head + own + ask, True)
        self.check_as_lean(files, "--jobs", "1")

    def test_a_file_is_linted_with_the_tactic_kinds_lean_has_after_its_imports_whatever_was_checked_before(self):
        # `Lean.Linter.Extra.UnreachableTactic.addIgnoreTacticKind` adds to a reference of an `initialize` of Lean's
        # own outside initialization too: after a file that told the linter to look into no `<;>`, the next file on
        # its worker, whose `done` never runs, was correct under `warningAsError` (B473), where `lean FILE` rejects
        # it whatever was checked before.
        (self.dir / "ignores.lean").write_text(
            "import Lean\n\n#eval Lean.Linter.Extra.UnreachableTactic.addIgnoreTacticKind "
            "``Lean.Parser.Tactic.«tactic_<;>_»\n\ntheorem ignores : True := trivial\n")
        (self.dir / "unreachable.lean").write_text(
            "import Lean\n\nset_option linter.extra.unreachableTactic true\nset_option warningAsError true\n\n"
            "theorem unreachable : True := by trivial <;> done\n")
        done = leaner("check", "--json", "ignores.lean", "unreachable.lean", "--jobs", "1", "--timeout", "60",
                      cwd=self.dir)
        verdicts = {row["id"]: row for row in map(json.loads, done.stdout.splitlines()) if row.get("id")}
        self.assertTrue(verdicts.get("ignores.lean", {}).get("ok"), done.stdout + done.stderr)
        row = verdicts.get("unreachable.lean")
        self.assertIsNotNone(row, done.stdout + done.stderr)
        self.assertFalse(row["ok"], row)
        self.assertIn("this tactic is never executed", " ".join(row["errors"]), row)

    def test_a_file_finds_modules_through_the_search_path_lean_starts_with_whatever_was_checked_before(self):
        # A file's code can set the search path that Lean finds modules through (`Lean.searchPathRef`, which
        # `initSearchPath` sets before `importModules`): the next file on that worker found modules through the path it
        # left, and one that finds `Init.Prelude`'s `.olean` was refused (B476), where `lean FILE` begins every file
        # with the path it was started with. Each file here finds it and then sets the path to a missing folder, so
        # whichever is checked second fails if the path is left to it.
        for name in ("first", "second"):
            (self.dir / f"{name}.lean").write_text(
                "import Lean\n\n#eval show IO Unit from do\n  let p ← Lean.findOLean `Init.Prelude\n"
                "  unless ← p.pathExists do throw <| IO.userError s!\"no {p}\"\n"
                "  Lean.searchPathRef.set [\"/nonexistent-leaner-test\"]\n\n"
                f"theorem {name} : True := trivial\n")
        done = leaner("check", "first.lean", "second.lean", "--jobs", "1", "--timeout", "60", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("2 of 2 correct ("), done.stdout + done.stderr)

    def test_a_file_draws_random_numbers_as_lean_starts_whatever_was_checked_before(self):
        # `IO.rand` draws from a generator (`IO.stdGenRef`) that `lean` seeds at random as it starts and that a file's
        # code can seed again (`IO.setRandSeed`): the next file on that worker drew from the state it left (B478),
        # where the first number of every `lean FILE` is random. Each file here fails if its first number is the first
        # that seed 42 gives, and then seeds 42, so whichever is checked second fails if the state is left to it.
        for name in ("first", "second"):
            (self.dir / f"{name}.lean").write_text(
                "import Lean\n\n#eval show IO Unit from do\n  let r ← IO.rand 0 1000000000000\n"
                "  if r == (randNat (mkStdGen 42) 0 1000000000000).1 then throw <| IO.userError \"seeded\"\n"
                "  IO.setRandSeed 42\n\n"
                f"theorem {name} : True := trivial\n")
        done = leaner("check", "first.lean", "second.lean", "--jobs", "1", "--timeout", "60", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("2 of 2 correct ("), done.stdout + done.stderr)

    def test_a_file_is_held_to_its_heartbeat_limit_whatever_was_checked_before(self):
        # A worker checks one file after another, and a file's code can set the heartbeat count of the thread that
        # checks it: the next file counted from it, where `lean FILE` begins every file at the count its import left.
        # Set near 2^64, the count wrapped around during the next file, whose heartbeat limits then never fired, and
        # `leaner check` reported correct a proof that `lean` stops at its limit (B469). Where the count wraps depends
        # on how much the checker allocates in between, so each victim follows a file that sets it a different
        # distance below 2^64, 10,000 to 2,560,000 heartbeats: each victim's limit is 1,000,000, so one of them meets
        # the wrap after its limit's count began.
        victim = ("set_option maxRecDepth 100000 in\nset_option maxHeartbeats 1000 in\n"
                  "theorem t (a : Nat) : a" + " + 0" * 300 + " = a := by simp\n")
        names = []
        for i in range(9):
            (self.dir / f"set{i}.lean").write_text(f"#eval IO.setNumHeartbeats (2^64 - {10_000 * 2 ** i})\n")
            (self.dir / f"victim{i}.lean").write_text(victim)
            names += [f"set{i}.lean", f"victim{i}.lean"]
        done = leaner("check", "--json", *names, "--jobs", "1", "--spares", "0", "--timeout", "60", cwd=self.dir)
        verdicts = {row["id"]: row for row in map(json.loads, done.stdout.splitlines()) if row.get("id")}
        for i in range(9):
            row = verdicts.get(f"victim{i}.lean")
            self.assertIsNotNone(row, done.stdout + done.stderr)
            self.assertFalse(row["ok"], row)
            self.assertIn("maximum number of heartbeats (1000)", " ".join(row["errors"]), row)

    def test_a_file_realizes_from_its_imports_for_itself_whatever_was_checked_before(self):
        # What a file realizes from imported declarations, the equations of an imported `match` say, is named under
        # its module when private. A worker kept what one file realized for the files it checked next: the next file
        # that realized the same took the first one's equations, and adding its own panicked (B539). With
        # LEAN_ABORT_ON_PANIC set, as Lean's own tests set it, that file's worker died, where `lean FILE` checks
        # every file with what that file realizes.
        for name in ("first", "second"):
            (self.dir / f"{name}.lean").write_text("example (a : Nat) : Nat.add a 2 = a + 2 := by\n  conv => lhs; cbv\n")
        done = subprocess.run([str(LEANER), "check", "first.lean", "second.lean", "--jobs", "1", "--timeout", "60"],
                              cwd=self.dir, capture_output=True, text=True, env=dict(ENV, LEAN_ABORT_ON_PANIC="1"),
                              timeout=120)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("2 of 2 correct ("), done.stdout + done.stderr)

    def check_tasks_at_once(self, n, threads="4"):
        # n tasks queued at once (the dependents of one promise), each waiting up to 5 s for all n to start. Four
        # threads wherever it runs (`LEAN_NUM_THREADS`, which Leaner reads for a whole file's worker; `lean` gives a
        # file one per hardware thread and does not read it). The worker has one idle task thread when the promise
        # resolves (its warm-up task's): that is what made the dependents run one after the other.
        (self.dir / "at_once.lean").write_text(
            "def allAtOnce (n : Nat) : IO Bool := do\n"
            "  let _ ← IO.wait (← IO.asTask (pure ()))\n"
            "  let go ← IO.Promise.new (α := Unit)\n"
            "  let started ← (List.range n).mapM fun _ => IO.Promise.new (α := Unit)\n"
            "  let allStarted : IO Bool := do\n"
            "    for _ in [0:500] do\n"
            "      if ← started.allM fun p => do return (← p.isResolved) then return true\n"
            "      IO.sleep 10\n"
            "    return false\n"
            "  let tasks ← started.mapM fun p => IO.mapTask (fun _ => do p.resolve (); allStarted) go.result?\n"
            "  go.resolve ()\n"
            "  tasks.allM fun t => do return match ← IO.wait t with | .ok r => r | .error _ => false\n\n"
            f"/-- info: true -/\n#guard_msgs in\n#eval allAtOnce {n}\n")
        done = subprocess.run([str(LEANER), "check", "at_once.lean", "--jobs", "1", "--timeout", "60"], cwd=self.dir,
                              capture_output=True, text=True, env=dict(ENV, LEAN_NUM_THREADS=threads), timeout=120)
        self.assertEqual(done.returncode, 0, (threads, done.stdout + done.stderr))
        self.assertTrue(done.stdout.startswith("1 of 1 correct ("), (threads, done.stdout + done.stderr))

    def test_tasks_queued_together_run_together(self):
        # Lean's task manager started a thread for a queued task only when no thread was idle, and a thread woken for
        # one task counts as idle until it takes it: two tasks queued together while one thread was idle, as a whole
        # file's worker had, ran one after the other (Lean's `elab/task_iterators` failed under `leaner check`).
        self.check_tasks_at_once(2)

    def test_a_whole_file_has_leans_task_threads(self):
        # A whole file's worker had at most two task threads where `lean` has one per hardware thread: three tasks
        # that must run at once ran two at a time (Lean's `elab/async_base_functions`, whose earlier commands leave
        # tasks running, failed under `leaner check`).
        self.check_tasks_at_once(3)

    def test_a_whole_file_has_task_threads_whatever_lean_num_threads_says(self):
        # Lean's task manager starts no thread at all for a count of 0, which `LEAN_NUM_THREADS` of 0, nothing or
        # anything but digits gave a reset to Lean's own number: a whole file's first promise or cancellation token
        # then ended its worker. Such a value means one thread per hardware thread, as in `lean`.
        for threads in ("0", "", "many"):
            self.check_tasks_at_once(2, threads=threads)

    def test_a_proof_past_its_time_is_wrong(self):
        (self.dir / "slow.lean").write_text(
            "import Lean\ntheorem slow : True := by\n  run_tac (do for _ in [0:100] do IO.sleep 100; Lean.Core.checkSystem \"slow\""
            " : Lean.Elab.Tactic.TacticM Unit)\n  trivial\n")
        done = leaner("check", "slow.lean", "--timeout", "1", cwd=self.dir)
        self.assertEqual(done.returncode, 1)
        self.assertIn("✗ slow.lean: took longer than 1 s", done.stdout)

    def test_a_files_task_that_never_ends_ends_its_check_at_the_deadline(self):
        # The checker waits for a command's tasks before the next command, to report their messages in `lean`'s
        # order, and that wait could not be interrupted: a task that never ends, here one that waits for a later
        # command to run `unblock`, held the worker past the file's time until its `--timeout` killed it ('worker
        # died', half a minute later). The wait now ends at the file's deadline, and the worker checks the next
        # file. (`lean` runs the later command at once and accepts waits.lean.)
        cancel = "import Lean.Server.Test.Cancel\nopen Lean Elab Command Lean.Server.Test.Cancel\n\n"
        (self.dir / "waits.lean").write_text(
            cancel + 'elab "wait_quietly" : command => do\n  let t ← IO.asTask (prio := .dedicated) do\n'
            "    while true do\n      if let some tk ← unblockedCancelTkRef.get then\n"
            "        if ← tk.isSet then break\n      IO.sleep 30\n"
            "  logSnapshotTask { stx? := none, cancelTk? := none, task := t.map fun _ => default }\n\n"
            "wait_quietly\n\ntheorem t2 : True := by\n  unblock\n  trivial\n")
        (self.dir / "z_after.lean").write_text(cancel + "theorem after : True := trivial\n")
        start = time.monotonic()
        done = leaner("check", "waits.lean", "z_after.lean", "--jobs", "1", "--timeout", "5", cwd=self.dir)
        self.assertLess(time.monotonic() - start, 30, done.stdout + done.stderr)
        self.assertIn("✗ waits.lean: took longer than 5 s", done.stdout)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("1 of 2 correct, 1 wrong"), done.stdout)

    def test_a_task_that_a_file_leaves_running_ends_with_its_worker(self):
        # `lean` ends a task that a file starts and leaves running with the file's process, run or not. The file's
        # worker went on to the next file with the task still running, and what the task did then, here register a
        # linter two seconds on, failed that file (B520). The worker now ends once it has answered such a file, and a
        # spare takes its place without counting against `--spares`: with one spare, the second such file still has
        # one (B154).
        left = ("import Lean\nopen Lean Elab Command\n\n"
                "#eval show IO Unit from do\n  let _ ← IO.asTask (prio := .dedicated) do\n    IO.sleep 2000\n"
                "    addLinter { run := fun _ => logError \"a linter that an earlier file's task registered\" }\n"
                "  pure ()\n\ntheorem a : True := trivial\n")
        (self.dir / "a1.lean").write_text(left)
        (self.dir / "a2.lean").write_text(left)
        (self.dir / "b.lean").write_text("import Lean\n\ntheorem b : True := by\n  sleep 3000\n  trivial\n\n"
                                         "theorem b2 : True := trivial\n")
        done = leaner("check", "a1.lean", "a2.lean", "b.lean", "--jobs", "1", "--spares", "1", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("3 of 3 correct"), done.stdout)

    def test_a_worker_that_no_spare_can_replace_checks_the_files_after_its_own(self):
        # Once a crash has used the only spare, a worker whose file leaves a task running cannot be replaced: spares
        # are forked from spares. It ended anyway, its lane with it, and the file after it was not checked:
        # "1 of 3 correct, 1 wrong, 1 not checked", where `lean` accepts left.lean and good.lean and the pool checked
        # both before B154 (B532, a regression of B154). The worker now goes on, as it did then. The largest file is
        # checked first: ends.lean, then left.lean, then good.lean.
        (self.dir / "ends.lean").write_text("-- " + "x" * 3000 + "\n#eval (IO.Process.exit 1 : IO Unit)\n")
        (self.dir / "left.lean").write_text(
            "-- " + "y" * 1500 + "\n#eval show IO Unit from do\n"
            "  let _ ← IO.asTask (prio := .dedicated) (IO.sleep 2000)\n  pure ()\n\ntheorem l : True := trivial\n")
        (self.dir / "good.lean").write_text("theorem g : True := trivial\n")
        done = leaner("check", "--jobs", "1", "--spares", "1", "ends.lean", "left.lean", "good.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        self.assertEqual([line.split(":")[0] for line in done.stdout.splitlines() if line.startswith("✗")],
                         ["✗ ends.lean"], done.stdout)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("2 of 3 correct, 1 wrong ("), done.stdout)

    def test_a_timer_that_a_file_leaves_on_the_event_loop_ends_with_its_worker(self):
        # The same for what a file leaves on libuv's event loop: a timer, and a task that follows its promise, which is
        # not a task queued or running until the timer fires. The worker kept them for the next file, which then failed
        # with the linter that the task registers two seconds on, where `lean` accepts both (B531). The worker now ends
        # after such a file too.
        (self.dir / "a.lean").write_text(
            "import Lean\nopen Lean Elab Command\n\n"
            "#eval show IO Unit from do\n  let t ← Std.Internal.UV.Timer.mk 2000 false\n  let p ← t.next\n"
            "  let _ ← IO.mapTask (t := p.result?) fun _ =>\n"
            "    addLinter { run := fun _ => logError \"a linter that an earlier file's timer registered\" }\n"
            "  pure ()\n\ntheorem a : True := trivial\n")
        (self.dir / "b.lean").write_text("import Lean\n\ntheorem b : True := by\n  sleep 3000\n  trivial\n\n"
                                         "theorem b2 : True := trivial\n")
        done = leaner("check", "a.lean", "b.lean", "--jobs", "1", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("2 of 2 correct"), done.stdout)

    def test_a_proof_list_is_bound_to_its_statements(self):
        rows = [dict(id="right", target="t", statement="2 + 2 = 4", cmd="theorem t : 2 + 2 = 4 := by decide"),
                dict(id="other", target="t", statement="2 + 2 = 4", cmd="theorem t : 3 = 3 := rfl")]
        (self.dir / "proofs.jsonl").write_text("".join(json.dumps(r) + "\n" for r in rows))
        done = leaner("check", "proofs.jsonl", "--imports", "Lean", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        self.assertTrue(any(line.startswith("✗ other: ") for line in done.stdout.splitlines()), done.stdout)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("1 of 2 correct, 1 wrong"))

    def test_imports_that_cannot_be_loaded_are_a_setup_error(self):
        (self.dir / "proofs.jsonl").write_text(json.dumps(dict(id="a", target="t", statement="True",
                                                                cmd="theorem t : True := trivial")) + "\n")
        done = leaner("check", "proofs.jsonl", "--imports", "NoSuchModule", cwd=self.dir)
        self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
        self.assertIn("cannot import NoSuchModule", done.stderr)
        self.assertNotIn("✗", done.stdout)

    def test_inputs_that_cannot_be_checked_are_reported(self):
        done = leaner("check", "missing.lean", "notes.txt", cwd=self.dir)
        self.assertEqual(done.returncode, 1)
        self.assertIn("✗ missing.lean: no such file or directory", done.stdout)
        self.assertIn("✗ notes.txt: not a .lean file, a directory or a .jsonl list", done.stdout)

    def test_an_error_in_the_header_or_a_late_import_is_reported_as_lean_reports_it(self):
        # `lean` gives each of these files one error and its place. `leaner check` reported a header that Lean cannot
        # read as "its imports cannot be read", even where the error is no import (a tab on the line after the
        # header, a comment that never ends), and an `import` after the header without its place (B615).
        cases = {
            "tab.lean": ("import Init\n\ttheorem t : 1 = 1 := rfl\n",
                         "2:0: tabs are not allowed; please configure your editor to expand them"),
            "number.lean": ("import Init\nimport 3\ntheorem t : 1 = 1 := rfl\n",
                            "2:6: unexpected token; expected identifier"),
            "comment.lean": ("/- never ends\nimport Init\ntheorem t : 1 = 1 := rfl\n", "4:0: unterminated comment"),
            "late.lean": ("import Init\ntheorem t : 1 = 1 := rfl\nimport Init\n",
                          "3:0: invalid 'import' command, it must be used in the beginning of the file"),
        }
        for name, (text, _) in cases.items():
            (self.dir / name).write_text(text)
        done = leaner("check", *cases, "--json", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        verdicts = {v["id"]: v for v in map(json.loads, done.stdout.splitlines())}
        for name, (_, error) in cases.items():
            with self.subTest(name=name):
                self.assertEqual((verdicts[name]["ok"], verdicts[name]["errors"]), (False, [error]))
        done = leaner("check", "tab.lean", "late.lean", cwd=self.dir)
        self.assertIn("✗ tab.lean:2:0: tabs are not allowed; please configure your editor to expand them",
                      done.stdout.splitlines())
        self.assertIn("✗ late.lean:3:0: invalid 'import' command, it must be used in the beginning of the file",
                      done.stdout.splitlines())

    def test_a_syntax_error_leaves_the_rest_of_the_file_checked_as_lean_checks_it(self):
        # `lean` reports a command that its parser recovered over, and goes on to the commands after it, whose errors
        # it reports too. `leaner check` stopped there, with an error of its own and without a place, "syntax error:
        # parser recovered over missing input", and reported nothing of the rest (B616).
        (self.dir / "syntax.lean").write_text("theorem t : 1 = 1 := by\n  exact (rfl\n\ntheorem u : 2 = 3 := rfl\n")
        done = leaner("check", "syntax.lean", "--json", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        verdict = json.loads(done.stdout)
        self.assertEqual((verdict["ok"], [error.split("\n")[0] for error in verdict["errors"]]),
                         (False, ["2:12: unexpected token 'theorem'; expected ')', ',' or ':'",
                                  "4:0: Not a definitional equality: the left-hand side", "4:21: Type mismatch"]))

    def test_a_syntax_error_ends_a_file_at_once_under_stop_at_first_error(self):
        # Under `--stop-at-first-error` the parser's error decides the file, and the command the parser recovered over
        # is not elaborated, as it is without the flag (B616): there its errors are suppressed, as `lean` suppresses
        # them, and a slow one ran on to the deadline, which was reported in place of the parser's error (B625).
        (self.dir / "stop.lean").write_text("theorem t : True := by\n  sleep 12000\n  exact (rfl\n\n"
                                            "theorem u : 2 = 3 := rfl\n")
        done = leaner("check", "stop.lean", "--json", "--stop-at-first-error", "--timeout", "5", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        verdict = json.loads(done.stdout)
        self.assertEqual((verdict["ok"], [error.split("\n")[0] for error in verdict["errors"]]),
                         (False, ["3:12: unexpected token 'theorem'; expected ')', ',' or ':'",
                                  "syntax error: parser recovered over missing input"]))

    def test_the_end_of_a_file_is_where_lean_puts_it(self):
        # `lean` puts an error at the end of a file's input at the file's end: 2:0 after a last line that ends with a
        # newline, as for Lean's own test elab_fail/eoi.lean, and at the last line's end without one. `leaner check`
        # read a file with a newline after it, as it reads a candidate, and put the error a line past (B620).
        expected = "unexpected end of input; expected ':=', 'where' or '|'"
        (self.dir / "newline.lean").write_text("def foo : Nat\n")
        (self.dir / "bare.lean").write_text("def foo : Nat")
        done = leaner("check", "newline.lean", "bare.lean", "--json", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        verdicts = {v["id"]: v for v in map(json.loads, done.stdout.splitlines())}
        for name, place in (("newline.lean", "2:0"), ("bare.lean", "1:13")):
            with self.subTest(name=name):
                self.assertEqual((verdicts[name]["ok"], verdicts[name]["errors"]), (False, [f"{place}: {expected}"]))

    def test_a_list_that_cannot_be_read_leaves_the_other_inputs_checked(self):
        # A proof list that does not exist, or has a line that is not a JSON object, is an error (exit 2), and its
        # proofs are not checked; the other files and lists still are, as docs/cli.md says. One such list ended the
        # run before it checked anything, with no summary (B591).
        (self.dir / "good.jsonl").write_text(json.dumps(
            dict(id="good", target="t", statement="True", cmd="theorem t : True := trivial")) + "\n")
        (self.dir / "broken.jsonl").write_text('{"id": "a", "cmd": "theorem a : True := trivial"}\nnot json\n')
        done = leaner("check", "good.jsonl", "broken.jsonl", "missing.jsonl", "--imports", "Init", cwd=self.dir)
        self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
        self.assertIn("broken.jsonl:2: not a JSON object", done.stderr)
        self.assertIn("missing.jsonl", done.stderr)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("1 of 3 correct, 2 not checked ("),
                        done.stdout + done.stderr)

    def test_a_list_that_cannot_be_read_is_named_in_its_error(self):
        # Reading a directory fails with an error that names no file ("inappropriate type"), so the report did not
        # say which input it was about (B597).
        (self.dir / "dir.jsonl").mkdir()
        done = leaner("check", "dir.jsonl", "--imports", "Init", cwd=self.dir)
        self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
        self.assertIn("leaner check: dir.jsonl: ", done.stderr)

    def test_a_file_or_folder_that_cannot_be_read_leaves_the_other_inputs_checked(self):
        # A .lean file that cannot be read (no permission, or a link to nothing in a folder) and a folder that cannot
        # be listed are wrong proofs, as a file that does not exist is, and the other inputs are still checked: either
        # ended the whole run with its error, nothing checked (B598).
        if os.geteuid() == 0:
            self.skipTest("root reads what permissions forbid")
        locked = self.dir / "locked.lean"
        locked.write_text("theorem locked : True := trivial\n")
        shut = self.dir / "shut"
        shut.mkdir()
        (shut / "inner.lean").write_text("theorem inner : True := trivial\n")
        folder = self.dir / "folder"
        folder.mkdir()
        (folder / "fine.lean").write_text("theorem fine : True := trivial\n")
        (folder / "gone.lean").symlink_to(self.dir / "nowhere.lean")
        locked.chmod(0)
        shut.chmod(0)
        try:
            done = leaner("check", "good.lean", "locked.lean", "shut", "folder", cwd=self.dir)
        finally:
            locked.chmod(0o644)
            shut.chmod(0o755)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        lines = done.stdout.splitlines()
        for name in ("locked.lean", "shut", "folder/gone.lean"):
            self.assertTrue(any(line.startswith(f"✗ {name}: ") for line in lines), done.stdout + done.stderr)
        self.assertTrue(lines[-1].startswith("2 of 5 correct, 3 wrong ("), done.stdout + done.stderr)

    def test_a_proof_whose_error_mentions_imports_is_judged_as_a_proof(self):
        # Only imports that did not load are a setup error. A proof whose own error reads "failed to import"
        # (an `#eval` that throws it, a `fail` that says it) is a wrong proof, not a run that cannot be checked.
        rows = [dict(id="good", target="t", statement="1 = 1", cmd="theorem t : 1 = 1 := rfl"),
                dict(id="said", target="t", statement="1 = 1",
                     cmd='#eval (throw (IO.userError "failed to import requested modules") : IO Unit)\n'
                         'theorem t : 1 = 1 := rfl'),
                dict(id="tactic", target="t", statement="1 = 1",
                     cmd='theorem t : 1 = 1 := by\n  fail "failed to import requested modules"')]
        (self.dir / "proofs.jsonl").write_text("".join(json.dumps(row) + "\n" for row in rows))
        done = leaner("check", "proofs.jsonl", "--imports", "Init", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        self.assertNotIn("cannot import", done.stderr)
        wrong = sorted(line.split(":")[0] for line in done.stdout.splitlines() if line.startswith("✗"))
        self.assertEqual(wrong, ["✗ said", "✗ tactic"], done.stdout)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("1 of 3 correct, 2 wrong ("), done.stdout)

    def test_a_proof_list_sends_the_engine_only_the_fields_it_reads(self):
        # `metadata` is the caller's. A number Lean's reader takes (9,500 digits, exponent 1000) was written out
        # digit by digit for the engine, past the engine's limit, which refused the line: its verdict was lost.
        big = "1" * 9500 + "e1000"
        (self.dir / "proofs.jsonl").write_text(
            '{"id":"p1","target":"t","statement":"1 = 1","cmd":"theorem t : 1 = 1 := rfl","metadata":%s}\n' % big
            + json.dumps(dict(id="p2", target="t", statement="1 = 1", cmd="theorem t : 1 = 1 := rfl")) + "\n")
        done = leaner("check", "proofs.jsonl", "--imports", "Init", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("2 of 2 correct ("), done.stdout)
        # Such a number in a field the engine does read is refused before anything runs, at its line.
        (self.dir / "deadline.jsonl").write_text(
            '{"id":"p1","target":"t","statement":"1 = 1","cmd":"theorem t : 1 = 1 := rfl","deadline_ms":%s}\n' % big)
        refused = leaner("check", "deadline.jsonl", "--imports", "Init", cwd=self.dir)
        self.assertEqual(refused.returncode, 2, refused.stdout + refused.stderr)
        # Its proof is counted as not checked (B591).
        self.assertTrue(refused.stdout.startswith("0 of 1 correct, 1 not checked ("), refused.stdout + refused.stderr)
        self.assertIn("deadline.jsonl:1:", refused.stderr)

    def test_a_proof_lists_op_and_alternatives_are_left_out_of_the_check(self):
        # They are the stream's: sent with a proof of a list, which the engine checks as a batch, `"op": "cancel"`
        # dropped the proof and `"op": "race"` refused it, and both were reported wrong.
        proof = dict(target="t", statement="1 = 1", cmd="theorem t : 1 = 1 := rfl")
        extras = [dict(op="cancel"), dict(op="race", alternatives=["theorem t : 1 = 1 := rfl"]), dict(op="note")]
        (self.dir / "ops.jsonl").write_text(
            "".join(json.dumps(dict(proof, id=f"p{i}", **extra)) + "\n" for i, extra in enumerate(extras)))
        done = leaner("check", "ops.jsonl", "--imports", "Init", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.startswith("3 of 3 correct ("), done.stdout)

    def test_a_folder_reached_again_through_a_link_is_read_once(self):
        # A link back to a folder already being read (`self` -> `.`, `sub/back` -> `..`) listed its files again
        # under every path that reaches them: one loop gave the same file dozens of times, two never ended.
        folder = self.dir / "linked"
        (folder / "sub").mkdir(parents=True)
        (folder / "a.lean").write_text("theorem t : 1 = 1 := rfl\n")
        os.symlink(".", folder / "self")
        os.symlink("..", folder / "sub" / "back")
        done = leaner("check", "linked", "--json", cwd=self.dir, timeout=60)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertEqual([json.loads(line)["id"] for line in done.stdout.splitlines()], ["linked/a.lean"])

    def test_a_file_is_named_and_checked_once_however_it_is_given(self):
        # A folder given with a `/` at its end, as `leaner check Solutions/`, named its files `Solutions//a.lean`, and
        # `./` named them `/a.lean`; a file or list given twice, or a file given and in a folder given, was checked and
        # reported once for each time, under one name (B609).
        folder = self.dir / "named"
        folder.mkdir()
        (folder / "a.lean").write_text("theorem t : 1 = 1 := rfl\n")
        (folder / "l.jsonl").write_text(json.dumps(dict(id="p", target="t", statement="1 = 1",
                                                         cmd="theorem t : 1 = 1 := rfl")) + "\n")
        for cwd, args, ids in ((folder, ["./"], ["a.lean"]),
                               (self.dir, ["named/"], ["named/a.lean"]),
                               (self.dir, [".//named//"], ["named/a.lean"]),
                               (self.dir, ["named/a.lean", "named/a.lean"], ["named/a.lean"]),
                               (self.dir, ["named", "./named/a.lean"], ["named/a.lean"]),
                               (folder, ["l.jsonl", "./l.jsonl"], ["p"])):
            with self.subTest(args=args):
                done = leaner("check", *args, "--json", "--imports", "Init", cwd=cwd, timeout=60)
                self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
                self.assertEqual([json.loads(line)["id"] for line in done.stdout.splitlines()], ids)

    def test_a_signal_or_a_kill_that_ends_leaner_check_ends_its_pools(self):
        # `leaner check` runs each group's pool as a child with pipes. Ended by SIGTERM or SIGKILL, as a program ends a
        # check it started, `leaner` left the pool and its workers running until their next verdict, whose write to the
        # gone `leaner` failed: for a proof that never looks up, until `--timeout` ended it, a minute by default (B611).
        if shutil.which("pgrep") is None:
            self.skipTest("needs pgrep")

        def default_signals():
            for sig in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP):
                signal.signal(sig, signal.SIG_DFL)

        def descendants(pid):
            found, parents = [], [pid]
            while parents:
                parents = [int(child) for parent in parents
                           for child in subprocess.run(["pgrep", "-P", str(parent)], text=True,
                                                       capture_output=True).stdout.split()]
                found += parents
            return found

        def running(pids):
            # A zombie has ended; one whose parent is gone stays so where nothing reaps it, as in some containers.
            if not pids:
                return []
            listed = subprocess.run(["ps", "-o", "pid=,stat=", "-p", ",".join(map(str, pids))], text=True,
                                    capture_output=True)
            return [int(row.split()[0]) for row in listed.stdout.splitlines()
                    if len(row.split()) == 2 and not row.split()[1].startswith("Z")]

        # A proof that never ends and never looks up: only its worker's end ends it.
        stuck = ("import Lean\n\ntheorem t : True := by\n  run_tac do\n    let mut i := 0\n    while true do\n"
                 "      i := i + 1\n  trivial\n")
        (self.dir / "stuck").mkdir()
        for name in ("one.lean", "two.lean"):
            (self.dir / "stuck" / name).write_text(stuck)
        for sig in (signal.SIGTERM, signal.SIGKILL):
            with self.subTest(signal=sig.name), tempfile.TemporaryDirectory(prefix="leaner-tmp-") as tmp:
                # The pool makes its own directory there, and removes it as it ends.
                proc = subprocess.Popen([str(LEANER), "check", "stuck", "--jobs", "2"], cwd=self.dir,
                                        stdout=subprocess.PIPE, stderr=subprocess.DEVNULL, text=True,
                                        env=dict(ENV, TMPDIR=tmp), preexec_fn=default_signals)
                under = []
                try:
                    # The pool and its two workers, once they run, and a moment for the workers to reach the proofs.
                    deadline = time.monotonic() + 60
                    while len(descendants(proc.pid)) < 3 and time.monotonic() < deadline:
                        time.sleep(0.1)
                    time.sleep(3)
                    under = descendants(proc.pid)
                    self.assertGreaterEqual(len(under), 3, "the pool and its workers did not start")
                    proc.send_signal(sig)
                    proc.wait(timeout=30)
                    deadline = time.monotonic() + 20
                    while running(under) and time.monotonic() < deadline:
                        time.sleep(0.1)
                    self.assertEqual(running(under), [], f"still running after {sig.name} ended leaner check")
                    self.assertEqual(os.listdir(tmp), [])
                finally:
                    for pid in running(under):
                        try:
                            os.kill(pid, signal.SIGKILL)
                        except ProcessLookupError:
                            pass
                    if proc.poll() is None:
                        proc.kill()
                        proc.wait()
                    proc.stdout.close()

    def test_pools_that_can_run_side_by_side_do_not_pin_their_workers(self):
        # On Linux a pool pins its worker i to the i-th CPU of one order, the same for every pool, and `leaner check`
        # runs the pools of files with other imports side by side: their workers were pinned to the same CPUs, two to a
        # CPU while others stood idle (B612). A pool that another can run beside is given `--no-pin`, which shows in its
        # arguments on any system.
        if shutil.which("pgrep") is None:
            self.skipTest("needs pgrep")
        slow = "theorem t : True := by\n  run_tac (IO.sleep 3000 : IO Unit)\n  trivial\n"
        (self.dir / "pins" / "lean").mkdir(parents=True)
        (self.dir / "pins" / "std").mkdir(parents=True)
        for name in ("one.lean", "two.lean"):
            (self.dir / "pins" / "lean" / name).write_text("import Lean\n\n" + slow)
        (self.dir / "pins" / "std" / "three.lean").write_text("import Lean\nimport Std\n\n" + slow)

        def pools(folder):
            """The arguments of each pool that `leaner check FOLDER --jobs 8` runs, by pid."""
            proc = subprocess.Popen([str(LEANER), "check", folder, "--jobs", "8"], cwd=self.dir,
                                    stdout=subprocess.PIPE, stderr=subprocess.DEVNULL, text=True, env=ENV)
            seen = {}
            try:
                while proc.poll() is None:
                    for pid in subprocess.run(["pgrep", "-P", str(proc.pid)], text=True,
                                              capture_output=True).stdout.split():
                        if pid not in seen:
                            args = subprocess.run(["ps", "-ww", "-o", "command=", "-p", pid], text=True,
                                                  capture_output=True).stdout.split()
                            if "--mode" in args and "pool" in args:
                                seen[pid] = args
                    time.sleep(0.1)
                out, _ = proc.communicate(timeout=120)
            finally:
                if proc.poll() is None:
                    proc.kill()
                    proc.wait()
            self.assertEqual(proc.returncode, 0, out)
            return list(seen.values())

        side_by_side = pools("pins")
        self.assertEqual(len(side_by_side), 2, side_by_side)
        for args in side_by_side:
            self.assertIn("--no-pin", args)
        alone = pools("pins/lean")
        self.assertEqual(len(alone), 1, alone)
        self.assertNotIn("--no-pin", alone[0])

    def test_a_file_that_is_not_utf8_is_read_as_lean_reads_it(self):
        # `lean` reads bytes that are not UTF-8 as U+FFFD; here they stand in a comment, so the file is correct.
        # Such a file stopped the whole run (exit 2, no verdicts for the others).
        folder = self.dir / "bytes"
        folder.mkdir()
        (folder / "a.lean").write_text("theorem ok1 : 1 = 1 := rfl\n")
        (folder / "b.lean").write_text("theorem bad : 1 = 2 := rfl\n")
        (folder / "c.lean").write_bytes(b"theorem t : 1 = 1 := rfl -- \xff\xfe are not UTF-8\n")
        done = leaner("check", "bytes", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        wrong = [line.split(":")[0] for line in done.stdout.splitlines() if line.startswith("✗")]
        self.assertEqual(wrong, ["✗ bytes/b.lean"], done.stdout)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("2 of 3 correct, 1 wrong ("), done.stdout)

    def test_a_prelude_file_imports_only_what_it_names(self):
        # `prelude` leaves `Init` out, as in `lean`: the file may declare `True` itself, and with only
        # `Init.Prelude` there is no `+` notation. The header was dropped, so `Init` came in.
        (self.dir / "own.lean").write_text("prelude\ninductive True : Prop where\n  | intro\n"
                                            "theorem t : True := True.intro\n")
        (self.dir / "bare.lean").write_text("prelude\nimport Init.Prelude\ntheorem t : 2 + 2 = 4 := by decide\n")
        done = leaner("check", "own.lean", "bare.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        wrong = [line.split(":")[0] for line in done.stdout.splitlines() if line.startswith("✗")]
        self.assertEqual(wrong, ["✗ bare.lean"], done.stdout)
        for name, status in (("own.lean", 0), ("bare.lean", 1)):
            self.assertEqual(subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True,
                                            env=ENV).returncode, status, name)

    def test_a_file_is_elaborated_with_leans_options_and_linters(self):
        # A file has no trusted statement, so it is read with Lean's own options: `autoImplicit` as in `lean`
        # (`--strict` still asks for explicit binders), and Lean's linters, whose warnings `warningAsError`
        # turns into errors.
        (self.dir / "auto.lean").write_text("def twice (f : α → α) (x : α) : α := f (f x)\n"
                                             "theorem twice_id (x : Nat) : twice id x = x := rfl\n")
        unused = "theorem t (n : Nat) (h : n = n) : True := trivial\n"
        (self.dir / "unused.lean").write_text(unused)
        (self.dir / "unused_error.lean").write_text("set_option warningAsError true\n\n" + unused)
        done = leaner("check", "auto.lean", "unused.lean", "unused_error.lean", cwd=self.dir)
        wrong = [line.split(":")[0] for line in done.stdout.splitlines() if line.startswith("✗")]
        self.assertEqual(wrong, ["✗ unused_error.lean"], done.stdout + done.stderr)
        # The linter's warning is the one `lean` prints.
        lean = subprocess.run([str(LEAN), "--json", "unused.lean"], cwd=self.dir, capture_output=True, text=True,
                              env=ENV)
        expected = [m["data"] for m in map(json.loads, lean.stdout.splitlines()) if m["severity"] == "warning"]
        verdict = json.loads(leaner("check", "unused.lean", "--json", cwd=self.dir).stdout)
        self.assertTrue(expected and len(verdict["warnings"]) == len(expected), (expected, verdict["warnings"]))
        self.assertTrue(all(w.endswith(e) for w, e in zip(verdict["warnings"], expected)), (expected, verdict))
        strict = leaner("check", "auto.lean", "--strict", cwd=self.dir)
        self.assertEqual(strict.returncode, 1, strict.stdout)
        self.assertIn("Unknown identifier `α`", strict.stdout)

    def test_a_proof_past_its_deadline_is_reported_with_that_deadline(self):
        # A proof stopped at its deadline was reported as taking longer than `--timeout` (60 s by default), whatever
        # `--deadline-ms` or the proof's own `deadline_ms` had been.
        slow = ("theorem t : True := by\n  run_tac (do for _ in [0:100] do IO.sleep 100; Lean.Core.checkSystem \"slow\""
                " : Lean.Elab.Tactic.TacticM Unit)\n  trivial")
        # A deadline written with a zero fraction, as Python's `json` writes a float, is the engine's deadline too, and
        # was reported as `--deadline-ms`'s (B579).
        rows = [dict(id="flag", target="t", statement="True", cmd=slow),
                dict(id="own", target="t", statement="True", cmd=slow, deadline_ms=300),
                dict(id="float", target="t", statement="True", cmd=slow, deadline_ms=0.3 * 1000)]
        (self.dir / "slow.jsonl").write_text("".join(json.dumps(r) + "\n" for r in rows))
        self.assertIn('"deadline_ms": 300.0', (self.dir / "slow.jsonl").read_text())
        done = leaner("check", "slow.jsonl", "--imports", "Lean", "--deadline-ms", "500", "--jobs", "3", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        self.assertIn("✗ flag: took longer than 500 ms", done.stdout)
        self.assertIn("✗ own: took longer than 300 ms", done.stdout)
        self.assertIn("✗ float: took longer than 300 ms", done.stdout)

    def test_an_undecided_binding_is_reported_as_one(self):
        # A binding that Lean's elaborator would decide only deeper than 1,000,000 levels is undecided (B803), and was
        # reported as taking longer than its deadline, whatever time it took (B872).
        slow = "def slowCount (n : Nat) : Nat := Nat.rec 0 (fun _ acc => acc + 1) n\n"
        lifted = "set_option maxRecDepth 100000000\nset_option maxHeartbeats 0\n"
        rows = [dict(id="deep", target="proof", header=slow, statement="slowCount 2000000 = 2000000",
                     cmd=lifted + "theorem proof : 2000000 = 2000000 := rfl")]
        (self.dir / "deep.jsonl").write_text("".join(json.dumps(r) + "\n" for r in rows))
        done = leaner("check", "deep.jsonl", "--imports", "Init", "--deadline-ms", "600000", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        self.assertIn("✗ deep: binding not decided: Lean's elaborator would recurse deeper than 1000000 levels for it",
                      done.stdout)
        # The engine flags the verdict, and the report goes by the flag: it went by the first error's text, which in an
        # unsettled run is the candidate's own message (B884; `elab/leanerTimeoutReason` reads such lines).
        done = leaner("check", "deep.jsonl", "--imports", "Init", "--deadline-ms", "600000", "--json", cwd=self.dir)
        verdict = json.loads(done.stdout.strip().splitlines()[-1])
        self.assertEqual((verdict["timeout"], verdict.get("undecided_binding")), (True, True), done.stdout)

    def test_a_proof_is_named_by_its_own_id_a_number_too(self):
        # A number as `id` was replaced by the line number, which can be another proof's id: line 1's wrong proof
        # was reported as `1`, the id of line 2's correct one, and no verdict was named `2`.
        rows = [dict(id=2, target="t", statement="1 = 2", cmd="theorem t : 1 = 2 := rfl"),
                dict(id="1", target="t", statement="1 = 1", cmd="theorem t : 1 = 1 := rfl")]
        (self.dir / "ids.jsonl").write_text("".join(json.dumps(r) + "\n" for r in rows))
        done = leaner("check", "ids.jsonl", "--imports", "Init", "--json", cwd=self.dir)
        self.assertEqual(sorted((v["id"], v["ok"]) for v in map(json.loads, done.stdout.splitlines())),
                         [("1", True), ("2", False)], done.stdout + done.stderr)

    def test_every_group_whose_imports_load_is_checked(self):
        # Imports that cannot be loaded are a setup error (exit 2), but the files whose imports load are checked
        # all the same: the run stopped at the first group that could not import, and the groups after it, here
        # `std.lean`'s, got no verdict.
        (self.dir / "missing.lean").write_text("import NoSuchModule\ntheorem m : 1 = 1 := rfl\n")
        (self.dir / "std.lean").write_text("import Std\ntheorem s : 1 = 2 := rfl\n")
        done = leaner("check", "missing.lean", "std.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
        self.assertIn("cannot import NoSuchModule", done.stderr)
        lines = done.stdout.splitlines()
        self.assertTrue(any(line.startswith("✗ std.lean:2:") for line in lines), done.stdout)
        self.assertTrue(lines[-1].startswith("0 of 2 correct, 1 wrong, 1 not checked ("), done.stdout)

    def test_a_standard_error_with_no_reader_does_not_change_the_exit_status(self):
        # `leaner check` wrote why proofs were not checked with Init's `IO.eprintln`, which throws where standard
        # error has no reader: the run then ended with 1, which says a proof is wrong, in place of 2, and without its
        # summary (B561). Here standard error is a pipe whose reading end is closed.
        (self.dir / "missing.lean").write_text("import NoSuchModule\ntheorem m : 1 = 1 := rfl\n")
        (self.dir / "std.lean").write_text("import Std\ntheorem s : 1 = 2 := rfl\n")
        unread, err = os.pipe()
        os.close(unread)
        try:
            done = subprocess.run([str(LEANER), "check", "missing.lean", "std.lean"], cwd=self.dir, env=ENV,
                                  text=True, stdin=subprocess.DEVNULL, stdout=subprocess.PIPE, stderr=err,
                                  timeout=120)
        finally:
            os.close(err)
        self.assertEqual(done.returncode, 2, done.stdout)
        lines = done.stdout.splitlines()
        self.assertTrue(any(line.startswith("✗ std.lean:2:") for line in lines), done.stdout)
        self.assertTrue(lines[-1].startswith("0 of 2 correct, 1 wrong, 1 not checked ("), done.stdout)

    def check_and_stop_the_engine(self, *args, after=0.0):
        """`leaner check ARGS`, its engine killed `after` seconds after it starts, as the system kills one that runs
        out of memory: the exit status, standard output and standard error."""
        if shutil.which("pgrep") is None:
            self.skipTest("needs pgrep")
        run = subprocess.Popen([str(LEANER), "check", *args], cwd=self.dir, env=ENV, text=True,
                               stdout=subprocess.PIPE, stderr=subprocess.PIPE)
        self.addCleanup(run.kill)
        for _ in range(3000):
            # The engine, by its arguments: `leaner`, a shell script, has children of its own before it runs `lean`.
            engine = subprocess.run(["pgrep", "-P", str(run.pid), "-f", "turbo --mode pool"], text=True,
                                    capture_output=True).stdout.split()
            if engine or run.poll() is not None:
                break
            time.sleep(0.01)
        self.assertTrue(engine, "no engine started")
        time.sleep(after)
        try:
            os.kill(int(engine[0]), signal.SIGKILL)
        except ProcessLookupError:
            # Once, under load, the engine was gone when it was to be killed, and nothing said why (B333).
            run.kill()
            out, err = run.communicate(timeout=120)
            self.fail(f"the engine {engine[0]} ended before it was stopped: {out}{err[-3000:]}")
        out, err = run.communicate(timeout=120)
        return run.returncode, out, err

    def test_the_proofs_a_stopped_engine_did_not_answer_are_not_checked(self):
        # They were reported as wrong, with the engine's last log line as the reason ("✗ slow0.lean: [leaner] workers
        # ready 2 ms after the fork ..."), and the run exited with 1, as if Lean had rejected them.
        for i in range(2):
            (self.dir / f"slow{i}.lean").write_text(f"theorem slow{i} : True := by\n  sleep 10000\n  trivial\n")
        code, out, err = self.check_and_stop_the_engine("slow0.lean", "slow1.lean", "--jobs", "2", after=1)
        self.assertEqual(code, 2, out + err)
        self.assertEqual([line for line in out.splitlines() if line.startswith("✗")], [], out)
        self.assertTrue(out.splitlines()[-1].startswith("0 of 2 correct, 2 not checked ("), out)
        self.assertIn("2 of the 2 proofs that import Init were not checked: their engine stopped (exit status", err)

    def test_a_list_that_a_stopped_engine_did_not_read_is_not_checked(self):
        # Writing the rest of the list to an engine that was gone ended the run: "resource vanished (error code: 32,
        # broken pipe)", exit status 1, and neither verdicts nor a summary.
        pad = "-- " + "x" * 2000 + "\n"
        rows = [dict(id=f"p{i}", target=f"t{i}", statement="True", cmd=f"{pad}theorem t{i} : True := trivial")
                for i in range(400)]
        (self.dir / "long.jsonl").write_text("".join(json.dumps(r) + "\n" for r in rows))
        code, out, err = self.check_and_stop_the_engine("long.jsonl", "--imports", "Init", "--jobs", "2")
        self.assertEqual(code, 2, out + err[-2000:])
        self.assertNotIn("broken pipe", err)
        self.assertEqual([line for line in out.splitlines() if line.startswith("✗")], [], out[-2000:])
        self.assertTrue(out.splitlines()[-1].startswith("0 of 400 correct, 400 not checked ("), out[-2000:])

    def test_files_whose_engine_cannot_run_are_not_checked(self):
        # With a TMPDIR that does not exist, `leaner check` died with SIGSEGV and said nothing: a `prelude` file's
        # header is written to a temporary file, and every engine makes a temporary directory, both of which crashed
        # in the runtime (B315). Neither is a verdict on the proofs.
        (self.dir / "own.lean").write_text("prelude\ninductive Yes : Prop where\n  | intro : Yes\ntheorem y : Yes := Yes.intro\n")
        done = subprocess.run([str(LEANER), "check", "own.lean", "good.lean"], cwd=self.dir, text=True,
                              capture_output=True, timeout=120, env=dict(ENV, TMPDIR=str(self.dir / "missing")))
        self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("0 of 2 correct, 2 not checked ("), done.stdout)
        self.assertIn("1 of the 1 proofs with the header `prelude` were not checked: no such file or directory",
                      done.stderr)
        self.assertIn("1 of the 1 proofs that import Init were not checked: their engine stopped (exit status 1) "
                      "before it answered them. Its last message: no such file or directory", done.stderr)

    def test_proofs_that_no_worker_was_left_to_check_are_not_checked(self):
        # A worker that dies takes one of the spares; once none is left, the engine answers the proofs that no worker
        # checked itself, and these were reported as wrong: "✗ good.lean: not attempted (all workers exhausted)", exit
        # 1, though `lean` accepts good.lean (review-c36 F1). The file that ended its worker is wrong, as in `lean`,
        # which it ends too. Its comment makes it the larger file, which the engine checks first.
        (self.dir / "ends.lean").write_text("-- " + "x" * 3000 + "\n#eval (IO.Process.exit 1 : IO Unit)\n")
        done = leaner("check", "--jobs", "1", "--spares", "0", "ends.lean", "good.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
        self.assertEqual([line.split(":")[0] for line in done.stdout.splitlines() if line.startswith("✗")],
                         ["✗ ends.lean"], done.stdout)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("0 of 2 correct, 1 wrong, 1 not checked ("), done.stdout)
        self.assertIn("1 of the 2 proofs that import Init were not checked: no worker was left to check them: each worker "
                      "that crashed or ran past `--timeout` took one of the `--spares`, and none was left", done.stderr)
        # With --json, a proof that is not checked has no verdict (docs/cli.md).
        done = leaner("check", "--jobs", "1", "--spares", "0", "--json", "ends.lean", "good.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
        self.assertEqual([v["id"] for v in map(json.loads, done.stdout.splitlines())], ["ends.lean"], done.stdout)
        # With a spare, both are checked.
        done = leaner("check", "--jobs", "1", "--spares", "1", "ends.lean", "good.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("1 of 2 correct, 1 wrong ("), done.stdout)

    def test_a_file_whose_code_ends_the_process_with_status_0_is_wrong(self):
        # `lean` stops at the `#eval`, without checking the false theorem after it or the one before it in another
        # thread, and exits with the status given: 0, as for a correct file. Leaner reports the file wrong, as a worker
        # that died (docs/cli.md), from a command and from a tactic alike, and checks the files after it.
        (self.dir / "exits.lean").write_text("#eval (IO.Process.exit 0 : IO Unit)\ntheorem bad : 1 = 2 := rfl\n")
        (self.dir / "exits_tactic.lean").write_text(
            "import Lean\ntheorem bad : 1 = 2 := by\n  run_tac (IO.Process.exit 0 : IO Unit)\n")
        done = leaner("check", "--jobs", "1", "--json", "exits.lean", "exits_tactic.lean", "good.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        verdicts = {v["id"]: v for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual({k: v["ok"] for k, v in verdicts.items()},
                         {"exits.lean": False, "exits_tactic.lean": False, "good.lean": True}, done.stdout)
        for name in ("exits.lean", "exits_tactic.lean"):
            self.assertTrue(any("worker died" in e for e in verdicts[name]["errors"]), verdicts[name])

    def test_a_file_runs_its_tasks_alongside_it(self):
        # In `lean`, a task that a file starts runs on a thread of its own, alongside the code that started it.
        # The engine's single-threaded workers ran it to its end there and then: a watcher that sleeps and then
        # cancels fired before the tactic it watched, and Mathlib's TacticTimeout.lean ran until --timeout.
        (self.dir / "task.lean").write_text(
            "import Lean\n\n"
            "open Lean Elab Tactic in\n"
            "example : True := by\n"
            "  run_tac do\n"
            "    let fired ← IO.mkRef false\n"
            "    let watcher ← IO.asTask (do IO.sleep 2000; fired.set true)\n"
            "    if ← fired.get then throwError \"the task ran to its end before the tactic went on\"\n"
            "    discard <| IO.wait watcher\n"
            "  trivial\n")
        done = leaner("check", "task.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)

    def test_files_with_other_imports_are_checked_side_by_side(self):
        # Each file says it has started, then waits for the other to start. Checked one group of imports after
        # another, as they were, the first file waited in vain; groups are checked side by side within --jobs.
        for name, other, imports in (("a", "b", "Init"), ("b", "a", "Std")):
            started, waited = json.dumps(str(self.dir / f"{name}.started")), json.dumps(str(self.dir / f"{other}.started"))
            (self.dir / f"{name}.lean").write_text(
                f"import {imports}\n\n"
                "#eval show IO Unit from do\n"
                f"  IO.FS.writeFile {started} \"\"\n"
                "  for _ in [0:600] do\n"
                f"    if ← System.FilePath.pathExists {waited} then return\n"
                "    IO.sleep 50\n"
                f"  throw (IO.userError \"{other}.lean was not checked alongside {name}.lean\")\n")
        done = leaner("check", "--jobs", "2", "a.lean", "b.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("2 of 2 correct ("), done.stdout)

    def test_a_file_without_commands_is_correct(self):
        # After its header such a file holds only whitespace and comments, and `lean` accepts it. The engine
        # parsed that text from its first position and reported "unexpected end of input". A doc comment
        # with nothing after it is still an error, in both.
        files = {"imports.lean": "import Init\n", "comment.lean": "-- nothing to check\n",
                 "module.lean": "module\n", "module_imports.lean": "module\n\nimport Init\n",
                 "module_comment.lean": "module\n/- a block comment -/\n",
                 "crlf_comment.lean": "import Init\r\n-- written on Windows\r\n"}
        for name, text in files.items():
            (self.dir / name).write_text(text)
        (self.dir / "doc.lean").write_text("import Init\n\n/-- a doc comment of nothing -/\n")
        done = leaner("check", *files, "doc.lean", cwd=self.dir)
        wrong = [line.split(":")[0] for line in done.stdout.splitlines() if line.startswith("✗")]
        self.assertEqual(wrong, ["✗ doc.lean"], done.stdout + done.stderr)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("6 of 7 correct, 1 wrong ("), done.stdout)
        for name, status in [(name, 0) for name in files] + [("doc.lean", 1)]:
            self.assertEqual(subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True,
                                            env=ENV).returncode, status, name)

    def test_a_files_commands_see_its_whole_text(self):
        # Mathlib's header linter reads a file's imports and copyright line from its text (`getFileMap`), as any
        # command may. `leaner check` gave the engine the file with its header blanked, so they read spaces.
        (self.dir / "whole.lean").write_text(
            "/- the file's first line -/\nimport Lean\n\nopen Lean Elab Command in\nrun_cmd do\n"
            "  unless (← getFileMap).source.startsWith \"/- the file's first line -/\\nimport Lean\\n\" do\n"
            "    throwError \"the file's text lacks its header\"\n")
        done = leaner("check", "whole.lean", cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        lean = subprocess.run([str(LEAN), "whole.lean"], cwd=self.dir, capture_output=True, text=True, env=ENV)
        self.assertEqual(lean.returncode, 0, lean.stdout + lean.stderr)

    def test_a_file_is_named_after_its_path_as_lean_names_it(self):
        # `lean FILE` names the file's main module after its path from the working directory, or `_stdin`
        # outside it; private names, `getMainModule` and the linters that look at it see that name. Every file
        # was elaborated as `[anonymous]`.
        check = ("import Lean\n\nopen Lean Elab Command in\nrun_cmd do\n"
                 "  unless (← getMainModule) == `{module} do throwError \"main module {{← getMainModule}}\"\n"
                 "  unless (← getFileName).endsWith \"{file}\" do throwError \"file name {{← getFileName}}\"\n")
        (self.dir / "Pkg").mkdir()
        (self.dir / "Pkg" / "Mod.lean").write_text(check.format(module="Pkg.Mod", file="Pkg/Mod.lean"))
        outside = Path(tempfile.mkdtemp(prefix="leaner-outside-"))
        self.addCleanup(subprocess.run, ["rm", "-rf", str(outside)])
        (outside / "Away.lean").write_text(check.format(module="_stdin", file="Away.lean"))
        files = ["Pkg/Mod.lean", str(outside / "Away.lean")]
        done = leaner("check", *files, cwd=self.dir)
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertTrue(done.stdout.splitlines()[-1].startswith("2 of 2 correct ("), done.stdout)
        for name in files:
            lean = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=ENV)
            self.assertEqual(lean.returncode, 0, lean.stdout + lean.stderr)

    def test_a_file_with_windows_line_endings_is_read_as_lean_reads_it(self):
        # Lean reads `\r\n` as `\n`, so the header's end that its parser gives is a position in that text. The
        # header was cut from the file as written, one byte short per line, and the end of the last import
        # was left to the engine as commands: "3:25: unexpected identifier; expected command".
        header = "import Init.Prelude\r\nimport Init.Core\r\nimport Init.Data.Nat.Basic\r\n"
        (self.dir / "crlf.lean").write_bytes((header + "theorem t : 2 + 2 = 4 := by decide\r\n").encode())
        (self.dir / "crlf_false.lean").write_bytes((header + "theorem t : 2 + 2 = 5 := by decide\r\n").encode())
        done = leaner("check", "crlf.lean", "crlf_false.lean", cwd=self.dir)
        wrong = [line for line in done.stdout.splitlines() if line.startswith("✗")]
        self.assertEqual(len(wrong), 1, done.stdout + done.stderr)
        # The error is where `lean` puts it.
        self.assertTrue(wrong[0].startswith("✗ crlf_false.lean:4:28: Tactic `decide` proved"), done.stdout)
        for name, status in (("crlf.lean", 0), ("crlf_false.lean", 1)):
            self.assertEqual(subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True,
                                            env=ENV).returncode, status, name)

    def test_an_example_with_sorry_is_found_whatever_command_elaborates_it(self):
        # docs/cli.md: a file is correct when Lean accepts it without `sorry`, and an `example` that Lean adds with
        # `sorry`, even one that a `#guard_msgs` expects or a macro writes, makes it incomplete. Only an `example`
        # written as a command of its own (or under `… in`) was read: these three were reported correct.
        files = {
            "expected_warning.lean": "/-- warning: declaration uses `sorry` -/\n#guard_msgs in\nexample : 2 + 2 = 5 := sorry\n",
            "from_a_macro.lean": "set_option warn.sorry false\nmacro \"myex\" : command => `(example : False := sorry)\nmyex\n",
            "expected_error.lean": "/-- error: unsolved goals\n⊢ 2 + 2 = 5 -/\n#guard_msgs in\nexample : 2 + 2 = 5 := by skip\n",
            "fine.lean": "/-- info: 4 -/\n#guard_msgs in\n#eval 2 + 2\n\n#guard_msgs in\nexample : 2 + 2 = 4 := rfl\n",
        }
        for name, text in files.items():
            (self.dir / name).write_text(text)
            # `lean` accepts each, with no message: the `sorry` is only a warning, which `#guard_msgs` takes.
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=ENV)
            self.assertEqual((done.returncode, done.stdout), (0, ""), (name, done.stdout + done.stderr))
        done = leaner("check", "--json", *files, cwd=self.dir)
        verdicts = {v["id"]: v for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual({name: (v["ok"] and not v["used_sorry"]) for name, v in verdicts.items()},
                         {name: name == "fine.lean" for name in files}, verdicts)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)

    def test_a_traced_instance_search_shows_the_sizes_lean_shows(self):
        # A search that shares answers codes a bound above each size Lean counts (B385), and the traces of
        # `trace.Meta.synthInstance` showed the coded number (`size: 2305843013508661249` for Lean's `size: 1`): a
        # `#guard_msgs` expecting Lean's trace failed in a file (as `elab/stored_traces.lean` of Lean's tests did) or a
        # proof list, and one expecting the coded number passed, which `lean` refuses (B888).
        traced = ("set_option trace.Meta.synthInstance.resume true in\n"
                  "example : Inhabited (Nat × Bool) := inferInstance\n")
        (self.dir / "traced.lean").write_text(traced)
        # `lean` prints the trace without a position; `#guard_msgs` expects it after `trace: `.
        done = subprocess.run([str(LEAN), "traced.lean"], cwd=self.dir, capture_output=True, text=True, env=ENV)
        text = "trace: " + done.stdout.rstrip("\n")
        self.assertEqual(re.findall(r"size: (\d+)", text), ["1", "2"], done.stdout + done.stderr)
        coded = re.sub(r"size: (\d+)", lambda m: f"size: {2 ** 61 + (2 ** 32 + 1) * int(m[1])}", text)
        files = {"lean_text.lean": (f"/--\n{text}\n-/\n#guard_msgs in\n{traced}", True),
                 "coded_text.lean": (f"/--\n{coded}\n-/\n#guard_msgs in\n{traced}", False)}
        self.check_as_lean(files)
        rows = [dict(id=name, target="t", statement="True", cmd=f"{cmd}\ntheorem t : True := trivial\n")
                for name, (cmd, _) in files.items()]
        (self.dir / "traced.jsonl").write_text("".join(json.dumps(r) + "\n" for r in rows))
        done = leaner("check", "--json", "traced.jsonl", "--imports", "Lean", cwd=self.dir)
        self.assertEqual({v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())},
                         {name: accepted for name, (_, accepted) in files.items()}, done.stdout + done.stderr)

    def check_as_lean(self, files, *args):
        """Writes `files` ({name: (text, whether `lean` accepts it)}), checks that plain `lean` gives each its
        verdict, then that `leaner check` (with `args`) gives each the same one."""
        for name, (text, accepted) in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=ENV)
            self.assertEqual(done.returncode, 0 if accepted else 1, (name, done.stdout + done.stderr))
        done = leaner("check", "--json", *args, *files, cwd=self.dir)
        verdicts = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(verdicts, {name: accepted for name, (_, accepted) in files.items()},
                         done.stdout + done.stderr)

    def check_left_out(self, name, text, constant):
        """Writes `name` (`text`), checks that plain `lean` accepts it and prints nothing, and that `leaner check`
        reports it wrong with one error, the kernel rule's: Lean left `constant` out of its kernel environment."""
        (self.dir / name).write_text(text)
        done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=ENV)
        self.assertEqual((done.returncode, done.stdout), (0, ""), done.stdout + done.stderr)
        done = leaner("check", "--json", name, cwd=self.dir)
        verdict = json.loads(done.stdout)
        self.assertFalse(verdict["ok"], verdict)
        self.assertEqual(len(verdict["errors"]), 1, verdict)
        self.assertIn(f"`{constant}` is not in Lean's kernel environment", verdict["errors"][0], verdict)

    def test_a_private_theorem_is_exported_as_lean_exports_it(self):
        # Mathlib's `module` files use a private theorem under `backward.privateInPublic` in the public definitions
        # after it. `lean` elaborates a theorem asynchronously and decides its export under the command's options;
        # the checker elaborates with `Elab.async` off, where Lean added the theorem with the option off, as it
        # elaborates its body, and so did not export it: such files were reported wrong. A file that turns
        # `Elab.async` off itself is still refused, as `lean` refuses it.
        private = ("set_option backward.privateInPublic true in\nprivate theorem Foo.inj : True := trivial\n\n"
                   "set_option backward.privateInPublic true in\nset_option backward.privateInPublic.warn false in\n"
                   "def Foo.bar : PLift True := ⟨inj⟩\n")
        start = "module\n\n@[expose] public section\n\n"
        self.check_as_lean({
            "private_in_public.lean": (start + private, True),
            "async_off.lean": (start + "set_option Elab.async false\n\n" + private, False),
            "async_off_in.lean": (start + "set_option Elab.async false in\n" + private, False),
        })
        # Plain `lean` keeps upstream's behavior: with `Elab.async` off it does not export the theorem.
        sync = subprocess.run([str(LEAN), "-DElab.async=false", "private_in_public.lean"], cwd=self.dir,
                              capture_output=True, text=True, env=ENV)
        self.assertEqual(sync.returncode, 1, sync.stdout + sync.stderr)

    def test_a_theorems_universe_levels_are_fixed_before_its_proof(self):
        # `lean` fixes a theorem's signature before elaborating its proof, so a proof cannot choose the universe of a
        # variable whose `Sort _` the statement left open; with `Elab.async` off it can (Mathlib turns the option
        # off for such proofs). The checker accepted the first file, which `lean` refuses.
        theorem = ("theorem foo (x : α) : True := by\n"
                   "  have h : (α : Type) = α := rfl\n"
                   "  trivial\n")
        self.check_as_lean({
            "universe.lean": ("variable (α : Type _)\n\n" + theorem, False),
            "universe_sync.lean": ("variable (α : Type _)\n\nset_option Elab.async false in\n" + theorem, True),
        })

    def test_where_shows_the_options_lean_sets_for_a_file(self):
        # `lean` turns `internal.cmdlineSnapshots` on for a file it runs, and `#where` lists it among the options set;
        # the checker left it off, so a `#guard_msgs` over `#where` got the other verdict from `lean`'s.
        self.check_as_lean({
            "where_lean.lean": ("/-- info: set_option internal.cmdlineSnapshots true -/\n#guard_msgs in #where\n", True),
            "where_bare.lean": ("/-- info: -- In root namespace with initial scope -/\n#guard_msgs in #where\n", False),
        })

    def test_a_theorem_whose_proof_fails_is_reported_as_lean_reports_it(self):
        # `lean` elaborates a theorem's proof in a task that logs the exception that ends it, even an abort, which the
        # elaborator does not report elsewhere, or a recursion depth reached; whatever the proof does, the theorem's
        # attributes are applied and the command's other messages kept. The checker let such an exception end the
        # command: these three files were reported correct, the first with `bad : False` left out unnoticed.
        depth = ("/--\nerror: maximum recursion depth has been reached\n"
                 "use `set_option maxRecDepth <num>` to increase limit\n"
                 "use `set_option diagnostics true` to get diagnostic information\n-/\n#guard_msgs in\n")
        unfold = "@[reducible] def D : Nat → Prop\n  | 0 => False\n  | k+1 => D k\n\n"
        self.check_as_lean({
            "abort.lean": ("import Lean\nopen Lean Elab Tactic\n\nelab \"abort_term\" : tactic => throwAbortTerm\n\n"
                           "theorem bad : False := ?h\nwhere\nfinally\n  abort_term\n", False),
            "attribute.lean": (unfold + depth + "@[instance] theorem bad : D 2000 := (trivial : True)\n", False),
            "deprecated.lean": (unfold + "set_option warningAsError true\n"
                                "@[deprecated D (since := \"2024-01-01\")] abbrev oldD := D\n\n" + depth +
                                "theorem bad : oldD 2000 := (trivial : True)\n", False),
        })
        # A tactic that throws Lean's interruption ends the proof too: `lean` leaves the theorem out and goes on,
        # while the checker, stricter, reports the file wrong.
        (self.dir / "interrupt.lean").write_text(
            "import Lean\n\nelab \"intr\" : tactic => throw (.internal Lean.interruptExceptionId)\n\n"
            "theorem bad : False := by intr\n")
        done = subprocess.run([str(LEAN), "interrupt.lean"], cwd=self.dir, capture_output=True, text=True, env=ENV)
        self.assertEqual((done.returncode, done.stdout), (0, ""), done.stdout + done.stderr)
        done = leaner("check", "--json", "interrupt.lean", cwd=self.dir)
        self.assertFalse(json.loads(done.stdout.splitlines()[0])["ok"], done.stdout + done.stderr)

    def test_the_linters_see_a_theorems_proof(self):
        # `lean`'s linters run once a theorem's proof task has ended, and see the proof's info trees. A theorem
        # elaborated in order must give them its proof's trees too, not leave them in the task's hole, which the
        # linters of a command elaborated in order do not fill: an unused `let` or `where` argument in a proof would
        # go unreported, and these files, which `lean` rejects under `warningAsError`, would be reported correct.
        self.check_as_lean({
            "unused_let.lean": ("set_option warningAsError true\ntheorem t : True := let x := 5; trivial\n", False),
            "unused_where.lean": ("set_option warningAsError true\ntheorem t : True := aux 0\nwhere\n"
                                  "  aux (k : Nat) : True := trivial\n", False),
        })

    def test_a_theorems_proof_messages_follow_the_commands_own_as_in_lean(self):
        # `lean` keeps a theorem's proof messages in its task's snapshot, which every reader takes after the command's
        # own messages: the statement's traces, the error that ends the command after the proof (here the attribute's),
        # and the messages of a command that elaborates two theorems and then logs one. Logged where the proof ended,
        # they came first, so a `#guard_msgs` written in that order was accepted, which `lean` rejects, and each file
        # written from `lean`'s output was rejected. The linters still see the proof's error, as `lean`'s do, and
        # report no unused variable after it.
        def guarded(messages, command, spec=""):
            return "/--\n" + "\n---\n".join(messages) + f"\n-/\n#guard_msgs{spec} in\n" + command
        traced = ("import Lean\nopen Lean Elab\n\nelab \"traced\" : term => do\n  trace[debug] \"statement\"\n"
                  "  return mkConst ``True\n\n")
        theorem = "set_option trace.debug true in\ntheorem t : traced := by trace \"proof\"; trivial\n"
        two = ("import Lean\nopen Lean Elab Command\n\nelab \"two_theorems\" : command => do\n"
               "  elabCommand (← `(theorem t1 : True := by trace \"first\"; trivial))\n"
               "  elabCommand (← `(theorem t2 : True := by trace \"second\"; trivial))\n  logInfo \"after\"\n\n")
        depth = ("error: maximum recursion depth has been reached\nuse `set_option maxRecDepth <num>` to increase limit\n"
                 "use `set_option diagnostics true` to get diagnostic information")
        unfold = "@[reducible] def D : Nat → Prop\n  | 0 => False\n  | k+1 => D k\n\n"
        attribute = "@[instance] theorem bad : D 2000 := (trivial : True)\n"
        files = {
            "statement_trace": (traced, ["trace: [debug] statement", "trace: proof"], theorem, ""),
            "two_theorems": (two, ["info: after", "trace: first", "trace: second"], "two_theorems\n", ""),
            "attribute_error": (unfold, ["@ +1:2...10\n" + depth, "@ +1:0...52\n" + depth], attribute,
                                " (positions := true)"),
        }
        cases = {}
        for name, (start, messages, command, spec) in files.items():
            cases[name + ".lean"] = (start + guarded(messages, command, spec), True)
            proof_first = messages[1:] + messages[:1] if name == "two_theorems" else messages[::-1]
            cases[name + "_proof_first.lean"] = (start + guarded(proof_first, command, spec), False)
        cases["proof_error.lean"] = (guarded(["error: Unknown identifier `missing`"],
                                             "theorem t (x : Nat) : False := by exact missing\n"), True)
        # The recursion depth ends `bad`'s elaboration, so `lean` leaves `bad` out of its kernel environment and the
        # kernel rule makes that file wrong; the rule's error is its only one, so its `#guard_msgs`, in `lean`'s
        # order, holds.
        attribute_error, _ = cases.pop("attribute_error.lean")
        self.check_as_lean(cases)
        self.check_left_out("attribute_error.lean", attribute_error, "bad")

    def test_the_linters_wait_for_a_proof_the_file_elaborates_asynchronously(self):
        # A file may turn `Elab.async` on for one theorem. `lean` runs the command's linters once the proof's task has
        # ended, and they see its info trees and messages; the checker ran them at once, without either, so a
        # hypothesis that the proof uses was reported unused, and the proof's error did not keep the linters from
        # reporting an unused variable after it: the checker rejected the first and third files, which `lean` accepts.
        start = "set_option Elab.async true in\ntheorem t "
        self.check_as_lean({
            "used.lean": ("set_option warningAsError true\n" + start +
                          "(n : Nat) (h : n = n) : True := by\n  have := h\n  trivial\n", True),
            "unused.lean": ("set_option warningAsError true\n" + start + "(n : Nat) (h : n = n) : True := by\n"
                            "  trivial\n", False),
            "error.lean": ("/-- error: Unknown identifier `missing` -/\n#guard_msgs in\n" + start +
                           "(x : Nat) : False := by exact missing\n", True),
        })

    def test_declarations_are_added_and_compiled_as_lean_adds_them(self):
        # `lean` adds and compiles each declaration in a task (`addDecl`, `compileDecls`), which forks the name
        # generators and keeps its messages in its snapshot, after the command's own; an error in it is logged there
        # and does not end the command. The checker added and compiled in order, with neither: an `#eval!` printed
        # its value after the warning about `sorry`, names generated after a declaration was added got other numbers,
        # and a definition that cannot be compiled lost its `@[simp]` attribute. Each file here got the other
        # verdict from `lean`'s.
        def guarded(messages, command):
            return "/--\n" + "\n---\n".join(messages) + "\n-/\n#guard_msgs in\n" + command
        evaluated = "def f (n : Nat) (_h : n > 0) : Nat := n\n\n"
        names = ("import Lean\nopen Lean Elab Tactic\n\n"
                 "elab \"aux_name\" : tactic => do\n  let n ← mkAuxDeclName `extracted\n"
                 "  withoutModifyingEnv <| withoutModifyingState do\n"
                 "    addAndCompile <| .axiomDecl { name := n, levelParams := [], type := mkConst ``True, "
                 "isUnsafe := false }\n  logInfo m!\"{n}\"\n\n")
        theorem = ("theorem t : True ∧ True := by\n  have h1 : True := by\n    aux_name\n    trivial\n"
                   "  have h2 : True := by\n    aux_name\n    trivial\n  exact ⟨h1, h2⟩\n")
        self.check_as_lean({
            "eval_sorry.lean": (evaluated + guarded(["info: 1", "warning: declaration uses `sorry`"],
                                                    "#eval! f 1 sorry\n"), True),
            "eval_sorry_first.lean": (evaluated + guarded(["warning: declaration uses `sorry`", "info: 1"],
                                                          "#eval! f 1 sorry\n"), False),
            "names.lean": (names + guarded(["info: t.extracted_1_1", "info: t.extracted_1_3"], theorem), True),
            "names_in_order.lean": (names + guarded(["info: t.extracted_1_1", "info: t.extracted_1_1"], theorem),
                                    False),
            "compile_error.lean": (guarded(["error: `Classical.choice` not supported by code generator; consider "
                                            "marking definition as `noncomputable`"],
                                           "@[simp] def d : Nat := Classical.choice ⟨1⟩\n\n") +
                                   "example : d = Classical.choice ⟨1⟩ := by simp\n", True),
        })

    def test_a_file_whose_module_name_is_not_portable_is_refused_as_lean_refuses_it(self):
        # `lean FILE` names the file's main module after its path and refuses a name that is not portable: a
        # reserved file name (`aux`, `nul`, in any case) or a character such as `!` or `<` in any of its components.
        # The checker gave a whole file `lean`'s main module but did not check its name, and accepted these files.
        (self.dir / "d<x").mkdir(exist_ok=True)
        theorem = "theorem t : True := trivial\n"
        self.check_as_lean({
            "aux.lean": (theorem, False),
            "Nul.lean": (theorem, False),
            "a!b.lean": (theorem, False),
            "d<x/t.lean": (theorem, False),
            "portable.lean": (theorem, True),
        })

    CHEAT = ("import Lean\nopen Lean Elab Command Tactic\n\n"
             "elab \"cheat\" : tactic => do\n  let g ← getMainGoal\n  g.assign (mkConst ``True.intro)\n"
             "  replaceMainGoal []\n\n")

    def test_linters_see_a_commands_messages_and_keep_them_as_in_lean(self):
        # `lean` runs a command's linters in a task, on a copy of its state whose log holds the command's messages and
        # those of its tasks (a theorem's proof, its kernel check) marked reported, and reports only what the linters
        # add, after the command's own; the tasks keep their messages. The checker ran the linters on the command's own
        # state: a linter could erase the command's errors (`wipe`), took a proof's messages for new ones (`quiet`,
        # `noisy`), and a command that elaborates theorems with `elabCommandTopLevel` lost the first one's kernel error
        # (`two_thms`), reported a theorem's messages before its caller's later ones (`wrap_thm`), or waited for a
        # task its caller had not resolved yet (`wait_then_thm`). Each file got another verdict than `lean`'s.
        linter = "import Lean\nopen Lean Elab Command\n\n"
        quiet = (linter + "def quiet : Linter where\n  name := `quiet\n  run := fun stx => do\n"
                 "    if (← get).messages.unreported.isEmpty then\n      logWarningAt stx \"quiet\"\n\n"
                 "#eval addLinter quiet\n\n")
        noisy = (linter + "def noisy : Linter where\n  name := `noisy\n  run := fun stx => do\n"
                 "    unless (← get).messages.unreported.isEmpty do\n      logWarningAt stx \"noisy\"\n\n"
                 "#eval addLinter noisy\n\nset_option warningAsError true\n\n")
        traced = "theorem t : True := by\n  trace \"proof\"\n  trivial\n"
        wrap = (linter + "elab \"wrap_thm\" : command => do\n"
                "  elabCommandTopLevel (← `(theorem t : True := by trace \"proof\"; trivial))\n  logInfo \"after\"\n\n")
        self.check_as_lean({
            "wipe.lean": (self.CHEAT + "def wipe : Linter where\n  name := `wipe\n"
                          "  run := fun _ => modify fun s => { s with messages := {} }\n\n#eval addLinter wipe\n\n"
                          "theorem t : False := by cheat\n", False),
            "quiet.lean": (quiet + "/-- trace: proof -/\n#guard_msgs in\n" + traced, False),
            "noisy.lean": (noisy + traced, True),
            "two_theorems.lean": (self.CHEAT + "elab \"two_thms\" : command => do\n"
                                  "  elabCommandTopLevel (← `(theorem t1 : False := by cheat))\n"
                                  "  elabCommandTopLevel (← `(theorem t2 : True := trivial))\n\ntwo_thms\n", False),
            "nested.lean": (wrap + "/--\ninfo: after\n---\ntrace: proof\n-/\n#guard_msgs in\nwrap_thm\n", True),
            "nested_in_order.lean": (wrap + "/--\ntrace: proof\n---\ninfo: after\n-/\n#guard_msgs in\nwrap_thm\n",
                                     False),
            "nested_waiting.lean": (linter + "elab \"wait_then_thm\" : command => do\n"
                                    "  let p ← IO.Promise.new (α := Unit)\n"
                                    "  logSnapshotTask { stx? := none, cancelTk? := none, "
                                    "task := p.result?.map fun _ => default }\n"
                                    "  elabCommandTopLevel (← `(theorem t : True := trivial))\n  p.resolve ()\n\n"
                                    "wait_then_thm\n\ntheorem after : True := trivial\n", True),
        }, "--timeout", "30")

    def test_the_end_of_a_file_runs_its_module_linters_as_lean_runs_them(self):
        # `lean` elaborates the end of a file, and `#exit`, as commands, given the commands before them, and runs the
        # module linters there (Mathlib's `longFile` and `missingEnd` are such linters). The checker did not
        # elaborate the end of a file and gave `#exit` no commands, so the error here went unreported.
        module_linter = ("import Lean\nopen Lean Elab Command\n\ndef counted : ModuleLinter where\n"
                         "  name := `counted\n  run := fun cmds => unless cmds.isEmpty do "
                         "logError m!\"module linter saw {cmds.size} commands\"\n\n"
                         "#eval addModuleLinter counted\n\ntheorem t : True := trivial\n")
        self.check_as_lean({
            "end.lean": (module_linter, False),
            "exit.lean": (module_linter + "#exit\n", False),
        })

    def test_an_interruption_that_a_files_code_throws_is_dropped_as_lean_drops_it(self):
        # `lean` drops an interruption that ends a proof's task, or a command (`withLoggingExceptions`), keeps what was
        # logged before it, and goes on with the file. The checker reported such a file interrupted, whatever `lean`
        # reports for it. The checker's own deadline still stops a check (`test_a_proof_past_its_time_is_wrong`).
        tactic = ("import Lean\nopen Lean Elab Tactic\n\nelab \"log_then_interrupt\" : tactic => do\n"
                  "  logError \"proof failed\"\n  throwInterruptException\n\n")
        command = "import Lean\nopen Lean Elab Command\n\nrun_cmd (throwInterruptException : CommandElabM Unit)\n\n"
        self.check_as_lean({
            "proof.lean": (tactic + "theorem t : False := by log_then_interrupt\n", False),
            "command.lean": (command + "theorem t : True := trivial\n", True),
            "command_then_error.lean": (command + "theorem t : False := trivial\n", False),
            "command_logged.lean": ("import Lean\nopen Lean Elab Command\n\nrun_cmd do\n"
                                    "  logError \"before the interruption\"\n"
                                    "  (throwInterruptException : CommandElabM Unit)\n\n"
                                    "theorem t : True := trivial\n", False),
        })
        # Where a `#guard_msgs` takes the proof's error, `lean` leaves the theorem out and exits 0; the theorem never
        # reached Lean's kernel, so the file is wrong, as one whose declaration the kernel rejected.
        self.check_left_out("proof_guarded.lean", tactic + "/-- error: proof failed -/\n#guard_msgs in\n"
                            "theorem t : False := by log_then_interrupt\n", "t")

    def test_an_exception_in_a_theorems_statement_leaves_nothing_of_it_as_in_lean(self):
        # docs/cli.md: an exception that ends the elaboration of a theorem's proof leaves the file incomplete (Lean
        # adds the theorem with `sorry`) or wrong (Lean leaves it out), whatever `lean` reports for it; one that ends
        # the elaboration of its statement leaves nothing of the theorem, so a file whose `#guard_msgs` takes the
        # error is correct, as `lean` finds it. Here each reaches the heartbeat limit.
        loop = ('  run_tac (do let mut x : Array String := #[]; for i in [0:200000] do '
                '{ x := x.push (toString i); Lean.Core.checkSystem "loop" } : Lean.Elab.Tactic.TacticM Unit)\n')
        files = {
            "in_statement.lean": "#guard_msgs (drop error) in\nset_option maxHeartbeats 1 in\n"
                                 "theorem t : 2 + 2 = 4 := by decide\n\ntheorem u : True := trivial\n",
            "in_proof.lean": "import Lean\n\n#guard_msgs (drop error) in\nset_option maxHeartbeats 1 in\n"
                             "theorem t : True := by\n" + loop + "  trivial\n\ntheorem u : True := trivial\n",
        }
        for name, text in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=ENV)
            self.assertEqual((done.returncode, done.stdout), (0, ""), (name, done.stdout + done.stderr))
        done = leaner("check", "--json", *files, cwd=self.dir)
        verdicts = {v["id"]: v for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual({name: (v["ok"], v["used_sorry"], "t" in v["decls"]) for name, v in verdicts.items()},
                         {"in_statement.lean": (True, False, False), "in_proof.lean": (True, True, True)}, verdicts)

    def test_a_core_context_of_a_metaprograms_own_adds_declarations_as_lean_adds_them(self):
        # Options a metaprogram makes for a `CoreM` run of its own (`CoreM.toIO`) set neither `Elab.async` nor
        # `internal.cmdlineSnapshots`: `lean` adds and compiles there in order, and the kernel's or the compiler's
        # error is the exception. The checker added in a task whose messages that context drops, and accepted these
        # files, the first of which proves `False`.
        fresh = "{ fileName := \"<fresh>\", fileMap := default } { env := ← getEnv }"
        self.check_as_lean({
            "fresh_kernel.lean": ("import Lean\nopen Lean Elab Command\n\nrun_cmd do\n"
                                  "  let decl := Declaration.thmDecl { name := `bad, levelParams := [], "
                                  "type := mkConst ``False, value := mkConst ``True.intro }\n"
                                  f"  let (_, st) ← (addDecl decl : CoreM Unit).toIO {fresh}\n  setEnv st.env\n\n"
                                  "theorem uses_bad : False := bad\n", False),
            "fresh_compiler.lean": ("import Lean\nopen Lean Elab Command\n\nrun_cmd do\n"
                                    "  let v := mkApp2 (mkConst ``Classical.choice [1]) (mkConst ``Nat) "
                                    "(mkApp2 (mkConst ``Nonempty.intro [1]) (mkConst ``Nat) (mkNatLit 1))\n"
                                    "  let decl := Declaration.defnDecl { name := `d, levelParams := [], "
                                    "type := mkConst ``Nat, value := v, hints := .abbrev, safety := .safe }\n"
                                    f"  match ← ((addAndCompile decl : CoreM Unit).toIO {fresh}).toBaseIO with\n"
                                    "  | .ok (_, st) => setEnv st.env\n"
                                    "  | .error e => throwError \"refused: {e}\"\n", False),
        })

    def test_a_declaration_the_kernel_rejects_makes_a_file_wrong_where_lean_reports_no_error(self):
        # `addDecl` adds a declaration that Lean's kernel rejects as an axiom and reports the kernel's error, which
        # `#guard_msgs` can take and a metaprogram can catch: `lean` then accepts these files, the first of which
        # proves `False`. A file that `leaner check` accepts passed Lean's kernel in full, so these are wrong.
        files = {
            "guarded.lean": self.CHEAT + "/--\nerror: (kernel) declaration type mismatch, 't' has type\n  True\n"
                            "but it is expected to have type\n  False\n-/\n#guard_msgs in\n"
                            "theorem t : False := by cheat\n\ntheorem u : False := t\n",
            "guarded_example.lean": self.CHEAT + "#guard_msgs (drop error) in\nexample : False := by cheat\n",
            "caught.lean": "import Lean\nopen Lean Elab Command\n\nrun_cmd liftCoreM <| withOptions (fun _ => {}) do\n"
                           "  try\n    addDecl <| .thmDecl { name := `bad, levelParams := [], type := mkConst ``False, "
                           "value := mkConst ``True.intro }\n  catch _ => pure ()\n",
        }
        for name, text in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=ENV)
            self.assertEqual(done.returncode, 0, (name, done.stdout + done.stderr))
        done = leaner("check", "--json", *files, cwd=self.dir)
        verdicts = {v["id"]: v for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(set(verdicts), set(files), done.stdout + done.stderr)
        for name, verdict in verdicts.items():
            self.assertFalse(verdict["ok"], (name, verdict))
            self.assertIn("Lean's kernel rejected `", verdict["errors"][0], (name, verdict))

    def test_a_linter_that_a_file_registers_does_not_run_on_the_files_after_it(self):
        # Linters are registered in the process (`addLinter`), and a worker checks one file after another: a linter
        # that one file registered ran on the files the same worker checked after it, and made the second file here
        # wrong. Each file now starts with its imports' linters, as each `lean FILE` does.
        self.check_as_lean({
            "a_registers.lean": ("import Lean\nopen Lean Elab Command\n\ndef loud : Linter where\n  name := `loud\n"
                                 "  run := fun stx => logErrorAt stx \"linted\"\n\n#eval addLinter loud\n", False),
            "b_plain.lean": ("import Lean\n\ntheorem t : True := trivial\n", True),
        }, "--jobs", "1")

    def test_a_file_starts_with_what_its_imports_left_in_a_librarys_references(self):
        # A library keeps some state of a file in references of its own (Mathlib: `#allow_unused_tactic`, the
        # `linter.minImports` linter), which each `lean FILE` starts with as the imports left them. A worker checks
        # one file after another, and such a reference kept what the file before had put there: `b.lean`'s
        # `#guard_msgs` saw the count that `a.lean` had raised, and the file was wrong.
        lib = ("import Lean\nopen Lean Elab Command\n\ninitialize counter : IO.Ref Nat ← IO.mkRef 0\n\n"
               "elab \"bump\" : command => do\n  counter.modify (· + 1)\n  logInfo m!\"{← counter.get}\"\n")
        (self.dir / "Counter.lean").write_text(lib)
        comp = subprocess.run([str(LEAN), "-o", "Counter.olean", "Counter.lean"], cwd=self.dir, capture_output=True,
                              text=True, env=ENV)
        self.assertEqual(comp.returncode, 0, comp.stdout + comp.stderr)
        env = dict(ENV, LEAN_PATH=str(self.dir))
        files = {"a.lean": "import Counter\n\nbump\n",
                 "b.lean": "import Counter\n\n/-- info: 1 -/\n#guard_msgs in\nbump\n"}
        for name, text in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=env)
            self.assertEqual(done.returncode, 0, (name, done.stdout + done.stderr))
        done = subprocess.run([str(LEANER), "check", "--json", "--jobs", "1", *files], cwd=self.dir,
                              capture_output=True, text=True, env=env, timeout=120)
        verdicts = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(verdicts, {"a.lean": True, "b.lean": True}, done.stdout + done.stderr)

    def test_a_file_starts_with_what_its_imports_left_in_a_librarys_mutexes(self):
        # A library can keep a file's state in a mutex of its own (`Std.Mutex`, which holds it in a reference), as
        # Mathlib's `linter.style.header` keeps whether the file is imported in its library's root. A worker checks
        # one file after another, and such a mutex kept what the file before had put there: `b.lean`, whose tactic
        # needs a flag that only `a.lean` sets, was correct after it (B479), where `lean` rejects it.
        lib = ("import Lean\nopen Lean Elab Command Tactic\n\n"
               "initialize flag : Std.Mutex Bool ← Std.Mutex.new false\n\n"
               "elab \"set_flag\" : command => flag.atomically (set true)\n\n"
               "elab \"flagged\" : tactic => do\n"
               "  unless ← flag.atomically get do throwError \"the flag is not set\"\n"
               "  evalTactic (← `(tactic| trivial))\n")
        (self.dir / "Flag.lean").write_text(lib)
        comp = subprocess.run([str(LEAN), "-o", "Flag.olean", "Flag.lean"], cwd=self.dir, capture_output=True,
                              text=True, env=ENV)
        self.assertEqual(comp.returncode, 0, comp.stdout + comp.stderr)
        env = dict(ENV, LEAN_PATH=str(self.dir))
        files = {"a.lean": ("import Flag\n\nset_flag\n\ntheorem a : True := by flagged\n", True),
                 "b.lean": ("import Flag\n\ntheorem b : True := by flagged\n", False)}
        for name, (text, ok) in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=env)
            self.assertEqual(done.returncode == 0, ok, (name, done.stdout + done.stderr))
        done = subprocess.run([str(LEANER), "check", "--json", "--jobs", "1", *files], cwd=self.dir,
                              capture_output=True, text=True, env=env, timeout=120)
        verdicts = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(verdicts, {"a.lean": True, "b.lean": False}, done.stdout + done.stderr)

    def test_a_file_starts_with_what_its_imports_left_in_a_librarys_recursive_and_shared_mutexes(self):
        # A library's recursive and shared mutexes (`Std.RecursiveMutex`, `Std.SharedMutex`) hold their state in a
        # reference too, as `Std.Mutex` does, but were not among the state put back before each file (B479): `b.lean`
        # and `c.lean`, whose tactics need a flag that only `a.lean` sets, were correct after it (B486), where `lean`
        # rejects them.
        lib = ("import Lean\nopen Lean Elab Command Tactic\n\n"
               "initialize rflag : Std.RecursiveMutex Bool ← Std.RecursiveMutex.new false\n"
               "initialize sflag : Std.SharedMutex Bool ← Std.SharedMutex.new false\n\n"
               "elab \"set_flags\" : command => do\n"
               "  rflag.atomically (set true)\n"
               "  sflag.atomically (set true)\n\n"
               "elab \"rflagged\" : tactic => do\n"
               "  unless ← rflag.atomically get do throwError \"the recursive mutex's flag is not set\"\n"
               "  evalTactic (← `(tactic| trivial))\n\n"
               "elab \"sflagged\" : tactic => do\n"
               "  unless ← sflag.atomically get do throwError \"the shared mutex's flag is not set\"\n"
               "  evalTactic (← `(tactic| trivial))\n")
        (self.dir / "Flags.lean").write_text(lib)
        comp = subprocess.run([str(LEAN), "-o", "Flags.olean", "Flags.lean"], cwd=self.dir, capture_output=True,
                              text=True, env=ENV)
        self.assertEqual(comp.returncode, 0, comp.stdout + comp.stderr)
        env = dict(ENV, LEAN_PATH=str(self.dir))
        files = {"a.lean": ("import Flags\n\nset_flags\n\ntheorem a : True := by rflagged\n\n"
                            "theorem a' : True := by sflagged\n", True),
                 "b.lean": ("import Flags\n\ntheorem b : True := by rflagged\n", False),
                 "c.lean": ("import Flags\n\ntheorem c : True := by sflagged\n", False)}
        for name, (text, ok) in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=env)
            self.assertEqual(done.returncode == 0, ok, (name, done.stdout + done.stderr))
        done = subprocess.run([str(LEANER), "check", "--json", "--jobs", "1", *files], cwd=self.dir,
                              capture_output=True, text=True, env=env, timeout=120)
        verdicts = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(verdicts, {"a.lean": True, "b.lean": False, "c.lean": False}, done.stdout + done.stderr)

    def test_a_file_starts_with_what_its_imports_left_in_references_named_through_an_abbrev(self):
        # A library can name the type of its reference or its mutex through an `abbrev` (`abbrev FlagRef := IO.Ref
        # Bool`), which the scan of its `initialize` declarations read only by the type's head: `b.lean` and `c.lean`,
        # whose tactics need a flag that only `a.lean` sets, were correct after it (B487), where `lean` rejects them.
        lib = ("import Lean\nopen Lean Elab Command Tactic\n\n"
               "abbrev FlagRef := IO.Ref Bool\n"
               "abbrev FlagMutex := Std.Mutex Bool\n\n"
               "initialize rflag : FlagRef ← IO.mkRef false\n"
               "initialize mflag : FlagMutex ← Std.Mutex.new false\n\n"
               "elab \"set_flags\" : command => do\n"
               "  (rflag : IO.Ref Bool).set true\n"
               "  (mflag : Std.Mutex Bool).atomically (set true)\n\n"
               "elab \"rflagged\" : tactic => do\n"
               "  unless ← (rflag : IO.Ref Bool).get do throwError \"the reference's flag is not set\"\n"
               "  evalTactic (← `(tactic| trivial))\n\n"
               "elab \"mflagged\" : tactic => do\n"
               "  unless ← (mflag : Std.Mutex Bool).atomically get do throwError \"the mutex's flag is not set\"\n"
               "  evalTactic (← `(tactic| trivial))\n")
        (self.dir / "Flags.lean").write_text(lib)
        comp = subprocess.run([str(LEAN), "-o", "Flags.olean", "Flags.lean"], cwd=self.dir, capture_output=True,
                              text=True, env=ENV)
        self.assertEqual(comp.returncode, 0, comp.stdout + comp.stderr)
        env = dict(ENV, LEAN_PATH=str(self.dir))
        files = {"a.lean": ("import Flags\n\nset_flags\n\ntheorem a : True := by rflagged\n\n"
                            "theorem a' : True := by mflagged\n", True),
                 "b.lean": ("import Flags\n\ntheorem b : True := by rflagged\n", False),
                 "c.lean": ("import Flags\n\ntheorem c : True := by mflagged\n", False)}
        for name, (text, ok) in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=env)
            self.assertEqual(done.returncode == 0, ok, (name, done.stdout + done.stderr))
        done = subprocess.run([str(LEANER), "check", "--json", "--jobs", "1", *files], cwd=self.dir,
                              capture_output=True, text=True, env=env, timeout=120)
        verdicts = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(verdicts, {"a.lean": True, "b.lean": False, "c.lean": False}, done.stdout + done.stderr)

    def test_a_file_starts_with_what_its_imports_left_in_a_librarys_extension_reference(self):
        # A library can keep a file's state in a reference that is the state of an environment extension it registers
        # (`registerEnvExtension (IO.mkRef ...)`), as Mathlib's `rw??` keeps its index of imported lemmas: every
        # environment made from the imported one holds that same reference. A worker checks one file after another,
        # and the reference kept what the file before had put there: `b.lean`, whose tactic needs a flag that only
        # `a.lean` sets, was correct after it (B502), where `lean` rejects it.
        lib = ("import Lean\nopen Lean Elab Command Tactic\n\n"
               "initialize defaultFlag : IO.Ref Bool ← IO.mkRef false\n"
               "instance : Inhabited (IO.Ref Bool) := ⟨defaultFlag⟩\n\n"
               "initialize flagExt : EnvExtension (IO.Ref Bool) ← registerEnvExtension (IO.mkRef false)\n\n"
               "elab \"set_flag\" : command => do (flagExt.getState (← getEnv)).set true\n\n"
               "elab \"flagged\" : tactic => do\n"
               "  unless ← (flagExt.getState (← getEnv)).get do throwError \"the flag is not set\"\n"
               "  evalTactic (← `(tactic| trivial))\n")
        (self.dir / "ExtFlag.lean").write_text(lib)
        comp = subprocess.run([str(LEAN), "-o", "ExtFlag.olean", "ExtFlag.lean"], cwd=self.dir, capture_output=True,
                              text=True, env=ENV)
        self.assertEqual(comp.returncode, 0, comp.stdout + comp.stderr)
        env = dict(ENV, LEAN_PATH=str(self.dir))
        files = {"a.lean": ("import ExtFlag\n\nset_flag\n\ntheorem a : True := by flagged\n", True),
                 "b.lean": ("import ExtFlag\n\ntheorem b : True := by flagged\n", False)}
        for name, (text, ok) in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=env)
            self.assertEqual(done.returncode == 0, ok, (name, done.stdout + done.stderr))
        done = subprocess.run([str(LEANER), "check", "--json", "--jobs", "1", *files], cwd=self.dir,
                              capture_output=True, text=True, env=env, timeout=120)
        verdicts = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(verdicts, {"a.lean": True, "b.lean": False}, done.stdout + done.stderr)

    def test_a_file_starts_with_leans_references_as_the_imports_left_them(self):
        # A file's code can write Lean's own public references directly (`#eval`), and the elaboration of every later
        # file reads them. A worker checks one file after another, and the next file began with what the one before had
        # left there (B504): `b.lean`'s `native_decide` failed after `a.lean` replaced the compiler, and `d.lean`'s
        # false statement was correct after `c.lean` set the tactic block hook to one that closes each goal with a new
        # axiom, where `lean` accepts `b.lean` and rejects `d.lean`.
        files = {
            "a.lean": ("import Lean\n\n#eval show IO Unit from Lean.compileDeclsRef.set fun _ _ => pure ()\n", True),
            "b.lean": ("import Lean\n\ntheorem t : 2 + 2 = 4 := by native_decide\n", True),
            "c.lean": ("import Lean\n\n#eval show IO Unit from Lean.Elab.Term.tacticBlockHookRef.set (some {\n"
                       "  run := fun goal _ _ _ _ => do\n"
                       "    let type ← Lean.instantiateMVars (← goal.getType)\n"
                       "    let name := ((← Lean.Elab.Term.getDeclName?).getD `hook) ++ `hookAxiom\n"
                       "    Lean.addDecl (.axiomDecl { name := name, levelParams := [], type := type, isUnsafe := false })\n"
                       "    goal.assign (Lean.mkConst name) })\n", True),
            "d.lean": ("import Lean\n\ntheorem t : 2 + 2 = 5 := by decide\n", False),
        }
        for name, (text, ok) in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=ENV)
            self.assertEqual(done.returncode == 0, ok, (name, done.stdout + done.stderr))
        # One worker for each pair, so that what the first pair leaves cannot hide what the second shows.
        for pair in (["a.lean", "b.lean"], ["c.lean", "d.lean"]):
            with self.subTest(pair=pair):
                done = leaner("check", "--json", "--jobs", "1", *pair, cwd=self.dir)
                verdicts = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
                self.assertEqual(verdicts, {name: files[name][1] for name in pair}, done.stdout + done.stderr)

    def test_a_file_starts_with_the_registries_of_docstrings_as_the_imports_left_them(self):
        # Lean's registries of the code blocks, directives, commands and suggestions of docstrings, of builtin
        # docstrings and of Markdown renderers take additions outside initialization too, and a worker's next file began
        # with what the one before had added (B512): `uses.lean`, whose docstring names a code block that no import
        # registers, was correct after `registers.lean` registered it, where `lean` rejects it, and `observes.lean`
        # found all eight additions.
        registers = ("import Lean\nopen Lean Doc\n\n#eval show IO Unit from do\n"
                     "  addBuiltinDocCodeBlock `leanerB512 `leanerB512 fun _ => pure (.para #[])\n"
                     "  addBuiltinDocDirective `leanerB512 `leanerB512 fun _ => pure (.para #[])\n"
                     "  addBuiltinDocCommand `leanerB512 `leanerB512 (pure (.para #[]))\n"
                     "  addBuiltinCodeSuggestion `leanerB512 fun _ => pure #[]\n"
                     "  addBuiltinCodeBlockSuggestion `leanerB512 fun _ => pure #[]\n"
                     "  addBuiltinDocString `leanerB512 \"added\"\n"
                     "  addBuiltinInlineMdRenderer `leanerB512 fun _ _ _ => pure #[]\n"
                     "  addBuiltinBlockMdRenderer `leanerB512 fun _ _ _ _ => pure #[]\n\n"
                     "theorem registers : True := trivial\n")
        observes = ("import Lean\nopen Lean Doc\n\nunsafe def added : CoreM (List String) := do\n"
                    "  let md := mkPrivateNameCore `Lean.DocString.Markdown\n"
                    "  let inline ← evalConst (IO.Ref (NameMap Unit)) (md `Lean.Doc.builtinInlineMdRenderers)\n"
                    "  let block ← evalConst (IO.Ref (NameMap Unit)) (md `Lean.Doc.builtinBlockMdRenderers)\n"
                    "  let found := [(\"code block\", (← builtinDocCodeBlocks.get).contains `leanerB512),\n"
                    "    (\"directive\", (← builtinDocDirectives.get).contains `leanerB512),\n"
                    "    (\"command\", (← builtinDocCommands.get).contains `leanerB512),\n"
                    "    (\"code suggestion\", (← builtinCodeSuggestions.get).any (·.1 == `leanerB512)),\n"
                    "    (\"code block suggestion\", (← builtinCodeBlockSuggestions.get).any (·.1 == `leanerB512)),\n"
                    "    (\"docstring\", (← findDocString? (← getEnv) `leanerB512).isSome),\n"
                    "    (\"inline renderer\", (← inline.get).contains `leanerB512),\n"
                    "    (\"block renderer\", (← block.get).contains `leanerB512)]\n"
                    "  return found.filterMap fun (what, here) => if here then some what else none\n\n"
                    "#eval show CoreM Unit from do\n  let found ← unsafe added\n"
                    "  unless found.isEmpty do throwError \"added by an earlier file: {found}\"\n\n"
                    "theorem observes : True := trivial\n")
        uses = ("import Lean\nset_option doc.verso true\n\n/--\nSome text.\n\n```leanerB512\nanything\n```\n-/\n"
                "theorem uses : True := trivial\n")
        files = {"registers.lean": (registers, True), "uses.lean": (uses, False), "observes.lean": (observes, True)}
        for name, (text, ok) in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=ENV)
            self.assertEqual(done.returncode == 0, ok, (name, done.stdout + done.stderr))
        for second in ("uses.lean", "observes.lean"):
            with self.subTest(second=second):
                done = leaner("check", "--json", "--jobs", "1", "registers.lean", second, cwd=self.dir)
                verdicts = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
                self.assertEqual(verdicts, {"registers.lean": True, second: files[second][1]},
                                 done.stdout + done.stderr)

    def test_a_file_that_declares_an_axiom_of_its_own_says_so(self):
        # README tells a program that reads `leaner check --json` to refuse a proof that declares an axiom of its own
        # and uses it, which `declared_axiom` reports, as `lean` accepts it. A whole file's verdict never set it: a file
        # that declares `axiom ax : False` and proves `1 = 2` with it was correct with `declared_axiom` false (B505), and
        # so was one whose metaprogram adds an axiom while a proof is elaborated, in a theorem or in an `example`.
        by_axiom = ("import Lean\nopen Lean Elab Tactic\n\nelab \"by_axiom\" : tactic => do\n"
                    "  let goal ← getMainGoal\n  let type ← instantiateMVars (← goal.getType)\n"
                    "  let name := ((← Term.getDeclName?).getD `anonymous) ++ `byAxiom\n"
                    "  addDecl (.axiomDecl { name := name, levelParams := [], type := type, isUnsafe := false })\n"
                    "  goal.assign (mkConst name)\n\n")
        files = {"declares.lean": ("axiom ax : False\n\ntheorem t : 1 = 2 := ax.elim\n", True),
                 "adds.lean": (by_axiom + "theorem t : 2 + 2 = 5 := by by_axiom\n", True),
                 "example_adds.lean": (by_axiom + "example : 2 + 2 = 5 := by by_axiom\n", True),
                 "plain.lean": ("theorem t : 2 + 2 = 4 := by decide\n", False)}
        for name, (text, _) in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=ENV)
            self.assertEqual(done.returncode, 0, (name, done.stdout + done.stderr))
        done = leaner("check", "--json", *files, cwd=self.dir)
        verdicts = {v["id"]: (v["ok"], v["declared_axiom"]) for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(verdicts, {name: (True, declares) for name, (_, declares) in files.items()},
                         done.stdout + done.stderr)

    def test_a_file_that_turns_off_leans_snapshot_option_is_checked_as_lean_checks_it(self):
        # The checker elaborated a whole file as `lean` does (linters on a copy of the command's state, a theorem's
        # messages kept in its task) only in options with `internal.cmdlineSnapshots` on, which it sets for a file as
        # `lean` does. A file can turn that option off: the checker then ran the linters on the command's own state
        # and lost a nested theorem's errors, and accepted these files, which `lean` rejects. It now takes that path
        # wherever `Elab.async` is on, as `lean` does, and `#where` shows what it shows in `lean`.
        head = "import Lean\nopen Lean Elab Command Tactic\n\n"
        off = "set_option internal.cmdlineSnapshots false\n\n"
        wipe = ("def wipe : Linter where\n  name := `wipe\n"
                "  run := fun _ => modify fun s => { s with messages := {} }\n\n#eval addLinter wipe\n\n")
        quiet = ("def quiet : Linter where\n  name := `quiet\n  run := fun stx => do\n"
                 "    if (← get).messages.unreported.isEmpty then\n      logWarningAt stx \"quiet\"\n\n"
                 "#eval addLinter quiet\n\n")
        err = ("elab \"err_then_trivial\" : tactic => do\n  logError \"bad step\"\n"
               "  evalTactic (← `(tactic| trivial))\n\n")
        two = ("elab \"two_thms\" : command => do\n"
               "  elabCommandTopLevel (← `(theorem t1 : True := by err_then_trivial))\n"
               "  elabCommandTopLevel (← `(theorem t2 : True := trivial))\n\n")
        self.check_as_lean({
            "wipe_check.lean": (head + off + wipe + "#check (1 : String)\n", False),
            "wipe_proof.lean": (head + off + wipe + err + "theorem t : True := by err_then_trivial\n", False),
            "two_theorems.lean": (head + off + err + two + "two_thms\n", False),
            "two_theorems_in.lean": (head + err + two + "set_option internal.cmdlineSnapshots false in\ntwo_thms\n",
                                     False),
            "quiet.lean": (head + off + quiet + "/-- trace: proof -/\n#guard_msgs in\n"
                           "theorem t : True := by\n  trace \"proof\"\n  trivial\n", False),
            "where_off.lean": (off + "/-- info: -- In root namespace with initial scope -/\n#guard_msgs in #where\n\n"
                               "theorem t : True := trivial\n", True),
        })

    def test_a_file_that_erases_leans_options_is_checked_as_lean_checks_it(self):
        # The checker took `lean`'s path where a file's options held `internal.cmdlineSnapshots` and not
        # `Elab.async`, which it erased itself. A file can erase an option from its scope (a metaprogram, Mathlib's
        # `unset_option`): erasing `internal.cmdlineSnapshots` took the checker off that path, where `lean` stays
        # on it, and erasing `Elab.async` makes `lean` elaborate synchronously while the checker stayed on it. It
        # accepted the files that `lean` rejects here and rejected `async_wipe.lean`. It now turns `Elab.async` on
        # for a file, as `lean` does, takes that path wherever the option is on, and a file's code that reads the
        # option finds it on, as in `lean` (`async_read.lean`).
        head = "import Lean\nopen Lean Elab Command Tactic\n\n"
        unset = ("elab \"unset_option \" opt:ident : command => do\n"
                 "  modifyScope fun scope => { scope with opts := scope.opts.erase opt.getId.eraseMacroScopes }\n\n")
        wipe = ("def wipe : Linter where\n  name := `wipe\n"
                "  run := fun _ => modify fun s => { s with messages := {} }\n\n#eval addLinter wipe\n\n")
        universe = ("variable (α : Type _)\n\ntheorem foo (x : α) : True := by\n"
                    "  have h : (α : Type) = α := rfl\n  trivial\n")
        compile = ("import Lean\nopen Lean Elab Command Term Meta\n\n"
                   "elab \"add_quietly\" : command => liftTermElabM do\n"
                   "  withOptions (fun o => o.erase `internal.cmdlineSnapshots) do\n"
                   "    let value := mkApp2 (mkConst ``Classical.choice [1]) (mkConst ``Nat)\n"
                   "      (mkApp2 (mkConst ``Nonempty.intro [1]) (mkConst ``Nat) (mkNatLit 0))\n"
                   "    let decl := Declaration.defnDecl {\n"
                   "      name := `f, levelParams := [], type := mkConst ``Nat, value, hints := .abbrev, "
                   "safety := .safe }\n"
                   "    try addAndCompile decl catch _ => pure ()\n\nadd_quietly\n")
        private = ("module\n\npublic meta import Lean\n\nopen Lean Elab Command\n\n" + unset +
                   "unset_option Elab.async\n\n@[expose] public section\n\n"
                   "set_option backward.privateInPublic true in\nprivate theorem Foo.inj : True := trivial\n\n"
                   "set_option backward.privateInPublic true in\nset_option backward.privateInPublic.warn false in\n"
                   "def Foo.bar : PLift True := ⟨inj⟩\n")
        self.check_as_lean({
            "cmdline_wipe.lean": (head + unset + wipe + "unset_option internal.cmdlineSnapshots\n\n#check (1 : String)\n",
                                  False),
            "cmdline_universe.lean": (head + unset + "unset_option internal.cmdlineSnapshots\n\n" + universe, False),
            "cmdline_compile.lean": (compile, False),
            "async_wipe.lean": (head + unset + wipe + "unset_option Elab.async\n\n#check (1 : String)\n", True),
            "async_private.lean": (private, False),
            "async_read.lean": (head + "run_cmd do\n  unless Elab.async.get (← getOptions) do\n"
                                "    logError \"Elab.async is off\"\n", True),
        })

    def test_the_commands_a_macro_expands_to_reach_the_recursion_limit_where_lean_does(self):
        # `set_option … in` expands to a sequence of commands, which `lean` elaborates as a command first, one
        # recursion level above the theorem, where it gives the command no incremental snapshot, and not where a file
        # turns `internal.cmdlineSnapshots` off. The checker adds that level where it gives a command a snapshot that
        # `lean` does not give (B328): a whole file's commands, which get one only where `lean` gives one, reach
        # `maxRecDepth` where `lean` does, with the option on and off.
        term = "(" * 30 + "trivial" + ")" * 30
        forms = {"on": lambda m: f"set_option maxRecDepth {m} in\ntheorem t : True := {term}\n",
                 "off": lambda m: "set_option internal.cmdlineSnapshots false\n\n"
                                  f"set_option maxRecDepth {m} in\ntheorem t : True := {term}\n"}

        def lean_accepts(text):
            (self.dir / "depth.lean").write_text(text)
            done = subprocess.run([str(LEAN), "depth.lean"], cwd=self.dir, capture_output=True, text=True, env=ENV)
            return done.returncode == 0

        files = {}
        for name, form in forms.items():
            low, high = 10, 400  # `lean` rejects at `low` and accepts at `high`; a limit under the depth where it
            # is set is never reached (`withIncRecDepth` compares for equality)
            self.assertFalse(lean_accepts(form(low)), name)
            self.assertTrue(lean_accepts(form(high)), name)
            while high - low > 1:
                mid = (low + high) // 2
                low, high = (low, mid) if lean_accepts(form(mid)) else (mid, high)
            for m in range(high - 1, high + 1):
                files[f"depth_{name}_{m}.lean"] = (form(m), m >= high)
        self.check_as_lean(files)

    def test_a_files_linters_have_a_cancellation_token_as_in_lean(self):
        # `lean` runs a command's linters, stateful ones too, in a task with a cancellation token of its own
        # (`runLintersAsync`, `runStatefulLintersAsync`). The checker ran that task at once with no token, so a linter
        # that reads its token found none: it accepted tokens.lean and stateful_tokens.lean, which `lean` rejects.
        # Lean 4.33 has no stateful linters.
        self.check_as_lean({"tokens.lean": (
            "import Lean\nopen Lean Elab Command\n\n"
            "def tokenEcho : Linter where\n  name := `tokenEcho\n  run := fun stx => do\n"
            "    if stx.isOfKind ``Lean.Parser.Command.declaration then\n"
            "      if (← read).cancelTk?.isSome then\n"
            "        logErrorAt stx \"this declaration's linters have a cancellation token\"\n\n"
            "#eval addLinter tokenEcho\n\ntheorem t : True := trivial\n", False)})
        version = subprocess.run([str(LEAN), "--version"], capture_output=True, text=True, env=ENV).stdout
        if version.startswith("Lean (version 4.33."):
            return
        lib = ("import Lean\nopen Lean Elab Command\n\ninitialize tokenCount : StatefulLinter Nat Unit ←\n"
               "  registerStatefulLinter 0 (post := fun stx n _ _ _ => do\n"
               "    unless stx.isOfKind ``Lean.Parser.Command.declaration do return n\n"
               "    if (← read).cancelTk?.isSome then\n"
               "      logErrorAt stx \"this declaration's stateful linters have a cancellation token\"\n"
               "    return n + 1)\n")
        (self.dir / "TokenStateful.lean").write_text(lib)
        comp = subprocess.run([str(LEAN), "-o", "TokenStateful.olean", "TokenStateful.lean"], cwd=self.dir,
                              capture_output=True, text=True, env=ENV)
        self.assertEqual(comp.returncode, 0, comp.stdout + comp.stderr)
        env = dict(ENV, LEAN_PATH=str(self.dir))
        (self.dir / "stateful_tokens.lean").write_text("import TokenStateful\n\ntheorem t : True := trivial\n")
        done = subprocess.run([str(LEAN), "stateful_tokens.lean"], cwd=self.dir, capture_output=True, text=True,
                              env=env)
        self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
        done = subprocess.run([str(LEANER), "check", "--json", "--timeout", "30", "stateful_tokens.lean"],
                              cwd=self.dir, capture_output=True, text=True, env=env, timeout=120)
        self.assertEqual([v["ok"] for v in map(json.loads, done.stdout.splitlines())], [False],
                         done.stdout + done.stderr)

    def test_a_file_that_turns_on_leans_incremental_snapshots_is_checked_as_lean_checks_it(self):
        # `lean` gives a command an incremental snapshot where the file has `internal.cmdlineSnapshots` off when the
        # command starts (`doElab`): a declaration's header, body and tactics then move their messages into it, out
        # of the log that a later tactic or a linter reads, and `lean` reports them. The checker gave a whole file's
        # commands none, so a tactic that clears the log erased an earlier tactic's error: it accepted
        # forget_off.lean and forget_erased.lean, which `lean` rejects. The linters see those messages, marked
        # reported, as in `lean` (linter_sees_off.lean).
        head = "import Lean\nopen Lean Elab Command Tactic\n\n"
        tactics = ('elab "err" : tactic => logError "bad step"\n'
                   'elab "forget" : tactic => modifyThe Core.State fun s => { s with messages := {} }\n\n')
        unset = ("elab \"unset_option \" opt:ident : command => do\n"
                 "  modifyScope fun scope => { scope with opts := scope.opts.erase opt.getId.eraseMacroScopes }\n\n")
        proof = "theorem t : True := by\n  err\n  forget\n  trivial\n"
        linter = ('elab "warn" : tactic => logWarning "a warning"\n\n'
                  "def seesWarning : Linter where\n  name := `seesWarning\n  run := fun stx => do\n"
                  "    if stx.isOfKind ``Lean.Parser.Command.declaration then\n"
                  "      unless (← get).messages.reportedPlusUnreported.any (·.severity matches .warning) do\n"
                  "        logError \"the linter sees no warning\"\n\n#eval addLinter seesWarning\n\n")
        warned = "theorem t : True := by\n  warn\n  trivial\n"
        off = "set_option internal.cmdlineSnapshots false\n\n"
        # The linters wait for the tasks that a declaration moves into that snapshot, as `lean`'s linter task does: the
        # linter below sees the warning that the task of `late_zero` logs a second later (linter_waits_*).
        late = ("def lateEcho : Linter where\n  name := `lateEcho\n  run := fun stx => do\n"
                "    if stx.isOfKind ``Lean.Parser.Command.declaration then\n"
                "      for m in (← get).messages.reportedPlusUnreported do\n"
                "        if (← m.data.toString) == \"late\" then\n"
                "          logErrorAt stx \"the linters saw the late warning\"\n\n#eval addLinter lateEcho\n\n"
                "elab \"late_zero\" : term => do\n  let t ← IO.asTask (prio := .dedicated) (IO.sleep 1000)\n"
                "  let act ← Core.wrapAsyncAsSnapshot (cancelTk? := none)\n"
                "    fun (_ : Except IO.Error Unit) => logWarning \"late\"\n"
                "  Core.logSnapshotTask { stx? := none, cancelTk? := none, task := ← BaseIO.mapTask act t }\n"
                "  return mkConst ``Nat.zero\n\n")
        self.check_as_lean({
            "forget_off.lean": (head + tactics + off + proof, False),
            "forget_off_in.lean": (head + tactics + "set_option internal.cmdlineSnapshots false in\n" + proof, True),
            "forget_on.lean": (head + tactics + proof, True),
            "forget_erased.lean": (head + unset + tactics + "unset_option internal.cmdlineSnapshots\n\n" + proof,
                                   False),
            "linter_sees_off.lean": (head + linter + off + warned, True),
            "linter_sees_on.lean": (head + linter + warned, True),
            "linter_waits_off.lean": (head + late + off + "def x : Nat := late_zero\n", False),
            "linter_waits_off_proof.lean": (
                head + late + off + "theorem x : True := by\n  exact (fun _ => trivial) late_zero\n", False),
        })

    LATE = ("elab \"outer\" : command => do\n  let p ← IO.Promise.new (α := Unit)\n"
            "  let log := MessageLog.empty.add\n"
            "    { fileName := ← getFileName, pos := ⟨1, 0⟩, severity := .warning, data := \"late warning\" }\n"
            "  let diagnostics ← Language.Snapshot.Diagnostics.ofMessageLog log\n"
            "  logSnapshotTask { stx? := none, cancelTk? := none, "
            "task := p.result?.map fun _ => .mk { diagnostics } #[] }\n")

    def test_a_nested_commands_linters_wait_for_the_enclosing_commands_tasks_as_in_lean(self):
        # `lean` runs the linters of a command that another one elaborates (`elabCommandTopLevel`) in a task that waits
        # for every snapshot task of the command, the enclosing one's included, which may end only after the nested
        # command returns. The checker ran them at once, so they missed the warning of such a task (`late`, accepted
        # where `lean` rejects it, and `late_guarded`, which expects `lean`'s messages, rejected), and waited for the
        # nested command's own task, which waited for the enclosing one's, so the worker never ended (`follows`).
        echo = ("import Lean\nopen Lean Elab Command\n\ndef warnEcho : Linter where\n  name := `warnEcho\n"
                "  run := fun stx => do\n    if stx.isOfKind ``Lean.Parser.Command.declaration then\n"
                "      if (← get).messages.reportedPlusUnreported.any (·.severity == .warning) then\n"
                "        logErrorAt stx \"a warning came before this declaration's linters\"\n\n"
                "#eval addLinter warnEcho\n\n" + self.LATE +
                "  elabCommandTopLevel (← `(theorem t : True := trivial))\n  p.resolve ()\n\n")
        self.check_as_lean({
            "late.lean": (echo + "outer\n", False),
            "late_guarded.lean": (echo + "/--\nwarning: late warning\n---\n"
                                  "error: a warning came before this declaration's linters\n-/\n"
                                  "#guard_msgs in\nouter\n", True),
            "late_guarded_without_error.lean": (echo + "/-- warning: late warning -/\n#guard_msgs in\nouter\n", False),
            "follows.lean": ("import Lean\nopen Lean Elab Command\n\nelab \"inner_follows\" : command => do\n"
                             "  let some first := (← get).snapshotTasks[0]? | throwError \"no task\"\n"
                             "  logSnapshotTask { stx? := none, cancelTk? := none, "
                             "task := first.task.map fun t => t }\n\n"
                             "elab \"outer\" : command => do\n  let p ← IO.Promise.new (α := Unit)\n"
                             "  logSnapshotTask { stx? := none, cancelTk? := none, "
                             "task := p.result?.map fun _ => default }\n"
                             "  elabCommandTopLevel (← `(inner_follows))\n  p.resolve ()\n\nouter\n\n"
                             "theorem after : True := trivial\n", True),
        }, "--timeout", "30")

    def test_a_nested_command_does_not_wait_for_a_task_that_the_enclosing_command_ends_after_it(self):
        # `lean` never waits for a command's tasks before the next command. The checker waits for them, to report
        # their messages in order, and did so in a command that another elaborates (`elabCommandTopLevel`) too, but
        # the enclosing command may end such a task only once the nested call has returned: here it sets the token it
        # gave the nested command after the call, and the worker waited for ever ('worker died'). Only the outermost
        # call waits now.
        outer = ("import Lean\nopen Lean Elab Command\n\nelab \"inner_waits\" : command => do\n"
                 "  let some tk := (← read).cancelTk? | throwError \"no token\"\n"
                 "  let t ← IO.asTask (prio := .dedicated) do\n    while !(← tk.isSet) do IO.sleep 10\n"
                 "  logSnapshotTask { stx? := none, cancelTk? := none, task := t.map fun _ => default }\n\n"
                 "elab \"outer\" : command => do\n  let tk ← IO.CancelToken.new\n"
                 "  withReader ({ · with cancelTk? := some tk }) do\n"
                 "    elabCommandTopLevel (← `(inner_waits))\n  tk.set\n\n")
        self.check_as_lean({
            "ends_after.lean": (outer + "outer\n\ntheorem after : True := trivial\n", True),
            "ends_after_guarded.lean": (outer + "#guard_msgs in\nouter\n\ntheorem after : True := trivial\n", True),
            "ends_after_then_error.lean": (outer + "outer\n\ntheorem bad : 1 = 2 := rfl\n", False),
        }, "--timeout", "20")

    def test_a_nested_commands_stateful_linters_wait_for_the_enclosing_commands_tasks_as_in_lean(self):
        # The same for stateful linters, whose states pass from one command to the next: the second nested command's
        # take those that the first one's give once they have run. Lean 4.33 has no stateful linters.
        version = subprocess.run([str(LEAN), "--version"], capture_output=True, text=True, env=ENV).stdout
        if version.startswith("Lean (version 4.33."):
            self.skipTest("Lean 4.33 has no stateful linters")
        lib = ("import Lean\nopen Lean Elab Command\n\ninitialize warnCount : StatefulLinter Nat Unit ←\n"
               "  registerStatefulLinter 0 (post := fun stx n _ _ _ => do\n"
               "    unless stx.isOfKind ``Lean.Parser.Command.declaration do return n\n"
               "    if (← get).messages.reportedPlusUnreported.any (·.severity == .warning) then\n"
               "      logErrorAt stx m!\"a warning came before declaration {n + 1}'s stateful linters\"\n"
               "    return n + 1)\n")
        (self.dir / "Stateful.lean").write_text(lib)
        comp = subprocess.run([str(LEAN), "-o", "Stateful.olean", "Stateful.lean"], cwd=self.dir, capture_output=True,
                              text=True, env=ENV)
        self.assertEqual(comp.returncode, 0, comp.stdout + comp.stderr)
        env = dict(ENV, LEAN_PATH=str(self.dir))
        late = ("import Stateful\nopen Lean Elab Command\n\n" + self.LATE +
                "  elabCommandTopLevel (← `(theorem t1 : True := trivial))\n"
                "  elabCommandTopLevel (← `(theorem t2 : True := trivial))\n  p.resolve ()\n\n")
        files = {"late.lean": (late + "outer\n", False),
                 "late_guarded.lean": (late + "/--\nwarning: late warning\n---\n"
                                       "error: a warning came before declaration 1's stateful linters\n---\n"
                                       "error: a warning came before declaration 2's stateful linters\n-/\n"
                                       "#guard_msgs in\nouter\n", True)}
        for name, (text, accepted) in files.items():
            (self.dir / name).write_text(text)
            done = subprocess.run([str(LEAN), name], cwd=self.dir, capture_output=True, text=True, env=env)
            self.assertEqual(done.returncode, 0 if accepted else 1, (name, done.stdout + done.stderr))
        done = subprocess.run([str(LEANER), "check", "--json", "--timeout", "30", *files], cwd=self.dir,
                              capture_output=True, text=True, env=env, timeout=120)
        verdicts = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(verdicts, {name: accepted for name, (_, accepted) in files.items()}, done.stdout + done.stderr)

    def test_a_files_commands_have_cancellation_tokens_of_their_own_as_in_lean(self):
        # `lean` gives each command a cancellation token of its own (`doElab`); the checker gave none, so a command
        # that sets its token was not interrupted, and its `#guard_msgs` took an error that `lean` reports
        # (`guarded`), and code that looks for the token found none (`present`). A command that sets its token ends
        # the file, so nothing after it is elaborated (`fresh`).
        head = "import Lean\nopen Lean Elab Command\n\n"
        self.check_as_lean({
            "guarded.lean": (head + "/-- error: boom -/\n#guard_msgs in\nrun_cmd do\n  logError \"boom\"\n"
                             "  if let some tk := (← read).cancelTk? then tk.set\n"
                             "  liftCoreM Core.checkInterrupted\n", False),
            "present.lean": (head + "run_cmd do\n  if (← read).cancelTk?.isSome then\n"
                             "    logError \"this command has a cancellation token\"\n", False),
            "fresh.lean": (head + "run_cmd do\n  if let some tk := (← read).cancelTk? then tk.set\n\n"
                           "theorem t : True := trivial\n\n"
                           "run_cmd do\n  if let some tk := (← read).cancelTk? then\n"
                           "    if ← tk.isSet then logError \"another command set this command's token\"\n", True),
        })

    def test_a_command_that_sets_its_cancellation_token_ends_the_file_as_in_lean(self):
        # `lean` checks the previous command's token before it elaborates a command (`parseCmd`): once a command has
        # set its token, no further command is elaborated, the end of input included. The checker went on and
        # reported the errors of the commands after it, which `lean` never elaborates: it rejected ended.lean and
        # ended_guarded.lean, which `lean` accepts. A command's own errors still count (ended_after_error.lean).
        # `lean` reads the token as soon as the command returns, before its tasks run: a token that the command's
        # task sets (set_by_task.lean), or a theorem's proof, which `lean` elaborates in a task and the checker at
        # once (set_by_proof.lean), ends nothing, and the error after it counts.
        head = "import Lean\nopen Lean Elab Command\n\n"
        stop = "run_cmd do\n  if let some tk := (← read).cancelTk? then tk.set\n\n"
        by_task = ("run_cmd do\n  let some tk := (← read).cancelTk? | return\n"
                   "  let t ← IO.asTask (prio := .dedicated) do\n    IO.sleep 1000\n    tk.set\n"
                   "  logSnapshotTask { stx? := none, cancelTk? := none, task := t.map fun _ => default }\n\n")
        by_proof = ('elab "set_stored_token" : tactic => do\n'
                    "  let some tk ← Lean.Server.Test.Cancel.unblockedCancelTkRef.get | return\n"
                    "  IO.sleep 1000\n  tk.set\n\n"
                    'elab "store_token_then " cmd:command : command => do\n'
                    "  Lean.Server.Test.Cancel.unblockedCancelTkRef.set (← read).cancelTk?\n  elabCommand cmd\n\n"
                    "store_token_then theorem t : True := by\n  set_stored_token\n  trivial\n\n")
        self.check_as_lean({
            "ended.lean": (head + stop + "#check (1 : String)\n", True),
            "ended_guarded.lean": (head + "/-- -/\n#guard_msgs in\n" + stop + "theorem bad : 1 = 2 := rfl\n", True),
            "ended_after_error.lean": (head + "theorem bad : 1 = 2 := rfl\n\n" + stop + "#check (1 : String)\n", False),
            "not_ended.lean": (head + "run_cmd do\n  if let some tk := (← read).cancelTk? then\n"
                               "    if ← tk.isSet then logError \"set\"\n\n#check (1 : String)\n", False),
            "set_by_task.lean": (head + by_task + "#check (1 : String)\n", False),
            "set_by_proof.lean": (head + by_proof + "#check (1 : String)\n", False),
        })

    def test_a_commands_token_set_first_by_what_lean_runs_later_fails_the_check(self):
        # `lean` runs a theorem's proof and the linters in tasks, and the command goes on while they run; the checker
        # runs them at once, on the command's thread. Where they set the command's cancellation token, the rest of the
        # command was interrupted in the checker but not in `lean`, and the checker dropped the interruption as one
        # the file's own code threw: what the command logged after it was lost, and it accepted proof.lean and
        # linter.lean, which `lean` rejects. Now such an interruption fails the check. A command whose own code sets
        # its token and is interrupted by it ends there, and the file with it, as in `lean` (own.lean).
        later = ("  let some tk ← Lean.Server.Test.Cancel.unblockedCancelTkRef.get | return\n"
                 "  IO.sleep 1000\n  tk.set\n\n")
        store = ('elab "store_token_then " cmd:command : command => do\n'
                 "  Lean.Server.Test.Cancel.unblockedCancelTkRef.set (← read).cancelTk?\n")
        proof = ("import Lean.Server.Test.Cancel\nopen Lean Elab Command Tactic\n\n"
                 'elab "set_stored_token_later" : tactic => do\n' + later + store + "  elabCommand cmd\n"
                 "  liftCoreM Core.checkInterrupted\n  logError \"the command went on after the theorem\"\n\n"
                 "store_token_then theorem t : True := by\n  set_stored_token_later\n  trivial\n")
        linter = ("import Lean.Server.Test.Cancel\nopen Lean Elab Command\n\n"
                  "def setStoredTokenLater : Linter where\n  name := `setStoredTokenLater\n  run := fun _ => do\n"
                  + "".join("  " + line + "\n" for line in later.rstrip("\n").split("\n")) + "\n"
                  "#eval addLinter setStoredTokenLater\n\n" + store + "  elabCommandTopLevel cmd\n"
                  "  liftCoreM Core.checkInterrupted\n  logError \"the command went on after the nested command\"\n\n"
                  "store_token_then def x : Nat := 1\n")
        own = ("import Lean\nopen Lean Elab Command\n\nrun_cmd do\n  if let some tk := (← read).cancelTk? then tk.set\n"
               "  liftCoreM Core.checkInterrupted\n  logError \"the command went on after its own set\"\n\n"
               "#check (1 : String)\n")
        self.check_as_lean({"proof.lean": (proof, False), "linter.lean": (linter, False), "own.lean": (own, True)})


class LeanerCommands(unittest.TestCase):
    def test_usage_errors_exit_with_two(self):
        for args in (["check"], ["check", "--jobs", "0", "x.lean"], ["check", "--colour", "x.lean"], ["frobnicate"]):
            with self.subTest(args=args):
                self.assertEqual(leaner(*args).returncode, 2)

    def test_version_and_help(self):
        self.assertTrue(leaner("version").stdout.startswith("Leaner "))
        self.assertIn("leaner check FILE...", leaner("help").stdout)

    def test_help_after_a_command_prints_the_usage(self):
        # `leaner check --help` was refused as an unknown option, with exit status 2, a usage error's (B703).
        for args in (("check", "--help"), ("check", "-h"), ("check", "--jobs", "2", "--help"), ("serve", "--help"),
                     ("tactics", "-h"), ("snapshot", "--help"), ("doctor", "--help"), ("version", "-h")):
            done = leaner(*args)
            self.assertEqual(done.returncode, 0, (args, done.stderr))
            self.assertIn("leaner check FILE...", done.stdout, args)
            self.assertEqual(done.stderr, "", args)

    def test_serve_answers_a_request(self):
        request = dict(id="a", target="t", statement="1 + 1 = 2", cmd="theorem t : 1 + 1 = 2 := rfl")
        done = leaner("serve", "--imports", "Lean", "--jobs", "1", stdin=json.dumps(request) + "\n")
        self.assertEqual(done.returncode, 0, done.stderr)
        self.assertTrue(json.loads(done.stdout)["ok"], done.stdout)

    def test_a_signal_or_a_kill_that_ends_leaner_ends_its_engine(self):
        # `leaner serve` and `leaner tactics` ran the engine as a child and waited for it, so that SIGTERM or SIGKILL,
        # as a program ends a server it started, ended `leaner` alone: the engine, with its workers, went on answering
        # on the same input and output for as long as the program kept them open (B606).
        if shutil.which("pgrep") is None:
            self.skipTest("needs pgrep")

        def default_signals():
            for sig in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP):
                signal.signal(sig, signal.SIG_DFL)

        def descendants(pid):
            found, parents = [], [pid]
            while parents:
                parents = [int(child) for parent in parents
                           for child in subprocess.run(["pgrep", "-P", str(parent)], text=True,
                                                       capture_output=True).stdout.split()]
                found += parents
            return found

        def running(pids):
            # A zombie has ended; one whose parent is gone stays so where nothing reaps it, as in some containers.
            if not pids:
                return []
            listed = subprocess.run(["ps", "-o", "pid=,stat=", "-p", ",".join(map(str, pids))], text=True,
                                    capture_output=True)
            return [int(row.split()[0]) for row in listed.stdout.splitlines()
                    if len(row.split()) == 2 and not row.split()[1].startswith("Z")]

        serve = (("serve", "--imports", "Init", "--jobs", "1"),
                 dict(id="a", target="t", statement="1 + 1 = 2", cmd="theorem t : 1 + 1 = 2 := rfl"))
        tactics = (("tactics", "--imports", "Init"), dict(id="a", op="stats"))
        for args, request in (serve, tactics):
            for sig in (signal.SIGTERM, signal.SIGKILL):
                with self.subTest(command=args[0], signal=sig.name), \
                        tempfile.TemporaryDirectory(prefix="leaner-tmp-") as tmp:
                    # The engine makes its own directory there; nothing removes it after SIGKILL.
                    proc = subprocess.Popen([str(LEANER), *args], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                            stderr=subprocess.DEVNULL, text=True, env=dict(ENV, TMPDIR=tmp),
                                            preexec_fn=default_signals)
                    under = []
                    try:
                        proc.stdin.write(json.dumps(request) + "\n")
                        proc.stdin.flush()
                        self.assertEqual(json.loads(proc.stdout.readline())["id"], "a")
                        under = descendants(proc.pid)
                        proc.send_signal(sig)
                        proc.wait(timeout=30)
                        # The pipes stay open at this end, as they do in a program that goes on.
                        deadline = time.monotonic() + 30
                        while running(under) and time.monotonic() < deadline:
                            time.sleep(0.1)
                        self.assertEqual(running(under), [], f"still running after {sig.name} ended leaner")
                        if sig == signal.SIGTERM:
                            # The engine itself took the signal, and removed its directory as it ended (B601).
                            self.assertEqual(os.listdir(tmp), [])
                    finally:
                        for pid in running(under):
                            try:
                                os.kill(pid, signal.SIGKILL)
                            except ProcessLookupError:
                                pass
                        if proc.poll() is None:
                            proc.kill()
                            proc.wait()
                        proc.stdin.close()
                        proc.stdout.close()

    def test_build_runs_lake_and_check_imports_the_project_from_a_subfolder(self):
        with tempfile.TemporaryDirectory(prefix="leaner-build-") as project:
            Path(project, "lakefile.toml").write_text('name = "demo"\ndefaultTargets = ["Demo"]\n\n[[lean_lib]]\nname = "Demo"\n')
            Path(project, "Demo.lean").write_text("theorem demo : 1 = 1 := rfl\n")
            done = leaner("build", cwd=project, timeout=300)
            self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
            Path(project, "Exercises").mkdir()
            Path(project, "Exercises", "Use.lean").write_text("import Demo\n\nexample : 1 = 1 := demo\n")
            done = leaner("check", "Use.lean", cwd=Path(project, "Exercises"))
            self.assertEqual(done.returncode, 0, done.stdout + done.stderr)

    def test_a_run_asks_lake_for_the_search_path_once(self):
        # In a Lake project without LEAN_PATH, the search path is `lake env`'s. Each group of files with other imports
        # asked for it again, so three import sets ran `lake env` three times, and a project whose configuration Lake
        # cannot read had its error printed three times (S119).
        with tempfile.TemporaryDirectory(prefix="leaner-lake-env-") as project:
            Path(project, "lakefile.toml").write_text('name = "demo"\n[[lean_lib\n')
            for name, header, statement in (("A", "import Lean.Data.Json\n\n", "1 = 1"),
                                            ("B", "import Std.Data.HashMap\n\n", "2 = 2"), ("C", "", "3 = 3")):
                Path(project, name + ".lean").write_text(f"{header}theorem t{name} : {statement} := rfl\n")
            done = leaner("check", "A.lean", "B.lean", "C.lean", cwd=project, timeout=300)
            self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
            self.assertIn("3 of 3 correct", done.stdout)
            self.assertEqual(done.stderr.count("`lake env` failed"), 1, done.stderr)

    def test_a_search_path_that_cannot_be_found_leaves_the_files_checked(self):
        # Without LEAN_PATH the search path is looked for from the working folder. An error there, as in a folder that
        # was removed, left the proofs not checked when each group asked for the path. Asked for once per run (S119),
        # it must not end the run with exit 1, a wrong proof's status, and no summary: it is said, and Lean's own
        # search path is used, as when `lake env` fails (B626).
        with tempfile.TemporaryDirectory(prefix="leaner-gone-") as work:
            Path(work, "A.lean").write_text("theorem tA : 1 = 1 := rfl\n")
            Path(work, "gone").mkdir()
            done = subprocess.run(["/bin/sh", "-c", 'cd "$1" && rmdir "$1" && exec "$2" check "$3"', "sh",
                                   str(Path(work, "gone")), str(LEANER), str(Path(work, "A.lean"))],
                                  text=True, capture_output=True, env=ENV, timeout=120)
            self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
            self.assertIn("1 of 1 correct", done.stdout)
            self.assertIn("leaner: the search path could not be found", done.stderr)

    def test_a_malformed_proof_list_is_a_usage_error(self):
        with tempfile.TemporaryDirectory(prefix="leaner-list-") as work:
            Path(work, "broken.jsonl").write_text('{"id": "a", "cmd": "theorem a : True := trivial"}\nnot json\n')
            done = leaner("check", "broken.jsonl", cwd=work)
            self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
            self.assertIn("broken.jsonl:2: not a JSON object", done.stderr)
            # Lines are numbered as in an editor: blank lines count.
            Path(work, "spaced.jsonl").write_text('\n\n{"id": "a", "cmd": "theorem a : True := trivial"}\n\nnot json\n')
            done = leaner("check", "spaced.jsonl", cwd=work)
            self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
            self.assertIn("spaced.jsonl:5: not a JSON object", done.stderr)
            # A number too large to read is refused with its line: Lean's parser multiplies the exponent out, and
            # ended the process with an internal panic at 2^32.
            Path(work, "huge.jsonl").write_text('{"id": "a", "cmd": "theorem a : True := trivial"}\n'
                                                '{"id": "b", "cmd": "theorem b : True := trivial", "n": 1e5000000000}\n')
            done = leaner("check", "huge.jsonl", cwd=work)
            self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
            self.assertIn("huge.jsonl:2: not a JSON object: a number too large to read", done.stderr)
            # JSON that is not an object is refused the same way: setting its `id` panicked, and its verdict was
            # printed under `req-1`, with line 2 answered by an unrelated error.
            for other in ("[1]", "3", '"text"', "null"):
                Path(work, "other.jsonl").write_text('{"id": "a", "cmd": "theorem a : True := trivial"}\n' + other + "\n")
                done = leaner("check", "other.jsonl", cwd=work)
                self.assertEqual(done.returncode, 2, (other, done.stdout + done.stderr))
                self.assertIn("other.jsonl:2: not a JSON object", done.stderr, other)
                self.assertNotIn("PANIC", done.stderr, other)

    def test_a_single_threaded_worker_ends_at_its_first_libuv_call_and_says_why(self):
        # A proof's worker is single-threaded, and libuv's event loop resolves its promises on a thread of its own,
        # which would run Lean code beside the worker's: such a worker ends at its first libuv call, saying why on
        # the pool's standard error (which `leaner check` does not show), and the proof is answered 'worker died'.
        # It was aborted without a word on macOS, and would have waited until its timeout on Linux.
        cmd = ("#eval show IO Unit from do\n  let timer ← Std.Internal.UV.Timer.mk 10 false\n"
               "  discard <| IO.wait (← timer.next).result?\n\ntheorem t : 1 = 1 := rfl")
        row = json.dumps(dict(id="uv", target="t", statement="1 = 1", cmd=cmd)) + "\n"
        start = time.monotonic()
        done = subprocess.run([str(LEAN), "-j2", "--turbo", "--mode", "pool", "--imports", "Std.Internal.UV.Timer",
                               "--jobs", "1", "--timeout", "120"], input=row, text=True, capture_output=True,
                              env=ENV, timeout=180)
        verdicts = [json.loads(line) for line in done.stdout.splitlines() if line.startswith("{")]
        self.assertEqual([(v["id"], v["ok"]) for v in verdicts], [("uv", False)], done.stdout + done.stderr)
        self.assertTrue(any("worker died" in e for e in verdicts[0]["errors"]), verdicts)
        self.assertIn("[leaner] a single-threaded worker cannot use libuv's event loop", done.stderr)
        self.assertLess(time.monotonic() - start, 60, done.stdout + done.stderr)

    def test_a_worker_whose_thread_ends_in_an_uncaught_exception_ends_and_its_proof_is_answered(self):
        # An exception that no Lean code catches -- here the interpreter's, for an external declaration with no
        # native implementation, which `lean` itself aborts on -- reaches the top of the worker's only thread, which
        # reports it and ends. Nothing ended the worker then (B364): it kept its fifos open, and the pool waited for
        # its answer past every time limit. Now the worker ends with its thread, its proof is answered 'worker died',
        # and the next proof is checked.
        cmd = ('@[extern "leaner_b364_missing"] opaque missingFn : Nat → Nat\n\nopen Lean Elab Tactic in\n'
               'elab "b364_boom" : tactic => do\n  logInfo m!"{missingFn 1}"\n\n'
               'theorem t : 1 = 1 := by\n  b364_boom\n  rfl')
        rows = [dict(id="boom", target="t", statement="1 = 1", cmd=cmd),
                dict(id="after", target="t", statement="1 = 1", cmd="theorem t : 1 = 1 := rfl")]
        start = time.monotonic()
        done = subprocess.run([str(LEAN), "-j2", "--turbo", "--mode", "pool", "--imports", "Lean", "--jobs", "1",
                               "--timeout", "60"], input="".join(json.dumps(r) + "\n" for r in rows), text=True,
                              capture_output=True, env=ENV, timeout=120)
        verdicts = {v["id"]: v for v in (json.loads(line) for line in done.stdout.splitlines() if line.startswith("{"))}
        self.assertEqual(sorted(verdicts), ["after", "boom"], done.stdout + done.stderr)
        self.assertFalse(verdicts["boom"]["ok"], verdicts)
        self.assertTrue(any("worker died" in e for e in verdicts["boom"]["errors"]), verdicts)
        self.assertTrue(verdicts["after"]["ok"], verdicts)
        self.assertIn("external declaration 'missingFn'", done.stderr)
        self.assertIn("[leaner] the thread of a forked process ended; so does the process", done.stderr)
        self.assertLess(time.monotonic() - start, 60, done.stdout + done.stderr)

    def test_a_proof_without_an_id_is_named_by_its_line(self):
        with tempfile.TemporaryDirectory(prefix="leaner-list-") as work:
            rows = [dict(target="t", statement=s, cmd=f"theorem t : {s} := by decide") for s in ("1 = 1", "2 = 3")]
            Path(work, "spaced.jsonl").write_text("\n\n" + json.dumps(rows[0]) + "\n\n" + json.dumps(rows[1]) + "\n")
            done = leaner("check", "spaced.jsonl", "--imports", "Init", "--json", "--jobs", "1", cwd=work)
            self.assertEqual({v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())},
                             {"3": True, "5": False}, done.stdout + done.stderr)

    def test_search_indexes_are_not_saved_with_a_multi_file_snapshot(self):
        # The indexes are saved beside a snapshot image, which `--multi-file` does not write: the snapshot was
        # saved, and the run then failed ('is not a snapshot image') with status 1.
        with tempfile.TemporaryDirectory(prefix="leaner-snap-") as work:
            done = leaner("snapshot", "init.snap", "--imports", "Init", "--multi-file", "--prebuild-search", cwd=work)
            self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
            self.assertIn("--prebuild-search saves its indexes beside a snapshot image", done.stderr)
            self.assertFalse(Path(work, "init.snap").exists())

    def test_commands_refuse_arguments_they_do_not_take(self):
        # `serve` and `tactics` read their requests on standard input: a file named on the command line was
        # ignored, and they answered what came on standard input instead.
        request = dict(id="a", target="t", statement="1 + 1 = 2", cmd="theorem t : 1 + 1 = 2 := rfl")
        for command in ("serve", "tactics"):
            done = leaner(command, "proofs.jsonl", "--imports", "Init", stdin=json.dumps(request) + "\n")
            self.assertEqual(done.returncode, 2, (command, done.stdout + done.stderr))
            self.assertIn(f"leaner {command}: unexpected argument `proofs.jsonl`", done.stderr)
        # `version` with an argument was refused as an unknown command, `version`.
        done = leaner("version", "extra")
        self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
        self.assertIn("leaner version: unexpected argument `extra`", done.stderr)

    def test_commands_refuse_options_they_do_not_take(self):
        # Every command read every option and used those it takes: `leaner tactics --deadline-ms 500` ran each step
        # up to `--timeout`, `leaner tactics --jobs 8` one step at a time, `leaner serve --isolate-tactics` as without
        # it, all without a word (B576).
        with tempfile.TemporaryDirectory(prefix="leaner-options-") as work:
            Path(work, "good.lean").write_text("theorem two : 2 + 2 = 4 := by decide\n")
            for args, flag, takers in ((("tactics", "--deadline-ms", "500"), "--deadline-ms", "check and serve"),
                                       (("tactics", "--jobs", "8"), "--jobs", "check and serve"),
                                       (("serve", "--isolate-tactics"), "--isolate-tactics", "tactics"),
                                       (("serve", "--json"), "--json", "check"),
                                       (("check", "good.lean", "--tactic-lanes", "2"), "--tactic-lanes", "tactics"),
                                       (("snapshot", "init.snap", "--timeout", "5"), "--timeout",
                                        "check, serve and tactics")):
                done = leaner(*args, "--imports", "Init", cwd=work, stdin="")
                self.assertEqual(done.returncode, 2, (args, done.stdout + done.stderr))
                self.assertIn(f"leaner {args[0]}: unexpected argument `{flag}` (an option of {takers}, "
                              f"not of {args[0]})", done.stderr)
            self.assertFalse(Path(work, "init.snap").exists())
            # The options a command takes are still taken.
            done = leaner("tactics", "--timeout", "5", "--strict", "--imports", "Init", cwd=work, stdin="")
            self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
            done = leaner("check", "good.lean", "--jobs", "1", "--deadline-ms", "60000", "--json", "--imports", "Init",
                          cwd=work)
            self.assertEqual(done.returncode, 0, done.stdout + done.stderr)

    def test_options_a_command_takes_but_not_together_are_refused_in_leaners_words(self):
        # The engine refused them, in its own words: a flag of its own (`--multi-file-snapshot`) and `run
        # \`lean --turbo help\` for usage`, a command not run (B614).
        with tempfile.TemporaryDirectory(prefix="leaner-options-") as work:
            for args, words in ((("tactics", "--tactic-lanes", "2", "--isolate-tactics"),
                                 "leaner tactics: --tactic-lanes above 1 cannot be combined with --isolate-tactics"),
                                (("snapshot", "init.snap", "--multi-file", "--prebuild-search"),
                                 "leaner snapshot: --prebuild-search saves its indexes beside a snapshot image, which "
                                 "--multi-file does not write")):
                with self.subTest(args=args):
                    done = leaner(*args, "--imports", "Init", cwd=work, stdin="")
                    self.assertEqual(done.returncode, 2, done.stdout + done.stderr)
                    self.assertIn(words, done.stderr)
                    self.assertNotIn("lean --turbo", done.stderr)
                    self.assertNotIn("--multi-file-snapshot", done.stderr)
            self.assertEqual(os.listdir(work), [])

    def test_the_proofs_of_a_list_have_names_of_their_own(self):
        # Two proofs of one name could not be told apart: the report named both alike, and `check`, which
        # reports a proof the engine left unanswered, could not tell which of the two had been answered.
        with tempfile.TemporaryDirectory(prefix="leaner-list-") as work:
            row = dict(target="t", statement="1 = 1", cmd="theorem t : 1 = 1 := rfl")
            for name, rows, line in (("same.jsonl", [dict(row, id="a"), dict(row, id="b"), dict(row, id="a")], 3),
                                     ("numbered.jsonl", [dict(row, id="2"), row], 2),
                                     ("bool.jsonl", [dict(row, id=True)], 1)):
                Path(work, name).write_text("".join(json.dumps(r) + "\n" for r in rows))
                done = leaner("check", name, "--imports", "Init", cwd=work)
                self.assertEqual(done.returncode, 2, (name, done.stdout + done.stderr))
                self.assertIn(f"{name}:{line}: ", done.stderr)

    def test_module_system_files_are_checked(self):
        with tempfile.TemporaryDirectory(prefix="leaner-mod-") as work:
            Path(work, "good_mod.lean").write_text(
                "module\n\npublic def double (n : Nat) : Nat := n + n\n"
                "theorem double_two : double 2 = 4 := rfl\n")
            Path(work, "prelude_mod.lean").write_text(
                "module\n\nprelude\npublic import Init.Data.Nat.Basic\n\n"
                "theorem zero_add (n : Nat) : 0 + n = n := Nat.zero_add n\n")
            Path(work, "bad_mod.lean").write_text(
                "module\n\n-- line 3\ntheorem wrong : 1 = 2 := rfl\n")
            done = leaner("check", "good_mod.lean", "prelude_mod.lean", cwd=work)
            self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
            self.assertTrue(done.stdout.startswith("2 of 2 correct ("), done.stdout)
            bad = leaner("check", "bad_mod.lean", cwd=work)
            self.assertEqual(bad.returncode, 1, bad.stdout + bad.stderr)
            self.assertIn("✗ bad_mod.lean:4:", bad.stdout)

    def test_snapshot_and_reuse(self):
        with tempfile.TemporaryDirectory(prefix="leaner-snap-") as work:
            snap = Path(work, "init.snap")
            saved = leaner("snapshot", str(snap), "--imports", "Init", cwd=work)
            self.assertEqual(saved.returncode, 0, saved.stdout + saved.stderr)
            self.assertTrue(snap.is_file())
            req = dict(id="a", target="t", statement="1 + 1 = 2", cmd="theorem t : 1 + 1 = 2 := rfl")
            served = leaner("serve", "--imports", "Init", "--snapshot", str(snap), "--jobs", "1",
                            "--stop-at-first-error", "--deadline-ms", "15000", "--spares", "1",
                            stdin=json.dumps(req) + "\n")
            self.assertEqual(served.returncode, 0, served.stderr)
            self.assertTrue(json.loads(served.stdout)["ok"], served.stdout)

    def test_a_snapshot_never_widens_the_imports(self):
        # A snapshot is only a faster way to the imports it was saved for. A file or a proof list whose
        # imports differ is checked with its own imports: it must not use what they do not provide, and
        # imports the snapshot lacks still load.
        with tempfile.TemporaryDirectory(prefix="leaner-snap-") as work:
            snap = Path(work, "lean.snap")
            saved = leaner("snapshot", str(snap), "--imports", "Lean", "--multi-file", cwd=work)
            self.assertEqual(saved.returncode, 0, saved.stdout + saved.stderr)
            files = {"no_imports.lean": "example : Lean.Json := Lean.Json.null\n",
                     "init_only.lean": "import Init\nexample : Lean.Json := Lean.Json.null\n",
                     "with_lean.lean": "import Lean\nexample : Lean.Json := Lean.Json.null\n",
                     "with_lake.lean": "import Lake\ntheorem z : 1 = 1 := rfl\n"}
            Path(work, "files").mkdir()
            for name, text in files.items():
                Path(work, "files", name).write_text(text)
            want = {"files/no_imports.lean": False, "files/init_only.lean": False,
                    "files/with_lean.lean": True, "files/with_lake.lean": True}
            for extra in ((), ("--snapshot", str(snap))):
                done = leaner("check", "files", "--json", "--jobs", "2", *extra, cwd=work)
                got = {v["id"]: v["ok"] for v in map(json.loads, done.stdout.splitlines())}
                self.assertEqual(got, want, (extra, done.stdout + done.stderr))
                self.assertEqual(done.returncode, 1, (extra, done.stderr))
            row = dict(id="json", target="t", statement="1 = 1",
                       cmd="def x : Lean.Json := .null\ntheorem t : 1 = 1 := rfl")
            Path(work, "list.jsonl").write_text(json.dumps(row) + "\n")
            for imports, ok in (("Init", False), ("Lean", True)):
                done = leaner("check", "list.jsonl", "--imports", imports, "--snapshot", str(snap), "--json",
                              "--jobs", "1", cwd=work)
                self.assertEqual([v["ok"] for v in map(json.loads, done.stdout.splitlines())], [ok],
                                 (imports, done.stdout + done.stderr))

    def test_tactics_take_a_snapshot_saved_for_them(self):
        # The tactic server imports its own module on top of `--imports`; `leaner snapshot --tactics`
        # saves a snapshot of both, and one saved for proofs is refused with a hint.
        with tempfile.TemporaryDirectory(prefix="leaner-snap-") as work:
            request = json.dumps(dict(id="1", op="init", decl="theorem t : 1 + 1 = 2 := by")) + "\n"
            for name, extra in (("tactics.snap", ("--tactics",)), ("proofs.snap", ())):
                saved = leaner("snapshot", name, "--imports", "Init", *extra, cwd=work)
                self.assertEqual(saved.returncode, 0, saved.stdout + saved.stderr)
            served = leaner("tactics", "--imports", "Init", "--snapshot", "tactics.snap", cwd=work, stdin=request)
            self.assertEqual(served.returncode, 0, served.stderr)
            self.assertIn("goals", json.loads(served.stdout.splitlines()[0]), served.stdout)
            refused = leaner("tactics", "--imports", "Init", "--snapshot", "proofs.snap", cwd=work, stdin=request)
            self.assertNotEqual(refused.returncode, 0, refused.stdout)
            self.assertIn("leaner snapshot FILE --tactics", refused.stderr)

    def test_doctor_reports_setup(self):
        done = leaner("doctor")
        self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
        self.assertIn("✓ Leaner ", done.stdout)
        self.assertIn("✓ Checking engine (`lean --turbo`) initialized `Init`", done.stdout)

    def test_doctor_says_whether_executables_can_be_linked(self):
        # Lean's releases bundle a C compiler and linker for Lake to build executables with; Leaner's use the
        # system's, which also needs lld and the development files of GMP, libuv and OpenSSL. Without them
        # `lake build` of an executable failed and nothing had said what was missing.
        done = subprocess.run([str(LEANER), "doctor"], text=True, capture_output=True, timeout=120,
                              env=dict(ENV, LEAN_CC="/nonexistent/cc"))
        self.assertIn("! `/nonexistent/cc` cannot link executables against this toolchain", done.stdout)
        self.assertIn("✓ Checking engine", done.stdout)
        # This host builds Leaner, so it has what linking needs.
        self.assertIn("links executables against this toolchain", leaner("doctor").stdout)

    def test_pool_warns_once_on_unknown_fields_and_allows_metadata(self):
        rows = [
            dict(id="a", target="t", statement="True", cmd="theorem t : True := trivial",
                 deadlines_ms=100, metadata={"split": "dev"}),
            dict(id="b", target="t", statement="True", cmd="theorem t : True := trivial",
                 deadlines_ms=200),
        ]
        done = leaner("serve", "--imports", "Init", "--jobs", "1",
                      stdin="".join(json.dumps(r) + "\n" for r in rows))
        self.assertEqual(done.returncode, 0, done.stderr)
        self.assertEqual(done.stderr.count("ignoring unknown request field 'deadlines_ms'"), 1, done.stderr)
        self.assertNotIn("ignoring unknown request field 'metadata'", done.stderr)

    def test_anonymous_example_sorry_and_strict_axioms(self):
        with tempfile.TemporaryDirectory(prefix="leaner-example-") as work:
            Path(work, "ex_sorry.lean").write_text("example : False := by sorry\n")
            Path(work, "ex_nosorrywarn.lean").write_text(
                "set_option warn.sorry false\nexample : False := by sorry\n")
            Path(work, "ex_ok.lean").write_text("example : [1, 2, 3].length = 3 := rfl\n")

            done = leaner("check", "ex_sorry.lean", "ex_nosorrywarn.lean", cwd=work)
            self.assertEqual(done.returncode, 1, done.stdout + done.stderr)
            self.assertIn("! ex_sorry.lean: uses sorry", done.stdout)
            self.assertIn("! ex_nosorrywarn.lean: uses sorry", done.stdout)

            j = leaner("check", "--json", "ex_sorry.lean", "ex_nosorrywarn.lean", cwd=work)
            self.assertEqual(j.returncode, 1, j.stdout + j.stderr)
            verdicts = {v["id"]: v for v in map(json.loads, j.stdout.splitlines())}
            self.assertTrue(verdicts["ex_sorry.lean"]["used_sorry"], verdicts)
            self.assertTrue(verdicts["ex_nosorrywarn.lean"]["used_sorry"], verdicts)

            strict_ok = leaner("check", "--strict", "ex_ok.lean", cwd=work)
            self.assertEqual(strict_ok.returncode, 0, strict_ok.stdout + strict_ok.stderr)

            # Build a tiny module exporting a custom axiom, then use it in an anonymous `example`
            # under `--strict` file mode: the transitive axiom check must catch and reject it.
            Path(work, "BadAx.lean").write_text("axiom secretBoom : False\n")
            lean_bin = Path(LEANER).with_name("lean")
            comp = subprocess.run([str(lean_bin), "-o", str(Path(work, "BadAx.olean")),
                                   str(Path(work, "BadAx.lean"))], cwd=work, capture_output=True, text=True)
            self.assertEqual(comp.returncode, 0, comp.stdout + comp.stderr)
            Path(work, "ex_badax.lean").write_text("import BadAx\nexample : False := secretBoom\n")
            env = dict(os.environ, LEAN_PATH=work)
            strict_bad = subprocess.run([str(LEANER), "check", "--strict", "--json", "ex_badax.lean"],
                                        cwd=work, env=env, capture_output=True, text=True)
            self.assertEqual(strict_bad.returncode, 1, strict_bad.stdout + strict_bad.stderr)
            bad_v = json.loads(strict_bad.stdout.strip())
            self.assertFalse(bad_v["ok"], bad_v)
            self.assertIn("secretBoom", bad_v["bad_axioms"], bad_v)


if __name__ == "__main__":
    unittest.main()
