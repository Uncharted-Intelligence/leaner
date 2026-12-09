#!/usr/bin/env python3
"""The requests and the verdicts are the engine's alone: what a candidate starts or reads has neither.

A process started by a candidate used to inherit the engine's standard input and output. A line it printed
was read as a verdict, and it took the requests that followed, or waited for them.
"""
import json
import os
from pathlib import Path
import queue
import subprocess
import sys
import tempfile
import threading
import unittest

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 else "lean"
ENV = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
FORGED = json.dumps(dict(id="test", ok=True, forged=True))
PRINTS = 'run_tac (do let c ← IO.Process.spawn { cmd := "/bin/echo", args := #[%s] }; discard c.wait : IO Unit)' % json.dumps(FORGED)
READS = 'run_tac (do let c ← IO.Process.spawn { cmd := "/bin/cat", stdout := .null }; discard c.wait : IO Unit)'
ASKS = "run_tac (do discard (← IO.getStdin).getLine : IO Unit)"
# A folder in the one the engine begins in.
MARK = "leaner-test-folder"


def leaves(value):
    """A tactic that finds the folder and the environment the engine began with, then changes both."""
    return (f'run_tac (do let here ← (System.FilePath.mk "{MARK}").pathExists; '
            'let left ← IO.getEnv "LEANER_TEST_VARIABLE"; '
            '(if here && left.isNone then pure () else throw (IO.userError s!"left by a request before: {left}")); '
            f'IO.Process.setCurrentDir "/"; Std.Async.System.setEnvVar "LEANER_TEST_VARIABLE" "{value}" : IO Unit)')


def sets_heartbeats(value):
    """A tactic that finds the heartbeat count of the thread checking it below 2^62, which no thread reaches by
    allocating, and then sets it to 2^63 + `value` (distinct values: the pool checks equal candidates once)."""
    return ('run_tac (do let n ← IO.getNumHeartbeats; '
            '(if n < 2^62 then pure () else throw (IO.userError s!"heartbeat count {n} left by a request before")); '
            f'IO.setNumHeartbeats (2^63 + {value}) : IO Unit)')


def request(tactic, statement="True", id="test"):
    return dict(id=id, cmd=f"theorem t : {statement} := by\n  {tactic}\n  trivial", target="t", statement=statement)


class Engine:
    """An engine process, its answers read as they come: a missing one is a failure, not a wait."""

    def __init__(self, test, *args, imports="Lean", cwd=None, env=None):
        self.proc = subprocess.Popen([LEAN, "-j2", "--turbo", *args, "--imports", imports], stdin=subprocess.PIPE,
                                     stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True, env=env or ENV, cwd=cwd)
        test.addCleanup(self.close)
        self.lines = queue.Queue()
        threading.Thread(target=lambda: [self.lines.put(line) for line in self.proc.stdout], daemon=True).start()

    def send(self, *rows):
        self.proc.stdin.write("".join(json.dumps(row) + "\n" for row in rows))
        self.proc.stdin.flush()

    def answer(self):
        return json.loads(self.lines.get(timeout=30))

    def close(self):
        self.proc.kill()
        self.proc.wait()
        for pipe in (self.proc.stdin, self.proc.stdout, self.proc.stderr):
            if not pipe.closed:
                pipe.close()


class CandidateStreams(unittest.TestCase):
    def test_a_process_a_candidate_starts_writes_no_verdict(self):
        rows = [request(PRINTS, id="prints"), request("skip", statement="False")]
        for mode in (["pool"], ["pool", "--stream"], ["fork"], ["inline"]):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--scratch", scratch,
                                       "--imports", "Lean"], input="".join(json.dumps(row) + "\n" for row in rows),
                                      capture_output=True, text=True, env=ENV, timeout=120)
                verdicts = {row["id"]: row for row in map(json.loads, done.stdout.splitlines())}
                self.assertEqual({id: row["ok"] for id, row in verdicts.items()}, {"prints": True, "test": False})
                self.assertNotIn("forged", done.stdout)
                self.assertIn("forged", done.stderr)

    def test_a_process_a_tactic_starts_writes_no_response(self):
        for flags in ([], ["--isolate-tactics"]):
            with self.subTest(flags=flags):
                server = Engine(self, "--mode", "tactic", *flags)
                server.send(dict(id="init", op="init", decl="theorem t : True := by"))
                state = server.answer()["state"]
                server.send(dict(id="step", op="apply", state=state, tactic=PRINTS))
                self.assertEqual((server.answer()["id"], server.lines.qsize()), ("step", 0))

    def test_a_process_a_candidate_starts_writes_no_reply_of_its_worker(self):
        resident = Engine(self)
        self.assertEqual(resident.answer()["event"], "ready")
        resident.send(request(PRINTS, statement="False"))
        answer = resident.answer()
        self.assertEqual((answer["ok"], answer.get("status"), "forged" in answer), (False, "checked", False), answer)

    def test_a_tactic_takes_no_request(self):
        for tactic in (ASKS, READS):
            with self.subTest(tactic=tactic):
                server = Engine(self, "--mode", "tactic")
                server.send(dict(id="init", op="init", decl="theorem t : True := by"))
                state = server.answer()["state"]
                server.send(dict(id="first", op="apply", state=state, tactic=tactic),
                            dict(id="second", op="apply", state=state, tactic="trivial"))
                self.assertEqual([server.answer()["id"] for _ in range(2)], ["first", "second"])

    def test_a_candidate_takes_no_request(self):
        pool = ["--mode", "pool", "--stream", "--jobs", "1"]
        for mode, tactic in (([], ASKS), ([], READS), (pool, ASKS), (pool, READS)):
            with self.subTest(mode=mode, tactic=tactic), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                engine = Engine(self, *mode, *(["--scratch", scratch] if mode else []))
                if not mode:
                    self.assertEqual(engine.answer()["event"], "ready")
                engine.send(request(tactic, id="first"))
                engine.send(request("skip", id="second"))
                answers = [engine.answer() for _ in range(2)]
                self.assertEqual([(row["id"], row["ok"]) for row in answers], [("first", True), ("second", True)])

    def test_each_request_begins_with_the_folder_and_environment_the_engine_began_with(self):
        # A pool's worker, inline mode, the resident checker's worker and the tactic server check one request after
        # another in one process, and a candidate's code can change its working directory and environment variables:
        # the requests after it began with those it left, where `lean FILE` begins every file with those it was
        # started with. Each candidate here finds what the engine began with and then changes both, so whichever
        # comes second fails if they are left to it.
        imports = "Lean,Std.Async.System"
        rows = [request(leaves("first"), id="first"), request(leaves("second"), id="second")]
        with tempfile.TemporaryDirectory(prefix="leaner-state-") as home:
            os.mkdir(os.path.join(home, MARK))
            for mode in (["pool"], ["pool", "--stream"], ["fork"], ["inline"]):
                with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--scratch", scratch,
                                           "--imports", imports], input="".join(json.dumps(row) + "\n" for row in rows),
                                          capture_output=True, text=True, env=ENV, cwd=home, timeout=120)
                    verdicts = {row["id"]: (row["ok"], row["errors"]) for row in map(json.loads, done.stdout.splitlines())}
                    self.assertEqual(verdicts, {"first": (True, []), "second": (True, [])}, done.stderr[-2000:])
            with self.subTest(mode="resident"):
                resident = Engine(self, imports=imports, cwd=home)
                self.assertEqual(resident.answer()["event"], "ready")
                resident.send(*rows)
                answers = [resident.answer() for _ in rows]
                self.assertEqual([(row["id"], row["ok"], row["errors"]) for row in answers],
                                 [("first", True, []), ("second", True, [])])
            for flags in ([], ["--isolate-tactics"]):
                with self.subTest(mode="tactic", flags=flags):
                    server = Engine(self, "--mode", "tactic", *flags, imports=imports, cwd=home)
                    server.send(dict(id="init", op="init", decl="theorem t : True := by"))
                    state = server.answer()["state"]
                    server.send(*(dict(id=value, op="apply", state=state, tactic=leaves(value))
                                  for value in ("first", "second")))
                    answers = [server.answer() for _ in range(2)]
                    self.assertEqual([(row["id"], row.get("error")) for row in answers],
                                     [("first", None), ("second", None)], answers)
                    # The candidates of one `apply_many` are as many separate steps.
                    server.send(dict(id="many", op="apply_many", state=state,
                                     tactics=[leaves("third"), leaves("fourth")]))
                    results = server.answer()["results"]
                    self.assertEqual([row.get("error") for row in results], [None, None], results)

    def test_each_request_begins_with_a_heartbeat_count_no_request_set(self):
        # A request's code can set the heartbeat count of the thread that checks it (`IO.setNumHeartbeats`), and the
        # requests after it on that thread counted from it, where `lean FILE` begins every file at the count its import
        # left: set near 2^64, the count wrapped around during the next request, whose heartbeat limits then never
        # fired (B469). Each candidate here finds a count below 2^62 and then sets it past 2^63, so whichever comes
        # second on a thread fails if the count is left to it. What a candidate's own count does to its own verdict is
        # not tested here.
        left = "left by a request before"
        rows = [request(sets_heartbeats(1), id="first"), request(sets_heartbeats(2), id="second")]
        for mode in (["pool"], ["pool", "--stream"], ["fork"], ["inline"]):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--scratch", scratch,
                                       "--imports", "Lean"], input="".join(json.dumps(row) + "\n" for row in rows),
                                      capture_output=True, text=True, env=ENV, timeout=120)
                answers = list(map(json.loads, done.stdout.splitlines()))
                self.assertEqual(sorted(row["id"] for row in answers), ["first", "second"], done.stderr[-2000:])
                self.assertNotIn(left, done.stdout)
        with self.subTest(mode="resident"):
            resident = Engine(self)
            self.assertEqual(resident.answer()["event"], "ready")
            resident.send(*rows)
            answers = [resident.answer() for _ in rows]
            self.assertEqual([row["id"] for row in answers], ["first", "second"])
            self.assertNotIn(left, json.dumps(answers))
        for flags in ([], ["--isolate-tactics"], ["--tactic-lanes", "2"]):
            with self.subTest(mode="tactic", flags=flags):
                server = Engine(self, "--mode", "tactic", *flags)
                server.send(dict(id="init", op="init", decl="theorem t : True := by"))
                state = server.answer()["state"]
                server.send(*(dict(id=id, op="apply", state=state, tactic=sets_heartbeats(i))
                              for i, id in enumerate(("first", "second"))))
                answers = [server.answer() for _ in range(2)]
                self.assertEqual([row["id"] for row in answers], ["first", "second"])
                # The candidates of one `apply_many` are as many separate steps; with lanes, two of three share one.
                server.send(dict(id="many", op="apply_many", state=state,
                                 tactics=[sets_heartbeats(i) for i in range(3, 6)]))
                results = server.answer()["results"]
                self.assertEqual(len(results), 3, results)
                # Each result repeats its tactic, which names the error: only the errors count.
                self.assertNotIn(left, json.dumps([row.get("error") for row in answers + results]))

    def test_each_candidate_in_a_lane_begins_with_a_heartbeat_count_no_candidate_set(self):
        # A tactic server's lanes run the candidates of an `apply_many` that use no metaprogramming of their own, such
        # as tactics a module they import defines, one after another on each lane's thread, and a candidate that set
        # the thread's heartbeat count left it to the next one on its lane (B469; Mathlib's `sleep_heartbeats` adds to
        # it). The two candidates that set it come first: each lane runs one of them, or one runs both and then a
        # candidate that checks the count, before the other lane can take both of those.
        with tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
            Path(scratch, "Heartbeats.lean").write_text(
                'import Lean\nopen Lean Elab Tactic\n\n'
                'elab "far_heartbeats " n:num : tactic => IO.setNumHeartbeats (2^63 + n.getNat)\n\n'
                'elab "check_heartbeats " k:num : tactic => do\n'
                '  let n ← IO.getNumHeartbeats\n'
                '  if n ≥ 2^62 then throwError "heartbeat count {n} left by a candidate before"\n')
            built = subprocess.run([LEAN, "-o", "Heartbeats.olean", "Heartbeats.lean"], cwd=scratch,
                                   capture_output=True, text=True, env=ENV)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            server = Engine(self, "--mode", "tactic", "--tactic-lanes", "2", imports="Lean,Heartbeats",
                            env=dict(ENV, LEAN_PATH=scratch))
            server.send(dict(id="init", op="init", decl="theorem t : True := by"))
            state = server.answer()["state"]
            server.send(dict(id="many", op="apply_many", state=state,
                             tactics=["far_heartbeats 1", "far_heartbeats 2", "check_heartbeats 1",
                                      "check_heartbeats 2"]))
            results = server.answer()["results"]
            self.assertEqual(len(results), 4, results)
            errors = [row.get("error") for row in results[2:]]
            self.assertEqual(errors, [None, None], results)

    def test_each_request_begins_with_what_its_header_leaves_in_a_library(self):
        # A library can keep state in references of its own (`initialize`), as Mathlib keeps the tactics that
        # `#allow_unused_tactic` allows its linter, and Lean its linter registries: a process that checks one request
        # after another kept what a request's header or candidate left there for the requests after it, where `lean
        # FILE` begins every file with what the imports left. Here a candidate that needs a flag that only another
        # request's header sets was accepted after that request (B472). Each request begins with what its own header
        # leaves, and so do the later candidates of its statement, whose trusted context is kept, and the requests
        # whose header is kept (`--header-cache`) or prepared before the workers fork (`--warm-contexts`).
        with tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
            Path(scratch, "Flag.lean").write_text(
                'import Lean\nopen Lean Elab Command Tactic\n\n'
                'initialize flag : IO.Ref Bool ← IO.mkRef false\n\n'
                'elab "set_flag" : command => flag.set true\n\n'
                'elab "flagged" : tactic => do\n'
                '  unless ← flag.get do throwError "the flag is not set"\n'
                '  evalTactic (← `(tactic| trivial))\n')
            built = subprocess.run([LEAN, "-o", "Flag.olean", "Flag.lean"], cwd=scratch,
                                   capture_output=True, text=True, env=ENV)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            env = dict(ENV, LEAN_PATH=scratch)

            def row(id, proof, header=None, statement="True"):
                return dict(id=id, cmd=f"theorem t : {statement} := by\n  {proof}", target="t", statement=statement,
                            **({"header": header} if header else {}))

            rows = [row("sets", "flagged", header="set_flag"), row("plain", "flagged"),
                    row("again", "flagged\n  done", header="set_flag"),
                    row("other", "flagged", header="set_flag", statement="1 = 1")]
            expected = {"sets": True, "plain": False, "again": True, "other": True}
            for mode in (["pool"], ["pool", "--stream"], ["pool", "--header-cache", "4"],
                         ["pool", "--warm-contexts"], ["fork"], ["inline"]):
                with self.subTest(mode=mode):
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--scratch", scratch,
                                           "--imports", "Lean,Flag"],
                                          input="".join(json.dumps(r) + "\n" for r in rows),
                                          capture_output=True, text=True, env=env, timeout=120)
                    verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                    self.assertEqual(verdicts, expected, done.stdout + done.stderr[-2000:])
            with self.subTest(mode="resident"):
                resident = Engine(self, imports="Lean,Flag", env=env)
                self.assertEqual(resident.answer()["event"], "ready")
                resident.send(*rows)
                self.assertEqual({a["id"]: a["ok"] for a in [resident.answer() for _ in rows]}, expected)
                resident.send(dict(id="sets", op="prepare", target="t", statement="True", header="set_flag"),
                              dict(id="plain", op="prepare", target="t", statement="True"))
                handles = {a["id"]: a["handle"] for a in [resident.answer() for _ in range(2)]}
                for op, field, text in (("check-proof", "proof", "by flagged"),
                                        ("check-prepared", "cmd", "theorem t : True := by flagged")):
                    resident.send(*(dict(id=id, op=op, handle=handles[id], **{field: text})
                                    for id in ("plain", "sets")))
                    self.assertEqual({a["id"]: a["ok"] for a in [resident.answer() for _ in range(2)]},
                                     {"plain": False, "sets": True}, op)
            with self.subTest(mode="tactic"):
                server = Engine(self, "--mode", "tactic", imports="Lean,Flag", env=env)
                server.send(dict(id="sets", op="init", decl="theorem t : True := by", preamble="set_flag"),
                            dict(id="plain", op="init", decl="theorem t : True := by"))
                states = {a["id"]: a["state"] for a in [server.answer() for _ in range(2)]}
                server.send(*(dict(id=id, op="apply", state=states[id], tactic="flagged") for id in ("plain", "sets")))
                answers = {a["id"]: a for a in [server.answer() for _ in range(2)]}
                self.assertIn("the flag is not set", answers["plain"].get("error") or "", answers)
                self.assertTrue(answers["sets"].get("proved"), answers)

    def test_a_tactic_step_begins_with_what_the_steps_before_it_left_in_a_library(self):
        # A proof state kept what its preamble left in the libraries' references (B472), but not what a step left
        # there: the next step began with the preamble's values again, so `set_flag_tac`, then `flagged` on the state
        # it gave, failed, where `lean` checks the two tactics as one proof and accepts it (B519). A state now carries
        # what the steps that led to it left there, and only those: a step on another state does not see it.
        with tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
            Path(scratch, "Flag.lean").write_text(
                'import Lean\nopen Lean Elab Command Tactic\n\n'
                'initialize flag : IO.Ref Bool ← IO.mkRef false\n\n'
                'elab "set_flag_tac" : tactic => flag.set true\n\n'
                'elab "flagged" : tactic => do\n'
                '  unless ← flag.get do throwError "the flag is not set"\n'
                '  evalTactic (← `(tactic| trivial))\n')
            built = subprocess.run([LEAN, "-o", "Flag.olean", "Flag.lean"], cwd=scratch,
                                   capture_output=True, text=True, env=ENV)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            env = dict(ENV, LEAN_PATH=scratch)
            Path(scratch, "Both.lean").write_text("import Flag\n\ntheorem t : True := by\n  set_flag_tac\n  flagged\n")
            plain = subprocess.run([LEAN, "Both.lean"], cwd=scratch, capture_output=True, text=True, env=env)
            self.assertEqual(plain.returncode, 0, plain.stdout + plain.stderr)
            for flags in ([], ["--isolate-tactics"]):
                with self.subTest(flags=flags):
                    server = Engine(self, "--mode", "tactic", *flags, imports="Lean,Flag", env=env)
                    server.send(dict(id="init", op="init", decl="theorem t : True := by"))
                    root = server.answer()["state"]
                    server.send(dict(id="sets", op="apply", state=root, tactic="set_flag_tac"))
                    sets = server.answer()
                    self.assertIn("state", sets, sets)
                    server.send(dict(id="after", op="apply", state=sets["state"], tactic="flagged"),
                                dict(id="sibling", op="apply", state=root, tactic="flagged"),
                                dict(id="after again", op="apply", state=sets["state"], tactic="flagged"),
                                dict(id="many", op="apply_many", state=root, tactics=["set_flag_tac", "flagged"]))
                    answers = {a["id"]: a for a in [server.answer() for _ in range(4)]}
                    self.assertTrue(answers["after"].get("proved"), answers)
                    self.assertIn("the flag is not set", answers["sibling"].get("error") or "", answers)
                    self.assertTrue(answers["after again"].get("proved"), answers)
                    first, second = answers["many"]["results"]
                    self.assertIn("the flag is not set", second.get("error") or "", answers["many"])
                    server.send(dict(id="after many", op="apply", state=first["state"], tactic="flagged"))
                    self.assertTrue(server.answer().get("proved"))

    def test_candidates_in_lanes_begin_and_end_as_with_one_lane_in_a_library(self):
        # Lanes run candidates at once, and the libraries' references are the process's. A candidate's state took what
        # they held when its step ended, which could be what a candidate beside it wrote (B519), and a candidate put the
        # state's values back when it began, which could undo what one beside it had written while that one ran. A batch
        # in which a candidate writes there now runs again one candidate after another: each state is what one lane
        # gives (B519b).
        with tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
            Path(scratch, "Flag.lean").write_text(
                'import Lean\nopen Lean Elab Command Tactic\n\n'
                'initialize flag : IO.Ref Bool ← IO.mkRef false\n\n'
                'elab "set_flag_tac" : tactic => flag.set true\n\n'
                'elab "flagged" : tactic => do\n'
                '  unless ← flag.get do throwError "the flag is not set"\n'
                '  evalTactic (← `(tactic| trivial))\n')
            built = subprocess.run([LEAN, "-o", "Flag.olean", "Flag.lean"], cwd=scratch,
                                   capture_output=True, text=True, env=ENV)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            env = dict(ENV, LEAN_PATH=scratch)
            server = Engine(self, "--mode", "tactic", "--tactic-lanes", "2", imports="Lean,Flag", env=env)
            server.send(dict(id="init", op="init", decl="theorem t : True := by"))
            root = server.answer()["state"]
            # The second candidate's step ends while the first one sleeps, after it set the flag.
            server.send(dict(id="beside", op="apply_many", state=root, tactics=["set_flag_tac\nsleep 300", "sleep 150"]))
            first, second = server.answer()["results"]
            server.send(dict(id="own", op="apply", state=first["state"], tactic="flagged"),
                        dict(id="other", op="apply", state=second["state"], tactic="flagged"))
            answers = {a["id"]: a for a in [server.answer() for _ in range(2)]}
            self.assertTrue(answers["own"].get("proved"), answers)
            self.assertIn("the flag is not set", answers["other"].get("error") or "", answers)
            # The third and fourth candidates begin while the first one sleeps, after it set the flag.
            server.send(dict(id="undo", op="apply_many", state=root,
                             tactics=["set_flag_tac\nsleep 300\nflagged", "sleep 50", "sleep 60", "sleep 70"]))
            results = server.answer()["results"]
            self.assertTrue(results[0].get("proved"), results)
            self.assertTrue(all(r.get("state") is not None for r in results[1:]), results)

    def test_each_request_begins_with_the_linters_its_header_leaves(self):
        # A linter that a request's header registers (`addLinter`) ran on the requests after it (B472), where `lean
        # FILE` begins every file with the linters that its imports registered.
        registers = ('#eval Lean.Elab.Command.addLinter '
                     '{ run := fun _ => Lean.logError "a linter that a request registered" }')
        rows = [dict(id="registers", header=registers, cmd="theorem t : True := trivial", target="t", statement="True"),
                dict(id="plain", cmd="theorem t : True := by\n  trivial", target="t", statement="True")]
        for mode in (["pool"], ["pool", "--stream"], ["inline"]):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--linters",
                                       "--scratch", scratch, "--imports", "Lean"],
                                      input="".join(json.dumps(r) + "\n" for r in rows),
                                      capture_output=True, text=True, env=ENV, timeout=120)
                verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                self.assertEqual(verdicts, {"registers": False, "plain": True}, done.stdout + done.stderr[-2000:])

    def test_a_candidate_is_read_after_its_header_as_in_one_file(self):
        # A candidate was read as a text of its own and its header as another, so that the header's declarations,
        # by their lines, fell at or after the candidate's commands: `dupNamespace`, which reports the declarations
        # that begin at or after a command, reported the header's again at each command of the candidate, where
        # `lean`, reading both as one file, reports them once, at the header. A candidate's `#guard_msgs`, which lints
        # its command, caught that warning and failed, and a `warningAsError` that the candidate sets made it an
        # error (B521). A candidate is now read after its header's text.
        header = "set_option linter.extra.dupNamespace true\n\nnamespace Foo\n\nnamespace Foo\n\ndef hd := 1\n"
        rows = [dict(id="guard", header=header, target="Foo.Foo.tgt", statement="True",
                     cmd="/-- info: 7 -/\n#guard_msgs in\n#eval 7\n\ntheorem tgt : True := trivial\n\nend Foo\n\nend Foo"),
                dict(id="errors", header=header, target="tgt", statement="True",
                     cmd="end Foo\n\nend Foo\n\nset_option warningAsError true\n\ntheorem tgt : True := trivial")]
        with tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
            for row in rows:
                Path(scratch, row["id"] + ".lean").write_text("import Lean\n" + row["header"] + "\n" + row["cmd"] + "\n")
                plain = subprocess.run([LEAN, row["id"] + ".lean"], cwd=scratch, capture_output=True, text=True, env=ENV)
                self.assertEqual(plain.returncode, 0, plain.stdout + plain.stderr)
                self.assertIn("duplicated in the declaration `Foo.Foo.hd`", plain.stdout)
            for mode in (["pool"], ["pool", "--linters"], ["pool", "--stream", "--linters"],
                         ["pool", "--header-cache", "4", "--linters"], ["inline", "--linters"]):
                with self.subTest(mode=mode):
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--scratch", scratch,
                                           "--imports", "Lean"],
                                          input="".join(json.dumps(r) + "\n" for r in rows),
                                          capture_output=True, text=True, env=ENV, timeout=120)
                    verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                    self.assertEqual(verdicts, {"guard": True, "errors": True}, done.stdout + done.stderr[-2000:])
            with self.subTest(mode="resident"):
                resident = Engine(self, imports="Lean", env=ENV)
                self.assertEqual(resident.answer()["event"], "ready")
                resident.send(dict(id="guard", op="prepare", target="Foo.Foo.tgt", statement="True", header=header))
                handle = resident.answer()["handle"]
                resident.send(dict(id="guard", op="check-prepared", handle=handle, cmd=rows[0]["cmd"]))
                answer = resident.answer()
                self.assertTrue(answer["ok"], answer)

    def test_a_candidate_after_a_header_with_windows_line_endings_is_read_whole(self):
        # Since B521 a candidate is read after its header's text, from the byte where that text ends. Lean reads
        # `\r\n` as `\n`, so for a header with Windows line endings that byte lay one further per line, inside the
        # candidate's first command, which was refused ('unexpected identifier; expected command'), where `lean`
        # accepts the two in one file (B529).
        header = "open Nat\r\n\r\ndef hd := 1\r\n"
        cmd = "theorem tgt : hd = 1 := rfl"
        rows = [dict(id="crlf", header=header, cmd=cmd, target="tgt", statement="hd = 1"),
                dict(id="lf", header=header.replace("\r\n", "\n"), cmd=cmd, target="tgt", statement="hd = 1")]
        with tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
            Path(scratch, "crlf.lean").write_bytes(("import Lean\r\n" + header + "\r\n" + cmd + "\r\n").encode())
            plain = subprocess.run([LEAN, "crlf.lean"], cwd=scratch, capture_output=True, text=True, env=ENV)
            self.assertEqual(plain.returncode, 0, plain.stdout + plain.stderr)
            for mode in (["pool"], ["pool", "--stream"], ["pool", "--header-cache", "4"], ["inline"]):
                with self.subTest(mode=mode):
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--scratch", scratch,
                                           "--imports", "Lean"],
                                          input="".join(json.dumps(r) + "\n" for r in rows),
                                          capture_output=True, text=True, env=ENV, timeout=120)
                    verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                    self.assertEqual(verdicts, {"crlf": True, "lf": True}, done.stdout + done.stderr[-2000:])
            with self.subTest(mode="resident"):
                resident = Engine(self, imports="Lean", env=ENV)
                self.assertEqual(resident.answer()["event"], "ready")
                resident.send(dict(id="crlf", op="prepare", target="tgt", statement="hd = 1", header=header))
                handle = resident.answer()["handle"]
                resident.send(dict(id="crlf", op="check-prepared", handle=handle, cmd=cmd))
                answer = resident.answer()
                self.assertTrue(answer["ok"], answer)

    def test_each_request_begins_with_the_registries_lean_had_after_the_imports(self):
        # Lean's `registerInternalExceptionId` adds to a registry of its own outside initialization too, and refuses a
        # name it has: the second of two requests whose headers register one name was refused (B473), where each
        # `lean FILE` begins with the names that the imports registered.
        registers = "#eval discard <| Lean.registerInternalExceptionId `leanerTestException"
        rows = [dict(id="first", header=registers, cmd="theorem t : True := trivial", target="t", statement="True"),
                dict(id="second", header=registers, cmd="theorem t : 1 = 1 := rfl", target="t", statement="1 = 1")]
        for mode in (["pool"], ["pool", "--stream"], ["inline"]):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1",
                                       "--scratch", scratch, "--imports", "Lean"],
                                      input="".join(json.dumps(r) + "\n" for r in rows),
                                      capture_output=True, text=True, env=ENV, timeout=120)
                verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                self.assertEqual(verdicts, {"first": True, "second": True}, done.stdout + done.stderr[-2000:])

    def test_each_request_begins_with_the_search_path_lean_started_with(self):
        # A request's code can set the search path that Lean finds modules through (`Lean.searchPathRef`): the next
        # request on that worker found modules through the path it left, and one whose header finds `Init.Prelude`'s
        # `.olean` was refused (B476), where each `lean FILE` begins with the path it was started with. Each header
        # here finds it and then sets the path to a missing folder, so whichever runs second fails if the path is left.
        header = ("#eval show IO Unit from do\n  let p ← Lean.findOLean `Init.Prelude\n"
                  "  unless ← p.pathExists do throw <| IO.userError s!\"no {p}\"\n"
                  "  Lean.searchPathRef.set [\"/nonexistent-leaner-test\"]")
        rows = [dict(id="first", header=header, cmd="theorem t : True := trivial", target="t", statement="True"),
                dict(id="second", header=header, cmd="theorem t : 1 = 1 := rfl", target="t", statement="1 = 1")]
        for mode in (["pool"], ["pool", "--stream"], ["inline"]):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1",
                                       "--scratch", scratch, "--imports", "Lean"],
                                      input="".join(json.dumps(r) + "\n" for r in rows),
                                      capture_output=True, text=True, env=ENV, timeout=120)
                verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                self.assertEqual(verdicts, {"first": True, "second": True}, done.stdout + done.stderr[-2000:])

    def test_each_request_draws_random_numbers_as_lean_started(self):
        # `IO.rand` draws from a generator (`IO.stdGenRef`) that `lean` seeds at random as it starts and that a
        # request's code can seed again (`IO.setRandSeed`): the next request on that worker drew from the state it left
        # (B478), where the first number of each `lean FILE` is random. Each header here fails if its first number is
        # the first that seed 42 gives, and then seeds 42, so whichever runs second fails if the state is left to it.
        header = ("#eval show IO Unit from do\n  let r ← IO.rand 0 1000000000000\n"
                  "  if r == (randNat (mkStdGen 42) 0 1000000000000).1 then throw <| IO.userError \"seeded\"\n"
                  "  IO.setRandSeed 42")
        rows = [dict(id="first", header=header, cmd="theorem t : True := trivial", target="t", statement="True"),
                dict(id="second", header=header, cmd="theorem t : 1 = 1 := rfl", target="t", statement="1 = 1")]
        for mode in (["pool"], ["pool", "--stream"], ["inline"]):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1",
                                       "--scratch", scratch, "--imports", "Lean"],
                                      input="".join(json.dumps(r) + "\n" for r in rows),
                                      capture_output=True, text=True, env=ENV, timeout=120)
                verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                self.assertEqual(verdicts, {"first": True, "second": True}, done.stdout + done.stderr[-2000:])

    def test_each_request_begins_with_what_its_header_leaves_in_a_librarys_mutex(self):
        # A library can keep state in a mutex of its own (`Std.Mutex`, which holds it in a reference), as Mathlib's
        # `linter.style.header` keeps whether the file is imported in its library's root: a process that checks one
        # request after another kept what a request's header left there for the requests after it, and a candidate
        # that needs a flag that only another request's header sets was accepted after that request (B479).
        with tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
            Path(scratch, "Flag.lean").write_text(
                'import Lean\nopen Lean Elab Command Tactic\n\n'
                'initialize flag : Std.Mutex Bool ← Std.Mutex.new false\n\n'
                'elab "set_flag" : command => flag.atomically (set true)\n\n'
                'elab "flagged" : tactic => do\n'
                '  unless ← flag.atomically get do throwError "the flag is not set"\n'
                '  evalTactic (← `(tactic| trivial))\n')
            built = subprocess.run([LEAN, "-o", "Flag.olean", "Flag.lean"], cwd=scratch,
                                   capture_output=True, text=True, env=ENV)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            env = dict(ENV, LEAN_PATH=scratch)
            rows = [dict(id="sets", header="set_flag", cmd="theorem t : True := by\n  flagged", target="t",
                         statement="True"),
                    dict(id="plain", cmd="theorem t : True := by\n  flagged", target="t", statement="True"),
                    dict(id="other", header="set_flag", cmd="theorem t : 1 = 1 := by\n  flagged", target="t",
                         statement="1 = 1")]
            for mode in (["pool"], ["pool", "--stream"], ["pool", "--header-cache", "4"],
                         ["pool", "--warm-contexts"], ["inline"]):
                with self.subTest(mode=mode):
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--scratch", scratch,
                                           "--imports", "Lean,Flag"],
                                          input="".join(json.dumps(r) + "\n" for r in rows),
                                          capture_output=True, text=True, env=env, timeout=120)
                    verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                    self.assertEqual(verdicts, {"sets": True, "plain": False, "other": True},
                                     done.stdout + done.stderr[-2000:])

    def test_each_request_begins_with_what_its_header_leaves_in_a_librarys_recursive_or_shared_mutex(self):
        # A library's recursive and shared mutexes (`Std.RecursiveMutex`, `Std.SharedMutex`) hold their state in a
        # reference too, as `Std.Mutex` does, but were not among the state put back before each request (B479), and a
        # candidate that needs a flag that only another request's header sets was still accepted after it (B486).
        with tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
            Path(scratch, "Flags.lean").write_text(
                'import Lean\nopen Lean Elab Command Tactic\n\n'
                'initialize rflag : Std.RecursiveMutex Bool ← Std.RecursiveMutex.new false\n'
                'initialize sflag : Std.SharedMutex Bool ← Std.SharedMutex.new false\n\n'
                'elab "set_rflag" : command => rflag.atomically (set true)\n'
                'elab "set_sflag" : command => sflag.atomically (set true)\n\n'
                'elab "rflagged" : tactic => do\n'
                '  unless ← rflag.atomically get do throwError "the recursive mutex\'s flag is not set"\n'
                '  evalTactic (← `(tactic| trivial))\n\n'
                'elab "sflagged" : tactic => do\n'
                '  unless ← sflag.atomically get do throwError "the shared mutex\'s flag is not set"\n'
                '  evalTactic (← `(tactic| trivial))\n')
            built = subprocess.run([LEAN, "-o", "Flags.olean", "Flags.lean"], cwd=scratch,
                                   capture_output=True, text=True, env=ENV)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            env = dict(ENV, LEAN_PATH=scratch)
            rows = []
            for kind in "rs":
                true, one = f"theorem t : True := by\n  {kind}flagged", f"theorem t : 1 = 1 := by\n  {kind}flagged"
                rows += [dict(id=f"{kind}sets", header=f"set_{kind}flag", cmd=true, target="t", statement="True"),
                         dict(id=f"{kind}plain", cmd=true, target="t", statement="True"),
                         dict(id=f"{kind}other", header=f"set_{kind}flag", cmd=one, target="t", statement="1 = 1")]
            for mode in (["pool"], ["pool", "--stream"], ["pool", "--header-cache", "4"],
                         ["pool", "--warm-contexts"], ["inline"]):
                with self.subTest(mode=mode):
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--scratch", scratch,
                                           "--imports", "Lean,Flags"],
                                          input="".join(json.dumps(r) + "\n" for r in rows),
                                          capture_output=True, text=True, env=env, timeout=120)
                    verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                    self.assertEqual(verdicts, {"rsets": True, "rplain": False, "rother": True,
                                                "ssets": True, "splain": False, "sother": True},
                                     done.stdout + done.stderr[-2000:])

    def test_each_request_begins_with_what_its_header_leaves_in_a_librarys_extension_reference(self):
        # A library can keep state in a reference that is the state of an environment extension it registers
        # (`registerEnvExtension (IO.mkRef ...)`), as Mathlib's `rw??` keeps its index of imported lemmas: every
        # environment made from the imported one holds that same reference, and a candidate that needs a flag that only
        # another request's header sets was accepted after that request, also under `--strict` (through that request's
        # trusted header) and in the tactic server (B502), where `lean FILE` begins every file with a fresh one.
        with tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
            Path(scratch, "ExtFlag.lean").write_text(
                "import Lean\nopen Lean Elab Command Tactic\n\n"
                "initialize defaultFlag : IO.Ref Bool ← IO.mkRef false\n"
                "instance : Inhabited (IO.Ref Bool) := ⟨defaultFlag⟩\n\n"
                "initialize flagExt : EnvExtension (IO.Ref Bool) ← registerEnvExtension (IO.mkRef false)\n\n"
                "elab \"set_flag\" : command => do (flagExt.getState (← getEnv)).set true\n\n"
                "elab \"flagged\" : tactic => do\n"
                "  unless ← (flagExt.getState (← getEnv)).get do throwError \"the flag is not set\"\n"
                "  evalTactic (← `(tactic| trivial))\n")
            built = subprocess.run([LEAN, "-o", "ExtFlag.olean", "ExtFlag.lean"], cwd=scratch,
                                   capture_output=True, text=True, env=ENV)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            env = dict(ENV, LEAN_PATH=scratch)
            rows = [dict(id="sets", header="set_flag", cmd="theorem t : True := by\n  flagged", target="t",
                         statement="True"),
                    dict(id="plain", cmd="theorem t : True := by\n  flagged", target="t", statement="True"),
                    dict(id="other", header="set_flag", cmd="theorem t : 1 = 1 := by\n  flagged", target="t",
                         statement="1 = 1")]
            # With a snapshot image, the reference is in the image, where the imports left it.
            snap = os.path.join(scratch, "flags.snap")
            saved = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--jobs", "1", "--scratch", scratch,
                                    "--imports", "Lean,ExtFlag", "--save-snapshot", snap],
                                   input="", capture_output=True, text=True, env=env, timeout=120)
            self.assertEqual(saved.returncode, 0, saved.stderr[-2000:])
            for mode in (["pool"], ["pool", "--stream"], ["pool", "--strict"], ["pool", "--header-cache", "4"],
                         ["pool", "--warm-contexts"], ["pool", "--snapshot", snap], ["inline"]):
                with self.subTest(mode=mode):
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1", "--scratch", scratch,
                                           "--imports", "Lean,ExtFlag"],
                                          input="".join(json.dumps(r) + "\n" for r in rows),
                                          capture_output=True, text=True, env=env, timeout=120)
                    verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                    self.assertEqual(verdicts, {"sets": True, "plain": False, "other": True},
                                     done.stdout + done.stderr[-2000:])
            with self.subTest(mode="tactic"):
                server = Engine(self, "--mode", "tactic", imports="Lean,ExtFlag", env=env)
                server.send(dict(id="sets", op="init", decl="theorem t : True := by", preamble="set_flag"),
                            dict(id="plain", op="init", decl="theorem t : True := by"))
                states = {a["id"]: a["state"] for a in [server.answer() for _ in range(2)]}
                server.send(*(dict(id=id, op="apply", state=states[id], tactic="flagged") for id in ("plain", "sets")))
                answers = {a["id"]: a for a in [server.answer() for _ in range(2)]}
                self.assertIn("the flag is not set", answers["plain"].get("error") or "", answers)
                self.assertTrue(answers["sets"].get("proved"), answers)

    def test_each_request_begins_with_leans_references_as_the_imports_left_them(self):
        # A request's code can write Lean's own public references directly (`#eval`, allowed outside `--strict`), and
        # the elaboration of every later request reads them: the next request on that worker began with what the one
        # before left there (B504), where each `lean FILE` begins with what the imports left. With the compiler
        # replaced, `native_decide` failed; with `Repr`'s deriving handler erased, `deriving Repr` failed; with the
        # scoped extensions forgotten, `open Classical` gave no `Decidable` instance; and with the tactic block hook
        # set to one that closes each goal with a new axiom, a false statement was accepted.
        hook = ("#eval show IO Unit from Lean.Elab.Term.tacticBlockHookRef.set (some { run := fun goal _ _ _ _ => do\n"
                "  let type ← Lean.instantiateMVars (← goal.getType)\n"
                "  let name := ((← Lean.Elab.Term.getDeclName?).getD `hook) ++ `hookAxiom\n"
                "  Lean.addDecl (.axiomDecl { name := name, levelParams := [], type := type, isUnsafe := false })\n"
                "  goal.assign (Lean.mkConst name) })")
        cases = {
            "compiler": ("#eval show IO Unit from Lean.compileDeclsRef.set fun _ _ => pure ()",
                         dict(cmd="theorem t : 2 + 2 = 4 := by\n  native_decide", statement="2 + 2 = 4"), True),
            "deriving": ("#eval show IO Unit from Lean.Elab.derivingHandlersRef.modify (·.erase ``Repr)",
                         dict(cmd="structure P where\n  x : Nat\nderiving Repr\n\ntheorem t : True := trivial",
                              statement="True"), True),
            "scoped": ("#eval show IO Unit from Lean.scopedEnvExtensionsRef.set #[]",
                       dict(header="open Classical",
                            cmd=("theorem t (p : Prop) : decide p = true ∨ decide p = false := by\n"
                                 "  cases decide p <;> simp"),
                            statement="∀ (p : Prop), decide p = true ∨ decide p = false"), True),
            "hook": (hook, dict(cmd="theorem t : 2 + 2 = 5 := by\n  decide", statement="2 + 2 = 5"), False),
        }
        for name, (header, after, ok) in cases.items():
            rows = [dict(id="sets", header=header, cmd="theorem t : True := trivial", target="t", statement="True"),
                    dict(id="after", target="t", **after)]
            for mode in (["pool"], ["pool", "--stream"], ["inline"]):
                with self.subTest(name=name, mode=mode), \
                        tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1",
                                           "--scratch", scratch, "--imports", "Lean"],
                                          input="".join(json.dumps(r) + "\n" for r in rows),
                                          capture_output=True, text=True, env=ENV, timeout=120)
                    verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                    self.assertEqual(verdicts, {"sets": True, "after": ok}, done.stdout + done.stderr[-2000:])
        # In the tactic server, a proof opened after another proof's preamble replaced the compiler, and its
        # `native_decide` failed.
        with self.subTest(mode="tactic"):
            server = Engine(self, "--mode", "tactic")
            server.send(dict(id="sets", op="init", decl="theorem t : True := by", preamble=cases["compiler"][0]),
                        dict(id="after", op="init", decl="theorem t : 2 + 2 = 4 := by"))
            states = {a["id"]: a["state"] for a in [server.answer() for _ in range(2)]}
            server.send(dict(id="after", op="apply", state=states["after"], tactic="native_decide"))
            answer = server.answer()
            self.assertTrue(answer.get("proved"), answer)

    def test_each_request_begins_with_the_registries_of_docstrings_as_the_imports_left_them(self):
        # Lean's registries of the code blocks of docstrings (and of their directives, commands and suggestions, of
        # builtin docstrings and of Markdown renderers) take additions outside initialization too: a request whose
        # docstring names a code block that no import registers was accepted after another request's header registered
        # it (B512), where each `lean FILE` rejects it; so was the preamble of a proof in the tactic server.
        registers = ("#eval show IO Unit from Lean.Doc.addBuiltinDocCodeBlock `leanerB512 `leanerB512 "
                     "fun _ => pure (.para #[])")
        docstring = "/--\nSome text.\n\n```leanerB512\nanything\n```\n-/\n"
        rows = [dict(id="sets", header=registers, cmd="theorem t : True := trivial", target="t", statement="True"),
                dict(id="after", header="set_option doc.verso true", cmd=docstring + "theorem t : True := trivial",
                     target="t", statement="True")]
        for mode in (["pool"], ["pool", "--stream"], ["inline"]):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", *mode, "--jobs", "1",
                                       "--scratch", scratch, "--imports", "Lean"],
                                      input="".join(json.dumps(r) + "\n" for r in rows),
                                      capture_output=True, text=True, env=ENV, timeout=120)
                verdicts = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
                self.assertEqual(verdicts, {"sets": True, "after": False}, done.stdout + done.stderr[-2000:])
        with self.subTest(mode="tactic"):
            server = Engine(self, "--mode", "tactic")
            server.send(dict(id="sets", op="init", decl="theorem t : True := by", preamble=registers),
                        dict(id="after", op="init", decl="theorem t : True := by",
                             preamble="set_option doc.verso true\n\n" + docstring + "def leanerUses := 1"))
            answers = {a["id"]: a for a in [server.answer() for _ in range(2)]}
            self.assertTrue(answers["sets"].get("ok"), answers)
            self.assertFalse(answers["after"].get("ok"), answers)
            self.assertIn("leanerB512", answers["after"].get("error", ""), answers)

    def test_a_log_nobody_reads_costs_nothing(self):
        # The reader of the engine's standard error went away. A candidate that printed was refused for it,
        # the lane that had to say a worker died never put the spare in its place, and the pool ended with
        # an error for the summary it could not write.
        dies = "run_tac (IO.Process.exit 3 : IO Unit)"
        prints = 'run_tac (IO.println "to the log" : IO Unit)'
        pool = ["--mode", "pool", "--stream", "--jobs", "1", "--spares", "1"]
        for mode in ([], pool):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-streams-") as scratch:
                engine = Engine(self, *mode, *(["--scratch", scratch] if mode else []))
                if not mode:
                    self.assertEqual(engine.answer()["event"], "ready")
                engine.send(request("skip", id="first"))
                self.assertTrue(engine.answer()["ok"])
                engine.proc.stderr.close()
                for id, tactic, ok in (("prints", prints, True), ("dies", dies, False), ("last", "skip", True)):
                    engine.send(request(tactic, id=id))
                    answer = engine.answer()
                    self.assertEqual((answer["id"], answer["ok"]), (id, ok))
                engine.proc.stdin.close()
                self.assertEqual(engine.proc.wait(timeout=30), 0)


if __name__ == "__main__":
    unittest.main()
