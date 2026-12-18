import Lean
open Lean Elab Command Meta

/-! Lean does not evaluate a power above `exponentiation.threshold`, and logs a warning of it, at most one in a log. A
tactic that backtracks takes the warning back, while Lean's caches keep what was reduced and compared: a comparison that
finds it there logs nothing. A checked run shared such a comparison with later requests, which then logged no warning
where Lean does (B813): with `warningAsError`, a proof that Lean rejects was accepted. -/

/-- Elaborates the commands up to `endOfScope` as one checked worker does, one request after another: in one shared
scope registered for the current environment, with the options the checker sets, and with proofs elaborated in order. -/
elab "checkedInOneScope " cs:command* "endOfScope" : command => do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    for c in cs do
      withScope (fun s => { s with opts := (((s.opts.set `synthInstance.sharedScope scope).set
        `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true).set `Elab.async false })
        (elabCommand c)
  finally
    unregisterSharedSynthInstanceScope scope

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

/-- `x`, at a cost that makes a comparison worth sharing. -/
def loop : Nat → Nat → Nat
  | 0, x => x
  | n + 1, x => loop n x

set_option warningAsError true

/-! ## A reduction that Lean's cache hides -/

/-- A number whose reduction comes to the power. -/
abbrev one : Nat := Nat.rec (motive := fun _ => Nat) 0 (fun _ _ => 1) (Nat.pow 2 300)

rejected theorem warned (x : Nat) : (loop 90 x, one) = (x, 1) := by exact rfl

-- The second `exact` finds `one` reduced, and logs nothing.
theorem hidden (x : Nat) : (loop 90 x, one) = (x, 1) := by
  first
  | (exact rfl; fail)
  | exact rfl

checkedInOneScope
theorem first : True := trivial
theorem hidden' (x : Nat) : (loop 90 x, one) = (x, 1) := by
  first
  | (exact rfl; fail)
  | (exact rfl; fail)
  | exact rfl
rejected theorem warned' (x : Nat) : (loop 90 x, one) = (x, 1) := by exact rfl
endOfScope

/-! ## A comparison that Lean's cache hides -/

/-- Two terms that Lean compares as sums with a number (`isDefEqOffsetNat`), for which it looks at the exponents. -/
abbrev a (x : Nat) : Nat := x + x ^ 300
abbrev b (x : Nat) : Nat := x + x ^ (299 + 1)

/-- Lean compares the arguments of two applications first: `a x` with `b x`, which are equal, and then `0` with `1`, where
it gives up and takes the warning back. The bodies compare `a x` with `b x` again. -/
def pair (n _m y : Nat) : Nat × Nat := (y, n)

rejected theorem sums (x : Nat) : (loop 90 x, a x) = (x, b x) := by exact rfl
theorem pairs (x : Nat) : pair (a x) 0 (loop 90 x) = pair (b x) 1 x := by exact rfl

checkedInOneScope
theorem first' : True := trivial
theorem pairs' (x : Nat) : pair (a x) 0 (loop 90 x) = pair (b x) 1 x := by
  first
  | (exact rfl; fail)
  | (exact rfl; fail)
  | exact rfl
rejected theorem sums' (x : Nat) : (loop 90 x, a x) = (x, b x) := by exact rfl
endOfScope
