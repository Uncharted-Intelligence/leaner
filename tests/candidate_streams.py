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


def request(tactic, statement="True", id="test"):
    return dict(id=id, cmd=f"theorem t : {statement} := by\n  {tactic}\n  trivial", target="t", statement=statement)


class Engine:
    """An engine process, its answers read as they come: a missing one is a failure, not a wait."""

    def __init__(self, test, *args):
        self.proc = subprocess.Popen([LEAN, "-j2", "--turbo", *args, "--imports", "Lean"], stdin=subprocess.PIPE,
                                     stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True, env=ENV)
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
