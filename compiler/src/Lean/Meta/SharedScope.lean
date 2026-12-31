/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Meta.Basic
public import Lean.Meta.AbstractMVars
-- The run's own constants (`Environment.asyncConsts`), for `declaresImportedSmartUnfolding`
import all Lean.Environment
import Init.While

public section

/-!
# Shared scopes

A `MetaM` run's caches die with it. A batch checker that elaborates many candidate proofs against one
environment poses the same closed instance problems and checks the same closed definitional
equalities in every run. A shared scope keeps, for the process, the answers every run over the
scope's environment agrees on, keyed by the problem with the free variables of its support
abstracted positionally, so that runs over the same binders share whatever free variable ids their
binders got. The scope's guards watch the environment states the answers depend on; a run whose
states differ, having added an instance or changed what unfolds, is on its own.
`Lean.Meta.SynthInstance` shares instance answers and `Lean.Meta.ExprDefEq` definitional equalities
through it; the checker registers one scope per warm environment.
-/

namespace Lean.Meta

register_builtin_option synthInstance.sharedScope : Nat := {
  defValue := 0
  descr := "id of a shared instance-problem scope (`Lean.Meta.registerSharedSynthInstanceScope`), 0 for none; runs in one scope share the answers to the closed instance problems they pose"
}

register_builtin_option synthInstance.sharedDefEqWorkAdmission : Bool := {
  defValue := false
  descr := "only prepare shared definitional equality keys for comparisons observed to be expensive"
}

/-- The address of an environment extension's state object, which only changes when the state
does: the scope holding `env` keeps every state of `env` alive, so an address is never reused
while it is compared. -/
private unsafe def stateAddrUnsafe {σ : Type} (s : σ) : USize := ptrAddrUnsafe s

@[implemented_by stateAddrUnsafe]
def stateAddr {σ : Type} (s : σ) : USize := 0

/--
Runs `x` without counting its allocations as heartbeats, which `maxHeartbeats` limits. How much work
the sharing machinery does to key, find and keep an answer depends on what the runs before stored,
so it is not charged; a run that uses an answer another run shared is charged the heartbeats of the
searches that found it instead, as often as Lean would search (`SharedCost`). A run's heartbeats then do not depend on the
runs before it in the process, as Lean's own `Environment.realizeValue` keeps them from depending on
which thread realized a value first, and as its incremental elaboration charges a reused step the
heartbeats it took (`Core.withRestoreOrSaveFull`).
-/
@[inline] def withoutHeartbeats {m : Type → Type} {α : Type} [Monad m] [MonadLiftT BaseIO m]
    [MonadFinally m] (x : m α) : m α := do
  let start ← (IO.getNumHeartbeats : BaseIO Nat)
  try x finally (IO.setNumHeartbeats start : BaseIO Unit)

/-- `withoutHeartbeats` for an action that cannot throw, without the closures of `try … finally`: the
lookups and stores of the sharing machinery run on every comparison and instance problem. -/
@[inline] def withoutHeartbeatsIO {α : Type} (x : BaseIO α) : BaseIO α := do
  let start ← IO.getNumHeartbeats
  let a ← x
  IO.setNumHeartbeats start
  return a

/-- `withoutHeartbeats` for a lookup or store in a monad that can throw, which it does not: without `try … finally`,
whose finalizer returns an object after the count is set back, so the lookup costs nothing, where `withoutHeartbeats`
costs that object. Should `x` throw after all, the heartbeats it took stay counted. -/
@[inline] def withoutHeartbeatsNoThrow {m : Type → Type} {α : Type} [Monad m] [MonadLiftT BaseIO m] (x : m α) :
    m α := do
  let start ← (IO.getNumHeartbeats : BaseIO Nat)
  let a ← x
  (IO.setNumHeartbeats start : BaseIO Unit)
  return a

@[extern "lean_turbo_expr_scope_fvars"]
private opaque collectScopeFVars (e : @& Expr) (acc : Array FVarId) : Array FVarId

/-- The free variables of `e` appended to `acc`, each once, in traversal order. -/
def fvarsOf (e : Expr) (acc : Array FVarId) : Array FVarId :=
  if !e.hasFVar then acc else
  match e with
  | .fvar f => if acc.contains f then acc else acc.push f
  | _ => collectScopeFVars e acc

/-- Options held by a shared answer. Equal option objects take a constant-time identity path;
otherwise compare every option. Options are deliberately omitted from hashing: their equality
still separates entries, without traversing the option map on each lookup. Holding the values in
the key keeps their addresses valid for the identity shortcut. -/
structure SharedCacheOptions where
  value : Options

private unsafe def sharedCacheOptionsBEqFast (a b : @& SharedCacheOptions) : Bool :=
  ptrEq a.value b.value || a.value == b.value

@[implemented_by sharedCacheOptionsBEqFast]
def sharedCacheOptionsBEq (a b : @& SharedCacheOptions) : Bool :=
  a.value == b.value

instance : BEq SharedCacheOptions := ⟨sharedCacheOptionsBEq⟩

instance : Hashable SharedCacheOptions where
  hash _ := 0

/-- The last options asked for, their representative and its number (`sharedCacheOptionsNumbered`), the
representatives kept so far, and how many were numbered without being kept. Runs commonly build equal options
separately: giving keys the same object keeps comparing them to the identity path. Holding the options keeps their
addresses valid. -/
private builtin_initialize sharedOptionsRef : IO.Ref (Options × Options × Nat × Array Options × Nat) ←
  IO.mkRef ({}, {}, 0, #[{}], 0)

@[extern "lean_turbo_shared_opts_l1_find"]
private opaque sharedOptsL1Find (opts : @& Options) : BaseIO (Option Options)

@[extern "lean_turbo_shared_opts_l1_store"]
private opaque sharedOptsL1Store (opts : @& Options) (repr : @& Options) : BaseIO Bool

/-- Options that elaboration sets around parts of a command and that nothing a key stands for reads: no instance
search, unification or reduction. `mkCoe` sets `pp.macroStack` (error messages) around a coercion's search, a
theorem's body is elaborated with `backward.privateInPublic` (name resolution) set, and a trusted header's `variable`
commands with `checkVariableBinders` (that command's own check). Keys leave them out, so that the same problem in
the statement and in the proof, or in a header and in a candidate, is one problem, as it is to Lean's cache, which
keys no options. -/
private def keyIrrelevantOptions : List Name := [`pp.macroStack, `backward.privateInPublic, `checkVariableBinders]

/-- `opts` without `keyIrrelevantOptions`. -/
private def keyOptions (opts : Options) : Options :=
  keyIrrelevantOptions.foldl (init := opts) fun o k => if o.contains k then o.erase k else o

/-- `sharedCacheOptionsNumbered`'s step on `sharedOptionsRef`'s state: the representative of `opts` and its number,
and the new state. -/
private def numberOptions (opts : Options) (state : Options × Options × Nat × Array Options × Nat) :
    (SharedCacheOptions × Nat) × (Options × Options × Nat × Array Options × Nat) := Id.run do
  let (last, repr, number, reprs, unkept) := state
  if stateAddr last == stateAddr opts then return ((⟨repr⟩, number), state)
  -- Sets of options stay few: runs differ by the options their commands set.
  let key := keyOptions opts
  let (repr, number, reprs, unkept) := match reprs.findIdx? (· == key) with
    | some i => (reprs[i]!, i, reprs, unkept)
    | none => if reprs.size < 64 then (key, reprs.size, reprs.push key, unkept)
      else (key, 64 + unkept, reprs, unkept + 1)
  return ((⟨repr⟩, number), (opts, repr, number, reprs, unkept))

/-- The options to key shared answers with, an object equal to `opts` but for `keyIrrelevantOptions` and the same
for all such options, and its number: its position among the representatives kept, or, once 64 are kept, a new
number after theirs each time it is asked for anew. Unlike the representative's address, the number is the same in
every run of the same requests, so the keys made from it (`memoContext?`) and what keeping them allocates are too;
and no two representatives get the same number while the process lives, where an address is reused once its object
is freed. -/
def sharedCacheOptionsNumbered (opts : Options) : BaseIO (SharedCacheOptions × Nat) := withoutHeartbeats do
  -- One atomic step (`modifyGet`): threads that number new sets at once (`--warm-contexts` with several jobs,
  -- `--mt-workers`, `--block-helpers`) would otherwise read the same count and give two sets one number.
  sharedOptionsRef.modifyGet (numberOptions opts)

/-- The options to key shared answers with: an object equal to `opts` but for `keyIrrelevantOptions`, the same for
all such options. -/
def sharedCacheOptions (opts : Options) : BaseIO SharedCacheOptions := withoutHeartbeatsIO do
  let useL1 := hasTurboRuntime && opts.natNeZero Options.sharedScopeName
  if useL1 then
    if let some repr ← sharedOptsL1Find opts then
      return ⟨repr⟩
  let repr := (← sharedCacheOptionsNumbered opts).1
  if useL1 then
    discard <| sharedOptsL1Store opts repr.value
  return repr

/-- The semantic support of a local variable. `value?` hides nondependent let values, as
`LocalDecl.value?` does. The declaration kind matters because implementation-detail lets unfold
even when `Config.zetaDelta` is false. -/
structure SharedDecl where
  type : Expr
  value? : Option Expr
  kind : LocalDeclKind

/-- Binder annotations included, as in `SharedProblem`. -/
instance : BEq SharedDecl where
  beq a b := a.kind == b.kind && a.type.equal b.type && match a.value?, b.value? with
    | some x, some y => x.equal y
    | none, none => true
    | _, _ => false

/-- The declaration of a free variable in a shared problem (`SharedProblem`): its type, its value (as
`LocalDecl.value?`, which hides that of a `have`) and its kind, which matters because implementation-detail lets unfold
even when `Config.zetaDelta` is false. What it names stands for what is at the same place in another one's lists. -/
structure SharedProblemDecl where
  type : Expr
  value? : Option Expr
  /-- The free variables that the type and then the value name, in the order in which they are first met. -/
  fvars : Array FVarId
  /-- The universe parameters, likewise. -/
  levels : Array Name
  hash : UInt64
  kind : LocalDeclKind

/-- The declarations that a shared problem (`SharedProblem`) depends on. Those of a run's problems that name the same
variables are one object. -/
structure SharedProblemContext where
  /-- In the order in which the problem's terms, its local instances and the declarations of those before first meet
  them. -/
  fvars : Array FVarId
  /-- The declarations of `fvars`. -/
  decls : Array SharedProblemDecl
  /-- The universe parameters, likewise; those of the declarations only where the problem is `named`. -/
  levels : Array Name
  /-- The classes of the local instances. -/
  classes : Array Name
  /-- The places in `fvars` and `levels` of what each declaration names, and then in `fvars` of the local instances. -/
  places : ByteArray
  hash : UInt64

/--
What a search for an instance, or a comparison without metavariables, is about: its terms, and the declarations of the
free variables that they name, that its local instances are, and that those declarations name in turn. Free variable ids
are only unique within a run, so two problems are equal where they agree up to the names of the free variables, which
stand for those at the same place of the other's list, and, unless `named`, of the universe parameters.

Equality includes the names and annotations of binders, as `Expr.equal` does: `BEq Expr` (`Expr.eqv`) ignores them, but
a search reads them. An instance-implicit binder in a local instance's type or in the problem makes a subgoal, where an
explicit one makes a metavariable for unification to assign, so `Bar 3` is found under `inst : ∀ n, [Foo n] → Bar n` and
not under `inst : ∀ n, Foo n → Bar n`.

Made and compared by `library/shared_keys.h`, in one pass over the terms each, which are kept as the run has them.
-/
structure SharedProblem where
  /-- The problem, or a side of the comparison: which of them comes first does not depend on the order they are in. -/
  lhs : Expr
  /-- The other side; `lhs` for a problem. -/
  rhs : Expr
  context : SharedProblemContext
  hash : UInt64
  /-- Whether universe parameters stand for themselves. -/
  named : Bool

@[extern "lean_turbo_shared_problem_eq"]
opaque SharedProblem.beq (a b : @& SharedProblem) : Bool

instance : BEq SharedProblem := ⟨SharedProblem.beq⟩
instance : Hashable SharedProblem := ⟨SharedProblem.hash⟩

/-- The problem of the terms `lhs` and `rhs`, one term or the sides of a comparison, under the local instances `insts`
in a run's contexts and its environment `env`, whose scope is for `scope`. `none` where the scope can hold nothing for
it: the terms have a metavariable, or they or a declaration that they depend on name what the contexts do not declare, a
metavariable without a value, a constant that `scope` does not have, or any variable where the thread shares nothing
that depends on one (`variablesClosed`). A problem of thousands of variables or a very large one has none either. The
run counts as having read the declarations of the problem's variables (`noteDeclRead`): Lean's own search for an answer
that the run takes from its scope would leave the types that it infers in the run's caches, by terms alone (`f k :
Nat`), and Lean would go on reading them where a variable is declared otherwise later (B831). -/
@[extern "lean_turbo_shared_problem"]
opaque mkSharedProblem (lhs rhs : @& Expr) (insts : @& LocalInstances) (named : Bool) (lctx : @& LocalContext)
    (mctx : @& MetavarContext) (env scope : @& Environment) : BaseIO (Option SharedProblem)

/-- `base`, which the same run made under no local instances, under the local instances `insts`. -/
@[extern "lean_turbo_shared_problem_under"]
opaque SharedProblem.under (base : @& SharedProblem) (insts : @& LocalInstances) (lctx : @& LocalContext)
    (mctx : @& MetavarContext) (env scope : @& Environment) : BaseIO (Option SharedProblem)

/-- Records that another process proves a block of the run, in a context with the declarations `decls`. The types that
the block's proof infers stay in that process, and what it adds to the environment, where Lean empties its caches, is
not known here. So the run counts as having read all of `decls` (`noteDeclRead`, B832, B842). Costs no heartbeats. -/
@[extern "lean_turbo_note_left"]
opaque noteLeft (decls : @& Array LocalDecl) (mctx : @& MetavarContext) : BaseIO Unit

/-- What the scope keeps an answer under: the problem with its local instances, and what else the search reads. -/
structure SharedSynthInstanceKey where
  problem : SharedProblem
  options : SharedCacheOptions
  /-- TC search replaces only part of `Meta.Config`; inherited reduction settings still matter. -/
  configKey : UInt64
  /-- The reader's universe approximation mode is separate from `Config.univApprox`. -/
  univApprox : Bool
  maxResultSize : Nat
  synthPendingDepth : Nat
  /-- What is kept under the key, where that is not the answer to the whole problem. -/
  mark : Name := .anonymous
  /-- A hash of what tells it apart from the others of its mark, which is compared as a number: two that differ there
  are taken for one where their hashes agree. -/
  tag : UInt64 := 0

/-- The hash of a key without its depth. -/
def SharedSynthInstanceKey.hashAtAnyDepth (key : SharedSynthInstanceKey) : UInt64 :=
  mixHash key.problem.hash <| mixHash key.configKey <| mixHash (hash key.maxResultSize) <| mixHash key.mark.hash key.tag

instance : Hashable SharedSynthInstanceKey where
  hash key := mixHash key.hashAtAnyDepth (hash key.synthPendingDepth)

/-- The shard of a key among `numShards`. It does not depend on the depth, so that an answer that holds at every depth
is found from each. The maps in the shards use the low bits of their keys' hashes. -/
def SharedSynthInstanceKey.shard (key : SharedSynthInstanceKey) (numShards : Nat) : Nat :=
  (key.hashAtAnyDepth >>> 32).toNat % numShards

instance : BEq SharedSynthInstanceKey where
  beq a b := a.tag == b.tag && a.maxResultSize == b.maxResultSize && a.synthPendingDepth == b.synthPendingDepth &&
    a.configKey == b.configKey && a.univApprox == b.univApprox && a.mark == b.mark && a.options == b.options &&
    a.problem == b.problem

/--
What a run that uses a shared answer is charged, in heartbeats. A search's own steps are counted
per problem it poses; a problem with metavariables is posed again by every search that needs it,
while one without is searched once per search, whose table then holds its outcome. So the cost lists
each problem without metavariables that the search for the answer searched, or used the outcome
of, directly or through the problems it depended on, with the heartbeats of its own steps and of
those of the problems with metavariables reached from it; the problem of the answer comes first.
Lean's cache keeps only the outcome of the problem a search was for, under its local instances and
`synthPending` depth, and every search starts with an empty table: an answer used at the top level
is charged in full, and one used within a search for each problem the search has not yet searched
or been charged for, as alone it would have searched those and found the others in its table.
-/
structure SharedCost where
  /-- Each problem's identity (the hash of its key) and its heartbeats, alternating:
  `#[id₀, h₀, id₁, h₁, …]`. -/
  members : Array Nat := #[]
  /-- The caches of comparisons that the search empties, as a run that uses its answer does for it (B850): both where it
  tries an instance, and none where the problem has none. -/
  empties : EmptiedCaches := .both
  deriving Inhabited

/-- The key of a problem of Lean's run cache that a search posed, as the scope keeps it: its type with the free
variables of the search's support abstracted; its local instances, `none` for those that the search's own problem was
posed under, as nearly all are, and otherwise their classes and positions in the support; and its `synthPending`
depth. -/
structure SharedReplayKey where
  type : Expr
  localInsts? : Option (Array (Name × Nat))
  synthPendingDepth : Nat
  deriving Inhabited

/-- One step of what a search did with Lean's run cache, which a run that takes the search's answer from the scope
replays (`Lean.Meta.SynthInstance`'s `replaySteps`, S137). -/
inductive SharedReplayStep where
  /-- The cache held `value` for the problem `key`, posed with the size limit `maxResultSize`, and beside it the
  number `context` of the settings it was found under (`rememberContext`). -/
  | hit (key : SharedReplayKey) (value : Option AbstractMVarsResult) (maxResultSize : Nat) (context : UInt64)
  /-- The cache held nothing for the problem `key`, which was searched for with `steps`, and kept `value?` with the
  number `context?` and the classes `reads?` that its search read beside it; `value?` is `none` where the search threw.
  `key` is `none` for a problem no other
  search can pose, whose key names a metavariable, or a free variable or local instance, that the search made.
  `alone`: the problem has no metavariables, and applying its answer posed no problem, so that a run whose cache
  already holds the same answer takes it there as the search would have. -/
  | search (key : Option SharedReplayKey) (steps : Array SharedReplayStep) (value? : Option (Option AbstractMVarsResult))
      (alone : Bool) (maxResultSize : Nat) (context? : Option UInt64) (reads? : Option (Array Name))
  deriving Inhabited

/-- A shared answer. `depthFree` answers were found without a nested `synthPending` call, the only
place a search reads its depth, so they hold at every depth and are stored at depth 0. -/
structure SharedSynthInstanceAnswer where
  result? : Option AbstractMVarsResult
  depthFree : Bool
  /-- The classes whose local instances the search read: for an outcome shared under those instances, and for an answer
  of a problem where its search knew them (S261); for the entry indexing a problem's outcomes, the class sets of the
  searches recorded for it. -/
  classSets : Array (Array Name) := #[]
  /-- What a run that uses it is charged. -/
  cost : SharedCost := {}
  /-- For an answer that is not depth-free, kept at its depth: what its search did with Lean's run cache, which a run
  replays as it takes the answer, and the number of the settings the search ran under (`answerContext?`) (S137). -/
  replay? : Option (Array SharedReplayStep × UInt64) := none

/-- Instantiated declaration types and values for one exact metavariable context. Holding both the
context and original expressions keeps their addresses valid; changing or restoring assignments
requires a fresh cache, even when a previous instantiation contained no metavariables. -/
builtin_initialize instantiatedDeclsRef :
    IO.Ref (Option (MetavarContext × Std.HashMap USize (Expr × Expr))) ← IO.mkRef none

def instantiateDeclExpr (e : Expr) : MetaM Expr := do
  unless e.hasMVar do return e
  let addr := stateAddr e
  let mctx ← getMCtx
  if let some (cachedMctx, entries) ← instantiatedDeclsRef.get then
    if stateAddr cachedMctx == stateAddr mctx then
      if let some (orig, inst) := entries[addr]? then
        if stateAddr orig == addr then return inst
  -- The context in which instantiation compresses chains of assignments is dropped: this work is not charged
  -- (`withoutHeartbeats`), and Lean's own later work would read the chains cheaper than without it.
  let inst := (instantiateMVarsCore mctx e).1
  unless inst.hasMVar do
    instantiatedDeclsRef.modify fun cached =>
      let entries := match cached with
        | some (cachedMctx, entries) =>
          if stateAddr cachedMctx == stateAddr mctx && entries.size < 4096 then entries else {}
        | none => {}
      some (mctx, entries.insert addr (e, inst))
  return inst

/-- A shared key of a definitional equality: the two sides, in either order where they differ in more than their
variables, with the declarations that they name, and the configuration. Not the local instances: the results kept are
those of checks that posed no instance problem, so that they read none, and the same check under others poses none
either. -/
structure SharedDefEqKey where
  problem : SharedProblem
  configKey : UInt64
  options : SharedCacheOptions
  inTypeClassResolution : Bool
  univApprox : Bool
  synthPendingDepth : Nat

instance : Hashable SharedDefEqKey where
  hash key := mixHash key.problem.hash key.configKey

instance : BEq SharedDefEqKey where
  beq a b := a.configKey == b.configKey && a.synthPendingDepth == b.synthPendingDepth &&
    a.inTypeClassResolution == b.inTypeClassResolution && a.univApprox == b.univApprox && a.options == b.options &&
    a.problem == b.problem

/-- A scope registered with `registerSharedSynthInstanceScope`. -/
structure SharedSynthInstanceScope where
  env : Environment
  /-- What the search's answers depend on, as the states of `env`. -/
  guards : Array (Environment → USize)
  /-- The guards' values for `env`; a run whose values differ cannot share. -/
  guardValues : Array USize
  /-- Answers keyed by the maximum result size and the problem, with their count, in shards by
  the key's hash: the threads of a process elaborating many runs at once then rarely touch the
  same reference, whose `modify` would otherwise make every other reader and writer spin. -/
  shards : Array (IO.Ref (Nat × PersistentHashMap SharedSynthInstanceKey SharedSynthInstanceAnswer))
  /-- Definitional equalities of closed terms, as `shards`, with the heartbeats of the check that
  settled each (see `withoutHeartbeats`) and the caches that it emptied; see `Lean.Meta.ExprDefEq`. -/
  defEqShards : Array (IO.Ref (Nat × PersistentHashMap SharedDefEqKey (Bool × Nat × EmptiedCaches)))
  /-- The outcomes of subgoals under the local instances they read, as `shards`; see
  `Lean.Meta.SynthInstance`. -/
  outcomeShards : Array (IO.Ref (Nat × PersistentHashMap SharedSynthInstanceKey SharedSynthInstanceAnswer))
  /-- The `FunInfo` of constants, by name, universe arguments up to renaming (`Lean.Meta.FunInfo`), maximal
  number of arguments and configuration. Shared with the scope's variants: it does not read the guards'
  states of a run, being realized in the environment of the constant. -/
  funInfos : IO.Ref (Std.HashMap (Name × List Level × Option Nat × UInt64) FunInfo)
  /-- 0 for a registered scope; for a variant (`variantScope`), a number that no other states of the process get
  (`nextSharedScopeStateNumber`), not even the same guard values after the variant gave way. -/
  variantNumber : Nat := 0

/-- The live scopes and the last id handed out. Ids are never reused. -/
builtin_initialize sharedSynthInstanceScopesRef :
    IO.Ref (Nat × PersistentHashMap Nat SharedSynthInstanceScope) ← IO.mkRef (0, {})

/-- Shards per scope; each holds at most `sharedSynthInstanceShardCapacity` answers. -/
def sharedSynthInstanceShards : Nat := 256
def sharedSynthInstanceShardCapacity : Nat := 1024

/-- Registers a scope for runs against `env` and returns the id to set as
`synthInstance.sharedScope`; `guards` are all the states of `env` the shared answers depend on.
The scope holds `env` until it is unregistered. -/
def registerSharedScope (env : Environment) (guards : Array (Environment → USize)) : IO Nat := do
  let shards ← (Array.range sharedSynthInstanceShards).mapM fun _ => IO.mkRef (0, {})
  let defEqShards ← (Array.range sharedSynthInstanceShards).mapM fun _ => IO.mkRef (0, {})
  let outcomeShards ← (Array.range sharedSynthInstanceShards).mapM fun _ => IO.mkRef (0, {})
  let funInfos ← IO.mkRef {}
  let scope : SharedSynthInstanceScope :=
    { env, guards, guardValues := guards.map (· env), shards, defEqShards, outcomeShards, funInfos }
  sharedSynthInstanceScopesRef.modifyGet fun (last, scopes) =>
    (last + 1, (last + 1, scopes.insert (last + 1) scope))

/-- Drops a scope and its answers. -/
def unregisterSharedSynthInstanceScope (id : Nat) : IO Unit :=
  sharedSynthInstanceScopesRef.modify fun (last, scopes) => (last, scopes.erase id)

@[extern "lean_turbo_shared_guards_match"]
private def sharedGuardsMatch (guards : @& Array (Environment → USize)) (values : @& Array USize)
    (env : @& Environment) : Bool :=
  guards.size == values.size && (guards.zip values).all (fun (guard, expected) => guard env == expected)

/-- Scopes for the runs of a registered scope whose guard states differ from those of its
environment, by the scope id and the guard values, with the environment of the run that created
each (holding it keeps the states the values are the addresses of alive) and the lookup that last
used it. A process meets few such states (headers opening namespaces with scoped instances, which
`ScopedEnvExtension.activateScoped` makes the same object for the same `open`s), so the variants are
few; when the map is full, the variant used least recently gives way to a new one. (Emptying the
whole map instead made 17 % of the 10k's variants again, with their answers.) -/
builtin_initialize sharedScopeVariantsRef :
    IO.Ref (Std.HashMap (Nat × Array USize) (Environment × SharedSynthInstanceScope × IO.Ref Nat)) ←
      IO.mkRef {}

def sharedScopeVariantCapacity : Nat := 32

/-- The number of variant lookups so far, which dates each variant's last use. -/
private builtin_initialize sharedScopeVariantLookups : IO.Ref Nat ← IO.mkRef 0

/-- The last number given to guard states (`nextSharedScopeStateNumber`). -/
private builtin_initialize sharedScopeStateNumbers : IO.Ref Nat ← IO.mkRef 0

/-- A number for guard states that no other states of the process get (`Lean.Meta.sharedScopeStates?`); 0 stays a
registered scope's own. -/
def nextSharedScopeStateNumber : BaseIO Nat :=
  sharedScopeStateNumbers.modifyGet fun n => (n + 1, n + 1)

private builtin_initialize sharedScopeVariantsEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_SCOPE_VARIANTS") != some "1"

/-- The variant of `scope` for the guard states of `env`. Its answers depend on those states, and
it checks constants against `scope.env` as `scope` does. -/
private def variantScope (id : Nat) (scope : SharedSynthInstanceScope) (env : Environment) :
    BaseIO SharedSynthInstanceScope := do
  let values := scope.guards.map (· env)
  let lookup ← sharedScopeVariantLookups.modifyGet fun n => (n + 1, n + 1)
  if let some (_, variant, lastUse) := (← sharedScopeVariantsRef.get)[(id, values)]? then
    lastUse.set lookup
    return variant
  let shards ← (Array.range sharedSynthInstanceShards).mapM fun _ => IO.mkRef (0, {})
  let defEqShards ← (Array.range sharedSynthInstanceShards).mapM fun _ => IO.mkRef (0, {})
  let outcomeShards ← (Array.range sharedSynthInstanceShards).mapM fun _ => IO.mkRef (0, {})
  let variantNumber ← nextSharedScopeStateNumber
  let variant := { scope with guardValues := values, shards, defEqShards, outcomeShards, variantNumber }
  let lastUse ← IO.mkRef lookup
  let mut oldest : Option ((Nat × Array USize) × Nat) := none
  let variants ← sharedScopeVariantsRef.get
  if variants.size ≥ sharedScopeVariantCapacity then
    for (key, _, _, used) in variants do
      let t ← used.get
      if oldest.all (t < ·.2) then oldest := some (key, t)
  sharedScopeVariantsRef.modify fun variants =>
    let variants := match oldest with
      | some (key, _) => variants.erase key
      | none => variants
    variants.insert (id, values) (env, variant, lastUse)
  return variant

@[extern "lean_turbo_shared_scope_l1_find"]
private opaque sharedScopeL1Find (env : @& Environment) (scopeId : UInt64) :
    BaseIO (Option (Option SharedSynthInstanceScope))

@[extern "lean_turbo_shared_scope_l1_store"]
private opaque sharedScopeL1Store (env : @& Environment) (scopeId : UInt64)
    (scope? : @& Option SharedSynthInstanceScope) : BaseIO Bool

/-!
## Smart-unfolding definitions that a run declares

Lean's `whnf` unfolds a constant `c` through `c._sunfold` (`mkSmartUnfoldingNameFor c`) where the environment has a
definition of that name, or leaves it folded (`unfoldDefinition?`). Structural recursion declares `f._sunfold` only for
its own `f`, but a run can declare `def c._sunfold` for a `c` that all runs share, and `c` then unfolds in this run as it
does in no other.
-/

/-- The run's own constants, newest first, for which a question of `declaresSmartUnfolding` last found an answer that
cannot change, with that answer: a finished branch's constants do not change, and a run only adds constants, so the next
list usually extends this one. An answer that a branch not yet finished makes `true` is not kept. Held, so that the
addresses compared are not reused. -/
private abbrev SmartUnfoldingRead := IO.Ref (List AsyncConst × Bool)

/-- Whether one of the constants `cs`, a run's own, newest first, up to the list `stop`, or one on a branch of theirs, is
`c._sunfold` for a `c` that `holds`, or may be, as a branch has not finished. Reads each list of constants once. A
branch's list (`commitConst`'s `nestedConsts`) is the list it started from, the run's list after its constant, extended
by the constants the branch declared, so it is read only up to there: reading every branch's list to its end reads the
branches of the constants before it again, once for each later constant whose branch reaches them, exponentially often
in the number of the run's theorems (a file of 14 theorems took more than 25 s). A reading also stops at a list it read
already, which a branch that did not start from its constant's list can reach, and at the list read last (`read`), whose
answer is known. Not counted as heartbeats: how much it reads depends on what was read before, in this run or in another
one. -/
private unsafe def declaresSmartUnfolding (read : SmartUnfoldingRead) (cs stop : List AsyncConst) (holds : Name → Bool) :
    BaseIO Bool := withoutHeartbeatsIO do
  let (last, lastAnswer) ← read.get
  if ptrAddrUnsafe cs == ptrAddrUnsafe last then return lastAnswer
  -- The lists still to read, each with the list after the constant whose branch it is, where its reading stops.
  let mut todo : Array (List AsyncConst × List AsyncConst) := #[(cs, stop)]
  let mut seen : Std.HashSet USize := {}
  repeat
    let some (l, stop) := todo.back? | break
    todo := todo.pop
    let mut l := l
    repeat
      let c :: rest := l | break
      let addr := ptrAddrUnsafe l
      if addr == ptrAddrUnsafe last then
        if lastAnswer then
          read.set (cs, true)
          return true
        break
      if addr == ptrAddrUnsafe stop || seen.contains addr then break
      seen := seen.insert addr
      if let .str d "_sunfold" := c.constInfo.name then
        if holds d then
          read.set (cs, true)
          return true
      unless ← IO.hasFinished c.aconstsImpl do return true
      todo := todo.push (((c.aconstsImpl.get.get? AsyncConsts).getD default).revList, rest)
      l := rest
  read.set (cs, false)
  return false

private builtin_initialize importedSmartUnfoldingRead : SmartUnfoldingRead ← IO.mkRef ([], false)

private unsafe def declaresImportedSmartUnfoldingUnsafe (env : Environment) : BaseIO Bool :=
  declaresSmartUnfolding importedSmartUnfoldingRead env.asyncConsts.revList [] fun c => (env.getModuleIdxFor? c).isSome

/-- Whether the run may declare the smart-unfolding definition `c._sunfold` of an imported `c` (`def MySort._sunfold`),
which the imports' environment, where the `FunInfo` of an imported constant is realized, lacks: Lean's `whnf` then
leaves `c` folded in the run, and a parameter whose type unfolds through `c` to a proposition is not one there (B246).
Every constant the run declares is in its `asyncConsts` (`Lean.addDecl` puts there even those it adds synchronously;
after importing, `base` holds none of the run's), or on the branch of one of them: a constant that the body of a theorem
elaborated asynchronously declares (`where`, `let rec`, a metaprogram) is on that theorem's branch, and Lean's `whnf`
finds it there (`Environment.find?` looks in the branch of the run's constant whose name, without its private prefix, is
the longest prefix of the name it looks up, and waits for that branch to finish). Which of the run's names may hold one
cannot be told from the names without reading every imported name (a private imported constant's user name, or a prefix
of an imported name that is neither a namespace nor a constant: `registerNamePrefixes` registers none for a name whose
last component starts with `_`, and a theorem's `where` clauses register theirs on its branch only), so the
implementation (`declaresSmartUnfolding`) reads the constants of every finished branch, its own branches' included
(B250, B250b), and counts a branch that has not finished as declaring one: the run then computes the `FunInfo`, as Lean
does, whose `whnf` would wait for the branch, on a name generator of its own (`funInfoSource`). This model says that the
run may always declare one, which only makes the run compute what Lean computes. -/
@[implemented_by declaresImportedSmartUnfoldingUnsafe]
def declaresImportedSmartUnfolding (_env : Environment) : BaseIO Bool :=
  return true

private builtin_initialize scopeSmartUnfoldingRead : SmartUnfoldingRead ← IO.mkRef ([], false)

private unsafe def declaresScopeSmartUnfoldingUnsafe (scope : Environment) (env : Environment) : BaseIO Bool := do
  unless ptrEq env.base.private.constants scope.base.private.constants &&
      ptrEq env.base.public.constants scope.base.public.constants do return true
  declaresSmartUnfolding scopeSmartUnfoldingRead env.asyncConsts.revList scope.asyncConsts.revList (scope.contains ·)

/-- Whether the run whose environment is `env` may declare the smart-unfolding definition of a constant of its scope's
environment, `scope`. What the scope holds was found without it, by runs that declare none, and what this run finds is
not theirs: it neither takes nor leaves anything there. Without this, a proof by `rfl` that Lean rejects, as
`c._sunfold` unfolds to something else, was accepted where another run had found the sides equal (B808). A run declares
no constant among the imported ones, so these are its scope's, the same objects, but in an environment that
`Environment.ofKernelEnv` made of a kernel environment, as the message of a kernel error does to print its terms: there
they hold the run's own, unmarked, and the run may declare any. This model says that the run may always declare one. -/
@[implemented_by declaresScopeSmartUnfoldingUnsafe]
private def declaresScopeSmartUnfolding (_scope _env : Environment) : BaseIO Bool :=
  return true

/-- `sharedScope?` for a run with these options, diagnostics setting, context and environment. -/
private def sharedScopeOf? (opts : Options) (diag : Bool) (ctx : Context) (env : Environment) :
    BaseIO (Option SharedSynthInstanceScope) := do
  let id := synthInstance.sharedScope.get opts
  if id == 0 then return none
  -- A shared answer skips the work that a trace or diagnostics report on, so a run with either set
  -- neither reads nor stores one: it prints what it prints alone, as `#guard_msgs` expects.
  if opts.hasTrace || diag then return none
  -- Local caches are reset for these modes. Shared answers must respect the same boundary,
  -- including custom unfolding predicates that cannot be represented by a stable cache key.
  if ctx.trackZetaDelta || !ctx.zetaDeltaSet.isEmpty || ctx.hasCustomCanUnfoldPredicate then
    return none
  let some scope := (← sharedSynthInstanceScopesRef.get).2.find? id | return none
  let l1Key := mixHash (mixHash id.toUInt64 (stateAddr scope).toUInt64)
    (mixHash (stateAddr scope.guardValues).toUInt64 scope.guardValues.size.toUInt64)
  if hasTurboRuntime then
    if let some cached ← sharedScopeL1Find env l1Key then
      return cached
  -- Exporting mode hides private declarations/instances without changing extension states.
  unless env.isExporting == scope.env.isExporting do
    if hasTurboRuntime then
      discard <| sharedScopeL1Store env l1Key none
    return none
  -- Do not cache `none` when `declaresScopeSmartUnfolding` is true: an unfinished async branch on `env`
  -- may finish later without declaring `_sunfold`.
  if ← declaresScopeSmartUnfolding scope.env env then return none
  let res ←
    if sharedGuardsMatch scope.guards scope.guardValues env then
      pure (some scope)
    else if !sharedScopeVariantsEnabled then
      pure none
    else
      some <$> variantScope id scope env
  if hasTurboRuntime then
    discard <| sharedScopeL1Store env l1Key res
  return res

/-- The run's scope: the registered one when its guards hold for the run's environment, otherwise
the variant for the run's guard states. Costs no heartbeats: the option is read without allocating
(`Options.natNeZero`), and finding the scope is not charged. Leaner's own code asks `cleanSharedScope?`,
which shares nothing while Meta's caches are not clean. This function keeps the parameters it reads, so that
its reduced-arity version `sharedScope?._redArg`, which separately compiled code calls in its place, keeps
its signature (`scripts/check-ir-abi.py`, B738). -/
@[inline] def sharedScope? : MetaM (Option SharedSynthInstanceScope) := do
  let opts ← getOptions
  unless opts.natNeZero Options.sharedScopeName do return none
  withoutHeartbeatsIO (sharedScopeOf? opts (← readThe Core.Context).diag (← read) (← getEnv))

/-- The run's scope (`sharedScope?`) while Meta's caches are clean: nothing is shared while they may hold what Lean
found under other settings (`cachesClean`, B730). -/
@[inline] def cleanSharedScope? : MetaM (Option SharedSynthInstanceScope) := do
  let opts ← getOptions
  unless opts.natNeZero Options.sharedScopeName do return none
  unless ← cachesCleanUnder opts do return none
  withoutHeartbeatsIO (sharedScopeOf? opts (← readThe Core.Context).diag (← read) (← getEnv))

/-- The number of the guard states of `env` in the scope registered as `id`: 0 for the scope's own states, otherwise
their variant's (`SharedSynthInstanceScope.variantNumber`); `some none` where they have none
(`LEANER_DISABLE_SCOPE_VARIANTS`) or the run declares what changes how the scope's constants unfold
(`declaresScopeSmartUnfolding`), and `none` where no scope is registered as `id`. The scope, or the variant while it
lasts, holds an environment with the states, so that no other states get the number. -/
def registeredScopeStates? (id : Nat) (env : Environment) : BaseIO (Option (Option Nat)) := do
  let some scope := (← sharedSynthInstanceScopesRef.get).2.find? id | return none
  if ← declaresScopeSmartUnfolding scope.env env then return some none
  if sharedGuardsMatch scope.guards scope.guardValues env then return some (some 0)
  unless sharedScopeVariantsEnabled do return some none
  return some (some (← variantScope id scope env).variantNumber)

/-- `memo` for the guard states numbered `states` (`Lean.Meta.sharedScopeStates?`) in the module scope `exporting`
(`Environment.isExporting`, which hides private instances with every state the same): `memo` itself for a registered
scope's own states outside a module's public scope, where runs remember most. -/
def mixSharedScopeStates (memo : UInt64) (states : Nat) (exporting : Bool) : UInt64 :=
  if states == 0 && !exporting then memo else mixHash memo (mixHash (hash states) (hash exporting))

@[export lean_turbo_env_contains]
private def envContains (env : Environment) (name : Name) : Bool :=
  env.contains name

@[extern "lean_turbo_expr_constants_in"]
private opaque allConstantsIn (env : @& Environment) (e : @& Expr) : Bool

/-- Test constant nodes against this environment, visiting shared subterms and names once. -/
def constantsIn (env : Environment) : Expr → Bool
  | .bvar .. | .fvar .. | .mvar .. | .sort .. | .lit .. => true
  | e => allConstantsIn env e

private structure SharedSupportEntry where
  originals : Array LocalDecl
  /-- Last validated local context; owning it makes pointer equality an O(1) validation shortcut. -/
  lastLCtx : LocalContext
  mctx? : Option MetavarContext
  resolved : Array (LocalDecl × Expr × Option Expr) := #[]
  support : Array FVarId
  decls : Array SharedDecl

private builtin_initialize sharedSupportRef :
    IO.Ref (Std.HashMap (Array FVarId) SharedSupportEntry) ← IO.mkRef {}

private def SharedSupportEntry.valid (entry : SharedSupportEntry)
    (lctx : LocalContext) (mctx : MetavarContext) : MetaM Bool := do
  if stateAddr entry.lastLCtx != stateAddr lctx then
    unless entry.originals.all (fun old =>
        (lctx.find? old.fvarId).any fun current => stateAddr old == stateAddr current) do
      return false
  if entry.mctx?.all (fun old => stateAddr old == stateAddr mctx) then return true
  -- Unrelated assignments need not rebuild closed declaration support.
  for (original, type, value?) in entry.resolved do
    unless (← instantiateDeclExpr original.type).equal type do return false
    match (← original.value?.mapM instantiateDeclExpr), value? with
    | none, none => pure ()
    | some value, some old => unless value.equal old do return false
    | _, _ => return false
  return true

private def storeSharedSupport (seeds : Array FVarId) (entry : SharedSupportEntry) : BaseIO SharedSupportEntry := do
  sharedSupportRef.modify fun entries =>
    let entries := if entries.size < 1024 then entries else {}
    entries.insert seeds entry
  return entry

private def sharedSupportEntry? (seeds : Array FVarId) : MetaM (Option SharedSupportEntry) := do
  let lctx ← getLCtx
  if let some entry := (← sharedSupportRef.get)[seeds]? then
    if ← entry.valid lctx (← getMCtx) then
      if ← variablesClosed then return none
      let mctx ← getMCtx
      let lctxChanged := stateAddr entry.lastLCtx != stateAddr lctx
      let mctxChanged := entry.mctx?.any (fun old => stateAddr old != stateAddr mctx)
      if lctxChanged || mctxChanged then
        let mctx? := if mctxChanged then some mctx else entry.mctx?
        return some (← storeSharedSupport seeds { entry with lastLCtx := lctx, mctx? })
      return some entry
  let mut support := seeds
  let mut decls : Array SharedDecl := #[]
  let mut originals : Array LocalDecl := #[]
  let mut resolved : Array (LocalDecl × Expr × Option Expr) := #[]
  let mut needsMCtx := false
  let mut i := 0
  while h : i < support.size do
    let f := support[i]
    i := i + 1
    let some d := lctx.find? f | return none
    originals := originals.push d
    needsMCtx := needsMCtx || d.type.hasMVar || d.value?.any (·.hasMVar)
    let type ← instantiateDeclExpr d.type
    let value? ← d.value?.mapM instantiateDeclExpr
    if type.hasMVar || value?.any (·.hasMVar) then return none
    if d.type.hasMVar || d.value?.any (·.hasMVar) then
      resolved := resolved.push (d, type, value?)
    decls := decls.push { type, value?, kind := d.kind }
    support := fvarsOf type support
    if let some v := value? then support := fvarsOf v support
  if ← variablesClosed then return none
  let fvars := support.map mkFVar
  decls := decls.map fun d =>
    { d with type := d.type.abstract fvars, value? := d.value?.map (·.abstract fvars) }
  -- Owned originals protect identity checks. After a context change, metavariable-bearing
  -- declarations must still resolve to the saved types and values before support can be reused.
  let mctx? ← if needsMCtx then some <$> getMCtx else pure none
  return some (← storeSharedSupport seeds { originals, lastLCtx := lctx, mctx?, resolved, support, decls })

/-- The support of `seeds`: their declarations and, transitively, those of the free variables of
their types and values, in a canonical order, with the types and values abstracted over the support;
`none` when a declaration is missing from the context or mentions a metavariable, or when the thread shares nothing
that depends on variables (`variablesClosed`). -/
def sharedSupport? (seeds : Array FVarId) : MetaM (Option (Array FVarId × Array SharedDecl)) := withoutHeartbeats do
  if seeds.isEmpty then return some (#[], #[])
  let some entry ← sharedSupportEntry? seeds | return none
  return some (entry.support, entry.decls)

/-- `sharedSupport? seeds` whose declaration types and values use only constants present in `env`. -/
def sharedSupportIn? (env : Environment) (seeds : Array FVarId) :
    MetaM (Option (Array FVarId × Array SharedDecl)) := withoutHeartbeats do
  if seeds.isEmpty then return some (#[], #[])
  let some entry ← sharedSupportEntry? seeds | return none
  unless entry.decls.all (fun d => constantsIn env d.type && d.value?.all (constantsIn env)) do
    return none
  return some (entry.support, entry.decls)

/-- Forgets what runs found beyond the answers of registered scopes: the supports of their free variables, which hold
their local and metavariable contexts and environments (`sharedSupportRef`), the variants of scopes for the states of
their environments, which hold those environments (`sharedScopeVariantsRef`), and the declarations instantiated in the
last metavariable context (`instantiatedDeclsRef`). A server whose session ends with its states, such as the tactic
server's `reset`, calls it, so that these do not keep what no later request can reach; a later run finds none of
them, as after the 1,024th support or the 32nd variant. -/
def releaseRunState : BaseIO Unit := do
  sharedSupportRef.set {}
  sharedScopeVariantsRef.set {}
  instantiatedDeclsRef.set none

builtin_initialize Turbo.beforeRegionsFreed do
  releaseRunState
  importedSmartUnfoldingRead.set ([], false)
  scopeSmartUnfoldingRead.set ([], false)

/-- Precomputed base support for a `LocalInstances` array in a fixed `(lctx, mctx, env)`. -/
structure SharedInstsSupport where
  seeds      : Array FVarId
  support    : Array FVarId
  decls      : Array SharedDecl
  fvars      : Array Expr
  localInsts : Array (Name × Nat)

private def emptySharedInstsSupport : SharedInstsSupport :=
  { seeds := #[], support := #[], decls := #[], fvars := #[], localInsts := #[] }

@[extern "lean_turbo_shared_support_l1_find"]
private opaque sharedSupportL1Find (insts : @& LocalInstances) (lctx : @& LocalContext)
    (mctx : @& MetavarContext) (env : @& Environment) :
    BaseIO (Option (Option SharedInstsSupport))

@[extern "lean_turbo_shared_support_l1_store"]
private opaque sharedSupportL1Store (insts : @& LocalInstances) (lctx : @& LocalContext)
    (mctx : @& MetavarContext) (env : @& Environment)
    (val : @& Option SharedInstsSupport) : BaseIO Bool

/-- Support of `localInsts` with precomputed `fvars` and instance indices, cached in the per-thread
native L1 table keyed by exact `(localInsts, lctx, mctx, env)` pointers. -/
def sharedLocalInstsSupportIn? (env : Environment) (localInsts : LocalInstances) :
    MetaM (Option SharedInstsSupport) := withoutHeartbeats do
  if localInsts.isEmpty then return some emptySharedInstsSupport
  if ← variablesClosed then return none
  let lctx ← getLCtx
  let mctx ← getMCtx
  let useL1 := hasTurboRuntime && (← getOptions).natNeZero Options.sharedScopeName
  if useL1 then
    if let some cached ← sharedSupportL1Find localInsts lctx mctx env then
      return cached
  let seeds := localInsts.foldl (fun acc li => fvarsOf li.fvar acc) #[]
  let some (support, decls) ← sharedSupportIn? env seeds | return none
  let fvars := support.map mkFVar
  let mapped := localInsts.map fun li =>
    (li.className, (support.findIdx? (· == li.fvar.fvarId!)).getD 0)
  let res : SharedInstsSupport := { seeds, support, decls, fvars, localInsts := mapped }
  if useL1 then
    discard <| sharedSupportL1Store localInsts lctx mctx env (some res)
    let mctx' ← getMCtx
    if stateAddr mctx' != stateAddr mctx then
      discard <| sharedSupportL1Store localInsts lctx mctx' env (some res)
  return some res

end Lean.Meta

namespace Lean

/-- Stands for `MVarId.markInstanceTyped` in the versions of Lean before v4.35.0, which have no such mark. -/
private def markInstanceTyped (_ : MVarId) : MetaM Unit := pure ()

namespace MVarId

/-- Marks the metavariable of an instance search's subgoal as `SynthInstance.tryResolve` does: with
`MVarId.markInstanceTyped`, where this version of Lean has it. -/
def markInstanceSubgoal (mvarId : MVarId) : MetaM Unit :=
  markInstanceTyped mvarId

end MVarId
end Lean
