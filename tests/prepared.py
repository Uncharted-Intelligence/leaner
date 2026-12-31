#!/usr/bin/env python3
"""Prepared contexts retain fixed statements, validation, isolation and worker ownership."""
import json
from pathlib import Path
import unittest
from resident import Resident, request


class PreparedTests(unittest.TestCase):
    def setUp(self):
        self.server = Resident()
        self.addCleanup(self.server.close)

    def prepare(self, statement="True", target="t", header=None, server=None):
        row = dict(id="prepare", op="prepare", target=target, statement=statement)
        if header is not None:
            row["header"] = header
        result = (server or self.server).send(row)
        self.assertTrue(result["ok"], result)
        self.assertEqual(result["status"], "prepared", result)
        return result["handle"]

    def check(self, handle, cmd="theorem t : True := by trivial", ok=True, **extra):
        result = self.server.send(dict(id="candidate", op="check-prepared", handle=handle, cmd=cmd, **extra))
        self.assertEqual(result["ok"], ok, result)
        return result

    def test_corpus_parity(self):
        for line in (Path(__file__).parent / "corpus.jsonl").read_text().splitlines():
            row = json.loads(line)
            expected = row.pop("ok")
            with self.subTest(row=row):
                handle = self.prepare(row["statement"], row["target"], row.get("header"))
                actual = self.check(handle, row["cmd"], expected)
                ordinary = self.server.send(row)
                for field in ("ok", "axioms", "bad_axioms", "decls"):
                    self.assertEqual(actual[field], ordinary[field], (field, actual, ordinary))

    def test_fixed_statement_and_isolation(self):
        handle = self.prepare("False")
        self.check(handle, ok=False)
        self.check(handle, "theorem t : False := by sorry", True)
        good = self.prepare()
        self.check(good, "def secret := 1\ntheorem t : True := by trivial")
        self.check(good, "theorem t : True := by have := secret; trivial", False)
        self.check(good, "set_option maxRecDepth 1\ntheorem t : True := by trivial", False)
        self.check(good)
        self.check(good, "namespace Hidden\ntheorem t : True := by trivial", False)
        self.check(good)

    def test_exact_context_not_statement_text(self):
        a = self.prepare("Goal", header="abbrev Goal := True")
        b = self.prepare("Goal", header="abbrev Goal := False")
        c = self.prepare("Goal", header='local notation "Goal" => True')
        self.assertNotEqual(a, b)
        self.check(a)
        self.check(b, ok=False)
        self.check(c)
        self.check(a)
        scoped = self.prepare("p → p", header="variable (p : Prop)")
        self.check(scoped, "theorem t (h : p) : p := h")
        levels = self.prepare("∀ {α : Type u} (x : α), x = x", header="universe u")
        self.check(levels, "theorem t {α : Type u} (x : α) : x = x := rfl")
        instance = self.prepare("(default : α) = default",
                                header="universe u\nvariable {α : Type u} [Inhabited α]")
        self.check(instance, "theorem t : (default : α) = default := rfl")

    def test_bad_preparations_rejected_without_handle(self):
        cases = [dict(header="theorem t : True := by trivial"), dict(header="import Missing"),
                 dict(statement="_"), dict(statement="(True : Nat)"), dict(statement="unknown"),
                 dict(statement="True\naxiom injected : False"), dict(header="def bad :=")]
        for extra in cases:
            result = self.server.send(dict(dict(id="p", op="prepare", target="t", statement="True"), **extra))
            self.assertFalse(result["ok"], result)
            self.assertNotIn("handle", result)
        self.check(self.prepare())

    def test_header_axioms_and_warnings_preserved(self):
        header = "theorem em (p : Prop) : p ∨ ¬p := Classical.em p\n#check True"
        handle = self.prepare(header=header)
        actual = self.check(handle)
        ordinary = self.server.send(request(header=header))
        for field in ("axioms", "bad_axioms", "warnings", "decls"):
            self.assertEqual(actual[field], ordinary[field], (field, actual, ordinary))

    def test_unchecked_declarations_cannot_bypass_kernel(self):
        inject = """run_cmd do
  let d : Lean.Declaration := .thmDecl {
    name := `forged, levelParams := [], type := Lean.mkConst ``False, value := Lean.mkConst ``True.intro }
  match (← Lean.getEnv).addDeclCore 0 1000 d none false with
  | .ok env => Lean.setEnv env
  | .error _ => throwError "fixture insertion failed"
"""
        result = self.server.send(dict(id="bad-header", op="prepare", target="t", statement="True", header=inject))
        self.assertFalse(result["ok"], result)
        self.assertIn("kernel", str(result["errors"]))
        result = self.check(self.prepare(), inject + "theorem t : True := by trivial", False)
        self.assertIn("kernel", str(result["errors"]))
        self.check(self.prepare())

    def test_protocol_rejects_overrides_and_unknown_handles(self):
        handle = self.prepare()
        for extra in (dict(statement="False"), dict(header="abbrev Goal := True"),
                      dict(target="other"), dict(policy="stock")):
            self.check(handle, ok=False, **extra)
        self.check("unknown", ok=False)
        self.check(handle)
        self.assertFalse(self.server.send(dict(id="x", op="prepare", target="t", statement="True", cmd=""))["ok"])

    def test_drop_reset_and_limit(self):
        server = Resident("--max-prepared", "1")
        self.addCleanup(server.close)
        first = self.prepare(server=server)
        row = dict(id="p", op="prepare", target="t", statement="True")
        self.assertFalse(server.send(row)["ok"])
        self.assertTrue(server.send(dict(id="d", op="drop", handle=first))["ok"])
        second = self.prepare(server=server)
        self.assertNotEqual(first, second)
        self.assertFalse(server.send(dict(id="c", op="check-prepared", handle=first, cmd=request()["cmd"]))["ok"])
        self.assertTrue(server.send(dict(id="r", op="reset"))["ok"])
        self.assertFalse(server.send(dict(id="c", op="check-prepared", handle=second, cmd=request()["cmd"]))["ok"])
        self.prepare(server=server)

    def test_cross_worker_and_restart(self):
        handle = self.prepare()
        other = Resident("--imports", "Std")
        self.addCleanup(other.close)
        self.prepare(server=other)
        self.assertFalse(other.send(dict(id="c", op="check-prepared", handle=handle, cmd=request()["cmd"]))["ok"])
        result = self.check(handle, "run_cmd do Lean.Elab.Command.liftIO (IO.Process.exit (α := Unit) 42)", False)
        self.assertEqual(result["status"], "worker-exited")
        new = self.prepare()
        self.assertNotEqual(handle, new)
        self.check(handle, ok=False)
        self.check(new)

    def test_timeouts_invalidate_preparations(self):
        server = Resident("--timeout-ms", "500")
        self.addCleanup(server.close)
        handle = self.prepare(server=server)
        result = server.send(dict(id="slow", op="check-prepared", handle=handle,
                                  cmd="run_cmd do Lean.Elab.Command.liftIO (IO.sleep 5000)"))
        self.assertEqual(result["status"], "timeout", result)
        self.assertFalse(server.send(dict(id="old", op="check-prepared", handle=handle, cmd=request()["cmd"]))["ok"])
        self.prepare(server=server)

    def test_preparation_deadline_invalidates_existing_handles(self):
        server = Resident("--timeout-ms", "500")
        self.addCleanup(server.close)
        handle = self.prepare(server=server)
        result = server.send(dict(id="slow-prepare", op="prepare", target="t", statement="True",
                                  header="run_cmd do Lean.Elab.Command.liftIO (IO.sleep 5000)"))
        self.assertEqual(result["status"], "timeout", result)
        self.assertNotIn("handle", result)
        self.assertFalse(server.send(dict(id="old", op="check-prepared", handle=handle, cmd=request()["cmd"]))["ok"])
        self.prepare(server=server)

    def test_a_check_deadline_leaves_preparations_alone(self):
        # `--deadline-ms` is each check's budget. It stopped `prepare` too, though building a context for later
        # checks is charged to none of them, so a header slower than one check could not be prepared at all;
        # and a preparation stopped by a deadline was answered `prepare-failed`, "interrupted", `timeout: false`.
        server = Resident("--deadline-ms", "200")
        self.addCleanup(server.close)
        slow = ("open Lean Elab Command in\nrun_cmd liftCoreM do\n  for _ in [0:600] do\n"
                "    IO.sleep 1\n    Core.checkSystem \"slow header\"")
        handle = self.prepare(header=slow, server=server)
        result = server.send(dict(id="c", op="check-prepared", handle=handle, cmd="theorem t : True := trivial"))
        self.assertTrue(result["ok"], result)
        # Checks still have the deadline.
        result = server.send(dict(id="slow", op="check-prepared", handle=handle,
                                  cmd=slow.replace("600", "60000").replace("header", "check") + "\ntheorem t : True := trivial"))
        self.assertEqual((result["status"], result["timeout"]), ("timeout", True), result)
        # A preparation's own deadline applies, and is reported as one.
        result = server.send(dict(id="p", op="prepare", target="t", statement="True", header=slow + "\n-- again",
                                  deadline_ms=200))
        self.assertEqual((result["status"], result["ok"], result["timeout"]), ("timeout", False, True), result)
        self.assertNotIn("handle", result)

    def test_policy_stays_opt_in(self):
        server = Resident("--strict")
        self.addCleanup(server.close)
        handle = self.prepare(header="set_option maxRecDepth 1000", server=server)
        row = dict(id="c", op="check-prepared", handle=handle,
                   cmd="#eval IO.println 1\ntheorem t : True := by trivial")
        self.assertIn("policy", server.send(row))
        self.check(self.prepare(), row["cmd"])


if __name__ == "__main__":
    unittest.main()
