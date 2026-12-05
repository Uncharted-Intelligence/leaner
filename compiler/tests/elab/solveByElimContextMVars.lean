import Lean
open Lean Meta Elab

/-! `solveByElimWith`'s lemma cache (`contextLemmas` in `Lean/Meta/Tactic/SolveByElim.lean`, which library
search uses in a checked run) elaborates the lemmas once per local context instead of at every goal, as Lean does. It
kept a lemma with all its metavariables abstracted and opened it with fresh ones at every goal, also
metavariables that were there before the lemma was elaborated, such as one in a hypothesis's type;
and it kept the assignments of the moment, which a restore can undo. It now elaborates the lemmas
at every goal when the context's declarations have metavariables, keeps a set only while they
instantiate to what they were, and does not keep a lemma that mentions a metavariable that was there
before it was elaborated (B219, B220). The searches below run with info trees off and a checked run's shared scope,
where the cache serves (B254: without the scope, which B248 requires, it never served here). -/

inductive P : Nat → Prop
  | mk (b : Nat) : P b

inductive Q : Nat → Prop
  | mk (b : Nat) : Q b

theorem foo {b : Nat} (_h : P b) : Q b := Q.mk b
theorem baz (b : Nat) : Q b := Q.mk b

/-- `foo h` is `@foo ?w h`, with the witness `?w` that `apply Exists.intro` leaves: applying it to
`Q 5` assigns `?w := 5`, which closes the witness's goal too. -/
theorem viaSolveByElim : ∃ w : Nat, P w → Q 5 := by
  apply Exists.intro
  intro h
  solve_by_elim [foo h]

/-- One search for `Q 5` with `lemma` only, through the cache `cache`. -/
def attempt (cache : SolveByElim.ContextCache) (lemma : TermElabM Expr) : MetaM String := do
  let g ← mkFreshExprMVar (mkApp (mkConst ``Q) (mkNatLit 5))
  let cfg : SolveByElim.SolveByElimConfig :=
    { constructor := false, intro := false, symm := false, exfalso := false }
  -- A checked run's shared scope (`Lean.Turbo.Check.sharingInstances`), without which the cache never serves.
  withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope (1 : Nat) }) do
    try
      discard <| SolveByElim.solveByElimWith cache cfg [lemma] (fun _ => pure []) [g.mvarId!]
      return "closed"
    catch _ => return "failed"

-- A lemma prepared while `?w := 6` is `@foo 6 h`; after a restore undoes the assignment, a search in
-- the same context gets `@foo ?w h`, as elaborating it again does, and closes `Q 5`.
run_meta withEnableInfoTree false do
  let w ← mkFreshExprMVar (mkConst ``Nat)
  withLocalDeclD `h (mkApp (mkConst ``P) w) fun h => do
    let cache : SolveByElim.ContextCache ← IO.mkRef #[]
    let lemma : TermElabM Expr := pure (mkApp2 (mkConst ``foo) w h)
    let s ← saveState
    w.mvarId!.assign (mkNatLit 6)
    let first ← attempt cache lemma
    s.restore
    let second ← attempt cache lemma
    let w ← instantiateMVars w
    unless first == "failed" && second == "closed" && w == mkNatLit 5 do
      throwError "restore: while ?w := 6 {first}, after the restore {second}, ?w = {w}"

-- A lemma that mentions a metavariable from before its elaboration, in a context without any:
-- applying `baz ?w` to `Q 5` assigns that `?w`.
run_meta withEnableInfoTree false do
  let w ← mkFreshExprMVar (mkConst ``Nat)
  let cache : SolveByElim.ContextCache ← IO.mkRef #[]
  let r ← attempt cache (pure (mkApp (mkConst ``baz) w))
  let w ← instantiateMVars w
  unless r == "closed" && w == mkNatLit 5 do
    throwError "earlier metavariable: {r}, ?w = {w}"
