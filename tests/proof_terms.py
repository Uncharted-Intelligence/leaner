#!/usr/bin/env python3
"""Prepared proof terms: fixed goals, full auxiliary validation and resident lifecycle."""
import json
from pathlib import Path
import unittest

from resident import Resident


def insertion(name="helper", ty="True", value="True.intro", kind="thmDecl"):
    fields = f"name := `{name}, levelParams := [], type := Lean.mkConst ``{ty}"
    if kind == "axiomDecl":
        fields += ", isUnsafe := false"
    else:
        fields += f", value := Lean.mkConst ``{value}"
    return f"""by
  run_tac
    let d : Lean.Declaration := .{kind} {{ {fields} }}
    match (← Lean.getEnv).addDeclCore 0 1000 d none false with
    | .ok env => Lean.setEnv env
    | .error _ => throwError "fixture insertion failed"
  trivial"""


class ProofTermTests(unittest.TestCase):
    def setUp(self):
        self.server = Resident()
        self.addCleanup(self.server.close)

    def prepare(self, statement="True", header="", target="t", server=None):
        result = (server or self.server).send(dict(
            id="p", op="prepare", target=target, statement=statement, header=header))
        self.assertTrue(result["ok"], result)
        return result["handle"]

    def proof(self, handle, proof="by trivial", ok=True, server=None, **extra):
        result = (server or self.server).send(dict(
            id="c", op="check-proof", handle=handle, proof=proof, **extra))
        self.assertEqual(result["ok"], ok, result)
        self.assertEqual(result["id"], "c", result)
        return result

    def test_core_corpus_parity(self):
        for line in (Path(__file__).parent / "proof-terms-core.jsonl").read_text().splitlines():
            row = json.loads(line)
            with self.subTest(id=row["id"]):
                handle = self.prepare(row["statement"], row.get("header", ""), row["target"])
                term = self.proof(handle, row["proof"], row["ok"])
                command = self.server.send(dict(id="command", op="check-prepared", handle=handle, cmd=row["cmd"]))
                for field in ("ok", "axioms", "bad_axioms"):
                    self.assertEqual(term[field], command[field], (term, command))
                if row["ok"]:
                    self.assertEqual(set(term["decls"]), set(command["decls"]))

    def test_fixed_statement_exact_context_and_isolation(self):
        a = self.prepare("Goal", "abbrev Goal := True")
        b = self.prepare("Goal", "abbrev Goal := False")
        c = self.prepare("Goal", 'local notation "Goal" => True')
        self.proof(a)
        self.proof(b, ok=False)
        self.proof(c)
        self.proof(a, insertion())
        self.proof(a, "helper", False)
        self.proof(a)
        self.proof(a, "by\n  run_tac Lean.setOptions ((← Lean.getOptions).setNat `maxRecDepth 1)\n  trivial", False)
        self.proof(a)

    def test_scopes_universes_and_instances(self):
        cases = [
            ("p → p", "variable (p : Prop)", "by intro p h; exact h"),
            ("∀ {α : Type u} (x : α), x = x", "universe u", "by intro α x; rfl"),
            ("(default : α) = default", "universe u\nvariable {α : Type u} [Inhabited α]",
             "by intro α inst; rfl"),
            ("∀ α : Type _, ∀ x : α, x = x", "", "by intro α x; rfl"),
            ("∀ p : Nat × Nat, (fun (a, b) => a + b = b + a) p", "", "fun (a, b) => Nat.add_comm a b"),
            ("goal", "namespace N\ndef goal := True", "by change goal; trivial"),
        ]
        for statement, header, proof in cases:
            with self.subTest(statement=statement):
                self.proof(self.prepare(statement, header), proof)
        # Header locals are generalized into the saved goal, not free variables.
        self.proof(self.prepare("p → p", "variable (p : Prop)"), "by exact fun h => h", False)

    def test_errors_holes_and_non_propositions(self):
        handle = self.prepare()
        for proof in ("", "by", "_", "by exact False.elim", "True", "by exact missing",
                      "by trivial\ntheorem other : True := by trivial"):
            with self.subTest(proof=proof):
                self.proof(handle, proof, False)
        self.proof(self.prepare("Nat"), "0", False)
        self.proof(handle)

    def test_errors_of_a_proof_left_with_holes_are_reported(self):
        # Lean logs a wrong argument of an eliminator and leaves its place open. The report is that error,
        # as for the same proof in a theorem, not that the proof has holes.
        handle = self.prepare("∀ n : Nat, n = n")
        for proof in ("fun n => Nat.recOn n (fun a => rfl) (fun k ih => rfl)",
                      "by\n  intro n\n  exact (Nat.recOn n (fun a => rfl) (fun k ih => rfl))"):
            with self.subTest(proof=proof):
                self.assertIn("Type mismatch", self.proof(handle, proof, False)["errors"][0])
        self.proof(handle, "fun n => Nat.recOn n rfl (fun k ih => rfl)")

    def test_errors_logged_before_the_one_that_ends_an_elaboration_are_reported(self):
        # Lean logs the unknown identifier and goes on; the universe constraint it cannot solve is thrown at the
        # end. Both are what is wrong, as for the same proof in a theorem.
        header = "universe u v"
        handle = self.prepare("∀ (α : Type u) (β : Type v), True", header=header)
        proof = "fun α β =>\n  have x : Nat := undefinedThing\n  have h : ULift α = ULift β := sorry\n  trivial"
        errors = self.proof(handle, proof, False)["errors"]
        self.assertIn("undefinedThing", errors[0], errors)
        self.assertTrue(any("universe constraint" in e for e in errors[1:]), errors)
        statement = "undefinedThing = 1 ∧ ∀ (α : Type u) (β : Type v), ULift α = ULift β"
        failed = self.server.send(dict(id="p", op="prepare", target="t", header=header, statement=statement))
        self.assertFalse(failed["ok"], failed)
        for part in ("undefinedThing", "universe constraint"):
            self.assertIn(part, failed["errors"][0], failed)

    def test_all_auxiliaries_are_checked_even_unused(self):
        handle = self.prepare()
        valid = self.proof(handle, insertion())
        self.assertEqual(set(valid["decls"]), {"helper", "t"})
        bad = self.proof(handle, insertion(ty="False"), False)
        self.assertIn("kernel", str(bad["errors"]))
        accepted = self.proof(handle, insertion(kind="axiomDecl"))
        self.assertIn("helper", accepted["axioms"])
        self.proof(handle)

    def test_candidate_cannot_register_target(self):
        result = self.proof(self.prepare(), insertion(name="t"), False)
        self.assertIn("target", str(result["errors"]))

    def test_forged_proof_must_pass_kernel(self):
        proof = "by run_tac (← Lean.Elab.Tactic.getMainGoal).assign (Lean.mkConst ``True.intro)"
        result = self.proof(self.prepare("False"), proof, False)
        self.assertIn("kernel", str(result["errors"]))

    def test_unused_auxiliary_axioms_and_header_metadata(self):
        handle = self.prepare(header="theorem em (p : Prop) : p ∨ ¬p := Classical.em p\n#check True")
        result = self.proof(handle)
        self.assertIn("Classical.choice", result["axioms"])
        self.assertTrue(result["warnings"])
        proof = """by
  run_tac
    Lean.addDecl (.thmDecl {
      name := `unused, levelParams := [], type := Lean.mkConst ``True,
      value := Lean.mkApp2 (Lean.mkConst ``sorryAx [Lean.Level.zero]) (Lean.mkConst ``True) (Lean.mkConst ``Bool.false)})
  trivial"""
        result = self.proof(handle, proof)
        self.assertIn("sorryAx", result["axioms"])
        self.assertTrue(result["used_sorry"])

    def test_real_auxiliary_declarations(self):
        handle = self.prepare("∀ n : Nat, n = n")
        result = self.proof(handle, "by intro n; as_aux_lemma => rfl")
        self.assertGreater(len(result["decls"]), 1, result)
        # Let-rec lifting belongs to declaration elaboration, so retain the command fallback.
        proof = "by\n  let rec f (n : Nat) : Nat := n\n  intro n\n  exact rfl"
        result = self.proof(handle, proof, False)
        self.assertIn("let rec", str(result["errors"]))
        fallback = self.server.send(dict(id="fallback", op="check-prepared", handle=handle,
                                         cmd="theorem t : ∀ n : Nat, n = n := " + proof))
        self.assertTrue(fallback["ok"], fallback)

    def test_strict_protocol_and_lifecycle(self):
        handle = self.prepare()
        for extra in (dict(statement="False"), dict(target="other"), dict(header=""), dict(cmd=""), dict(policy="stock")):
            self.proof(handle, ok=False, **extra)
        self.proof("unknown", ok=False)
        other = Resident()
        self.addCleanup(other.close)
        self.proof(handle, ok=False, server=other)
        self.assertTrue(self.server.send(dict(id="d", op="drop", handle=handle))["ok"])
        self.proof(handle, ok=False)
        handle = self.prepare()
        self.server.send(dict(id="r", op="reset"))
        self.proof(handle, ok=False)
        self.proof(self.prepare())

    def test_deadline_and_crash_invalidate_handles(self):
        server = Resident("--timeout-ms", "500")
        self.addCleanup(server.close)
        for action, status in (("IO.sleep 5000", "timeout"), ("IO.Process.exit (α := Unit) 42", "worker-exited")):
            handle = self.prepare(server=server)
            result = self.proof(handle, f"by\n  run_tac liftM (m := IO) ({action})\n  trivial", False, server)
            self.assertEqual(result["status"], status, result)
            self.proof(handle, ok=False, server=server)
        self.proof(self.prepare(server=server), server=server)

    def test_policy_stays_opt_in_and_scans_whole_term(self):
        server = Resident("--strict")
        self.addCleanup(server.close)
        handle = self.prepare(server=server)
        for proof, rule in (("by\n  run_tac pure ()\n  trivial", "code-execution"),
                            ("by exact?", "search"), ("by sorry", "unsound"),
                            ("set_option maxRecDepth 1000 in True.intro", "budget"),
                            ("by simp (config := by exact {})", "option-value")):
            result = self.proof(handle, proof, False, server)
            self.assertEqual(result["policy"], rule, result)
        self.proof(handle, server=server)
        self.proof(self.prepare(), "by\n  run_tac pure ()\n  trivial")
        for proof in ("set_option debug.skipKernelTC true in True.intro",
                      "set_option Elab.async true in True.intro"):
            self.proof(self.prepare(), proof)

    def test_a_heartbeat_limit_that_only_recorded_charges_overflow_does_not_reject_a_proof_term(self):
        # A proof term is elaborated with the shared answers and the stuck memo, whose recorded charges can be more than
        # the work they stand for: this proof was charged past 260k with sharing and about 238k without, and `lean`
        # (v4.33.0-v4.35.0) accepts it from `maxHeartbeats 239`. A candidate command that only such charges took past
        # its limit was elaborated again doing the work (B158), but a `check-proof` term was rejected. Now both are
        # elaborated again, and that run decides; one whose own work overflows the limit is still rejected.
        body = "have h : (List.replicate 150 0).length = 150 := rfl\n  trivial"
        alone = Resident("--no-shared-instances")
        self.addCleanup(alone.close)
        for server in (self.server, alone):
            for limit, ok in ((260, True), (100, False)):
                handle = self.prepare(header=f"set_option maxHeartbeats {limit}", server=server)
                term = self.proof(handle, f"by\n  {body}", ok, server)
                command = server.send(dict(id="command", op="check-prepared", handle=handle,
                                           cmd=f"theorem t : True := by\n  {body}"))
                self.assertEqual(command["ok"], ok, command)
                for result in (term, command):
                    if not ok:
                        self.assertTrue(any("maximum number of heartbeats" in e for e in result["errors"]), result)


    def test_a_proof_whose_attempt_in_context_is_undecided_is_undecided(self):
        # A proof is checked against the statement closed over the variables it mentions and, when it fails there (not
        # for want of an instance), against the statement closed as Lean closes a theorem, with the instance variables
        # that depend on those. When that second attempt was stopped by its deadline, the check answered the first
        # attempt's errors, a conclusive rejection, though the proof may be written for the second (review-c28 D4,
        # B289). This proof fits only the second: against the first, `h : n = 0` leaves the goal `False`, and it fails
        # at once; against the second, `h : Pos n`, it waits past the deadline. Without one it is accepted.
        header = "class Pos (n : Nat) : Prop where\n  out : n ≠ 0\nvariable (n : Nat) [inst : Pos n]"
        handle = self.prepare("n ≠ 0", header)
        proof = ("by\n  intro n h\n  run_tac (do\n    if (← Lean.Elab.Tactic.getMainTarget).isConstOf ``False then\n"
                 "      throwError \"the goal is False\"\n    IO.sleep 1500 : Lean.Elab.Tactic.TacticM Unit)\n  exact h.out")
        result = self.proof(handle, proof, False, deadline_ms=500)
        self.assertTrue(result["timeout"], result)
        self.proof(handle, proof)

if __name__ == "__main__":
    unittest.main()
