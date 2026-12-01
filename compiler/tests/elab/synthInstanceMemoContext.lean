import Lean
/-!
What a run remembers of instance searches beyond Lean's own cache is kept per context
(`Lean.Meta.synthInstanceCore?`). A `let` variable unfolds under `Config.zetaDelta` only, which
`simp` turns off and `inferType` back on, so a problem that mentions one can fail in one context and
have an instance in the other. A subgoal that failed in the first, and a problem with metavariables
that failed there, are searched again in the second, as Lean searches them, outside a shared
instance scope and inside one.

Regression test: `simp only [map_natCast, eval_mul]` over a ring `let S := AdjoinRoot f` did not
rewrite with `eval_mul`, because the failed search for `NonAssocSemiring S` in `simp`'s unifier had
settled its subgoal `CommSemiring S`.
-/
open Lean Meta

class Q (α : Type) where q : α
class P (α : Type) where p : α
instance [Q α] : P α := ⟨Q.q⟩
instance : Q Nat := ⟨0⟩

class R (α : Type) (n : Nat) where r : α
instance : R Nat n := ⟨0⟩

/-- `x` where `let` variables are not unfolded, as in `simp`'s unifier. -/
def folded (x : MetaM α) : MetaM α :=
  withConfig (fun c => { c with zetaDelta := false }) x

/-- Whether `P S` has an instance where `S := Nat` is not unfolded, then `Q S` where it is. -/
def subgoalThenProblem : MetaM (Bool × Bool) :=
  withLetDecl `S (mkSort (.succ .zero)) (mkConst ``Nat) fun S => do
    -- `P S` needs `Q S`, which is `Q Nat` only once `S` is unfolded.
    let p ← folded <| synthInstance? (mkApp (mkConst ``P) S)
    let q ← synthInstance? (mkApp (mkConst ``Q) S)
    return (p.isSome, q.isSome)

/-- Whether `R S ?n` has an instance where `S := Nat` is not unfolded, then `R S ?m` where it is. -/
def problemOverMVars : MetaM (Bool × Bool) :=
  withLetDecl `S (mkSort (.succ .zero)) (mkConst ``Nat) fun S => do
    let problem : MetaM Expr := return mkApp2 (mkConst ``R) S (← mkFreshExprMVar (mkConst ``Nat))
    let a ← folded do synthInstance? (← problem)
    let b ← synthInstance? (← problem)
    return (a.isSome, b.isSome)

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  for (name, x) in [("a failed subgoal", subgoalThenProblem),
                    ("a failed problem with metavariables", problemOverMVars)] do
    for shared in [false, true] do
      let found ← withOptions (synthInstance.sharedScope.set · (if shared then scope else 0)) x.run'
      unless found == (false, true) do
        throwError "{name} {if shared then "in" else "outside"} a shared scope settled the problem \
          of another context: found {found}, Lean finds (false, true)"
  unregisterSharedSynthInstanceScope scope
