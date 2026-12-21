#!/usr/bin/env python3
"""`--stop-at-first-error` ends a rejected candidate early and never changes whether a candidate is accepted."""
from pathlib import Path
import tempfile
import unittest

from resident import Resident, request

STATEMENT = "1 = 1"

def pick(attempt):
    """A tactic whose macro tries `attempt`, and falls back on `rfl`."""
    return ('syntax "pick" : tactic\n'
            'macro_rules | `(tactic| pick) => `(tactic| rfl)\n'
            f'macro_rules | `(tactic| pick) => `(tactic| {attempt})\n'
            "theorem t : 1 = 1 := by pick")


# Whether a macro's fallback discards what its first attempt logged depends on where messages are kept: with
# candidate snapshots they have moved on. Stopping must agree with not stopping in either configuration.
FALLBACKS = {
    "failing attempt": pick('(fail "first attempt")'),
    "all_goals in the attempt": pick('(skip <;> fail "first attempt")'),
    "nested by in the attempt": pick('(have : 1 = 2 := (by omega); fail "first attempt")'),
    "term in the attempt": pick('(have : 1 = 2 := unknownOne; fail "first attempt")'),
    "bullet in the attempt": pick('((· fail "inner"); fail "first attempt")'),
}

# Accepted, although an error is raised on the way under something that tries something else.
ROLLED_BACK = {
    "first": "theorem t : 1 = 1 := by\n  first | (have : 1 = 2 := (by omega); exact this) | rfl",
    "try": "theorem t : 1 = 1 := by\n  try (have : 1 = 2 := (by omega); fail)\n  rfl",
    "nested block under first": "theorem t : 1 = 1 := by\n  first | (· have : 1 = 2 := (by (· omega)); fail) | rfl",
    "term under first": "theorem t : 1 = 1 := by\n  first | exact (unknownName (by omega)) | rfl",
    "fail_if_success": "theorem t : 1 = 1 := by\n  fail_if_success (have : 1 = 2 := (by omega); fail)\n  rfl",
    "guard_msgs": "#guard_msgs(drop error) in\ntheorem other : 1 = 1 := unknownName\ntheorem t : 1 = 1 := rfl",
}

# Tactics and a term elaborator a trusted header may define, each discarding an error that was logged with
# recovery on: a tactic's `try` restores its state when the body throws afterwards; so does a state saved and
# restored by hand, the form separately compiled code has inlined; a tactic may set the message log itself, as
# Mathlib's `says` does (B915); and a term that postpones is elaborated again from the state saved at its start,
# when a subterm had already failed.
DISCARDING = '''open Lean Elab Tactic Term Meta
elab "attempt " t:term : tactic => do
  try
    discard <| Lean.Elab.Tactic.elabTerm t none
    throwError "attempt failed"
  catch _ => pure ()
elab "attempt' " t:term : tactic => do
  let s ← saveState
  Tactic.tryCatch (do discard <| Lean.Elab.Tactic.elabTerm t none; throwError "attempt failed")
    fun _ => s.restore
elab "quietly " t:tactic : tactic => do
  let saved ← modifyGetThe Core.State fun st => (st.messages, { st with messages := {} })
  evalTactic t
  modifyThe Core.State fun st => { st with messages := saved }
elab "fn% " t:term:max : term => do
  let e ← elabTerm t none
  let type ← whnf (← instantiateMVars (← inferType e))
  unless type.isForall do throwError "not a function yet: {e} : {type}"
  return e
'''

# Accepted by stock Lean, which discards the error each of these logs on the way.
DISCARDED = {
    "tactic try": ("1 = 1", "theorem t : 1 = 1 := by\n  attempt unknownName\n  rfl"),
    "state saved by hand": ("1 = 1", "theorem t : 1 = 1 := by\n  attempt' unknownName\n  rfl"),
    # `simp` logs the error of an argument it cannot read and goes on; `quietly` then drops it.
    "message log set by hand": ("1 = 1", "theorem t : 1 = 1 := by\n  quietly simp [unknownName]"),
    "postponed term": ("∀ {f : Nat → Nat} {x : Nat}, f x = id f x",
                       "theorem t : ∀ {f x}, (fn% f) x = id (f : Nat → Nat) x := by\n  intro f x\n  rfl"),
    # The attempt's state is restored, and the error after it is the one that counts.
    "then a real error": ("1 = 1", "theorem t : 1 = 1 := by\n  attempt unknownName\n  exact unknownTwo"),
}

# Where the first error sits, with a tactic after it that writes a file: nothing after the error may run.
PROBED = {
    "in the main block": "theorem t : 1 = 1 := by\n  have a : 1 = 2 := unknownOne\n  {probe}\n  rfl",
    "in a have block": "theorem t : 1 = 1 := by\n  have a : 1 = 2 := by\n    exact unknownOne\n    {probe}\n  rfl",
    "in a bullet": "theorem t : 1 = 1 ∧ 1 = 1 := by\n  constructor\n  · exact unknownOne\n    {probe}\n  · rfl",
    "after a simp argument": "theorem t : 1 = 1 := by\n  have a : 1 = 2 := by simp [unknownOne]\n  {probe}\n  rfl",
    "in a case": "theorem t : ∀ n : Nat, n = n := by\n  intro n\n  cases n with\n  | zero =>\n    exact unknownOne\n"
                 "    {probe}\n  | succ m => rfl",
}

ANY_GOALS = (
    "theorem t : ∀ p : Prop, p ∨ ¬p := by\n"
    "  intro p\n"
    "  by_cases hq : p\n"
    "  any_goals (have h : p := (by (· exact hq)); first | exact Or.inl hq | fail \"not this goal\")\n"
    "  exact Or.inr hq")

# Rejected either way, each with several errors unless stopped.
REJECTED = {
    "two have terms": "theorem t : 1 = 1 := by\n  have a : 1 = 2 := unknownOne\n  have b : 2 = 3 := unknownTwo\n  rfl",
    "two bullets": "theorem t : 1 = 1 ∧ 1 = 1 := by\n  constructor\n  · exact unknownOne\n  · exact unknownTwo",
    "all_goals": "theorem t : 1 = 1 ∧ 1 = 1 := by\n  constructor\n  all_goals fail \"no\"",
    "two terms": "theorem t : 1 = 1 ∧ 1 = 1 := ⟨unknownOne, unknownTwo⟩",
    "two commands": "theorem u : 1 = 2 := unknownOne\ntheorem t : 1 = 1 := unknownTwo",
    "unsolved then more": "theorem u : 1 = 2 := by skip\ntheorem t : 1 = 1 := unknownTwo",
}


class StopAtFirstErrorTests(unittest.TestCase):
    extra = ()

    def setUp(self):
        self.plain = Resident(*self.extra)
        self.stopping = Resident("--stop-at-first-error", *self.extra)
        self.addCleanup(self.plain.close)
        self.addCleanup(self.stopping.close)

    def both(self, cmd, statement=STATEMENT):
        row = request(cmd, statement)
        return self.plain.send(row), self.stopping.send(row)

    def test_errors_rolled_back_do_not_reject(self):
        for name, cmd in ROLLED_BACK.items():
            with self.subTest(name):
                plain, stopping = self.both(cmd)
                self.assertTrue(plain["ok"], plain)
                self.assertTrue(stopping["ok"], stopping)
                self.assertEqual(plain["errors"], stopping["errors"])

    def test_discarded_errors_do_not_reject(self):
        for name, (statement, cmd) in DISCARDED.items():
            with self.subTest(name):
                row = request(cmd, statement, header=DISCARDING)
                plain, stopping = self.plain.send(row), self.stopping.send(row)
                self.assertEqual(plain["ok"], name != "then a real error", plain)
                self.assertEqual(stopping["ok"], plain["ok"], stopping)
                self.assertEqual(stopping["errors"], plain["errors"][:1])

    def test_nothing_in_the_proof_runs_after_the_first_error(self):
        with tempfile.TemporaryDirectory() as directory:
            for name, cmd in PROBED.items():
                for kind, server, expected in (("plain", self.plain, True), ("stopping", self.stopping, False)):
                    with self.subTest(name=name, server=kind):
                        probe = Path(directory) / f"{kind}-{len(name)}"
                        text = cmd.format(probe=f'run_tac IO.FS.writeFile "{probe}" "ran"')
                        statement = text.split(" : ", 1)[1].split(" := by")[0]
                        self.assertFalse(server.send(request(text, statement))["ok"])
                        self.assertEqual(probe.exists(), expected)

    def test_macro_fallbacks_agree(self):
        for name, cmd in FALLBACKS.items():
            with self.subTest(name):
                plain, stopping = self.both(cmd)
                self.assertEqual(plain["ok"], stopping["ok"], (plain, stopping))
                self.assertEqual(plain["errors"][:1], stopping["errors"][:1], (plain, stopping))

    def test_any_goals_agrees(self):
        plain, stopping = self.both(ANY_GOALS, "∀ p : Prop, p ∨ ¬p")
        self.assertEqual(plain["ok"], stopping["ok"], (plain, stopping))

    def test_rejected_with_only_the_first_error(self):
        for name, cmd in REJECTED.items():
            with self.subTest(name):
                statement = "1 = 1 ∧ 1 = 1" if "∧" in cmd.split("\n")[-1] or "∧" in cmd.split(":=")[0] else "1 = 1"
                plain, stopping = self.both(cmd, statement)
                self.assertFalse(plain["ok"], plain)
                self.assertFalse(stopping["ok"], stopping)
                self.assertGreater(len(plain["errors"]), 1, plain)
                self.assertEqual(stopping["errors"], plain["errors"][:1], (plain, stopping))

    def test_nothing_runs_after_the_first_error(self):
        with tempfile.TemporaryDirectory() as directory:
            for name, server, expected in (("plain", self.plain, True), ("stopping", self.stopping, False)):
                probe = Path(directory) / name
                cmd = (f"theorem u : 1 = 2 := unknownOne\n"
                       f'run_cmd do IO.FS.writeFile "{probe}" "ran"\n'
                       "theorem t : 1 = 1 := rfl")
                self.assertFalse(server.send(request(cmd, STATEMENT))["ok"])
                self.assertEqual(probe.exists(), expected)

    def test_accepted_candidates_are_checked_as_ever(self):
        cases = [("theorem t : 1 = 1 := rfl", True),
                 ("theorem t : 1 = 1 := by sorry", None),
                 ("axiom a : 1 = 1\ntheorem t : 1 = 1 := a", None),
                 ("theorem t : 1 = 2 := by decide", False),
                 ("theorem wrongName : 1 = 1 := rfl", False)]
        for cmd, expected in cases:
            with self.subTest(cmd):
                plain, stopping = self.both(cmd)
                for field in ("ok", "status", "axioms", "bad_axioms", "decls", "used_sorry"):
                    self.assertEqual(plain[field], stopping[field], (field, plain, stopping))
                if expected is not None:
                    self.assertEqual(stopping["ok"], expected, stopping)

    def test_the_next_request_is_not_affected(self):
        for _ in range(3):
            self.assertFalse(self.stopping.send(request("theorem t : 1 = 1 := unknownOne", STATEMENT))["ok"])
            self.assertTrue(self.stopping.send(request("theorem t : 1 = 1 := rfl", STATEMENT))["ok"])

    def test_header_errors_are_all_reported(self):
        header = "def a : Nat := unknownOne\ndef b : Nat := unknownTwo"
        row = request("theorem t : 1 = 1 := rfl", STATEMENT, header=header)
        plain, stopping = self.plain.send(row), self.stopping.send(row)
        self.assertEqual(plain["errors"], stopping["errors"])
        self.assertGreater(len(stopping["errors"]), 1)


class WithoutSnapshotsTests(StopAtFirstErrorTests):
    """Here nothing moves messages out of the state that a fallback restores."""
    extra = ("--candidate-snapshots", "0")

    def test_any_goals_discards_what_a_goal_logged(self):
        plain, stopping = self.both(ANY_GOALS, "∀ p : Prop, p ∨ ¬p")
        self.assertTrue(plain["ok"], plain)
        self.assertTrue(stopping["ok"], stopping)

    def test_macro_fallback_discards_what_the_attempt_logged(self):
        for name in ("nested by in the attempt", "term in the attempt", "bullet in the attempt"):
            with self.subTest(name):
                plain, stopping = self.both(FALLBACKS[name])
                self.assertTrue(plain["ok"], plain)
                self.assertTrue(stopping["ok"], stopping)


if __name__ == "__main__":
    unittest.main()
