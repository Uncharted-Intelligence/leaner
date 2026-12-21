#!/usr/bin/env python3
"""End-to-end tests of the compiled resident CLI; no mocks or external packages."""
import json
import os
from pathlib import Path
import re
import selectors
import signal
import subprocess
import sys
import tempfile
import time
import unittest

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 else "lean"
ENV = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}


def request(cmd="theorem t : True := by trivial", statement="True", **extra):
    return dict(id="test", cmd=cmd, target="t", statement=statement, **extra)


# An elaborator for a chain of `n` `Nat.succ`s, which makes a deep term at once.
SUCCS = ('open Lean in\nelab "succs%" n:num : term => do\n'
         "  let mut e : Expr := mkConst ``Nat.zero\n"
         "  for _ in [0:n.getNat] do\n    e := mkApp (mkConst ``Nat.succ) e\n  return e\n")


class Resident:
    def __init__(self, *args, env=ENV):
        self.proc = subprocess.Popen(
            [LEAN, "-j1", "--turbo", "--imports", "Lean", *args],
            stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL,
            text=True, env=env,
        )
        self.selector = selectors.DefaultSelector()
        self.selector.register(self.proc.stdout, selectors.EVENT_READ)
        self.workers = set()
        self.ready = self.read()
        assert self.ready["event"] == "ready", self.ready

    def read(self):
        assert self.selector.select(30), "resident response timed out"
        line = self.proc.stdout.readline()
        assert line, f"resident exited: {self.proc.poll()}"
        value = json.loads(line)
        if "worker_pid" in value:
            self.workers.add(value["worker_pid"])
        return value

    def send(self, value):
        self.proc.stdin.write((value if isinstance(value, str) else json.dumps(value)) + "\n")
        self.proc.stdin.flush()
        return self.read()

    def close(self):
        self.proc.stdin.close()
        try:
            code = self.proc.wait(timeout=10)
        finally:
            if self.proc.poll() is None:
                self.proc.kill()
                self.proc.wait()
            self.proc.stdout.close()
            self.selector.close()
        assert code == 0, code
        for pid in self.workers:
            try:
                os.kill(pid, 0)
            except ProcessLookupError:
                continue
            raise AssertionError(f"worker {pid} survived shutdown")


class BatchTests(unittest.TestCase):
    def setUp(self):
        self.server = Resident()
        self.addCleanup(self.server.close)

    def test_snapshot_warm_start(self):
        with tempfile.TemporaryDirectory(prefix="turbo-snapshot-") as directory:
            snap = os.path.join(directory, "lean.snap")
            saved = subprocess.run([LEAN, "-j1", "--turbo", "--imports", "Lean", "--mode", "pool",
                                    "--save-snapshot", snap], input="", text=True,
                                   capture_output=True, env=ENV, timeout=300)
            self.assertEqual(saved.returncode, 0, saved.stderr)
            server = Resident("--snapshot", snap)
            self.addCleanup(server.close)
            result = server.send(request("theorem t : 7 * 6 = 42 := by decide", "7 * 6 = 42"))
            self.assertTrue(result["ok"], result)
            self.assertEqual(result["axioms"], [], result)
            self.assertFalse(server.send(request(statement="False"))["ok"])

    def check(self, value, expected):
        result = self.server.send(value)
        self.assertEqual(result["ok"], expected, result)
        self.assertEqual(result["id"], value.get("id"), result)
        return result

    def test_streams_before_eof_and_reuses_worker(self):
        for i in range(3):
            value = request()
            value["id"] = str(i)
            result = self.check(value, True)
            self.assertEqual(result["worker_pid"], self.server.ready["worker_pid"])

    def test_verdicts_and_axioms(self):
        cases = [
            ("theorem t : ∀ n : Nat, n + 0 = n := by intro n; rfl", "∀ n : Nat, n + 0 = n", True),
            ("theorem t : 7 * 6 = 42 := by decide", "7 * 6 = 42", True),
            ("theorem t (p : Prop) : p ∨ ¬p := Classical.em p", "∀ p : Prop, p ∨ ¬p", True),
            ("theorem t : False := by exact True.intro", "False", False),
            ("theorem t : False := by sorry", "False", True),
            ("axiom cheat : False\ntheorem t : False := cheat", "False", True),
            ("theorem t : True := by native_decide", "True", True),
            ("theorem t : True := by", "True", False),
            ("theorem t : True := by trivial\nthis is not Lean", "True", False),
            ("#exit\ntheorem t : True := by trivial", "True", False),
            ("theorem t : True := by trivial\n#exit\ngarbage", "True", True),
            ("set_option debug.skipKernelTC true in theorem t : True := by trivial", "True", True),
            ("set_option Elab.async true\ntheorem t : True := by trivial", "True", True),
        ]
        for cmd, statement, ok in cases:
            with self.subTest(cmd=cmd):
                self.check(request(cmd, statement), ok)

    def test_candidates_reuse_previous_elaboration(self):
        head = "theorem t (n : Nat) : n + 0 = n := by\n"
        statement = "∀ n : Nat, n + 0 = n"
        for body, ok in [("  rfl", True), ("  exact Nat.succ_ne_zero n", False), ("  rfl", True),
                         ("  skip\n  rfl", True), ("  skip\n  exact Nat.succ_ne_zero n", False),
                         ("  simp", True), ("  exact Nat.succ_ne_zero n", False), ("  rfl", True)]:
            result = self.check(request(head + body, statement), ok)
            self.assertEqual(result["decls"], ["t"] if ok else result["decls"], result)
        self.check(request("theorem t (n : Nat) : n + 0 = n := Nat.add_zero n", statement), True)
        self.check(request("theorem t (n : Nat) : n = n := by\n  rfl", "∀ n : Nat, n = n"), True)

    def test_statement_binding(self):
        self.check(request(statement="False"), False)
        self.check(request("theorem other : True := by trivial"), False)
        self.check(request("def t : Nat := 1", "Nat"), False)
        self.check(request(statement="True\naxiom injected : False"), False)
        self.check(request("theorem t : ∀ n : Nat, n = n := by intro n; rfl",
                           "∀ m : Nat, m = m"), True)
        self.check(request("abbrev Goal := True\ntheorem t : Goal := by trivial", "Goal"), False)

    def test_a_recursive_function_is_checked_as_lean_compiles_it(self):
        fib = "def fib : Nat → Nat\n  | 0 => 0\n  | 1 => 1\n  | n + 2 => fib n + fib (n + 1)"
        tree = ("inductive Tree where\n  | leaf : Tree\n  | node : Tree → Tree → Tree\n"
                "def Tree.size : Tree → Nat\n  | .leaf => 1\n  | .node l r => l.size + r.size")
        # In the trusted header, in the candidate, and beside an inductive type, which is replayed another way.
        for row in (dict(header=fib, statement="fib 5 = 5", cmd="theorem t : fib 5 = 5 := by decide"),
                    dict(statement="(5 : Nat) = 5", cmd=fib + "\ntheorem t : fib 5 = 5 := by decide"),
                    dict(header=tree, statement="Tree.leaf.size = 1", cmd="theorem t : Tree.leaf.size = 1 := rfl")):
            result = self.server.send(dict(row, id="recursive", target="t"))
            self.assertTrue(result["ok"], result)
        # A theorem still cannot lean on what such a definition computes without terminating.
        result = self.server.send(request("unsafe def bad (n : Nat) : False := bad (n + 1)\ntheorem t : False := bad 0", "False"))
        self.assertFalse(result["ok"], result)

    def test_header_cannot_supply_the_candidate_proof(self):
        self.check(request("", header="theorem t : True := by trivial"), False)
        self.check(request("theorem other : True := by trivial",
                           header="theorem t : True := by trivial"), False)

    def test_state_and_options_do_not_leak(self):
        self.check(request("def secret := 7\ntheorem t : secret = 7 := rfl", "7 = 7"), True)
        self.check(request("theorem t : secret = 7 := rfl", "7 = 7"), False)
        self.check(request("set_option maxRecDepth 1\ntheorem t : True := by trivial"), False)
        self.check(request(), True)
        self.check(request("namespace Hidden\ntheorem t : True := by trivial"), False)
        self.check(request(), True)

    def test_the_commands_a_macro_expands_to_reach_the_recursion_limit_where_lean_does(self):
        # `set_option … in` and `open … in` expand to a sequence of commands, which `lean`, giving its commands no
        # incremental snapshot, elaborates as a command first, one recursion level above the theorem. The checker
        # gives each candidate command a snapshot (candidate snapshots), and the theorem was elaborated one level
        # shallower: accepted at the `maxRecDepth` below the least that `lean` accepts (B328). Where a candidate
        # turns `internal.cmdlineSnapshots` off, `lean` gives its later commands snapshots and elaborates them so.
        term = "(" * 30 + "trivial" + ")" * 30
        forms = {"set_option … in": lambda m: f"set_option maxRecDepth {m} in\ntheorem t : True := {term}",
                 "open … in": lambda m: f"set_option maxRecDepth {m}\nopen Nat in\ntheorem t : True := {term}",
                 "nested": lambda m: f"set_option maxRecDepth {m} in\nopen Nat in\ntheorem t : True := {term}",
                 "with snapshots": lambda m: "set_option internal.cmdlineSnapshots false\n"
                                             f"set_option maxRecDepth {m} in\ntheorem t : True := {term}"}
        with tempfile.TemporaryDirectory(prefix="leaner-recdepth-") as directory:
            path = os.path.join(directory, "Depth.lean")

            def lean_accepts(text):
                Path(path).write_text(text + "\n")
                run = subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", path],
                                     capture_output=True, text=True, timeout=120, env=ENV)
                return run.returncode == 0

            for name, form in forms.items():
                low, high = 10, 400  # `lean` rejects at `low` and accepts at `high`; a limit under the depth where it
                # is set is never reached (`withIncRecDepth` compares for equality)
                self.assertFalse(lean_accepts(form(low)), name)
                self.assertTrue(lean_accepts(form(high)), name)
                while high - low > 1:
                    mid = (low + high) // 2
                    low, high = (low, mid) if lean_accepts(form(mid)) else (mid, high)
                for m in range(high - 2, high + 2):
                    with self.subTest(form=name, maxRecDepth=m, least=high):
                        self.check(request(form(m)), m >= high)

    def test_the_commands_a_macro_expands_to_get_the_macro_scopes_lean_gives_them(self):
        # `lean` elaborates the sequence that `… in` expands to as a command first, in a fresh macro scope of its own.
        # The checker, which gives each candidate command a snapshot, elaborated the commands in it one macro scope
        # lower for each level of `… in` (B334), so a candidate that reads its macro scope, here one that fails at
        # `lean`'s, was accepted where `lean` rejects it.
        show = 'run_cmd Lean.logError m!"{(← get).nextMacroScope} {(← Lean.MonadQuotation.getCurrMacroScope)}"'
        forms = {"plain": "", "set_option … in": "set_option maxRecDepth 600 in\n", "open … in": "open Nat in\n",
                 "nested": "set_option maxRecDepth 600 in\nopen Nat in\n",
                 "with snapshots": "set_option internal.cmdlineSnapshots false\nset_option maxRecDepth 600 in\n"}
        with tempfile.TemporaryDirectory(prefix="leaner-macro-scopes-") as directory:
            path = os.path.join(directory, "Scopes.lean")

            def lean(text):
                Path(path).write_text("import Lean\n" + text + "\n")
                return subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", path],
                                      capture_output=True, text=True, timeout=120, env=ENV)

            for name, prefix in forms.items():
                with self.subTest(form=name):
                    run = lean(prefix + show)
                    scopes = re.findall(r"error: (\d+ \d+)$", run.stdout, re.MULTILINE)
                    self.assertEqual(len(scopes), 1, run.stdout)
                    current = scopes[0].split()[1]
                    fails = (f"run_cmd if (← Lean.MonadQuotation.getCurrMacroScope) == {current} then "
                             f'throwError "{current}"')
                    self.assertNotEqual(lean(prefix + fails).returncode, 0, name)
                    self.check(request(f"{prefix}{fails}\ntheorem t : True := trivial"), False)
                    result = self.check(request(f"{prefix}{show}\ntheorem t : True := trivial"), False)
                    self.assertEqual(result["errors"], scopes, name)

    def test_the_kernel_checks_a_declaration_under_the_recursion_limit_lean_gives_it(self):
        # The checker's kernel check of a candidate's declarations had a recursion limit of its own, whatever the
        # candidate's `maxRecDepth`: `omega`'s proof that a sum of 64 terms is at least one of them, which `lean`
        # rejects with "(kernel) deep recursion detected" under `maxRecDepth 13`, was accepted (B330). `lean` hands
        # the kernel the limit in force where the declaration is added. The numbers are those of this build's `lean`,
        # whose kernel takes a shorter path than stock Lean's (stock v4.35.0 needs 22 here). A candidate with an
        # inductive type went
        # through Lean's own replay, which has no limits at all, and so did every declaration that an inductive
        # type's constructors name, the target included (B340).
        statement = "∀ x : Nat, " + " + ".join(["x"] * 64) + " ≥ x"
        forms = {"set_option": lambda m: f"set_option maxRecDepth {m}\ntheorem t : {statement} := by omega",
                 "set_option … in": lambda m: f"set_option maxRecDepth {m} in\ntheorem t : {statement} := by omega",
                 "with an inductive type": lambda m: "inductive Two where\n  | one\n  | two\n"
                                                     f"set_option maxRecDepth {m}\ntheorem t : {statement} := by omega",
                 "named by an inductive type": lambda m: f"set_option maxRecDepth {m} in\ntheorem deep : {statement} := "
                                                         "by omega\ninductive Uses : Prop where\n  | mk : deep = deep → Uses\n"
                                                         f"theorem t : {statement} := deep",
                 "the target named by an inductive type": lambda m: f"set_option maxRecDepth {m} in\ntheorem t : "
                                                                    f"{statement} := by omega\ninductive Uses : Prop where\n"
                                                                    "  | mk : t = t → Uses"}
        with tempfile.TemporaryDirectory(prefix="leaner-kernel-depth-") as directory:
            path = os.path.join(directory, "Kernel.lean")

            def lean(text):
                Path(path).write_text(text + "\n")
                return subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", path],
                                      capture_output=True, text=True, timeout=120, env=ENV)

            for name, form in forms.items():
                low, high = 10, 400  # `lean` rejects at `low` and accepts at `high`
                self.assertNotEqual(lean(form(low)).returncode, 0, name)
                self.assertEqual(lean(form(high)).returncode, 0, name)
                while high - low > 1:
                    mid = (low + high) // 2
                    low, high = (low, mid) if lean(form(mid)).returncode == 0 else (mid, high)
                # Below the least limit `lean` accepts, its kernel is what rejects.
                self.assertIn("(kernel) deep recursion detected", lean(form(high - 1)).stdout, name)
                for m in range(high - 2, high + 2):
                    with self.subTest(form=name, maxRecDepth=m, least=high):
                        self.check(request(form(m), statement), m >= high)

    def test_the_kernel_checks_what_lean_adds_on_demand_under_the_limits_lean_gives_it(self):
        # `lean` replays what a realization adds, such as a definition's equation lemmas, with no heartbeat limit and
        # no recursion limit (`addDeclCore 0 0`), but the checker gave it a recursion depth of 1000: `f.eq_def` for a
        # definition 20,000 `Nat.succ`s deep, which `lean` (and stock Lean v4.33.0 to v4.35.0) accepts, was rejected
        # with "(kernel) deep recursion detected" (B343).
        cmd = (SUCCS + "set_option maxRecDepth 100000 in\nnoncomputable def f : Nat := succs% 20000\n"
               "set_option maxRecDepth 100000 in\ntheorem t : True := by\n  have := f.eq_def\n  trivial")
        with tempfile.TemporaryDirectory(prefix="leaner-kernel-realization-") as directory:
            path = os.path.join(directory, "Kernel.lean")
            Path(path).write_text("import Lean\n" + cmd + "\n")
            got = subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", path],
                                 capture_output=True, text=True, timeout=120, env=ENV)
            self.assertEqual(got.returncode, 0, got.stdout)
        self.check(request(cmd), True)

    def test_the_kernel_checks_a_declaration_under_the_heartbeats_lean_gives_it(self):
        # The checker's kernel check of a candidate's declarations had no heartbeat limit: `decide +kernel` on a sum
        # of 3000 ones, which `lean` rejects with "(kernel) deterministic timeout" under `maxHeartbeats 200`, was
        # accepted (B330). `lean` checks each declaration under the `maxHeartbeats` in force where it is added: this
        # lemma at once, in the task that elaborates the theorem's proof, and the theorem in a task of its own; each
        # task counts the kernel's heartbeats from 0. The numbers are those of this build's `lean`, whose kernel
        # takes a shorter path than stock Lean's.
        statement = "(List.replicate 3000 1).sum = 3000"
        proof = f"theorem t : {statement} := by decide +kernel"
        with tempfile.TemporaryDirectory(prefix="leaner-kernel-heartbeats-") as directory:
            path = os.path.join(directory, "Kernel.lean")

            def lean(text):
                Path(path).write_text(text + "\n")
                return subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", path],
                                      capture_output=True, text=True, timeout=120, env=ENV)

            def form(m):
                return f"set_option maxHeartbeats {m} in\n{proof}"

            low, high = 100, 100000  # `lean` rejects at `low` and accepts at `high`
            self.assertNotEqual(lean(form(low)).returncode, 0)
            self.assertEqual(lean(form(high)).returncode, 0)
            while high - low > 1:
                mid = (low + high) // 2
                low, high = (low, mid) if lean(form(mid)).returncode == 0 else (mid, high)
            # Below the least budget `lean` accepts, its kernel is what rejects.
            self.assertIn("(kernel) deterministic timeout", lean(form(high - 1)).stdout)
            for m in (high - 1, high):
                with self.subTest(maxHeartbeats=m, least=high):
                    self.check(request(form(m), statement), m >= high)
            # Each theorem's heartbeats are counted from 0, so two such theorems pass where one does.
            two = f"set_option maxHeartbeats {high}\ntheorem s : {statement} := by decide +kernel\n{proof}"
            self.assertEqual(lean(two).returncode, 0)
            self.check(request(two, statement), True)
            # And each command's: three `example`s, whose lemmas the kernel checks at once (below), pass where one does.
            examples = f"set_option maxHeartbeats {high}\n" + "".join(
                f"example : (List.replicate {n} 1).sum = {n} := by decide +kernel\n" for n in (3000, 2999, 2998))
            self.assertEqual(lean(examples + proof).returncode, 0)
            self.check(request(examples + proof, statement), True)
            # `lean` checks `decide +kernel`'s lemma at once, on the thread that elaborates the proof, so the kernel's
            # work counts toward the proof's heartbeats: two such lemmas in one proof need far more than either
            # alone. The checker replayed each lemma afterwards, so it accepted the proof under any budget that
            # either lemma alone fits (B341).
            both = f"{statement} ∧ (List.replicate 2999 1).sum = 2999"

            def form2(m):
                return f"set_option maxHeartbeats {m} in\ntheorem t : {both} :=\n  ⟨by decide +kernel, by decide +kernel⟩"

            low2, high2 = high, 100000
            self.assertNotEqual(lean(form2(low2)).returncode, 0)
            self.assertEqual(lean(form2(high2)).returncode, 0)
            while high2 - low2 > 1:
                mid = (low2 + high2) // 2
                low2, high2 = (low2, mid) if lean(form2(mid)).returncode == 0 else (mid, high2)
            # Clear of the least budget `lean` accepts, as the two count heartbeats on different code paths.
            under, over = high2 - high2 // 10, high2 + high2 // 10
            self.assertGreaterEqual(under, high)
            self.assertNotEqual(lean(form2(under)).returncode, 0)
            self.assertEqual(lean(form2(over)).returncode, 0)
            for m, ok in ((under, False), (over, True)):
                with self.subTest(maxHeartbeats=m, least=high2):
                    self.check(request(form2(m), both), ok)

    def test_a_check_spends_the_kernel_heartbeats_lean_spends_after_other_checks(self):
        # With shared reductions, the kernel answered a closed term's reduction or type from an earlier check of the
        # same worker without the work, and so without its heartbeats: after a check at the least budget `lean`
        # accepts, the same proof passed under one heartbeat less, which `lean` rejects (B335). They are off by
        # default (`--shared-reductions` turns them on).
        statements = {"sum": "(List.replicate 3000 1).sum = 3000", "length": "(List.range 2000).length = 2000"}
        with tempfile.TemporaryDirectory(prefix="leaner-kernel-shared-") as directory:
            path = os.path.join(directory, "Kernel.lean")

            def lean(text):
                Path(path).write_text(text + "\n")
                return subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", path],
                                      capture_output=True, text=True, timeout=120, env=ENV)

            for name, statement in statements.items():
                def form(m, statement=statement):
                    return f"set_option maxHeartbeats {m} in\ntheorem t : {statement} := by decide +kernel"

                low, high = 10, 100000  # `lean` rejects at `low` and accepts at `high`
                self.assertNotEqual(lean(form(low)).returncode, 0, name)
                self.assertEqual(lean(form(high)).returncode, 0, name)
                while high - low > 1:
                    mid = (low + high) // 2
                    low, high = (low, mid) if lean(form(mid)).returncode == 0 else (mid, high)
                server = Resident()  # a fresh worker, whose kernel has answered nothing yet
                self.addCleanup(server.close)
                for m in (high, high - 1):  # the check at `lean`'s least comes first
                    with self.subTest(statement=name, maxHeartbeats=m, least=high):
                        result = server.send(request(form(m), statement))
                        self.assertEqual(result["ok"], m >= high, result)

    def test_a_candidates_code_reads_the_options_lean_gives_it(self):
        # A candidate's code reads the options of its scope, where the checker kept two settings of its own that
        # `lean` does not give a file: `debug.skipKernelTC`, which left each declaration's kernel check to the
        # checker's own pass, and `maxHeartbeats`, set to the budget. Code that branched on them was judged
        # otherwise than by `lean`: the first three candidates, which `lean` rejects, were accepted, and the last,
        # which `lean` accepts, was rejected (B337). The resident checker, the pool and `regular` all set them.
        statement = "True"
        cases = [
            'run_cmd do\n  if !(Lean.debug.skipKernelTC.get (← Lean.getOptions)) then Lean.logError "kernel on"\n'
            "theorem t : True := trivial",
            'run_cmd do\n  unless (← Lean.getOptions).contains `debug.skipKernelTC do Lean.logError "unset"\n'
            "theorem t : True := trivial",
            "theorem t : True := by\n  run_tac do\n    if !(Lean.debug.skipKernelTC.get (← Lean.getOptions)) then\n"
            '      throwError "kernel on"\n  trivial',
            'run_cmd do\n  if (← Lean.getOptions).contains `maxHeartbeats then Lean.logError "set"\n'
            "theorem t : True := trivial",
        ]
        expected = []
        with tempfile.TemporaryDirectory(prefix="leaner-candidate-options-") as directory:
            path = os.path.join(directory, "Options.lean")
            for text in cases:
                Path(path).write_text("import Lean\n\n" + text + "\n")
                run = subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", path],
                                     capture_output=True, text=True, timeout=120, env=ENV)
                expected.append(run.returncode == 0)
        self.assertEqual(expected, [False, False, False, True])
        for text, ok in zip(cases, expected):
            with self.subTest(text=text):
                self.check(request(text, statement), ok)
        rows = "".join(json.dumps({**request(text, statement), "id": str(i)}) + "\n" for i, text in enumerate(cases))
        for mode in (["--mode", "pool", "--stream", "--jobs", "1"], ["regular"]):
            run = subprocess.run([LEAN, "-j2", "--turbo", *mode, "--imports", "Lean"], input=rows,
                                 capture_output=True, text=True, timeout=300, env=ENV)
            got = {verdict["id"]: verdict["ok"] for verdict in map(json.loads, run.stdout.splitlines())}
            self.assertEqual(got, {str(i): ok for i, ok in enumerate(expected)}, (mode, run.stdout, run.stderr[-600:]))

    def test_the_kernel_checks_a_declaration_where_lean_checks_it(self):
        # The checker elaborates a candidate with the kernel off, then checks each declaration of the final
        # environment. A declaration that `lean` checks and the candidate then discards was never checked (B338): an
        # `example`'s (E1, E2), the lemma `decide +kernel` makes, which with the kernel off is never rejected (E3, and
        # K1, where a tactic's state is restored), one that a metaprogram adds under `withoutModifyingEnv` (including
        # one that `#guard_msgs` reads back). Where the candidate recovers from such a lemma's failure, the lemma was
        # kept unchecked and the checker rejected what `lean` accepts (K2-K4). `lean` checks a declaration at once
        # where `Elab.async` is off (`decide +kernel`, `#eval`) and otherwise in a task, whose failure fails the
        # command whatever the metaprogram catches ("caught"), unless a tactic's state restore drops the task
        # ("backtracked").
        s64 = "∀ x : Nat, " + " + ".join(["x"] * 64) + " ≥ x"
        bad = ("Lean.addDecl (.thmDecl { name := `bad, levelParams := [], type := Lean.mkConst ``False, "
               "value := Lean.mkConst ``True.intro })")
        t = "\ntheorem t : True := trivial"
        mismatch = ("(kernel) declaration type mismatch, 'bad' has type\n  True\n"
                    "but it is expected to have type\n  False")
        cases = {
            "E1": f"set_option maxRecDepth 13 in\nexample : {s64} := by omega{t}",
            "E2": f"set_option maxHeartbeats 200 in\nexample : (List.replicate 3000 1).sum = 3000 := by decide +kernel{t}",
            "E3": f"example : 2 + 2 = 5 := by decide +kernel{t}",
            "K1": "theorem t : True := by\n  fail_if_success (fail_if_success (have : 2 + 2 = 5 := by decide +kernel))"
                  "\n  trivial",
            "K2": "theorem t : True := by\n  try (have : 2 + 2 = 5 := by decide +kernel)\n  trivial",
            "K3": "theorem t : True := by\n  first\n  | have h : 2 + 2 = 5 := by decide +kernel\n"
                  "    exact absurd h (by decide)\n  | trivial",
            "K4": "theorem t : True := by\n  fail_if_success (have : 2 + 2 = 5 := by decide +kernel)\n  trivial",
            "run_cmd": f"run_cmd Lean.Elab.Command.liftCoreM <| Lean.withoutModifyingEnv do\n  {bad}{t}",
            "run_tac": f"theorem t : True := by\n  run_tac Lean.withoutModifyingEnv do\n    {bad}\n  trivial",
            "#eval": f"#eval show Lean.CoreM Unit from Lean.withoutModifyingEnv do\n  {bad}{t}",
            "#eval, a kernel limit": "set_option maxHeartbeats 100 in\n#eval (fun (_ : (List.replicate 3000 1).sum = 3000) "
                                     f"=> (1 : Nat)) (by decide +kernel){t}",
            "caught": f"run_cmd Lean.Elab.Command.liftCoreM do\n  try\n    Lean.withoutModifyingEnv do\n      {bad}\n"
                      f"  catch _ => pure (){t}",
            "backtracked": f"theorem t : True := by\n  first\n  | run_tac Lean.withoutModifyingEnv do\n      {bad}\n"
                           "    exact (by assumption : True)\n  | trivial",
            "#guard_msgs, the error": f"/--\nerror: {mismatch}\n-/\n#guard_msgs in\n"
                                      f"run_cmd Lean.Elab.Command.liftCoreM <| Lean.withoutModifyingEnv do\n  {bad}{t}",
            "#guard_msgs, no error": "#guard_msgs in\n"
                                     f"run_cmd Lean.Elab.Command.liftCoreM <| Lean.withoutModifyingEnv do\n  {bad}{t}",
        }
        accepted = {"K2", "K3", "K4", "backtracked", "#guard_msgs, the error"}
        with tempfile.TemporaryDirectory(prefix="leaner-kernel-where-") as directory:
            path = os.path.join(directory, "Kernel.lean")
            for name, text in cases.items():
                Path(path).write_text("import Lean\n\n" + text + "\n")
                run = subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", path],
                                     capture_output=True, text=True, timeout=120, env=ENV)
                self.assertEqual(run.returncode == 0, name in accepted, (name, run.stdout))
        for name, text in cases.items():
            with self.subTest(case=name):
                self.check(request(text), name in accepted)
        rows = "".join(json.dumps({**request(text), "id": name}) + "\n" for name, text in cases.items())
        strict = {"E3", "K1", "K2", "K3", "K4"}  # the cases the strict policy admits
        for mode in (["--mode", "pool", "--stream", "--jobs", "1"], ["regular"],
                     ["--mode", "pool", "--stream", "--jobs", "1", "--strict"]):
            run = subprocess.run([LEAN, "-j2", "--turbo", *mode, "--imports", "Lean"], input=rows,
                                 capture_output=True, text=True, timeout=600, env=ENV)
            got = {verdict["id"]: verdict["ok"] for verdict in map(json.loads, run.stdout.splitlines())}
            want = {name: name in accepted for name in cases}
            if "--strict" in mode:
                got = {name: ok for name, ok in got.items() if name in strict}
                want = {name: ok for name, ok in want.items() if name in strict}
            self.assertEqual(got, want, (mode, run.stdout, run.stderr[-600:]))

    def test_trusted_header(self):
        self.check(request("theorem t : base = 4 := rfl", "base = 4",
                           header="import Lean\ndef base : Nat := 4"), True)
        self.check(request("theorem t : base = 4 := rfl", "base = 4"), False)
        self.check(request(header="import MissingModule"), False)
        self.check(request(header="axiom bad : False"), True)
        self.check(request(header="def broken :="), False)

    def test_statement_syntax_and_empty_header(self):
        self.check(request(header=""), True)
        self.check(request(header=" \n-- empty header\n"), True)
        self.check(request(statement="True -- statement comment"), True)
        self.check(request(statement="Goal", header='local notation "Goal" => True'), True)
        self.check(request(statement="True\naxiom injected : False"), False)
        self.check(request(statement="True\ntheorem injected : True := by trivial"), False)
        self.check(request(statement="(by exact True : Prop)"), True)
        self.check(request(statement="(by exact False : Prop)"), False)
        self.check(request("theorem t (h : p) : p := h", "p → p",
                           header="variable (p : Prop)"), True)
        self.check(request("theorem t : (default : α) = default := rfl",
                           "(default : α) = default",
                           header="universe u\nvariable {α : Type u} [Inhabited α]"), True)
        self.check(request("theorem t {α : Type u} {β : Type v} (a : α) (b : β) : (a,b) = (a,b) := rfl",
                           "∀ {A : Type u} {B : Type v} (a : A) (b : B), (a,b) = (a,b)",
                           header="universe u v"), True)
        self.check(request(statement="unknownStatement"), False)
        self.check(request(statement="(True : Nat)"), False)
        self.check(request(statement="_"), False)

    def test_statement_takes_the_section_variables_a_theorem_takes(self):
        unused = "variable {α : Type} [Inhabited α]"
        # Lean gives a theorem the instance although its statement does not use it, and the
        # variables an `include` names.
        self.check(request("theorem t (a : α) : a = a := rfl", "∀ a : α, a = a", header=unused), True)
        self.check(request("omit [Inhabited α] in\ntheorem t (a : α) : a = a := rfl", "∀ a : α, a = a",
                           header=unused), True)
        self.check(request("theorem t : True := trivial", "True", header="variable (n : Nat)\ninclude n"), True)
        self.check(request("theorem t : n + 0 = 0 := by simp [h]", "n + 0 = 0",
                           header="variable {n : Nat} (h : n = 0)\ninclude h"), True)
        self.check(request("theorem t (a : α) : a = a ∨ True := .inl rfl", "∀ a : α, a = a", header=unused), False)
        # Lean names the open universes of the statement before those of the variables.
        self.check(request("theorem t (β : Sort _) (a : α) (b : β) : True := trivial",
                           "∀ (β : Sort _) (a : α) (b : β), True", header="variable (α : Sort _)"), True)

    def test_statement_keeps_what_its_elaboration_declares(self):
        # A pattern-matching function makes Lean declare a matcher, which the statement's type names.
        pairs = "∀ p : Nat × Nat, (fun (a, b) => a + b = b + a) p"
        self.check(request(f"theorem t : {pairs} := fun (a, b) => Nat.add_comm a b", pairs), True)
        self.check(request("theorem t (p : Nat × Nat) : p.1 + p.2 = p.2 + p.1 := Nat.add_comm p.1 p.2", pairs), True)
        self.check(request("theorem t (p : Nat × Nat) : (fun (a, b) => a = a) p := rfl",
                           "∀ p : Nat × Nat, (fun (a, b) => a = b) p"), False)
        # The matcher is the statement's: a candidate cannot declare it.
        self.check(request(f"def _turbo_expected.match_1 : Nat := 0\ntheorem t : {pairs} := fun (a, b) => Nat.add_comm a b",
                           pairs), False)
        # An auto-param binder declares its tactic under the name the candidate's own would get.
        self.check(request("theorem t (n : Nat) (h : n = n := by rfl) : n + 0 = n := rfl",
                           "∀ (n : Nat) (h : n = n := by rfl), n + 0 = n"), True)
        # Lean orders the universes a statement introduces as its list of level names has them.
        sorts = " ".join(f"(a{i} : Sort _)" for i in range(1, 12))
        self.check(request(f"theorem t {sorts} : True := trivial", f"∀ {sorts}, True"), True)

    def test_candidate_may_state_its_universes_another_way(self):
        one = "∀ {α β : Type u} (a : α) (b : β), (a, b).1 = a"
        two = "∀ (α : Type _) (β : Type _) (a : α) (b : β), (a, b).1 = a"
        # More general than the statement: a universe for each type, where the statement has one.
        self.check(request("theorem t.{v, w} {α : Type v} {β : Type w} (a : α) (b : β) : (a, b).1 = a := rfl",
                           one, header="universe u"), True)
        # The statement's universes, named in the other order.
        self.check(request("theorem t.{v, w} (α : Type w) (β : Type v) (a : α) (b : β) : (a, b).1 = a := rfl", two), True)
        # Less general than the statement, and another statement.
        self.check(request("theorem t.{v} (α : Type v) (β : Type v) (a : α) (b : β) : (a, b).1 = a := rfl", two), False)
        self.check(request("theorem t.{v, w} {α : Type v} {β : Type w} (a : α) (b : β) : (a, b).2 = b := rfl",
                           one, header="universe u"), False)

    def test_an_elaboration_that_gives_up_reports_its_errors(self):
        # Lean logs the error and gives up with an exception that says nothing: `internal exception #3`.
        for statement, reason in (("x = x", "`x`"), ("∀ n, n = n", "type"), ("_ = 1", "placeholder")):
            result = self.server.send(request(statement=statement))
            self.assertEqual((result["ok"], "internal exception" in result["errors"][0]), (False, False), result)
            self.assertIn(reason, result["errors"][0], statement)
        prepared = self.server.send(dict(id="p", op="prepare", target="t", statement="∀ n : Nat, n + 0 = n"))
        for proof in ("_", "fun n => _", "?x"):
            result = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"], proof=proof))
            self.assertEqual((result["ok"], "internal exception" in result["errors"][0]), (False, False), result)
        self.assertTrue(self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"], proof="fun _ => rfl"))["ok"])

    def test_a_proof_checked_alone_has_info_trees_where_it_names_what_reads_them(self):
        # `check-proof` elaborated every proof without info trees, whatever it named, where a candidate that names what
        # reads them has them as in `lean`: a proof that needs them was refused, and one that needs them off accepted,
        # which `lean` refuses (B930). Each reads whether it has them, as `lean` gives them to every proof.
        prepared = self.server.send(dict(id="p", op="prepare", target="proof", statement="True"))
        read = "by\n  run_tac do\n    {} (← Lean.Elab.getInfoState).enabled then throwError \"{}\"\n  trivial"
        needs = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"],
                                      proof=read.format("if !", "no info trees")))
        self.assertTrue(needs["ok"], needs)
        refuses = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"],
                                        proof=read.format("if", "info trees")))
        self.assertFalse(refuses["ok"], refuses)
        self.assertIn("info trees", refuses["errors"][0], refuses)

    def test_a_proof_checked_alone_has_info_trees_where_its_header_names_what_reads_them(self):
        # `lean` elaborates a theorem's proof in a task that starts with info trees, whatever the header's commands did;
        # `check-proof` gave the proof those of the header's end: after code of the header that turned them off, its
        # macro that runs `try?` found no suggestion, and a proof that only it closes was refused, one that
        # `fail_if_success` expects to fail accepted (B937).
        header = ('open Lean Elab Tactic in\nelab "suggest_rfl" : tactic => do\n'
                  '  Lean.Meta.Tactic.TryThis.addSuggestion (← getRef) (← `(tactic| rfl))\n\n'
                  'register_try?_tactic suggest_rfl\n\nset_option debug.tactic.try.onlyUserSuggestions true\n'
                  'macro "auto" : tactic => `(tactic| try?)\n\n'
                  'open Lean Elab Command in\nrun_cmd modifyInfoState fun s => { s with enabled := false }\n')
        prepared = self.server.send(dict(id="p", op="prepare", target="proof", statement="2 + 2 = 4", header=header))
        self.assertEqual(prepared["status"], "prepared", prepared)
        closes = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"], proof="by\n  auto"))
        self.assertTrue(closes["ok"], closes)
        guarded = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"],
                                        proof="by\n  fail_if_success auto\n  rfl"))
        self.assertFalse(guarded["ok"], guarded)
        self.assertIn("fail_if_success", guarded["errors"][0], guarded)

    def test_a_tactic_of_a_proof_checked_alone_drops_the_goals_it_solved(self):
        # As `SpeedFeatures.test_a_tactic_drops_the_goals_it_solved_as_in_lean`, for `check-proof` (B939).
        header = ('open Lean Elab Tactic in\nelab "expect_unpruned " t:tactic : tactic => do\n  evalTactic t\n'
                  '  if (← getGoals).isEmpty then throwError "the solved goal was pruned"\n\n'
                  'open Lean Elab Tactic in\nelab "close_all " t:tactic : tactic => do\n  evalTactic t\n'
                  '  unless (← getGoals).isEmpty do throwError "close_all: {(← getGoals).length} goal(s) left"\n')
        prepared = self.server.send(dict(id="p", op="prepare", target="proof", statement="∃ n : Nat, n = 2",
                                         header=header))
        self.assertEqual(prepared["status"], "prepared", prepared)
        proof = "by\n  apply Exists.intro\n  {} (exact rfl)"
        left = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"],
                                     proof=proof.format("expect_unpruned")))
        self.assertFalse(left["ok"], left)
        self.assertIn("the solved goal was pruned", left["errors"][0], left)
        closed = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"],
                                       proof=proof.format("close_all")))
        self.assertTrue(closed["ok"], closed)

    def test_a_proof_checked_alone_keeps_the_goals_it_solved_where_code_turned_info_trees_off(self):
        # As `SpeedFeatures.test_a_tactic_keeps_the_goals_it_solved_where_code_turned_info_trees_off_as_in_lean`, for
        # `check-proof`, which did not set `Lean.Turbo.infoTreesLeftOut` for a proof that names what reads info trees
        # (B944).
        header = ('open Lean Elab Tactic in\nelab "expect_unpruned " t:tactic : tactic => do\n  evalTactic t\n'
                  '  if (← getGoals).isEmpty then throwError "the solved goal was pruned"\n')
        prepared = self.server.send(dict(id="p", op="prepare", target="proof", statement="∃ n : Nat, n = 2",
                                         header=header))
        self.assertEqual(prepared["status"], "prepared", prepared)
        proof = ("by\n  run_tac Lean.Elab.modifyInfoState fun s => { s with enabled := false }\n"
                 "  apply Exists.intro\n  expect_unpruned (exact rfl)")
        checked = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"], proof=proof))
        self.assertTrue(checked["ok"], checked)

    def test_a_proof_checked_alone_has_the_info_trees_of_the_command_where_its_header_sets_elab_async_off(self):
        # `lean` elaborates a theorem's proof in a task that starts with info trees only where `Elab.async` is on; where a
        # header sets it off, it elaborates the proof in the command, after the header, whose code may have turned them
        # off. `check-proof` gave a proof info trees wherever it or its header named what reads them: its header's macro
        # that runs `try?` found the suggestion that `lean`'s does not find, and a proof that `lean` refuses was
        # accepted, one that it accepts refused (B954). Stock v4.35.0 refuses `auto` and accepts the guarded proof.
        header = ('open Lean Elab Tactic in\nelab "suggest_rfl" : tactic => do\n'
                  '  Lean.Meta.Tactic.TryThis.addSuggestion (← getRef) (← `(tactic| rfl))\n\n'
                  'register_try?_tactic suggest_rfl\n\nset_option debug.tactic.try.onlyUserSuggestions true\n'
                  'macro "auto" : tactic => `(tactic| try?)\n\n'
                  'open Lean Elab Command in\nrun_cmd modifyInfoState fun s => { s with enabled := false }\n\n'
                  'set_option Elab.async false\n')
        prepared = self.server.send(dict(id="p", op="prepare", target="proof", statement="2 + 2 = 4", header=header))
        self.assertEqual(prepared["status"], "prepared", prepared)
        refused = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"], proof="by\n  auto"))
        self.assertFalse(refused["ok"], refused)
        self.assertIn("try?", refused["errors"][0], refused)
        guarded = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"],
                                        proof="by\n  fail_if_success auto\n  rfl"))
        self.assertTrue(guarded["ok"], guarded)

    def test_a_prepared_statement_s_tactics_drop_the_goals_they_solved_as_in_lean(self):
        # `prepare` elaborated the statement with the info trees left out and without `infoTreesLeftOut`, where its
        # tactics kept the goals they solved, which `lean`'s drop: `(by goals_after_push : Nat) = 2` was `2 = 2`, which
        # `rfl` proves, where `lean` reads `1 = 2` (B961). Stock v4.35.0 refuses
        # `theorem proof : (by goals_after_push : Nat) = 2 := rfl` after this header, and accepts the same with `= 1`,
        # which shows that the fix does not over-correct (B969).
        header = ('open Lean Elab Tactic Meta in\nelab "push_solved" : tactic => do\n'
                  '  let m ← mkFreshExprMVar (some (mkConst ``Nat))\n  m.mvarId!.assign (mkNatLit 0)\n'
                  '  setGoals ((← getGoals) ++ [m.mvarId!])\n\n'
                  '-- The number of goals that a tactic leaves after `push_solved`: 1 where the solved goal is dropped, '
                  '2 where it is kept.\n'
                  'open Lean Elab Tactic in\nelab "goals_after_push" : tactic => do\n  let g ← getMainGoal\n'
                  '  evalTactic (← `(tactic| push_solved))\n  g.assign (mkNatLit (← getGoals).length)\n\n')
        prepared = self.server.send(dict(id="p", op="prepare", target="proof", header=header,
                                         statement="(by goals_after_push : Nat) = 2"))
        self.assertEqual(prepared["status"], "prepared", prepared)
        result = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"], proof="rfl"))
        self.assertFalse(result["ok"], result)
        prepared = self.server.send(dict(id="p1", op="prepare", target="proof", header=header,
                                         statement="(by goals_after_push : Nat) = 1"))
        self.assertEqual(prepared["status"], "prepared", prepared)
        result = self.server.send(dict(id="c1", op="check-proof", handle=prepared["handle"], proof="rfl"))
        self.assertTrue(result["ok"], result)

    def test_a_proof_may_use_the_instance_variables_a_theorem_takes(self):
        # Lean gives a theorem the instance variables that depend only on variables it takes, also when its
        # statement does not mention them: the proof of `check-proof` may need one, as a candidate's may.
        header = "variable {α : Type} [Inhabited α]"
        prepared = self.server.send(dict(id="p", op="prepare", target="t", header=header,
                                         statement="∀ xs : List α, xs.length = xs.length"))
        self.assertEqual(prepared["status"], "prepared", prepared)
        for proof, ok in (("fun {α} [Inhabited α] xs => (fun (_ : α) => rfl) default", True), ("fun xs => rfl", True),
                          ("by\n  intro α inst xs\n  have x : α := default\n  rfl", True),
                          ("fun {α} [Inhabited α] xs => (fun (_ : α) => rfl) (0 : Nat)", False)):
            result = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"], proof=proof))
            self.assertEqual(result["ok"], ok, (proof, result))

    def test_a_wrong_proof_that_uses_an_instance_variable_reports_what_is_wrong(self):
        # Against the statement closed over `α` alone this proof fails for want of `Inhabited α`, which says
        # nothing about it. The closure of a theorem has the instance, and its errors are what is wrong.
        header = "variable {α : Type} [Inhabited α]"
        prepared = self.server.send(dict(id="p", op="prepare", target="t", header=header,
                                         statement="∀ xs : List α, xs.length = xs.length"))
        proof = "by\n  intro α\n  intros\n  have x : α := default"
        result = self.server.send(dict(id="c", op="check-proof", handle=prepared["handle"], proof=proof))
        self.assertFalse(result["ok"], result)
        self.assertTrue(result["errors"][0].startswith("unsolved goals"), result)
        self.assertFalse([e for e in result["errors"] if "failed to synthesize" in e], result)

    def test_malformed_requests_recover(self):
        for value in ["{", "null", "[]", "{}", '{"id":"x","cmd":42}',
                      json.dumps(dict(request(), typo=True))]:
            self.assertFalse(self.server.send(value)["ok"])
        # Lean's JSON parser multiplies a number's exponent out, and ended the process with an internal panic at 2^32.
        for number in ("1e5000000000", "1" + "0" * 20000):
            got = self.server.send(json.dumps(request())[:-1] + f', "metadata": {number}}}')
            self.assertEqual((got["ok"], got["status"]), (False, "invalid-request"), got)
            self.assertIn("too large to read", got["errors"][0], got)
        value = request()
        del value["statement"]
        self.check(value, False)
        self.check(request(), True)

    def test_import_in_a_candidate_is_the_error_lean_gives(self):
        server = Resident()
        self.addCleanup(server.close)
        proof = "theorem t : True := by trivial"
        # A model's habit: the checker used to stop reading there and report a missing target.
        got = server.send(request("import Lean\n" + proof))
        self.assertEqual((got["ok"], got["errors"]), (False, ["invalid 'import' command, it must be used in the beginning of the file"]))
        # After a proof it is an error too, where the text used to end silently; `#exit` does end it.
        self.assertFalse(server.send(request(proof + "\nimport Lean"))["ok"])
        self.assertTrue(server.send(request(proof + "\n#exit\ntheorem later : False := trivial"))["ok"])

    def test_diagnostics_stay_off_protocol(self):
        self.check(request('#eval IO.println "noise"\ntheorem t : True := by trivial'), True)
        self.check(request(), True)

    def test_disabled_options_and_universes(self):
        self.check(request("set_option Elab.async false\ntheorem t : True := by trivial"), True)
        self.check(request("theorem t {α : Type u} (x : α) : x = x := rfl",
                           "∀ {α : Type u} (x : α), x = x", header="universe u"), True)

    def test_a_single_threaded_worker_ends_at_its_first_libuv_call(self):
        # The worker is single-threaded, and libuv's event loop resolves its promises on a thread of its own, which
        # ran the timer's code beside the worker's, with reference counts that are not atomic there. Now the worker
        # ends at its first libuv call, and the supervisor answers 'worker-exited' and starts another. Started
        # multi-threaded (`--mt-worker`), the worker runs it as `lean` does.
        timer = ("#eval show IO Unit from do\n  let timer ← Std.Internal.UV.Timer.mk 10 false\n"
                 "  discard <| IO.wait (← timer.next).result?\n\ntheorem t : True := by trivial")
        server = Resident("--imports", "Std.Internal.UV.Timer")
        self.addCleanup(server.close)
        result = server.send(request(timer))
        self.assertEqual((result["ok"], result["status"]), (False, "worker-exited"), result)
        recovered = server.send(request())
        self.assertTrue(recovered["ok"], recovered)
        self.assertNotEqual(result["worker_pid"], recovered["worker_pid"])
        multi = Resident("--imports", "Std.Internal.UV.Timer", "--mt-worker")
        self.addCleanup(multi.close)
        result = multi.send(request(timer))
        self.assertTrue(result["ok"], result)

    def test_a_signal_watcher_leaves_the_worker_cancelable(self):
        # A multi-threaded worker's candidate can watch a signal with libuv, which takes the signal over while it
        # watches and leaves it at the default once it stops: the SIGUSR1 by which the supervisor stops an overlong
        # check then ended the worker, and the supervisor replaced it. The worker takes its signals back between
        # requests.
        watch = ("#eval show IO Unit from do\n  let signal ← Std.Internal.UV.Signal.mk 10 false\n"
                 "  discard signal.next\n  signal.stop\n\ntheorem t : True := by trivial")
        busy = ("theorem t : True := by\n  run_tac do\n    let mut i := 0\n"
                "    while i < 200000000 do\n      Lean.Core.checkSystem \"busy\"\n      i := i + 1\n  trivial")
        server = Resident("--imports", "Lean,Std.Internal.UV.Signal", "--timeout-ms", "500", "--mt-worker")
        self.addCleanup(server.close)
        watched = server.send(request(watch))
        self.assertTrue(watched["ok"], watched)
        result = server.send(request(busy))
        self.assertEqual((result["ok"], result["status"]), (False, "canceled"), result)
        self.assertEqual(result["worker_pid"], watched["worker_pid"], "the worker was replaced")

    def test_crash_recovers(self):
        result = self.check(request(
            "run_cmd do Lean.Elab.Command.liftIO (IO.Process.exit (α := Unit) 42)\ntheorem t : True := by trivial"
        ), False)
        self.assertEqual(result["status"], "worker-exited", result)
        recovered = self.check(request(), True)
        self.assertNotEqual(result["worker_pid"], recovered["worker_pid"])

    def test_a_worker_that_exits_between_requests_is_replaced(self):
        # A worker that exited between requests, killed by the system's memory killer for instance, ended the resident
        # checker: the supervisor wrote the next request to a pipe that nobody read, and the error, SIGPIPE being
        # ignored, ended the process with status 2. The supervisor now starts another worker, which checks the
        # request; one that exits as the request is sent is answered `worker-exited`, as during a check, and replaced.
        first = self.check(request(), True)
        os.kill(first["worker_pid"], signal.SIGKILL)
        time.sleep(0.5)
        replaced = self.check(request(), True)
        self.assertNotEqual(first["worker_pid"], replaced["worker_pid"])
        for _ in range(3):
            os.kill(replaced["worker_pid"], signal.SIGKILL)
            raced = self.server.send(request())
            self.assertTrue(raced["ok"] or raced["status"] == "worker-exited", raced)
            replaced = self.check(request(), True)

    def test_a_worker_that_does_not_start_in_place_of_one_that_ended_leaves_the_checker_going(self):
        # A worker started in place of one that ended during a check or between requests, and that did not start, as
        # when it exits while it loads its imports, ended the resident checker with status 2, and the request in hand
        # got no answer (B899). Now that request is answered `worker-exited`, and the next request starts another.
        # Here the module the workers import goes away once the first worker has loaded it, and comes back.
        holder = tempfile.TemporaryDirectory()
        self.addCleanup(holder.cleanup)
        directory = Path(holder.name)
        env = dict(ENV, LEAN_PATH=str(directory))
        (directory / "Gone.lean").write_text("def gone : Nat := 1\n")
        built = subprocess.run([LEAN, "-o", "Gone.olean", "Gone.lean"], cwd=directory, text=True, capture_output=True,
                               env=env, timeout=120)
        self.assertEqual(built.returncode, 0, built.stderr)
        server = Resident("--imports", "Gone", env=env)
        self.addCleanup(server.close)
        uses = request("theorem t : gone = 1 := rfl", "gone = 1")
        current = server.send(uses)
        self.assertTrue(current["ok"], current)
        olean, away = directory / "Gone.olean", directory / "Gone.olean.away"
        for ending in ("a crash", "a kill between requests"):
            olean.rename(away)
            if ending == "a crash":
                crashed = server.send(request("#eval (IO.Process.exit 1 : IO Unit)\n\ntheorem t : True := trivial"))
                self.assertEqual(crashed["status"], "worker-exited", crashed)
            else:
                os.kill(current["worker_pid"], signal.SIGKILL)
                time.sleep(0.5)
            unanswered = server.send(uses)
            if ending == "a kill between requests" and "worker startup failed" not in " ".join(unanswered["errors"]):
                # The request was sent to the killed worker before the checker saw it go, a matter of scheduling:
                # answered `worker-exited`, and the worker started in its place did not start, which the next request
                # meets.
                self.assertEqual((unanswered["ok"], unanswered["status"]), (False, "worker-exited"), unanswered)
                self.assertIs(unanswered.get("checked"), False, unanswered)
                self.assertNotIn("worker_pid", unanswered)
                unanswered = server.send(uses)
            self.assertEqual((unanswered["ok"], unanswered["status"]), (False, "worker-exited"), (ending, unanswered))
            self.assertIn("worker startup failed", " ".join(unanswered["errors"]), unanswered)
            # No worker checked it: it says so, as a pool's answer for a request no worker took does.
            self.assertIs(unanswered.get("checked"), False, unanswered)
            self.assertNotIn("worker_pid", unanswered)
            away.rename(olean)
            current = server.send(uses)
            self.assertTrue(current["ok"], (ending, current))

    def test_a_request_written_to_a_worker_that_had_ended_says_no_worker_checked_it(self):
        # A request whose write failed, its worker having ended after the checker last looked, was answered
        # `worker-exited` with the ended worker's `worker_pid` and no `checked`, as if that worker had taken it (B899).
        # Here the worker is stopped, so that the checker finds it running and its write of a request longer than a
        # pipe holds waits, and is then killed: the write fails every time. The request after it gets another worker.
        server = Resident()
        self.addCleanup(server.close)
        first = server.send(request())
        self.assertTrue(first["ok"], first)
        pid = first["worker_pid"]
        def kill():
            try:
                os.kill(pid, signal.SIGKILL)
            except ProcessLookupError:
                pass
        self.addCleanup(kill)
        os.kill(pid, signal.SIGSTOP)
        server.proc.stdin.write(json.dumps(request("theorem t : True := by trivial\n-- " + "x" * (1 << 20))) + "\n")
        server.proc.stdin.flush()
        time.sleep(0.5)
        kill()
        unanswered = server.read()
        self.assertEqual((unanswered["ok"], unanswered["status"]), (False, "worker-exited"), unanswered)
        self.assertNotIn("worker startup failed", " ".join(unanswered["errors"]), unanswered)
        self.assertIs(unanswered.get("checked"), False, unanswered)
        self.assertNotIn("worker_pid", unanswered)
        again = server.send(request())
        self.assertTrue(again["ok"], again)
        self.assertNotEqual(again["worker_pid"], pid)


class LimitsAndPolicyTests(unittest.TestCase):
    def test_final_line_without_newline(self):
        run = subprocess.run([LEAN, "-j1", "--turbo"], input=json.dumps(request()),
                             text=True, capture_output=True, timeout=30, env=ENV)
        self.assertEqual(run.returncode, 0, run.stderr)
        self.assertTrue(json.loads(run.stdout.splitlines()[1])["ok"])

    def test_timeout_recovers(self):
        server = Resident("--timeout-ms", "500")
        self.addCleanup(server.close)
        result = server.send(request(
            "run_cmd do Lean.Elab.Command.liftIO (IO.sleep 5000)\ntheorem t : True := by trivial"
        ))
        self.assertFalse(result["ok"], result)
        self.assertEqual(result["status"], "timeout", result)
        # Undecided, as a check that its own deadline stopped: the field said `false`, as if the proof were refused, and
        # the time said 0 (found by an audit of the docs).
        self.assertIs(result["timeout"], True, result)
        self.assertGreaterEqual(result["ms"], 500, result)
        recovered = server.send(request())
        self.assertTrue(recovered["ok"], recovered)
        self.assertNotEqual(result["worker_pid"], recovered["worker_pid"])

    def test_timeout_cancels_the_check_and_keeps_the_worker(self):
        busy = ("theorem t : True := by\n  run_tac do\n    let mut i := 0\n"
                "    while i < 200000000 do\n      Lean.Core.checkSystem \"busy\"\n      i := i + 1\n  trivial")
        server = Resident("--timeout-ms", "500")
        self.addCleanup(server.close)
        result = server.send(request(busy))
        self.assertFalse(result["ok"], result)
        self.assertEqual(result["status"], "canceled", result)
        self.assertTrue(result["canceled"], result)
        recovered = server.send(request())
        self.assertTrue(recovered["ok"], recovered)
        self.assertEqual(result["worker_pid"], recovered["worker_pid"], "the worker was replaced")
        # A request's own deadline stops it from inside, before the supervisor's timeout.
        result = server.send(request(busy, deadline_ms=200))
        self.assertEqual((result["ok"], result["status"], result["timeout"]), (False, "timeout", True), result)
        self.assertEqual(result["worker_pid"], recovered["worker_pid"])
        # The time limit tactic fails on its own and lets `first` move on.
        limited = busy.replace("  run_tac do", "  first\n  | turbo_time_limit 200\n    run_tac do") \
            .replace("\n  trivial", "\n  | trivial")
        result = server.send(request(limited))
        self.assertTrue(result["ok"], result)

    def test_a_search_has_its_index_built_outside_its_deadline(self):
        # The first `exact?` of a process builds the library's index, which takes longer than this deadline.
        # The deadline cut the build short and it was dropped, so every search under a deadline was stopped by
        # it; a prepared statement's checks built no index beforehand at all.
        statement = "∀ (n : Nat), 0 < n.succ"
        search = "theorem t (n : Nat) : 0 < n.succ := by exact?"
        server = Resident()
        self.addCleanup(server.close)
        for i in range(2):
            got = server.send(request(search + f" -- {i}", statement, deadline_ms=150))
            self.assertEqual((got["ok"], got["timeout"]), (True, False), got)
        other = Resident()
        self.addCleanup(other.close)
        handle = other.send(dict(id="p", op="prepare", target="t", statement=statement))["handle"]
        for i in range(2):
            got = other.send(dict(id="c", op="check-prepared", handle=handle, cmd=search + f" -- {i}", deadline_ms=150))
            self.assertEqual((got["ok"], got["timeout"]), (True, False), got)
        third = Resident()
        self.addCleanup(third.close)
        handle = third.send(dict(id="p", op="prepare", target="t", statement=statement))["handle"]
        proved = third.send(dict(id="q", op="check-proof", handle=handle, proof="by intro n; exact?", deadline_ms=150))
        self.assertEqual((proved["ok"], proved["timeout"]), (True, False), proved)

    def test_a_deadline_that_is_no_number_is_refused(self):
        server = Resident()
        self.addCleanup(server.close)
        for bad in ("100", -1, 1.5, [100], True):
            got = server.send(dict(request(), deadline_ms=bad))
            self.assertEqual((got["ok"], got["status"]), (False, "invalid-request"), (bad, got))
            self.assertIn("deadline_ms", got["errors"][0])
        for fine in (5000, 5000.0, None):
            self.assertTrue(server.send(dict(request(), deadline_ms=fine))["ok"], fine)

    def test_prepared_verdicts_are_cached(self):
        server = Resident()
        self.addCleanup(server.close)
        prepared = server.send(dict(id="g", op="prepare", target="answer", statement="base = 4",
                                    header="def base : Nat := 4"))
        self.assertEqual(prepared["status"], "prepared", prepared)
        handle = prepared["handle"]
        first = server.send(dict(id="t1", op="check-prepared", handle=handle,
                                 cmd="theorem answer : base = 4 := by decide"))
        self.assertTrue(first["ok"], first)
        self.assertNotIn("cached", first)
        again = server.send(dict(id="t2", op="check-prepared", handle=handle,
                                 cmd="theorem answer : base = 4 := by decide"))
        self.assertEqual((again["id"], again["ok"], again.get("cached")), ("t2", True, True), again)
        self.assertEqual(again["decls"], first["decls"])
        other = server.send(dict(id="t3", op="check-prepared", handle=handle,
                                 cmd="theorem answer : base = 4 := rfl"))
        self.assertTrue(other["ok"] and "cached" not in other, other)
        server.send(dict(id="d", op="drop", handle=handle))
        gone = server.send(dict(id="t4", op="check-prepared", handle=handle,
                                cmd="theorem answer : base = 4 := by decide"))
        self.assertEqual(gone["status"], "invalid-handle", gone)

    def test_strict_is_opt_in(self):
        server = Resident("--strict")
        self.addCleanup(server.close)
        for cmd in ["#eval IO.println 1\ntheorem t : True := by trivial",
                    "theorem t : True := by exact?", "theorem t : True := by sorry",
                    "set_option maxHeartbeats 0\ntheorem t : True := by trivial"]:
            result = server.send(request(cmd))
            self.assertFalse(result["ok"], result)
            self.assertIn("policy", result, result)
        self.assertTrue(server.send(request())["ok"])
        self.assertTrue(server.send(request(header="set_option maxRecDepth 1000"))["ok"])

    def test_strict_refuses_other_spellings_of_search_and_native_evaluation(self):
        """Spellings that reach library search or native evaluation without a keyword the strict policy names are
        refused before anything runs; their harmless neighbours still pass."""
        server = Resident("--strict")
        self.addCleanup(server.close)
        four = "theorem t : (2 : Nat) + 2 = 4 := by decide (config := {})"
        alias = ("namespace N\ndef c : Lean.Parser.Tactic.DecideConfig := {{ native := true }}\nend N\n"
                 "open N renaming c → d\n" + four.format("d"))
        refused = [("theorem t : True := exact?%", "True", "search"),
                   ("theorem t : True := by grind +suggestions", "True", "search"),
                   # `∎` runs `try?`, in a tactic block and as a term (B935).
                   ("theorem t : True := by ∎", "True", "search"), ("theorem t : True := ∎", "True", "search"),
                   # Lean's `suggestions` lists the lemmas its library suggestion engine selects (B936).
                   ("theorem t : True := by\n  suggestions\n  trivial", "True", "search"),
                   # An option set by its field's number, or under its parent's path; `simpa?`'s `?` as a token of its
                   # own (B940).
                   ("theorem t : True := by grind (config := { 4 := true })", "True", "option-value"),
                   ("theorem t : (3 : Int) ≤ 5 := by lia (config := { toConfig.suggestions := true })",
                    "(3 : Int) ≤ 5", "search"),
                   ("theorem t : True := by grind +toConfig.suggestions", "True", "search"),
                   ("theorem t : 2 + 2 = 4 := by simpa ? using (rfl : 2 + 2 = 4)", "2 + 2 = 4", "search"),
                   (four.format("⟨false, true, true, false⟩"), "(2 : Nat) + 2 = 4", "option-value"),
                   (alias, "(2 : Nat) + 2 = 4", "option-value")]
        for cmd, statement, rule in refused:
            result = server.send(request(cmd, statement))
            self.assertFalse(result["ok"], result)
            self.assertEqual(result.get("policy"), rule, result)
        allowed = [("theorem t : True := by grind -suggestions", "True"),
                   ("theorem t : True := by grind (config := { suggestions := false })", "True"),
                   ("theorem t : 2 + 2 = 4 := by simpa using (rfl : 2 + 2 = 4)", "2 + 2 = 4"),
                   ("open Nat renaming succ_pos → sp in\ntheorem t : True := by\n  have := sp 0\n  trivial", "True"),
                   ("theorem t : True := by\n  have : ∃ n : Nat, n = 2 := ⟨2, rfl⟩\n  trivial", "True"),
                   (four.format("{}"), "(2 : Nat) + 2 = 4")]
        for cmd, statement in allowed:
            result = server.send(request(cmd, statement))
            self.assertTrue(result["ok"], result)

    def test_native_bundle_flag_falls_back_without_a_bundle(self):
        # A missing or invalid bundle directory leaves interpreted tactics in place, as in the pool.
        with tempfile.TemporaryDirectory() as empty:
            r = Resident("--native-tactics", empty)
            try:
                verdict = r.send(request())
                self.assertTrue(verdict["ok"], verdict)
            finally:
                r.close()

    def test_block_helpers_keep_their_files_in_a_directory_of_the_supervisor(self):
        with tempfile.TemporaryDirectory(prefix="turbo-tmp-") as tmp:
            proc = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", "--block-helpers", "2"],
                                    stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL,
                                    text=True, env=dict(ENV, TMPDIR=tmp))
            self.assertEqual(json.loads(proc.stdout.readline())["event"], "ready")
            # One directory, made for this user alone, where a fixed one in `/tmp` was shared by every user.
            self.assertEqual(len(os.listdir(tmp)), 1)
            proc.stdin.write(json.dumps(request()) + "\n")
            proc.stdin.flush()
            self.assertTrue(json.loads(proc.stdout.readline())["ok"])
            proc.stdin.close()
            self.assertEqual(proc.wait(timeout=30), 0)
            proc.stdout.close()
            self.assertEqual(os.listdir(tmp), [])

    def test_a_supervisor_ended_by_a_signal_leaves_no_directory(self):
        # The directory of the block helpers is removed when the supervisor's input ends, as above, and now also when
        # SIGTERM (from what runs the checker), SIGINT (a terminal) or SIGHUP ends it: each such end left it (B602).
        def default_signals():
            for sig in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP):
                signal.signal(sig, signal.SIG_DFL)

        for sig in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP):
            with self.subTest(signal=sig.name), tempfile.TemporaryDirectory(prefix="turbo-tmp-") as tmp:
                proc = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", "--block-helpers", "2"],
                                        stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL,
                                        text=True, env=dict(ENV, TMPDIR=tmp), preexec_fn=default_signals)
                try:
                    self.assertEqual(json.loads(proc.stdout.readline())["event"], "ready")
                    self.assertEqual(len(os.listdir(tmp)), 1)
                    proc.stdin.write(json.dumps(request()) + "\n")
                    proc.stdin.flush()
                    self.assertTrue(json.loads(proc.stdout.readline())["ok"])
                    proc.send_signal(sig)
                    self.assertEqual(proc.wait(timeout=30), -sig)
                finally:
                    if proc.poll() is None:
                        proc.kill()
                        proc.wait()
                    proc.stdin.close()
                    proc.stdout.close()
                self.assertEqual(os.listdir(tmp), [])

    def test_block_helpers_end_with_their_request(self):
        # Only a statement's check let its block helpers go. Those forked for a prepared candidate or proof went
        # on as the worker past the elaboration they had a part in: each checked the candidate again, without the
        # blocks it had left to the others, and answered on the worker's standard error.
        blocks = "".join(f"  have h{i} : True := by\n    run_tac (IO.sleep 40 : IO Unit)\n    trivial\n" for i in range(6))
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0",
                     LEANER_PB_TRACE="1")
        with tempfile.TemporaryFile(mode="w+t") as log:
            proc = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", "--block-helpers", "3"],
                                    stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=log, text=True,
                                    env=dict(ENV, **eager))
            try:
                def send(value):
                    proc.stdin.write(json.dumps(value) + "\n")
                    proc.stdin.flush()
                    return json.loads(proc.stdout.readline())
                self.assertEqual(json.loads(proc.stdout.readline())["event"], "ready")
                handle = send(dict(id="p", op="prepare", target="t", statement="True"))["handle"]
                for i in range(2):
                    got = send(dict(id=f"c{i}", op="check-prepared", handle=handle,
                                    cmd=f"theorem t : True := by\n{blocks}  trivial"))
                    self.assertTrue(got["ok"] and got["id"] == f"c{i}", got)
                    got = send(dict(id=f"q{i}", op="check-proof", handle=handle, proof=f"by\n{blocks}  trivial"))
                    self.assertTrue(got["ok"] and got["id"] == f"q{i}", got)
            finally:
                proc.stdin.close()
                self.assertEqual(proc.wait(timeout=30), 0)
                proc.stdout.close()
            log.seek(0)
            text = log.read()
        if "forked helper" not in text:
            self.skipTest("no core to spare for a helper")
        self.assertEqual([line for line in text.splitlines() if line.startswith("{")], [])

    def test_cli_errors_and_missing_import(self):
        for args in [("--timeout-ms", "no"), ("--policy", "rl"), ("--rl",), ("--blacklist",), ("--wat",),
                     ("--imports", "MissingModule"), ("--imports", ""),
                     ("--heartbeats", "0"), ("--timeout-ms", "0")]:
            run = subprocess.run([LEAN, "-j1", "--turbo", *args], input="", text=True,
                                 capture_output=True, timeout=30, env=ENV)
            self.assertNotEqual(run.returncode, 0, (args, run.stdout, run.stderr))


if __name__ == "__main__":
    unittest.main()
