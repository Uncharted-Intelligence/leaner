#!/usr/bin/env python3
"""Stock compilation is the default; all source restrictions require --strict."""
import json
import os
import re
import subprocess
import tempfile
import unittest

from pathlib import Path

from resident import ENV, LEAN, Resident, request
import speed_features

speed_features.LEAN = LEAN


def added_options():
    """The options Leaner adds, which Lean does not declare, with a value of their type: those that the patches
    register in the lines they add, and those registered in the files Leaner adds (`patches/manifest.json`)."""
    root = Path(__file__).resolve().parent.parent
    forms = [(re.compile(r"register_(?:builtin_)?option\s+([\w.]+)\s*:\s*(\w+)"), ""),
             (re.compile(r"registerTraceClass\s+`([\w.]+)"), "trace.")]

    def registered(line):
        for form, prefix in forms:
            for match in form.finditer(line):
                yield prefix + match.group(1), match.group(2) if not prefix else "Bool"

    added, removed = {}, set()
    for patch in sorted((root / "patches").rglob("*.patch")):
        for line in patch.read_text().splitlines():
            if line.startswith("+") and not line.startswith("+++"):
                added.update(registered(line))
            elif line.startswith("-") and not line.startswith("---"):
                removed.update(name for name, _ in registered(line))
    added = {name: kind for name, kind in added.items() if name not in removed}
    manifest = json.loads((root / "patches" / "manifest.json").read_text())
    for entry in manifest["additive_paths"]:
        path = root / entry
        for source in [path] if path.is_file() else sorted(path.rglob("*.lean")):
            if source.suffix == ".lean":
                for line in source.read_text().splitlines():
                    added.update(registered(line))
    values = {"Bool": "false", "Nat": "0"}
    return sorted((name, values[kind]) for name, kind in added.items())


class PolicyDefaults(unittest.TestCase):
    def test_resident_and_prepared_default_accept_native_axioms_and_options(self):
        server = Resident()
        self.addCleanup(server.close)
        cases = ["theorem t : True := by native_decide",
                 "axiom assumption : True\ntheorem t : True := assumption",
                 "set_option debug.skipKernelTC true in theorem t : True := by trivial",
                 "set_option Elab.async true\ntheorem t : True := by trivial",
                 "theorem t : True := by sorry"]
        for cmd in cases:
            with self.subTest(cmd=cmd):
                result = server.send(request(cmd))
                self.assertTrue(result["ok"], result)
                self.assertEqual(result["bad_axioms"], [])
        prepared = server.send(dict(id="p", op="prepare", target="t", statement="True"))
        for op, field, text in [("check-prepared", "cmd", cases[0]),
                                ("check-proof", "proof", "by native_decide")]:
            result = server.send(dict(id="c", op=op, handle=prepared["handle"], **{field: text}))
            self.assertTrue(result["ok"], result)
            self.assertTrue(result["axioms"], result)

    def test_the_resident_checker_restricts_nothing_by_default(self):
        server = Resident()
        self.addCleanup(server.close)
        for cmd in ["theorem t : True := by native_decide", "theorem t : True := by sorry",
                    "set_option debug.skipKernelTC true in theorem t : True := by trivial",
                    "theorem t : True := by exact?",
                    "theorem t : True := by\n  run_tac pure ()\n  trivial"]:
            result = server.send(request(cmd))
            self.assertTrue(result["ok"], result)
        prepared = server.send(dict(id="p", op="prepare", target="t", statement="True",
                                   header="axiom assumption : True"))
        self.assertTrue(prepared["ok"], prepared)

    def test_only_strict_restricts_source_and_prepared_headers(self):
        server = Resident("--strict")
        self.addCleanup(server.close)
        self.assertTrue(server.send(request())["ok"])
        for cmd in ["theorem t : True := by native_decide",
                    "axiom assumption : True\ntheorem t : True := assumption",
                    "theorem t : True := by sorry",
                    "set_option debug.skipKernelTC true in theorem t : True := by trivial"]:
            self.assertFalse(server.send(request(cmd))["ok"], cmd)
        result = server.send(dict(id="p", op="prepare", target="t", statement="True",
                                  header="axiom assumption : True"))
        self.assertFalse(result["ok"], result)

    def test_batch_modes_and_regular_default_and_strict(self):
        row = request(cmd="theorem t : True := by native_decide")
        for mode in ("pool", "fork", "inline"):
            for flags, expected in [((), True), (("--strict",), False)]:
                result = speed_features.batch([row], "--mode", mode, *flags)[0]
                self.assertEqual(result["ok"], expected, (mode, flags, result))
        for flags, expected in [((), True), (("--strict",), False)]:
            run = subprocess.run([LEAN, "-j1", "--turbo", "regular", "--imports", "Lean", *flags],
                                 input=json.dumps(row) + "\n", text=True, capture_output=True,
                                 timeout=30, env=ENV)
            self.assertEqual(json.loads(run.stdout)["ok"], expected, run.stderr)

    def test_regular_checks_a_file_against_its_trusted_theorem(self):
        def regular(*flags):
            return subprocess.run([LEAN, "-j1", "--turbo", "regular", "--imports", "Lean", *flags],
                                  input="", text=True, capture_output=True, timeout=30, env=ENV)
        with tempfile.TemporaryDirectory(prefix="v2-regular-file-") as directory:
            source = directory + "/Proof.lean"
            with open(source, "w") as file:
                file.write("import Lean\ntheorem helper : 1 + 1 = 2 := rfl\ntheorem t : 1 + 1 = 2 := helper\n")
            run = regular("--file", source, "--target", "t", "--statement", "1 + 1 = 2")
            self.assertEqual((run.returncode, json.loads(run.stdout)["ok"]), (0, True), run.stdout + run.stderr)
            run = regular("--file", source, "--target", "t", "--statement", "1 + 1 = 3")
            self.assertEqual((run.returncode, json.loads(run.stdout)["ok"]), (1, False), run.stdout + run.stderr)
            # A file names no theorem to prove: without one this is a usage error, not a rejected proof.
            run = regular("--file", source)
            self.assertEqual((run.returncode, run.stdout), (2, ""), run.stderr)
            self.assertIn("--target", run.stderr)
        # --strict requires explicit binders, here as in the checker it calls.
        run = regular("--strict", "--auto-implicit")
        self.assertEqual((run.returncode, "--auto-implicit" in run.stderr), (2, True), run.stderr)

    def test_regular_checks_a_file_as_lean_reads_it(self):
        # `--file` drops the file's header, whose imports `--imports` stands for, and checks the rest as
        # written. It dropped every line that began with `import `, wherever it stood, and so judged
        # another file than `lean` does: a line inside a string, an `import` after the header, and a header
        # that does not parse went unseen.
        def regular(source):
            return subprocess.run([LEAN, "-j1", "--turbo", "regular", "--imports", "Lean", "--file", source,
                                   "--target", "t", "--statement", "1 = 1"],
                                  input="", text=True, capture_output=True, timeout=30, env=ENV)
        string = 'import Lean\ndef s : String := "\nimport z\n"\ntheorem t : 1 = 1 := by\n  have : s.length = {} := by decide\n  rfl\n'
        cases = {
            # The string's middle line is part of it: `s` has 10 characters.
            "string_wrong": (string.replace("{}", "1"), False),
            "string_right": (string.replace("{}", "10"), True),
            # `lean`: "invalid 'import' command, it must be used in the beginning of the file".
            "late_import": ("theorem t : 1 = 1 := rfl\nimport Lean\n", False),
            "bad_header": ("import 5\ntheorem t : 1 = 1 := rfl\n", False),
            # Comments between the imports belong to the header; a doc comment after it does not.
            "comments": ("import Lean\n-- a comment\nimport Lean.Elab\n/-- doc -/\ntheorem t : 1 = 1 := rfl\n", True),
        }
        got = {}
        with tempfile.TemporaryDirectory(prefix="v2-regular-header-") as directory:
            for name, (text, _) in cases.items():
                source = f"{directory}/{name}.lean"
                with open(source, "w") as file:
                    file.write(text)
                run = regular(source)
                got[name] = (run.returncode, json.loads(run.stdout)["ok"] if run.stdout.strip() else run.stderr[-300:])
        self.assertEqual(got, {name: (0 if ok else 1, ok) for name, (_, ok) in cases.items()})

    def test_regular_reads_windows_line_endings_as_lean_does(self):
        # Lean reads `\r\n` as `\n`. `--file` blanked the header and ended the text at positions in that text,
        # applied to the file as written, one byte short per line: the end of the file was lost, so a false
        # `example` on its last line went unchecked, and the end of the last import was left as text.
        def regular(source):
            return subprocess.run([LEAN, "-j1", "--turbo", "regular", "--imports", "Lean", "--file", source,
                                   "--target", "t", "--statement", "1 = 1"],
                                  input="", text=True, capture_output=True, timeout=30, env=ENV)
        cases = {
            # 30 line ends, and a last line of 30 bytes that `lean` rejects.
            "tail": ("import Lean\r\ntheorem t : 1 = 1 := rfl\r\n" + "\r\n" * 27 + "example : 1 = 2 := by decide\r\n", False),
            "imports": ("import Lean\r\nimport Lean.Elab\r\ntheorem t : 1 = 1 := rfl\r\n", True),
        }
        got = {}
        with tempfile.TemporaryDirectory(prefix="v2-regular-crlf-") as directory:
            for name, (text, _) in cases.items():
                source = f"{directory}/{name}.lean"
                with open(source, "wb") as file:
                    file.write(text.encode())
                run = regular(source)
                got[name] = (run.returncode, json.loads(run.stdout)["ok"] if run.stdout.strip() else run.stderr[-300:])
        self.assertEqual(got, {name: (0 if ok else 1, ok) for name, (_, ok) in cases.items()})

    def test_regular_keeps_the_verdicts_it_gave_when_its_timeout_ends_it(self):
        # `--timeout` ends the validator (SIGALRM) inside the check that runs over. The verdicts of the
        # checks before it were printed but still buffered, and were lost with the process.
        rows = [dict(id="first", target="t1", statement="1 = 1", cmd="theorem t1 : 1 = 1 := rfl"),
                dict(id="slow", target="t2", statement="1 = 1", cmd="#eval IO.sleep 3000\ntheorem t2 : 1 = 1 := rfl"),
                dict(id="third", target="t3", statement="2 = 2", cmd="theorem t3 : 2 = 2 := rfl")]
        run = subprocess.run([LEAN, "-j1", "--turbo", "regular", "--imports", "Init", "--timeout", "1"],
                             input="".join(json.dumps(row) + "\n" for row in rows), text=True,
                             capture_output=True, timeout=60, env=ENV)
        self.assertNotEqual(run.returncode, 0, run.stdout)
        verdicts = [json.loads(line) for line in run.stdout.splitlines() if line.strip()]
        self.assertEqual([(v["id"], v["ok"]) for v in verdicts], [("first", True)], run.stderr[-300:])

    def test_a_trailing_comma_in_the_imports_changes_no_validator(self):
        # `regular` reads `--imports "Init,"` as `Init`. `elaborated` and `graph` wrote an `import` line for the
        # empty name after the comma, and failed to import.
        with tempfile.TemporaryDirectory(prefix="leaner-graph-") as graph:
            for validator, extra in (("regular", ()), ("elaborated", ()), ("graph", ("--graph", graph))):
                runs = [subprocess.run([LEAN, "-j1", "--turbo", validator, "--imports", imports, *extra], input="",
                                       text=True, capture_output=True, timeout=60, env=ENV)
                        for imports in ("Init", "Init,")]
                self.assertNotIn("failed to import", runs[1].stderr, validator)
                self.assertEqual(runs[1].returncode, runs[0].returncode, (validator, runs[1].stderr[-600:]))

    def test_strict_refuses_a_syntax_constant_run_as_a_tactic(self):
        # For `autoParam α stx` the elaborator evaluates the constant `stx` and runs the tactic it evaluates
        # to. A candidate's own `def stx : Syntax` builds that tactic from names it only quotes, which the scan
        # reads as text: under --strict, `run_tac IO.FS.writeFile …` built so wrote a file on the host.
        def tactic(node):
            return ("open Lean in\ndef myTac : Syntax :=\n  " + node +
                    "\ndef f (h : autoParam True myTac) : True := h\ntheorem t : True := f")
        trivial = tactic('mkNode `Lean.Parser.Tactic.tacticTrivial #[mkAtom "trivial"]')
        with tempfile.TemporaryDirectory(prefix="leaner-autoparam-") as directory:
            written = os.path.join(directory, "written")
            write = tactic(
                'mkNode `Lean.Parser.Tactic.runTac #[mkAtom "run_tac",\n'
                '    mkNode `Lean.Parser.Term.doSeqIndent #[mkNullNode #[mkNode `Lean.Parser.Term.doSeqItem #[\n'
                '      mkNode `Lean.Parser.Term.doExpr #[mkNode `Lean.Parser.Term.app #[mkIdent `IO.FS.writeFile,\n'
                f'        mkNullNode #[Syntax.mkStrLit {json.dumps(written)}, Syntax.mkStrLit "x"]]], mkNullNode]]]]')
            # The mechanism, without --strict: the candidate's syntax constant is what proves `True`.
            server = Resident()
            self.addCleanup(server.close)
            self.assertTrue(server.send(request(trivial))["ok"])
            server = Resident("--strict")
            self.addCleanup(server.close)
            for cmd in (trivial, write, "theorem t : True := @id (autoParam True `x) trivial"):
                result = server.send(request(cmd))
                self.assertFalse(result["ok"], result)
                self.assertEqual(result.get("policy"), "code-execution", result)
            self.assertFalse(os.path.exists(written))

    def test_strict_refuses_grind_mode_options_and_escapes(self):
        # `grind =>` and `sym =>` blocks read a tactic language of their own, whose `set_option … in`, `sorry`,
        # `admit`, `show_term`, `bv_decide` and `bv_check` are syntax kinds of their own. The deny table named only
        # the tactic- and term-level ones, so under --strict a candidate raised its own recursion and heartbeat
        # limits inside `sym =>`, and was accepted (B245).
        total = "(List.replicate 1000 1).sum = 1000"
        raised = (f"theorem t : {total} := by\n"
                  "  sym => set_option maxRecDepth 100000 in set_option maxHeartbeats 0 in cbv")
        # The mechanism, without --strict: `cbv` alone runs out of recursion depth, and the raised limits let it end.
        # The raise is the tactic's, so the kernel checks `t` under the file's limits: with 3000 in place of 1000,
        # `lean`'s kernel reaches its recursion limit, and the checker's with it (B330, B339).
        server = Resident()
        self.addCleanup(server.close)
        self.assertFalse(server.send(request(f"theorem t : {total} := by\n  sym => cbv", total))["ok"])
        self.assertTrue(server.send(request(raised, total))["ok"])
        goal = "∀ (xs : List Nat), xs.reverse.reverse = xs"
        grind = "theorem t (xs : List Nat) : xs.reverse.reverse = xs := by\n  grind => "
        cases = [(raised, total, "budget"),
                 (grind + "set_option maxHeartbeats 0 in finish", goal, "budget"),
                 (grind + "sorry", goal, "unsound"),
                 (grind + "admit", goal, "unsound"),
                 ("theorem t : True := by\n  sym => sorry", "True", "unsound"),
                 (grind + "show_term finish", goal, "search")]
        version = subprocess.run([LEAN, "--version"], capture_output=True, text=True, timeout=60).stdout
        if not re.search(r"version 4\.33\.", version):
            # `bv_decide` and `bv_check` in these blocks came with v4.34.0.
            bits = "theorem t (x : BitVec 2) : x + 0#2 = x := by\n  sym => "
            cases += [(bits + "bv_decide", "∀ (x : BitVec 2), x + 0#2 = x", "code-execution"),
                      (bits + 'bv_check "t.lrat"', "∀ (x : BitVec 2), x + 0#2 = x", "code-execution")]
        strict = Resident("--strict")
        self.addCleanup(strict.close)
        for cmd, statement, rule in cases:
            with self.subTest(cmd=cmd):
                result = strict.send(request(cmd, statement))
                self.assertFalse(result["ok"], result)
                self.assertEqual(result.get("policy"), rule, result)
        # What these blocks may still say: `grind => finish` passes the policy and is accepted.
        result = strict.send(request(grind + "finish", goal))
        self.assertTrue(result["ok"], result)

    def test_strict_reads_the_tactic_blocks_of_conv_and_grind(self):
        # `conv`'s `tactic => …` and the `tactic => …` step of `grind =>` run the tactic block they open. Their
        # keyword is also Aesop's rule builder, which runs a named declaration as a tactic, and the policy refused
        # it anywhere: both were refused as "an Aesop `tactic` rule" (B326). The block is read like any other.
        comm = "∀ (a b : Nat), a + b = b + a"
        conv = "theorem t (a b : Nat) : a + b = b + a := by\n  conv =>\n    lhs\n    tactic => "
        goal = "∀ (xs : List Nat), xs.reverse.reverse = xs"
        grind = "theorem t (xs : List Nat) : xs.reverse.reverse = xs := by\n  grind => tactic => "
        accepted = [(conv + "exact Nat.add_comm a b", comm), (grind + "simp_all", goal)]
        servers = {flags: Resident(*flags) for flags in ((), ("--strict",))}
        for flags, server in servers.items():
            self.addCleanup(server.close)
            for cmd, statement in accepted:
                with self.subTest(flags=flags, cmd=cmd):
                    result = server.send(request(cmd, statement))
                    self.assertTrue(result["ok"], result)
                    self.assertFalse(result["used_sorry"], result)
        # What the block says is still read: these are refused for what they hold, not for the keyword.
        for cmd, statement, rule in ((conv + "sorry", comm, "unsound"), (grind + "exact?", goal, "search"),
                                     (conv + "run_tac pure ()", comm, "code-execution")):
            with self.subTest(cmd=cmd):
                result = servers[("--strict",)].send(request(cmd, statement))
                self.assertFalse(result["ok"], result)
                self.assertEqual(result.get("policy"), rule, result)
                self.assertNotIn("Aesop", json.dumps(result), result)

    def test_tactic_default_and_strict(self):
        for flags, expected in [((), True), (("--strict",), False)]:
            with speed_features.Server("--mode", "tactic", *flags) as server:
                state = server.call(op="init", decl="theorem t : True := by")
                result = server.call(op="apply", state=state["state"], tactic="native_decide")
                self.assertEqual(result.get("proved", False), expected, result)

    def test_a_tactic_server_says_when_a_proof_rests_on_an_axiom_of_its_own(self):
        # A step's code can declare an axiom with its goal as the type and close the goal with it: the false statement
        # was `proved` without `sorry`, and nothing in the answer said so but the axiom's name (B506), where the pool
        # reports `declared_axiom` and README tells programs to refuse it. The answer now says it too, for an axiom the
        # preamble declares as well, as the pool does for a header's; `--strict` refuses the step.
        by_axiom = ("run_tac do\n  let g ← Lean.Elab.Tactic.getMainGoal\n"
                    "  let ty ← Lean.instantiateMVars (← g.getType)\n"
                    "  Lean.addDecl (.axiomDecl { name := `byAxiom, levelParams := [], type := ty, isUnsafe := false })\n"
                    "  g.assign (Lean.mkConst `byAxiom)")
        with speed_features.Server("--mode", "tactic") as server:
            state = server.call(op="init", decl="theorem t : 2 + 2 = 5 := by")
            result = server.call(op="apply", state=state["state"], tactic=by_axiom)
            self.assertEqual((result.get("proved"), result.get("used_sorry"), result.get("declared_axiom")),
                             (True, False, True), result)
            state = server.call(op="init", preamble="axiom ax : 2 + 2 = 5", decl="theorem t : 2 + 2 = 5 := by")
            result = server.call(op="apply", state=state["state"], tactic="exact ax")
            self.assertEqual((result.get("proved"), result.get("declared_axiom")), (True, True), result)
            state = server.call(op="init", decl="theorem t : 2 + 2 = 4 := by")
            result = server.call(op="apply", state=state["state"], tactic="decide")
            self.assertEqual((result.get("proved"), result.get("declared_axiom")), (True, False), result)
            result = server.call(op="apply", state=state["state"], tactic="exact Classical.choice ⟨rfl⟩")
            self.assertEqual((result.get("proved"), result.get("declared_axiom")), (True, False), result)
        with speed_features.Server("--mode", "tactic", "--strict") as server:
            state = server.call(op="init", decl="theorem t : 2 + 2 = 5 := by")
            result = server.call(op="apply", state=state["state"], tactic=by_axiom)
            self.assertFalse(result.get("proved", False), result)

    def test_strict_checks_the_options_a_tactic_server_init_sets(self):
        # The `init` of a strict server is trusted, but may not set the options a candidate may not
        # (docs/checking.md, which said `init` was not filtered at all).
        for flags, expected in [((), True), (("--strict",), False)]:
            with speed_features.Server("--mode", "tactic", *flags) as server:
                result = server.call(op="init", preamble="set_option debug.skipKernelTC true",
                                     decl="theorem t : True := by")
                self.assertEqual(result["ok"], expected, result)
                result = server.call(op="init", preamble="set_option maxHeartbeats 400000",
                                     decl="theorem t : True := by")
                self.assertTrue(result["ok"], result)

    def test_kernel_and_exported_replay_use_the_selected_axiom_policy(self):
        row = dict(id="kernel", name="t", type=["const", "True", []],
                   expected_type=["const", "True", []],
                   value=["app", ["app", ["const", "sorryAx", [["zero"]]],
                                  ["const", "True", []]], ["const", "Bool.false", []]])
        for flags, expected in [((), True), (("--strict",), False)]:
            result = speed_features.batch([row], "--mode", "kernel", *flags)[0]
            self.assertEqual(result["ok"], expected, result)
        with tempfile.TemporaryDirectory(prefix="v2-policy-replay-") as directory:
            source = request(cmd="theorem t : True := by native_decide")
            exported = speed_features.batch([source], "--mode", "pool", "--export-terms", directory)
            self.assertTrue(exported[0]["ok"], exported)
            for flags, expected in [((), True), (("--strict",), False)]:
                results = speed_features.batch([], "--mode", "replay", "--export-terms", directory, *flags)
                self.assertTrue(results)
                self.assertEqual(all(r["rejected"] == 0 for r in results), expected, results)

    def test_default_still_rejects_invalid_kernel_terms_and_wrong_statements(self):
        server = Resident()
        self.addCleanup(server.close)
        self.assertFalse(server.send(request(statement="False"))["ok"])
        self.assertFalse(server.send(request("set_option Elab.async true\n"
                                            "theorem t : False := by trivial", "False"))["ok"])
        forged = """set_option debug.skipKernelTC true in
theorem t : False := by
  run_tac (← Lean.Elab.Tactic.getMainGoal).assign (Lean.mkConst ``True.intro)"""
        result = server.send(request(forged, "False"))
        self.assertFalse(result["ok"], result)
        self.assertIn("kernel", str(result["errors"]))

    def test_async_header_errors_cannot_create_prepared_or_tactic_states(self):
        header = "set_option Elab.async true\ntheorem broken : False := by trivial"
        server = Resident()
        self.addCleanup(server.close)
        result = server.send(dict(id="p", op="prepare", target="t", statement="True", header=header))
        self.assertFalse(result["ok"], result)
        self.assertNotIn("handle", result)
        with speed_features.Server("--mode", "tactic") as tactic:
            result = tactic.call(op="init", preamble=header, decl="theorem t : True := by")
            self.assertFalse(result["ok"], result)
            self.assertNotIn("state", result)


    def test_checked_text_does_not_know_the_options_leaner_adds(self):
        # Lean declares none of them: a file or candidate that sets one gets Lean's verdict, the error of an unknown
        # option, which a tactic that tries one can recover from, as in Lean (B734).
        options = added_options()
        self.assertGreaterEqual(len(options), 10, options)
        server = Resident()
        self.addCleanup(server.close)
        for name, value in options:
            with self.subTest(name=name):
                result = server.send(request(f"set_option {name} {value} in\ntheorem t : True := by trivial"))
                self.assertFalse(result["ok"], result)
                self.assertIn(f"Unknown option `{name}`", str(result["errors"]), result)
                result = server.send(request(
                    f"theorem t : True := by\n  first | (set_option {name} {value} in trivial) | trivial"))
                self.assertTrue(result["ok"], result)
        row = request(f"set_option {options[0][0]} {options[0][1]} in\ntheorem t : True := by trivial")
        for mode in ("pool", "fork", "inline"):
            self.assertFalse(speed_features.batch([row], "--mode", mode)[0]["ok"], mode)

    def test_leaner_added_options_lets_checked_text_set_them_but_the_instance_scope(self):
        options = dict(added_options())
        ENV["LEANER_ADDED_OPTIONS"] = "1"
        try:
            server = Resident()
        finally:
            del ENV["LEANER_ADDED_OPTIONS"]
        self.addCleanup(server.close)
        for name, value in options.items():
            with self.subTest(name=name):
                result = server.send(request(f"set_option {name} {value} in\ntheorem t : True := by trivial"))
                self.assertEqual(result["ok"], name != "synthInstance.sharedScope", result)
        result = server.send(request("set_option synthInstance.sharedScope 0 in\ntheorem t : True := by trivial"))
        self.assertIn("reserved for the checker", str(result["errors"]), result)

    def test_where_shows_what_lean_shows(self):
        # `#where` shows the options set in the scope. `lean` run on a candidate's file as the stock verdicts are made
        # (`-DautoImplicit=false -DrelaxedAutoImplicit=false`) shows those two and the one it sets for a file
        # (`internal.cmdlineSnapshots`, `runFrontend`); run on a whole file as `lean FILE`, only that one. Lean lacks
        # the options the checker sets for itself. So `#guard_msgs in #where` with Lean's output gets Lean's verdict in
        # every mode: stock v4.33.0, v4.34.0 and v4.35.0 accept the candidate and the file below, which the checker
        # rejected (B736).
        lean = ("set_option internal.cmdlineSnapshots true\nset_option relaxedAutoImplicit false\n"
                "set_option autoImplicit false")

        def guarded(shown, cmd="theorem t : True := by trivial"):
            return f"/-- info: {shown} -/\n#guard_msgs in\n#where\n\n{cmd}"

        server = Resident()
        self.addCleanup(server.close)
        result = server.send(request(guarded(lean)))
        self.assertTrue(result["ok"], result)
        for mode in ("pool", "fork", "inline"):
            got = speed_features.batch([request(guarded(lean)), dict(request(guarded("-- In root namespace with initial "
                                                                                     "scope")), id="other")],
                                       "--mode", mode)
            self.assertEqual({r["id"]: r["ok"] for r in got}, {"test": True, "other": False}, (mode, got))
        whole = guarded("set_option internal.cmdlineSnapshots true", "theorem t : True := trivial") + "\n"
        got = speed_features.batch([dict(id="whole", cmd=whole)], "--mode", "pool", "--files", "--jobs", "1")
        self.assertTrue(got[0]["ok"], got)


if __name__ == "__main__":
    unittest.main()
