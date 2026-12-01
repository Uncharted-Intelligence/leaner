module
import Lean

/-! `Expr.instantiateLevelParams`, whose traversal is native, must agree exactly with its previous
definition through the closure-based `Expr.instantiateLevelParamsCore` on the types and values of the environment's
universe-polymorphic constants, for level arguments that exercise the `max`/`imax`/`succ`
simplifications of `Level.substParams`, metavariables, and argument lists shorter or longer than
the parameter list. -/
open Lean

private def subst (ps : List Name) (us : List Level) (p : Name) : Option Level :=
  match ps, us with
  | q :: qs, u :: rest => if q == p then some u else subst qs rest p
  | _, _ => none

private def a : Level := .param `a
private def b : Level := .param `b

/-- Level argument lists for `n` parameters. -/
private def argLists (n : Nat) : List (List Level) :=
  [ List.replicate n .zero,
    List.replicate n (.succ .zero),
    List.replicate n a,
    (List.range n).map fun i => if i % 2 == 0 then .max a (.succ b) else .imax b .zero,
    (List.range n).map fun i => if i % 2 == 0 then .imax a (.succ a) else .max (.succ a) a,
    (List.range n).map fun i => .max (.param (Name.mkNum `p i)) .zero,
    List.replicate n (.mvar ⟨`m⟩),
    List.replicate (n - 1) b,
    List.replicate (n + 1) (.succ b) ]

#eval show CoreM Unit from do
  let mut checked : Nat := 0
  for (_, ci) in (← getEnv).constants.map₁.toList do
    if ci.levelParams.isEmpty then continue
    for us in argLists ci.levelParams.length do
      for e in [ci.type] ++ ci.value?.toList do
        let native := e.instantiateLevelParams ci.levelParams us
        let reference := if us.isEmpty then e else e.instantiateLevelParamsCore (subst ci.levelParams us)
        unless native == reference do
          throwError "mismatch for {ci.name} with {us}"
        checked := checked + 1
    if checked > 400000 then break
  unless checked > 100000 do throwError "too few instantiations checked: {checked}"
