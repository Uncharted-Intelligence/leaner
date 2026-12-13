#!/usr/bin/env python3
"""Exercise exact trusted-header reuse without weakening candidate validation."""
import json
from pathlib import Path
import tempfile
import unittest
import subprocess

from resident import ENV, LEAN, Resident, request


class HeaderCacheTests(unittest.TestCase):
    def server(self, capacity=8, *args):
        server = Resident("--header-cache", str(capacity), *args)
        self.addCleanup(server.close)
        return server

    def probe(self, path, suffix=""):
        return f'''open Lean Elab Command
run_cmd do
  let old ← IO.FS.readFile {json.dumps(str(path))}
  IO.FS.writeFile {json.dumps(str(path))} (old ++ "x")
def base : Nat := 7
{suffix}'''

    def check(self, server, header, n, ok=True, command=None):
        row = request(command or f"theorem t : base + {n} = {7+n} := by decide",
                      f"base + {n} = {7+n}", header=header)
        result = server.send(row)
        self.assertEqual(result["ok"], ok, result)
        if ok:
            self.assertFalse(result["used_sorry"], result)
            self.assertEqual(result["bad_axioms"], [], result)
        return result

    def test_distinct_statements_share_only_when_enabled(self):
        with tempfile.TemporaryDirectory() as directory:
            for capacity, expected in ((0, "xxx"), (8, "x")):
                path = Path(directory) / str(capacity)
                path.write_text("")
                server = self.server(capacity)
                for n in range(3):
                    self.check(server, self.probe(path), n)
                self.assertEqual(path.read_text(), expected)

    def test_preparations_share_header_but_keep_fixed_statements(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "probe"
            path.write_text("")
            server = self.server()
            for n in range(3):
                prepared = server.send(dict(id="p", op="prepare", target="t",
                                            statement=f"base + {n} = {7+n}", header=self.probe(path)))
                self.assertTrue(prepared["ok"], prepared)
                result = server.send(dict(id="c", op="check-proof", handle=prepared["handle"], proof="by decide"))
                self.assertTrue(result["ok"], result)
                wrong = server.send(dict(id="c", op="check-prepared", handle=prepared["handle"],
                                         cmd="theorem t : True := by trivial"))
                self.assertFalse(wrong["ok"], wrong)
            self.assertEqual(path.read_text(), "x")

    def test_exact_text_capacity_and_reset(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "probe"
            path.write_text("")
            server = self.server(1)
            first = self.probe(path)
            second = self.probe(path, "-- distinct source")
            self.check(server, first, 0)
            self.check(server, second, 1)
            self.check(server, first, 2)
            self.assertEqual(path.read_text(), "xxx")
            self.assertTrue(server.send(dict(id="r", op="reset"))["ok"])
            self.check(server, first, 3)
            self.assertEqual(path.read_text(), "xxxx")

    def test_failed_header_is_not_cached(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "probe"
            path.write_text("")
            server = self.server()
            header = self.probe(path, "def broken : Nat := True")
            for n in range(2):
                self.check(server, header, n, False)
            self.assertEqual(path.read_text(), "xx")

    def test_candidate_state_does_not_enter_header_checkpoint(self):
        server = self.server()
        header = "def base : Nat := 7"
        self.check(server, header, 0, command="def leaked : Nat := 99\ntheorem t : base + 0 = 7 := rfl")
        self.check(server, header, 1, False,
                   "theorem t : base + 1 = 8 := by have := leaked; decide")
        self.check(server, header, 2)
        self.check(server, "def base : Nat := 8", 3, False)

    def test_header_variables_are_checked_with_the_statement(self):
        for capacity in (0, 8):
            server = self.server(capacity)
            header = 'def base : Nat := 7\nvariable (n : Nat)\nvariable (h : n = "zero")'
            for n in range(2):
                result = self.check(server, header, n, False)
                self.assertIn("String", str(result["errors"]), result)
            self.check(server, "def base : Nat := 7\nvariable (n : Nat)\nvariable (h : n = n)", 2)

    def test_candidate_variables_are_still_checked(self):
        server = self.server()
        command = 'variable (h : base = "seven")\ntheorem t : base + 3 = 10 := by decide'
        result = self.check(server, "def base : Nat := 7\nvariable (n : Nat)", 3, False, command)
        self.assertIn("String", str(result["errors"]), result)

    # A trusted header's `variable` commands are checked as Lean checks them: each in the scope it is declared in, and not
    # again in the header's final scope, where Lean's theorem reports no error of theirs (B759). Stock `lean` accepts the
    # first and the last of these files (the header, then the command) and rejects the others with the error given.
    VARIABLE_SCOPES = [
        ("variable (n : Nat) (h : (default : List Nat × List Nat) = default)\nset_option synthInstance.maxSize 2",
         "theorem t : n = n := rfl", "n = n", "t", None),
        ("set_option synthInstance.maxSize 2\nvariable (n : Nat) (h : (default : List Nat × List Nat) = default)\n"
         "set_option synthInstance.maxSize 128", "theorem t : n = n := rfl", "n = n", "t", "failed to synthesize"),
        ("set_option autoImplicit false\nvariable (h : succ 0 = 1)\nopen Nat", "theorem t : True := trivial", "True", "t",
         "Unknown identifier `succ`"),
        ("set_option autoImplicit false\nvariable (h : succ 0 = 1)\nnamespace Nat", "theorem t : True := trivial\nend Nat",
         "True", "Nat.t", "Unknown identifier `succ`"),
        ("set_option autoImplicit false\nvariable (α : Sort w)\nuniverse w", "theorem t : True := trivial", "True", "t",
         "unknown universe level `w`"),
        ("set_option autoImplicit false\nsection\nvariable (x : NoSuchType)\nend", "theorem t : True := trivial", "True",
         "t", "Unknown identifier `NoSuchType`"),
        ("set_option autoImplicit false\nopen Nat in\nvariable (h : NoSuchThing)", "theorem t : True := trivial", "True",
         "t", "Unknown identifier `NoSuchThing`"),
        ("variable (n : Nat)\nsection\nvariable (h : n = n)", "theorem t : n = n := rfl\nend", "n = n", "t", None),
    ]

    def assert_variable_scope(self, result, error, case):
        self.assertEqual(result["ok"], error is None, (case, result))
        if error is not None:
            self.assertIn(error, "\n".join(result["errors"]), (case, result))

    # Two or more `variable` commands with no other command after them: the statement's single elaboration of all their
    # binders settles them only at the end, where Lean checks each command after settling the earlier ones (B767). The
    # verdicts are stock Lean's: the first three reject (an instance problem left stuck, a type mismatch at the second
    # command), and a variable declared inside `#guard_msgs` is checked there, not again by the statement.
    VARIABLE_COMMANDS = [
        ("set_option autoImplicit false\nvariable (x : _) (h : x = default)\nvariable (h2 : x = (1 : Nat))",
         "theorem t : True := trivial", "True", "t", "typeclass instance problem is stuck"),
        ("set_option autoImplicit false\nvariable (x : _) (h : x = default)\nsection\nvariable (h2 : x = (1 : Nat))",
         "theorem t : True := trivial", "True", "t", "typeclass instance problem is stuck"),
        ("set_option autoImplicit false\nvariable (x : _) (h : x = 1)\nvariable (h2 : x = (1.5 : Float))",
         "theorem t : True := trivial", "True", "t", "Float"),
        ("set_option autoImplicit false\nvariable (x : _) (h : x = 1)\nvariable (h2 : (x : Option Nat) = some 1)",
         "theorem t : True := trivial", "True", "t", None),
        ("set_option autoImplicit false\n#guard_msgs (drop error) in\nvariable (h : NoSuch)",
         "theorem t : True := trivial", "True", "t", None),
        ("set_option autoImplicit false\n#guard_msgs (drop error) in\nvariable (h : NoSuch)\nvariable (n : Nat)",
         "theorem t : True := trivial", "True", "t", None),
        ("variable (n : Nat)\nvariable (h : n = n)", "theorem t : n = n := rfl", "n = n", "t", None),
        ("set_option autoImplicit false\nvariable (n : Nat)\nvariable (h : n = NoSuch)",
         "theorem t : True := trivial", "True", "t", "Unknown identifier `NoSuch`"),
    ]

    # The statement and the header's variables are elaborated with the header's options, as Lean elaborates
    # `theorem _ : statement := @target` after the candidate: a limit that the candidate's own command raises does not
    # apply to them. Stock Lean rejects each of these with that check after the proof (`stock_suffix`); without it,
    # it accepts the first, third and fifth, whose statement it does not check.
    SUM = " + ".join(["0"] * 60)
    HEADER_OPTIONS = [
        (f"set_option autoImplicit false\nvariable (h : {SUM} = 0)\nset_option maxRecDepth 40",
         "set_option maxRecDepth 512 in\ntheorem t : True := trivial", "True", "t", "maximum recursion depth"),
        (f"set_option autoImplicit false\nvariable (h : {SUM} = 0)\nset_option maxRecDepth 40",
         "theorem t : True := trivial", "True", "t", "maximum recursion depth"),
        (f"set_option autoImplicit false\nvariable (h : {SUM} = 0)\nset_option maxHeartbeats 1",
         "set_option maxHeartbeats 200000 in\ntheorem t : True := trivial", "True", "t", "heartbeats"),
        (f"set_option autoImplicit false\nvariable (h : {SUM} = 0)\nset_option maxHeartbeats 1",
         "theorem t : True := trivial", "True", "t", "heartbeats"),
        ("set_option autoImplicit false\nset_option maxRecDepth 40",
         f"set_option maxRecDepth 512 in\ntheorem t : {SUM} = 0 := rfl", f"{SUM} = 0", "t", "maximum recursion depth"),
        ("set_option autoImplicit false\nset_option maxRecDepth 40",
         f"theorem t : {SUM} = 0 := rfl", f"{SUM} = 0", "t", "maximum recursion depth"),
    ]

    def test_the_statement_is_elaborated_with_the_header_options(self):
        self.assert_variable_cases(self.HEADER_OPTIONS)

    def test_header_variables_are_checked_in_the_scope_they_are_declared_in(self):
        self.assert_variable_cases(self.VARIABLE_SCOPES)

    def test_header_variable_commands_are_each_checked_as_lean_checks_them(self):
        self.assert_variable_cases(self.VARIABLE_COMMANDS)

    # Headers where one pass over several `variable` commands' binders, or the statement's elaboration of them, is not
    # what Lean's check of each command does. The verdicts are stock Lean's, with and without the check of the statement
    # after the proof. A binder update splits `(a b c : Nat)` into a binder for each name, after which one pass counted
    # the binders by command wrongly: it checked no boundary where Lean reports the problem left stuck (B771), and
    # reported an error that `#guard_msgs` dropped (B772). A notation that names a section variable reads it in its own
    # command's check, where Lean gives the variables before it, and not in the checks after it (B773). Where
    # `autoImplicit` is on, Lean settles a command's postponed problems after its binders, where an unknown name is an
    # error, not a variable (B774). Each check, and the statement's, is one level of recursion depth into a command: the
    # sum needs 123 there, and one pass and the statement accepted it at 122 (B775).
    AF = "set_option autoImplicit false\n"
    AT = "set_option autoImplicit true\n"
    TRIVIAL = ("theorem t : True := trivial", "True", "t")
    RAISED = ("set_option maxRecDepth 512 in\ntheorem t : True := trivial", "True", "t")
    VARIABLE_PASSES = [
        (AF + "variable (a b c : Nat) (h : ∀ x : _, x = default)\nvariable (h2 : h (0 : Nat) = h 0)\nvariable {a b c}",
         *TRIVIAL, "typeclass instance problem is stuck"),
        (AF + "variable (a b : Nat) (h : ∀ x : _, x = default)\nvariable (h2 : match h (0 : Nat) with | _ => True) "
         "(z : Nat)\nvariable {a b}\ndef foo : Nat := 1", *TRIVIAL, "typeclass instance problem is stuck"),
        (AF + "variable (a b : Nat) (h : ∀ x, x = 1)\nvariable (h2 : match h (1 : Int) with | _ => True) (z : Nat)\n"
         "variable {a b}", *TRIVIAL, "Application type mismatch"),
        (AF + "variable (a b c : Nat)\nvariable (h : a = b)\nvariable {a b c}", *TRIVIAL, None),
        (AF + "variable (a b : Nat)\nvariable {a} (h : ∀ x : _, x = default)\nvariable (h2 : h (0 : Nat) = h 0)",
         *TRIVIAL, "typeclass instance problem is stuck"),
        (AF + "variable (a b : Nat)\nvariable {a} (h : a = b)\nvariable (k : h = h)", *TRIVIAL, None),
        (AF + "#guard_msgs (drop error) in\nvariable {x y : (NoSuch : Type)}\nvariable (x)", *TRIVIAL, None),
        (AF + "#guard_msgs (drop error) in\nvariable (x y : (NoSuch : Type))\nvariable {y} (z : Nat)", *TRIVIAL, None),
        (AF + 'variable (n : Nat)\nlocal notation "N" => n\nvariable (h : N = N)', *TRIVIAL, None),
        (AF + 'variable (n : Nat)\nlocal macro "N" : term => `(n)\nvariable (h : N = N)', *TRIVIAL, None),
        (AF + 'variable (n : Nat)\nlocal notation "N" => n\nvariable (h : N = N)\nvariable (k : h.symm = h.symm)',
         *TRIVIAL, None),
        (AF + 'variable (R : Type) [Add R]\nlocal notation "R2" => R × R\nvariable (f : R2 → R2)', *TRIVIAL, None),
        (AT + "variable (n := 1) (h : match n with | _ => β)", *TRIVIAL, "Unknown identifier `β`"),
        (AT + "variable (n := 1) (h : match n with | _ => β)\ndef foo : Nat := 1", *TRIVIAL, "Unknown identifier `β`"),
        (AT + "variable (m : Nat)\nvariable (n := 1) (h : match n with | _ => β)", *TRIVIAL, "Unknown identifier `β`"),
        (AT + "variable (m : Nat)\nvariable (x : α)", *TRIVIAL, None),
    ]
    for depth, error in ((122, "maximum recursion depth"), (123, None)):
        limit = AF + f"set_option maxRecDepth {depth}\n"
        VARIABLE_PASSES += [
            (limit + f"section\nvariable (h : {SUM} = 0)\nend", *RAISED, error),
            (limit + f"variable (h : {SUM} = 0)", *RAISED, error),
            (limit + f"variable (m : Nat)\nvariable (h : {SUM} = 0)", *RAISED, error),
            (limit.rstrip("\n"), f"set_option maxRecDepth 512 in\ntheorem t : {SUM} = 0 := rfl", f"{SUM} = 0", "t",
             error),
        ]
    del depth, error, limit

    def test_header_variable_checks_are_leans_where_one_pass_differs(self):
        self.assert_variable_cases(self.VARIABLE_PASSES)

    # With the linters, a header's `variable` commands are linted as Lean lints them where it checks them, so a warning
    # of theirs is an error under `warningAsError`, as it is in `lean`; checked after the header, they were not (B776).
    LINTED_VARIABLES = [
        (AF + "set_option warningAsError true\nvariable (h : (fun x : Nat => (0 : Nat)) = fun _ => 0)", *TRIVIAL,
         "is not explicitly referenced"),
        (AF + "set_option warningAsError true\nvariable (n : Nat)\nvariable (h : (fun x : Nat => n) = fun _ => n)\n"
         "variable (k : Nat)", *TRIVIAL, "is not explicitly referenced"),
        (AF + "set_option warningAsError true\nvariable (h : ∀ (none : Option Nat), none = none)", *TRIVIAL,
         "resembles constructor"),
        (AF + "set_option warningAsError true\ndef foo (n : Nat) : Nat := (fun x : Nat => n) 0", *TRIVIAL,
         "is not explicitly referenced"),
        (AF + "set_option warningAsError true\nvariable (n : Nat)\nvariable (h : n = n)", *TRIVIAL, None),
    ]

    def test_header_variables_are_linted_with_the_linters(self):
        # The pool's `--linters`; the resident checker has no such option.
        self.assert_variable_cases(self.LINTED_VARIABLES, "--linters", resident=False)

    def assert_variable_cases(self, cases, *args, resident=True):
        for capacity in ((0, 8) if resident else ()):
            server = self.server(capacity, *args)
            for _ in range(2):
                for case in cases:
                    header, command, statement, target, error = case
                    row = {**request(command, statement, header=header), "target": target}
                    self.assert_variable_scope(server.send(row), error, (capacity, case))
        rows = [{**request(command, statement, header=header), "target": target, "id": f"{i}-{k}"}
                for k in range(2) for i, (header, command, statement, target, _) in enumerate(cases)]
        with tempfile.TemporaryDirectory() as scratch:
            run = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--imports", "Init", "--jobs", "1",
                                  "--spares", "0", "--no-pin", "--scratch", scratch, *args],
                                 input="".join(json.dumps(r) + "\n" for r in rows),
                                 capture_output=True, text=True, env=ENV, timeout=120)
        self.assertIn(run.returncode, (0, 1), run.stderr)
        answers = {a["id"]: a for a in map(json.loads, run.stdout.splitlines())}
        self.assertEqual(set(answers), {r["id"] for r in rows})
        for row in rows:
            case = cases[int(row["id"].split("-")[0])]
            self.assert_variable_scope(answers[row["id"]], case[4], ("pool", case))

    def test_invalid_header_proof_is_replayed_on_every_hit(self):
        header = '''open Lean Elab Command
run_cmd do
  let d : Declaration := .thmDecl {
    name := `badHeader, levelParams := [], type := Lean.mkConst ``False,
    value := Lean.mkConst ``True.intro }
  match (← Lean.getEnv).addDeclCore 0 1000 d none false with
  | .ok env => Lean.setEnv env
  | .error _ => throwError "fixture insertion failed"
def base : Nat := 7
'''
        server = self.server()
        for n in range(3):
            result = self.check(server, header, n, False)
            self.assertIn("kernel", str(result["errors"]))

    def test_warnings_axioms_and_strict_refusals_match_uncached(self):
        cases = [
            ("def base : Nat := 7", True),
            ("axiom assumed : False\ndef base : Nat := 7", True),
            ("theorem helper : True := by sorry\ndef base : Nat := 7", True),
            ('open Lean Elab Command\nrun_cmd logWarning "header warning"\ndef base : Nat := 7', True),
        ]
        for flags in ((), ("--strict",)):
            old, new = self.server(0, *flags), self.server(8, *flags)
            for header, _ in cases:
                for n in range(2):
                    row = request(f"theorem t : base + {n} = {7+n} := by decide",
                                  f"base + {n} = {7+n}", header=header)
                    a, b = old.send(row), new.send(row)
                    for field in ("ok", "status", "errors", "warnings", "decls", "axioms", "bad_axioms", "used_sorry"):
                        self.assertEqual(a[field], b[field], (field, a, b))

    def test_pool_and_parallel_prewarming_keep_verdicts(self):
        rows = [dict(request(f"theorem t : base + {n} = {7+n} := by decide",
                             f"base + {n} = {7+n}", header="def base : Nat := 7"), id=str(n))
                for n in range(24)]
        rows += [dict(request(statement="False", header="def base : Nat := 7"), id="wrong")]
        for prewarm in ([], ["--warm-contexts"]):
            with tempfile.TemporaryDirectory() as scratch:
                run = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--imports", "Lean",
                                      "--jobs", "2", "--spares", "0", "--no-pin", "--header-cache", "8",
                                      "--scratch", scratch, *prewarm],
                                     input="".join(json.dumps(r)+"\n" for r in rows),
                                     capture_output=True, text=True, env=ENV, timeout=90)
                self.assertEqual(run.returncode, 0, run.stderr)
                answers = [json.loads(line) for line in run.stdout.splitlines()]
                self.assertEqual(len(answers), len(rows), answers)
                self.assertEqual({r["id"]: r["ok"] for r in answers},
                                 {r["id"]: r["id"] != "wrong" for r in rows})

    def test_prewarming_keeps_what_a_header_prints_out_of_the_verdicts(self):
        # `--warm-contexts` elaborates the trusted headers in the pool before it forks, where the standard output
        # is the verdict stream: what a header printed came out among the verdicts. A worker, which elaborates
        # them otherwise, sends it to the log, and so does the pool now.
        header = 'open Lean Elab Command in\nelab "hello" : command => do IO.println "HEADER-OUTPUT"\nhello'
        rows = [dict(request(f"theorem t : {n} = {n} := rfl", f"{n} = {n}", header=header), id=str(n))
                for n in range(3)]
        for prewarm in ([], ["--warm-contexts"]):
            with tempfile.TemporaryDirectory() as scratch:
                run = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--imports", "Lean",
                                      "--jobs", "2", "--spares", "0", "--no-pin", "--scratch", scratch, *prewarm],
                                     input="".join(json.dumps(r)+"\n" for r in rows),
                                     capture_output=True, text=True, env=ENV, timeout=90)
                self.assertEqual(run.returncode, 0, run.stderr)
                self.assertNotIn("HEADER-OUTPUT", run.stdout, prewarm)
                self.assertEqual(sorted((json.loads(line)["id"], json.loads(line)["ok"]) for line in run.stdout.splitlines()),
                                 [("0", True), ("1", True), ("2", True)], prewarm)
                self.assertIn("HEADER-OUTPUT", run.stderr, prewarm)

    SCOPE_HEADERS = [
        ("namespace Scoped\nuniverse u\nvariable {α : Type u} (xs : List α)\nopen Nat\nsection\nvariable (n : Nat)",
         "Scoped.t"),
        ("open Nat\nset_option maxRecDepth 600\nnamespace A\nend A\nnoncomputable section", "t"),
        ("open NoSuchNamespace", "t"),
        ('variable (n : Nat)\nvariable (h : n = "zero")', "t"),
    ]
    SCOPE_PROOFS = [
        ("theorem t : 1 + 1 = 2 := by decide", "1 + 1 = 2"),
        ("theorem t : 1 + 1 = 3 := by decide", "1 + 1 = 3"),
        ("theorem t (m : Nat) : m + 0 = m := by omega", "∀ m : Nat, m + 0 = m"),
        ("theorem t : 2 + 2 = 4 := by sorry", "2 + 2 = 4"),
        ("theorem t : 2 + 2 = 4 := by\n  set_option maxHeartbeats 1000 in decide", "2 + 2 = 4"),
    ]

    def test_headers_of_scope_commands_are_shared_without_changing_answers(self):
        # Without --header-cache a worker elaborates a header made only of scope commands once for
        # all its statements; `--no-scope-header-cache` elaborates it for each, as before. A header
        # with an error is never kept, and one with a variable's error reports it with each statement.
        for flags in ((), ("--strict",)):
            shared, alone = self.server(0, *flags), self.server(0, "--no-scope-header-cache", *flags)
            for _ in range(2):
                for header, target in self.SCOPE_HEADERS:
                    for command, statement in self.SCOPE_PROOFS:
                        row = {**request(command, statement, header=header), "target": target}
                        a, b = alone.send(row), shared.send(row)
                        for field in ("ok", "status", "errors", "warnings", "decls", "axioms", "bad_axioms",
                                      "used_sorry"):
                            self.assertEqual(a[field], b[field], (flags, header, command, field, a, b))

    def test_a_header_with_other_commands_still_runs_for_each_statement(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "probe"
            path.write_text("")
            server = self.server(0)
            # Scope commands first, then one that has an effect: the header is not shared.
            header = "open Nat\nnamespace A\nend A\n" + self.probe(path)
            for n in range(3):
                self.check(server, header, n)
            self.assertEqual(path.read_text(), "xxx")

    def test_pool_shares_headers_of_scope_commands_with_the_same_verdicts(self):
        rows = []
        for i, (header, target) in enumerate(self.SCOPE_HEADERS):
            for j, (command, statement) in enumerate(self.SCOPE_PROOFS):
                for k in range(2):
                    rows.append({**request(command, statement, header=header), "target": target,
                                 "id": f"{i}-{j}-{k}"})
        verdicts = []
        for flags in ([], ["--no-scope-header-cache"]):
            with tempfile.TemporaryDirectory() as scratch:
                run = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--imports", "Lean",
                                      "--jobs", "2", "--spares", "0", "--no-pin", "--scratch", scratch, *flags],
                                     input="".join(json.dumps(r) + "\n" for r in rows),
                                     capture_output=True, text=True, env=ENV, timeout=120)
                self.assertIn(run.returncode, (0, 1), run.stderr)
                answers = {a["id"]: a for a in map(json.loads, run.stdout.splitlines())}
                self.assertEqual(set(answers), {r["id"] for r in rows})
                verdicts.append({i: (a["ok"], a["errors"], a["used_sorry"]) for i, a in answers.items()})
        self.assertEqual(verdicts[0], verdicts[1])
        self.assertTrue(verdicts[0]["0-0-0"][0] and not verdicts[0]["0-1-0"][0], verdicts[0])

    def test_input_command_state_identity(self):
        run = subprocess.run([LEAN, "--run", str(Path(__file__).with_suffix(".lean"))],
                             capture_output=True, text=True, env=ENV, timeout=90)
        self.assertEqual(run.returncode, 0, run.stdout+run.stderr)
        self.assertIn("header state identity: passed", run.stdout)


if __name__ == "__main__":
    unittest.main()
