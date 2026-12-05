import Lean
open Lean Meta Elab Tactic

/-! With info trees off and a shared scope, as in a checked run, `solve_by_elim` elaborates the lemmas of a local
context once and serves them at the goals after (B219). The goal where it elaborates them now gets what that
elaboration gave, as in Lean, which elaborates them there once. It used to get only the lemmas the cache keeps, and
elaborated the others again (B239): a lemma that logged a warning logged it twice, and its heartbeats were charged
twice. With info trees on, as in a plain `lean` run, every elaboration leaves an info node and the cache would keep no
lemma, and without a shared scope, as in the checker's second elaboration (B248), the lemmas are elaborated at every
goal, as in Lean, and not once more. -/

elab "noinfo " t:tactic : tactic => withEnableInfoTree false (evalTactic t)

-- The test runner turns the linters off; the deprecation warning comes from one.
set_option linter.deprecated true

@[deprecated "no longer used" (since := "2026-01-01")] theorem sbeFirstOldFalse (h : False) : False := h

/-- warning: `sbeFirstOldFalse` has been deprecated: no longer used -/
#guard_msgs in
theorem sbeFirstDeprecatedOnce (hF : False) : False := by
  solve_by_elim only [sbeFirstOldFalse hF]

/-- warning: `sbeFirstOldFalse` has been deprecated: no longer used -/
#guard_msgs in
theorem sbeFirstDeprecatedOnceNoInfo (hF : False) : False := by
  noinfo solve_by_elim only [sbeFirstOldFalse hF]

set_option linter.deprecated false

inductive SbeFirstQ : Nat → Prop
  | mk (b : Nat) : SbeFirstQ b

/-- Runs `x` with a checked run's shared scope (`synthInstance.sharedScope`, which stock Lean ignores) if `shared`. -/
def withShared (shared : Bool) (x : MetaM α) : MetaM α :=
  if shared then
    withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope (1 : Nat) }) x
  else x

/-- How many times `solveByElim` runs `lemma`, whose run elaborates `trivial` or returns `SbeFirstQ.mk ?w` for a
metavariable `?w` made before, to close `goals` goals in the empty local context with info trees on or off, and with
a checked run's shared scope or without. -/
def elaborations (infoOn shared : Bool) (goals : Nat) (older : Bool) : MetaM Nat := do
  let c ← IO.mkRef 0
  let w ← mkFreshExprMVar (mkConst ``Nat)
  let lemma : Term.TermElabM Expr := do
    c.modify (· + 1)
    if older then return mkApp (mkConst ``SbeFirstQ.mk) w
    Term.elabTerm (← `(trivial)) none
  let type := if older then mkApp (mkConst ``SbeFirstQ) (mkNatLit 5) else mkConst ``True
  let gs ← (List.range goals).mapM fun _ => return (← mkFreshExprMVar type).mvarId!
  let s ← saveState
  withShared shared <| withEnableInfoTree infoOn do
    discard <| SolveByElim.solveByElim {} [lemma] (fun _ => pure []) gs
  s.restore
  c.get

run_meta do
  -- Leaner's cache serves `trivial`, which it keeps, at the goals after the first unless it is switched off.
  let served := (← getEnv).contains `Lean.Meta.SolveByElim.solveByElimWith &&
    (← IO.getEnv "LEANER_DISABLE_SOLVE_BY_ELIM_CACHE").isNone
  let mut wrong : Array String := #[]
  for (infoOn, shared, goals, older, expected) in [(true, true, 1, true, 1), (false, true, 1, true, 1),
      (true, true, 4, false, 4), (false, true, 4, false, if served then 1 else 4), (false, false, 4, false, 4)] do
    let n ← elaborations infoOn shared goals older
    unless n == expected do
      wrong := wrong.push s!"info trees {infoOn}, shared scope {shared}, {goals} goals, \
        {if older then "older" else "trivial"}: {n} elaborations, expected {expected}"
  unless wrong.isEmpty do throwError String.intercalate "\n" wrong.toList
