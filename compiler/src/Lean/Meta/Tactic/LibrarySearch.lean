/-
Copyright (c) 2021-2023 Gabriel Ebner and Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Gabriel Ebner, Joe Hendrix, Kim Morrison
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Meta.LazyDiscrTree
public import Lean.Meta.Tactic.SolveByElim
public import Lean.Meta.Tactic.Grind.Main
public import Lean.Util.Heartbeats
import Init.Grind.Util
import Init.Try
import Lean.Elab.Tactic.Basic
import Init.Omega

public section

/-!
# Library search

This file defines tactics `exact?` and `apply?`,
(formerly known as `library_search`)
and a term elaborator `exact?%`
that tries to find a lemma
solving the current goal
(subgoals are solved using `solveByElim`).

```
example : x < x + 1 := exact?%
example : Nat := by exact?
```
-/


namespace Lean.Meta.LibrarySearch

builtin_initialize registerTraceClass `Tactic.librarySearch
builtin_initialize registerTraceClass `Tactic.librarySearch.lemmas

open SolveByElim

/--
A discharger that tries `grind` on the goal.
The proof is wrapped in `Grind.Marker` so that suggestions display `(by grind)`
instead of the complex grind proof term.
Returns `some []` if grind succeeds, `none` otherwise (leaving the goal as a subgoal).
-/
def grindDischarger (mvarId : MVarId) : MetaM (Option (List MVarId)) := do
  try
    -- Apply the marker wrapper, creating a subgoal for grind to solve
    let type ← mvarId.getType
    let u ← getLevel type
    let markerExpr := mkApp (.const ``Lean.Grind.Marker [u]) type
    let [subgoal] ← mvarId.apply markerExpr
      | return none
    -- Solve the subgoal with grind
    let params ← Grind.mkDefaultParams {}
    let result ← Grind.main subgoal params
    if result.hasFailed then
      return none
    else
      return some []
  catch _ =>
    return none

/--
A discharger that tries `try?` on the goal.
The proof is wrapped in `Try.Marker` so that suggestions display `(by try?)`
instead of the complex proof term.
Returns `some []` if try? succeeds, `none` otherwise (leaving the goal as a subgoal).
-/
def tryDischarger (mvarId : MVarId) : MetaM (Option (List MVarId)) := do
  try
    -- Apply the marker wrapper, creating a subgoal for try? to solve
    let type ← mvarId.getType
    let u ← getLevel type
    let markerExpr := mkApp (.const ``Lean.Try.Marker [u]) type
    let [subgoal] ← mvarId.apply markerExpr
      | return none
    -- Run try? via TacticM to solve the subgoal
    -- We suppress the "Try this" messages since we're using try? as a discharger
    let tacStx ← `(tactic| try?)
    let remainingGoals ← Elab.Term.TermElabM.run' <| Elab.Tactic.run subgoal do
      -- Suppress info messages from try?
      Elab.Tactic.withSuppressedMessages do
        Elab.Tactic.evalTactic tacStx
    if remainingGoals.isEmpty then
      return some []
    else
      return none
  catch _ =>
    return none

/-- The term elaborators and macros for identifiers of Lean's builtin tables when this process made its first
environment, which it makes before any command can run: Lean's own. Read once, because any code can write the tables
later (`KeyedDeclsAttribute.addBuiltin`), and a table written by one request of a pool would pass for Lean's in the
requests after it (B276). -/
private builtin_initialize identsOfLeanFirst :
    IO.Ref (Option (List (KeyedDeclsAttribute.AttributeEntry Elab.Term.TermElab) ×
      List (KeyedDeclsAttribute.AttributeEntry Macro))) ← IO.mkRef none

/-- `identsOfLeanFirst`, in every environment: its state is made with the environment. -/
private builtin_initialize identsOfLeanExt :
    EnvExtension (List (KeyedDeclsAttribute.AttributeEntry Elab.Term.TermElab) ×
      List (KeyedDeclsAttribute.AttributeEntry Macro)) ←
  registerEnvExtension do
    if let some first ← identsOfLeanFirst.get then return first
    let first := ((← Elab.Term.termElabAttribute.tableRef.get).findD identKind [],
      (← Elab.macroAttribute.tableRef.get).findD identKind [])
    identsOfLeanFirst.set (some first)
    return first

private unsafe def sameEntryUnsafe {γ : Type} (a b : KeyedDeclsAttribute.AttributeEntry γ) : Bool :=
  ptrAddrUnsafe a == ptrAddrUnsafe b

/-- Whether `a` is the entry `b` itself, not one made like it. -/
@[implemented_by sameEntryUnsafe]
private def sameEntry {γ : Type} (_a _b : KeyedDeclsAttribute.AttributeEntry γ) : Bool := false

/-- Whether every term elaborator and macro for `ident` of `env` is one of Lean's own (`identsOfLeanExt`). -/
private def identsOfLean (env : Environment) : Bool :=
  let (elabs, macros) := identsOfLeanExt.getState env
  (Elab.Term.termElabAttribute.getEntries env identKind).all (fun e => elabs.any (sameEntry e)) &&
    (Elab.macroAttribute.getEntries env identKind).all (fun e => macros.any (sameEntry e))

/-- Whether identifiers elaborate as Lean elaborates them: every term elaborator and macro for `ident` is one of
Lean's own, none that a command registered. The default lemmas of `solveByElim` (`rfl`, `trivial`, `congrFun`,
`congrArg`) are identifiers, and an elaborator that a command registers can read other state than the environment,
the local context and the options, which the lemma cache of `SolveByElim.solveByElimWith` assumes. An entry's
`isBuiltin` cannot tell Lean's own, because Lean sets it on the entries that the commands of the current module add
too, and clears it only on imported ones (B270); nor can its name, which any code can give an entry of its own, by
the attribute's `ext.modifyState` (B276). Lean's own are the entries of its builtin tables when the process made its
first environment, and an entry is compared by identity: any other is one that code made. Not counted as
heartbeats: Lean does no such work. -/
def identsElaborateAsLean : MetaM Bool := do
  let env ← getEnv
  withoutHeartbeatsIO (pure (identsOfLean env))

/-- `solveByElim` with the lemma sets of `cache?`, shared between the searches of one library
search, whose candidates all pose their subgoals in the goal's local context. Its lemmas are the default ones,
served from the cache only while identifiers elaborate as in Lean (`identsElaborateAsLean`). -/
def solveByElimWith (cache? : Option SolveByElim.ContextCache) (required : List Expr) (exfalso : Bool)
    (goals : List MVarId) (maxDepth : Nat) (grind : Bool := false) (try? : Bool := false) := do
  let cfg : SolveByElimConfig :=
    { maxDepth, exfalso := exfalso, symm := true, commitIndependentGoals := true,
      transparency := ← getTransparency,
      -- `constructor` has been observed to significantly slow down `exact?` in Mathlib.
      constructor := false }
  -- Add grind or try? as a fallback discharger (tried after intro/constructor fail)
  let cfg := if try? then cfg.withDischarge tryDischarger
             else if grind then cfg.withDischarge grindDischarger
             else cfg
  let ⟨lemmas, ctx⟩ ← SolveByElim.mkAssumptionSet false false [] [] #[]
  let cfg := if !required.isEmpty then cfg.requireUsingAll required else cfg
  match cache? with
  | some cache =>
    if ← identsElaborateAsLean then SolveByElim.solveByElimWith cache cfg lemmas ctx goals
    else SolveByElim.solveByElim cfg lemmas ctx goals
  | none => SolveByElim.solveByElim cfg lemmas ctx goals

/--
Wrapper for calling `Lean.Meta.SolveByElim.solveByElim with
appropriate arguments for library search.

If `grind` is true, `grind` will be used as a fallback discharger for subgoals
that cannot be closed by other means.
If `try?` is true, `try?` will be used as a fallback discharger (via grind internally).
-/
def solveByElim (required : List Expr) (exfalso : Bool) (goals : List MVarId)
    (maxDepth : Nat) (grind : Bool := false) (try? : Bool := false) :=
  solveByElimWith none required exfalso goals maxDepth grind try?

/--
A "modifier" for a declaration.
* `none` indicates the original declaration,
* `mp` indicates that (possibly after binders) the declaration is an `↔`,
  and we want to consider the forward direction,
* `mpr` similarly, but for the backward direction.
-/
inductive DeclMod
  | /-- the original declaration -/ none
  | /-- the forward direction of an `iff` -/ mp
  | /-- the backward direction of an `iff` -/ mpr
deriving DecidableEq, Inhabited, Ord, Hashable

/--
LibrarySearch has an extension mechanism for replacing the function used
to find candidate lemmas.
-/
@[reducible, expose] def CandidateFinder := Expr → MetaM (Array (Name × DeclMod))

open LazyDiscrTree (InitEntry findMatches)

private def addImport (name : Name) (c : AsyncConstantInfo) :
    MetaM (Array (InitEntry (Name × DeclMod))) := do
  -- Don't report deprecated lemmas.
  if Linter.isDeprecated (← getEnv) name then return #[]
  -- Don't report lemmas from metaprogramming namespaces.
  if name.isMetaprogramming then return #[] else
  -- Only the signature is needed; this avoids blocking on async theorem bodies (lean4#13705).
  let mkEntries (type : Expr) : MetaM (Array (InitEntry (Name × DeclMod))) := do
    let e ← InitEntry.fromExpr type (name, DeclMod.none)
    if e.key == .const ``Iff 2 then
      let mut a := Array.mkEmpty 3
      a := a.push e
      a := a.push (← e.mkSubEntry 0 (name, DeclMod.mp))
      a := a.push (← e.mkSubEntry 1 (name, DeclMod.mpr))
      pure a
    else
      pure #[e]
  let ty := c.toConstantVal.type
  if !ty.isForall && !ty.isMData then
    mkEntries ty
  else
    forallTelescope ty fun _ type => mkEntries type

/-- Process-global cache for the imported-declarations discrimination tree. This must *not* live in
an environment extension: the snapshot used by `--incr-load` compacts the whole environment object
(including non-persistent extension state), and a mutable `IO.Ref` baked into the read-only mapped
region is unsound to read or write. A process-global ref is rebuilt per process instead. -/
private builtin_initialize ext : IO.Ref (Option (LazyDiscrTree (Name × DeclMod))) ←
  IO.mkRef .none

/--
We drop `.star` and `Eq * * *` from the discriminator trees because
they match too much.
-/
def droppedKeys : List (List LazyDiscrTree.Key) := [[.star], [.const `Eq 3, .star, .star, .star]]

/--
The maximum number of constants an individual task may perform.

The value was picked because it roughly corresponded to 50ms of work on the
machine this was developed on.  Smaller numbers did not seem to improve
performance when importing Std and larger numbers (<10k) seemed to degrade
initialization performance.
-/
private def constantsPerImportTask : Nat := 6500

/-- Process-global cache for star-indexed lemmas (see `ext`); used as a fallback when primary search
    finds nothing for fvar-headed goals. -/
private builtin_initialize starLemmasExt : IO.Ref (Option (Array (Name × DeclMod))) ←
  IO.mkRef .none

/-- The process-global import search caches (the import discrimination tree and the star-indexed
lemmas), for carrying them to another process over the same imports, e.g. beside a snapshot image. -/
def getImportCaches :
    IO (Option (LazyDiscrTree (Name × DeclMod)) × Option (Array (Name × DeclMod))) :=
  return (← ext.get, ← starLemmasExt.get)

/-- Installs import search caches from `getImportCaches` in a process over the same imports. -/
def setImportCaches (tree? : Option (LazyDiscrTree (Name × DeclMod)))
    (starLemmas? : Option (Array (Name × DeclMod))) : IO Unit := do
  ext.set tree?
  starLemmasExt.set starLemmas?

/-- Leaner: the import tree and star-indexed lemmas of searches in another context than the imports' own, in a process
whose import trees serve many requests (`LazyDiscrTree.searchRefs`). -/
private builtin_initialize contextTrees : IO.Ref (Option (LazyDiscrTree.ContextTrees (Name × DeclMod))) ←
  IO.mkRef .none

/-- Create function for finding relevant declarations.
    Also captures dropped entries in starLemmasExt for fallback search. -/
def libSearchFindDecls (ty : Expr) : MetaM (Array (Name × DeclMod)) := do
  if ← LazyDiscrTree.sharedImportTrees then
    -- Leaner: the search's context picks the tree, and this module's star-indexed lemmas, which Lean adds to the
    -- process-global list at every search, are left out of it: `getStarLemmas` adds them for the search.
    let (tree, stars) ← LazyDiscrTree.searchRefs ext starLemmasExt contextTrees
    let moduleTreeRef ← LazyDiscrTree.createModuleTreeRef addImport droppedKeys
    return ← LazyDiscrTree.findMatchesExt moduleTreeRef tree addImport droppedKeys constantsPerImportTask (some stars)
      (fun _ v => v) ty
  let droppedRef := starLemmasExt
  findMatches ext addImport
      (droppedKeys := droppedKeys)
      (constantsPerTask := constantsPerImportTask)
      (droppedEntriesRef := some droppedRef)
      ty

/-- Get star-indexed lemmas (lazily computed during tree initialization). -/
def getStarLemmas : MetaM (Array (Name × DeclMod)) := do
  let shared ← LazyDiscrTree.sharedImportTrees
  let ref ← if shared then pure (← LazyDiscrTree.searchRefs ext starLemmasExt contextTrees).2 else pure starLemmasExt
  let lemmas ← match ←ref.get with
  | some lemmas => pure lemmas
  | none =>
    -- If star lemmas aren't cached yet, trigger tree initialization by searching for a dummy type
    -- This will populate starLemmasExt as a side effect
    let _ ← libSearchFindDecls (mkConst ``True)
    pure ((←ref.get).getD #[])
  if !shared then return lemmas
  -- Leaner: the imports' star-indexed lemmas, then this module's own.
  let moduleStars ← IO.mkRef none
  discard <| LazyDiscrTree.createModuleTreeRef addImport droppedKeys (some moduleStars)
  return lemmas ++ (← moduleStars.get).getD #[]

/--
Return an action that returns true when the remaining heartbeats is less
than the currently remaining heartbeats * leavePercent / 100.
-/
def mkHeartbeatCheck (leavePercent : Nat) : MetaM (MetaM Bool) := do
  let maxHB ← getMaxHeartbeats
  let hbThreshold := (← getRemainingHeartbeats) * leavePercent / 100
  -- Return true if we should stop
  pure $
    if maxHB = 0 then
      pure false
    else do
      return (← getRemainingHeartbeats) < hbThreshold

/--
Interleave x y interleaves the elements of x and y until one is empty and then returns
final elements in other list.
-/
def interleaveWith {α β γ} (f : α → γ) (x : Array α) (g : β → γ) (y : Array β) : Array γ :=
    Id.run do
  let mut res := Array.mkEmpty (x.size + y.size)
  let n := min x.size y.size
  for h : i in *...n do
    have p : i < min x.size y.size := Std.Rio.lt_upper_of_mem h
    res := res.push (f x[i])
    res := res.push (g y[i])
  let last :=
        if x.size > n then
          (x.extract n x.size).map f
        else
          (y.extract n y.size).map g
  pure $ res ++ last

/--
An exception ID that indicates further speculation on candidate lemmas should stop
and current results should be returned.
-/
private builtin_initialize abortSpeculationId : InternalExceptionId ←
  registerInternalExceptionId `Lean.Meta.LibrarySearch.abortSpeculation

/--
Called to abort speculative execution in library search.
-/
def abortSpeculation [MonadExcept Exception m] : m α :=
  throw (Exception.internal abortSpeculationId {})

/-- Returns true if this is an abort speculation exception. -/
def isAbortSpeculation : Exception → Bool
| .internal id _ => id == abortSpeculationId
| _ => false

section LibrarySearch

/--
A library search candidate using symmetry includes the goal to solve, the metavar
context for that goal, and the name and orientation of a rule to try using with goal.
-/
@[reducible, expose] def Candidate :=  (MVarId × MetavarContext) × (Name × DeclMod)

register_builtin_option librarySearch.shards : Nat := {
  defValue := 1
  descr := "split the candidate lemmas of a library search into this many shards by lemma name, so that several checkers can search one goal at once; see `librarySearch.shard`"
}

register_builtin_option librarySearch.shard : Nat := {
  defValue := 0
  descr := "which of the `librarySearch.shards` shards of candidate lemmas this search tries"
}

register_builtin_option librarySearch.hypothesesFirst : Bool := {
  defValue := false
  descr := "try first the star-indexed lemmas whose explicit hypotheses are headed by the same constants as the goal's local hypotheses; off, they are tried in Lean's order, and the search reports the lemma Lean reports"
}

/-- With `librarySearch.shards` above one, the candidates whose lemma falls in this search's
shard. The shards partition the lemmas, so searches over all of them together try every lemma. -/
def shardCandidates (cs : Array Candidate) : MetaM (Array Candidate) := do
  let opts ← getOptions
  let n := librarySearch.shards.get opts
  if n ≤ 1 then return cs
  let i := librarySearch.shard.get opts % n
  return cs.filter fun c => (hash c.2.1).toNat % n == i

/--
Run `searchFn` on both the goal and `symm` applied to the goal.
-/
def librarySearchSymm (searchFn : CandidateFinder) (goal : MVarId) : MetaM (Array Candidate) := do
  let tgt ← goal.getType
  let l1 ← searchFn tgt
  let coreMCtx ← getMCtx
  let coreGoalCtx := (goal, coreMCtx)
  if let some symmGoal ← observing? goal.applySymm then
    let newType ← instantiateMVars  (← symmGoal.getType)
    let l2 ← searchFn newType
    let symmMCtx ← getMCtx
    let symmGoalCtx := (symmGoal, symmMCtx)
    setMCtx coreMCtx
    pure $ interleaveWith (coreGoalCtx, ·) l1 (symmGoalCtx, ·) l2
  else
    pure $ l1.map (coreGoalCtx, ·)

/-- Create lemma from name and mod. -/
def mkLibrarySearchLemma (lem : Name) (mod : DeclMod) : MetaM Expr := do
  let lem ← mkConstWithFreshMVarLevels lem
  match mod with
  | .none => pure lem
  | .mp => mapForallTelescope (fun e => mkAppM ``Iff.mp #[e]) lem
  | .mpr => mapForallTelescope (fun e => mkAppM ``Iff.mpr #[e]) lem

private def isVar (e : Expr) : Bool :=
  match e with
  | .bvar _ => true
  | .fvar _ => true
  | .mvar _ => true
  | _ => false

/--
Tries to apply the given lemma (with symmetry modifier) to the goal,
then tries to close subsequent goals using `solveByElim`.
If `solveByElim` succeeds, `[]` is returned as the list of new subgoals,
otherwise the full list of subgoals is returned.
-/
private def librarySearchLemma (profilerEnabled tracingEnabled : Bool) (cfg : ApplyConfig)
    (act : List MVarId → MetaM (List MVarId))
    (allowFailure : MVarId → MetaM Bool) (cand : Candidate) : MetaM (List MVarId) := do
  let ((goal, mctx), (name, mod)) := cand
  let run : MetaM (List MVarId) := do
    setMCtx mctx
    let lem ← mkLibrarySearchLemma name mod
    let newGoals ← if profilerEnabled then
      profileitM Exception "librarySearch: apply" (← getOptions) do goal.apply lem cfg
    else
      goal.apply lem cfg
    try
      if profilerEnabled then
        profileitM Exception "librarySearch: solve_by_elim" (← getOptions) do act newGoals
      else
        act newGoals
    catch _ =>
      if ← allowFailure goal then
        pure newGoals
      else
        failure
  if tracingEnabled then
    let ppMod (mod : DeclMod) : MessageData :=
      match mod with | .none => "" | .mp => " with mp" | .mpr => " with mpr"
    withTraceNode `Tactic.librarySearch (fun _ => return m!"trying {name}{ppMod mod} ") run
  else
    run

/--
Sequentially invokes a tactic `act` on each value in candidates on the current state.

The tactic `act` should return a list of meta-variables that still need to be resolved.
If this list is empty, then no variables remain to be solved, and `tryOnEach` returns
`none` with the environment set so each goal is resolved (unless `collectAll` is true,
in which case it continues searching and collects complete solutions in the array).

If the action throws an internal exception with the `abortSpeculationId` id then
further computation is stopped and intermediate results returned. If any other
exception is thrown, then it is silently discarded.
-/
def tryOnEach
    (act : Candidate → MetaM (List MVarId))
    (candidates : Array Candidate)
    (collectAll : Bool := false) :
    MetaM (Option (Array (List MVarId × MetavarContext))) := do
  let mut a := #[]
  let s ← saveState
  for c in candidates do
    match ← (tryCatch (Except.ok <$> act c) (pure ∘ Except.error)) with
    | .error e =>
      restoreState s
      if isAbortSpeculation e then
        break
    | .ok remaining =>
      if remaining.isEmpty && !collectAll then
        return none
      let ctx ← getMCtx
      restoreState s
      a := a.push (remaining, ctx)
  return (.some a)

/-- The head constant of a hypothesis or conclusion, as it is written. -/
private def headConst? (e : Expr) : Option Name :=
  match e.getForallBody.getAppFn with
  | .const n _ => some n
  | _ => none

/--
The star-indexed lemmas, those whose conclusion is a variable or an equation between variables, are
thousands, tried in the order they were imported, and none of them is matched to the goal by the
discrimination tree. With `librarySearch.hypothesesFirst`, this puts first the lemmas whose explicit
hypotheses are headed by the same constants as the goal's local hypotheses (`a ≠ 0` and
`a * b = a * c` for `mul_left_cancel₀`), by the number of such hypotheses, keeping the import order
among equals. Every lemma is still tried; only the order in which a passing search meets its lemma
changes, and so which lemma it reports: off by default, so that a search reports what Lean reports.
-/
private def orderByHypotheses (goal : MVarId) (cands : Array Candidate) : MetaM (Array Candidate) := do
  unless librarySearch.hypothesesFirst.get (← getOptions) do return cands
  goal.withContext do
    let mut heads : NameSet := {}
    for h in ← getLocalHyps do
      if let some n := headConst? (← instantiateMVars (← inferType h)) then heads := heads.insert n
    if heads.isEmpty then return cands
    let env ← getEnv
    let score (c : Candidate) : Nat := Id.run do
      let some info := env.find? c.2.1 | return 0
      let mut type := info.type
      let mut n := 0
      while type.isForall do
        if type.bindingInfo!.isExplicit then
          if let some h := headConst? type.bindingDomain! then
            if heads.contains h then n := n + 1
        type := type.bindingBody!
      return n
    let scored := cands.map fun c => (score c, c)
    -- `qsort` is not stable; the index breaks ties by import order.
    let indexed := scored.mapIdx fun i (s, c) => (s, i, c)
    let sorted := indexed.qsort fun (s₁, i₁, _) (s₂, i₂, _) => s₁ > s₂ || (s₁ == s₂ && i₁ < i₂)
    return sorted.map (·.2.2)

private def librarySearch' (goal : MVarId)
    (tactic : List MVarId → MetaM (List MVarId))
    (allowFailure : MVarId → MetaM Bool)
    (leavePercentHeartbeats : Nat)
    (includeStar : Bool := true)
    (collectAll : Bool := false) :
    MetaM (Option (Array (List MVarId × MetavarContext))) := do
  withTraceNode `Tactic.librarySearch (fun _ => return m!"{← goal.getType}") do
  profileitM Exception "librarySearch" (← getOptions) do
    let cfg : ApplyConfig := { allowSynthFailures := true }
    let profilerEnabled := profiler.get (← getOptions)
    let tracingEnabled ← isTracingEnabledFor `Tactic.librarySearch
    let shouldAbort ← mkHeartbeatCheck leavePercentHeartbeats
    let act := fun cand => do
        if ←shouldAbort then
          abortSpeculation
        librarySearchLemma profilerEnabled tracingEnabled cfg tactic allowFailure cand
    -- First pass: search with droppedKeys (excludes star-indexed lemmas)
    let candidates ← shardCandidates (← librarySearchSymm libSearchFindDecls goal)
    match ← tryOnEach act candidates collectAll with
    | none => return none  -- Found a complete solution (only when collectAll = false)
    | some results =>
      -- Only do star fallback if:
      -- 1. No complete solutions from primary search (when collectAll, check for empty remaining)
      -- 2. includeStar is true
      -- When collectAll = false, any result means we should skip star fallback (return partial).
      -- When collectAll = true, we continue to star lemmas unless we have a complete solution.
      let hasCompleteSolution := results.any (·.1.isEmpty)
      if hasCompleteSolution || (!collectAll && !results.isEmpty) || !includeStar then
        return some results
      -- Second pass: try star-indexed lemmas (those with [*] or [Eq,*,*,*] keys)
      -- No need for librarySearchSymm since getStarLemmas ignores the goal type
      let starLemmas ← getStarLemmas
      if starLemmas.isEmpty then return some results
      let mctx ← getMCtx
      let starCandidates ← shardCandidates (starLemmas.map ((goal, mctx), ·))
      let starCandidates ← orderByHypotheses goal starCandidates
      match ← tryOnEach act starCandidates collectAll with
      | none => return none  -- Found complete solution from star lemmas
      | some starResults => return some (results ++ starResults)

/--
Tries to solve the goal by applying a library lemma
then calling `tactic` on the resulting goals.

Typically here `tactic` is `solveByElim`.

If it successfully closes the goal, returns `none` (unless `collectAll` is true).
Otherwise, it returns `some a`, where `a : Array (List MVarId × MetavarContext)`,
with an entry for each library lemma which was successfully applied,
containing a list of the subsidiary goals, and the metavariable context after the application.
When `collectAll` is true, complete solutions (with empty remaining goals) are also included
in the array instead of returning early.

(Always succeeds, and the metavariable context stored in the monad is reverted,
unless the goal was completely solved.)

(Note that if `solveByElim` solves some but not all subsidiary goals,
this is not currently tracked.)
-/
def librarySearch (goal : MVarId)
    (tactic : List MVarId → MetaM (List MVarId) :=
      fun g => solveByElim [] (maxDepth := 6) (exfalso := false) g)
    (allowFailure : MVarId → MetaM Bool := fun _ => pure true)
    (leavePercentHeartbeats : Nat := 10)
    (includeStar : Bool := true)
    (collectAll : Bool := false) :
    MetaM (Option (Array (List MVarId × MetavarContext))) := do
  librarySearch' goal tactic allowFailure leavePercentHeartbeats includeStar collectAll

end LibrarySearch

end Lean.Meta.LibrarySearch
