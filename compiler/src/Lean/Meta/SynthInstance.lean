/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Daniel Selsam, Leonardo de Moura

Type class instance synthesizer using tabled resolution.
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module
prelude
public import Init.Data.Array.InsertionSort
import Init.Data.Array.Sort.Basic
public import Lean.Meta.Instances
public import Lean.Meta.AbstractMVars
public import Lean.Meta.Check
public import Lean.Meta.SharedScope
import Init.While
import Lean.Util.CollectFVars
import Lean.Util.CollectLevelParams
import Lean.Meta.CollectMVars
import Lean.ReducibilityAttrs
import Lean.Class

public section
namespace Lean.Meta

register_builtin_option synthInstance.maxHeartbeats : Nat := {
  defValue := 20000
  descr := "maximum amount of heartbeats per typeclass resolution problem. A heartbeat is number of (small) memory allocations (in thousands), 0 means no limit"
}

register_builtin_option synthInstance.maxSize : Nat := {
  defValue := 128
  descr := "maximum number of instances used to construct a solution in the type class instance synthesis procedure"
}


register_builtin_option synthInstance.stuckMemo : Bool := {
  defValue := false
  descr := "remember the instance problems whose search got stuck and do not attempt them again while their type is unchanged (see `Lean.Elab.Term.synthesizeInstMVarCore`)"
}

register_builtin_option backward.synthInstance.canonInstances : Bool := {
  defValue := true
  descr := "use optimization that relies on 'morally canonical' instances during type class resolution"
}

namespace SynthInstance

def getMaxHeartbeats (opts : Options) : Nat :=
  synthInstance.maxHeartbeats.get opts * 1000

structure Instance where
  val : Expr
  synthOrder : Array Nat
  deriving Inhabited

structure GeneratorNode where
  mvar            : Expr
  key             : Expr
  mctx            : MetavarContext
  instances       : Array Instance
  currInstanceIdx : Nat
  /--
  `typeHasMVars := true` if type of `mvar` contains metavariables.
  We store this information to implement an optimization that relies on the fact
  that instances are "morally canonical."
  That is, we need to find at most one answer for this generator node if the type
  does not have metavariables.
  -/
  typeHasMVars    : Bool
  deriving Inhabited

structure ConsumerNode where
  mvar     : Expr
  key      : Expr
  mctx     : MetavarContext
  subgoals : List Expr
  size     : Nat -- instance size so far
  deriving Inhabited

inductive Waiter where
  | consumerNode : ConsumerNode → Waiter
  | root         : Waiter

def Waiter.isRoot : Waiter → Bool
  | .consumerNode _ => false
  | .root           => true

/-!
  In tabled resolution, we creating a mapping from goals (e.g., `Coe Nat ?x`) to
  answers and waiters. Waiters are consumer nodes that are waiting for answers for a
  particular node.

  We implement this mapping using a `HashMap` where the keys are
  normalized expressions. That is, we replace assignable metavariables
  with auxiliary free variables of the form `_tc.<idx>`. We do
  not declare these free variables in any local context, and we should
  view them as "normalized names" for metavariables. For example, the
  term `f ?m ?m ?n` is normalized as
  `f _tc.0 _tc.0 _tc.1`.

  This approach is structural, and we may visit the same goal more
  than once if the different occurrences are just definitionally
  equal, but not structurally equal.

  Remark: a metavariable is assignable only if its depth is equal to
  the metavar context depth.
-/
namespace  MkTableKey

structure State where
  nextIdx : Nat := 0
  lmap    : Std.HashMap LMVarId Level := {}
  emap    : Std.HashMap MVarId Expr := {}
  mctx    : MetavarContext

abbrev M := StateM State

@[always_inline]
instance : MonadMCtx M where
  getMCtx := return (← get).mctx
  modifyMCtx f := modify fun s => { s with mctx := f s.mctx }

partial def normLevel (u : Level) : M Level := do
  if !u.hasMVar then
    return u
  else match u with
    | .succ v      => return u.updateSucc! (← normLevel v)
    | .max v w     => return u.updateMax! (← normLevel v) (← normLevel w)
    | .imax v w    => return u.updateIMax! (← normLevel v) (← normLevel w)
    | .mvar mvarId =>
      if (← getMCtx).getLevelDepth mvarId != (← getMCtx).depth then
        return u
      else
        let s ← get
        match (← get).lmap[mvarId]? with
        | some u' => pure u'
        | none    =>
          let u' := mkLevelParam <| Name.mkNum `_tc s.nextIdx
          modify fun s => { s with nextIdx := s.nextIdx + 1, lmap := s.lmap.insert mvarId u' }
          return u'
    | u => return u

partial def normExpr (e : Expr) : M Expr := do
  if !e.hasMVar then
    pure e
  else match e with
    | .const _ us      => return e.updateConst! (← us.mapM normLevel)
    | .sort u          => return e.updateSort! (← normLevel u)
    | .app f a         => return e.updateApp! (← normExpr f) (← normExpr a)
    | .letE _ t v b _  => return e.updateLetE! (← normExpr t) (← normExpr v) (← normExpr b)
    | .forallE _ d b _ => return e.updateForallE! (← normExpr d) (← normExpr b)
    | .lam _ d b _     => return e.updateLambdaE! (← normExpr d) (← normExpr b)
    | .mdata _ b       => return e.updateMData! (← normExpr b)
    | .proj _ _ b      => return e.updateProj! (← normExpr b)
    | .mvar mvarId     =>
      if !(← mvarId.isAssignable) then
        return e
      else
        let s ← get
        match s.emap[mvarId]? with
        | some e' => pure e'
        | none    => do
          let e' := mkFVar { name := Name.mkNum `_tc s.nextIdx }
          modify fun s => { s with nextIdx := s.nextIdx + 1, emap := s.emap.insert mvarId e' }
          return e'
    | _ => return e

end MkTableKey

private structure FastKeyState where
  nextIdx : Nat := 0
  lsmall  : Array (LMVarId × Level) := #[]
  esmall  : Array (MVarId × Expr) := #[]
  lbig?   : Option (Std.HashMap LMVarId Level) := none
  ebig?   : Option (Std.HashMap MVarId Expr) := none

private abbrev FastKeyM := StateM FastKeyState

private partial def fastNormLevel (mctx : MetavarContext) (u : Level) : FastKeyM Level := do
  if !u.hasMVar then
    return u
  else match u with
    | .succ v      => return u.updateSucc! (← fastNormLevel mctx v)
    | .max v w     => return u.updateMax! (← fastNormLevel mctx v) (← fastNormLevel mctx w)
    | .imax v w    => return u.updateIMax! (← fastNormLevel mctx v) (← fastNormLevel mctx w)
    | .mvar mvarId =>
      if mctx.getLevelDepth mvarId != mctx.depth then
        return u
      else
        let s ← get
        match s.lbig? with
        | some lm =>
          match lm[mvarId]? with
          | some u' => return u'
          | none    =>
            let u' := mkLevelParam <| Name.mkNum `_tc s.nextIdx
            let s := { s with lbig? := none }
            set { s with nextIdx := s.nextIdx + 1, lbig? := some (lm.insert mvarId u') }
            return u'
        | none =>
          for (id, u') in s.lsmall do
            if id == mvarId then return u'
          let u' := mkLevelParam <| Name.mkNum `_tc s.nextIdx
          if s.lsmall.size < 8 then
            set { s with nextIdx := s.nextIdx + 1, lsmall := s.lsmall.push (mvarId, u') }
          else
            let lm := s.lsmall.foldl (init := ({} : Std.HashMap LMVarId Level)) fun m (k, v) => m.insert k v
            set { s with nextIdx := s.nextIdx + 1, lsmall := #[], lbig? := some (lm.insert mvarId u') }
          return u'
    | u => return u

private partial def fastNormExpr (mctx : MetavarContext) (e : Expr) : FastKeyM Expr := do
  if !e.hasMVar then
    return e
  else match e with
    | .const _ us      => return e.updateConst! (← us.mapM (fastNormLevel mctx))
    | .sort u          => return e.updateSort! (← fastNormLevel mctx u)
    | .app f a         => return e.updateApp! (← fastNormExpr mctx f) (← fastNormExpr mctx a)
    | .letE _ t v b _  => return e.updateLetE! (← fastNormExpr mctx t) (← fastNormExpr mctx v) (← fastNormExpr mctx b)
    | .forallE _ d b _ => return e.updateForallE! (← fastNormExpr mctx d) (← fastNormExpr mctx b)
    | .lam _ d b _     => return e.updateLambdaE! (← fastNormExpr mctx d) (← fastNormExpr mctx b)
    | .mdata _ b       => return e.updateMData! (← fastNormExpr mctx b)
    | .proj _ _ b      => return e.updateProj! (← fastNormExpr mctx b)
    | .mvar mvarId     =>
      if (mctx.getDecl mvarId).depth != mctx.depth then
        return e
      else
        let s ← get
        match s.ebig? with
        | some em =>
          match em[mvarId]? with
          | some e' => return e'
          | none    =>
            let e' := mkFVar { name := Name.mkNum `_tc s.nextIdx }
            let s := { s with ebig? := none }
            set { s with nextIdx := s.nextIdx + 1, ebig? := some (em.insert mvarId e') }
            return e'
        | none =>
          for (id, e') in s.esmall do
            if id == mvarId then return e'
          let e' := mkFVar { name := Name.mkNum `_tc s.nextIdx }
          if s.esmall.size < 8 then
            set { s with nextIdx := s.nextIdx + 1, esmall := s.esmall.push (mvarId, e') }
          else
            let em := s.esmall.foldl (init := ({} : Std.HashMap MVarId Expr)) fun m (k, v) => m.insert k v
            set { s with nextIdx := s.nextIdx + 1, esmall := #[], ebig? := some (em.insert mvarId e') }
          return e'
    | _ => return e

private def mkTableKeyCore (mctx : MetavarContext) (e : Expr) : Expr :=
  if !e.hasMVar then e else (fastNormExpr mctx e |>.run {}).1

/-- Remark: `mkTableKey` assumes `e` does not contain assigned metavariables. -/
def mkTableKey [Monad m] [MonadMCtx m] (e : Expr) : m Expr := do
  if !e.hasMVar then return e
  return mkTableKeyCore (← getMCtx) e

structure Answer where
  result     : AbstractMVarsResult
  resultType : Expr
  size       : Nat
  deriving Inhabited

structure TableEntry where
  waiters : Array Waiter
  answers : Array Answer := #[]

structure Context where
  maxResultSize : Nat
  maxHeartbeats : Nat

/--
  Remark: the SynthInstance.State is not really an extension of `Meta.State`.
  The field `postponed` is not needed, and the field `mctx` is misleading since
  `synthInstance` methods operate over different `MetavarContext`s simultaneously.
  That being said, we still use `extends` because it makes it simpler to move from
  `M` to `MetaM`.
-/
structure State where
  result?        : Option AbstractMVarsResult    := none
  generatorStack : Array GeneratorNode           := #[]
  resumeStack    : Array (ConsumerNode × Answer) := #[]
  tableEntries   : Std.HashMap Expr TableEntry   := {}

abbrev SynthM := ReaderT Context $ StateRefT State MetaM

/-- Sharing state kept out of `Context` and `State` so their layouts stay unchanged. Allocated once
per shared-scope search and `none` outside one, so unshared searches allocate no more than Lean. -/
private structure SharingState where
  /-- The keys of the subgoals whose types have no metavariables. A key alone does not tell:
  `mkTableKey` turns metavariables into free variables and universe parameters. -/
  closedKeys   : Std.HashSet Expr              := {}
  /-- For each subgoal, the classes whose local instances its search read directly: its own, and those
  of the known outcomes and candidate-less subgoals its consumers ran into. -/
  keyClasses   : Std.HashMap Expr (Array Name) := {}
  /-- The keys whose outcome may have read every local instance: through a nested `synthPending`
  call or an outcome of an earlier search known only under all the run's local instances. -/
  unsharedKeys : Std.HashSet Expr              := {}
  /-- The keys whose search read its `synthPending` depth. -/
  depthKeys     : Std.HashSet Expr              := {}
  /-- Subgoal keys already answered from `knownOutcomeRef` (avoid re-sharing). -/
  sharedHitKeys : Std.HashSet Expr              := {}

private abbrev SynthShareM := ReaderT (Option (IO.Ref SharingState)) SynthM

@[inline] private def getMVarType (mvar : Expr) : MetaM Expr :=
  match mvar with
  | .mvar mvarId => return (← mvarId.getDecl).type
  | _ => inferType mvar

def checkSystem : SynthM Unit := do
  Core.checkInterrupted
  Core.checkMaxHeartbeatsCore "typeclass" `synthInstance.maxHeartbeats (← read).maxHeartbeats

instance : Inhabited (SynthM α) where
  default := fun _ _ => default

private def instantiateInstanceUniverses (inst : Instance) : MetaM Instance := do
  match inst.val with
  | .const _ (_ :: _) =>
    return { inst with val := inst.val.updateConst! (← inst.val.constLevels!.mapM fun _ => mkFreshLevelMVar) }
  | _ => return inst

private unsafe def sameSynthObjUnsafe {α : Type} (a b : @& α) : Bool := ptrEq a b

@[implemented_by sameSynthObjUnsafe]
private def sameSynthObj {α : Type} (_a _b : @& α) : Bool := false

private def isSortedByPriority (instances : Array InstanceEntry) : Bool := Id.run do
  let sz := instances.size
  if sz <= 1 then return true
  let mut prev := instances[0]!.priority
  let mut i := 1
  while h : i < sz do
    let p := instances[i].priority
    if p < prev then return false
    prev := p
    i := i + 1
  return true

private def sortSmallInstances (instances : Array InstanceEntry) : Array InstanceEntry :=
  if instances.size <= 1 || isSortedByPriority instances then
    instances
  else if instances.size == 2 then
    instances.swapIfInBounds 0 1
  else if instances.size < 32 then
    instances.insertionSort fun a b => a.priority < b.priority
  else
    instances.mergeSort fun a b => a.priority ≤ b.priority

private def sortInstances (instances : Array InstanceEntry) : Array InstanceEntry := Id.run do
  let sz := instances.size
  if sz <= 1 || isSortedByPriority instances then
    return instances
  if sz == 2 then
    return instances.swapIfInBounds 0 1
  if sz < 16 then
    return instances.insertionSort fun a b => a.priority < b.priority
  -- Partition around default priority (1000): the vast majority of Mathlib instances share
  -- default priority and retain exact trie traversal order in O(n) without merge sorting.
  let defaultPrio : Nat := 1000
  let mut low : Array InstanceEntry := #[]
  let mut mid : Array InstanceEntry := Array.mkEmpty sz
  let mut high : Array InstanceEntry := #[]
  for h : i in *...sz do
    let e := instances[i]
    if e.priority == defaultPrio then
      mid := mid.push e
    else if e.priority < defaultPrio then
      low := low.push e
    else
      high := high.push e
  low := sortSmallInstances low
  high := sortSmallInstances high
  if low.isEmpty then
    if high.isEmpty then return mid
    return mid ++ high
  if mid.isEmpty then
    if high.isEmpty then return low
    return low ++ high
  let mut out := Array.mkEmpty sz
  out := out ++ low
  out := out ++ mid
  if !high.isEmpty then
    out := out ++ high
  return out

/-- The class of `type` and the global and local instances that may unify with it. -/
private def getInstancesWithClass (type : Expr) (instantiateUniverses : Bool) : MetaM (Name × Array Instance) := do
  -- We must retrieve `localInstances` before we use `forallTelescopeReducing` because it will update the set of local instances
  let localInstances ← getLocalInstances
  let runForClass (className : Name) (type : Expr) : MetaM (Name × Array Instance) := do
    let globalInstances ← getGlobalInstancesIndex
    let result ← globalInstances.getUnify type
    let result := sortInstances result
    let erasedInstances ← getErasedInstances
    let env ← getEnv
    let erasedEmpty := erasedInstances.isEmpty
    let exporting := env.isExporting
    let mut result ←
      if erasedEmpty && !exporting && !instantiateUniverses then
        pure <| result.map fun e => { val := e.val, synthOrder := e.synthOrder : Instance }
      else
        result.filterMapM fun e => match e.val with
          | .const constName _ =>
            if !erasedEmpty && erasedInstances.contains constName then
              return none
            else if exporting && !env.contains constName then
              -- private instances must not leak into public scope
              return none
            else
              let inst := { val := e.val, synthOrder := e.synthOrder : Instance }
              return some (← if instantiateUniverses then instantiateInstanceUniverses inst else pure inst)
          | _ => panic! "global instance is not a constant"
    for linst in localInstances do
      if linst.className == className then
        let linstType ← linst.fvar.fvarId!.getType
        let synthOrder ←
          if linstType.getAppFn.isConstOf className then
            pure #[]
          else
            forallTelescopeReducing linstType fun xs _ => do
              if xs.isEmpty then return #[]
              let mut order := #[]
              for i in *...xs.size, x in xs do
                if (← getFVarLocalDecl x).binderInfo == .instImplicit then
                  order := order.push i
              return order
        result := result.push { val := linst.fvar, synthOrder }
    trace[Meta.synthInstance.instances] result.map (·.val)
    return (className, result)
  if !type.isForall then
    if let .const className _ := type.getAppFn then
      if isClass (← getEnv) className then
        return ← runForClass className type
  forallTelescopeReducing type fun _ type => do
    let className? ← isClass? type
    match className? with
    | none   => throwError "type class instance expected{indentExpr type}"
    | some className => runForClass className type

private def getInstancesCore (type : Expr) (instantiateUniverses : Bool) : MetaM (Array Instance) :=
  (·.2) <$> getInstancesWithClass type instantiateUniverses

/-- Return global and local instances that may unify with `type`, with fresh universes. -/
def getInstances (type : Expr) : MetaM (Array Instance) :=
  getInstancesCore type true

/-- The class of the subgoal and its generator node, if it has candidates, given its instantiated type. -/
private def mkGeneratorNodeWithType? (key mvar mvarType : Expr) : MetaM (Name × Option GeneratorNode) := do
  let (className, instances) ← getInstancesWithClass mvarType false
  if instances.isEmpty then
    return (className, none)
  else
    let mctx ← getMCtx
    return (className, some {
      mvar, key, mctx, instances
      typeHasMVars := mvarType.hasMVar
      currInstanceIdx := instances.size
    })

/-- The class of the subgoal and its generator node, if it has candidates. -/
private def mkGeneratorNodeWithClass? (key mvar : Expr) : MetaM (Name × Option GeneratorNode) := do
  let mvarType ← instantiateMVars (← getMVarType mvar)
  mkGeneratorNodeWithType? key mvar mvarType

def mkGeneratorNode? (key mvar : Expr) : MetaM (Option GeneratorNode) :=
  (·.2) <$> mkGeneratorNodeWithClass? key mvar

/-- Counts the `synthPending` calls of the process; a search that changes it may depend on its depth. -/
builtin_initialize synthPendingCountRef : IO.Ref Nat ← IO.mkRef 0

/-- What earlier searches found out about a subgoal (see `knownOutcome?`). -/
inductive KnownOutcome where
  | unknown
  /-- It has no instance. `classes?` lists the classes the search for it read the local instances
  of; `none` when it may have read them all. -/
  | failed (classes? : Option (Array Name))
  /-- `answer` answers it; its search read the local instances of `classes`. -/
  | answer (answer : Answer) (classes : Array Name)
  deriving Inhabited

/-- What earlier searches found for a subgoal (see `knownOutcome?`). The argument after the key tells
whether the subgoal's type has no metavariables. Set by the caching layer, defined after the search. -/
builtin_initialize knownOutcomeRef : IO.Ref (Expr → Bool → Nat → MetaM KnownOutcome) ←
  IO.mkRef fun _ _ _ => pure .unknown

private builtin_initialize emptyInstanceGoalsEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_EMPTY_INSTANCE_GOALS") != some "1"

/-- Completes the entry of a subgoal with an answer of an earlier search: no generator is needed. -/
private def answerSubgoal (key : Expr) (waiter : Waiter) (answer : Answer) : SynthM Unit :=
  modify fun s => { s with
    tableEntries := s.tableEntries.insert key { waiters := #[waiter], answers := #[answer] }
    result? := if waiter.isRoot then some answer.result else s.result?
    resumeStack := match waiter with
      | .consumerNode cNode => s.resumeStack.push (cNode, answer)
      | .root => s.resumeStack }

/-- Notes on `key` that its search read the local instances of `classes?` (see `SharingState.keyClasses`). -/
private def noteRead (key : Expr) (classes? : Option (Array Name)) : SynthShareM Unit := do
  let some ref ← read | return
  ref.modify fun ss => match classes? with
    | some classes =>
      let prev := ss.keyClasses.getD key #[]
      let merged := classes.foldl (init := prev) fun acc c => if acc.contains c then acc else acc.push c
      { ss with keyClasses := ss.keyClasses.insert key merged }
    | none => { ss with unsharedKeys := ss.unsharedKeys.insert key }

/-- Fast single-class specialization of `noteRead` avoiding array allocation. -/
private def noteReadClass (key : Expr) (cls : Name) : SynthShareM Unit := do
  let some ref ← read | return
  ref.modify fun ss =>
    let prev := ss.keyClasses.getD key #[]
    if prev.contains cls then ss
    else { ss with keyClasses := ss.keyClasses.insert key (prev.push cls) }

/-- Returns `true` when `e` and the types/values of all free variables transitively reachable from
`e` in `lctx` contain no expression or universe metavariables (even if currently assigned in some
`MetavarContext`). -/
private def hasNoReachableMVar (lctx : LocalContext) (e : Expr) : Bool := Id.run do
  if e.hasMVar then return false
  if !e.hasFVar then return true
  let mut fvars := fvarsOf e #[]
  let mut i := 0
  while h : i < fvars.size do
    let some localDecl := lctx.find? fvars[i] | return false
    if localDecl.type.hasMVar then return false
    fvars := fvarsOf localDecl.type fvars
    if let some value := localDecl.value? then
      if value.hasMVar then return false
      fvars := fvarsOf value fvars
    i := i + 1
  return true

/-- Reverse-order check over atomic local instances of `className`, matching `generateCore`'s
exact priority order. Returns `some (linst.fvar, linstType)` on a 0-subgoal match, or `none` if no
atomic local instance matches or a parameterized/reducible/mvar-bearing local instance must be
tried first. -/
private def tryDirectLocalInstance? (mvarType : Expr) (className : Name) : MetaM (Option (Expr × Expr)) := do
  let localInstances ← getLocalInstances
  if localInstances.isEmpty then return none
  let mut i := localInstances.size
  while i > 0 do
    i := i - 1
    let linst := localInstances[i]!
    if linst.className == className then
      let linstType ← linst.fvar.fvarId!.getType
      unless !linstType.hasMVar && linstType.getAppFn.isConstOf className do
        return none
      if Expr.equal mvarType linstType then
        return some (linst.fvar, linstType)
      let lctx ← getLCtx
      unless hasNoReachableMVar lctx linstType && hasNoReachableMVar lctx mvarType do
        return none
      if ← checkpointDefEq (isDefEq mvarType linstType) then
        return some (linst.fvar, linstType)
  return none

private builtin_initialize verifyOutcomesEnabled : Bool ←
  return (← IO.getEnv "LEANER_VERIFY_SHARED_OUTCOMES").isSome

private def newSubgoalWithType (mctx : MetavarContext) (key mvar mvarType : Expr) (waiter : Waiter) : SynthShareM Unit := do
  let share? ← read
  withMCtx mctx do
    let owner := match waiter with
      | .consumerNode cNode => cNode.key
      | .root => key
    -- Direct reverse-order local-instance fast path before `knownOutcomeRef` and `globalInstances.getUnify`.
    -- Skips DiscrTree lookup, sorting, and generator creation for atomic closed local-instance leaves.
    if !verifyOutcomesEnabled && !mvarType.hasMVar && !mvarType.isForall && (← readThe Context).maxResultSize > 0 then
      let opts ← getOptions
      if !opts.hasTrace && backward.synthInstance.canonInstances.get opts then
        if let .const className _ := mvarType.getAppFn then
          if isClass (← getEnv) className then
            if let some (linstFVar, linstType) ← tryDirectLocalInstance? mvarType className then
              noteReadClass key className
              let answer : Answer := {
                result := { paramNames := #[], mvars := #[], expr := linstFVar }
                resultType := linstType
                size := 1
              }
              answerSubgoal key waiter answer
              return
    withTraceNode' `Meta.synthInstance do
    -- A subgoal without metavariables whose search failed earlier in the same context, as a problem
    -- of its own or as a subgoal of a failed search, fails again (see `knownOutcome?`). One that got
    -- an answer needs no other, as instances are canonical (see `generate`).
    if share?.isSome && !key.hasMVar then
      let closed := !mvarType.hasMVar
      match ← (← knownOutcomeRef.get) key closed (← readThe Context).maxResultSize with
      | .failed classes? =>
        noteRead owner classes?
        return ((), m!"no instances for {key} (known)")
      | .answer answer classes =>
        noteRead key (some classes)
        if let some ref := share? then
          ref.modify fun ss => { ss with sharedHitKeys := ss.sharedHitKeys.insert key }
        answerSubgoal key waiter answer
        return ((), m!"known answer for {key}")
      | .unknown => pure ()
    let (className, node?) ← mkGeneratorNodeWithType? key mvar mvarType
    noteReadClass key className
    match node? with
    | none      =>
      -- No waiter is recorded for this entry, which keeps `owner` from depending on it.
      noteReadClass owner className
      if emptyInstanceGoalsEnabled then
        -- With no generator, this entry can never produce an answer or wake a waiter.
        modify fun s => { s with tableEntries := s.tableEntries.insert key { waiters := #[] } }
      pure ((), m!"no instances for {key}")
    | some node =>
      let entry : TableEntry := { waiters := #[waiter] }
      modify fun s =>
       { s with
         generatorStack := s.generatorStack.push node
         tableEntries   := s.tableEntries.insert key entry }
      if let some ref := share? then
        if !node.typeHasMVars then
          ref.modify fun ss => { ss with closedKeys := ss.closedKeys.insert key }
      pure ((), m!"new goal {key}")

private def newSubgoalCore (mctx : MetavarContext) (key : Expr) (mvar : Expr) (waiter : Waiter) : SynthShareM Unit := do
  let mvarType ← withMCtx mctx do instantiateMVars (← getMVarType mvar)
  newSubgoalWithType mctx key mvar mvarType waiter

/--
  Create a new generator node for `mvar` and add `waiter` as its waiter.
  `key` must be `mkTableKey mctx mvarType`. -/
def newSubgoal (mctx : MetavarContext) (key : Expr) (mvar : Expr) (waiter : Waiter) : SynthM Unit :=
  newSubgoalCore mctx key mvar waiter none

def findEntry? (key : Expr) : SynthM (Option TableEntry) := do
  return (← get).tableEntries[key]?

def getEntry (key : Expr) : SynthM TableEntry := do
  match (← findEntry? key) with
  | none       => panic! "invalid key at synthInstance"
  | some entry => pure entry

/--
  Create a `key` for the goal associated with the given metavariable.
  That is, we create a key for the type of the metavariable.

  We must instantiate assigned metavariables before we invoke `mkTableKey`. -/
def mkTableKeyFor (mctx : MetavarContext) (mvar : Expr) : SynthM Expr :=
  withMCtx mctx do
    let mvarType ← getMVarType mvar
    let mvarType ← instantiateMVars mvarType
    return mkTableKeyCore (← getMCtx) mvarType

/-- See `getSubgoals` and `getSubgoalsAux`

   We use the parameter `j` to reduce the number of `instantiate*` invocations.
   It is the same approach we use at `forallTelescope` and `lambdaTelescope`.
   Given `getSubgoalsAux args j subgoals instVal type`,
   we have that `type.instantiateRevRange j args.size args` does not have loose bound variables. -/
structure SubgoalsResult where
  subgoals     : List Expr
  instVal      : Expr
  instTypeBody : Expr

/-- Pre-split global instance declaration type (`∀ ..., body`) cached per `(env.header, env.isExporting)`
so `getSubgoals` skips `getConstVal` + whole-type `instantiateTypeLevelParams` over the `forallE` spine. -/
private structure PreparedInstance where
  levelParams   : List Name
  binderTypes   : Array Expr
  body          : Expr
  bodyHeadConst : Name

private def prepareInstance (cval : ConstantVal) : PreparedInstance :=
  go cval.type #[]
where
  go (t : Expr) (types : Array Expr) : PreparedInstance :=
    match t with
    | .forallE _ d b _ => go b (types.push d)
    | _ => {
      levelParams := cval.levelParams
      binderTypes := types
      body := t
      bodyHeadConst := t.getAppFn.constName?.getD .anonymous
    }

private structure PreparedInstCache where
  header?     : Option EnvironmentHeader := none
  isExporting : Bool := false
  imported    : Std.HashMap Name PreparedInstance := {}
  localEnv?   : Option Environment := none
  localMap    : Std.HashMap Name PreparedInstance := {}

private instance : Inhabited PreparedInstCache := ⟨{}⟩

private builtin_initialize preparedInstCacheRef : IO.Ref PreparedInstCache ← IO.mkRef {}

private def getPreparedInstance? (env : Environment) (declName : Name) :
    BaseIO (Option PreparedInstance) := do
  let cache ← preparedInstCacheRef.get
  let envHeader := env.header
  let envExp := env.isExporting
  let sameHeader := match cache.header? with
    | some h => sameSynthObj h envHeader && cache.isExporting == envExp
    | none => false
  if sameHeader then
    if let some pi := cache.imported[declName]? then
      return some pi
  if let some lenv := cache.localEnv? then
    if sameSynthObj lenv env then
      if let some pi := cache.localMap[declName]? then
        return some pi
  let some cval := env.findConstVal? declName | return none
  let pi := prepareInstance cval
  if env.isImportedConst declName then
    preparedInstCacheRef.modify fun c =>
      let same := match c.header? with
        | some h => sameSynthObj h envHeader && c.isExporting == envExp
        | none => false
      let imp := if same && c.imported.size < 16384 then c.imported else {}
      { c with header? := some envHeader, isExporting := envExp, imported := imp.insert declName pi }
  else
    preparedInstCacheRef.modify fun c =>
      let lmap := match c.localEnv? with
        | some lenv => if sameSynthObj lenv env && c.localMap.size < 2048 then c.localMap else {}
        | none => {}
      { c with localEnv? := some env, localMap := lmap.insert declName pi }
  return some pi

/--
  `getSubgoals lctx localInsts xs inst` creates the subgoals for the instance `inst`.
  The subgoals are in the context of the free variables `xs`, and
  `(lctx, localInsts)` is the local context and instances before we added the free variables to it.

  This extra complication is required because
    1- We want all metavariables created by `synthInstance` to share the same local context.
    2- We want to ensure that applications such as `mvar xs` are higher order patterns.

  The method `getGoals` create a new metavariable for each parameter of `inst`.
  For example, suppose the type of `inst` is `forall (x_1 : A_1) ... (x_n : A_n), B x_1 ... x_n`.
  Then, we create the metavariables `?m_i : forall xs, A_i`, and return the subset of these
  metavariables that are instance implicit arguments, and the expressions:
    - `inst (?m_1 xs) ... (?m_n xs)` (aka `instVal`)
    - `B (?m_1 xs) ... (?m_n xs)` -/
def getSubgoals (lctx : LocalContext) (localInsts : LocalInstances) (xs : Array Expr) (inst : Instance) : MetaM SubgoalsResult := do
  let mut instVal := inst.val
  let env ← getEnv
  let hasXs := !xs.isEmpty
  if let .const c us := instVal then
    if let some pi ← getPreparedInstance? env c then
      if pi.levelParams.length == us.length && !pi.bodyHeadConst.isAnonymous && isClass env pi.bodyHeadConst then
        let hasLevels := !us.isEmpty
        let numBinders := pi.binderTypes.size
        let mut mvars := Array.mkEmpty numBinders
        let mut subst := Array.mkEmpty numBinders
        for h : i in *...numBinders do
          let d := pi.binderTypes[i]
          let d := if hasLevels && d.hasLevelParam then d.instantiateLevelParams pi.levelParams us else d
          let d := if d.hasLooseBVars then d.instantiateRev subst else d
          let mvarType ← if hasXs then mkForallFVars xs d else pure d
          let mvar ← mkFreshExprMVarAt lctx localInsts mvarType
          let arg := if hasXs then mkAppN mvar xs else mvar
          subst := subst.push arg
          instVal := mkApp instVal arg
          mvars := mvars.push mvar
        let body := if hasLevels && pi.body.hasLevelParam then pi.body.instantiateLevelParams pi.levelParams us else pi.body
        let instTypeBody := if body.hasLooseBVars then body.instantiateRev subst else body
        return {
          instVal
          instTypeBody
          subgoals := inst.synthOrder.map (mvars[·]!) |>.toList
        }
  let mut instType ← match instVal with
    | .const c us =>
      let cinfo ← getConstVal c
      if cinfo.levelParams.length == us.length then
        pure (if us.isEmpty then cinfo.type else cinfo.instantiateTypeLevelParams us)
      else
        inferType instVal
    | .fvar fvarId => fvarId.getType
    | _ => inferType instVal
  let mut mvars := #[]
  let mut subst := #[]
  repeat do
    if let .forallE _ d b _ := instType then
      let d := d.instantiateRev subst
      let mvarType ← if hasXs then mkForallFVars xs d else pure d
      let mvar ← mkFreshExprMVarAt lctx localInsts mvarType
      let arg := if hasXs then mkAppN mvar xs else mvar
      subst := subst.push arg
      instVal := mkApp instVal arg
      instType := b
      mvars := mvars.push mvar
    else
      if let .const c _ := instType.getAppFn then
        if isClass env c then break
      instType ← whnf (instType.instantiateRev subst)
      instVal := instVal.instantiateRev subst
      subst := #[]
      unless instType.isForall do break
  return {
    instVal := instVal.instantiateRev subst
    instTypeBody := instType.instantiateRev subst
    subgoals := inst.synthOrder.map (mvars[·]!) |>.toList
  }

private def tryResolveBody (mvar : Expr) (lctx : LocalContext) (localInsts : LocalInstances)
    (xs : Array Expr) (mvarTypeBody : Expr) (inst : Instance) : MetaM (Option (MetavarContext × List Expr)) := do
  let { subgoals, instVal, instTypeBody } ← getSubgoals lctx localInsts xs inst
  -- Mark the instance-argument metavariables so that a would-be assignment during unification
  -- with the goal type must preserve the type at instance transparency.
  -- See `backward.isDefEq.respectTransparency.instanceSearchTypes` and issue #9077.
  subgoals.forM fun subgoal => subgoal.mvarId!.markInstanceTyped
  withTraceNode `Meta.synthInstance.tryResolve (fun _ => do withMCtx (← getMCtx) do
      return m!"{← instantiateMVars mvarTypeBody} ≟ {← instantiateMVars instTypeBody}") do
  if (← isDefEq mvarTypeBody instTypeBody) then
    let instVal ← if xs.isEmpty then pure instVal else mkLambdaFVars xs instVal (etaReduce := true)
    if !mvarTypeBody.hasExprMVar || !(← instantiateMVars mvarTypeBody).hasExprMVar then
      -- Remark: `mvar` is not assigned here: `tryResolve` runs on the generator node's
      -- metavariable context snapshot, in which `mvar` is fresh.
      mvar.mvarId!.assign instVal
    else
      unless (← isDefEq mvar instVal) do return none
    return some ((← getMCtx), subgoals)
  return none

/--
  Try to synthesize metavariable `mvar` using the instance `inst`.
  Remark: `mctx` is set using `withMCtx`.
  If it succeeds, the result is a new updated metavariable context and a new list of subgoals.
  A subgoal is created for each instance implicit parameter of `inst`. -/
def tryResolve (mvar : Expr) (inst : Instance) : MetaM (Option (MetavarContext × List Expr)) := do
  if (← isDiagnosticsEnabled) then
    if let .const declName _ := inst.val.getAppFn then
      recordInstance declName
  let mvarType   ← getMVarType mvar
  let lctx       ← getLCtx
  let localInsts ← getLocalInstances
  if !mvarType.isForall then
    if let .const c _ := mvarType.getAppFn then
      if isClass (← getEnv) c then
        return ← tryResolveBody mvar lctx localInsts #[] mvarType inst
  forallTelescopeReducing mvarType fun xs mvarTypeBody =>
    tryResolveBody mvar lctx localInsts xs mvarTypeBody inst

/--
  Assign a precomputed answer to `mvar`.
  If it succeeds, the result is a new updated metavariable context and a new list of subgoals. -/
def tryAnswer (mctx : MetavarContext) (mvar : Expr) (answer : Answer) : SynthM (Option MetavarContext) :=
  withMCtx mctx do
    if answer.result.numMVars == 0 && answer.result.paramNames.isEmpty then
      let val := answer.result.expr
      if !val.hasMVar then
        if let .mvar mvarId := mvar then
          let curMCtx ← getMCtx
          if !curMCtx.eAssignment.contains mvarId && !curMCtx.dAssignment.contains mvarId then
            if let some decl := curMCtx.findDecl? mvarId then
              if !decl.kind.isSyntheticOpaque && decl.depth == curMCtx.depth && stateAddr decl.lctx == stateAddr (← getLCtx) then
                let mvarType ← instantiateMVars decl.type
                if !mvarType.hasMVar && !mvarType.isForall && Expr.equal mvarType answer.resultType then
                  mvarId.assign val
                  return some (← getMCtx)
      if (← isDefEq mvar val) then
        return some (← getMCtx)
      else
        return none
    else
      let (_, _, val) ← openAbstractMVarsResult answer.result
      if (← isDefEq mvar val) then
        return some (← getMCtx)
      else
        return none

/-- Move waiters that are waiting for the given answer to the resume stack. -/
def wakeUp (answer : Answer) : Waiter → SynthM Unit
  | .root               => do
    /- Recall that we now use `ignoreLevelMVarDepth := true`. Thus, we should allow solutions
       containing universe metavariables, and not check `answer.result.paramNames.isEmpty`.
       We use `openAbstractMVarsResult` to construct the universe metavariables
       at the correct depth. -/
    if answer.result.numMVars == 0 then
      modify fun s => { s with result? := answer.result }
    else
      let (_, _, answerExpr) ← openAbstractMVarsResult answer.result
      trace[Meta.synthInstance] "skip answer containing metavariables {answerExpr}"
  | .consumerNode cNode =>
    modify fun s => { s with resumeStack := s.resumeStack.push (cNode, answer) }

def isNewAnswer (oldAnswers : Array Answer) (answer : Answer) : Bool :=
  oldAnswers.all fun oldAnswer =>
    -- Remark: isDefEq here is too expensive. TODO: if `==` is too imprecise, add some light normalization to `resultType` at `addAnswer`
    -- iseq ← isDefEq oldAnswer.resultType answer.resultType; pure (!iseq)
    oldAnswer.resultType != answer.resultType

private def mkAnswer (cNode : ConsumerNode) : MetaM Answer :=
  withMCtx cNode.mctx do
    let val ← instantiateMVars cNode.mvar
    trace[Meta.synthInstance.newAnswer] "size: {cNode.size}, val: {val}"
    let result ← abstractMVars val -- assignable metavariables become parameters
    let mvarType ← instantiateMVars (← getMVarType cNode.mvar)
    let lctx ← getLCtx
    let resultType ←
      if result.numMVars == 0 && result.paramNames.isEmpty && !result.expr.hasMVar &&
         !mvarType.hasMVar && !mvarType.isForall &&
         backward.synthInstance.canonInstances.get (← getOptions) &&
         hasNoReachableMVar lctx result.expr && hasNoReachableMVar lctx mvarType then
        pure mvarType
      else
        inferType result.expr
    return { result, resultType, size := cNode.size + 1 }

/--
  Create a new answer after `cNode` resolved all subgoals.
  That is, `cNode.subgoals == []`.
  And then, store it in the tabled entries map, and wakeup waiters. -/
def addAnswer (cNode : ConsumerNode) : SynthM Unit := do
  withMCtx cNode.mctx do
  if cNode.size ≥ (← read).maxResultSize then
    trace[Meta.synthInstance.answer] "{crossEmoji} {← instantiateMVars (← getMVarType cNode.mvar)}{Format.line}(size: {cNode.size} ≥ {(← read).maxResultSize})"
  else
    withTraceNode `Meta.synthInstance.answer
      (fun _ => return m!"{← instantiateMVars (← getMVarType cNode.mvar)}") do
    let answer ← mkAnswer cNode
    -- Remark: `answer` does not contain assignable or assigned metavariables.
    let key := cNode.key
    let { waiters, answers } ← getEntry key
    if isNewAnswer answers answer then
      let newEntry := { waiters, answers := answers.push answer }
      modify fun s => { s with tableEntries := s.tableEntries.insert key newEntry }
      waiters.forM (wakeUp answer)

/--
  Return `true` if a type of the form `(a_1 : A_1) → ... → (a_n : A_n) → B` has an unused argument `a_i`.

  Remark: This is syntactic check and no reduction is performed.
-/
private def hasUnusedArguments : Expr → Bool
  | .forallE _ _ b _ => !b.hasLooseBVar 0 || hasUnusedArguments b
  | _ => false

/--
  If `mvarType` has unused arguments, return a pair `(α, transformer)`
  where `α` is a new type without the unused arguments and the `transformer` is a function for converting a
  solution with type `α` into a value that can be assigned to `mvar`.
-/
private def removeUnusedArgumentsWithType? (mctx : MetavarContext) (mvarType : Expr) : MetaM (Option (Expr × Expr)) := do
  if !hasUnusedArguments mvarType then
    return none
  withMCtx mctx do
    forallTelescope mvarType fun xs body => do
      let ys ← xs.foldrM (init := []) fun x ys => do
        if body.containsFVar x.fvarId! then
          return x :: ys
        else if (← ys.anyM fun y => return (← y.fvarId!.getType).containsFVar x.fvarId!) then
          return x :: ys
        else
          return ys
      let ys := ys.toArray
      let mvarType' ← mkForallFVars ys body
      withLocalDeclD `redf mvarType' fun f => do
        let transformer ← mkLambdaFVars #[f] (← mkLambdaFVars xs (mkAppN f ys) (etaReduce := true)) (etaReduce := true)
        trace[Meta.synthInstance.unusedArgs] "{mvarType}\nhas unused arguments, reduced type{indentExpr mvarType'}\nTransformer{indentExpr transformer}"
        return some (mvarType', transformer)

/-- Notes that `owner` ran into the entry of `key`, which has no candidates and keeps no waiters. -/
private def noteCandidateless (owner key : Expr) : SynthShareM Unit := do
  let some ref ← read | return
  let ss ← ref.get
  noteRead owner ss.keyClasses[key]?

private def consumeCore (cNode : ConsumerNode) : SynthShareM Unit := do
  /- Filter out subgoals that have already been assigned when solving typing constraints.
    This may happen when a local instance type depends on other local instances.
    For example, in Mathlib, we have
    ```
    @Submodule.setLike : {R : Type u_1} → {M : Type u_2} →
      [_inst_1 : Semiring R] →
      [_inst_2 : AddCommMonoid M] →
      [_inst_3 : @ModuleS R M _inst_1 _inst_2] →
      SetLike (@Submodule R M _inst_1 _inst_2 _inst_3) M
    ```
  -/
  let subgoals :=
    if cNode.subgoals.isEmpty then []
    else cNode.subgoals.filter fun mvar => !cNode.mctx.eAssignment.contains mvar.mvarId!
  let cNode := { cNode with subgoals }
  match cNode.subgoals with
  | []      => addAnswer cNode
  | mvar::_ =>
     let waiter := Waiter.consumerNode cNode
     let (mvarType, mctx') ← withMCtx cNode.mctx do
       let t ← instantiateMVars (← getMVarType mvar)
       return (t, ← getMCtx)
     let cNode := { cNode with mctx := mctx' }
     let key := mkTableKeyCore cNode.mctx mvarType
     let entry? ← findEntry? key
     match entry? with
     | none       =>
       -- Remove unused arguments and try again, see comment at `removeUnusedArgumentsWithType?`
       match (← removeUnusedArgumentsWithType? cNode.mctx mvarType) with
       | none => newSubgoalWithType cNode.mctx key mvar mvarType waiter
       | some (mvarType', transformer) =>
         let key' := mkTableKeyCore cNode.mctx mvarType'
         match (← findEntry? key') with
         | none =>
           let (mctx', mvar') ← withMCtx cNode.mctx do
             let mvar' ← mkFreshExprMVar mvarType'
             return (← getMCtx, mvar')
           newSubgoalWithType mctx' key' mvar' mvarType' (Waiter.consumerNode { cNode with mctx := mctx', subgoals := mvar'::cNode.subgoals })
         | some entry' =>
           if entry'.answers.isEmpty && entry'.waiters.isEmpty then
             return ← noteCandidateless cNode.key key'
           let answers' ← entry'.answers.mapM fun a => withMCtx cNode.mctx do
             let trAnswr := Expr.betaRev transformer #[← instantiateMVars a.result.expr]
             let trAnswrType ← inferType trAnswr
             pure { a with result.expr := trAnswr, resultType := trAnswrType }
           modify fun s =>
             { s with
               resumeStack  := answers'.foldl (fun s answer => s.push (cNode, answer)) s.resumeStack,
               tableEntries := s.tableEntries.insert key' { entry' with waiters := entry'.waiters.push waiter } }
     | some entry =>
       if entry.answers.isEmpty && entry.waiters.isEmpty then
         return ← noteCandidateless cNode.key key
       modify fun s =>
         { s with
           resumeStack  := entry.answers.foldl (fun s answer => s.push (cNode, answer)) s.resumeStack,
           tableEntries := s.tableEntries.insert key { entry with waiters := entry.waiters.push waiter } }

/-- Process the next subgoal in the given consumer node. -/
def consume (cNode : ConsumerNode) : SynthM Unit :=
  consumeCore cNode none

def getTop : SynthM GeneratorNode :=
  return (← get).generatorStack.back!

@[inline] def modifyTop (f : GeneratorNode → GeneratorNode) : SynthM Unit :=
  modify fun s => { s with generatorStack := s.generatorStack.modify (s.generatorStack.size - 1) f }

private def generateCore : SynthShareM Unit := do
  let gNode ← getTop
  if gNode.currInstanceIdx == 0  then
    modify fun s => { s with generatorStack := s.generatorStack.pop }
  else
    let key  := gNode.key
    let idx  := gNode.currInstanceIdx - 1
    let inst := gNode.instances[idx]!
    let mctx := gNode.mctx
    let mvar := gNode.mvar
    /- See comment at `typeHasMVars` -/
    if backward.synthInstance.canonInstances.get (← getOptions) then
      unless gNode.typeHasMVars do
        if let some entry := (← get).tableEntries[key]? then
          if entry.answers.any fun answer => answer.result.numMVars == 0 then
            /-
            We already have an answer that:
              1. its result does not have metavariables.
              2. its types do not have metavariables.

            Thus, we can skip other solutions because we assume instances are "morally canonical".
            We have added this optimization to address issue #3996.

            Remark: Condition 1 is important since root nodes only take into account results
            that do **not** contain metavariables. This extra check was added to address issue #4213.
            -/
            modify fun s => { s with generatorStack := s.generatorStack.pop }
            return
    discard do withMCtx mctx do
      -- Allocate only for the attempted candidate, inside its saved context.
      -- Other candidates and branches must not inherit these metavariables.
      let inst ← instantiateInstanceUniverses inst
      withTraceNode `Meta.synthInstance.apply
        (fun _ => return m!"apply {inst.val} to {← instantiateMVars (← getMVarType mvar)}") do
      modifyTop fun gNode => { gNode with currInstanceIdx := idx }
      if let some (mctx, subgoals) ← tryResolve mvar inst then
        consumeCore { key, mvar, subgoals, mctx, size := 0 }
        return some ()
      return none

/-- Try the next instance in the node on the top of the generator stack. -/
def generate : SynthM Unit :=
  generateCore none

def getNextToResume : SynthM (ConsumerNode × Answer) := do
  let r := (← get).resumeStack.back!
  modify fun s => { s with resumeStack := s.resumeStack.pop }
  return r

private def resumeCore : SynthShareM Unit := do
  let (cNode, answer) ← getNextToResume
  match cNode.subgoals with
  | []         => panic! "resume found no remaining subgoals"
  | mvar::rest =>
    match (← tryAnswer cNode.mctx mvar answer) with
    | none      => return ()
    | some mctx =>
      withMCtx mctx do
      withTraceNode `Meta.synthInstance.resume
        (fun _ => withMCtx cNode.mctx do
          let goal ← getMVarType cNode.mvar
          let subgoal ← getMVarType mvar
          return m!"propagating {← instantiateMVars answer.resultType} to subgoal {← instantiateMVars subgoal} of {← instantiateMVars goal}") do
      trace[Meta.synthInstance.resume] "size: {cNode.size + answer.size}"
      consumeCore { key := cNode.key, mvar := cNode.mvar, subgoals := rest, mctx, size := cNode.size + answer.size }

/--
  Given `(cNode, answer)` on the top of the resume stack, continue execution by using `answer` to solve the
  next subgoal. -/
def resume : SynthM Unit :=
  resumeCore none

/-- For each thread, the classes whose local instances the searches finished there since the enclosing
search's last step read; `none` when they may have read all of them. Not kept in `Meta.State`, whose
layout the IR of compiled packages depends on. -/
private builtin_initialize nestedReadsRef : IO.Ref (Std.HashMap UInt64 (Option (Array Name))) ← IO.mkRef {}

/-- Takes the classes read by the searches finished on this thread since it was last called. -/
def takeNestedReads : BaseIO (Option (Array Name)) := do
  let tid ← IO.getTID
  nestedReadsRef.modifyGet fun m => (m.getD tid (some #[]), m.erase tid)

/-- Adds to what `takeNestedReads` returns. A search reporting makes the enclosing step's search count
as depth-dependent, as its step looks at reports only then (`noteReads`). -/
def reportNestedReads (reads? : Option (Array Name)) : BaseIO Unit := do
  let tid ← IO.getTID
  synthPendingCountRef.modify (· + 1)
  nestedReadsRef.modify fun m =>
    m.insert tid do
      let reads ← m.getD tid (some #[])
      return reads ++ (← reads?)

/-- Runs a step of the search for `key`, noting what nested searches read: the local instances, and
the depth through a `synthPending` call. -/
private def noteReads (key : Expr) (x : SynthShareM Unit) : SynthShareM Unit := do
  let some ref ← read | return ← x
  let count ← synthPendingCountRef.get
  x
  if count != (← synthPendingCountRef.get) then
    ref.modify fun ss => { ss with depthKeys := ss.depthKeys.insert key }
    noteRead key (← takeNestedReads)

private def stepCore : SynthShareM Bool := do
  checkSystem
  let s ← get
  if !s.resumeStack.isEmpty then
    noteReads s.resumeStack.back!.1.key resumeCore
    return true
  else if !s.generatorStack.isEmpty then
    noteReads s.generatorStack.back!.key generateCore
    return true
  else
    return false

def step : SynthM Bool :=
  stepCore none

def getResult : SynthM (Option AbstractMVarsResult) :=
  return (← get).result?

private partial def synthCore : SynthShareM (Option AbstractMVarsResult) := do
  if (← stepCore) then
    match (← getResult) with
    | none        => synthCore
    | some result => return result
  else
    return none

partial def synth : SynthM (Option AbstractMVarsResult) :=
  synthCore none

/--
The keys that may still receive answers when a search stops: those whose generator has instances
left, those a consumer on the resume stack contributes to and, transitively, those a consumer
waiting on such a key contributes to. Every other key has all the answers it will ever have.
-/
private def incompleteKeys (s : State) : Std.HashSet Expr := Id.run do
  if s.generatorStack.isEmpty && s.resumeStack.isEmpty then
    return {}
  let mut incomplete : Std.HashSet Expr := {}
  let mut worklist : Array Expr := #[]
  for g in s.generatorStack do
    unless incomplete.contains g.key do
      incomplete := incomplete.insert g.key
      worklist := worklist.push g.key
  for (c, _) in s.resumeStack do
    unless incomplete.contains c.key do
      incomplete := incomplete.insert c.key
      worklist := worklist.push c.key
  let mut head := 0
  while h : head < worklist.size do
    let k := worklist[head]
    head := head + 1
    if let some entry := s.tableEntries[k]? then
      for w in entry.waiters do
        if let .consumerNode c := w then
          unless incomplete.contains c.key do
            incomplete := incomplete.insert c.key
            worklist := worklist.push c.key
  return incomplete

/-- The keys each key's consumers wait on. -/
private def dependencies (s : State) : Std.HashMap Expr (Array Expr) :=
  s.tableEntries.fold (init := {}) fun acc key entry =>
    entry.waiters.foldl (init := acc) fun acc waiter =>
      match waiter with
      | .consumerNode c => acc.insert c.key ((acc.getD c.key #[]).push key)
      | .root => acc

/-- What the search for a key read of its context. -/
structure ReadSet where
  /-- The classes whose local instances it read, sorted. A local instance takes part in a search only
  as a candidate for a subgoal of its class (`getInstancesWithClass`), so the outcome is the same
  under any local instances that agree on these classes. -/
  classes : Array Name
  /-- Whether it did not read its `synthPending` depth. -/
  depthFree : Bool
  deriving Inhabited

/-- What the search for `key` and those it depended on read; `none` when one of them may have read
every local instance. -/
private def readSet? (ss : SharingState) (deps : Std.HashMap Expr (Array Expr)) (key : Expr) : Option ReadSet := Id.run do
  let directDeps := deps.getD key #[]
  if directDeps.isEmpty then
    if ss.unsharedKeys.contains key then return none
    let some direct := ss.keyClasses[key]? | return none
    let classes :=
      if direct.size <= 1 then direct
      else (direct.foldl (init := ({} : Std.HashSet Name)) (·.insert ·)).toArray.qsort Name.quickLt
    return some { classes, depthFree := !ss.depthKeys.contains key }
  let mut seen : Std.HashSet Expr := {}
  let mut todo := #[key]
  let mut classes : Std.HashSet Name := {}
  let mut depthFree := true
  while !todo.isEmpty do
    let k := todo.back!
    todo := todo.pop
    if seen.contains k then continue
    seen := seen.insert k
    if ss.unsharedKeys.contains k then return none
    let some direct := ss.keyClasses[k]? | return none
    classes := direct.foldl (·.insert ·) classes
    depthFree := depthFree && !ss.depthKeys.contains k
    todo := todo ++ deps.getD k #[]
  return some { classes := classes.toArray.qsort Name.quickLt, depthFree }

/-- Helper for `readSetMemo?`: resolves `k` without crossing cycles on `onStack`, returning
`(none, true, memo)` if a cycle is encountered so the caller can fall back to exact `readSet?`. -/
private partial def readSetMemoGo (ss : SharingState) (deps : Std.HashMap Expr (Array Expr))
    (k : Expr) (onStack : Std.HashSet Expr) (memo : Std.HashMap Expr (Option ReadSet)) :
    Option (Option ReadSet) × Bool × Std.HashMap Expr (Option ReadSet) :=
  if let some cached := memo[k]? then
    (some cached, false, memo)
  else if onStack.contains k then
    (none, true, memo)
  else if ss.unsharedKeys.contains k then
    (some none, false, memo.insert k none)
  else
    match ss.keyClasses[k]? with
    | none => (some none, false, memo.insert k none)
    | some direct =>
      let children := deps.getD k #[]
      if children.isEmpty then
        let classes :=
          if direct.size <= 1 then direct
          else (direct.foldl (init := ({} : Std.HashSet Name)) (·.insert ·)).toArray.qsort Name.quickLt
        let rs := some { classes, depthFree := !ss.depthKeys.contains k }
        (some rs, false, memo.insert k rs)
      else
        let onStack' := onStack.insert k
        Id.run do
          let mut memo := memo
          let mut classes : Std.HashSet Name := direct.foldl (init := {}) (·.insert ·)
          let mut depthFree := !ss.depthKeys.contains k
          for child in children do
            let (childRes, cyc, memo') := readSetMemoGo ss deps child onStack' memo
            memo := memo'
            if cyc then
              return (none, true, memo)
            match childRes with
            | some (some crs) =>
              classes := crs.classes.foldl (·.insert ·) classes
              depthFree := depthFree && crs.depthFree
            | _ =>
              return (some none, false, memo.insert k none)
          let rs := some { classes := classes.toArray.qsort Name.quickLt, depthFree }
          return (some rs, false, memo.insert k rs)

/-- Memoized `readSet?` across multiple keys in one search graph: avoids quadratic re-traversal on
deep shared sub-DAGs while falling back to exact `readSet?` on cyclic subgraphs. -/
private def readSetMemo? (ss : SharingState) (deps : Std.HashMap Expr (Array Expr))
    (key : Expr) (memo : Std.HashMap Expr (Option ReadSet)) :
    Option ReadSet × Std.HashMap Expr (Option ReadSet) :=
  let (res, _, memo) := readSetMemoGo ss deps key {} memo
  match res with
  | some rs => (rs, memo)
  | none =>
    let rs := readSet? ss deps key
    (rs, memo.insert key rs)

/-- The first answer without metavariables of each subgoal without metavariables that got one,
skipping subgoals already served from `knownOutcomeRef` and trivial 1-step non-root leaves. -/
private def closedAnswers (s : State) (ss : SharingState) (rootKey : Expr) : Array (Expr × Answer) :=
  ss.closedKeys.fold (init := #[]) fun acc key =>
    if ss.sharedHitKeys.contains key then acc else
    let closed (a : Answer) := a.result.numMVars == 0 && a.result.paramNames.isEmpty
    match s.tableEntries[key]?.bind (·.answers.find? closed) with
    | some answer =>
      if answer.size >= 2 || key == rootKey then acc.push (key, answer) else acc
    | none => acc

/-- What a search found that holds under any local instances agreeing on the classes it read: for a
key, its answer or, for a complete key without answers, `none`, and what it read. -/
private def reusableOutcomes (s : State) (ss : SharingState) (deps : Std.HashMap Expr (Array Expr))
    (incomplete : Std.HashSet Expr) (rootKey : Expr) :
    Array (Expr × Option Answer × ReadSet) × Std.HashMap Expr (Option ReadSet) := Id.run do
  let mut memo : Std.HashMap Expr (Option ReadSet) := {}
  let mut out : Array (Expr × Option Answer × ReadSet) := #[]
  for (k, a) in closedAnswers s ss rootKey do
    let (reads?, memo') := readSetMemo? ss deps k memo
    memo := memo'
    if let some reads := reads? then
      out := out.push (k, some a, reads)
  for (k, e) in s.tableEntries do
    if !e.answers.isEmpty || k.hasMVar || incomplete.contains k then continue
    let (reads?, memo') := readSetMemo? ss deps k memo
    memo := memo'
    if let some reads := reads? then
      out := out.push (k, none, reads)
  return (out, memo)

/-- What `mainWithFailures` reports of a search. -/
structure Outcome where
  result? : Option AbstractMVarsResult
  /-- The closed subgoals that have no answer and can get none: their table entries are complete when
  the search stops (see `incompleteKeys`), whether the search succeeded, through another instance, or
  failed. -/
  failed : Array Expr
  /-- See `reusableOutcomes`. -/
  reusable : Array (Expr × Option Answer × ReadSet)
  /-- What the search for the problem itself read. -/
  rootReads? : Option ReadSet
  deriving Inhabited

/-- Diagnostic: the outcomes claimed through sharing during the current search: the subgoal, the
classes read and the answer, if any. -/
builtin_initialize claimedOutcomesRef : IO.Ref (Array (Expr × Array Name × Option Expr)) ← IO.mkRef #[]

builtin_initialize verifyLog? : Option IO.FS.Handle ← do
  let some path ← IO.getEnv "LEANER_VERIFY_SHARED_OUTCOMES" | return none
  return some (← IO.FS.Handle.mk path .append)

/-- Diagnostic: reports claimed failures that the search verifying them contradicts (`FALSE`), and answers
it found differently (`DIFFERENT`), as the order of a table's answers may have it. -/
private def checkClaims (s : State) (ss? : Option SharingState) : MetaM Unit := do
  let some h := verifyLog? | return
  let insts ← getLocalInstances
  for (key, classes, answer?) in ← claimedOutcomesRef.get do
    let some entry := s.tableEntries[key]? | continue
    match answer?, entry.answers[0]?.map (·.result.expr) with
    | none, some _ =>
      let visited := ss?.bind fun ss => readSet? ss (dependencies s) key |>.map (·.classes)
      h.putStrLn s!"FALSE {key} classes={classes} insts={insts.map (·.className)} visited={visited}"
    | some shared, some found =>
      unless shared == found do h.putStrLn s!"DIFFERENT {key} shared={shared} found={found}"
    | _, _ => pure ()
    h.flush

private def mainCore (type : Expr) (maxResultSize : Nat) (needFailures : Bool) : MetaM Outcome :=
  withCurrHeartbeats do
     let mvar ← mkFreshExprMVar type
     let key  := mkTableKeyCore (← getMCtx) type
     let action : SynthShareM Outcome := do
       noteReads key <| newSubgoalWithType (← getMCtx) key mvar type Waiter.root
       -- A root answered by `knownOutcomeRef` or direct local instance leaves nothing for `synth` to step through.
       let result? ← match (← getResult) with
         | some result => pure (some result)
         | none => synthCore
       let ss? ← (← read).mapM (·.get)
       if ss?.isNone && !needFailures then
         return { result?, failed := #[], reusable := #[], rootReads? := none }
       let s ← get
       let incomplete := incompleteKeys s
       let failed := s.tableEntries.fold (init := #[]) fun acc k e =>
         if e.answers.isEmpty && !k.hasMVar && k != key && !incomplete.contains k then acc.push k else acc
       if verifyLog?.isSome then
         checkClaims s ss?
       -- Without a shared scope nothing keeps what a search read.
       let some ss := ss?
         | return { result?, failed, reusable := #[], rootReads? := none }
       let deps := dependencies s
       let (reusable, memo) := reusableOutcomes s ss deps incomplete key
       let (rootReads?, _) := readSetMemo? ss deps key memo
       return { result?, failed, reusable, rootReads? }
     let opts ← getOptions
     let shares := synthInstance.sharedScope.get opts != 0
     let run := do
       let share? ← if shares then some <$> IO.mkRef ({} : SharingState) else pure none
       tryCatchRuntimeEx
         ((action.run share?).run { maxResultSize := maxResultSize, maxHeartbeats := getMaxHeartbeats opts } |>.run' {})
         fun ex =>
           if ex.isRuntime then
             throwError "failed to synthesize{indentExpr type}\n{ex.toMessageData}{useDiagnosticMsg}"
           else
             throw ex
     if verifyLog?.isSome then
       let saved ← claimedOutcomesRef.swap #[]
       try run finally claimedOutcomesRef.set saved
     else
       run

/-- `main`, also returning what later searches can reuse. -/
def mainWithFailures (type : Expr) (maxResultSize : Nat) : MetaM Outcome :=
  mainCore type maxResultSize true

def main (type : Expr) (maxResultSize : Nat) : MetaM (Option AbstractMVarsResult) :=
  (·.result?) <$> mainCore type maxResultSize false

end SynthInstance

/-!
Type class parameters can be annotated with `outParam` annotations.

Given `C a_1 ... a_n`, we replace `a_i` with a fresh metavariable `?m_i` IF
`a_i` is an `outParam`.
The result is type correct because we reject type class declarations IF
it contains a regular parameter X that depends on an `out` parameter Y.

Then, we execute type class resolution as usual.
If it succeeds, and metavariables ?m_i have been assigned, we try to unify
the original type `C a_1 ... a_n` with the normalized one.
-/

/-- Result kind for `preprocess` -/
private inductive PreprocessKind where
  | /-- Target type does not have metavariables, and class has no output parameters. -/
    noMVarsNoOutParams
  | /--
    Target type does not have metavariables, and class has output parameters.
    We use the type to construct the cache key even though the class has output parameters.
    Reason: we want to avoid the normalization step in this case.
    -/
    noMVarsOutParams
  | /-- Target type has metavariables, and class does not have output parameters. -/
    mvarsNoOutputParams
  | /-- Target type has metavariables, and class has output parameters. -/
    mvarsOutputParams

/-- Return type for `preprocess` -/
private structure PreprocessResult where
  type         : Expr
  cacheKeyType : Expr := type
  kind         : PreprocessKind

/--
Returns `{ type, cacheKeyType, kind }`, where `type` is the normalized type, and `cacheKeyType`
is part of the key for the type class resolution cache. If the class associated with `type`
does not have output parameters, then, `cacheKeyType` is `type`.
If it has, we replace arguments corresponding with output parameters with wildcard terms.

For example, the cache key for a query like
`HAppend.{0, 0, ?u} (BitVec 8) (BitVec 8) ?m` should be independent of the specific
metavariable IDs in output parameter positions. To achieve this, output parameter arguments
are erased from the cache key. However, universe levels that only appear in output parameter
types (e.g., `?u` corresponding to the result type's universe) must also be erased to avoid
cache misses when the same query is issued with different universe metavariable IDs.
-/
private def preprocess (type : Expr) : MetaM PreprocessResult := do
  let keyExprWildcard := mkFVar { name := `__wild__  }
  let keyLevelWildcard := mkLevelParam `__wild__
  let finish (xs : Array Expr) (typeBody : Expr) : MetaM PreprocessResult := do
    let type ← if xs.isEmpty then pure typeBody else mkForallFVars xs typeBody
    if !type.hasMVar then
      if typeBody.isConst then return { type, kind := .noMVarsNoOutParams }
      let .const declName _ := typeBody.getAppFn | return { type, kind := .noMVarsNoOutParams }
      let env ← getEnv
      let some outParamsPos := getOutParamPositions? env declName | return { type, kind := .noMVarsNoOutParams }
      let some outLevelParamPos := getOutLevelParamPositions? env declName | unreachable!
      if outParamsPos.isEmpty && outLevelParamPos.isEmpty then
        return { type, kind := .noMVarsNoOutParams }
      else
        return { type, kind := .noMVarsOutParams }
    /-
    **Note**: Workaround for classes such as `class ToLevel.{u}`. They do not have any parameters,
    the universe parameter inference engine at `Class.lean` assumes `u` is an output parameter,
    but this is not correct. We can remove this check after we update `Class.lean` and perform an
    update stage0
    -/
    if typeBody.isConst then return { type, kind := .mvarsNoOutputParams }
    let c := typeBody.getAppFn
    let .const declName us := c | return { type, kind := .mvarsNoOutputParams }
    let env ← getEnv
    let some outParamsPos := getOutParamPositions? env declName | return { type, kind := .mvarsNoOutputParams }
    let some outLevelParamPos := getOutLevelParamPositions? env declName | unreachable!
    if outParamsPos.isEmpty && outLevelParamPos.isEmpty then return { type, kind := .mvarsNoOutputParams }
    let c := if outLevelParamPos.isEmpty then c else
      let rec normLevels (us : List Level) (i : Nat) : List Level :=
        match us with
        | [] => []
        | u :: us =>
          let u := if i ∈ outLevelParamPos then keyLevelWildcard else u
          u :: normLevels us (i+1)
      mkConst declName (normLevels us 0)
    let rec norm (e : Expr) (i : Nat) : Expr :=
      match e with
      | .app f a =>
        let a := if i ∈ outParamsPos then keyExprWildcard else a
        mkApp (norm f (i-1)) a
      | _ => c
    let typeBody := norm typeBody (typeBody.getAppNumArgs - 1)
    let cacheKeyType ← if xs.isEmpty then pure typeBody else mkForallFVars xs typeBody
    return { type, cacheKeyType, kind := .mvarsOutputParams }
  if !type.isForall then
    if let .const declName _ := type.getAppFn then
      if isClass (← getEnv) declName then
        return ← finish #[] type
  forallTelescopeReducing type (whnfType := true) finish

private partial def preprocessOutParam (type : Expr) : MetaM Expr := do
  let run (xs : Array Expr) (typeBody : Expr) : MetaM Expr := do
    /- **Note**: See similar test at preprocess. -/
    if typeBody.isConst then return type
    let c := typeBody.getAppFn
    let .const declName us := c | return type
    let env ← getEnv
    let some outParamsPos := getOutParamPositions? env declName | return type
    let some outLevelParamPos := getOutLevelParamPositions? env declName | unreachable!
    if outParamsPos.isEmpty && outLevelParamPos.isEmpty then return type
    let c ← if outLevelParamPos.isEmpty then pure c else
      -- Replace universe parameters corresponding to output parameters with fresh universe metavariables.
      let rec preprocessLevels (us : List Level) (i : Nat) : MetaM (List Level) := do
        match us with
        | [] => return []
        | u :: us =>
          let u ← if i ∈ outLevelParamPos then mkFreshLevelMVar else pure u
          let us ← preprocessLevels us (i+1)
          return u :: us
      pure <| mkConst declName (← preprocessLevels us 0)
    let rec preprocessArgs (type : Expr) (i : Nat) (subst : Array Expr) (args : Array Expr) : MetaM (Array Expr) := do
      if h : i < args.size then
        let (type, subst) ←
          if type.isForall then
            pure (type, subst)
          else
            pure (← whnf (type.instantiateRev subst), #[])
        match type with
        | .forallE _ d b _ => do
          let arg := args[i]
          /-
          We should not simply check `d.isOutParam`. See `checkOutParam` and issue #1852.
          If an instance implicit argument depends on an `outParam`, it is treated as an `outParam` too.
          -/
          if outParamsPos.contains i then
            let arg ← mkFreshExprMVar (d.instantiateRev subst)
            preprocessArgs b (i+1) (subst.push arg) (args.set i arg)
          else
            preprocessArgs b (i+1) (subst.push arg) args
        | _ =>
          throwError "type class resolution failed, insufficient number of arguments" -- TODO improve error message
      else
        return args
    let args := typeBody.getAppArgs
    if outParamsPos.isEmpty then
      let body := mkAppN c args
      if xs.isEmpty then pure body else mkForallFVars xs body
    else
      let cType ← match c with
        | .const declName us =>
          let cinfo ← getConstVal declName
          if cinfo.levelParams.length == us.length then
            pure (if us.isEmpty then cinfo.type else cinfo.instantiateTypeLevelParams us)
          else
            inferType c
        | _ => inferType c
      let args ← preprocessArgs cType 0 #[] args
      let body := mkAppN c args
      if xs.isEmpty then pure body else mkForallFVars xs body
  if !type.isForall then
    run #[] type
  else
    forallTelescope type run

/-!
  Remark: when `maxResultSize? == none`, the configuration option `synthInstance.maxResultSize` is used.
  Remark: we use a different option for controlling the maximum result size for coercions.
-/

private def assignOutParams (type : Expr) (result : Expr) : MetaM Bool := do
  let resultType ← inferType result
  /-
  Output parameters of local instances may be marked as `syntheticOpaque` by the application-elaborator.
  We use `withAssignableSyntheticOpaque` to make sure this kind of parameter can be assigned by the following `isDefEq`.
  TODO: rewrite this check to avoid `withAssignableSyntheticOpaque`.

  **Note**: We tried to remove `withDefault` at the following `isDefEq` because it was a potential performance footgun. TC is supposed to unfold only `reducible` definitions and `instances`.
  We reverted the change because it triggered thousands of failures related to the `OrderDual` type. Example:
  ```
  variable {ι : Type}
  def OrderDual (α : Type) : Type := α
  instance [I : DecidableEq ι] : DecidableEq (OrderDual ι) := inferInstance -- Failure
  ```
  Mathlib developers are currently trying to refactor the `OrderDual` declaration,
  but it will take time. We will try to remove the `withDefault` again after the refactoring.
  -/
  let defEq ← withDefault <| withAssignableSyntheticOpaque <| isDefEq type resultType
  unless defEq do
    trace[Meta.synthInstance] "{crossEmoji} result type{indentExpr resultType}\nis not definitionally equal to{indentExpr type}"
  return defEq

/--
Returns `true` if the `check` at `applyAbstractResult?` may have observable side effects
for `result`. The unifications performed by the check operate on expressions derived from
`result` itself, from the types (and values) of its free variables, and from constant type
schemes instantiated with `result`'s own universe levels. Thus, if no metavariable is
reachable through `result` or through the (transitive) types and values of its free
variables, every unification is between ground expressions and cannot assign anything, so
the check is redundant. Note that mere absence of metavariables in `result` is not enough:
in issue #796, the universe constraint flows through the type `E.{?v} a` of a local
instance occurring in `result`.
-/
private def checkMayHaveSideEffects (result : Expr) : MetaM Bool := do
  if result.hasExprMVar || result.hasLevelMVar then return true
  if !result.hasFVar then return false
  let mut fvars := fvarsOf result #[]
  let mut i := 0
  while h : i < fvars.size do
    let localDecl ← fvars[i].getDecl
    let type ← instantiateDeclExpr localDecl.type
    if type.hasExprMVar || type.hasLevelMVar then return true
    fvars := fvarsOf type fvars
    if let some value := localDecl.value? then
      let value ← instantiateDeclExpr value
      if value.hasExprMVar || value.hasLevelMVar then return true
      fvars := fvarsOf value fvars
    i := i + 1
  return false

/--
Auxiliary function for converting the `AbstractMVarsResult` returned by `SynthInstance.main` into an `Expr`.
-/
private def applyAbstractResult? (type : Expr) (abstResult? : Option AbstractMVarsResult) : MetaM (Option Expr) := do
  let some abstResult := abstResult? | return none
  let (_, _, result) ← openAbstractMVarsResult abstResult
  unless (← assignOutParams type result) do return none
  let result ← instantiateMVars result
  unless (← checkMayHaveSideEffects result) do
    return some result
  /- We use `check` to propagate universe constraints implied by the `result`.
      Recall that we use `allowLevelAssignments := true` which allows universe metavariables in the current depth to be assigned,
      but these assignments are discarded by `withNewMCtxDepth`.

      The example in the issue #796 exposed this issue.
      ```
      structure A
      class B (a : outParam A) (α : Sort u)
      class C {a : A} (α : Sort u) [B a α]
      class D {a : A} (α : Sort u) [B a α] [c : C α]
      class E (a : A) where [c (α : Sort u) [B a α] : C α]
      instance c {a : A} [e : E a] (α : Sort u) [B a α] : C α := e.c α

      def d {a : A} [e : E a] (α : Sort u) [b : B a α] : D α := ⟨⟩
      ```
      The term `D α` has two instance implicit arguments. The second one has type `C α`, and TC
      resolution produces the result `@c.{u} a e α b`.
      Note that the `e` has type `E.{?v} a`, and `E` is universe polymorphic,
      but the universe does not occur in the parameter `a`. We have that `?v := u` is implied by `@c.{u} a e α b`,
      but this assignment is lost.

      **Note**: We tried to skip this `check` by tracking whether a universe metavariable
      from a lower depth was assigned during the search (a flag set by the level-unification
      procedures; such assignments can only happen during TC resolution and are exactly the
      ones discarded by `withNewMCtxDepth`). The tracking is insufficient: without
      `checkMayHaveSideEffects`, a clean Mathlib build produced 5 failures
      (`CategoryTheory/Limits/FilteredColimitCommutesProduct`, `CategoryTheory/Limits/Presheaf`,
      `Topology/Category/CompHausLike/SigmaComparison`, `Algebra/Category/ModuleCat/Colimits`,
      `Analysis/CStarAlgebra/ContinuousFunctionalCalculus/Isometric`), ranging from
      declarations with leaked universe metavariables and kernel type mismatches to
      "don't know how to synthesize implicit argument". We suspect the situation is
      analogous to the `isDefEq` test at `tryResolve` (see the **Note** there): the `check`
      produces unintended side effects (e.g., `trySynthPending` on expression metavariables,
      universe assignments the search itself never derived) that these few Mathlib places
      rely on, possibly by accident. We should diagnose whether they work by accident and,
      if so, fix Mathlib and remove (or further weaken) this `check`.
  -/
  check result
  return some result

/-- Fast variant of `applyAbstractResult?` that skips redundant `assignOutParams` and `check`
for closed non-`outParam` problems whose result and goal reach no metavariables. -/
private def applyAbstractResultCore? (type : Expr) (kind : PreprocessKind)
    (abstResult? : Option AbstractMVarsResult) : MetaM (Option Expr) := do
  let some abstResult := abstResult? | return none
  if kind matches .noMVarsNoOutParams then
    if abstResult.numMVars == 0 && abstResult.paramNames.isEmpty then
      unless (← checkMayHaveSideEffects abstResult.expr) || (← checkMayHaveSideEffects type) do
        return some abstResult.expr
  applyAbstractResult? type (some abstResult)

/--
Auxiliary function for converting a cached `AbstractMVarsResult` returned by `SynthInstance.main` into an `Expr`.
This function tries to avoid the potentially expensive `check` at `applyCachedAbstractResult?`.
-/
private def applyCachedAbstractResult? (type : Expr) (kind : PreprocessKind) (abstResult? : Option AbstractMVarsResult) : MetaM (Option Expr) := do
  let some abstResult := abstResult? | return none
  if abstResult.numMVars == 0 && abstResult.paramNames.isEmpty then
    /-
    Result does not introduce new metavariables, thus we don't need to perform (again)
    the `check` at `applyAbstractResult?`.
    This is an optimization.
    -/
    -- A problem without metavariables has nothing to assign, and its answer was checked against
    -- this same type when it was synthesized; inferring the answer's type again would cost more
    -- than the rest of the hit.
    if kind matches .noMVarsNoOutParams | .noMVarsOutParams then return some abstResult.expr
    unless (← assignOutParams type abstResult.expr) do
      return none
    return some abstResult.expr
  else
    applyAbstractResult? type abstResult?

/-!
### Sharing answers across `MetaM` runs

The cache in `Meta.State` dies with its run. A batch checker that elaborates many candidate proofs
against one environment solves the same problems in every run: `Field ℝ`, `OfNat ℝ 3`,
`HAdd ℝ ℝ ?γ`, and under the binders `{R} [CommRing R]` also `CommSemiring R`. A shared scope keeps
the answers to the problems that depend on nothing but the environment and the local declarations
they mention: no metavariables, only constants of the scope's environment, and every free variable
of the problem and its local instances pinned with its type and value in the key (`sharedDecls?`),
since free variable ids are only unique within a run. A run joins a scope by setting
`synthInstance.sharedScope` to its id and shares only while the environment state the search
depends on is still the scope's: the instances, the reducibility settings and the classes, plus
whatever the scope's guards watch. A run that adds or erases instances, or changes what unfolds, is
on its own.
-/

private builtin_initialize goalSupportEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_GOAL_SUPPORT") != some "1"

/-- Whether `n` names a universe metavariable of a table key (see `MkTableKey`) or an erased
output-parameter wildcard (`preprocess`), which behave unlike context universe parameters. -/
private def isTableKeyName (n : Name) : Bool :=
  n.getPrefix == `_tc || n == `__wild__

private def canonLevelName (i : Nat) : Name := Name.mkNum `_lp i

private def canonLevelsTable : Array (List Name) :=
  Array.ofFn (n := 9) fun i => (List.range i.val).map canonLevelName

private def canonLsTable : Array (List Level) :=
  Array.ofFn (n := 9) fun i => (canonLevelsTable[i.val]!).map mkLevelParam

private def getCanonLevels (n : Nat) : List Name :=
  if h : n < canonLevelsTable.size then canonLevelsTable[n]
  else (List.range n).map canonLevelName

private def getCanonLs (n : Nat) : List Level :=
  if h : n < canonLsTable.size then canonLsTable[n]
  else (getCanonLevels n).map mkLevelParam

/-- Zero-`HashSet` first-occurrence collector of non-table-key universe parameters in `Level`,
matching `collectLevelParams` order exactly. -/
private partial def collectLevelFast (l : Level) (acc : Array Name) : Array Name :=
  if !l.hasParam then acc
  else match l with
    | .succ u => collectLevelFast u acc
    | .max u v | .imax u v => collectLevelFast v (collectLevelFast u acc)
    | .param p => if isTableKeyName p || acc.contains p then acc else acc.push p
    | _ => acc

/-- Zero-`HashSet` first-occurrence collector of non-table-key universe parameters in `Expr`
(falling back to DAG-memoized `collectLevelParams` at `approxDepth >= 32`), matching
`collectLevelParams` order exactly. -/
private partial def collectExprLevelsFast (e : Expr) (acc : Array Name) : Array Name :=
  if !e.hasLevelParam then acc
  else if e.approxDepth >= 32 then
    let s := collectLevelParams {} e
    s.params.foldl (init := acc) fun acc p => if isTableKeyName p || acc.contains p then acc else acc.push p
  else match e with
    | .sort u => collectLevelFast u acc
    | .const _ us => us.foldl (fun a u => collectLevelFast u a) acc
    | .app f a => collectExprLevelsFast a (collectExprLevelsFast f acc)
    | .lam _ d b _ | .forallE _ d b _ => collectExprLevelsFast b (collectExprLevelsFast d acc)
    | .letE _ t v b _ => collectExprLevelsFast b (collectExprLevelsFast v (collectExprLevelsFast t acc))
    | .mdata _ b | .proj _ _ b => collectExprLevelsFast b acc
    | _ => acc

/-- Bounded pointer-keyed cache for `decls`'s first-occurrence universe parameters and canonicalized
declarations. Owns each cached `Array SharedDecl` so pointer identity stays valid. -/
private structure CanonDeclsEntry where
  decls      : Array SharedDecl
  levels     : Array Name
  canonDecls : Array SharedDecl

private builtin_initialize canonDeclsCacheRef : IO.Ref (Array CanonDeclsEntry) ← IO.mkRef #[]

private unsafe def sameSharedObjUnsafe {α : Type} (a b : @& α) : Bool := ptrEq a b

@[implemented_by sameSharedObjUnsafe]
private def sameSharedObj {α : Type} (_a _b : @& α) : Bool := false

private def getCanonDeclsEntry (decls : Array SharedDecl) : BaseIO CanonDeclsEntry := do
  if decls.isEmpty then
    return { decls, levels := #[], canonDecls := decls }
  let cache ← canonDeclsCacheRef.get
  for entry in cache do
    if sameSharedObj entry.decls decls then
      return entry
  let mut lvls : Array Name := #[]
  for d in decls do
    if d.type.hasLevelParam then
      lvls := collectExprLevelsFast d.type lvls
    if let some v := d.value? then
      if v.hasLevelParam then
        lvls := collectExprLevelsFast v lvls
  let canonDecls :=
    if lvls.isEmpty then
      decls
    else
      let lList := lvls.toList
      let canonLs := getCanonLs lvls.size
      let canon (e : Expr) := if e.hasLevelParam then e.instantiateLevelParams lList canonLs else e
      decls.map fun d => { d with type := canon d.type, value? := d.value?.map canon }
  let entry : CanonDeclsEntry := { decls, levels := lvls, canonDecls }
  canonDeclsCacheRef.modify fun c =>
    if c.any (fun e => sameSharedObj e.decls decls) then c
    else if c.size >= 16 then #[entry]
    else c.push entry
  return entry

private def isArrayPrefix (pre full : Array Name) : Bool := Id.run do
  if pre.size > full.size then return false
  for h : i in *...pre.size do
    if pre[i] != full[i]! then return false
  return true

private def canonicalizeKeyLevelsM (type : Expr) (decls : Array SharedDecl) :
    BaseIO (Expr × Array SharedDecl × List Name × List Name) := do
  if !type.hasLevelParam && decls.isEmpty then
    return (type, decls, [], [])
  let entry ← getCanonDeclsEntry decls
  if !type.hasLevelParam then
    if entry.levels.isEmpty then
      return (type, decls, [], [])
    else
      return (type, entry.canonDecls, entry.levels.toList, getCanonLevels entry.levels.size)
  let typeLevels := collectExprLevelsFast type #[]
  if typeLevels.isEmpty then
    if entry.levels.isEmpty then
      return (type, decls, [], [])
    else
      return (type, entry.canonDecls, entry.levels.toList, getCanonLevels entry.levels.size)
  if entry.levels.isEmpty then
    let levels := typeLevels.toList
    let canonLevels := getCanonLevels typeLevels.size
    let canonLs := getCanonLs typeLevels.size
    return (type.instantiateLevelParams levels canonLs, decls, levels, canonLevels)
  if isArrayPrefix typeLevels entry.levels then
    let levels := entry.levels.toList
    let canonLevels := getCanonLevels entry.levels.size
    let canonType := type.instantiateLevelParams typeLevels.toList (getCanonLs typeLevels.size)
    return (canonType, entry.canonDecls, levels, canonLevels)
  let mut merged := typeLevels
  for p in entry.levels do
    unless merged.contains p do
      merged := merged.push p
  let levels := merged.toList
  let canonLevels := getCanonLevels merged.size
  let canonLs := getCanonLs merged.size
  let canon (e : Expr) := if e.hasLevelParam then e.instantiateLevelParams levels canonLs else e
  let canonDecls := decls.map fun d => { d with type := canon d.type, value? := d.value?.map canon }
  return (canon type, canonDecls, levels, canonLevels)

/-- The states every instance search depends on. -/
def sharedSynthInstanceGuards : Array (Environment → USize) := #[
  fun env => stateAddr (instanceExtension.getState env),
  fun env => stateAddr (reducibilityExtraExt.getState env),
  fun env => stateAddr (classExtension.getState env)]

/-- Registers a scope for runs against `env` and returns the id to set as
`synthInstance.sharedScope`. `guards` watch states beyond `sharedSynthInstanceGuards` that the
registrant's runs may change, such as unification hints. The scope holds `env` until it is
unregistered. -/
def registerSharedSynthInstanceScope (env : Environment)
    (guards : Array (Environment → USize) := #[]) : IO Nat :=
  registerSharedScope env (sharedSynthInstanceGuards ++ guards)

/-- Where the run reads and stores the answer to one shareable problem. -/
private structure SharedSlot where
  shard : IO.Ref (Nat × PersistentHashMap SharedSynthInstanceKey SharedSynthInstanceAnswer)
  key : SharedSynthInstanceKey
  /-- The support's free variables in the key's order, abstracted in it and in stored answers. -/
  fvars : Array Expr
  /-- The universe parameters renamed to `canonLevels` in the key and in stored answers. -/
  levels : List Name := []
  canonLevels : List Name := []

/-- `e`, stored in the slot, with the support's free variables and the universe parameters put back. -/
private def SharedSlot.restore (slot : SharedSlot) (e : Expr) : Expr :=
  let e := if slot.fvars.isEmpty then e else e.instantiateRev slot.fvars
  if slot.levels.isEmpty then e else e.instantiateLevelParams slot.canonLevels (slot.levels.map mkLevelParam)

private def sharedSlot? (key : SynthInstanceCacheKey) (maxResultSize : Nat) : MetaM (Option SharedSlot) := do
  let id := synthInstance.sharedScope.get (← getOptions)
  if id == 0 || key.type.hasMVar then return none
  let some scope ← sharedScope?
    | trace[Meta.synthInstance.shared] "unshared (guards): {key.type}"; return none
  let some base ← sharedLocalInstsSupportIn? scope.env key.localInsts
    | trace[Meta.synthInstance.shared] "unshared (declarations): {key.type}"; return none
  let (decls, fvars, localInsts) ←
    if !key.type.hasFVar then
      pure (base.decls, base.fvars, base.localInsts)
    else
      let typeFVars := fvarsOf key.type #[]
      if !typeFVars.any (fun f => f.name != `__wild__ && !base.support.contains f) then
        pure (base.decls, base.fvars, base.localInsts)
      else if !goalSupportEnabled then
        trace[Meta.synthInstance.shared] "unshared (declarations): {key.type}"
        return none
      else
        let extra := typeFVars.filter fun f => f.name != `__wild__ && !base.support.contains f
        let some (support, decls) ← sharedSupportIn? scope.env (base.seeds ++ extra)
          | trace[Meta.synthInstance.shared] "unshared (declarations): {key.type}"; return none
        let fvars := support.map mkFVar
        let localInsts := key.localInsts.map fun li =>
          (li.className, (support.findIdx? (· == li.fvar.fvarId!)).getD 0)
        pure (decls, fvars, localInsts)
  unless constantsIn scope.env key.type do
    trace[Meta.synthInstance.shared] "unshared (constants): {key.type}"; return none
  let absType := if fvars.isEmpty then key.type else key.type.abstract fvars
  let (canonType, canonDecls, levels, canonLevels) ← canonicalizeKeyLevelsM absType decls
  let ctx ← read
  let sharedKey : SharedSynthInstanceKey := {
    options := ← sharedCacheOptions (← getOptions)
    configKey := ctx.configKey
    univApprox := ctx.univApprox
    maxResultSize := maxResultSize
    synthPendingDepth := key.synthPendingDepth
    type := canonType
    localInsts := localInsts
    decls := canonDecls }
  -- The shard is chosen without the depth, so that a depth-free answer is found from every depth.
  let some shard := scope.shards[(hash { sharedKey with synthPendingDepth := 0 }).toNat % scope.shards.size]?
    | return none
  return some { shard, key := sharedKey, fvars, levels, canonLevels }

/-- The answer stored for the problem at its depth, or a depth-free one stored at depth 0.
Checks depth 0 first when `synthPendingDepth > 0` because nearly all entries are `depthFree`. -/
private def SharedSlot.findStored? (slot : SharedSlot) : BaseIO (Option SharedSynthInstanceAnswer) := do
  let (size, answers) ← slot.shard.get
  if size == 0 then return none
  if slot.key.synthPendingDepth == 0 then
    return answers.find? slot.key
  if let some a := answers.find? { slot.key with synthPendingDepth := 0 } then
    if a.depthFree then return some a
  return answers.find? slot.key

/-- The stored answer, with the support's free variables and universe parameters put back. -/
private def SharedSlot.find? (slot : SharedSlot) : BaseIO (Option (Option AbstractMVarsResult)) := do
  return (← slot.findStored?).map fun a => a.result?.map fun r => { r with expr := slot.restore r.expr }

/-- A full shard starts over: problems under binders keep arriving as long as runs do, and the closed
ones are soon answered again. -/
private def SharedSlot.insert (slot : SharedSlot) (answer : SharedSynthInstanceAnswer) : BaseIO Unit := do
  let key := if answer.depthFree then { slot.key with synthPendingDepth := 0 } else slot.key
  slot.shard.modify fun (size, c) =>
    if size < sharedSynthInstanceShardCapacity then (size + 1, c.insert key answer)
    else (1, ({} : PersistentHashMap _ _).insert key answer)

/-- Stores an answer with the support's free variables abstracted and universe parameters canonicalized;
one mentioning another free variable or unbound universe parameter is the run's own. -/
private def SharedSlot.store (slot : SharedSlot) (value : Option AbstractMVarsResult) (depthFree : Bool) :
    BaseIO Unit := do
  let value? : Option (Option AbstractMVarsResult) := match value with
    | none => some none
    | some r =>
      let e := if slot.fvars.isEmpty then r.expr else r.expr.abstract slot.fvars
      if e.hasFVar then none
      else if slot.levels.isEmpty then
        if !e.hasLevelParam then
          some (some { r with expr := e })
        else if (collectLevelParams {} e).params.all (fun p => r.paramNames.contains p) then
          some (some { r with expr := e })
        else none
      else
        let e := if e.hasLevelParam then e.instantiateLevelParams slot.levels (slot.canonLevels.map mkLevelParam) else e
        if !e.hasLevelParam || (collectLevelParams {} e).params.all (fun p => slot.canonLevels.contains p || r.paramNames.contains p) then
          some (some { r with expr := e })
        else none
  if let some val := value? then
    slot.insert { result? := val, depthFree }

private builtin_initialize sharedOutcomesEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_SHARED_OUTCOMES") != some "1"

private def typeSeedsOf (type : Expr) : Array FVarId :=
  if !type.hasFVar then #[]
  else (fvarsOf type #[]).filter (·.name != `__wild__)

private def filterLocalInstsByClasses (allLocalInsts : LocalInstances) (classes : Array Name) :
    LocalInstances := Id.run do
  if allLocalInsts.isEmpty || classes.isEmpty then return #[]
  let n := classes.size
  if n == 1 then
    let c0 := classes[0]!
    let mut out : LocalInstances := #[]
    for li in allLocalInsts do
      if li.className == c0 then out := out.push li
    return out
  if n == 2 then
    let c0 := classes[0]!
    let c1 := classes[1]!
    let mut out : LocalInstances := #[]
    for li in allLocalInsts do
      if li.className == c0 || li.className == c1 then out := out.push li
    return out
  if n <= 4 then
    let mut out : LocalInstances := #[]
    for li in allLocalInsts do
      if classes.contains li.className then out := out.push li
    return out
  let mut out : LocalInstances := #[]
  for li in allLocalInsts do
    if (classes.binSearch li.className Name.quickLt).isSome then out := out.push li
  return out

/-- The key of the problem `type` posed under the local instances `insts`, as a slot without a shard yet
(`SharedSlot.tagged`). Its support starts from `typeSeeds` (the problem's own free variables), then the
instances'. Universe parameters are named by position in the key: a search does not read their names. -/
private def relevantSlotWithSeeds? (scope : SharedSynthInstanceScope) (type : Expr)
    (typeSeeds : Array FVarId) (insts : LocalInstances) (maxResultSize : Nat)
    (constantsChecked : Bool := false) : MetaM (Option SharedSlot) := do
  unless constantsChecked || constantsIn scope.env type do return none
  let (support, decls, fvars) ←
    if typeSeeds.isEmpty && insts.isEmpty then
      pure (#[], #[], #[])
    else
      let seeds := insts.foldl (fun acc li => fvarsOf li.fvar acc) typeSeeds
      let some (support, decls) ← sharedSupportIn? scope.env seeds | return none
      pure (support, decls, support.map mkFVar)
  let ctx ← read
  let absType := if fvars.isEmpty then type else type.abstract fvars
  let (canonType, canonDecls, levels, canonLevels) ← canonicalizeKeyLevelsM absType decls
  let some shard := scope.outcomeShards[0]? | return none
  let key : SharedSynthInstanceKey := {
    options := ← sharedCacheOptions (← getOptions), configKey := ctx.configKey, univApprox := ctx.univApprox,
    maxResultSize, synthPendingDepth := ctx.synthPendingDepth, type := canonType,
    localInsts := insts.map fun li => (li.className, (support.findIdx? (· == li.fvar.fvarId!)).getD 0)
    decls := canonDecls }
  return some { shard, key, fvars, levels, canonLevels }

/-- `slot` for what is kept under `marker` and the hash `tag`. The shard is chosen without the depth, so
that a depth-free answer is found from every depth. -/
private def SharedSlot.tagged (slot : SharedSlot) (scope : SharedSynthInstanceScope) (marker : Name) (tag : UInt64) :
    SharedSlot :=
  let key := { slot.key with localInsts := slot.key.localInsts.push (marker, tag.toNat) }
  let index := (hash { key with synthPendingDepth := 0 }).toNat % scope.outcomeShards.size
  { slot with key, shard := scope.outcomeShards[index]?.getD slot.shard }

/-- Adds `classes` to the class sets of an index entry (at most eight). -/
private def SharedSlot.addClassSet (slot : SharedSlot) (classes : Array Name) : BaseIO Unit := do
  let sets := (((← slot.shard.get).2.find? { slot.key with synthPendingDepth := 0 }).map (·.classSets)).getD #[]
  if sets.contains classes || sets.size ≥ 8 then return
  slot.insert { result? := none, depthFree := true, classSets := sets.push classes }

/-- `answer?` with the slot's free variables abstracted, as stored in a slot: `none` for a failure. An
answer mentioning another free variable is the run's own. -/
private def SharedSlot.stored? (slot : SharedSlot) (answer? : Option SynthInstance.Answer) :
    Option SharedSynthInstanceAnswer :=
  match answer? with
  | none => some { result? := none, depthFree := true }
  | some a =>
    let stored (e : Expr) :=
      let e := if slot.fvars.isEmpty then e else e.abstract slot.fvars
      if slot.levels.isEmpty || !e.hasLevelParam then e
      else e.instantiateLevelParams slot.levels (slot.canonLevels.map mkLevelParam)
    let expr := stored a.result.expr
    let type := stored a.resultType
    let isCanon (e : Expr) :=
      !e.hasLevelParam || (collectLevelParams {} e).params.all slot.canonLevels.contains
    if expr.hasFVar || type.hasFVar || !isCanon expr || !isCanon type then none
    else some { result? := some { a.result with expr }, depthFree := true, subgoal? := some (type, a.size) }

/-- Like `stored?`, for root `outParam` outcomes (stored with `subgoal? := none` so subgoal lookups
do not consume root `outParam` answers). -/
private def SharedSlot.storedRoot? (slot : SharedSlot) (abstResult? : Option AbstractMVarsResult) :
    Option SharedSynthInstanceAnswer :=
  match abstResult? with
  | none => some { result? := none, depthFree := true }
  | some r =>
    if r.numMVars != 0 || !r.paramNames.isEmpty then none
    else
      let expr := if slot.fvars.isEmpty then r.expr else r.expr.abstract slot.fvars
      if expr.hasFVar then none
      else if slot.levels.isEmpty then
        if expr.hasLevelParam then none
        else some { result? := some { r with expr }, depthFree := true, subgoal? := none }
      else
        let expr := if expr.hasLevelParam then expr.instantiateLevelParams slot.levels (slot.canonLevels.map mkLevelParam) else expr
        if !expr.hasLevelParam || (collectLevelParams {} expr).params.all slot.canonLevels.contains then
          some { result? := some { r with expr }, depthFree := true, subgoal? := none }
        else none

/-- The slot of an outcome of the problem of `base`, the problem's slot under no local instances, that
read the local instances of `classes`: the run's instances of these classes tell it apart, among
outcomes that read the same classes. The class set belongs to the key: other outcomes of the problem,
which read more classes, may agree on these instances and not apply. -/
private def outcomeSlotWith? (scope : SharedSynthInstanceScope) (base : SharedSlot) (type : Expr)
    (typeSeeds : Array FVarId) (allLocalInsts : LocalInstances) (classes : Array Name)
    (maxResultSize : Nat) : MetaM (Option SharedSlot) := do
  let relevant := filterLocalInstsByClasses allLocalInsts classes
  let slot? ←
    if relevant.isEmpty then pure (some base)
    else relevantSlotWithSeeds? scope type typeSeeds relevant maxResultSize (constantsChecked := true)
  return slot?.map (·.tagged scope `_relevant (hash classes))

private def outcomePrintPart : Nat → Expr → UInt64
  | 0, _ => 7
  | fuel + 1, e =>
    if !e.hasFVar && !e.hasLevelParam then hash e
    else match e with
      | .fvar f => if f.name == `__wild__ then 13 else 7
      | .mvar _ => 11
      | .const c _ => mixHash 19 (hash c)
      | .app f a => mixHash (outcomePrintPart fuel f) (outcomePrintPart fuel a)
      | .forallE _ d b _ => mixHash 23 (mixHash (outcomePrintPart fuel d) (outcomePrintPart fuel b))
      | .lam _ d b _ => mixHash 29 (mixHash (outcomePrintPart fuel d) (outcomePrintPart fuel b))
      | .proj s i b => mixHash 31 (mixHash (hash s) (mixHash (hash i) (outcomePrintPart fuel b)))
      | .sort _ => 37
      | .mdata _ b => outcomePrintPart fuel b
      | _ => 7

/-- A structural hash of a problem that is invariant under renaming its free variables and universe
parameters, without allocating an arguments array: problems with equal keys have equal prints. -/
private def outcomePrint (type : Expr) : UInt64 :=
  go type
where
  go : Expr → UInt64
    | .app f a => mixHash (go f) (outcomePrintPart 3 a)
    | .const c _ => hash c
    | e => outcomePrintPart 3 e

/-- The prints of the problems with a shared outcome. Most subgoals have none: their print spares them
the key, which takes far longer. Past the bound, new outcomes just are not found. -/
private builtin_initialize outcomePrintsRef : IO.Ref (Std.HashSet UInt64) ← IO.mkRef {}

/-- Shares what searches found under the local instances of the classes they read. -/
private def shareOutcomes (outcomes : Array (Expr × Option SynthInstance.Answer × SynthInstance.ReadSet))
    (maxResultSize : Nat) : MetaM Unit := do
  if outcomes.isEmpty || !sharedOutcomesEnabled then return
  let some scope ← sharedScope? | return
  let allLocalInsts ← getLocalInstances
  for (type, answer?, reads) in outcomes do
    unless constantsIn scope.env type do continue
    let typeSeeds := typeSeedsOf type
    let some base ← relevantSlotWithSeeds? scope type typeSeeds #[] maxResultSize (constantsChecked := true) | continue
    let some slot ← outcomeSlotWith? scope base type typeSeeds allLocalInsts reads.classes maxResultSize | continue
    let some stored := slot.stored? answer? | continue
    slot.insert { stored with classSets := #[reads.classes], depthFree := reads.depthFree }
    let print := outcomePrint type
    outcomePrintsRef.modify fun prints => if prints.size < 1048576 then prints.insert print else prints
    (base.tagged scope `_classSets 0).addClassSet reads.classes

/-- Shares a root `outParam` problem outcome (e.g. `HAdd R R ?γ`, `HSMul R M ?γ`) under the local
instances of the classes its search read. -/
private def shareRootOutcome (cacheKeyType : Expr) (abstResult? : Option AbstractMVarsResult)
    (reads? : Option SynthInstance.ReadSet) (maxResultSize : Nat) : MetaM Unit := do
  unless sharedOutcomesEnabled do return
  let some reads := reads? | return
  let some scope ← sharedScope? | return
  unless constantsIn scope.env cacheKeyType do return
  let typeSeeds := typeSeedsOf cacheKeyType
  let some base ← relevantSlotWithSeeds? scope cacheKeyType typeSeeds #[] maxResultSize (constantsChecked := true) | return
  let allLocalInsts ← getLocalInstances
  let some slot ← outcomeSlotWith? scope base cacheKeyType typeSeeds allLocalInsts reads.classes maxResultSize | return
  let some stored := slot.storedRoot? abstResult? | return
  slot.insert { stored with classSets := #[reads.classes], depthFree := reads.depthFree }
  let print := outcomePrint cacheKeyType
  outcomePrintsRef.modify fun prints => if prints.size < 1048576 then prints.insert print else prints
  (base.tagged scope `_classSets 0).addClassSet reads.classes

/-- The outcome of `type` shared under the run's local instances of the classes it read.
Deduplicates `relevantSlotWithSeeds?` across `entry.classSets` that select the same local instances. -/
private def sharedOutcome? (type : Expr) (maxResultSize : Nat) :
    MetaM (Option (SharedSlot × SharedSynthInstanceAnswer × Array Name)) := do
  unless sharedOutcomesEnabled do return none
  unless (← outcomePrintsRef.get).contains (outcomePrint type) do return none
  let some scope ← sharedScope? | return none
  unless constantsIn scope.env type do return none
  let typeSeeds := typeSeedsOf type
  let some base ← relevantSlotWithSeeds? scope type typeSeeds #[] maxResultSize (constantsChecked := true) | return none
  let index := base.tagged scope `_classSets 0
  let (idxSize, idxMap) ← index.shard.get
  if idxSize == 0 then return none
  let some entry := idxMap.find? { index.key with synthPendingDepth := 0 } | return none
  let allLocalInsts ← getLocalInstances
  let mut lastRelevant? : Option (LocalInstances × Option SharedSlot) := none
  for classes in entry.classSets do
    let relevant := filterLocalInstsByClasses allLocalInsts classes
    let slot? ←
      if relevant.isEmpty then
        pure (some base)
      else match lastRelevant? with
        | some (prev, prevSlot?) =>
          if prev == relevant then
            pure prevSlot?
          else
            let s? ← relevantSlotWithSeeds? scope type typeSeeds relevant maxResultSize (constantsChecked := true)
            lastRelevant? := some (relevant, s?)
            pure s?
        | none =>
          let s? ← relevantSlotWithSeeds? scope type typeSeeds relevant maxResultSize (constantsChecked := true)
          lastRelevant? := some (relevant, s?)
          pure s?
    let some slot := slot?.map (·.tagged scope `_relevant (hash classes)) | continue
    if let some a ← slot.findStored? then
      if a.classSets == #[classes] then return some (slot, a, classes)
  return none

/-- The answer of a subgoal stored as `a`, with the support's free variables put back. -/
private def SharedSlot.subgoalAnswer? (slot : SharedSlot) (a : SharedSynthInstanceAnswer) :
    Option SynthInstance.Answer := do
  let r ← a.result?
  let (type, size) ← a.subgoal?
  return { result := { r with expr := slot.restore r.expr }, resultType := slot.restore type, size }

/-- What the cache keeps for a problem: the instantiated result when applying it again needs no
further checks (see `applyCachedAbstractResult?`), otherwise the abstracted one. -/
private def cacheValue (kind : PreprocessKind) (abstResult? : Option AbstractMVarsResult) (result? : Option Expr) : Option AbstractMVarsResult := do
  let abstResult ← abstResult?
  if abstResult.numMVars == 0 && abstResult.paramNames.isEmpty && kind matches .noMVarsNoOutParams | .noMVarsOutParams | .mvarsNoOutputParams then
    return { expr := ← result?, paramNames := #[], mvars := #[] }
  return abstResult

/-- Records the answer to a problem in the run's cache and, for a shareable problem, its scope. -/
private def cacheResult (cacheKey : SynthInstanceCacheKey) (kind : PreprocessKind) (abstResult? : Option AbstractMVarsResult)
    (result? : Option Expr) (shared? : Option SharedSlot) (depthFree : Bool) : MetaM Unit := do
  let value := cacheValue kind abstResult? result?
  modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert cacheKey value }
  if let some slot := shared? then slot.store value depthFree

/--
The number under which a run keeps what it remembers beyond Lean's own cache: that a subgoal of an
exhausted search failed (`noInstanceKey`) and that a problem with metavariables failed or got stuck
(`stuckProblemKey?`). `none` where it remembers nothing more.

Lean's cache holds the outcome of a whole problem, under its local instances and `synthPending`
depth, whatever the context it was posed in. A search also depends on the reduction settings it
inherits (see `SharedSynthInstanceKey.configKey`): a `let` variable unfolds under `Config.zetaDelta`
only (`whnfEasyCases`), which `simp` turns off and `inferType` back on, so a problem that mentions
one has instances in one context and none in the other. A failure remembered for a subgoal in the
first would answer the problem posed in the second, which Lean searches. The number tells these
settings, the options and the size limit apart, and nothing is remembered in the modes a shared
scope does not serve either (`sharedScope?`), where what unfolds has no key. Outside a shared scope
a run is to answer as Lean does in every case, also where a local declaration changed under the same
free variable or a metavariable in the type of one was assigned since: it remembers nothing more.
-/
private def memoContext? (maxResultSize : Nat) : MetaM (Option UInt64) := do
  let opts ← getOptions
  if synthInstance.sharedScope.get opts == 0 then return none
  let ctx ← read
  if ctx.trackZetaDelta || !ctx.zetaDeltaSet.isEmpty || ctx.hasCustomCanUnfoldPredicate then return none
  let options := stateAddr (← sharedCacheOptions opts).value
  return some <| mixHash ctx.configKey <| mixHash (hash maxResultSize) options.toUInt64

/--
The key under which the run's cache remembers that a problem with metavariables failed or got stuck:
the problem abstracted over its metavariables and universe metavariables, under a marker head with
the context's number (`memoContext?`). The search cannot assign a metavariable of an outer depth, so
it treats every one alike and its outcome is the same for any metavariables of the same types;
`apply` poses such a problem, an instance argument the conclusion leaves undetermined, for every
lemma it tries. `none` when a metavariable is not plainly an undetermined natural one of the current
context, or when the run remembers nothing here.
-/
private def stuckProblemKey? (type : Expr) (localInsts : LocalInstances) (maxResultSize : Nat) :
    MetaM (Option SynthInstanceCacheKey) := do
  let some memo ← memoContext? maxResultSize | return none
  let lctx := stateAddr (← getLCtx)
  for m in ← getMVars type do
    let d ← m.getDecl
    unless d.kind matches .natural do return none
    if stateAddr d.lctx != lctx then return none
    if (← getDelayedMVarAssignment? m).isSome then return none
  let a ← abstractMVars type
  let type := mkApp2 (mkConst `_stuckProblem) (mkRawNatLit memo.toNat) a.expr
  return some { localInsts, type, synthPendingDepth := (← read).synthPendingDepth }

/-- Head class names for which `rememberStuckProblem` recorded a stuck/failed entry.
Avoids pre-search `getMVars` + `abstractMVars` on mvar-bearing goals for classes that have never
failed or gotten stuck. -/
private builtin_initialize stuckHeadClassesRef : IO.Ref (Std.HashSet Name) ← IO.mkRef {}

/-- The cache value standing for a stuck search. -/
private def stuckMarker : AbstractMVarsResult :=
  { paramNames := #[], mvars := #[], expr := mkConst `_stuckProblem }

private def rememberStuckProblem (key? : Option SynthInstanceCacheKey) (stuck : Bool) : MetaM Unit := do
  let some key := key? | return
  let value := if stuck then some stuckMarker else none
  modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert key value }

/-- Using what a search found under a depth limit makes the current search depend on its depth too. -/
private def noteDepthRead (a : SharedSynthInstanceAnswer) : BaseIO Unit := do
  unless a.depthFree do SynthInstance.synthPendingCountRef.modify (· + 1)

/-- The key under which a run in the context numbered `memo` (`memoContext?`) remembers that the problem
of `key` has no instance: it failed as a problem of its own, or as a subgoal of an exhausted search.
The key of the problem itself is Lean's, which holds what Lean's cache would. -/
private def noInstanceKey (memo : UInt64) (key : SynthInstanceCacheKey) : SynthInstanceCacheKey :=
  { key with type := mkApp2 (mkConst `_noInstance) (mkRawNatLit memo.toNat) key.type }

/-- Whether the run remembers, or its shared scope holds, a failure for the problem `type` at the
current depth and all local instances, in the current context (`memoContext?`). The subgoal is keyed
as `preprocess` keys a problem of its own, which for a class application is the application itself. -/
private def knownExactFailure? (type : Expr) (maxResultSize : Nat) : MetaM Bool := do
  let some memo ← memoContext? maxResultSize | return false
  let cacheKey : SynthInstanceCacheKey :=
    { localInsts := ← getLocalInstances, type, synthPendingDepth := (← read).synthPendingDepth }
  if (← get).cache.synthInstance.contains (noInstanceKey memo cacheKey) then return true
  if sharedOutcomesEnabled then return false
  let some slot ← sharedSlot? cacheKey maxResultSize | return false
  let some a ← slot.findStored? | return false
  unless a.result?.isNone do return false
  modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert (noInstanceKey memo cacheKey) none }
  noteDepthRead a
  return true

/-- What earlier searches found for the subgoal `type`. An outcome shared under the local instances it
read comes first, as it tells what it read; an answer serves only a `closed` subgoal, which needs just
one as instances are canonical. With `LEANER_VERIFY_SHARED_OUTCOMES` the outcome is only noted, for
the search to verify (`checkClaims`). -/
private def knownOutcome? (type : Expr) (closed : Bool) (maxResultSize : Nat) : MetaM SynthInstance.KnownOutcome := do
  let exact : MetaM SynthInstance.KnownOutcome := do
    return if ← knownExactFailure? type maxResultSize then .failed none else .unknown
  let some (slot, a, classes) ← sharedOutcome? type maxResultSize | exact
  if a.result?.isSome then
    let useAnswer := closed && backward.synthInstance.canonInstances.get (← getOptions)
    let some answer := (if useAnswer then slot.subgoalAnswer? a else none) | return ← exact
    if SynthInstance.verifyLog?.isSome then
      SynthInstance.claimedOutcomesRef.modify (·.push (type, classes, some answer.result.expr))
      return .unknown
    noteDepthRead a
    return .answer answer classes
  if SynthInstance.verifyLog?.isSome then
    SynthInstance.claimedOutcomesRef.modify (·.push (type, classes, none))
    return .unknown
  noteDepthRead a
  return .failed (some classes)

builtin_initialize do SynthInstance.knownOutcomeRef.set knownOutcome?

/-- The key under which the run's cache keeps what the search for `key` read. -/
private def readsKey (key : SynthInstanceCacheKey) : SynthInstanceCacheKey :=
  { key with type := mkApp (mkConst `_instanceReads) key.type }

/-- Keeps what the search for `key` read beside its answer in the run's cache. -/
private def rememberReads (key : SynthInstanceCacheKey) (reads? : Option SynthInstance.ReadSet) : MetaM Unit := do
  let some reads := reads? | return
  let value : AbstractMVarsResult := { paramNames := reads.classes, mvars := #[], expr := mkConst `_instanceReads }
  modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert (readsKey key) (some value) }

/-- What the search for `key`, whose answer the run's cache holds, read. -/
private def cachedReads? (key : SynthInstanceCacheKey) : MetaM (Option (Array Name)) := do
  return match (← get).cache.synthInstance.find? (readsKey key) with
    | some (some r) => some r.paramNames
    | _ => none

/-- Records the failures of the closed subgoals an exhausted search leaves without an answer, for the
current context (`memoContext?`): in the run's cache and, unless outcomes are shared by what they
read, in its scope. -/
private def rememberFailedSubgoals (failed : Array Expr) (maxResultSize : Nat) (depthFree : Bool) : MetaM Unit := do
  if failed.isEmpty then return
  let some memo ← memoContext? maxResultSize | return
  let localInsts ← getLocalInstances
  for type in failed do
    let cacheKey : SynthInstanceCacheKey := { localInsts, type, synthPendingDepth := (← read).synthPendingDepth }
    let key := noInstanceKey memo cacheKey
    if (← get).cache.synthInstance.contains key then continue
    modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert key none }
    if sharedOutcomesEnabled then continue
    if let some slot ← sharedSlot? cacheKey maxResultSize then slot.store none depthFree

private def synthInstanceCoreAux? (type : Expr) (maxResultSize? : Option Nat) (nested : Bool) : MetaM (Option Expr) := do
  let opts ← getOptions
  let sharedEnabled := synthInstance.sharedScope.get opts != 0
  let report (reads? : Option (Array Name)) : BaseIO Unit :=
    if nested && sharedEnabled then SynthInstance.reportNestedReads reads? else pure ()
  let maxResultSize := maxResultSize?.getD (synthInstance.maxSize.get opts)
  withTraceNode `Meta.synthInstance
    (fun _ => return m!"{← instantiateMVars type}") do
  withConfig (fun config => { config with isDefEqStuckEx := true, transparency := TransparencyMode.instances,
                                          foApprox := true, ctxApprox := true, constApprox := false, univApprox := false }) do
  withInTypeClassResolution do
    let localInsts ← getLocalInstances
    let type ← instantiateMVars type
    let { type, cacheKeyType, kind } ← preprocess type
    let cacheKey := { localInsts, type := cacheKeyType, synthPendingDepth := (← read).synthPendingDepth }
    match (← get).cache.synthInstance.find? cacheKey with
    | some abstResult? =>
      trace[Meta.synthInstance.cache] "cached: {type}"
      if nested && sharedEnabled then
        report (← cachedReads? cacheKey)
      let result? ← applyCachedAbstractResult? type kind abstResult?
      trace[Meta.synthInstance] "result {result?} (cached)"
      return result?
    | none =>
      let shared? ← if sharedEnabled then sharedSlot? cacheKey maxResultSize else pure none
      if let some slot := shared? then
        if let some abstResult? ← slot.find? then
          trace[Meta.synthInstance.cache] "shared: {type}"
          report none
          modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert cacheKey abstResult? }
          let result? ← applyCachedAbstractResult? type kind abstResult?
          trace[Meta.synthInstance] "result {result?} (shared)"
          return result?
      -- Cross-context root outcome lookup before `withNewMCtxDepth`/`mainCore`, serving both
      -- closed non-`outParam` problems and `outParam` problems (`HAdd R R ?γ`, `HSMul R M ?γ`, ...).
      if sharedEnabled && sharedOutcomesEnabled && !cacheKey.type.hasMVar && SynthInstance.verifyLog?.isNone then
        if kind matches .noMVarsNoOutParams | .mvarsOutputParams then
          if let some (slot, a, classes) ← sharedOutcome? cacheKey.type maxResultSize then
            if a.result?.isNone || backward.synthInstance.canonInstances.get opts then
              let abstResult? := a.result?.map fun r => { r with expr := slot.restore r.expr }
              let spBefore ← SynthInstance.synthPendingCountRef.get
              let enclosingReads ← if nested then SynthInstance.takeNestedReads else pure (some #[])
              let result? ← applyCachedAbstractResult? type kind abstResult?
              let spAfter ← SynthInstance.synthPendingCountRef.get
              let accepted ← if spAfter != spBefore then SynthInstance.takeNestedReads else pure (some #[])
              noteDepthRead a
              let depthFree := a.depthFree && spAfter == spBefore
              cacheResult cacheKey kind abstResult? result? shared? depthFree
              rememberReads cacheKey (some { classes, depthFree })
              if nested then
                report enclosingReads
                report (some classes)
                if spAfter != spBefore then report accepted
              trace[Meta.synthInstance] "result {result?} (shared outcome)"
              return result?
      trace[Meta.synthInstance.cache] "new: {type}"
      if let some slot := shared? then
        trace[Meta.synthInstance.shared] "new: {type} depth {(← read).synthPendingDepth} insts {localInsts.size} support {slot.fvars}"
      else if !type.hasMVar then
        trace[Meta.synthInstance.shared] "new unshared: {type} depth {(← read).synthPendingDepth} insts {localInsts.size}"
      let memo? ← if sharedEnabled then memoContext? maxResultSize else pure none
      if let some memo := memo? then
        if (← get).cache.synthInstance.contains (noInstanceKey memo cacheKey) then
          trace[Meta.synthInstance] "result none (failed as a subgoal)"
          report none
          modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert cacheKey none }
          return none
      let headCls? := type.getAppFn.constName?
      let canMemoStuck := memo?.isSome && (kind matches .mvarsNoOutputParams | .mvarsOutputParams)
      let checkStuck ←
        if !canMemoStuck || (← get).cache.synthInstance.isEmpty then
          pure false
        else match headCls? with
          | some c =>
            let set ← stuckHeadClassesRef.get
            pure (set.size >= 256 || set.contains c)
          | none => pure true
      let stuckKey? ← if checkStuck then stuckProblemKey? type localInsts maxResultSize else pure none
      if let some stuckKey := stuckKey? then
        if let some value := (← get).cache.synthInstance.find? stuckKey then
          trace[Meta.synthInstance] "result none (a problem alike failed{if value.isSome then " stuck" else ""})"
          report none
          if value.isSome then Meta.throwIsDefEqStuck
          modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert cacheKey none }
          return none
      let recordStuck (stuck : Bool) : MetaM Unit := do
        unless canMemoStuck do return
        let key? ← match stuckKey? with
          | some k => pure (some k)
          | none => stuckProblemKey? type localInsts maxResultSize
        if key?.isSome then
          rememberStuckProblem key? stuck
          if let some c := headCls? then
            stuckHeadClassesRef.modify fun s => if s.size < 256 then s.insert c else s
      let synthPendingCount ← if sharedEnabled then SynthInstance.synthPendingCountRef.get else pure 0
      let enclosingReads ← if sharedEnabled && nested then SynthInstance.takeNestedReads else pure (some #[])
      let outcome ← try withNewMCtxDepth (allowLevelAssignments := true) do
        match kind with
        | .noMVarsNoOutParams =>
          SynthInstance.mainCore type maxResultSize sharedEnabled
        | .noMVarsOutParams =>
          /-
          **Note**: The expensive `preprocessOutParam` step is morally **not** needed here because
          the output params should be uniquely determined by the input params. During type class
          resolution, definitional equality only unfolds `[reducible]` and `[instance_reducible]`
          declarations. This is a contract with our users to ensure performance is reasonable.
          However, the same `OrderDual` declaration that creates problems for `assignOutParams`
          also prevents us from using this optimization. As an example, suppose we are trying to
          synthesize
          ```
          FunLike F (OrderDual α) (OrderDual β)
          ```
          where the last two arguments of `FunLike` are output parameters. This term has no
          metavariables, and it seems natural to skip `preprocessOutParam`, which would replace
          the last two arguments with metavariables. However, if we don't replace them,
          TC resolution fails because it cannot unfold `OrderDual` since it is semireducible.

          **Note**: We should remove `preprocessOutParam` from the following line as soon as
          Mathlib refactors `OrderDual`.
          -/
          SynthInstance.mainCore (← preprocessOutParam type) maxResultSize sharedEnabled
        | .mvarsNoOutputParams => SynthInstance.mainCore type maxResultSize sharedEnabled
        | .mvarsOutputParams => SynthInstance.mainCore (← preprocessOutParam type) maxResultSize sharedEnabled
      catch ex =>
        if sharedEnabled && synthPendingCount != (← SynthInstance.synthPendingCountRef.get) then
          discard SynthInstance.takeNestedReads
        report none
        if let .internal id _ := ex then
          if id == isDefEqStuckExceptionId then recordStuck true
        throw ex
      let abstResult? := outcome.result?
      if abstResult?.isNone then recordStuck false
      let result? ← applyAbstractResultCore? type kind abstResult?
      trace[Meta.synthInstance] "result {result?}"
      let spChanged := sharedEnabled && synthPendingCount != (← SynthInstance.synthPendingCountRef.get)
      let depthFree := !spChanged
      cacheResult cacheKey kind abstResult? result? shared? depthFree
      if let some memo := memo? then
        if abstResult?.isNone && !cacheKey.type.hasMVar then
          modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert (noInstanceKey memo cacheKey) none }
      if sharedEnabled then
        rememberFailedSubgoals outcome.failed maxResultSize depthFree
        shareOutcomes outcome.reusable maxResultSize
        if (kind matches .mvarsOutputParams) && !cacheKey.type.hasMVar then
          shareRootOutcome cacheKey.type abstResult? outcome.rootReads? maxResultSize
        rememberReads cacheKey outcome.rootReads?
        -- What accepting the answer read of nested searches counts too.
        let accepted ← if spChanged then SynthInstance.takeNestedReads else pure (some #[])
        if nested then
          report enclosingReads
          report (outcome.rootReads?.map (·.classes))
          if spChanged then report accepted
      return result?

def synthInstanceCore? (type : Expr) (maxResultSize? : Option Nat := none) : MetaM (Option Expr) := do
  synthInstanceCoreAux? type maxResultSize? (nested := (← read).inTypeClassResolution)

def synthInstance? (type : Expr) (maxResultSize? : Option Nat := none) : MetaM (Option Expr) := do profileitM Exception "typeclass inference" (← getOptions) (decl := type.getAppFn.constName?.getD .anonymous) do
  synthInstanceCore? type maxResultSize?

/--
  Return `LOption.some r` if succeeded, `LOption.none` if it failed, and `LOption.undef` if
  instance cannot be synthesized right now because `type` contains metavariables. -/
def trySynthInstance (type : Expr) (maxResultSize? : Option Nat := none) : MetaM (LOption Expr) := do
  catchInternalId isDefEqStuckExceptionId
    (toLOptionM <| synthInstance? type maxResultSize?)
    (fun _ => pure LOption.undef)

def throwFailedToSynthesize (type : Expr) : MetaM Expr :=
  throwError "failed to synthesize{indentExpr type}{useDiagnosticMsg}"

def synthInstance (type : Expr) (maxResultSize? : Option Nat := none) : MetaM Expr :=
  catchInternalId isDefEqStuckExceptionId
    (do
      let result? ← synthInstance? type maxResultSize?
      match result? with
      | some result => pure result
      | none        => throwFailedToSynthesize type)
    (fun _ => throwFailedToSynthesize type)

set_option compiler.ignoreBorrowAnnotation true in
@[export lean_synth_pending]
private def synthPendingImp (mvarId : MVarId) : MetaM Bool := withIncRecDepth <| mvarId.withContext do
  SynthInstance.synthPendingCountRef.modify (· + 1)
  let mvarDecl ← mvarId.getDecl
  match mvarDecl.kind with
  | .syntheticOpaque => return false
  | _ =>
    /- Check whether the type of the given metavariable is a class or not. If yes, then try to synthesize
       it using type class resolution. We only do it for `synthetic` and `natural` metavariables. -/
    match (← isClass? mvarDecl.type) with
    | none   =>
      return false
    | some _ =>
      let max := maxSynthPendingDepth.get (← getOptions)
      if (← read).synthPendingDepth > max then
        trace[Meta.synthPending] "too many nested synthPending invocations"
        recordSynthPendingFailure mvarDecl.type
        return false
      else
        withIncSynthPending do
          trace[Meta.synthPending] "synthPending {mkMVar mvarId}"
          let val? ← catchInternalId isDefEqStuckExceptionId (synthInstance? mvarDecl.type (maxResultSize? := none)) (fun _ => pure none)
          match val? with
          | none     =>
            return false
          | some val =>
            if (← mvarId.isAssigned) then
              return false
            else
              mvarId.assign val
              return true

register_builtin_option trace.Meta.synthInstance : Bool := {
  defValue := false
  descr := "track the backtracking attempt to synthesize type class instances"
}

builtin_initialize
  registerTraceClass `Meta.synthPending
  registerTraceClass `Meta.synthInstance.apply (inherited := true)
  registerTraceClass `Meta.synthInstance.instances (inherited := true)
  registerTraceClass `Meta.synthInstance.tryResolve (inherited := true)
  registerTraceClass `Meta.synthInstance.answer (inherited := true)
  registerTraceClass `Meta.synthInstance.resume (inherited := true)
  registerTraceClass `Meta.synthInstance.unusedArgs
  registerTraceClass `Meta.synthInstance.newAnswer
  registerTraceClass `Meta.synthInstance.cache
  registerTraceClass `Meta.synthInstance.shared

end Lean.Meta
