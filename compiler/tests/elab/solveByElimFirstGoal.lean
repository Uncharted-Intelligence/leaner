import Lean
open Lean Meta Elab Tactic

/-! Lean elaborates `solve_by_elim`'s lemmas once at every goal of its search. Leaner's lemma cache elaborated them
once per local context with info trees off and a shared scope, as in a checked run, and served them at the goals
after (B219); the goal where it elaborated them got only the lemmas the cache kept, and elaborated the others again
(B239): a lemma that logged a warning logged it twice, and its heartbeats were charged twice. Since S59 the cache
serves only library search's default lemmas, and `solveByElim` elaborates its lemmas once at every goal, with info
trees on or off and with a shared scope or without, as below. -/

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
  let mut wrong : Array String := #[]
  for (infoOn, shared, goals, older, expected) in [(true, true, 1, true, 1), (false, true, 1, true, 1),
      (true, true, 4, false, 4), (false, true, 4, false, 4), (false, false, 4, false, 4)] do
    let n ← elaborations infoOn shared goals older
    unless n == expected do
      wrong := wrong.push s!"info trees {infoOn}, shared scope {shared}, {goals} goals, \
        {if older then "older" else "trivial"}: {n} elaborations, expected {expected}"
  unless wrong.isEmpty do throwError String.intercalate "\n" wrong.toList
