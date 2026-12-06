/-
Copyright (c) 2021 Kim Morrison. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Kim Morrison, David Renshaw
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Init.Data.Sum
public import Lean.LabelAttribute
public import Lean.Meta.AbstractMVars
public import Lean.Meta.CollectMVars
public import Lean.Meta.Tactic.Backtrack
public import Lean.Meta.Tactic.Constructor
public import Lean.Meta.Tactic.Repeat
public import Lean.Meta.Tactic.Symm
public import Lean.Elab.Term
import Lean.Util.CollectLevelMVars

public section

/-!
# `solve_by_elim`, `apply_rules`, and `apply_assumption`.

`solve_by_elim` takes a collection of facts from the local context or
supplied as arguments by the user, and performs a backtracking
depth-first search by attempting to `apply` these facts to the goal.

It is a highly configurable tactic, with options to control the
backtracking, to solve multiple goals simultaneously (with backtracking
between goals), or to supply a discharging tactic for unprovable goals.

`apply_rules` and `apply_assumption` are much simpler tactics which do
not perform backtracking, but are currently implemented in terms of
`solve_by_elim` with backtracking disabled, in order to be able to share
the front-end customisation and parsing of user options. It would be
reasonable to further separate these in future.
-/

open Lean Meta Elab Tactic

namespace Lean.Meta.SolveByElim

initialize registerTraceClass `Meta.Tactic.solveByElim

/--
`applyTactics lemmas goal` will return an iterator that applies the
lemmas to the goal `goal` and returns ones that succeed.

Providing this to the `backtracking` tactic,
we can perform backtracking search based on applying a list of lemmas.

``applyTactics (trace := `name)`` will construct trace nodes for ``name` indicating which
calls to `apply` succeeded or failed.
-/
def applyTactics (cfg : ApplyConfig := {}) (transparency : TransparencyMode := .default)
    (lemmas : List Expr) (g : MVarId) : MetaM (Lean.Meta.Iterator (List Lean.MVarId)) := do
  pure <|
    (← Meta.Iterator.ofList lemmas).filterMapM (fun e => observing? do
      withTraceNode `Meta.Tactic.solveByElim (fun _ => return m!"trying to apply: {e}") do
        let goals ← withTransparency transparency (g.apply e cfg)
        -- When we call `apply` interactively, `Lean.Elab.Tactic.evalApplyLikeTactic`
        -- deals with closing new typeclass goals by calling
        -- `Lean.Elab.Term.synthesizeSyntheticMVarsNoPostponing`.
        -- It seems we can't reuse that machinery down here in `MetaM`,
        -- so we just settle for trying to close each subgoal using `inferInstance`.
        goals.filterM fun g => try g.inferInstance; pure false catch _ => pure true)

/--
`applyFirst lemmas goal` applies the first of the `lemmas`
which can be successfully applied to `goal`, and fails if none apply.

We use this in `apply_rules` and `apply_assumption` where backtracking is not needed.
-/
def applyFirst (cfg : ApplyConfig := {}) (transparency : TransparencyMode := .default)
    (lemmas : List Expr) (g : MVarId) : MetaM (List MVarId) := do
  (← applyTactics cfg transparency lemmas g).head

open Lean.Meta.Tactic.Backtrack (BacktrackConfig backtrack)

/-- The default `maxDepth` for `apply_rules` is higher. -/
structure ApplyRulesConfig extends BacktrackConfig, ApplyConfig where
  /-- Transparency mode for calls to `apply`. -/
  transparency : TransparencyMode := .default
  /-- Also use symmetric versions (via `@[symm]`) of local hypotheses. -/
  symm : Bool := true
  /-- Try proving the goal via `exfalso` if `solve_by_elim` otherwise fails.
  This is only used when operating on a single goal. -/
  exfalso : Bool := true
  maxDepth := 50

/--
Configuration structure to control the behaviour of `solve_by_elim`:
* transparency mode for calls to `apply`
* whether to use `symm` on hypotheses and `exfalso` on the goal as needed,
* see also `BacktrackConfig` for hooks allowing flow control.
-/
structure SolveByElimConfig extends ApplyRulesConfig where
  /-- Enable backtracking search. -/
  backtracking : Bool := true
  maxDepth := 6
  /-- Trying calling `intro` if no lemmas apply. -/
  intro : Bool := true
  /-- Try calling `constructor` if no lemmas apply. -/
  constructor : Bool := true
  /--
  If `suggestions` is `true`, `solve_by_elim` will invoke the currently configured library
  suggestion engine on the current goal, and attempt to use the resulting suggestions as
  additional lemmas.
  -/
  suggestions : Bool := false

namespace SolveByElimConfig

instance : Coe SolveByElimConfig BacktrackConfig := ⟨(·.toApplyRulesConfig.toBacktrackConfig)⟩

/-- Create or modify a `Config` which allows a class of goals to be returned as subgoals. -/
def accept (cfg : SolveByElimConfig := {}) (test : MVarId → MetaM Bool) : SolveByElimConfig :=
  { cfg with
    discharge := fun g => do
      if (← test g) then
        pure none
      else
        cfg.discharge g }

/--
Create or modify a `Config` which runs a tactic on the main goal.
If that tactic fails, fall back to the `proc` behaviour of `cfg`.
-/
def mainGoalProc (cfg : SolveByElimConfig := {}) (proc : MVarId → MetaM (List MVarId)) : SolveByElimConfig :=
  { cfg with
    proc := fun orig goals => match goals with
    | [] => cfg.proc orig []
    | g :: gs => try
        return (← proc g) ++ gs
      catch _ => cfg.proc orig goals }

/-- Create or modify a `Config` which calls `intro` on each goal before applying lemmas. -/
-- Because `SolveByElim` works on each goal in sequence, even though
-- `mainGoalProc` only applies this operation on the main goal,
-- it is applied to every goal before lemmas are applied.
def intros (cfg : SolveByElimConfig := {}) : SolveByElimConfig :=
  cfg.mainGoalProc fun g => do pure [(← g.intro1P).2]

/-- Attempt typeclass inference on each goal, before applying lemmas. -/
-- Because `SolveByElim` works on each goal in sequence, even though
-- `mainGoalProc` only applies this operation on the main goal,
-- it is applied to every goal before lemmas are applied.
def synthInstance (cfg : SolveByElimConfig := {}) : SolveByElimConfig :=
  cfg.mainGoalProc fun g => do
    g.assign (← Lean.Meta.synthInstance (← g.getType))
    pure []

/-- Add a discharging tactic, falling back to the original discharging tactic if it fails.
Return `none` to return the goal as a new subgoal, or `some goals` to replace it. -/
def withDischarge (cfg : SolveByElimConfig := {}) (discharge : MVarId → MetaM (Option (List MVarId))) : SolveByElimConfig :=
  { cfg with
    discharge := fun g => try discharge g
      catch _ => cfg.discharge g }

/-- Create or modify a `SolveByElimConfig` which calls `intro` on any goal for which no lemma applies. -/
def introsAfter (cfg : SolveByElimConfig := {}) : SolveByElimConfig :=
  cfg.withDischarge fun g => do pure [(← g.intro1P).2]

/-- Call `constructor` when no lemmas apply. -/
def constructorAfter (cfg : SolveByElimConfig := {}) : SolveByElimConfig :=
  cfg.withDischarge fun g => g.constructor {newGoals := .all}

/-- Create or modify a `Config` which
calls `synthInstance` on any goal for which no lemma applies. -/
def synthInstanceAfter (cfg : SolveByElimConfig := {}) : SolveByElimConfig :=
  cfg.withDischarge fun g => do
    g.assign (← Lean.Meta.synthInstance (← g.getType))
    pure (some [])

/--
Create or modify a `Config` which rejects branches for which `test`,
applied to the instantiations of the original goals, fails or returns `false`.
-/
def testPartialSolutions (cfg : SolveByElimConfig := {}) (test : List Expr → MetaM Bool) : SolveByElimConfig :=
  { cfg with
    proc := fun orig goals => do
      guard <| ← test (← orig.mapM fun m => m.withContext do instantiateMVars (.mvar m))
      cfg.proc orig goals }

/--
Create or modify a `SolveByElimConfig` which rejects complete solutions for which `test`,
applied to the instantiations of the original goals, fails or returns `false`.
-/
def testSolutions (cfg : SolveByElimConfig := {}) (test : List Expr → MetaM Bool) : SolveByElimConfig :=
  cfg.testPartialSolutions fun sols => do
    if sols.any Expr.hasMVar then
      pure true
    else
      test sols

/--
Create or modify a `Config` which only accept solutions
for which every expression in `use` appears as a subexpression.
-/
def requireUsingAll (cfg : SolveByElimConfig := {}) (use : List Expr) : SolveByElimConfig :=
  cfg.testSolutions fun sols => do
    pure <| use.all fun e => sols.any fun s => e.occurs s

/--
Process the `intro` and `constructor` options by implementing the `discharger` tactic.
-/
def processOptions (cfg : SolveByElimConfig) : SolveByElimConfig :=
  let cfg := if cfg.intro then introsAfter { cfg with intro := false } else cfg
  let cfg := if cfg.constructor then constructorAfter { cfg with constructor := false } else cfg
  cfg

end SolveByElimConfig

/--
Elaborate a list of lemmas and local context.
See `mkAssumptionSet` for an explanation of why this is needed.
-/
def elabContextLemmas (cfg : SolveByElimConfig) (g : MVarId)
    (lemmas : List (TermElabM Expr)) (ctx : SolveByElimConfig → TermElabM (List Expr)) :
    MetaM (List Expr) := do
  g.withContext (Elab.Term.TermElabM.run' do pure ((← ctx cfg) ++ (← lemmas.mapM id)))

/--
What `solveByElimWith` applies at the goals of one local context, elaborated once rather than at every
node of the search: the lemmas with their metavariables abstracted, to be opened at a goal with fresh
ones as a new elaboration would create them, or `none` when they have to be elaborated at every goal,
together as Lean elaborates them (`servable`), the hypotheses when they mention no metavariable and
gathering them left the state as it was, and the heartbeats elaborating them took, which a goal served
from them is charged, as Lean elaborates them at every goal.
-/
structure ContextLemmas where
  lemmas : Option (Array AbstractMVarsResult)
  hyps : Option (List Expr)
  work : Nat
  /-- The context's declarations they were elaborated under (`contextDecls?`). -/
  decls : Array Expr

/-- The lemma sets of one library search (`solveByElimWith`), by the free variables of their local contexts. -/
abbrev ContextCache := IO.Ref (Array (Array FVarId × ContextLemmas))

/-- Whether `LEANER_DISABLE_SOLVE_BY_ELIM_CACHE` is set: the lemmas are then elaborated at every goal, as
Lean does, for comparing with it. -/
builtin_initialize contextCacheDisabled : Bool ← return (← IO.getEnv "LEANER_DISABLE_SOLVE_BY_ELIM_CACHE").isSome

/-- The types and the values of the local context's declarations with the assignments of the moment
substituted: what elaborating the lemmas and the hypotheses reads of the context besides its free
variables. `none` when one of them still has a metavariable: the search can assign it, and a restore
undo the assignment, so the lemmas of such a context are elaborated at every goal, as Lean does. Not
charged: Lean does not compute it. -/
private def contextDecls? : MetaM (Option (Array Expr)) := withoutHeartbeats do
  let mctx ← getMCtx
  let mut decls := #[]
  for d in ← getLCtx do
    let type := (instantiateMVarsCore mctx d.type).1
    if type.hasMVar then return none
    decls := decls.push type
    if let some value := d.value? then
      let value := (instantiateMVarsCore mctx value).1
      if value.hasMVar then return none
      decls := decls.push value
  return some decls

/-- Whether `e`, with the assignments of the moment, mentions a metavariable or a universe metavariable that
`before` declares, itself or through the type or the delayed assignment of a metavariable it mentions, as
`abstractMVars` visits them: the elaboration of `baz ?w` gives a term that mentions the goal's `?w`. Reads the
assignments without compressing them. -/
private partial def mentionsOlderMVars (before : MetavarContext) (todo : List Expr) (seen : MVarIdSet) : MetaM Bool := do
  match todo with
  | [] => return false
  | e :: todo =>
    let e := (instantiateMVarsCore (← getMCtx) e).1
    if e.hasLevelMVar && (collectLevelMVars {} e).result.any (before.findLevelDepth? · |>.isSome) then return true
    let mut todo := todo
    let mut seen := seen
    for m in (e.collectMVars {}).result do
      if before.decls.contains m then return true
      unless seen.contains m do
        seen := seen.insert m
        todo := (← m.getType) :: todo
        if let some d ← getDelayedMVarAssignment? m then todo := mkMVar d.mvarIdPending :: todo
    mentionsOlderMVars before todo seen

/-- The keys of the entries of `n`, appended to `acc`. -/
private partial def nodeKeys {α β : Type} (n : PersistentHashMap.Node α β) (acc : Array α) : Array α :=
  match n with
  | .entries es => es.foldl (init := acc) fun acc e => match e with
    | .entry k _ => acc.push k
    | .ref n => nodeKeys n acc
    | .null => acc
  | .collision ks _ _ => acc ++ ks

private unsafe def changedKeysUnsafe {α β : Type} (a b : PersistentHashMap.Node α β) (acc : Array α) : Array α :=
  if ptrAddrUnsafe a == ptrAddrUnsafe b then acc else
  match a, b with
  | .entries as, .entries bs => Id.run do
    let mut acc := acc
    for h : i in [0:bs.size] do
      let eb := bs[i]
      let ea := as.getD i .null
      unless ptrAddrUnsafe ea == ptrAddrUnsafe eb do
        acc := match ea, eb with
          | .ref na, .ref nb => changedKeysUnsafe na nb acc
          | _, .ref nb => nodeKeys nb acc
          | _, .entry k _ => acc.push k
          | _, .null => acc
    return acc
  | _, b => nodeKeys b acc

/-- The keys of `b`'s entries that `a` does not hold as the same objects, appended to `acc`. When `b` was made from
`a` by insertions while something held `a`, these are the keys inserted since, and a few more: an insertion copies
the nodes on its path and shares the others. Every key of `b` where nodes cannot be compared. -/
@[implemented_by changedKeysUnsafe]
private def changedKeys {α β : Type} (_a b : PersistentHashMap.Node α β) (acc : Array α) : Array α :=
  nodeKeys b acc

/-- Whether elaborating from `before` to `now` assigned (or delayed-assigned) a metavariable, or assigned a universe
metavariable, that `before` declares and leaves unassigned. Elaborating `(baz _ : Q ?w)` assigns the goal's
`?w := ?b`, and the lemma, `baz ?b`, then mentions no metavariable of `before`; served at the goals after with a
fresh `?b`, it would leave `?w` bound to the first. -/
private def assignsOlderMVars (before now : MetavarContext) : Bool :=
  let unassigned (m : MVarId) : Bool :=
    before.decls.contains m && !before.eAssignment.contains m && !before.dAssignment.contains m
  (changedKeys before.eAssignment.root now.eAssignment.root #[]).any unassigned ||
  (changedKeys before.dAssignment.root now.dAssignment.root #[]).any unassigned ||
  (changedKeys before.lAssignment.root now.lAssignment.root #[]).any fun l =>
    before.lDecls.contains l && !before.lAssignment.contains l

/-- A lemma whose metavariables are all natural and were all created by its elaboration (none of them
declared in `before`, the metavariable context it was elaborated from, once its assignments are
substituted), and whose elaboration assigned none that `before` declares, is abstracted. A synthetic one
keeps its kind only when elaborated again, and one that was there before, such as a goal named by `?x`,
stays the one metavariable it is and keeps the assignment of the moment, so such a lemma is elaborated at
every goal. -/
private def prepareLemma (before : MetavarContext) (e : Expr) : MetaM (Option AbstractMVarsResult) := do
  if assignsOlderMVars before (← getMCtx) then return none
  if ← mentionsOlderMVars before [e] {} then return none
  let e ← instantiateMVars e
  unless (← (← getMVars e).allM fun m => return (← m.getKind).isNatural) do return none
  return some (← abstractMVars e)

/-- Runs `x`, which prepares what elaboration gave for the goals after, without charging it, and puts the
metavariable context and the name generator back as they were: Lean does none of it, and the goal whose
elaboration is prepared goes on in the state the elaboration left, as in Lean. What `x` returns mentions
none of the metavariables it makes. -/
private def aside (x : MetaM α) : MetaM α := withoutHeartbeats do
  let mctx ← getMCtx
  let ngen ← getNGen
  try x
  finally
    setMCtx mctx
    setNGen ngen

/-- What elaborating lemmas can leave besides their terms, which a restore takes back
(`Core.SavedState.restore`, `Meta.SavedState.restore`): the environment (a `match` adds its matcher), the
messages (a deprecation warning), the info trees, the snapshot tasks, and the Meta state's postponed universe
constraints and zeta-delta set. -/
private structure ElabEffects where
  env : Environment
  messages : MessageLog
  infoState : Elab.InfoState
  snapshotTasks : Array (Language.SnapshotTask Language.SnapshotTree)
  postponed : PersistentArray PostponedEntry
  zetaDeltaFVarIds : FVarIdSet

private def elabEffects : MetaM ElabEffects := do
  let core ← getThe Core.State
  let s ← get
  return { env := core.env, messages := core.messages, infoState := core.infoState,
           snapshotTasks := core.snapshotTasks, postponed := s.postponed, zetaDeltaFVarIds := s.zetaDeltaFVarIds }

private unsafe def sameEffectObjectsUnsafe (a b : @& ElabEffects) : Bool :=
  ptrEq a.env b.env && ptrEq a.messages b.messages && ptrEq a.infoState b.infoState &&
    ptrEq a.snapshotTasks b.snapshotTasks && ptrEq a.postponed b.postponed && ptrEq a.zetaDeltaFVarIds b.zetaDeltaFVarIds

@[implemented_by sameEffectObjectsUnsafe]
private def sameEffectObjects (_a _b : @& ElabEffects) : Bool := false

/-- Whether the memos key `a` and `b` as one environment (Leaner, `library/used_constants.cpp`): the same
object, or two that differ only in the extra module uses recorded in a checked run, which only `shake` reads. -/
@[extern "lean_turbo_same_memo_env"]
private opaque sameMemoEnv (a b : @& Environment) : Bool

/-- Whether an elaboration that started at `before` left the state as it was, but for its terms and the
metavariables they hold. One that did not is done at every goal, as Lean does: a search that fails is
undone (`<|>` restores the state), and a goal served from the cache after that, in the `exfalso` retry or a
library search's next candidate, would lack what the restore took back. In a checked run an extra module
use recorded meanwhile does not count. The options are read first: the bootstrap compiler interprets this
file, and has none of the memo's natives. Not charged: Lean does not compute it. -/
private def keepsEffects (before : ElabEffects) : MetaM Bool := withoutHeartbeats do
  let now ← elabEffects
  if sameEffectObjects before now then return true
  unless (← getOptions).natNeZero `synthInstance.sharedScope do return false
  return sameEffectObjects { before with env := now.env } now && sameMemoEnv before.env now.env

/-- Whether the elaborations so far in this `TermElabM.run'` left no synthetic metavariable to synthesize and no
pending one: nothing that the elaboration of a later lemma could synthesize, with default instances, on their behalf
(`match`, `calc`, an application whose type is an output parameter, field notation on a metavariable's type). -/
private def nothingPending : TermElabM Bool := do
  let s ← get
  return s.syntheticMVars.isEmpty && s.pendingMVars.isEmpty

/-- The metavariable context, taken out of the Meta state here. Read with `getMCtx`, it is taken out only where it is
used, which the compilers of v4.33 and v4.34 put after the lemma's elaboration: the whole state was held meanwhile,
so the elaboration's first change to it, and to each of its caches, copied it, allocations that a plain run does not
make (B319, as B313). -/
@[noinline] private def mctxNow : MetaM MetavarContext := getMCtx

/-- Elaborates the hypotheses and the lemmas at `g` as Lean does (`elabContextLemmas`), and prepares them for
the goals after: returns what the goals after are served, and for `g` what elaboration gave. Preparing is not
charged and leaves the state as elaboration left it (`aside`), so the search goes on at `g` as in Lean, and
`work` is what elaborating them took, which Lean spends at every goal. The goals after are served only when
every lemma is kept (`prepareLemma`, `keepsEffects`) and no elaboration, the hypotheses' included, left anything
pending: Lean elaborates them all in one `TermElabM.run'` at every goal, where a later lemma can default or resume
what an earlier one left (B247), so otherwise every goal does that. -/
private def prepareContextLemmas (cfg : SolveByElimConfig) (g : MVarId)
    (lemmas : List (TermElabM Expr)) (ctx : SolveByElimConfig → TermElabM (List Expr))
    (decls : Array Expr) : MetaM (ContextLemmas × List Expr) := do
  let start ← IO.getNumHeartbeats
  let (hyps, kept, es, prepared) ← g.withContext <| Elab.Term.TermElabM.run' do
    let effects ← withoutHeartbeats elabEffects
    let hyps ← ctx cfg
    let mut quiet ← withoutHeartbeats nothingPending
    let kept ← if (← keepsEffects effects) then aside (some <$> hyps.mapM instantiateMVars) else pure none
    let mut es := #[]
    let mut prepared := #[]
    for l in lemmas do
      let before ← mctxNow
      let effects ← withoutHeartbeats elabEffects
      let e ← l
      es := es.push e
      quiet := quiet && (← withoutHeartbeats nothingPending)
      if quiet then
        prepared := prepared.push (← if (← keepsEffects effects) then aside (prepareLemma before e) else pure none)
    return (hyps, kept, es, if quiet then prepared.mapM id else none)
  let work := (← IO.getNumHeartbeats) - start
  return ({ lemmas := prepared, hyps := kept.bind fun hyps => if hyps.any (·.hasMVar) then none else some hyps,
            work, decls }, hyps ++ es.toList)

/-- The lemmas and hypotheses to apply at `g`: those prepared for its local context, or prepared
now. Keyed by the context's free variables, and kept only while its declarations instantiate to what
they were prepared under (`contextDecls?`): a free variable can be retyped (`replaceLocalDeclDefEq`),
and the assignments in the declarations can change. With info trees on, as in a plain `lean` run, every
elaboration leaves an info node and no lemma would be kept (`keepsEffects`): the lemmas are then
elaborated at every goal, as Lean does. So they are while a trace or diagnostics is on, which report on
that elaboration (B275), and without a shared scope (`synthInstance.sharedScope`):
the checker's second elaboration of a candidate that the charges below pushed over its budget erases it, to do
what Lean does (B248), and so does a run without shared instances. The options are read first, as in
`keepsEffects`. -/
private def contextLemmas (cache : ContextCache) (cfg : SolveByElimConfig) (g : MVarId)
    (lemmas : List (TermElabM Expr)) (ctx : SolveByElimConfig → TermElabM (List Expr)) :
    MetaM (List Expr) := g.withContext do
  unless (← getOptions).natNeZero `synthInstance.sharedScope do return ← elabContextLemmas cfg g lemmas ctx
  if (← getThe Core.State).infoState.enabled then return ← elabContextLemmas cfg g lemmas ctx
  -- A goal served from the cache elaborates nothing, and a trace (`Elab.step`) or diagnostics report on the
  -- elaboration: such a run elaborates the lemmas at every goal, as Lean does (B275).
  if (← getOptions).hasTrace || (← isDiagnosticsEnabled) then return ← elabContextLemmas cfg g lemmas ctx
  let some decls ← contextDecls? | elabContextLemmas cfg g lemmas ctx
  let start ← IO.getNumHeartbeats
  let key := (← getLCtx).getFVarIds
  let same (p : ContextLemmas) : Bool :=
    p.decls.size == decls.size && (p.decls.zip decls).all fun (a, b) => a.equal b
  let some (_, prepared) := (← cache.get).find? (fun (k, p) => k == key && same p) | do
    -- The goal that prepares them gets what elaborating them gave, as in Lean, which elaborates them once there.
    let (prepared, es) ← prepareContextLemmas cfg g lemmas ctx decls
    cache.modify fun c => (c.filter (·.1 != key)).push (key, prepared)
    return es
  let some kept := prepared.lemmas | elabContextLemmas cfg g lemmas ctx
  let hyps ← match prepared.hyps with
    | some hyps => pure hyps
    | none => Elab.Term.TermElabM.run' (ctx cfg)
  let es ← kept.mapM fun a => return (← openAbstractMVarsResult a).2.2
  -- Lean elaborates the lemmas again at every goal: a goal served from the cache is charged what elaborating
  -- them took, less what serving them did, and the heartbeat limit is checked, as elaboration checks it.
  let spent := (← IO.getNumHeartbeats) - start
  if spent < prepared.work then Lean.Turbo.charge (prepared.work - spent)
  checkSystem "solve_by_elim"
  return hyps ++ es.toList

/-- `applyLemmas` with the lemma set from `cache`. -/
private def applyLemmasCached (cache : ContextCache) (cfg : SolveByElimConfig)
    (lemmas : List (TermElabM Expr)) (ctx : SolveByElimConfig → TermElabM (List Expr))
    (g : MVarId) : MetaM (Meta.Iterator (List MVarId)) := do
  let es ← contextLemmas cache cfg g lemmas ctx
  applyTactics cfg.toApplyConfig cfg.transparency es g

/-- `applyFirstLemma` with the lemma set from `cache`. -/
private def applyFirstLemmaCached (cache : ContextCache) (cfg : SolveByElimConfig)
    (lemmas : List (TermElabM Expr)) (ctx : SolveByElimConfig → TermElabM (List Expr))
    (g : MVarId) : MetaM (List MVarId) := do
  let es ← contextLemmas cache cfg g lemmas ctx
  applyFirst cfg.toApplyConfig cfg.transparency es g

/-- Returns the list of tactics corresponding to applying the available lemmas to the goal. -/
def applyLemmas (cfg : SolveByElimConfig)
    (lemmas : List (TermElabM Expr)) (ctx : SolveByElimConfig → TermElabM (List Expr))
    (g : MVarId) : MetaM (Meta.Iterator (List MVarId)) := do
  let es ← elabContextLemmas cfg g lemmas ctx
  applyTactics cfg.toApplyConfig cfg.transparency es g

/-- Applies the first possible lemma to the goal. -/
def applyFirstLemma (cfg : SolveByElimConfig)
    (lemmas : List (TermElabM Expr)) (ctx : SolveByElimConfig → TermElabM (List Expr))
    (g : MVarId) : MetaM (List MVarId) := do
  let es ← elabContextLemmas cfg g lemmas ctx
  applyFirst cfg.toApplyConfig cfg.transparency es g

/-- `solveByElim` with the lemma sets of `cache`, which a library search shares between the searches of its
candidates, all in the goal's local context: the lemmas are elaborated once for each local context and served at
the goals after (`contextLemmas`). Lean elaborates them again at every goal, so this computes what Lean computes
only for lemmas whose elaboration reads nothing but the environment, the local context and the options: library
search's default lemmas, while identifiers elaborate as Lean elaborates them (`LibrarySearch.solveByElimWith`).
`solveByElim`, which the tactics call with lemma terms of their own, elaborates them at every goal, as Lean does: a
term elaborator can read other state (B251). A goal served from the cache is charged the heartbeats of the
elaboration it skips, so the search saves time, not heartbeats; `LEANER_DISABLE_SOLVE_BY_ELIM_CACHE` turns it
off. -/
def solveByElimWith (cache : ContextCache) (cfg : SolveByElimConfig)
    (lemmas : List (TermElabM Expr)) (ctx : SolveByElimConfig → TermElabM (List Expr))
    (goals : List MVarId) : MetaM (List MVarId) := do
  let cfg := cfg.processOptions
  try
    run cache cfg goals
  catch e => do
    -- Implementation note: as with `cfg.symm`, this is different from the mathlib3 approach,
    -- for (not as severe) performance reasons.
    match goals, cfg.exfalso with
    | [g], true =>
      withTraceNode `Meta.Tactic.solveByElim
          (fun _ => return m!"⏮️ starting over using `exfalso`") do
        run cache cfg [← g.exfalso]
    | _, _ => throw e
where
  /-- Run either backtracking search, or repeated application, on the list of goals. -/
  run (cache : ContextCache) (cfg : SolveByElimConfig) : List MVarId → MetaM (List MVarId) :=
    if contextCacheDisabled then
      if cfg.backtracking then
        backtrack cfg `Meta.Tactic.solveByElim (applyLemmas cfg lemmas ctx)
      else
        Lean.Meta.repeat1' (maxIters := cfg.maxDepth) (applyFirstLemma cfg lemmas ctx)
    else if cfg.backtracking then
      backtrack cfg `Meta.Tactic.solveByElim (applyLemmasCached cache cfg lemmas ctx)
    else
      Lean.Meta.repeat1' (maxIters := cfg.maxDepth) (applyFirstLemmaCached cache cfg lemmas ctx)

/--
Solve a collection of goals by repeatedly applying lemmas, backtracking as necessary.

Arguments:
* `cfg : SolveByElimConfig` additional configuration options
  (options for `apply`, maximum depth, and custom flow control)
* `lemmas : List (TermElabM Expr)` lemmas to apply.
  These are thunks in `TermElabM` to avoid stuck metavariables.
* `ctx : TermElabM (List Expr)` monadic function returning the local hypotheses to use.
* `goals : List MVarId` the initial list of goals for `solveByElim`

Returns a list of suspended goals, if it succeeded on all other subgoals.
By default `cfg.suspend` is `false,` `cfg.discharge` fails, and `cfg.failAtMaxDepth` is `true`,
and so the returned list is always empty.
Custom wrappers (e.g. `apply_assumption` and `apply_rules`) may modify this behaviour.
-/
def solveByElim (cfg : SolveByElimConfig)
    (lemmas : List (TermElabM Expr)) (ctx : SolveByElimConfig → TermElabM (List Expr))
    (goals : List MVarId) : MetaM (List MVarId) := do
  let cfg := cfg.processOptions
  try
    run cfg goals
  catch e => do
    -- Implementation note: as with `cfg.symm`, this is different from the mathlib3 approach,
    -- for (not as severe) performance reasons.
    match goals, cfg.exfalso with
    | [g], true =>
      withTraceNode `Meta.Tactic.solveByElim
          (fun _ => return m!"⏮️ starting over using `exfalso`") do
        run cfg [← g.exfalso]
    | _, _ => throw e
where
  /-- Run either backtracking search, or repeated application, on the list of goals. -/
  run (cfg : SolveByElimConfig) : List MVarId → MetaM (List MVarId) :=
    if cfg.backtracking then
      backtrack cfg `Meta.Tactic.solveByElim (applyLemmas cfg lemmas ctx)
    else
      Lean.Meta.repeat1' (maxIters := cfg.maxDepth) (applyFirstLemma cfg lemmas ctx)

/--
If `symm` is `true`, then adds in symmetric versions of each hypothesis.
-/
def saturateSymm (symm : Bool) (hyps : List Expr) : MetaM (List Expr) := do
  if symm then
    let extraHyps ← hyps.filterMapM fun hyp => try some <$> hyp.applySymm catch _ => pure none
    return hyps ++ extraHyps
  else
    return hyps

/--
A `MetaM` analogue of the `apply_rules` user tactic.

We pass the lemmas as `TermElabM Expr` rather than just `Expr`,
so they can be generated fresh for each application, to avoid stuck metavariables.

By default it uses all local hypotheses, but you can disable this with `only := true`.
If you need to remove particular local hypotheses, call `solveByElim` directly.
-/
def _root_.Lean.MVarId.applyRules (cfg : SolveByElimConfig) (lemmas : List (TermElabM Expr))
    (only : Bool := false) (g : MVarId) : MetaM (List MVarId) := do
  let ctx (cfg : SolveByElimConfig) : TermElabM (List Expr) :=
    if only then pure []
    else do saturateSymm cfg.symm (← getLocalHyps).toList
  solveByElim { cfg with backtracking := false } lemmas ctx [g]

open Lean.Parser.Tactic

/--
`mkAssumptionSet` builds a collection of lemmas for use in
the backtracking search in `solve_by_elim`.

* By default, it includes all local hypotheses, along with `rfl`, `trivial`, `congrFun`
  and `congrArg`.
* The flag `noDefaults` removes these.
* The flag `star` includes all local hypotheses, but not `rfl`, `trivial`, `congrFun`,
  or `congrArg`. (It doesn't make sense to use `star` without `noDefaults`.)
* The argument `add` is the list of terms inside the square brackets that did not have `-`
  and can be used to add expressions or local hypotheses
* The argument `remove` is the list of terms inside the square brackets that had a `-`,
  and can be used to remove local hypotheses.
  (It doesn't make sense to remove expressions which are not local hypotheses,
  to remove local hypotheses unless `!noDefaults || star`,
  and it does not make sense to use `star` unless you remove at least one local hypothesis.)

`mkAssumptionSet` returns not a `List expr`, but a `List (TermElabM Expr) × TermElabM (List Expr)`.
There are two separate problems that need to be solved.

### Stuck metavariables

Lemmas with implicit arguments would be filled in with metavariables if we created the
`Expr` objects immediately, so instead we return thunks that generate the expressions
on demand. This is the first component, with type `List (TermElabM Expr)`.

As an example, we have `def rfl : ∀ {α : Sort u} {a : α}, a = a`, which on elaboration will become
`@rfl ?m_1 ?m_2`.

Because `solve_by_elim` works by repeated application of lemmas against subgoals,
the first time such a lemma is successfully applied,
those metavariables will be unified, and thereafter have fixed values.
This would make it impossible to apply the lemma
a second time with different values of the metavariables.

See https://github.com/leanprover-community/mathlib/issues/2269

### Relevant local hypotheses

`solve_by_elim*` works with multiple goals,
and we need to use separate sets of local hypotheses for each goal.
The second component of the returned value provides these local hypotheses.
(Essentially using `getLocalHyps`, along with some filtering to remove hypotheses
that have been explicitly removed via `only` or `[-h]`.)

-/
-- These `TermElabM`s must be run inside a suitable `g.withContext`,
-- usually using `elabContextLemmas`.
def mkAssumptionSet (noDefaults star : Bool) (add remove : List Term) (use : Array Ident) :
    MetaM (List (TermElabM Expr) × (SolveByElimConfig → TermElabM (List Expr))) := do
  if star && !noDefaults then
    throwError "It doesn't make sense to use `*` without `only`."

  let defaults : List (TermElabM Expr) :=
    [← `(rfl), ← `(trivial), ← `(congrFun), ← `(congrArg)].map elab'
  let labelledLemmas := (← use.mapM (Lean.labelled ·.raw.getId)).flatten.toList
    |>.map (liftM <| mkConstWithFreshMVarLevels ·)
  let lemmas := if noDefaults then
    add.map elab' ++ labelledLemmas
  else
    add.map elab' ++ labelledLemmas ++ defaults

  if !remove.isEmpty && noDefaults && !star then
    throwError "It doesn't make sense to remove local hypotheses when using `only` without `*`."
  let locals (cfg : SolveByElimConfig) : TermElabM (List Expr) :=
    if noDefaults && !star then do pure []
    else do saturateSymm cfg.symm <| (← getLocalHyps).toList.removeAll (← remove.mapM elab')

  return (lemmas, locals)
where
  /-- Run `elabTerm`. -/
  elab' (t : Term) : TermElabM Expr := Elab.Term.elabTerm t.raw none

open Syntax
