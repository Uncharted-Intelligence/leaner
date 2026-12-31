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
-- `DiscrTree.getKeyArgs`, which `findInstances` computes a problem's keys with.
import all Lean.Meta.DiscrTree.Main
import Init.While
import Lean.Util.CollectFVars
import Lean.Util.CollectLevelParams
import Lean.Meta.CollectMVars
import Lean.Meta.FunInfo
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
  depthKeys    : Std.HashSet Expr              := {}
  /-- For each key, the heartbeats of the steps of its search (`noteReads`) and of making its generator
  (`newSubgoalCore`), from which a run that uses its outcome is charged (`sharedCost`). -/
  keyHeartbeats : Std.HashMap Expr Nat         := {}
  /-- The heartbeats counted so far for keys other than that of the step under way, and charged for
  outcomes of earlier searches, which the step does not count as its own. -/
  attributed   : Nat                           := 0
  /-- The costs of the outcomes of earlier searches the search used: under the key they answered, and
  under the key whose step ran into a subgoal they failed. What a run that uses this search's outcomes
  is charged takes them in (`sharedCost`). -/
  external     : Std.HashMap Expr (Array SharedCost) := {}
  /-- The keys answered by an outcome of an earlier search, whose cost is that outcome's. -/
  answered     : Std.HashSet Expr              := {}
  /-- The heartbeats the run was charged for the outcomes of earlier searches during this one. -/
  charged      : Nat                           := 0
  /-- The problems without metavariables (`SharedCost` identities) this search searched itself or was charged
  for. Lean's table derives each problem once per search, so an outcome of an earlier search that depended on one
  of them is not charged for it again in this search (`chargeFor`); a new search starts with none, as Lean's starts
  with an empty table. -/
  chargedIds   : Std.HashSet Nat               := {}
  /-- For each subgoal whose key has no metavariables, how its type was made when it was posed (`subgoalShape`):
  its outcome serves only subgoals made alike (`shareOutcomes`, `rememberFailedSubgoals`). -/
  keyShapes    : Std.HashMap Expr UInt64       := {}
  /-- The heartbeat count when the search started, for a search that is made again without sharing (B385). -/
  start        : Nat                           := 0

private abbrev SynthShareM := ReaderT (Option (IO.Ref SharingState)) SynthM

@[inline] private def getMVarType (mvar : Expr) : MetaM Expr :=
  match mvar with
  | .mvar mvarId => return (← mvarId.getDecl).type
  | _ => inferType mvar

/-- A shared search's new sharing state, in its `some`. Not inlined, so that the `some` is made inside the call, within
the uncharged window around it: inlined, the compilers of v4.33 and v4.34 made it after the window had set the count
back, which charged every search with a shared scope one heartbeat more than a search without (B309). -/
@[noinline] private def newSharingState : BaseIO (Option (IO.Ref SharingState)) := do
  let start ← IO.getNumHeartbeats
  some <$> IO.mkRef { start }

/-!
An answer's size counts the answers its search consumed for it (`mkAnswer`, `resume`), and `addAnswer` drops one
whose consumer reached `synthInstance.maxSize`. The size of the same answer depends on the search's history: for a
subgoal whose unused arguments `consume` removes, it consumes the answers of the reduced subgoal twice when the
reduced subgoal is new to the search, and once when it is not. An answer of an earlier search (`knownOutcome?`)
carries the size that search gave it, and the search that uses it poses none of the subgoals it stands for. So in
Lean's search an answer can reach the limit that in Leaner's does not, or the reverse: the pool accepted proofs that
Lean rejects at the limit, at its default too (B385).

So in a search that uses and keeps such outcomes, every size also carries a bound on the size Lean's search can give
it, whatever its history: the answers consumed count with their bounds, twice for a subgoal whose unused arguments
were removed, and without a bound (`sizeBoundCap`) where the reduced subgoal may have other answers. A candidate whose
bound reaches the limit is noted (`sizeRiskRef`): its search keeps nothing for later searches but its answer, which
holds for the problem as Lean searches it, and if it used outcomes of earlier searches, it is made again without them
(`mainWithFailures`). The bound is coded in `size` above the size itself, which keeps `ConsumerNode` and `Answer`
as Lean has them and allocates nothing, so a search's heartbeats do not change. A search shares only where the bounds
hold: under a limit up to `boundedSizeLimit`, and with canonical instances, by which a reduced subgoal without
metavariables has a single answer.
-/

/-! The code below adds no allocation to a search, whose heartbeats count them: its numbers past `2 ^ 32` are constants
made once (`@[noinline]`), which inlined the compiled code would make from their digits at every use, and the
functions on sizes are not inlined, so that a step's code keeps the shape that lets it reuse the objects it is done
with as Lean's does (inlined, `mkAnswer` made the cell of its result anew). -/

/-- The size of a consumer with a bound has this added: `generateCore` starts every consumer of a search that bounds
sizes with it. An answer's size holds its bound without it. -/
@[noinline] private def sizeMarked : Nat := 2305843009213693952 -- 2 ^ 61

/-- On a consumer posed for a subgoal without its unused arguments (`consumeCore`): the answer consumed for it counts
its size but not its bound, which the consumption of the subgoal itself then counts twice. -/
@[noinline] private def sizeReducedFirst : Nat := 4611686018427387904 -- 2 ^ 62

/-- A bound counts in units of this, above the size itself. -/
@[noinline] private def sizeUnit : Nat := 4294967296 -- 2 ^ 32

/-- No bound exceeds this, so that a bound past a limit up to `boundedSizeLimit` stays past it. -/
private def sizeBoundCap : Nat := 16777216 -- 2 ^ 24

/-- The largest size limit under which a search shares outcomes of subgoals (`mainWithFailures`), so that its bounds
stay below `sizeBoundCap`. -/
private def boundedSizeLimit : Nat := 1048576 -- 2 ^ 20

/-- The size of a consumer, as Lean's search has it where the consumer's history is this search's. -/
@[noinline] private def consumerSize (size : Nat) : Nat :=
  if size < sizeMarked then size else size % sizeUnit

/-- A consumer's or an answer's size as Lean's search has it, for the traces that show it: without the mark and the
bound above it, which an answer's size holds too. The traces showed the coded number, so a `#guard_msgs` that expected
Lean's text failed, and one that expected the coded number passed (B888). -/
@[noinline] private def tracedSize (size : Nat) : Nat := size % sizeUnit

/-- The bound of a consumer's size. -/
@[noinline] private def consumerBound (size : Nat) : Nat :=
  size / sizeUnit % (sizeMarked / sizeUnit)

/-- Whether a consumer of size `size` has a bound that reached the limit `limit`. -/
@[noinline] private def sizeAtRisk (size limit : Nat) : Bool :=
  size ≥ sizeMarked && consumerBound size ≥ limit

/-- The size of a search's first consumer: with a bound where the search `bounds` sizes. -/
@[noinline] private def initialSize (bounds : Bool) : Nat :=
  if bounds then sizeMarked else 0

/-- The size of the answer a consumer of size `size` makes. -/
@[noinline] private def answerSize (size : Nat) : Nat :=
  if size < sizeMarked then size + 1
  else min (consumerBound size + 1) sizeBoundCap * sizeUnit + (size % sizeUnit + 1)

/-- The size of a consumer of size `size` once it consumed an answer of size `answer`. -/
@[noinline] private def consumedSize (size answer : Nat) : Nat :=
  if size < sizeMarked then size + answer
  else
    let bound := if size ≥ sizeReducedFirst then consumerBound size
      else min (consumerBound size + answer / sizeUnit) sizeBoundCap
    sizeMarked + bound * sizeUnit + (size % sizeUnit + answer % sizeUnit)

/-- The size of a consumer of size `size` posed for a subgoal without its unused arguments, which has no metavariables
if `closed`: see `sizeReducedFirst`. -/
@[noinline] private def reducedConsumerSize (size : Nat) (closed : Bool) : Nat :=
  if size ≥ sizeMarked && closed then size + sizeReducedFirst else size

/-- Whether the answers `answers` of a subgoal without its unused arguments, which has no metavariables if `closed`, are
the single answer Lean's search finds for it, for a consumer of size `size` (`reducedAnswerSize`). -/
@[noinline] private def singleReducedAnswer (size : Nat) (closed : Bool) (answers : Array Answer) : Bool :=
  size ≥ sizeMarked && closed && answers.all (·.result.numMVars == 0)

/-- The size of an answer of size `answer` of a subgoal without its unused arguments, for a consumer of size `size` of
the subgoal with them: Lean's search may consume the answer twice for that consumer, and another answer first, unless
the reduced subgoal has `single` answer. -/
@[noinline] private def reducedAnswerSize (size answer : Nat) (single : Bool) : Nat :=
  if size < sizeMarked then answer
  else (if single then min (2 * (answer / sizeUnit)) sizeBoundCap else sizeBoundCap) * sizeUnit + answer % sizeUnit

/-- Counts the candidates whose bound reached their search's size limit (`addAnswer`), in the searches of every thread:
a search that sees it change, by its own candidates or those of the searches nested in it, or another thread's, does
as the module doc above says. -/
private builtin_initialize sizeRiskRef : IO.Ref Nat ← IO.mkRef 0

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

/-- What `getInstances` makes of the entries `result` found for a problem: sorted by priority, without those in
`erasedInstances`. -/
@[inline] private def mkInstances (env : Environment) (erasedInstances : PHashSet Name) (instantiateUniverses : Bool)
    (result : Array InstanceEntry) : MetaM (Array Instance) :=
  let sorted := sortInstances result
  let erasedEmpty := erasedInstances.isEmpty
  let exporting := env.isExporting
  if erasedEmpty && !exporting && !instantiateUniverses then
    return sorted.map fun e => { val := e.val, synthOrder := e.synthOrder : Instance }
  else
    sorted.filterMapM fun e => match e.val with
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

private opaque InstanceWalkPointed : NonemptyType.{0}

/-- A lookup of the instances that may unify with a problem, which follows what earlier ones found out about the walk of
`DiscrTree.getUnify` over the class's part of the tree (`library/instance_walk.h`). -/
private def InstanceWalk : Type := InstanceWalkPointed.type

private instance : Nonempty InstanceWalk := InstanceWalkPointed.property

namespace InstanceWalk

/-- A lookup below `root`, the class's node, for the arguments `args` as `DiscrTree.getKeyArgs` gives them; `none` where
the walk itself is to be made, as for the first problems in a tree. -/
@[extern "lean_turbo_instance_walk_start"]
private opaque start? (root : @& DiscrTree.Trie InstanceEntry) (args : @& Array Expr) : BaseIO (Option InstanceWalk)

/-- The argument whose key the walk computes next for the first time; `none` at its end. -/
@[extern "lean_turbo_instance_walk_next"]
private opaque next? (walk : @& InstanceWalk) : BaseIO (Option Expr)

/-- Gives that argument's key, the arguments below it, and the heartbeats that computing them took. -/
@[extern "lean_turbo_instance_walk_read"]
private opaque read (walk : @& InstanceWalk) (key : @& DiscrTree.Key) (below : @& Array Expr) (heartbeats : UInt64) :
    BaseIO Unit

/-- At the end: the next argument whose key the walk computes again at a cost that counts. -/
@[extern "lean_turbo_instance_walk_costly"]
private opaque costly? (walk : @& InstanceWalk) : BaseIO (Option Expr)

/-- Computing that argument's key once more took the heartbeats counted since `start`, which the thread's are set to:
the walk's repeats are charged that much each. -/
@[extern "lean_turbo_instance_walk_price"]
private opaque price (walk : @& InstanceWalk) (start : UInt64) : BaseIO Unit

/-- Charges what the walk takes before it computes the next key, which failed, computed from `start` heartbeats on. -/
@[extern "lean_turbo_instance_walk_stuck"]
private opaque stuck (walk : @& InstanceWalk) (start : UInt64) : BaseIO Unit

/-- At the end: the instances that an earlier lookup with the same keys made (`keep`), charged what the walk and making
them cost. -/
@[extern "lean_turbo_instance_walk_known"]
private opaque known? (walk : @& InstanceWalk) (erased : @& PHashSet Name) : BaseIO (Option (Array Instance))

/-- At the end: the entries found, in the order of `getUnify`, charged what the walk costs. -/
@[extern "lean_turbo_instance_walk_found"]
private opaque found (walk : @& InstanceWalk) : BaseIO (Array InstanceEntry)

/-- Keeps the instances made of the entries found, which took `heartbeats`. -/
@[extern "lean_turbo_instance_walk_keep"]
private opaque keep (walk : @& InstanceWalk) (erased : @& PHashSet Name) (instances : @& Array Instance)
    (heartbeats : UInt64) : BaseIO Unit

/-- Computes the `DiscrTree` unification key and reversed child arguments of `e`, matching `DiscrTree.getUnify`. -/
@[inline] private def getUnifyKeyArgs (e : Expr) (root : Bool) : MetaM (DiscrTree.Key × Array Expr) := do
  let (k, e') ← DiscrTree.getKeyExpr e (isMatch := false) (root := root)
  return (k, DiscrTree.pushKeyArgs k e' #[])

/-- Computes the keys again whose repeats cost much at what the first time took, when Lean's caches may have been
filled: the walk does it as well. -/
private partial def priceRepeats (walk : InstanceWalk) : MetaM Unit := do
  let some arg ← walk.costly? | return
  let start ← IO.getNumHeartbeats
  discard <| getUnifyKeyArgs arg (root := false)
  walk.price start.toUInt64
  walk.priceRepeats

/-- Reads the keys that the walk needs: whether it came to its end without an effect on the metavariable context, which
the walk would compute the later keys in. -/
private partial def follow (walk : InstanceWalk) (mctx : MetavarContext) (postponed : PersistentArray PostponedEntry) :
    MetaM Bool := do
  let some arg ← walk.next? | do walk.priceRepeats; return true
  let before ← IO.getNumHeartbeats
  let (key, below) ← try getUnifyKeyArgs arg (root := false) catch ex => do
    walk.stuck before.toUInt64
    throw ex
  let heartbeats := (← IO.getNumHeartbeats) - before
  let s ← get
  unless stateAddr s.mctx == stateAddr mctx && stateAddr s.postponed == stateAddr postponed do return false
  walk.read key below heartbeats.toUInt64
  walk.follow mctx postponed

end InstanceWalk

/-- Whether checked runs look instances up without the walk (`findInstances`); `LEANER_DISABLE_INSTANCE_WALKS=1` turns
it off, for measurement. -/
private builtin_initialize instanceWalksEnabled : Bool ←
  return hasTurboRuntime && (← IO.getEnv "LEANER_DISABLE_INSTANCE_WALKS") != some "1"

/-- `mkInstances env erased false (← index.getUnify type)`. The walk of `getUnify` computes the key of an argument again
at every node of the tree that it reaches it at, and enters every branch below a metavariable. What it does next depends
only on the tree and on the keys it has computed, so that a lookup that meets the keys of an earlier one finds what that
one found. Each key is computed once, when `getUnify` first does, and the run is charged for the others what the first
took, or a second time (`priceRepeats`), and for the walk what `getUnify` allocates. -/
@[inline] private def findInstances (index : DiscrTree InstanceEntry) (type : Expr) (env : Environment) (erased : PHashSet Name) :
    MetaM (Array Instance) := do
  let start ← IO.getNumHeartbeats
  let asked ← instancesAsked
  let { mctx, postponed, .. } ← get
  let walk? ← withReducible do
    let (key, args) ← InstanceWalk.getUnifyKeyArgs type (root := true)
    if key == .star || (index.root.find? .star).isSome then return none
    let some root := index.root.find? key | return none
    let some walk ← InstanceWalk.start? root args | return none
    return if ← walk.follow mctx postponed then some walk else none
  let some walk := walk? | do
    modify fun s => { s with mctx, postponed }
    -- The walk computes the keys read so far again. It finds an instance that one of them asked for in Lean's cache, so
    -- that the search for it is counted here.
    if asked == (← instancesAsked) then IO.setNumHeartbeats start
    return ← mkInstances env erased false (← index.getUnify type)
  if let some instances ← walk.known? erased then return instances
  let entries ← walk.found
  let before ← IO.getNumHeartbeats
  let instances ← mkInstances env erased false entries
  walk.keep erased instances ((← IO.getNumHeartbeats) - before).toUInt64
  return instances

/-- The class of `type` and the global and local instances that may unify with it. -/
private def getInstancesWithClass (type : Expr) (instantiateUniverses : Bool) : MetaM (Name × Array Instance) := do
  -- We must retrieve `localInstances` before we use `forallTelescopeReducing` because it will update the set of local instances
  let localInstances ← getLocalInstances
  let runForClass (className : Name) (type : Expr) : MetaM (Name × Array Instance) := do
    let globalInstances ← getGlobalInstancesIndex
    let erasedInstances ← getErasedInstances
    let env ← getEnv
    let ctx ← readThe Core.Context
    -- Only checked runs: plain `lean`, and the elaboration that decides near a limit, make the walk. So do runs that
    -- print the candidates or count unfoldings, and those whose visible constants decide which instances they see.
    let mut result ←
      if instanceWalksEnabled && !instantiateUniverses && ctx.options.natNeZero Options.sharedScopeName &&
          !env.isExporting && !ctx.options.hasTrace && !(← isDiagnosticsEnabled) then
        findInstances globalInstances type env erasedInstances
      else
        mkInstances env erasedInstances instantiateUniverses (← globalInstances.getUnify type)
    for linst in localInstances do
      if linst.className == className then
        let outer ← enterKept
        let linstType ← inferType linst.fvar
        leaveKept outer
        let synthOrder ←
          if !linstType.isForall && linstType.getAppFn.isConstOf className then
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
  -- Lean gives every candidate fresh universe metavariables here, which the instances' trace prints and which
  -- numbers the metavariables after them; Leaner gives them only to the candidate it tries (`generateCore`), except
  -- while a trace is on (B263).
  let (className, instances) ← getInstancesWithClass mvarType (← getOptions).hasTrace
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

/-- What earlier searches found out about a subgoal (see `knownOutcome?`). -/
inductive KnownOutcome where
  | unknown
  /-- It has no instance. `classes?` lists the classes the search for it read the local instances
  of; `none` when it may have read them all. The run is to be charged `charged` heartbeats for it, of
  its `cost` (`newSubgoalCore` charges them). -/
  | failed (classes? : Option (Array Name)) (cost : SharedCost) (charged : Nat)
  /-- An answer of an earlier search. None is given since B402: which answer a search finds first for a subgoal depends
  on the search that poses it (`shareOutcomes`). Kept so that the IR of the type's functions, which separately compiled
  code may call, stays as it was. -/
  | answer (answer : Answer) (classes : Array Name) (cost : SharedCost) (charged : Nat)
  deriving Inhabited

/-- What earlier searches found for a subgoal (see `knownOutcome?`), for the search with sharing state
the first argument. The argument after the key tells how the subgoal's type is made of metavariables
(`subgoalShape`). Set by the caching layer, defined after the search. -/
private builtin_initialize knownOutcomeRef :
    IO.Ref (IO.Ref SharingState → Expr → UInt64 → Nat → MetaM KnownOutcome) ←
  IO.mkRef fun _ _ _ _ => pure .unknown

private builtin_initialize emptyInstanceGoalsEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_EMPTY_INSTANCE_GOALS") != some "1"

/-- `ss`, noting on `key` that its search read the local instances of `classes?` (see `SharingState.keyClasses`). -/
private def SharingState.noteRead (ss : SharingState) (key : Expr) (classes? : Option (Array Name)) : SharingState :=
  match classes? with
  | some classes =>
    let prev := ss.keyClasses.getD key #[]
    let merged := classes.foldl (init := prev) fun acc c => if acc.contains c then acc else acc.push c
    { ss with keyClasses := ss.keyClasses.insert key merged }
  | none => { ss with unsharedKeys := ss.unsharedKeys.insert key }

/-- Notes on `key` that its search read the local instances of `classes?` (see `SharingState.keyClasses`). -/
private def noteRead (key : Expr) (classes? : Option (Array Name)) : SynthShareM Unit := do
  let some ref ← read | return
  withoutHeartbeatsIO <| ref.modify (·.noteRead key classes?)

/-- Notes on `key` that its search read the local instances of `className`. Only a shared search makes the note,
uncharged: a search without a shared scope does not allocate it either. -/
private def noteReadClass (key : Expr) (className : Name) : SynthShareM Unit := do
  let some ref ← read | return
  withoutHeartbeatsIO <| ref.modify fun ss =>
    let prev := ss.keyClasses.getD key #[]
    if prev.contains className then ss
    else { ss with keyClasses := ss.keyClasses.insert key (prev.push className) }

/-- What `subgoalShape` keeps while it walks a type: the nodes it may still read, and the metavariables and
universe metavariables it met, numbered in the order met. -/
private structure ShapeState where
  fuel   : Nat
  mvars  : Std.HashMap MVarId Nat := {}
  levels : Std.HashMap LMVarId Nat := {}

private abbrev ShapeM := ReaderT MetavarContext (StateM ShapeState)

/-- Spends one node of `ShapeState.fuel`; `false` once none is left. -/
private def ShapeM.tick : ShapeM Bool :=
  modifyGet fun s => if s.fuel == 0 then (false, s) else (true, { s with fuel := s.fuel - 1 })

private partial def levelShape (l : Level) : ShapeM UInt64 := do
  if !l.hasMVar then return 3
  unless ← ShapeM.tick do return 5
  match l with
  | .succ l => return mixHash 7 (← levelShape l)
  | .max a b => return mixHash 11 (mixHash (← levelShape a) (← levelShape b))
  | .imax a b => return mixHash 13 (mixHash (← levelShape a) (← levelShape b))
  | .mvar id =>
    if let some i := (← get).levels[id]? then return mixHash 17 (hash i)
    modify fun s => { s with levels := s.levels.insert id s.levels.size }
    match (← read).lAssignment.find? id with
    | some v => return mixHash 19 (← levelShape v)
    | none => return 23
  | _ => return 3

private partial def exprShape (e : Expr) : ShapeM UInt64 := do
  if !e.hasMVar then return 29
  unless ← ShapeM.tick do return 31
  match e with
  | .mvar id =>
    if let some i := (← get).mvars[id]? then return mixHash 37 (hash i)
    modify fun s => { s with mvars := s.mvars.insert id s.mvars.size }
    let mctx ← read
    if let some v := mctx.eAssignment.find? id then return mixHash 41 (← exprShape v)
    if let some d := mctx.dAssignment.find? id then
      return mixHash 43 (mixHash (hash d.fvars.size) (← exprShape (.mvar d.mvarIdPending)))
    match mctx.findDecl? id with
    | some decl =>
      let kind : UInt64 := match decl.kind with
        | .natural => 0
        | .synthetic => 1
        | .syntheticOpaque => 2
      return mixHash 47 (mixHash kind (mixHash (hash (decl.depth == mctx.depth)) (← exprShape decl.type)))
    | none => return 53
  | .app f a => return mixHash 59 (mixHash (← exprShape f) (← exprShape a))
  | .const _ us => return mixHash 61 (← us.foldlM (fun h u => return mixHash h (← levelShape u)) 3)
  | .sort u => return mixHash 67 (← levelShape u)
  | .forallE _ d b _ => return mixHash 71 (mixHash (← exprShape d) (← exprShape b))
  | .lam _ d b _ => return mixHash 73 (mixHash (← exprShape d) (← exprShape b))
  | .letE _ t v b _ => return mixHash 79 (mixHash (← exprShape t) (mixHash (← exprShape v) (← exprShape b)))
  | .mdata _ b => return mixHash 83 (← exprShape b)
  | .proj _ _ b => return mixHash 89 (← exprShape b)
  | _ => return 29

/--
How the type of the subgoal `mvar` is made of metavariables in `mctx`: where they occur, which occurrences are of the
same one and, through their assignments, delayed ones included, how the terms they stand for are made in turn; an
unassigned one counts with its kind, whether it is of the current depth, and its type. A search for the subgoal reads
the type as it is made: `tryResolve` unifies it with each candidate's, so `Add ?α` with `?α := Nat` takes 97
heartbeats to unify with `Add Nat` where `Add Nat` takes 37, and the subgoals it poses are made after it. So what the
search for a subgoal costs depends on its shape as well as on its key, and an outcome of an earlier search is charged
what it cost only where it serves subgoals of the same shape (B259 F9). Like `outcomePrint`, the shape depends neither
on free variables nor on universe parameters, which keys abstract, nor on which metavariables they are. Past its first
512 nodes with metavariables, the walk reads no further: shapes that agree on those agree.
-/
private def subgoalShape (mctx : MetavarContext) (mvar : Expr) : UInt64 :=
  match mvar with
  | .mvar id => match mctx.findDecl? id with
    | some decl => Id.run <| ((exprShape decl.type).run mctx).run' { fuel := 512 }
    | none => 0
  | _ => 0

/-- Notes that the run was charged `charged` heartbeats for an outcome of an earlier search, of cost
`cost`, used at `key` (see `SharingState.external`); `answered` when it answered `key`. -/
private def noteCharge (key : Expr) (cost : SharedCost) (charged : Nat) (answered : Bool) : SynthShareM Unit := do
  let some ref ← read | return
  withoutHeartbeatsIO <| ref.modify fun ss => { ss with
    external := ss.external.insert key ((ss.external.getD key #[]).push cost)
    answered := if answered then ss.answered.insert key else ss.answered
    attributed := ss.attributed + charged
    charged := ss.charged + charged }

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
      let outer ← enterKept
      let linstType ← inferType linst.fvar
      leaveKept outer
      unless !linstType.hasMVar && !linstType.isForall && linstType.getAppFn.isConstOf className do
        return none
      if Expr.equal mvarType linstType then
        resetDefEqCaches
        return some (linst.fvar, linstType)
      let lctx ← getLCtx
      unless hasNoReachableMVar lctx linstType && hasNoReachableMVar lctx mvarType do
        return none
      if ← checkpointDefEq (isDefEq mvarType linstType) then
        return some (linst.fvar, linstType)
  return none

private builtin_initialize verifyOutcomesEnabled : Bool ←
  return (← IO.getEnv "LEANER_VERIFY_SHARED_OUTCOMES").isSome

/-- Records a direct answer for `key` and wakes `waiter` without creating a generator node. -/
private def answerSubgoal (key : Expr) (waiter : Waiter) (answer : Answer) : SynthM Unit := do
  modify fun s => { s with tableEntries := s.tableEntries.insert key { waiters := #[waiter], answers := #[answer] } }
  if answer.result.numMVars == 0 then
    match waiter with
    | .root => modify fun s => { s with result? := answer.result }
    | .consumerNode cNode => modify fun s => { s with resumeStack := s.resumeStack.push (cNode, answer) }
  else
    match waiter with
    | .root => pure ()
    | .consumerNode cNode => modify fun s => { s with resumeStack := s.resumeStack.push (cNode, answer) }

private def newSubgoalWithType (mctx : MetavarContext) (key mvar mvarType : Expr) (waiter : Waiter) : SynthShareM Unit := do
  let share? ← read
  withMCtx mctx do
    let owner := match waiter with
      | .consumerNode cNode => cNode.key
      | .root => key
    -- Direct reverse-order local-instance fast path before `knownOutcomeRef` and `globalInstances.getUnify`.
    -- Skips DiscrTree lookup, sorting, and generator creation for atomic closed local-instance leaves.
    if !verifyOutcomesEnabled && !mvarType.hasMVar && !mvarType.isForall && (← readThe Context).maxResultSize > 0 then
      if !(← getLocalInstances).isEmpty then
        let opts ← getOptions
        if !opts.hasTrace && !(← isDiagnosticsEnabled) && backward.synthInstance.canonInstances.get opts then
          if let .const className _ := mvarType.getAppFn then
            if isClass (← getEnv) className then
              let start ← IO.getNumHeartbeats
              let pending ← synthPendingCountRef.get
              if let some (linstFVar, linstType) ← tryDirectLocalInstance? mvarType className then
                if let some ref := share? then
                  let spent := (← IO.getNumHeartbeats) - start
                  let posedPending := pending != (← synthPendingCountRef.get)
                  withoutHeartbeatsIO <| ref.modify fun ss => { ss with
                    unsharedKeys := if posedPending then ss.unsharedKeys.insert key else ss.unsharedKeys
                    keyHeartbeats := ss.keyHeartbeats.insert key (ss.keyHeartbeats.getD key 0 + spent)
                    attributed := ss.attributed + spent
                    chargedIds := if key.hasMVar then ss.chargedIds else ss.chargedIds.insert key.hash.toNat
                    closedKeys := ss.closedKeys.insert key }
                noteReadClass key className
                let answer : Answer := {
                  result := { paramNames := #[], mvars := #[], expr := linstFVar }
                  resultType := linstType
                  size := answerSize (initialSize share?.isSome)
                }
                answerSubgoal key waiter answer
                return
    withTraceNode' `Meta.synthInstance do
    -- A subgoal without metavariables whose search failed earlier in the same context, as a subgoal of a failed search,
    -- fails again (see `knownOutcome?`). One that got an answer earlier is searched again, as Lean searches it: which
    -- answer comes first depends on the search that poses it (`shareOutcomes`). The problem itself (`.root`) is
    -- searched: Lean's cache missed it, so Lean searches it here, and what earlier searches found for it as a subgoal
    -- cost what the search for a subgoal costs, which unifies the subgoal's type as the search that posed it built it
    -- (B259 C9).
    if let some ref := (if key.hasMVar || waiter.isRoot then none else share?) then
      -- Looking for an outcome is not charged: the count is set back to where it was before the look, so that the
      -- step costs what it costs in a search without a shared scope. Using one is charged as its search was
      -- (`chargeFor`), from that count.
      let start ← IO.getNumHeartbeats
      let posed ← getMCtx
      -- Only outcomes of subgoals made as this one is serve it, and should it be searched, its outcome is kept as
      -- this shape's (`shareOutcomes`, `rememberFailedSubgoals`).
      let shape := subgoalShape posed mvar
      ref.modify fun ss => { ss with keyShapes := ss.keyShapes.insert key shape }
      let outcome ← (← knownOutcomeRef.get) ref key shape (← readThe Context).maxResultSize
      IO.setNumHeartbeats start
      match outcome with
      | .failed classes? cost charged =>
        Lean.Turbo.charge charged
        noteCharge owner cost charged false
        noteRead owner classes?
        return ((), m!"no instances for {key} (known)")
      | .unknown | .answer .. => pure ()
    let start ← IO.getNumHeartbeats
    let pending ← synthPendingCountRef.get
    let (className, node?) ← mkGeneratorNodeWithType? key mvar mvarType
    if let some ref := share? then
      let spent := (← IO.getNumHeartbeats) - start
      -- Looking up the candidates reduces the subgoal's type, which can ask for an instance (`noteCacheAsked`). What that
      -- read is noted of the step that poses the subgoal (`noteReads`), not of the subgoal, so it is not shared (B811).
      if pending != (← synthPendingCountRef.get) then
        withoutHeartbeatsIO <| ref.modify fun ss => { ss with unsharedKeys := ss.unsharedKeys.insert key }
      -- A subgoal without candidates is no entry `owner` depends on, so finding none is `owner`'s step.
      let charged := if node?.isSome then key else owner
      -- The search derives a problem without metavariables itself, once: an outcome of an earlier search that
      -- depended on it is not charged for it again (`chargeFor`).
      withoutHeartbeatsIO <| ref.modify fun ss => { ss with
        keyHeartbeats := ss.keyHeartbeats.insert charged (ss.keyHeartbeats.getD charged 0 + spent)
        attributed := ss.attributed + spent
        chargedIds := if key.hasMVar then ss.chargedIds else ss.chargedIds.insert key.hash.toNat }
    noteReadClass key className
    match node? with
    | none      =>
      -- No waiter is recorded for this entry, which keeps `owner` from depending on it.
      noteReadClass owner className
      -- With no generator, this entry can never produce an answer or wake a waiter. Lean keeps no entry and
      -- tries the subgoal again when it comes back, which a trace shows, so the entry is kept only while no
      -- trace is on (B265).
      if emptyInstanceGoalsEnabled && !(← getOptions).hasTrace then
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
          withoutHeartbeatsIO <| ref.modify fun ss => { ss with closedKeys := ss.closedKeys.insert key }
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
  header?      : Option EnvironmentHeader := none
  isExporting  : Bool := false
  importedSize : Nat := 0
  imported     : PersistentHashMap Name PreparedInstance := {}
  localEnv?    : Option Environment := none
  localSize    : Nat := 0
  localMap     : PersistentHashMap Name PreparedInstance := {}

private instance : Inhabited PreparedInstCache := ⟨{}⟩

private builtin_initialize preparedInstCacheRef : IO.Ref PreparedInstCache ← IO.mkRef {}

private def getPreparedInstance? (env : Environment) (declName : Name) :
    BaseIO (Option PreparedInstance) := withoutHeartbeatsIO do
  let cache ← preparedInstCacheRef.get
  let envHeader := env.header
  let envExp := env.isExporting
  let sameHeader := match cache.header? with
    | some h => sameSynthObj h envHeader && cache.isExporting == envExp
    | none => false
  if sameHeader then
    if let some pi := cache.imported.find? declName then
      return some pi
  if let some lenv := cache.localEnv? then
    if sameSynthObj lenv env then
      if let some pi := cache.localMap.find? declName then
        return some pi
  let some cval := env.findConstVal? declName | return none
  let pi := prepareInstance cval
  if env.isImportedConst declName then
    preparedInstCacheRef.modify fun c =>
      let same := match c.header? with
        | some h => sameSynthObj h envHeader && c.isExporting == envExp
        | none => false
      if same && c.importedSize < 16384 then
        { c with importedSize := c.importedSize + 1, imported := c.imported.insert declName pi }
      else
        { c with
          header? := some envHeader
          isExporting := envExp
          importedSize := 1
          imported := ({} : PersistentHashMap _ _).insert declName pi }
  else
    preparedInstCacheRef.modify fun c =>
      let same := match c.localEnv? with
        | some lenv => sameSynthObj lenv env
        | none => false
      if same && c.localSize < 2048 then
        { c with localSize := c.localSize + 1, localMap := c.localMap.insert declName pi }
      else
        { c with
          localEnv? := some env
          localSize := 1
          localMap := ({} : PersistentHashMap _ _).insert declName pi }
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
  let outer ← enterKept
  let mut instType ← inferType instVal
  leaveKept outer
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
  subgoals.forM fun subgoal => subgoal.mvarId!.markInstanceSubgoal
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

/-!
### Steps that only bind variables

Most instances a search tries say that a class follows from another for any type: `MulZeroClass.toZero`, of type
`∀ {M₀ : Type u} [MulZeroClass M₀], Zero M₀`. To try one on a goal without metavariables, `Zero R`, `tryResolve` makes
a metavariable for every universe level and parameter, has the unifier assign the goal's arguments to them, which only
checks that the types agree, and leaves the assigned metavariables for the rest of the search to instantiate.
`tryDirect?` substitutes the goal's arguments instead, and makes metavariables for the subgoals alone (S269).

It applies to an instance `c.{vs} : ∀ xs, C.{ws} ys` (`mkDirectInstance?`) where
* `C` is an inductive type, so that neither the goal nor the instance's conclusion unfolds to anything else;
* `ys` are distinct variables among `xs`, and every parameter is either one of them or searched for (`synthOrder`), so
  that the unifier has `y := a` to solve for each argument `a` of the goal, and nothing else;
* the type of each `y` names only parameters that the unifier has solved for before it, as the unifier checks the type
  of `a` against it: those whose arguments come earlier in `ys`, as it takes the arguments in their order, but the
  output parameters that are functions, and what depends on them, last;
* the type of each `y` holds nothing to unfold or reduce (`isRigidType`): where the unifier compares it with itself at a
  level still to be solved for, it unfolds an abbreviation on both sides, whatever the size of what that hides;
* the types of the parameters are small, and so nested less deep than the margin that `tryResolveDirect?` keeps to the
  recursion limit;
* `ws` are distinct parameters, all of `vs`, so that each is assigned the goal's level;
and to a goal `C.{us} as` without metavariables where
* each level is in normal form, as the unifier assigns a level normalized;
* no argument is a function, a `let` or an annotated term: `instantiateMVars` reduces an assigned function where it is
  applied, and the unifier drops the annotations of patterns;
* the type of each argument is the parameter's, the same term: the unifier compares the two, and whether it finds out
  that terms which only unfold to each other agree depends on the transparency.
Then the type of a subgoal is what `instantiateMVars` makes of the one `tryResolve` gives it, which the search looks at
(`mkTableKeyFor`, `mkGeneratorNode?`), and which the unifier makes before it compares the arguments. A level of a
parameter's type other than a parameter, a constant or a successor of one is refused: `Level.max` simplifies as it is
built, so that substituting metavariables first can leave another term.

The step is charged about what `tryResolve` costs for the instance (`DirectInstance.heartbeats`), as an answer of an
earlier search is charged what its search cost (`Lean.Turbo.charge`). Only searches with a shared scope take it: plain
`lean` takes Lean's step, and so does the checker where it elaborates a candidate near a heartbeat limit again.
-/

/-- An instance to which `tryDirect?` applies. -/
private structure DirectInstance where
  className : Name
  /-- For each parameter, the argument of the conclusion that it is; `none` for one that is searched for. -/
  params : Array (Option Nat)
  /-- The number of arguments of the conclusion. -/
  numArgs : Nat
  /-- For each universe parameter, the level of the conclusion that it is. -/
  levels : Array Nat
  /-- What `tryResolve` costs for it, about. -/
  heartbeats : Nat

/-- Whether `l` is a parameter, a constant or a successor of one. -/
private def isDirectLevel : Level → Bool
  | .zero | .param _ => true
  | .succ l => isDirectLevel l
  | _ => false

private def hasDirectLevels (e : Expr) : Bool :=
  !e.hasLevelParam || (e.find? fun
    | .sort u => !isDirectLevel u
    | .const _ us => us.any (!isDirectLevel ·)
    | _ => false).isNone

/-- Whether the unifier has nothing to unfold or reduce where it compares `type` with itself at other metavariables: it
names only types, their constructors and what has no value, and has no redex, projection or `let`. Then its size says
what comparing it costs. Of the steps that such instances of Mathlib take in 10,000 of its proofs, 1 in 100 are by an
instance with another type. -/
private def isRigidType (env : Environment) (type : Expr) : Bool :=
  (type.find? fun
    | .const c _ => !(env.findAsync? c).any (isRigid ·.kind)
    | .app (.lam ..) _ | .letE .. | .proj .. => true
    | _ => false).isNone
where
  isRigid : ConstantKind → Bool
    | .induct | .ctor | .axiom | .opaque | .thm => true
    | .defn | .quot | .recursor => false

/-- The most nodes that the type of a parameter may have. Nearly all such instances of Mathlib have none with more. -/
private def maxDirectTypeNodes : Nat := 48

/-- The nodes of a type and the sum over its subterms of theirs, or `none` where it has too many. -/
private def directTypeSize? (e : Expr) : Option (Nat × Nat) :=
  if e.approxDepth.toNat > maxDirectTypeNodes then none else go e
where
  go : Expr → Option (Nat × Nat)
    | .app a b | .forallE _ a b _ | .lam _ a b _ => do
      let (n, s) ← go a
      let (m, t) ← go b
      add (n + m + 1) (s + t)
    | .mdata _ a | .proj _ _ a => do
      let (n, s) ← go a
      add (n + 2) s
    | .letE .. => none
    | _ => some (1, 1)
  add (n s : Nat) : Option (Nat × Nat) :=
    if n > maxDirectTypeNodes then none else some (n, s + n)

/-- The heartbeats that `tryResolve` costs a search, about, for an instance with `subgoals` parameters that are searched
for, whose conclusion's arguments have the types `types`: on 10,000 Mathlib proofs, it took 118, 133 for each argument
and 28 for each subgoal, within 10 of 285 on average, and instantiating the metavariables it leaves cost the rest of the
search about 9 more. The type of an argument with a universe level, other than a sort, costs more. Where it is the
first to name the level, the unifier instantiates what is left of it at each step into it. Over Mathlib's such
instances, Lean's cost is between 0.85 and 1.2 times the charge for 98 in 100, and at most twice; where inferring the type
of a goal's argument takes more than usual, `tryDirect?` adds that. `none` where a type is too large. -/
private def directHeartbeats? (types : Array Expr) (subgoals : Nat) : Option Nat := do
  let mut cost := 127 + 133 * types.size + 28 * subgoals
  let mut known : Array Name := #[]
  for type in types do
    let (n, sum) ← directTypeSize? type
    if type.hasLevelParam then
      let levels := (collectLevelParams {} type).params
      unless type.isSort do
        cost := cost + if levels.all known.contains then 50 + 8 * n else 70 + 5 * sum
      known := known ++ levels
  return cost

/-- What `tryDirect?` needs to know of the instance `info`, if it applies to it, and the arguments of the conclusion that
the types of others name: none of those may be one that the unifier solves for last (`directInstance?`). -/
private def mkDirectInstance? (env : Environment) (info : ConstantVal) (synthOrder : Array Nat) :
    Option (DirectInstance × Array Nat) := Id.run do
  let mut type := info.type
  let mut domains := #[]
  while type.isForall do
    unless hasDirectLevels type.bindingDomain! do return none
    domains := domains.push type.bindingDomain!
    type := type.bindingBody!
  let .const className ws := type.getAppFn | return none
  let some (.inductInfo _) := env.find? className | return none
  let n := domains.size
  let args := type.getAppArgs
  let mut params : Array (Option Nat) := Array.replicate n none
  for h : k in [0:args.size] do
    let .bvar i := args[k] | return none
    unless i < n && params[n - 1 - i]!.isNone do return none
    params := params.set! (n - 1 - i) (some k)
  let mut types := Array.replicate args.size default
  let mut named := #[]
  for j in [0:n] do
    let some k := params[j]!
      | unless synthOrder.contains j && (directTypeSize? domains[j]!).isSome do return none
    if synthOrder.contains j then return none
    types := types.set! k domains[j]!
    -- A type that names neither a parameter nor a level is the same on both sides.
    if domains[j]!.hasLooseBVars || domains[j]!.hasLevelParam then
      unless isRigidType env domains[j]! do return none
    for i in [0:j] do
      if domains[j]!.hasLooseBVar (j - 1 - i) then
        -- A parameter that is searched for would be the unifier's to assign, and one that it solves for later is still
        -- a metavariable when it checks this type (`isDefEqArgsFirstPass`).
        let some before := params[i]! | return none
        unless before < k do return none
        named := named.push before
  unless synthOrder.all (· < n) do return none
  let some heartbeats := directHeartbeats? types synthOrder.size | return none
  let mut levels := #[]
  for p in info.levelParams do
    let some k := ws.findIdx? (· == .param p) | return none
    levels := levels.push k
  unless ws.length == levels.size do return none
  return some ({ className, params, numArgs := args.size, levels, heartbeats }, named)

/-- An instance looked at, with what it was looked at with. -/
private structure DirectInstanceEntry where
  info : ConstantVal
  synthOrder : Array Nat
  direct? : Option DirectInstance

/-- The instances looked at so far. -/
private builtin_initialize directInstancesRef : IO.Ref (Std.HashMap Name DirectInstanceEntry) ← IO.mkRef {}

private def directInstance? (info : ConstantVal) (synthOrder : Array Nat) : MetaM (Option DirectInstance) := do
  if let some entry := (← directInstancesRef.get)[info.name]? then
    if stateAddr entry.info.type == stateAddr info.type && entry.info.levelParams == info.levelParams &&
        entry.synthOrder == synthOrder then
      return entry.direct?
  let mut direct? := none
  if let some (direct, named) := mkDirectInstance? (← getEnv) info synthOrder then
    -- Asked only here, where the conclusion is known to be a class applied to arguments: for another, such as a redex,
    -- `getFunInfo` throws. The answer is not left in Lean's cache, which its own step would not write it to.
    let last ← if named.isEmpty then pure false else
      let paramInfo ← savingCache do return (← getFunInfo info.type.getForallBody.getAppFn).paramInfo
      pure <| named.any fun k => match paramInfo[k]? with
        | some arg => arg.higherOrderOutParam || arg.dependsOnHigherOrderOutParam
        | none => true
    unless last do direct? := some direct
  -- A process that checks many candidates sees ever more instances of their own.
  directInstancesRef.modify fun seen =>
    (if seen.size < 65536 then seen else {}).insert info.name { info, synthOrder, direct? }
  return direct?

private def isDirectArgument : Expr → Bool
  | .lam .. | .letE .. | .mdata .. => false
  | _ => true

/-- `tryResolve` for `inst` and a goal `mvar` whose type has no metavariables but assigned ones, where both are as the
notes above say, with the heartbeats to charge for it; otherwise `none`, and nothing has changed. -/
private def tryDirect? (mvar : Expr) (inst : Instance) : MetaM (Option (MetavarContext × List Expr × Nat)) := do
  let .const c _ := inst.val | return none
  let info ← getConstVal c
  let some direct ← directInstance? info inst.synthOrder | return none
  let type ← instantiateMVars (← mvar.mvarId!.getDecl).type
  let .const className us := type.getAppFn | return none
  unless className == direct.className && type.getAppNumArgs == direct.numArgs && !type.hasMVar do return none
  unless us.all fun u => isDirectLevel u || u.normalize == u do return none
  let args := type.getAppArgs
  unless args.all isDirectArgument do return none
  let us := us.toArray
  let levels := (direct.levels.map (us[·]!)).toList
  let mut instType ← instantiateTypeLevelParams info levels
  -- The parameters' values, a subgoal's still to come: the types of the arguments name none.
  let mut values := #[]
  let mut domains := #[]
  let mut heartbeats := direct.heartbeats
  for param in direct.params do
    let .forallE _ d b _ := instType | return none
    instType := b
    domains := domains.push d
    match param with
    | none => values := values.push mvar
    | some k =>
      let a := args[k]!
      let start ← IO.getNumHeartbeats
      unless d.instantiateRev values == (← inferType a) do return none
      -- The charge has what this usually takes.
      heartbeats := heartbeats + ((← IO.getNumHeartbeats) - start - 32)
      values := values.push a
  let lctx ← getLCtx
  let localInsts ← getLocalInstances
  for param in direct.params, j in [0:direct.params.size] do
    if param.isNone then
      let subgoal ← mkFreshExprMVarAt lctx localInsts (domains[j]!.instantiateRevRange 0 j values)
      subgoal.mvarId!.markInstanceSubgoal
      values := values.set! j subgoal
  mvar.mvarId!.assign (mkAppN (.const c levels) values)
  resetDefEqCaches
  return some (← getMCtx, inst.synthOrder.map (values[·]!) |>.toList, heartbeats)

/-- Whether shared searches take direct steps (`tryDirect?`); `LEANER_DISABLE_DIRECT_STEPS=1` turns them off, for
measurement. -/
private builtin_initialize directStepsEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_DIRECT_STEPS") != some "1"

/-- `tryDirect?` where a direct step may stand for `tryResolve`: not near the recursion limit, which a direct step cannot
reach, nor while traces or `diagnostics` report what `tryResolve` does. The caller restores the heartbeats it took, and
those of its result. -/
@[noinline] private def tryResolveDirect? (mvar : Expr) (inst : Instance) : MetaM (Option (MetavarContext × List Expr × Nat)) := do
  let ctx ← readThe Core.Context
  if directStepsEnabled && ctx.currRecDepth + 32 < ctx.maxRecDepth && !ctx.options.hasTrace &&
      !(← isDiagnosticsEnabled) then
    tryDirect? mvar inst
  else
    return none

/--
  Assign a precomputed answer to `mvar`.
  If it succeeds, the result is a new updated metavariable context and a new list of subgoals. -/
def tryAnswer (mctx : MetavarContext) (mvar : Expr) (answer : Answer) : SynthM (Option MetavarContext) :=
  withMCtx mctx do
    if answer.result.numMVars == 0 && answer.result.paramNames.isEmpty then
      let val := answer.result.expr
      if !val.hasMVar && !(← getOptions).hasTrace then
        if let .mvar mvarId := mvar then
          let curMCtx ← getMCtx
          if !curMCtx.eAssignment.contains mvarId && !curMCtx.dAssignment.contains mvarId then
            if let some decl := curMCtx.findDecl? mvarId then
              if !decl.kind.isSyntheticOpaque && decl.depth == curMCtx.depth && stateAddr decl.lctx == stateAddr (← getLCtx) then
                let mvarType ← instantiateMVars decl.type
                if !mvarType.hasMVar && !mvarType.isForall && Expr.equal mvarType answer.resultType then
                  mvarId.assign val
                  resetDefEqCaches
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
    trace[Meta.synthInstance.newAnswer] "size: {tracedSize cNode.size}, val: {val}"
    let result ← abstractMVars val -- assignable metavariables become parameters
    let mvarType ← instantiateMVars (← getMVarType cNode.mvar)
    let lctx ← getLCtx
    let opts ← getOptions
    let resultType ←
      if result.numMVars == 0 && result.paramNames.isEmpty && !result.expr.hasMVar &&
         !mvarType.hasMVar && !mvarType.isForall && !opts.hasTrace &&
         backward.synthInstance.canonInstances.get opts &&
         hasNoReachableMVar lctx result.expr && hasNoReachableMVar lctx mvarType then
        pure mvarType
      else
        inferType result.expr
    return { result, resultType, size := answerSize cNode.size }

/--
  Create a new answer after `cNode` resolved all subgoals.
  That is, `cNode.subgoals == []`.
  And then, store it in the tabled entries map, and wakeup waiters. -/
def addAnswer (cNode : ConsumerNode) : SynthM Unit := do
  withMCtx cNode.mctx do
  -- Lean's search may drop this answer at the limit, which a consumer with a bound notes (B385).
  if sizeAtRisk cNode.size (← read).maxResultSize then
    withoutHeartbeatsIO <| sizeRiskRef.modify (· + 1)
  if consumerSize cNode.size ≥ (← read).maxResultSize then
    trace[Meta.synthInstance.answer] "{crossEmoji} {← instantiateMVars (← getMVarType cNode.mvar)}{Format.line}(size: {tracedSize cNode.size} ≥ {(← read).maxResultSize})"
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
  withoutHeartbeatsIO <| ref.modify fun ss => ss.noteRead owner ss.keyClasses[key]?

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
           -- The answer of a reduced subgoal without metavariables, its only one, is consumed for `mvar'`, then again for
           -- `mvar`, where its bound counts twice (`reducedAnswerSize`): here it counts once in all (B385).
           let size := reducedConsumerSize cNode.size (!mvarType'.hasMVar)
           newSubgoalWithType mctx' key' mvar' mvarType'
             (Waiter.consumerNode { cNode with mctx := mctx', subgoals := mvar'::cNode.subgoals, size })
         | some entry' =>
           if entry'.answers.isEmpty && entry'.waiters.isEmpty then
             return ← noteCandidateless cNode.key key'
           -- Where the reduced subgoal is new to Lean's search, it consumes an answer of it twice for this subgoal, after
           -- whichever came first: the bound counts the answer twice, and is not known where another may come first (B385).
           let single := singleReducedAnswer cNode.size (!mvarType'.hasMVar) entry'.answers
           let answers' ← entry'.answers.mapM fun a => withMCtx cNode.mctx do
             let trAnswr := Expr.betaRev transformer #[← instantiateMVars a.result.expr]
             let trAnswrType ← inferType trAnswr
             pure { a with result.expr := trAnswr, resultType := trAnswrType, size := reducedAnswerSize cNode.size a.size single }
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
      -- While a trace is on, the node's candidates already have theirs (`mkGeneratorNodeWithClass?`).
      if (← read).isSome && !gNode.typeHasMVars then
        -- Not charged: where no direct step applies, Lean's step follows, at Lean's cost.
        let start ← IO.getNumHeartbeats
        let direct? ← tryResolveDirect? mvar inst
        IO.setNumHeartbeats start
        if let some (mctx, subgoals, heartbeats) := direct? then
          Lean.Turbo.charge heartbeats
          modifyTop fun gNode => { gNode with currInstanceIdx := idx }
          consumeCore { key, mvar, subgoals, mctx, size := initialSize true }
          return some ()
      let inst ← if (← getOptions).hasTrace then pure inst else instantiateInstanceUniverses inst
      withTraceNode `Meta.synthInstance.apply
        (fun _ => return m!"apply {inst.val} to {← instantiateMVars (← getMVarType mvar)}") do
      modifyTop fun gNode => { gNode with currInstanceIdx := idx }
      if let some (mctx, subgoals) ← tryResolve mvar inst then
        -- A search that shares bounds sizes: see `sizeMarked` (B385).
        consumeCore { key, mvar, subgoals, mctx, size := initialSize (← read).isSome }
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
      trace[Meta.synthInstance.resume] "size: {tracedSize cNode.size + tracedSize answer.size}"
      consumeCore { key := cNode.key, mvar := cNode.mvar, subgoals := rest, mctx, size := consumedSize cNode.size answer.size }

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

/-- For each thread, how many answers the searches there took from the run's cache that a search made
now need not find (`cachedHistoryFree`). -/
private builtin_initialize historyHitsRef : IO.Ref (Std.HashMap UInt64 Nat) ← IO.mkRef {}

/-- How many answers the searches on this thread took from the run's cache that a search made now need
not find. A search during which the number grew depends on what the run did before it (B687). -/
def historyHits : BaseIO Nat := do
  let tid ← IO.getTID
  return (← historyHitsRef.get).getD tid 0

/-- Counts an answer taken from the run's cache that a search made now need not find. -/
def noteHistoryHit : BaseIO Unit := do
  let tid ← IO.getTID
  historyHitsRef.modify fun m => m.insert tid (m.getD tid 0 + 1)

/-- Whether answers that are not depth-free are kept and replayed (S137); `LEANER_DISABLE_SHARED_REPLAY=1` keeps only
depth-free answers, as before, and logs nothing. -/
builtin_initialize sharedReplayEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_SHARED_REPLAY") != some "1"

/-- Whether a replay passes a quiet memo of the run that its search did not leave itself (`quietMemo`, S253);
`LEANER_DISABLE_QUIET_MEMO_REPLAY=1` refuses the replay there, as before, for measurement. -/
builtin_initialize quietMemoReplayEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_QUIET_MEMO_REPLAY") != some "1"

/-- An entry of the log a thread keeps, while a search whose answer the shared scope may keep is open there
(`openCacheLog`), of what its searches do with Lean's run cache of instances, from which the answer's replay is read
(`SharedReplayStep`, S137). Maps of the cache are noted by address (`stateAddr`), which holds nothing: a map put back
or emptied without a note (`savingCache`, `withFreshCache`, `modifyEnv`) shows as a map that no note made. -/
inductive CacheEvent where
  /-- A problem's key looked up in the map at `map`: what it held (`none` for nothing), whether the problem has no
  metavariables, its size limit, and, for an answer found, the number of the settings in place (`answerContext?`). -/
  | lookup (key : SynthInstanceCacheKey) (found? : Option (Option AbstractMVarsResult)) (noMVars : Bool)
      (maxResultSize : Nat) (context? : Option UInt64) (map : USize)
  /-- `value` written under `key`, which made the map at `after` of the one at `before`: by `kind`, the answer to a
  problem (0), the number of the settings it was found under (1, `rememberContext`), or another entry of the run's
  own (2). -/
  | write (key : SynthInstanceCacheKey) (value : Option AbstractMVarsResult) (kind : UInt8) (before after : USize)
  /-- The problem whose key missed last starts to apply its answer. -/
  | applying
  /-- What the problem whose key missed last came to: its answer kept (`true`), or an exception. -/
  | done (kept : Bool)
  /-- A memo of the run (`findMemo?`) answered under `key`; `quiet` where the search it stands for posed no problem
  (`quietMemo`). -/
  | memo (key : SynthInstanceCacheKey) (quiet : Bool)
  deriving Inhabited

/-- A thread's log (`CacheEvent`): how many searches are open, and its generation, which changes where the log is
dropped while searches are open (`resetCacheLog`), which then read nothing of it. -/
structure CacheLog where
  generation : Nat := 0
  openSearches : Nat := 0
  events : Array CacheEvent := #[]
  deriving Inhabited

private builtin_initialize cacheLogsRef : IO.Ref (Std.HashMap UInt64 CacheLog) ← IO.mkRef {}

/-- Whether a search is open on the thread `tid` (`openCacheLog`): read without taking the logs. -/
@[inline] private def cacheLogOpen (tid : UInt64) : BaseIO Bool := do
  return ((← cacheLogsRef.get)[tid]?.map (·.openSearches != 0)).getD false

/-- Adds `event` to this thread's log where a search is open on it. -/
def logCacheEvent (event : CacheEvent) : BaseIO Unit := do
  let tid ← IO.getTID
  unless ← cacheLogOpen tid do return
  cacheLogsRef.modify fun m =>
    match m[tid]? with
    | some log =>
      if log.openSearches == 0 then m
      else
        let m := m.erase tid
        let ⟨generation, openSearches, events⟩ := log
        m.insert tid ⟨generation, openSearches, events.push event⟩
    | none => m

/-- Adds `events` to this thread's log where a search is open on it. -/
def logCacheEvents (events : Array CacheEvent) : BaseIO Unit := do
  if events.isEmpty then return
  let tid ← IO.getTID
  unless ← cacheLogOpen tid do return
  cacheLogsRef.modify fun m =>
    match m[tid]? with
    | some log =>
      if log.openSearches == 0 then m
      else
        let m := m.erase tid
        let ⟨generation, openSearches, logged⟩ := log
        m.insert tid ⟨generation, openSearches, logged ++ events⟩
    | none => m

/-!
The loggers below make their entry themselves, after checking that a search is open on the thread: a caller runs them
without heartbeats (`withoutHeartbeatsIO`), and passes them only what it holds already, so that a checked run allocates
in its counted steps what a plain run does (`checkedSynthHeartbeats`).
-/

/-- Logs a lookup of the run's cache of instances (`CacheEvent.lookup`). -/
@[noinline] def logLookup (key : SynthInstanceCacheKey) (found? : Option (Option AbstractMVarsResult)) (noMVars : Bool)
    (maxResultSize : Nat) (context? : Option UInt64) (map : USize) : BaseIO Unit := do
  unless sharedReplayEnabled do return
  unless ← cacheLogOpen (← IO.getTID) do return
  logCacheEvent (.lookup key found? noMVars maxResultSize context? map)

/-- Logs a write to the run's cache of instances (`CacheEvent.write`). -/
@[noinline] def logWrite (key : SynthInstanceCacheKey) (value : Option AbstractMVarsResult) (kind : UInt8)
    (before after : USize) : BaseIO Unit := do
  unless sharedReplayEnabled do return
  unless ← cacheLogOpen (← IO.getTID) do return
  logCacheEvent (.write key value kind before after)

/-- Logs that the problem whose key missed last starts to apply its answer (`CacheEvent.applying`). -/
@[noinline] def logApplying : BaseIO Unit := do
  unless sharedReplayEnabled do return
  logCacheEvent .applying

/-- Logs what the problem whose key missed last came to (`CacheEvent.done`). -/
@[noinline] def logDone (kept : Bool) : BaseIO Unit := do
  unless sharedReplayEnabled do return
  unless ← cacheLogOpen (← IO.getTID) do return
  logCacheEvent (.done kept)

/-- Logs a memo of the run that answered (`CacheEvent.memo`). -/
@[noinline] def logMemo (key : SynthInstanceCacheKey) (quiet : Bool) : BaseIO Unit := do
  unless sharedReplayEnabled do return
  unless ← cacheLogOpen (← IO.getTID) do return
  logCacheEvent (.memo key quiet)

/-- Opens a search on this thread: the generation of its log, and where the search's entries start. -/
def openCacheLog : BaseIO (Nat × Nat) := do
  let tid ← IO.getTID
  cacheLogsRef.modifyGet fun m =>
    let log := m.getD tid {}
    let m := m.erase tid
    let ⟨generation, openSearches, events⟩ := log
    ((generation, events.size), m.insert tid ⟨generation, openSearches + 1, events⟩)

/-- `openCacheLog`, with the address of the run's cache map: the frame of a search whose answer the scope may keep. A
call, so that the frame is built in the caller's heartbeat-free window: built in place, as pure code, its pair and its
boxed address can be made after the window closes, where a checked run is charged for them and a plain run is not
(v4.33.0's and v4.34.0's compilers do so, B739). -/
@[noinline] def openCacheFrame (map : USize) : BaseIO (Option ((Nat × Nat) × USize)) := do
  return some ((← openCacheLog), map)

/-- Closes the search opened as `(generation, start)` (`openCacheLog`): with `want`, its entries, unless the log was
dropped meanwhile. A log with no search open is emptied. -/
def closeCacheLog (generation start : Nat) (want : Bool) : BaseIO (Option (Array CacheEvent)) := do
  let tid ← IO.getTID
  cacheLogsRef.modifyGet fun m =>
    let log := m.getD tid {}
    let m := m.erase tid
    let ⟨g, openSearches, events⟩ := log
    if g != generation || openSearches == 0 || start > events.size then
      (none, m.insert tid ⟨g, openSearches, events⟩)
    else
      let slice := if want then some (events.extract start events.size) else none
      let openSearches := openSearches - 1
      (slice, m.insert tid ⟨g, openSearches, if openSearches == 0 then #[] else events⟩)

/-- Drops this thread's log where searches are open on it: called at a problem posed outside instance search, where
none is, unless an exception skipped closing one (`closeCacheLog`). -/
def resetCacheLog : BaseIO Unit := do
  let tid ← IO.getTID
  unless ← cacheLogOpen tid do return
  cacheLogsRef.modify fun m =>
    match m[tid]? with
    | some log => if log.openSearches == 0 then m else m.insert tid ⟨log.generation + 1, 0, #[]⟩
    | none => m

private unsafe def sameMessageLogUnsafe (a b : @& MessageLog) : Bool := ptrEq a b

@[implemented_by sameMessageLogUnsafe]
private def sameMessageLog (_a _b : @& MessageLog) : Bool := false

/-- Whether a search that started with the message log `log` logged nothing, and could log nothing it may have reached
unlogged: `checkExponent` logs its warning at most once in a log (`logMessageKind`). A run that the scope or a memo
answers logs nothing, where Lean, in a new run, searches and logs again, so only a quiet search is kept beyond Lean's
cache (B694). -/
def quietSince (log : MessageLog) : MetaM Bool := do
  return sameMessageLog log (← getThe Core.State).messages && !log.loggedKinds.contains `unsafe.exponentiation

/-- Runs a step of the search for `key`, noting what nested searches read: the local instances, and
the depth through a `synthPending` call. -/
private def noteReads (key : Expr) (x : SynthShareM Unit) : SynthShareM Unit := do
  let some ref ← read | return ← x
  let count ← synthPendingCountRef.get
  let attributed := (← ref.get).attributed
  let start ← IO.getNumHeartbeats
  x
  let spent := (← IO.getNumHeartbeats) - start
  -- The step's heartbeats, but for those it counted for the keys it made generators for, are `key`'s.
  withoutHeartbeatsIO <| ref.modify fun ss => { ss with
    keyHeartbeats := ss.keyHeartbeats.insert key (ss.keyHeartbeats.getD key 0 + (spent - (ss.attributed - attributed))) }
  if count != (← synthPendingCountRef.get) then
    withoutHeartbeatsIO do
      let reads? ← takeNestedReads
      ref.modify fun ss => { ss with depthKeys := ss.depthKeys.insert key }.noteRead key reads?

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

/--
The keys whose search got past a subgoal: those with answers and, transitively, those a consumer waiting on such a key
works for. The failure of any other key is one whose search changed the table only by entries that got no answer, and
a later search that skips it (`newSubgoalCore`) goes on as Lean's. The failure of a key whose search went further
does not tell a later search what to skip: Lean's search for it makes entries for subgoals that get answers, which a
later consumer in the same search finds there, and takes their answers last found first (`consume`), where it would
take a new entry's first found first, so which instance the problem gets first depends on that search having run.
A header whose `E Unit` tries `[Neg Unit] → E Unit` first and `[D Unit] → E Unit` second, where both `Neg Unit` and
`D Unit` need `Foo Unit ?β` (`Nat` first, then `Bool`) and `Neg Unit` fails further on, gets `D Unit` from `Bool` in
Lean's search and from `Nat` in one that skipped `Neg Unit` because an earlier search found it failed (B637).
-/
private def progressedKeys (s : State) : Std.HashMap Expr Unit := Id.run do
  let mut progressed : Std.HashMap Expr Unit := {}
  let mut todo : Array Expr := #[]
  for (key, entry) in s.tableEntries do
    unless entry.answers.isEmpty do
      progressed := progressed.insert key ()
      todo := todo.push key
  while !todo.isEmpty do
    let k := todo.back!
    todo := todo.pop
    let some entry := s.tableEntries[k]? | continue
    for w in entry.waiters do
      if let .consumerNode c := w then
        unless progressed.contains c.key do
          progressed := progressed.insert c.key ()
          todo := todo.push c.key
  return progressed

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

/-- The first answer without metavariables of each subgoal without metavariables that got one. -/
private def closedAnswers (s : State) (ss : SharingState) : Array (Expr × Answer) :=
  ss.closedKeys.fold (init := #[]) fun acc key =>
    let closed (a : Answer) := a.result.numMVars == 0 && a.result.paramNames.isEmpty
    match s.tableEntries[key]?.bind (·.answers.find? closed) with
    | some answer => acc.push (key, answer)
    | none => acc

/-- What a search found that holds under any local instances agreeing on the classes it read: for a
key, its answer or, for a complete key without answers, `none`, and what it read. -/
private def reusableOutcomes (s : State) (ss : SharingState) (deps : Std.HashMap Expr (Array Expr))
    (incomplete : Std.HashSet Expr) (progressed : Std.HashMap Expr Unit) :
    Array (Expr × Option Answer × ReadSet) × Std.HashMap Expr (Option ReadSet) := Id.run do
  let mut memo : Std.HashMap Expr (Option ReadSet) := {}
  let mut out : Array (Expr × Option Answer × ReadSet) := #[]
  for (k, a) in closedAnswers s ss do
    let (reads?, memo') := readSetMemo? ss deps k memo
    memo := memo'
    if let some reads := reads? then
      out := out.push (k, some a, reads)
  for (k, e) in s.tableEntries do
    if !e.answers.isEmpty || k.hasMVar || incomplete.contains k || progressed.contains k then continue
    let (reads?, memo') := readSetMemo? ss deps k memo
    memo := memo'
    if let some reads := reads? then
      out := out.push (k, none, reads)
  return (out, memo)

/-- At most this many problems are listed in a `SharedCost`; the heartbeats of the others go to the
first. -/
private def sharedCostProblems : Nat := 256

/-- The cost listing the problems of `own`, as (identity, heartbeats), then those of `external` not
listed yet, at most `sharedCostProblems` of them. -/
private def mergeCost (own : Array Nat) (external : Array SharedCost) : SharedCost := Id.run do
  let mut members : Array Nat := #[]
  let mut listed : Std.HashSet Nat := {}
  for cost in #[{ members := own : SharedCost }] ++ external do
    for i in [0:cost.members.size / 2] do
      let id := cost.members[2 * i]!
      let heartbeats := cost.members[2 * i + 1]!
      if listed.contains id then continue
      if members.size < 2 * sharedCostProblems then
        listed := listed.insert id
        members := members.push id |>.push heartbeats
      else
        members := members.modify 1 (· + heartbeats)
  return { members }

/-- What a run that uses the outcome of each of `roots` is charged (`SharedCost`): the root and the keys
it depended on whose outcomes this search keeps (`kept`), which a run that searched them finds kept,
each with the heartbeats of its own steps and of those of the keys reached from it that are not kept,
and the costs of the outcomes of earlier searches that this search used for them. The keys reached are
numbered once, so that the walk from each root reads arrays, not maps keyed by terms. -/
private def sharedCosts (ss : SharingState) (deps : Std.HashMap Expr (Array Expr)) (kept : Std.HashSet Expr)
    (roots : Array Expr) : Array SharedCost := Id.run do
  -- The keys reached, numbered in the order found, with the numbers of the keys each depended on.
  let mut index : Std.HashMap Expr Nat := {}
  let mut keys : Array Expr := #[]
  let mut rootIndex : Array Nat := #[]
  for r in roots do
    match index[r]? with
    | some i => rootIndex := rootIndex.push i
    | none =>
      index := index.insert r keys.size
      rootIndex := rootIndex.push keys.size
      keys := keys.push r
  let mut edges : Array (Array Nat) := #[]
  let mut i := 0
  while i < keys.size do
    let k := keys[i]!
    let mut out : Array Nat := #[]
    -- The walk does not go past an answer of an earlier search.
    unless ss.answered.contains k do
      for d in deps.getD k #[] do
        match index[d]? with
        | some j => out := out.push j
        | none =>
          index := index.insert d keys.size
          out := out.push keys.size
          keys := keys.push d
    edges := edges.push out
    i := i + 1
  let ids := keys.map (·.hash.toNat)
  let heartbeats := keys.map (ss.keyHeartbeats.getD · 0)
  let answered := keys.map ss.answered.contains
  let isKept := keys.map kept.contains
  let externals := keys.map (ss.external.getD · #[])
  -- `visited[j] = n + 1` when the walk from the `n`-th root reached key `j`.
  let mut visited : Array Nat := Array.replicate keys.size 0
  let mut costs : Array SharedCost := #[]
  for n in [0:rootIndex.size] do
    let root := rootIndex[n]!
    let mark := n + 1
    -- The problems of this search, as (identity, heartbeats), and the costs it took in.
    let mut own : Array Nat := #[]
    let mut external : Array SharedCost := #[]
    -- Each key with the position of the heartbeats in `own` that its steps count to.
    let mut todo : Array Nat := #[root]
    let mut owners : Array Nat := #[1]
    while !todo.isEmpty do
      let j := todo.back!
      let owner := owners.back!
      todo := todo.pop
      owners := owners.pop
      if visited[j]! == mark then continue
      visited := visited.set! j mark
      external := external ++ externals[j]!
      -- An answer of an earlier search costs what that search did.
      if answered[j]! then continue
      let mut owner := owner
      if j == root || isKept[j]! then
        owner := own.size + 1
        own := own.push ids[j]! |>.push heartbeats[j]!
      else
        own := own.modify owner (· + heartbeats[j]!)
      for d in edges[j]! do
        todo := todo.push d
        owners := owners.push owner
    costs := costs.push (mergeCost own external)
  return costs

/-- What `mainWithFailures` reports of a search. -/
structure Outcome where
  result? : Option AbstractMVarsResult
  /-- The closed subgoals that have no answer and can get none: their table entries are complete when
  the search stops (see `incompleteKeys`), whether the search succeeded, through another instance, or
  failed; and whose search got past none of their subgoals (`progressedKeys`). -/
  failed : Array Expr
  /-- See `reusableOutcomes`; the problem's own is not among them. -/
  reusable : Array (Expr × Option Answer × ReadSet)
  /-- What the search for the problem itself read. -/
  rootReads? : Option ReadSet
  /-- In a shared search, what a run that uses the outcome of a key of `failed` or `reusable` is charged
  (`sharedCost`). -/
  costs : Std.HashMap Expr SharedCost := {}
  /-- In a shared search, what a run that uses the answer to the problem is charged, but for the
  heartbeats of the search's steps that no key counts (`attributed`). -/
  rootCost : SharedCost := {}
  /-- The heartbeats the keys of a shared search count, and those it was charged. -/
  attributed : Nat := 0
  /-- In a shared search, how the types of the subgoals were made when they were posed (`subgoalShape`): the outcome
  of a key of `failed` or `reusable` serves only subgoals of its shape. -/
  shapes : Std.HashMap Expr UInt64 := {}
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

/-- Runs the search `action` with the sharing state `share?`. Not inlined, so that every search runs the same code, which
makes its constants once for all (B385). -/
@[noinline] private def searchWith (action : SynthShareM Outcome) (share? : Option (IO.Ref SharingState))
    (maxResultSize : Nat) (opts : Options) (type : Expr) : MetaM Outcome :=
  tryCatchRuntimeEx
    ((action.run share?).run { maxResultSize := maxResultSize, maxHeartbeats := getMaxHeartbeats opts } |>.run' {})
    fun ex => do
      -- Compiled into one function with its action, as it was before B385, a search threw its exception in a result
      -- made anew, which counts a heartbeat, where this passes on the action's own: the heartbeat is counted here, so
      -- that a search that throws counts what it did (a heartbeat is an allocation).
      IO.addHeartbeats 1
      if ex.isRuntime then
        throwError "failed to synthesize{indentExpr type}\n{ex.toMessageData}{useDiagnosticMsg}"
      else
        throw ex

/-- `main`, also returning what later searches can reuse. -/
def mainWithFailures (type : Expr) (maxResultSize : Nat) : MetaM Outcome :=
  withCurrHeartbeats do
     let mvar ← mkFreshExprMVar type
     let key  := mkTableKeyCore (← getMCtx) type
     -- The candidates whose bound reached their limit, in this search and those nested in it, count from here (B385).
     let risks ← sizeRiskRef.get
     let action : SynthShareM Outcome := do
       noteReads key <| newSubgoalWithType (← getMCtx) key mvar type Waiter.root
       -- A root answered by a direct local instance leaves nothing for `synthCore` to step through.
       let result? ← match (← getResult) with
         | some result => pure (some result)
         | none => synthCore
       let finish : SynthShareM Outcome := do
         -- Without a shared scope nothing keeps what a search read, nor its failed subgoals, which only the memos of
         -- a run with a shared scope keep (`memoContext?`, `rememberFailedSubgoals`). Such a search claims no shared
         -- outcomes either (`knownOutcome?`), so there is nothing to check (`checkClaims`).
         let some ref ← read | return { result?, failed := #[], reusable := #[], rootReads? := none }
         let s ← get
         -- Where Lean's search may have met the size limit, which subgoals fail, and with which answers of what sizes,
         -- depends on its history: the search keeps none of that for later searches, only its answer (B385).
         let keeps := (← sizeRiskRef.get) == risks
         let incomplete := incompleteKeys s
         -- Only failures whose search changed the table by entries without answers serve later searches (B637).
         let progressed := if keeps then progressedKeys s else {}
         let failed := if !keeps then #[] else s.tableEntries.fold (init := #[]) fun acc k e =>
           if e.answers.isEmpty && !k.hasMVar && k != key && !incomplete.contains k && !progressed.contains k
           then acc.push k else acc
         let ss ← ref.get
         if verifyLog?.isSome then
           checkClaims s (some ss)
         let deps := dependencies s
         let (reusable, memo) := if keeps then reusableOutcomes s ss deps incomplete progressed else (#[], {})
         let kept := (failed ++ reusable.map (·.1)).foldl (init := ({} : Std.HashSet Expr)) (·.insert ·)
         let keptKeys := kept.toArray
         let all := sharedCosts ss deps kept (keptKeys.push key)
         let costs := Id.run do
           let mut costs : Std.HashMap Expr SharedCost := {}
           for h : i in [0:keptKeys.size] do
             -- An entry without waiters is that of a subgoal without instances to try (`newSubgoalCore`).
             let tried := (s.tableEntries[keptKeys[i]]?.map (!·.waiters.isEmpty)).getD true
             costs := costs.insert keptKeys[i] { all[i]! with empties := if tried then .both else .none }
           return costs
         let attributed := ss.keyHeartbeats.fold (init := ss.charged) fun n _ h => n + h
         let (rootReads?, _) := readSetMemo? ss deps key memo
         -- The problem's own outcome is not shared for subgoals (`shareOutcomes`), as the problem consults none
         -- (`newSubgoalCore`): its key counts the step that posed it (`noteReads`), which for a subgoal its consumer
         -- counts, and a subgoal's goal is an instance argument, whose assignment Lean checks further from v4.35.0
         -- (`MVarId.markInstanceTyped`), so the search for a subgoal costs another amount.
         return { result?, failed, reusable := reusable.filter (·.1 != key), rootReads?, costs
                  rootCost := all.back!, attributed, shapes := ss.keyShapes }
       -- How much a shared search's table holds depends on the outcomes earlier runs shared, so what it keeps of
       -- itself is not charged, nor is the little a search without a shared scope keeps, which `lean`'s search does
       -- not: a search costs the same with a shared scope and without one (`withoutHeartbeatsNoThrow`).
       withoutHeartbeatsNoThrow finish
     let opts ← getOptions
     -- A search shares only where its sizes can be bounded (B385, `boundedSizeLimit`).
     let shares := hasTurboRuntime && opts.natNeZero Options.sharedScopeName && maxResultSize ≤ boundedSizeLimit
       && backward.synthInstance.canonInstances.get opts
     let run := do
       -- What a shared search notes of itself is not charged (`noteRead`), nor is the state it notes it in.
       let share? ← if shares then withoutHeartbeatsIO newSharingState else pure none
       let some ref := share? | searchWith action none maxResultSize opts type
       -- What a search changes of the context it runs in, besides caches, for it to be made again from where it started.
       -- Not the name generator: a cache may hold a term with a metavariable of the first search, which must not stand
       -- for one of the second, as Lean does not set the generator back when it backtracks either. Reading them
       -- allocates nothing; the heartbeat count at the start is in the sharing state, made where nothing counts.
       let mctx ← getMCtx
       let postponed ← getPostponed
       let outcome ← searchWith action share? maxResultSize opts type
       if (← sizeRiskRef.get) == risks then return outcome
       let ss ← ref.get
       if ss.external.isEmpty then return outcome
       -- A candidate's bound reached the limit in a search that used outcomes of earlier searches, whose sizes may not
       -- be those Lean's search gives them: the search is made again without them, as Lean makes it. It counts what the
       -- first counted, which charged the outcomes it used what they cost, or what the second did if that is more: what
       -- the first left in the caches can make the second cheaper than Lean's search (B385).
       let first := (← IO.getNumHeartbeats) - ss.start
       setMCtx mctx
       setPostponed postponed
       IO.setNumHeartbeats ss.start
       let outcome ← searchWith action none maxResultSize opts type
       IO.setNumHeartbeats (ss.start + max first ((← IO.getNumHeartbeats) - ss.start))
       return outcome
     -- Only a run that verifies shared outcomes claims any (`knownOutcome?`): another needs not keep the claims of
     -- nested searches apart, nor pay for `try … finally`.
     if verifyLog?.isNone then return ← run
     let saved ← claimedOutcomesRef.swap #[]
     try run finally claimedOutcomesRef.set saved

def main (type : Expr) (maxResultSize : Nat) : MetaM (Option AbstractMVarsResult) :=
  (·.result?) <$> mainWithFailures type maxResultSize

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
    if abstResult.numMVars == 0 && abstResult.paramNames.isEmpty && !(← getOptions).hasTrace then
      unless (← checkMayHaveSideEffects abstResult.expr) || (← checkMayHaveSideEffects type) do
        resetDefEqCaches
        return some abstResult.expr
  applyAbstractResult? type (some abstResult)

/-- The rest of Lean's check of a cached answer at a hit (`assignOutParams`), once the answer's type `resultType` is
inferred: whether the problem's type unifies with it. -/
private def unifyAnswerType (type resultType : Expr) : MetaM Bool :=
  withDefault <| withAssignableSyntheticOpaque <| isDefEq type resultType

/--
Auxiliary function for converting a cached `AbstractMVarsResult` returned by `SynthInstance.main` into an `Expr`.
This function tries to avoid the potentially expensive `check` at `applyCachedAbstractResult?`.
-/
private def applyCachedAbstractResult? (type : Expr) (kind : PreprocessKind) (abstResult? : Option AbstractMVarsResult) :
    MetaM (Option Expr) := do
  let some abstResult := abstResult? | return none
  if abstResult.numMVars == 0 && abstResult.paramNames.isEmpty then
    /-
    Result does not introduce new metavariables, thus we don't need to perform (again)
    the `check` at `applyAbstractResult?`.
    This is an optimization.
    -/
    -- For a problem without metavariables, Lean infers the answer's type and unifies the problem's type with it
    -- (`assignOutParams`). Where the inferred type is the problem's type itself, Lean's unification is true at once
    -- (`isDefEqQuick`) and assigns nothing, so it is skipped while no trace is on (B264), which would show it, but for
    -- the caches that it empties (`resetDefEqCaches`, B848). The
    -- type is inferred at every hit, as Lean infers it, and every other answer is unified as Lean unifies it: an
    -- answer can be taken under other local declarations than it was found under (a backtracking tactic keeps the
    -- cache, and `delta … at h` replaces a declaration under the same free variable), another environment (a
    -- metaprogram can make a declaration irreducible in `CoreM`, which keeps the cache) and other settings
    -- (`zetaDelta`, `etaStruct`), under which the unification can fail or assign a metavariable (B688, B705, B712,
    -- B713, B717).
    if kind matches .noMVarsNoOutParams | .noMVarsOutParams then
      unless (← getOptions).hasTrace do
        let resultType ← inferType abstResult.expr
        if resultType == type then
          resetDefEqCaches
          return some abstResult.expr
        unless (← unifyAnswerType type resultType) do
          return none
        return some abstResult.expr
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
of the problem and its local instances pinned with its type and value in the key (`SharedProblem`),
since free variable ids are only unique within a run. A run joins a scope by setting
`synthInstance.sharedScope` to its id and shares only while the environment state the search
depends on is still the scope's: the instances, the reducibility settings and the classes, plus
whatever the scope's guards watch. A run that adds or erases instances, or changes what unfolds, is
on its own.
-/

/-- The states every instance search depends on. -/
def sharedSynthInstanceGuards : Array (Environment → USize) := #[
  fun env => stateAddr (instanceExtension.getState env),
  fun env => stateAddr (reducibilityExtraExt.getState env),
  fun env => stateAddr (classExtension.getState env)]

/-- States every instance search depends on that this module cannot read, added by a module that can: the unification
hints (UnificationHint.lean imports this one; Lean/Turbo/Check.lean adds their guard at startup). Runs outside a
registered scope watch them with `sharedSynthInstanceGuards` (B724); a registrant passes its own guards to
`registerSharedSynthInstanceScope`. -/
builtin_initialize extraSynthInstanceGuardsRef : IO.Ref (Array (Environment → USize)) ← IO.mkRef #[]

-- The states that Meta's caches are kept under (`cacheGuardStatesRef`, B730): those of the run's registered scope,
-- otherwise those of `sharedSynthInstanceGuards` and `extraSynthInstanceGuardsRef`; and the module's own reducibility
-- settings, which a metaprogram can change in `CoreM` for a constant of the module that a shared comparison reads, and
-- which a scope's guards watch only where the module's instances or hints changed (B638).
builtin_initialize
  cacheGuardStatesRef.set fun opts env => do
    let own := stateAddr (reducibilityCoreExt.getState (asyncMode := .local) env)
    if let some scope := (← sharedSynthInstanceScopesRef.get).2.find? (synthInstance.sharedScope.get opts) then
      return (scope.guards.map (· env)).push own
    return ((sharedSynthInstanceGuards ++ (← extraSynthInstanceGuardsRef.get)).map (· env)).push own

/-- For runs whose `synthInstance.sharedScope` names no registered scope, as tests and `lean
-DsynthInstance.sharedScope=1` set it: the values of `sharedSynthInstanceGuards` and of `extraSynthInstanceGuardsRef`'s
guards, each with an environment holding those states and their number (`nextSharedScopeStateNumber`). Emptied when it holds 32: states that lost their number
get another. -/
private builtin_initialize unscopedStatesRef : IO.Ref (Std.HashMap (Array USize) (Environment × Nat)) ← IO.mkRef {}

/-- A number for the run's instance states, which its scope's guards watch (instances, reducibility settings, classes,
and what the registrant adds, such as unification hints; outside a registered scope, `sharedSynthInstanceGuards`' and
`extraSynthInstanceGuardsRef`'s states): 0 where they are those of the registered scope's environment, otherwise a number that no other states get
while it stands for them; `none` without `synthInstance.sharedScope`, or where the states have no variant
(`registeredScopeStates?`). An environment with the states is held under the number, so that no other states get their
addresses. Within a run, the states change without emptying Meta's cache where a metaprogram changes them in `CoreM`,
as `Attribute.add` adds an instance (the attribute's handler runs `addInstance` in a `MetaM` of its own), while
`MetaM`'s `modifyEnv`, which `classical` and `open … in` use, empties it: what the run remembers beyond Lean's cache is
kept under the number (`memoContext?`, `answerContext?`, B710). Costs no heartbeats. -/
def sharedScopeStates? : MetaM (Option Nat) := do
  let opts ← getOptions
  unless hasTurboRuntime && opts.natNeZero Options.sharedScopeName do return none
  -- Nothing is remembered under the states while Meta's caches may hold what Lean found under others (B730).
  unless ← cachesCleanUnder opts do return none
  let env ← getEnv
  withoutHeartbeatsIO do
    if let some states ← registeredScopeStates? (synthInstance.sharedScope.get opts) env then return states
    let values := (sharedSynthInstanceGuards ++ (← extraSynthInstanceGuardsRef.get)).map (· env)
    if let some (_, n) := (← unscopedStatesRef.get)[values]? then return some n
    let n ← nextSharedScopeStateNumber
    unscopedStatesRef.modify fun held => (if held.size ≥ 32 then {} else held).insert values (env, n)
    return some n

/-- Registers a scope for runs against `env` and returns the id to set as
`synthInstance.sharedScope`. `guards` watch states beyond `sharedSynthInstanceGuards` that the
registrant's runs may change, such as unification hints, and the reducibility settings of the module's own
declarations (`reducibilityCoreExt`) wherever a shared problem can depend on them: the runs share problems
about constants of `env` only, so where `env` holds declarations of the module, those settings must be
watched. The checker registers the environment of the imports, which holds none, and watches them only where
the run's instances or unification hints are the module's (B638); a scope registered for an environment with
the module's definitions and without that guard shared a failure found before a metaprogram made one of them
reducible (B725). The scope holds `env` until it is unregistered. -/
def registerSharedSynthInstanceScope (env : Environment)
    (guards : Array (Environment → USize) := #[]) : IO Nat :=
  registerSharedScope env (sharedSynthInstanceGuards ++ guards)

/-- Marks the key of a subgoal's failure in the scope (`sharedSlot?`), which `rememberFailedSubgoals` keeps where
outcomes are not shared by what they read, apart from the outcome of the same problem posed on its own (`keepOutcome`):
posed on its own, a problem whose class has output parameters takes the first instance found with those parameters
left open, and fails when its parameters do not unify with the problem's (`assignOutParams`), where the subgoal, whose
parameters are fixed, may find another instance; and the subgoal does not take the instance that unifies the problem's
type only when unfolded with default transparency (B689). -/
private def subgoalFailureMark : Name := `_subgoalFailure

/-- Where the run reads and stores the answer to one shareable problem. -/
private structure SharedSlot where
  shard : IO.Ref (Nat × PersistentHashMap SharedSynthInstanceKey SharedSynthInstanceAnswer)
  key : SharedSynthInstanceKey

private def canonLevelName (i : Nat) : Name := Name.mkNum `_lp i

/-- What the terms kept at a slot are closed over: the run's free variables, in the order of the slot's problem, and its
universe parameters, where the problem names them by position, with their names there. -/
private structure SlotNames where
  fvars : Array Expr
  levels : List Name := []
  canonLevels : List Name := []

/-- The positions of the universe parameters `levels` in the order of their names. -/
private def levelOrder (levels : Array Name) : Array Nat :=
  (levels.zipIdx.qsort fun a b => Name.lt a.1 b.1).map (·.2)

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

private def SharedSlot.names (slot : SharedSlot) : SlotNames :=
  let problem := slot.key.problem
  let levels := if problem.named then [] else problem.context.levels.toList
  { fvars := problem.context.fvars.map mkFVar, levels, canonLevels := (List.range levels.length).map canonLevelName }

/-- `e` with the run's universe parameters for those named by position. -/
private def SlotNames.ownLevels (names : SlotNames) (e : Expr) : Expr :=
  if names.levels.isEmpty then e else e.instantiateLevelParams names.canonLevels (names.levels.map mkLevelParam)

/-- `e` with its universe parameters named by position, where the slot's problem names them so. `none` where `e` holds a
level that naming them by position loses (`SlotNames.ownLevels`). -/
private def SlotNames.closeLevels? (names : SlotNames) (e : Expr) : Option Expr :=
  if names.levels.isEmpty then some e else
  let closed := e.instantiateLevelParams names.levels (names.canonLevels.map mkLevelParam)
  if (names.ownLevels closed).equal e then some closed else none

/-- `e` as the slot keeps it, closed over the problem's free variables and universe parameters; `none` where it names
another free variable or holds a level that this loses. -/
private def SlotNames.close? (names : SlotNames) (e : Expr) : Option Expr :=
  let e := e.abstract names.fvars
  if e.hasFVar then none else names.closeLevels? e

/-- `e`, which the slot keeps, with the run's free variables and universe parameters (`SlotNames.close?`). -/
private def SlotNames.reopen (names : SlotNames) (e : Expr) : Expr :=
  (names.ownLevels e).instantiateRev names.fvars

/-- `SlotNames.close?` for an answer. -/
private def SlotNames.closeAnswer? (names : SlotNames) (value : Option AbstractMVarsResult) :
    Option (Option AbstractMVarsResult) :=
  match value with
  | none => some none
  | some r => (names.close? r.expr).map fun expr => some { r with expr }

/-- `SlotNames.reopen` for an answer. -/
private def SlotNames.reopenAnswer (names : SlotNames) (value : Option AbstractMVarsResult) :
    Option AbstractMVarsResult :=
  value.map fun r => { r with expr := names.reopen r.expr }

private def sharedSlot? (key : SynthInstanceCacheKey) (maxResultSize : Nat) (subgoalFailure := false) :
    MetaM (Option SharedSlot) := do
  unless hasTurboRuntime && (← getOptions).natNeZero Options.sharedScopeName do return none
  if key.type.hasMVar then return none
  let some scope ← cleanSharedScope?
    | trace[Meta.synthInstance.shared] "unshared (guards): {key.type}"; return none
  let ctx ← read
  -- Universe parameters are named by position while preserving their `Name.lt` order via `tag`
  -- (`levelOrder`), so renamed universes share answers while `Level.normalize` order stays sound.
  let some problem ← mkSharedProblem key.type key.type key.localInsts (named := false) ctx.lctx (← getMCtx) (← getEnv)
      scope.env
    | trace[Meta.synthInstance.shared] "unshared (declarations or constants): {key.type}"; return none
  let tag := if problem.context.levels.size <= 1 then 0 else hash (levelOrder problem.context.levels)
  let sharedKey : SharedSynthInstanceKey := {
    problem, options := ← sharedCacheOptions (← getOptions), configKey := ctx.configKey, univApprox := ctx.univApprox
    maxResultSize, synthPendingDepth := key.synthPendingDepth
    mark := if subgoalFailure then subgoalFailureMark else .anonymous
    tag }
  let some shard := scope.shards[sharedKey.shard scope.shards.size]? | return none
  return some { shard, key := sharedKey }

/-- The answer stored for the problem, which is depth-free (`SharedSlot.insert`) and so stored at depth 0. -/
private def SharedSlot.findStored? (slot : SharedSlot) : BaseIO (Option SharedSynthInstanceAnswer) := do
  let (size, answers) ← slot.shard.get
  if size == 0 then return none
  return match answers.find? { slot.key with synthPendingDepth := 0 } with
    | some a => if a.depthFree then some a else none
    | none => none

/-- An answer the scope holds for a problem a run poses (`sharedAnswer?`). -/
private structure SharedAnswer where
  /-- With the support's free variables put back. -/
  value : Option AbstractMVarsResult
  /-- What a run that uses it is charged. -/
  cost : SharedCost
  /-- The classes that its search read, where that knew them. -/
  reads? : Option (Array Name)
  /-- For an answer that is not depth-free: the slot that holds it, what its search did with Lean's run cache, and the
  number of the settings the search ran under (`SharedSlot.storeReplay`). -/
  replay? : Option (SharedSlot × Array SharedReplayStep × UInt64) := none

/-- The stored answer that is depth-free. -/
private def SharedSlot.find? (slot : SharedSlot) : BaseIO (Option SharedAnswer) := do
  return (← slot.findStored?).map fun a =>
    { value := slot.names.reopenAnswer a.result?, cost := a.cost, reads? := a.classSets[0]? }

/-- A full shard starts over: problems under binders keep arriving as long as runs do, and the closed
ones are soon answered again. Only what a depth-free search found is kept: a search that poses no nested problem
(synthPending) reads nothing of Lean's run cache but its own entry, and leaves nothing else there, so an answer from the
scope stands for it in any run. A search that poses nested problems reads their answers in the run cache and leaves
them there, keyed without the settings they were found under: a run that took its answer from the scope would neither
read what it cached before, under other settings, nor leave what its later searches, under other settings, read (B695). -/
private def SharedSlot.insert (slot : SharedSlot) (answer : SharedSynthInstanceAnswer) : BaseIO Unit := do
  unless answer.depthFree do return
  let key := { slot.key with synthPendingDepth := 0 }
  slot.shard.modify fun (size, c) =>
    if size < sharedSynthInstanceShardCapacity then (size + 1, c.insert key answer)
    else (1, ({} : PersistentHashMap _ _).insert key answer)

/-- Stores an answer with the support's free variables abstracted; one mentioning another free
variable is the run's own. -/
private def SharedSlot.store (slot : SharedSlot) (value : Option AbstractMVarsResult) (depthFree : Bool)
    (cost : SharedCost) (classSets : Array (Array Name) := #[]) : BaseIO Unit := do
  let some value := slot.names.closeAnswer? value | return
  slot.insert { result? := value, depthFree, cost, classSets }

/-- Keeps an answer that is not depth-free, at its depth, with what its search did with Lean's run cache
(`replayOf?`), which a run replays as it takes the answer (`replay?`, S137). A full shard starts over, as for
`SharedSlot.insert`. -/
private def SharedSlot.storeReplay (slot : SharedSlot) (value : Option AbstractMVarsResult)
    (steps : Array SharedReplayStep) (context : UInt64) (cost : SharedCost) (classSets : Array (Array Name)) :
    BaseIO Unit := do
  let some value := slot.names.closeAnswer? value | return
  let answer : SharedSynthInstanceAnswer :=
    { result? := value, depthFree := false, cost, classSets, replay? := some (steps, context) }
  slot.shard.modify fun (size, c) =>
    if size < sharedSynthInstanceShardCapacity then (size + 1, c.insert slot.key answer)
    else (1, ({} : PersistentHashMap _ _).insert slot.key answer)

/-- The answer kept for the problem at its depth with what its search did with Lean's run cache
(`SharedSlot.storeReplay`). -/
private def SharedSlot.findReplay? (slot : SharedSlot) : BaseIO (Option SharedAnswer) := do
  let (size, answers) ← slot.shard.get
  if size == 0 then return none
  let some a := answers.find? slot.key | return none
  let some (steps, context) := a.replay? | return none
  return some { value := slot.names.reopenAnswer a.result?, cost := a.cost, reads? := a.classSets[0]?
                replay? := some (slot, steps, context) }

private builtin_initialize sharedOutcomesEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_SHARED_OUTCOMES") != some "1"

/-- Whether `n` names a universe metavariable of a table key (see `MkTableKey`), which behaves unlike
a universe parameter of the context. -/
private def isTableKeyName (n : Name) : Bool :=
  n.getPrefix == `_tc

/-- The key of the problem `type` posed under no local instances, as a slot without a shard yet (`SharedSlot.tagged`).
Universe parameters are named by position in the key: a search does not read their names, but for their order
(`levelOrder`). -/
private def relevantSlot? (scope : SharedSynthInstanceScope) (type : Expr) (maxResultSize : Nat) :
    MetaM (Option SharedSlot) := do
  if !hasTurboRuntime then return none
  let ctx ← read
  let some problem ← mkSharedProblem type type #[] (named := false) ctx.lctx (← getMCtx) (← getEnv) scope.env
    | return none
  let some shard := scope.outcomeShards[0]? | return none
  let key : SharedSynthInstanceKey := {
    problem, options := ← sharedCacheOptions (← getOptions), configKey := ctx.configKey, univApprox := ctx.univApprox
    maxResultSize, synthPendingDepth := ctx.synthPendingDepth }
  return some { shard, key }

/-- `base`, a problem's slot under no local instances (`relevantSlot?`), under the local instances `insts`. -/
private def SharedSlot.under? (base : SharedSlot) (scope : SharedSynthInstanceScope) (insts : LocalInstances) :
    MetaM (Option SharedSlot) := do
  if insts.isEmpty then return some base
  let ctx ← read
  let some problem ← base.key.problem.under insts ctx.lctx (← getMCtx) (← getEnv) scope.env | return none
  return some { base with key.problem := problem }

/-- `slot` for what is kept under `mark` and the hash `tag`. -/
private def SharedSlot.tagged (slot : SharedSlot) (scope : SharedSynthInstanceScope) (mark : Name) (tag : UInt64) :
    SharedSlot :=
  let key := { slot.key with mark, tag }
  { key, shard := scope.outcomeShards[key.shard scope.outcomeShards.size]?.getD slot.shard }

/-- Adds `classes` to the class sets of an index entry (at most eight). -/
private def SharedSlot.addClassSet (slot : SharedSlot) (classes : Array Name) : BaseIO Unit := do
  let sets := (((← slot.shard.get).2.find? { slot.key with synthPendingDepth := 0 }).map (·.classSets)).getD #[]
  if sets.contains classes || sets.size ≥ 8 then return
  slot.insert { result? := none, depthFree := true, classSets := sets.push classes }

/-- The run's local instances of `classes`, which are sorted. -/
private def localInstancesOf (classes : Array Name) : MetaM LocalInstances := do
  return filterLocalInstsByClasses (← getLocalInstances) classes

/-- The slot of an outcome of the problem of `base`, the problem's slot under no local instances, that
read the local instances of `classes`, for a subgoal made as `shape` tells (`subgoalShape`): the run's instances of
these classes tell it apart, among outcomes that read the same classes. The class set belongs to the key: other
outcomes of the problem, which read more classes, may agree on these instances and not apply. The shape does too: the
outcome holds for the subgoal however it is made, but what its search cost does not. -/
private def outcomeSlot? (scope : SharedSynthInstanceScope) (base : SharedSlot) (classes : Array Name)
    (shape : UInt64) : MetaM (Option SharedSlot) := do
  let relevant ← localInstancesOf classes
  return (← base.under? scope relevant).map (·.tagged scope `_relevant (mixHash (hash classes) shape))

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

/-- Shares the failures searches found under the local instances of the classes they read, for subgoals made as each
was (`shapes`): a subgoal that failed had no instance left to try. Not the answers (B402): Lean's search takes a
subgoal's first answer, and which comes first depends on the search that poses the subgoal, as an instance whose own
subgoal is still being searched there waits while the next instance is tried. So the answer an earlier search found
can be another instance than the one Lean's search finds, and the terms elaborated, and what a candidate that reads
them does, would depend on the requests a worker checked before. -/
private def shareOutcomes (outcomes : Array (Expr × Option SynthInstance.Answer × SynthInstance.ReadSet))
    (costs : Std.HashMap Expr SharedCost) (shapes : Std.HashMap Expr UInt64) (maxResultSize : Nat) : MetaM Unit :=
    withoutHeartbeats do
  if outcomes.isEmpty || !sharedOutcomesEnabled then return
  let some scope ← cleanSharedScope? | return
  for (type, answer?, reads) in outcomes do
    if answer?.isSome then continue
    -- Only depth-free outcomes are kept (`SharedSlot.insert`); nor are the others indexed.
    unless reads.depthFree do continue
    let some shape := shapes[type]? | continue
    let some base ← relevantSlot? scope type maxResultSize | continue
    let some slot ← outcomeSlot? scope base reads.classes shape | continue
    slot.insert { result? := none, classSets := #[reads.classes], depthFree := reads.depthFree
                  cost := costs.getD type {} }
    let print := outcomePrint type
    outcomePrintsRef.modify fun prints => if prints.size < 1048576 then prints.insert print else prints
    (base.tagged scope `_classSets 0).addClassSet reads.classes

/-- The outcome of `type` shared under the run's local instances of the classes it read, for a subgoal made as
`shape` tells. Deduplicates `base.under?` across `entry.classSets` that select the same local instances. -/
private def sharedOutcome? (type : Expr) (shape : UInt64) (maxResultSize : Nat) :
    MetaM (Option (SharedSlot × SharedSynthInstanceAnswer × Array Name)) := do
  unless sharedOutcomesEnabled do return none
  unless (← outcomePrintsRef.get).contains (outcomePrint type) do return none
  let some scope ← cleanSharedScope? | return none
  let some base ← relevantSlot? scope type maxResultSize | return none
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
            let s? ← base.under? scope relevant
            lastRelevant? := some (relevant, s?)
            pure s?
        | none =>
          let s? ← base.under? scope relevant
          lastRelevant? := some (relevant, s?)
          pure s?
    let some slot := slot?.map (·.tagged scope `_relevant (mixHash (hash classes) shape)) | continue
    if let some a ← slot.findStored? then
      if a.classSets == #[classes] then return some (slot, a, classes)
  return none

/-!
### Answers kept under the classes their searches read (S261)

Lean's cache keys an answer by all the local instances in scope, and the scope's key for a whole problem (`sharedSlot?`)
holds them too, with the declarations they depend on. A search reads a local instance only as a candidate for a subgoal
of its class (`getInstancesWithClass`), and notes the classes it looked up (`SynthInstance.ReadSet`), by which the
failures of subgoals are kept (`outcomeSlot?`). An answer to a whole problem holds in the same way under any local
instances that agree on these classes, and unlike an answer to a subgoal (`shareOutcomes`, B402) it does not depend on
a search that poses the problem: none does. So runs under other hypotheses share the answers that do not read them.
An answer that is not depth-free is kept so at its depth, with what its search did with Lean's run cache
(`SharedSlot.storeReplay`): the problems it posed read no class that the search is not noted to have read.

Of the names of universe parameters a search reads the order, by which `Level.normalize` sorts the arguments of `max`:
an answer can hold `max u v` in one run and `max v u` in another, whose parameters are named in the other order. So the
key holds their order (`levelOrder`) beside their positions.
-/

/-- Whether answers are also kept under the classes their searches read; `LEANER_DISABLE_ANSWERS_BY_READS=1` keeps them
under all the local instances only. -/
private builtin_initialize answersByReadsEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_ANSWERS_BY_READS") != some "1"

/-- The least heartbeats of a search whose answer is kept under the classes it read: finding the answer of a cheaper
search takes about as long as the search. -/
private def answerByReadsMinHeartbeats : Nat := 512

/-- The prints (`outcomePrint`) of the problems with an answer kept under the classes its search read: the others are
spared the keys, as subgoals are by `outcomePrintsRef`. Past the bound, new answers just are not found. -/
private builtin_initialize answerPrintsRef : IO.Ref (Std.HashSet UInt64) ← IO.mkRef {}

/-- The slot of the answer to the problem of `base` found by a search that read the local instances of `classes`, where
`insts` are the run's instances of these classes and `base` is the problem's slot under none. As in `outcomeSlot?`, the
class set belongs to the key: another search of the problem, which read more classes, may agree on these instances and
not apply. -/
private def answerSlot? (scope : SharedSynthInstanceScope) (base : SharedSlot) (classes : Array Name)
    (insts : LocalInstances) : MetaM (Option SharedSlot) := do
  return (← base.under? scope insts).map fun slot =>
    slot.tagged scope `_answer (mixHash (hash classes) (hash (levelOrder slot.key.problem.context.levels)))

/-- Where an answer is kept under the classes its search read. -/
private structure ReadsSlot where
  slot : SharedSlot
  /-- The problem's entry listing such class sets, each followed by the classes of the instances that a run had of
  them. -/
  index : SharedSlot
  classes : Array Name
  /-- The classes of the run's instances of `classes`. -/
  had : Array Name

/-- Where the answer to the problem `type` is kept under the run's local instances of `classes`, which its search of
`heartbeats` heartbeats read. -/
private def readsSlot? (type : Expr) (classes : Array Name) (heartbeats maxResultSize : Nat)
    (minHeartbeats : Nat := answerByReadsMinHeartbeats) :
    MetaM (Option ReadsSlot) := do
  unless answersByReadsEnabled && heartbeats ≥ minHeartbeats do return none
  let some scope ← cleanSharedScope? | return none
  let some base ← relevantSlot? scope type maxResultSize | return none
  let insts ← localInstancesOf classes
  let some slot ← answerSlot? scope base classes insts | return none
  return some { slot, index := base.tagged scope `_answerClassSets 0, classes, had := insts.map (·.className) }

/-- Lists the answer to the problem `type` kept at `at_` in the problem's index entry, which holds at most 32 of them. -/
private def ReadsSlot.list (at_ : ReadsSlot) (type : Expr) : BaseIO Unit := do
  answerPrintsRef.modify fun prints => if prints.size < 1048576 then prints.insert (outcomePrint type) else prints
  let { index, classes, had, .. } := at_
  let sets := (((← index.shard.get).2.find? { index.key with synthPendingDepth := 0 }).map (·.classSets)).getD #[]
  for i in [0:sets.size / 2] do
    if sets[2 * i]! == classes && sets[2 * i + 1]! == had then return
  unless sets.size < 64 do return
  index.insert { result? := none, depthFree := true, classSets := sets.push classes |>.push had }

/-- The answer kept for the problem `type` under the classes its search read (`readsSlot?`), where the run's local
instances of these classes are the ones it was found under. -/
private def answerByReads? (type : Expr) (maxResultSize : Nat) : MetaM (Option SharedAnswer) := do
  unless answersByReadsEnabled do return none
  unless (← answerPrintsRef.get).contains (outcomePrint type) do return none
  let some scope ← cleanSharedScope? | return none
  let some base ← relevantSlot? scope type maxResultSize | return none
  let index := base.tagged scope `_answerClassSets 0
  let (idxSize, idxMap) ← index.shard.get
  if idxSize == 0 then return none
  let some entry := idxMap.find? { index.key with synthPendingDepth := 0 } | return none
  let sets := entry.classSets
  for i in [0:sets.size / 2] do
    let classes := sets[2 * i]!
    let insts ← localInstancesOf classes
    unless insts.map (·.className) == sets[2 * i + 1]! do continue
    let some slot ← answerSlot? scope base classes insts | continue
    if let some a ← slot.find? then
      if a.reads? == some classes then return some a
    if SynthInstance.sharedReplayEnabled then
      if let some a ← slot.findReplay? then
        if a.reads? == some classes then return some a
  return none

/-- With `LEANER_VERIFY_SHARED_OUTCOMES`, which answers no problem by the classes its search read: writes there where the
answer kept so for the problem `type` is not `value`, which a search for it just found. -/
private def checkAnswerByReads (type : Expr) (value : Option AbstractMVarsResult) (maxResultSize : Nat) :
    MetaM Unit := do
  let some h := SynthInstance.verifyLog? | return
  let some { value := kept, replay? := none, .. } ← answerByReads? type maxResultSize | return
  let same := match kept, value with
    | none, none => true
    | some a, some b => a.paramNames == b.paramNames && a.mvars.size == b.mvars.size && a.expr.equal b.expr
    | _, _ => false
  unless same do
    h.putStrLn s!"ANSWER {type} kept={kept.map (·.expr)} found={value.map (·.expr)}"
    h.flush

/-- The answer the scope holds for the problem of `slot`, `type`, under all the run's local instances, or under those of
the classes its search read; a depth-free one it then holds under all of them too. -/
private def sharedAnswer? (slot : SharedSlot) (type : Expr) (maxResultSize : Nat) : MetaM (Option SharedAnswer) := do
  if let some found ← slot.find? then return some found
  if SynthInstance.sharedReplayEnabled then
    if let some found ← slot.findReplay? then return some found
  if SynthInstance.verifyLog?.isSome then return none
  let some found ← answerByReads? type maxResultSize | return none
  if found.replay?.isNone then
    slot.store found.value true found.cost (found.reads?.map (#[·]) |>.getD #[])
  return some found

/-- The address of the run's cache of instances (`stateAddr`) in the state `ref` holds. -/
@[noinline] private def cacheMapAddrIn (ref : @& ST.Ref IO.RealWorld Meta.State) : BaseIO USize :=
  return stateAddr (← ref.get).cache.synthInstance

/-- The address of the run's cache of instances (`stateAddr`), read by an action that allocates nothing and leaves the
caller no reference to Meta's state. Computed in place, as pure code, it can leave one: the v4.33.0 and v4.34.0
compilers project it where it is used, and keep the state until then, so that a write in between finds the state shared
and copies it and its cache, which a plain run does not. Read by a `MetaM` call, it leaves the call's result, whose cell
the caller can reuse for an allocation a plain run makes (B739). -/
@[inline] private def cacheMapAddr : MetaM USize := fun _ ref => cacheMapAddrIn ref

/-- Writes `value` under `key` in the run's cache of instances, between `noteCacheWriting` and `noteCacheWritten`, and in
a checked run notes the write in the thread's log where a search is open on it (`SynthInstance.CacheEvent.write`, of kind
`kind`). The note costs no heartbeats, and holds no map (`cacheMapAddr`). -/
private def writeInstanceCache (key : SynthInstanceCacheKey) (value : Option AbstractMVarsResult) (kind : UInt8) :
    MetaM Unit := do
  unless hasTurboRuntime && SynthInstance.sharedReplayEnabled && (← getOptions).natNeZero Options.sharedScopeName do
    noteCacheWriting 2
    modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert key value }
    noteCacheWritten 2
    return
  let before ← cacheMapAddr
  noteCacheWriting 2
  modify fun s => { s with cache.synthInstance := s.cache.synthInstance.insert key value }
  noteCacheWritten 2
  let after ← cacheMapAddr
  withoutHeartbeatsIO <| SynthInstance.logWrite key value kind before after

/-- What the cache keeps for a problem: the instantiated result when applying it again needs no
further checks (see `applyCachedAbstractResult?`), otherwise the abstracted one. -/
private def cacheValue (kind : PreprocessKind) (abstResult? : Option AbstractMVarsResult) (result? : Option Expr) : Option AbstractMVarsResult := do
  let abstResult ← abstResult?
  if abstResult.numMVars == 0 && abstResult.paramNames.isEmpty && kind matches .noMVarsNoOutParams | .noMVarsOutParams | .mvarsNoOutputParams then
    return { expr := ← result?, paramNames := #[], mvars := #[] }
  return abstResult

/-- Records the answer to a problem in the run's cache. (For a shareable problem, the caller stores it in the scope.) -/
private def cacheResult (cacheKey : SynthInstanceCacheKey) (kind : PreprocessKind) (abstResult? : Option AbstractMVarsResult)
    (result? : Option Expr) : MetaM Unit := do
  let value := cacheValue kind abstResult? result?
  writeInstanceCache cacheKey value 0

/-- For each state of the reducibility settings of the module's own declarations (`reducibilityCoreExt`), which
`attribute [reducible] d` and a metaprogram's `setReducibilityStatus` change for a `d` of the module: a number, with an
environment holding the state, so that no other state gets its address while it is held. Emptied when it holds 32, as
`unscopedStatesRef`: states that lost their number get another. -/
private builtin_initialize moduleReducibilityStatesRef : IO.Ref (Std.HashMap USize (Environment × Nat)) ← IO.mkRef {}

/-- Head class names for which `rememberStuckProblem` recorded a stuck/failed entry.
Avoids pre-search `getMVars` + `abstractMVars` on mvar-bearing goals for classes that have never
failed or gotten stuck. -/
private builtin_initialize stuckHeadClassesRef : IO.Ref (Nat × PersistentHashMap Name Unit) ← IO.mkRef (0, {})

builtin_initialize Turbo.beforeRegionsFreed do
  unscopedStatesRef.set {}
  moduleReducibilityStatesRef.set {}
  SynthInstance.directInstancesRef.set {}
  SynthInstance.preparedInstCacheRef.set {}
  stuckHeadClassesRef.set (0, {})

/-- The number of the reducibility settings of the module's own declarations in `env` (`moduleReducibilityStatesRef`).
A search for a problem that mentions such a declaration, or under local instances that do, unfolds it or not by them,
and a metaprogram can change them in `CoreM` without emptying Meta's cache. A scope's guards watch them only where the
module has instances or unification hints of its own (B638), which is enough for what it shares, whose problems
mention only its environment's constants, and outside a registered scope they watch them not at all (B718). -/
private def moduleReducibilityState (env : Environment) : BaseIO Nat := do
  let addr := stateAddr (reducibilityCoreExt.getState (asyncMode := .local) env)
  if let some (_, n) := (← moduleReducibilityStatesRef.get)[addr]? then return n
  let n ← nextSharedScopeStateNumber
  moduleReducibilityStatesRef.modify fun held => (if held.size ≥ 32 then {} else held).insert addr (env, n)
  return n

/--
The number under which a run keeps what it remembers beyond Lean's own cache: that a subgoal of an
exhausted search failed (`noInstanceKey`) and that a problem with metavariables failed or got stuck
(`stuckProblemKey?`). `none` where it remembers nothing more.

Lean's cache holds the outcome of a whole problem, under its local instances and `synthPending`
depth, whatever the context it was posed in. A search also depends on the reduction settings it
inherits (see `SharedSynthInstanceKey.configKey`): a `let` variable unfolds under `Config.zetaDelta`
only (`whnfEasyCases`), which `simp` turns off and `inferType` back on, so a problem that mentions
one has instances in one context and none in the other. A failure remembered for a subgoal in the
first would answer the subgoal posed in the second, which Lean searches. The number tells these
settings, the options and the size limit apart, and nothing is remembered in the modes a shared
scope does not serve either (`sharedScope?`), where what unfolds has no key. What is remembered
holds only under the local declarations it was made under (`memoDecls?`), and the instance states
it was found in, which a metaprogram can change without emptying the cache: the number tells them
apart too (`sharedScopeStates?`, B710), and the reducibility settings of the module's own declarations
(`moduleReducibilityState`, B718). Outside a shared scope a run remembers nothing more.
-/
private def memoContext? (maxResultSize : Nat) : MetaM (Option UInt64) := do
  let opts ← getOptions
  unless hasTurboRuntime && opts.natNeZero Options.sharedScopeName do return none
  -- A remembered failure skips the search that a trace or diagnostics report on, as a shared answer
  -- does (`sharedScope?`): such a run searches again where Lean does.
  if opts.hasTrace || (← isDiagnosticsEnabled) then return none
  let ctx ← read
  if ctx.trackZetaDelta || !ctx.zetaDeltaSet.isEmpty || ctx.hasCustomCanUnfoldPredicate then return none
  let some states ← sharedScopeStates? | return none
  -- The options' number, not their address: what is keyed by it is then the same in every run of the same requests.
  let options := (← sharedCacheOptionsNumbered opts).2
  let env ← getEnv
  let reducibility ← withoutHeartbeatsIO (moduleReducibilityState env)
  let memo := mixHash ctx.configKey <| mixHash (hash maxResultSize) <| mixHash (hash reducibility) options.toUInt64
  return some <| mixSharedScopeStates memo states env.isExporting

/--
The local declarations that a search for the problem of the memo key `key` (`noInstanceKey`,
`stuckProblemKey?`) can read, as one term: those of the problem's free variables and of its local
instances and, transitively, those of the free variables of their types and values, instantiated and
abstracted over their support in a canonical order (`sharedSupport?`, as a shared answer's key holds
them), with their kinds, beside these variables; `none` when one of them mentions a metavariable. A search
reads them: it unifies a subgoal with a local instance, infers the type of a free variable, checks the type of an
assignment. Lean keys its cache by the local instances' free variables only, and searches every problem
its cache misses. So what a run remembers beyond that cache answers a problem only under the
declarations it was made under, which can change while the free variables stay: a metavariable in one
of them is assigned (where it was unassigned, the search could even get stuck on it or fail), an
assignment is undone by backtracking (`SavedState.restore` keeps the cache), or a declaration is
replaced under the same free variable (`MVarId.replaceLocalDeclDefEq`, as `delta … at h` does). The
free variables `_tc.i` of a table key stand for the search's own metavariables and declare nothing.
-/
private def memoDecls? (key : SynthInstanceCacheKey) : MetaM (Option (Array FVarId × Expr)) := do
  let seeds := (fvarsOf key.type #[]).filter fun f => f.name != `__wild__ && !isTableKeyName f.name
  let seeds := key.localInsts.foldl (fun acc li => fvarsOf li.fvar acc) seeds
  let some (support, decls) ← sharedSupport? seeds | return none
  return some <| (support, ·) <| decls.foldl (init := mkConst `_decls) fun acc d =>
    let kind := match d.kind with
      | .default => 0
      | .implDetail => 1
      | .auxDecl => 2
    mkApp3 acc d.type (d.value?.elim (mkConst `_noValue) (mkApp (mkConst `_value) ·)) (mkRawNatLit kind)

/-- The type of the key under which a run keeps an entry of its own of kind `kind`, on `args`, in Lean's run cache, beside
Lean's answers: headed by a loose bound variable, which the type of no problem has, so that no problem's key is one of
them, as it was when they were headed by a constant of the kind's name, which a candidate can declare (B720). -/
private def ownCacheKeyType (kind : Name) (args : Array Expr) : Expr :=
  mkAppN (.bvar 0) (#[mkConst kind] ++ args)

/-- Whether a value of the run's memo (`failureValue`, `stuckValue`) was left by a search that made no `synthPending`
call: a search that takes it skips one that poses no problem, and so reads and leaves nothing in Lean's run cache of
instances, which only nested problems reach (`replayOf?`, S253). -/
private def quietMemo (value : AbstractMVarsResult) : Bool :=
  value.paramNames.isEmpty

/-- The value the run's cache holds under the memo key `key` (`noInstanceKey`, `stuckProblemKey?`), if it was made
under the declarations the search can read now (`memoDecls?`). -/
private def findMemo? (key : SynthInstanceCacheKey) : MetaM (Option AbstractMVarsResult) := do
  let some (some value) := (← get).cache.synthInstance.find? key | return none
  let some (support, decls) ← memoDecls? key | return none
  -- `Expr.equal` also compares binder annotations, which a search reads: an instance-implicit argument is a subgoal.
  match value.expr with
  | .app _ made =>
    unless made.equal decls do return none
    -- A search that takes it is replayed only where the search that left it is too (`replayOf?`).
    if hasTurboRuntime && (← getOptions).natNeZero Options.sharedScopeName then
      withoutHeartbeatsIO <| SynthInstance.logMemo key (quietMemo value)
    -- What the run finds with it rests on the declarations, as it would with the search that the value stands for.
    withoutHeartbeatsNoThrow do
      let lctx ← getLCtx
      for fvarId in support do
        if let some decl := lctx.find? fvarId then noteCountedRead (← getOptions) decl (← getMCtx)
    return some value
  | _ => return none

/-- Keeps `value decls` under the memo key `key` in the run's cache, where `decls` are the declarations the search
can read now (`memoDecls?`); nothing where one of them mentions a metavariable. -/
private def rememberMemo (key : SynthInstanceCacheKey) (value : Expr → AbstractMVarsResult) : MetaM Unit := do
  let some (_, decls) ← memoDecls? key | return
  writeInstanceCache key (some (value decls)) 2

/-- What a search reads of the metavariables that `abstractMVars` keeps as they are in the abstracted problem `e`,
those of lower depths, beyond their identity: their instantiated types, which assignments change while the problem
stays the same term, with those of the metavariables they mention; and, where a universe metavariable stays, the
depth from which the search may assign universe metavariables, which it keeps from its caller
(`withNewMCtxDepth (allowLevelAssignments := true)`), so that it assigns one of a lower depth for some callers
only. `none` when one of them is not `plain` (`stuckProblemKey?`). -/
private def lowerDepthReads? (e : Expr) (plain : MVarId → MetaM Bool) : MetaM (Option Expr) := do
  unless e.hasMVar do return some (mkConst `_noLowerMVars)
  let mut todo ← getMVars e
  let mut seen : Std.HashSet MVarId := {}
  let mut types : Array Expr := #[]
  while !todo.isEmpty do
    let m := todo.back!
    todo := todo.pop
    if seen.contains m then continue
    seen := seen.insert m
    unless ← plain m do return none
    let type ← instantiateMVars (← m.getDecl).type
    types := types.push type
    todo := todo ++ (← getMVars type)
  let levels := e.hasLevelMVar || types.any (·.hasLevelMVar)
  let assignDepth := (← getMCtx).levelAssignDepth
  let depth := if levels then assignDepth else 0
  return some (mkApp2 (mkConst `_lowerMVars) (mkRawNatLit depth) (mkAppN (mkConst `_types) types))

/--
The key under which the run's cache remembers that a problem with metavariables failed or got stuck:
the problem abstracted over its metavariables and universe metavariables, under a marker head with
the context's number (`memoContext?`). The search cannot assign a metavariable of an outer depth, and
what it does with one of the current depth depends on its kind, its context and its local instances
(`synthPending`, `checkAssignment`), so its outcome is the same for any metavariables of the same types
that are undetermined natural ones of the current context with its local instances; `apply` poses
such a problem, an instance argument the conclusion leaves undetermined, for every lemma it tries,
while the local declarations the search can read are the same (`memoDecls?`). `none` when a
metavariable of the problem, or one in the type of one (`abstractMVars` abstracts those too), is not
such a one, or when the run remembers nothing here. `abstractMVars` abstracts the metavariables of the current
depth only: the key keeps the others as they are, with what the search reads of them (`lowerDepthReads?`).
-/
private def stuckProblemKey? (type : Expr) (localInsts : LocalInstances) (maxResultSize : Nat) :
    MetaM (Option SynthInstanceCacheKey) := do
  let some memo ← memoContext? maxResultSize | return none
  let lctx := stateAddr (← getLCtx)
  let plain (m : MVarId) : MetaM Bool := do
    let d ← m.getDecl
    return d.kind matches .natural && stateAddr d.lctx == lctx && (← getDelayedMVarAssignment? m).isNone
  for m in ← getMVars type do
    unless ← plain m do return none
  -- The names `abstractMVars` draws are bound inside the key, so a run draws no more names than Lean's. It
  -- instantiates the metavariables' types too, and the context in which that compresses chains of assignments is
  -- dropped: Lean's own later work would read the chains cheaper than without it (`instantiateDeclExpr`).
  let ngen ← getNGen
  let mctx ← getMCtx
  let a ← abstractMVars type
  let lower? ← lowerDepthReads? a.expr plain
  setNGen ngen
  setMCtx mctx
  let some lower := lower? | return none
  for e in a.mvars do
    let m := e.mvarId!
    unless ← plain m do return none
    let insts := (← m.getDecl).localInstances
    if stateAddr insts != stateAddr localInsts && insts != localInsts then return none
  -- `a.expr` binds the abstracted metavariables with their types, and `lower` holds the others': their free variables
  -- count too (`memoDecls?`).
  let type := ownCacheKeyType `_stuckProblem #[mkRawNatLit memo.toNat, a.expr, lower]
  return some { localInsts, type, synthPendingDepth := (← read).synthPendingDepth }

/-- The cache value under a `stuckProblemKey?`: whether the search got stuck or failed, under the declarations
`decls` (`memoDecls?`), and the heartbeats it took, which a run is charged when the value answers a problem alike:
Lean's cache keys a problem with its own metavariables, so Lean searches that problem again. `posed`: the search made a
`synthPending` call (`quietMemo`). `empties`: the caches of comparisons that the search emptied. -/
private def stuckValue (stuck : Bool) (heartbeats : Nat) (posed : Bool) (empties : EmptiedCaches) (decls : Expr) :
    AbstractMVarsResult :=
  { paramNames := if posed then #[`_posedProblems] else #[]
    mvars := #[mkRawNatLit heartbeats, mkRawNatLit (match empties with | .none => 0 | .transient => 1 | .both => 2)]
    expr := mkApp (mkConst (if stuck then `_stuckProblem else `_failedProblem)) decls }

/-- The caches that the search emptied which left `value` (`stuckValue`). -/
private def stuckEmpties (value : AbstractMVarsResult) : EmptiedCaches :=
  match value.mvars[1]?.bind (·.rawNatLit?) with
  | some 0 => .none
  | some 1 => .transient
  | _ => .both

private def rememberStuckProblem (key? : Option SynthInstanceCacheKey) (stuck : Bool) (heartbeats : Nat)
    (posed : Bool) (empties : EmptiedCaches) : MetaM Unit := do
  let some key := key? | return
  rememberMemo key (stuckValue stuck heartbeats posed empties)

/-- Using what a search found under a depth limit makes the current search depend on its depth too. -/
private def noteDepthRead (a : SharedSynthInstanceAnswer) : BaseIO Unit := do
  unless a.depthFree do SynthInstance.synthPendingCountRef.modify (· + 1)

/-- The key under which a run in the context numbered `memo` (`memoContext?`) remembers that the problem
of `key` has no instance as a subgoal made as `shape` tells (`subgoalShape`): it failed as such a subgoal of an
exhausted search (`rememberFailedSubgoals`). The key of the problem itself is Lean's, which holds what Lean's cache
would. -/
private def noInstanceKey (memo : UInt64) (shape : UInt64) (key : SynthInstanceCacheKey) : SynthInstanceCacheKey :=
  { key with type := ownCacheKeyType `_noInstance #[mkRawNatLit memo.toNat, key.type, mkRawNatLit shape.toNat] }

/-- The cache value under `noInstanceKey`: the failure, under the declarations `decls` (`memoDecls?`), and its
cost, which a run that the failure answers is charged (`chargeFor`), as Lean would search for it again; whether the
search that found it was depth-free (`depthReadValue`); and whether it had an instance to try (`SharedCost.empties`). -/
private def failureValue (cost : SharedCost) (depthFree : Bool) (decls : Expr) : AbstractMVarsResult :=
  { paramNames := if depthFree then #[] else #[`_depthRead], mvars := cost.members.map mkRawNatLit,
    expr := mkApp (mkConst (if cost.empties matches .none then `_noInstanceToTry else `_noInstance)) decls }

/-- Whether the search that found a failure the run remembers (`failureValue`) was not depth-free: a search that
takes the failure then depends on its depth as that search did, though it poses no `synthPending` problem (B704). -/
private def depthReadValue (r : AbstractMVarsResult) : Bool :=
  !r.paramNames.isEmpty

/-- The cost a `failureValue` keeps; `none` for any other value. -/
private def failureCost? (r : AbstractMVarsResult) : Option SharedCost := do
  let empties ← if r.expr.isAppOf `_noInstance then some .both
    else if r.expr.isAppOf `_noInstanceToTry then some .none else none
  return { members := r.mvars.map (·.rawNatLit?.getD 0), empties }

/-- The heartbeats a run is charged for an outcome or answer of another search, of cost `cost`. Lean derives a
problem once per search, in its table, and keeps nothing of a search but the outcome of the problem it was for,
under its local instances and depth. So within a search (`ss?`), the problems it has not searched itself or been
charged for (`SharingState.chargedIds`), which it now has; at the top level, where Lean's own cache missed, every
problem. The caller adds them (`Lean.Turbo.charge`); finding them is not charged. -/
private def chargeFor (ss? : Option (IO.Ref SynthInstance.SharingState)) (cost : SharedCost) : BaseIO Nat :=
    withoutHeartbeatsIO do
  let members := cost.members
  let some ref := ss?
    | return (List.range (members.size / 2)).foldl (fun n i => n + members[2 * i + 1]!) 0
  ref.modifyGet fun ss => Id.run do
    let mut ids := ss.chargedIds
    let mut charged := 0
    for i in [0:members.size / 2] do
      let id := members[2 * i]!
      unless ids.contains id do
        charged := charged + members[2 * i + 1]!
        ids := ids.insert id
    return (charged, { ss with chargedIds := ids })

/-- `cost` with `heartbeats` more for its first problem. -/
private def SharedCost.addFirst (cost : SharedCost) (heartbeats : Nat) : SharedCost :=
  if cost.members.size < 2 then cost else { cost with members := cost.members.modify 1 (· + heartbeats) }

/-- Whether the run remembers, or its shared scope holds, a failure for the problem `type` at the
current depth and all local instances, in the current context (`memoContext?`), for a subgoal made as `shape` tells,
with the heartbeats to charge for it. The subgoal is keyed as `preprocess` keys a problem of its own, which for a
class application is the application itself. -/
private def knownExactFailure? (ss : IO.Ref SynthInstance.SharingState) (type : Expr) (shape : UInt64)
    (maxResultSize : Nat) : MetaM (Option (SharedCost × Nat)) := do
  -- Using the failure is charged as its search was (`chargeFor`), whether the run's cache remembers it from an
  -- earlier search or the scope holds it: Lean searches for it again in this search.
  let some memo ← memoContext? maxResultSize | return none
  let cacheKey : SynthInstanceCacheKey :=
    { localInsts := ← getLocalInstances, type, synthPendingDepth := (← read).synthPendingDepth }
  if let some value ← findMemo? (noInstanceKey memo shape cacheKey) then
    let some cost := failureCost? value | return none
    -- As for a failure from the scope (`noteDepthRead`): a failure found under a depth limit makes this search, and
    -- the step that takes it (`noteReads`), depend on the depth too (B704).
    if depthReadValue value then SynthInstance.synthPendingCountRef.modify (· + 1)
    cost.empties.again
    return some (cost, ← chargeFor (some ss) cost)
  if sharedOutcomesEnabled then return none
  let some slot ← sharedSlot? cacheKey maxResultSize (subgoalFailure := true) | return none
  let some a ← slot.findStored? | return none
  unless a.result?.isNone do return none
  rememberMemo (noInstanceKey memo shape cacheKey) (failureValue a.cost a.depthFree)
  a.cost.empties.again
  noteDepthRead a
  return some (a.cost, ← chargeFor (some ss) a.cost)

/-- What earlier searches found for the subgoal `type`, made as `shape` tells (`subgoalShape`), with the heartbeats
to charge for it, as its search cost (`chargeFor`): outcomes found for subgoals of the same shape only, whose searches
cost what this one's would. An outcome shared under the local instances it read comes first, as it tells what it read.
Only failures are shared (`shareOutcomes`). With `LEANER_VERIFY_SHARED_OUTCOMES` the outcome is only noted, for the
search to verify (`checkClaims`). The caller (`newSubgoalCore`) does not charge the look, and charges the heartbeats. -/
private def knownOutcome? (ss : IO.Ref SynthInstance.SharingState) (type : Expr) (shape : UInt64)
    (maxResultSize : Nat) : MetaM SynthInstance.KnownOutcome := do
  let exact : MetaM SynthInstance.KnownOutcome := do
    return match ← knownExactFailure? ss type shape maxResultSize with
      | some (cost, charged) => .failed none cost charged
      | none => .unknown
  let some (_, a, classes) ← sharedOutcome? type shape maxResultSize | exact
  if a.result?.isSome then return ← exact
  if SynthInstance.verifyLog?.isSome then
    SynthInstance.claimedOutcomesRef.modify (·.push (type, classes, none))
    return .unknown
  a.cost.empties.again
  noteDepthRead a
  return .failed (some classes) a.cost (← chargeFor (some ss) a.cost)

builtin_initialize do SynthInstance.knownOutcomeRef.set knownOutcome?

/-- The key under which the run's cache keeps what the search for `key` read. -/
private def readsKey (key : SynthInstanceCacheKey) : SynthInstanceCacheKey :=
  { key with type := ownCacheKeyType `_instanceReads #[key.type] }

/-- What the run's cache holds under `readsKey` for a search that read the local instances of `classes`. -/
private def readsValue (classes : Array Name) : AbstractMVarsResult :=
  { paramNames := classes, mvars := #[], expr := mkConst `_instanceReads }

/-- Keeps what the search for `key` read beside its answer in the run's cache. -/
private def rememberReads (key : SynthInstanceCacheKey) (reads? : Option SynthInstance.ReadSet) : MetaM Unit := do
  let some reads := reads? | return
  writeInstanceCache (readsKey key) (some (readsValue reads.classes)) 2

/-- What the search for `key`, whose answer the run's cache holds, read. -/
private def cachedReads? (key : SynthInstanceCacheKey) : MetaM (Option (Array Name)) := do
  return match (← get).cache.synthInstance.find? (readsKey key) with
    | some (some r) => some r.paramNames
    | _ => none

/--
The settings beyond its key that a search's answer depends on, as a number: the reduction settings it inherits, the
options and the size limit (see `memoContext?`); `none` where what unfolds has no number, and outside a shared scope,
which shares nothing.

Lean's cache keys an answer by the local instances, the problem and the `synthPending` depth only, so a search can take
from it an answer that another search of the run found under other settings: inside `set_option synthInstance.maxSize 1
in`, under another size limit (a coercion's), or under `simp`'s reduction settings. Lean's later search reads that
answer too, while a search made now in a new run finds its own: what a search that took such an answer found depends on
what the run did before it, and is not the outcome to share with later runs (B687). Nor is what a search found that took
an answer found before a metaprogram changed the instances in `CoreM`, which leaves the cache as it is
(`sharedScopeStates?`, B710). An answer the cache holds is one a search made now would find when the search that found
it, or the shared answer or memo that gave it, took none such, and its settings and instance states had the number they
have now: `rememberContext` notes the number beside it, and a nested search that takes another (`cachedHistoryFree`) is
counted (`SynthInstance.noteHistoryHit`), so that the searches it is nested in keep only what Lean's cache would.
-/
private def answerContext? (maxResultSize : Nat) : MetaM (Option UInt64) := do
  let opts ← getOptions
  unless hasTurboRuntime && opts.natNeZero Options.sharedScopeName do return none
  let ctx ← read
  if !ctx.zetaDeltaSet.isEmpty || ctx.hasCustomCanUnfoldPredicate then return none
  let some states ← sharedScopeStates? | return none
  let options := (← sharedCacheOptionsNumbered opts).2
  let context := mixHash ctx.configKey <| mixHash (hash ctx.univApprox) <| mixHash (hash maxResultSize) options.toUInt64
  return some <| mixSharedScopeStates context states (← getEnv).isExporting

/-- The key under which the run's cache keeps the number of the settings under which the answer it holds for `key` is
the one a search would find (`answerContext?`). -/
private def contextKey (key : SynthInstanceCacheKey) : SynthInstanceCacheKey :=
  { key with type := ownCacheKeyType `_instanceContext #[key.type] }

/-- Notes beside the answer the run's cache holds for `key` that a search would find it under the settings numbered
`context?` (`answerContext?`); nothing for `none`. -/
private def rememberContext (key : SynthInstanceCacheKey) (context? : Option UInt64) : MetaM Unit := do
  let some context := context? | return
  let value : AbstractMVarsResult := { paramNames := #[], mvars := #[], expr := mkRawNatLit context.toNat }
  writeInstanceCache (contextKey key) (some value) 1

/-- Whether the run's cache notes beside the answer it holds for `key` the settings numbered `context?`
(`rememberContext`); `false` for `none`. -/
private def cachedUnder (key : SynthInstanceCacheKey) (context? : Option UInt64) : MetaM Bool := do
  let some context := context? | return false
  return match (← get).cache.synthInstance.find? (contextKey key) with
    | some (some r) => r.expr.rawNatLit? == some context.toNat
    | _ => false

/-- Whether the answer the run's cache holds for `key` is the one a search made now would find (`answerContext?`). -/
private def cachedHistoryFree (key : SynthInstanceCacheKey) (maxResultSize : Nat) : MetaM Bool := do
  cachedUnder key (← answerContext? maxResultSize)

/-!
### Replaying what a search did with Lean's run cache (S137)

A search that poses nested problems (`synthPending`) reads their answers in Lean's run cache and leaves them there,
keyed without the settings they were found under, so an answer taken from the scope as it is stands only for a
depth-free search (`SharedSlot.insert`, B695). The scope keeps an answer that is not depth-free, at its depth, with what
its search did with the cache (`SharedReplayStep`), read from the thread's log (`replayOf?`): in order, each problem's
key looked up and what the cache held, and for a problem that missed, what its own search did and the answer it kept,
with the number of the settings noted beside it (`rememberContext`). A run takes such an answer only where its cache
holds at each step what the search found there, with the same number beside it, or nothing where the search found
nothing (`replaySteps`), under the settings the search ran under (`answerContext?`); it then leaves in its cache what
the search left there. Lean's search in the run would read the same: each of its steps reads what the search read,
under the same settings and environment, which the scope's key and guards hold. Where the run's cache holds the answer
to a problem that the search searched for, Lean takes it there and searches no further, and so does the replay, for a
problem whose answer is applied as Lean applies one it finds there (`alone`). Otherwise the run searches.
-/

/-- Whether two arrays of local instances are the same, as `SynthInstanceCacheKey` compares them. -/
private def sameLocalInstances (a b : LocalInstances) : Bool :=
  stateAddr a == stateAddr b || a == b

/-- The key of a problem that a search posed in the local context `lctx`, as the slot of `names` keeps it, which the
search's answer is kept at, for a problem posed under the local instances `insts` (`SharedReplayKey`); `some none` where
it names a metavariable, or a free variable or local instance that `lctx` does not declare, which the search made and no
other search can pose; `none` where it names a declaration of `lctx` outside the support, or holds a level that the slot
loses (`SlotNames.closeLevels?`). -/
private def replayKey? (lctx : LocalContext) (names : SlotNames) (insts : LocalInstances)
    (key : SynthInstanceCacheKey) : Option (Option SharedReplayKey) := Id.run do
  if key.type.hasMVar then return some none
  let fvars := names.fvars
  let inSupport (id : FVarId) : Bool := fvars.any (·.fvarId! == id)
  let mut made := false
  let mut localInsts? := none
  unless sameLocalInstances key.localInsts insts do
    let mut localInsts := #[]
    for li in key.localInsts do
      let id := li.fvar.fvarId!
      match fvars.findIdx? (·.fvarId! == id) with
      | some i => localInsts := localInsts.push (li.className, i)
      | none => if lctx.contains id then return none else made := true
    localInsts? := some localInsts
  if key.type.hasFVar then
    if key.type.hasAnyFVar fun f => f.name != `__wild__ && !inSupport f && lctx.contains f then return none
    if key.type.hasAnyFVar fun f => f.name != `__wild__ && !inSupport f then made := true
  if made then return some none
  let some type := names.closeLevels? (key.type.abstract fvars) | return none
  return some (some { type, localInsts?, synthPendingDepth := key.synthPendingDepth })

/-- An answer of the run's cache as the slot of `names` keeps it; `none` where it names a metavariable or a free
variable outside the support, or holds a level that the slot loses. -/
private def replayValue? (names : SlotNames) (value : Option AbstractMVarsResult) :
    Option (Option AbstractMVarsResult) :=
  if value.any fun r => !r.mvars.isEmpty || r.expr.hasMVar then none else names.closeAnswer? value

/-- A problem whose key missed, while `replayOf?` reads what its search did. -/
private structure ReplayBlock where
  key : SynthInstanceCacheKey
  replayKey? : Option SharedReplayKey
  noMVars : Bool
  maxResultSize : Nat
  steps : Array SharedReplayStep := #[]
  value? : Option (Option AbstractMVarsResult) := none
  kept : Bool := false
  applying : Bool := false
  posed : Bool := false
  context? : Option UInt64 := none
  reads? : Option (Array Name) := none

/-- The most entries of the thread's log that a kept answer is read from. -/
private def replayEventLimit : Nat := 4096

/-- Adds `step` to the innermost problem of `blocks`, or to `top`. -/
@[inline] private def pushReplayStep (blocks : Array ReplayBlock) (top : Array SharedReplayStep)
    (step : SharedReplayStep) : Array ReplayBlock × Array SharedReplayStep :=
  if blocks.isEmpty then (blocks, top.push step)
  else (blocks.modify (blocks.size - 1) fun b => { b with steps := b.steps.push step }, top)

/--
What a search whose answer the scope may keep at `slot` did with Lean's run cache (`SharedReplayStep`), read from what
the thread logged while it was open (`events`), in its local context `lctx`, with its local instances `insts`. `none`
where the log shows what a replay cannot redo:
* a map of the cache that no logged write made, from `openAddr`, the map when the search began, to `closeAddr`, the
  map when it ended: a cache put back or emptied (`savingCache`, `withFreshCache`, `modifyEnv`);
* a memo of the run that the search did not leave itself (`findMemo?`), left by a search that posed problems
  (`quietMemo`): with it, the search skipped a search that Lean makes, and the problems that search poses, which the
  log does not show. A memo left by a search that posed none stands for a search that reads and leaves nothing in the
  cache, which a replay skips as the search did, as it does a memo the search left itself (S253);
* a problem posed while the search applied its own answer, which a run that takes the answer applies again
  (`applyCachedAbstractResult?`);
* a key or an answer that names a declaration outside the support, or holds a level that the slot loses;
* a problem left without its outcome, after an exception the log does not show.
-/
private def replayOf? (events : Array SynthInstance.CacheEvent) (openAddr closeAddr : USize) (lctx : LocalContext)
    (insts : LocalInstances) (slot : SharedSlot) : Option (Array SharedReplayStep) := Id.run do
  if events.size > replayEventLimit then return none
  let names := slot.names
  let mut expected := openAddr
  let mut top : Array SharedReplayStep := #[]
  let mut applying := false
  let mut blocks : Array ReplayBlock := #[]
  let mut own : Std.HashSet SynthInstanceCacheKey := {}
  for event in events do
    match event with
    | .lookup key found? noMVars maxResultSize context? map =>
      if map != expected then return none
      if let some b := blocks.back? then
        if b.applying then blocks := blocks.modify (blocks.size - 1) ({ · with posed := true })
      else if applying then return none
      let some rk? := replayKey? lctx names insts key | return none
      match found? with
      | some value =>
        let some replayKey := rk? | continue
        let some value := replayValue? names value | return none
        let some context := context? | return none
        (blocks, top) := pushReplayStep blocks top (.hit replayKey value maxResultSize context)
      | none => blocks := blocks.push { key, replayKey? := rk?, noMVars, maxResultSize }
    | .write key value kind before after =>
      if before != expected then return none
      expected := after
      if kind == 2 then
        own := own.insert key
        if let some b := blocks.back? then
          if readsKey b.key == key then
            blocks := blocks.modify (blocks.size - 1) ({ · with reads? := value.map (·.paramNames) })
        continue
      let some b := blocks.back? | return none
      if kind == 0 then
        unless b.key == key && !b.kept do return none
        let some value := (if b.replayKey?.isSome then replayValue? names value else some none) | return none
        blocks := blocks.modify (blocks.size - 1) ({ · with value? := some value, kept := true })
      else
        unless contextKey b.key == key && b.kept && b.context?.isNone do return none
        let some n := value.bind (·.expr.rawNatLit?) | return none
        blocks := blocks.modify (blocks.size - 1) ({ · with context? := some n.toUInt64 })
    | .applying =>
      if blocks.isEmpty then applying := true
      else blocks := blocks.modify (blocks.size - 1) ({ · with applying := true })
    | .done kept =>
      let some b := blocks.back? | return none
      blocks := blocks.pop
      unless kept == b.kept do return none
      let step := SharedReplayStep.search b.replayKey? b.steps (if b.kept then b.value? else none)
        (b.noMVars && !b.posed) b.maxResultSize b.context? b.reads?
      (blocks, top) := pushReplayStep blocks top step
    | .memo key quiet => unless (quiet && SynthInstance.quietMemoReplayEnabled) || own.contains key do return none
  unless blocks.isEmpty && expected == closeAddr do return none
  return some top

/-- `replayOf?`, as a call: so that the replay is built in the caller's heartbeat-free window, where the compiler cannot
move it out (`openCacheFrame`, B739). -/
@[noinline] private def replayOfIn (events : Array SynthInstance.CacheEvent) (openAddr closeAddr : USize)
    (lctx : LocalContext) (insts : LocalInstances) (slot : SharedSlot) : BaseIO (Option (Array SharedReplayStep)) :=
  pure (replayOf? events openAddr closeAddr lctx insts slot)

/-- An answer's replay, and where it is kept. -/
private structure KeptReplay where
  slot : SharedSlot
  steps : Array SharedReplayStep
  /-- Where the answer is kept under the classes its search read. -/
  reads? : Option ReadsSlot

/-- What the search for `type` did with Lean's run cache (`replayOf?`), for its answer to be kept under the classes that
it read (`reads?`), where it knew them and that loses nothing, and otherwise under all its local instances, at `slot`. -/
private def keptReplay? (events : Array SynthInstance.CacheEvent) (openAddr : USize) (slot : SharedSlot) (type : Expr)
    (kind : PreprocessKind) (reads? : Option SynthInstance.ReadSet) (heartbeats maxResultSize : Nat) :
    MetaM (Option KeptReplay) := do
  let closeAddr := stateAddr (← get).cache.synthInstance
  let insts ← getLocalInstances
  if let some reads := reads? then
    let minHb := if kind matches .mvarsOutputParams then 0 else answerByReadsMinHeartbeats
    if let some at_ ← readsSlot? type reads.classes heartbeats maxResultSize minHb then
      if let some steps ← replayOfIn events openAddr closeAddr (← getLCtx) insts at_.slot then
        return some { slot := at_.slot, steps, reads? := some at_ }
  let some steps ← replayOfIn events openAddr closeAddr (← getLCtx) insts slot | return none
  return some { slot, steps, reads? := none }

/-- A replay's state: the run's cache of instances as the replayed search leaves it, and what the threads' logs note of
it (`SynthInstance.CacheEvent`). -/
private structure ReplayState where
  map : SynthInstanceCache
  events : Array SynthInstance.CacheEvent := #[]

/-- The key `key` of a replay kept at the slot of `names`, in a run that takes its answer under the local instances
`insts`. -/
private def instReplayKey (names : SlotNames) (insts : LocalInstances) (key : SharedReplayKey) :
    SynthInstanceCacheKey :=
  { localInsts := match key.localInsts? with
      | none => insts
      | some localInsts => localInsts.map fun (className, i) => { className, fvar := names.fvars[i]! }
    type := names.reopen key.type, synthPendingDepth := key.synthPendingDepth }

/-- Whether two answers of the run's cache are the same terms, binder annotations included (`Expr.equal`): a replay stands
for a search only where the cache holds what the search read there. -/
private def sameAnswer (a b : Option AbstractMVarsResult) : Bool :=
  match a, b with
  | none, none => true
  | some a, some b =>
    a.paramNames == b.paramNames && a.mvars.size == b.mvars.size &&
      (a.mvars.zip b.mvars).all (fun (x, y) => x.equal y) && a.expr.equal b.expr
  | _, _ => false

/-- The number of the settings noted beside the answer `map` holds for `key` (`rememberContext`). -/
private def contextIn (map : SynthInstanceCache) (key : SynthInstanceCacheKey) : Option Nat :=
  match map.find? (contextKey key) with
  | some (some r) => r.expr.rawNatLit?
  | _ => none

private def replayWrite (key : SynthInstanceCacheKey) (value : Option AbstractMVarsResult) (kind : UInt8) :
    StateM ReplayState Unit :=
  modify fun s =>
    let before := stateAddr s.map
    let map := s.map.insert key value
    { map, events := s.events.push (.write key value kind before (stateAddr map)) }

/-- Replays `steps`, kept at the slot of `names`, in a run under the local instances `insts`: `false` where the cache
does not hold what the search found there. -/
private partial def replaySteps (names : SlotNames) (insts : LocalInstances) (steps : Array SharedReplayStep) :
    StateM ReplayState Bool := do
  for step in steps do
    match step with
    | .hit key value maxResultSize context =>
      let key := instReplayKey names insts key
      let s ← get
      let found := s.map.find? key
      let same := match found with
        | some v => sameAnswer v (names.reopenAnswer value)
        | none => false
      unless same && contextIn s.map key == some context.toNat do return false
      set { s with events := s.events.push (.lookup key found true maxResultSize (some context) (stateAddr s.map)) }
    | .search none steps .. =>
      unless (← replaySteps names insts steps) do return false
    | .search (some key) steps value? alone maxResultSize context? reads? =>
      let key := instReplayKey names insts key
      let s ← get
      match s.map.find? key with
      | some found =>
        -- Lean takes the answer the cache holds, and searches no further.
        let (some value, some context) := (value?, context?) | return false
        unless alone && sameAnswer found (names.reopenAnswer value) && contextIn s.map key == some context.toNat do
          return false
        set { s with events := s.events.push (.lookup key (some found) true maxResultSize (some context) (stateAddr s.map)) }
      | none =>
        set { s with events := s.events.push (.lookup key none alone maxResultSize none (stateAddr s.map)) }
        unless (← replaySteps names insts steps) do return false
        match value? with
        | none => modify fun s => { s with events := s.events.push (.done false) }
        | some value =>
          modify fun s => { s with events := s.events.push .applying }
          replayWrite key (names.reopenAnswer value) 0
          if let some context := context? then
            replayWrite (contextKey key) (some { paramNames := #[], mvars := #[], expr := mkRawNatLit context.toNat }) 1
          if let some classes := reads? then replayWrite (readsKey key) (some (readsValue classes)) 2
          modify fun s => { s with events := s.events.push (.done true) }
  return true

/-- Replays the steps of an answer kept at `slot` (`replaySteps`) against the run's cache, which must be under the
settings numbered `context` that the answer's search ran under: the cache with what the search left there, and the
entries for the thread's log; `none` where the settings differ, or the cache does not hold what the search found
there. -/
private def replay? (slot : SharedSlot) (steps : Array SharedReplayStep) (context : UInt64) (maxResultSize : Nat) :
    MetaM (Option ReplayState) := do
  unless (← answerContext? maxResultSize) == some context do return none
  let insts ← getLocalInstances
  let (ok, s) := Id.run <| (replaySteps slot.names insts steps).run { map := (← get).cache.synthInstance }
  return if ok then some s else none

/-- Records the failures of the closed subgoals an exhausted search leaves without an answer, for the
current context (`memoContext?`): in the run's cache, for subgoals made as each was (`shapes`), under the local
declarations the search can read (`memoDecls?`, none of which may mention a metavariable), and, unless outcomes are
shared by what they read, in its scope. -/
private def rememberFailedSubgoals (failed : Array Expr) (costs : Std.HashMap Expr SharedCost)
    (shapes : Std.HashMap Expr UInt64) (maxResultSize : Nat) (depthFree : Bool) : MetaM Unit := withoutHeartbeats do
  if failed.isEmpty then return
  let some memo ← memoContext? maxResultSize | return
  let localInsts ← getLocalInstances
  for type in failed do
    let some shape := shapes[type]? | continue
    let cacheKey : SynthInstanceCacheKey := { localInsts, type, synthPendingDepth := (← read).synthPendingDepth }
    let key := noInstanceKey memo shape cacheKey
    let some (_, decls) ← memoDecls? key | continue
    -- A failure kept under other declarations does not answer now (`findMemo?`): this one replaces it.
    if let some (some value) := (← get).cache.synthInstance.find? key then
      if let .app _ made := value.expr then
        if made.equal decls then continue
    let cost := costs.getD type {}
    -- Kept with what its search cost, which a run that the failure answers is charged (`failureValue`).
    unless cost.members.isEmpty do
      writeInstanceCache key (some (failureValue cost depthFree decls)) 2
    -- Only depth-free failures are kept (`SharedSlot.insert`).
    if sharedOutcomesEnabled || !depthFree then continue
    if let some slot ← sharedSlot? cacheKey maxResultSize (subgoalFailure := true) then slot.store none depthFree cost

/--
Keeps what the search for the problem of `cacheKey`, which took `heartbeats`, found for later searches: for a
shareable problem (`shared?`), its answer in the scope; in the run's memo, the failures of closed subgoals; and the
outcomes and reads that shared outcomes are made of. With them, what a run that uses the answer is charged: the
search's cost, in which the heartbeats of the steps no key counts, such as applying the answer, are the problem's own.
A failure of the problem itself is not remembered for subgoals (`knownExactFailure?`): its cost is that of a search for
the problem posed on its own, with the steps of posing it, and not that of the search for a subgoal, which unifies the
subgoal's type as the search that posed it built it, so that a search that ran into the problem as a subgoal was
charged more than Lean's search for that subgoal costs. Lean's cache keeps the failure for the problem. A search
without a shared scope keeps none of this. A search that took an answer from the run's cache that a search made now
need not find (`historyFree` false, see `answerContext?`) keeps none of it either: what it found depends on what the
run did before. The caller does not charge it (`withoutHeartbeatsNoThrow`): `noinline`, so that the compiler computes
the cost in the call, not before it.
-/
@[noinline] private def keepOutcome (cacheKey : SynthInstanceCacheKey) (kind : PreprocessKind)
    (outcome : SynthInstance.Outcome) (result? : Option Expr) (heartbeats : Nat) (empties : EmptiedCaches)
    (shared? : Option SharedSlot) (depthFree : Bool) (maxResultSize : Nat) (historyFree : Bool)
    (replay? : Option KeptReplay) : MetaM Unit := do
  if historyFree then
    let context? ← answerContext? maxResultSize
    rememberContext cacheKey context?
    let rootCost := if outcome.rootCost.members.isEmpty then { members := #[cacheKey.type.hash.toNat, heartbeats] }
      else outcome.rootCost.addFirst (heartbeats - outcome.attributed)
    let rootCost := { rootCost with empties }
    if let some slot := shared? then
      let classSets := match outcome.rootReads? with
        | some reads => #[reads.classes]
        | none => #[]
      if depthFree then
        let value := cacheValue kind outcome.result? result?
        checkAnswerByReads cacheKey.type value maxResultSize
        withoutHeartbeatsIO <| slot.store value depthFree rootCost classSets
        if let some reads := outcome.rootReads? then
          let minHb := if kind matches .mvarsOutputParams then 0 else answerByReadsMinHeartbeats
          if let some at_ ← readsSlot? cacheKey.type reads.classes heartbeats maxResultSize minHb then
            at_.slot.store value true rootCost classSets
            at_.list cacheKey.type
      -- With what its search did with Lean's run cache, which a run that takes it replays (S137).
      else if let (some kept, some context) := (replay?, context?) then
        withoutHeartbeatsIO do
          kept.slot.storeReplay (cacheValue kind outcome.result? result?) kept.steps context rootCost classSets
          if let some at_ := kept.reads? then at_.list cacheKey.type
    rememberFailedSubgoals outcome.failed outcome.costs outcome.shapes maxResultSize depthFree
    shareOutcomes outcome.reusable outcome.costs outcome.shapes maxResultSize
  rememberReads cacheKey outcome.rootReads?

private def recordStuckProblem (noMVars checked : Bool) (stuckKey? : Option SynthInstanceCacheKey)
    (type : Expr) (localInsts : LocalInstances) (maxResultSize : Nat)
    (stuck : Bool) (spent : Nat) (posed : Bool) (empties : EmptiedCaches) : MetaM Unit := do
  if noMVars || !checked then return
  let key? ← match stuckKey? with
    | some k => pure (some k)
    | none => stuckProblemKey? type localInsts maxResultSize
  if key?.isSome then
    rememberStuckProblem key? stuck spent posed empties
    if let some c := type.getAppFn.constName? then
      let (sz, set) ← stuckHeadClassesRef.get
      if sz < 256 && !set.contains c then
        stuckHeadClassesRef.modify fun (sz, s) =>
          if sz < 256 && !s.contains c then (sz + 1, s.insert c ()) else (sz, s)

private def synthInstanceCoreAux? (type : Expr) (maxResultSize? : Option Nat) (nested : Bool) : MetaM (Option Expr) := do
  -- Not charged: Lean has no such count (B706).
  withoutHeartbeatsIO <| instanceProblemsPosedRef.modify (· + 1)
  let opts ← getOptions
  let checked := hasTurboRuntime && opts.natNeZero Options.sharedScopeName
  let report (reads? : Option (Array Name)) : BaseIO Unit :=
    if nested && checked then SynthInstance.reportNestedReads reads? else pure ()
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
    let noMVars := kind matches .noMVarsNoOutParams | .noMVarsOutParams
    -- What the searches do with Lean's run cache is logged while one whose answer the scope may keep is open on the
    -- thread (`SynthInstance.CacheEvent`, S137); none is, at a problem posed outside instance search.
    if checked && !nested then withoutHeartbeatsIO SynthInstance.resetCacheLog
    match (← get).cache.synthInstance.find? cacheKey with
    | some abstResult? =>
      trace[Meta.synthInstance.cache] "cached: {type}"
      noteFound 2 cacheKey
      withoutHeartbeatsNoThrow do
        report (← cachedReads? cacheKey)
        -- An answer that a search made now need not find makes the searches this one is nested in depend on what the
        -- run did before (`answerContext?`).
        if nested && checked then
          let context? ← answerContext? maxResultSize
          unless (← cachedUnder cacheKey context?) do SynthInstance.noteHistoryHit
          SynthInstance.logLookup cacheKey (some abstResult?) noMVars maxResultSize context?
            (stateAddr (← get).cache.synthInstance)
      let result? ← applyCachedAbstractResult? type kind abstResult?
      trace[Meta.synthInstance] "result {result?} (cached)"
      return result?
    | none =>
      let begun ← beginToFind
      if checked then
        withoutHeartbeatsNoThrow do
          SynthInstance.logLookup cacheKey none noMVars maxResultSize none (stateAddr (← get).cache.synthInstance)
      /- What the scope holds depends on what the runs before shared, so finding, keeping and noting what
      it holds is not charged, and an answer of another run is charged as its search was, applying it
      included, in full: Lean's own cache missed, so Lean would search now (`chargeFor`). A run's heartbeats
      are those of the searches it would make alone (`withoutHeartbeats`). The lookups cannot throw, and cost
      nothing (`withoutHeartbeatsNoThrow`), so a search costs the same with a shared scope and without one. -/
      let shared? ← if checked then withoutHeartbeatsNoThrow (sharedSlot? cacheKey maxResultSize) else pure none
      if let some slot := shared? then
        let found? ← withoutHeartbeatsNoThrow (sharedAnswer? slot cacheKey.type maxResultSize)
        if let some { value := abstResult?, cost, reads?, replay? := none } := found? then
          trace[Meta.synthInstance.cache] "shared: {type}"
          let charged ← withoutHeartbeatsNoThrow do
            cost.empties.again
            report reads?
            -- Lean's own cache missed, so Lean searches now, with a new table: every problem is charged.
            chargeFor none cost
          Lean.Turbo.charge charged
          writeInstanceCache cacheKey abstResult? 0
          noteKept 2 cacheKey begun
          withoutHeartbeatsNoThrow do
            rememberContext cacheKey (← answerContext? maxResultSize)
            rememberReads cacheKey (reads?.map ({ classes := ·, depthFree := true }))
          withoutHeartbeatsIO SynthInstance.logApplying
          let result? ← withoutHeartbeats (applyCachedAbstractResult? type kind abstResult?)
          withoutHeartbeatsIO <| SynthInstance.logDone true
          trace[Meta.synthInstance] "result {result?} (shared)"
          return result?
        -- An answer that is not depth-free, where the run's cache holds what its search found there: the run leaves in
        -- its cache what the search left there, which the answer's cost counts, as Lean's search would (S137).
        if let some { value := abstResult?, cost, reads?, replay? := some (at_, steps, context) } := found? then
          if let some replayed ← withoutHeartbeatsNoThrow (replay? at_ steps context maxResultSize) then
            trace[Meta.synthInstance.cache] "shared, replayed: {type}"
            let charged ← withoutHeartbeatsNoThrow do
              cost.empties.again
              report reads?
              chargeFor none cost
            Lean.Turbo.charge charged
            withoutHeartbeatsNoThrow do
              noteCacheWriting 2
              modify fun s => { s with cache.synthInstance := replayed.map }
              noteCacheWritten 2
              SynthInstance.logCacheEvents replayed.events
              for event in replayed.events do
                if let .write key _ 0 .. := event then noteKept 2 key begun
            writeInstanceCache cacheKey abstResult? 0
            noteKept 2 cacheKey begun
            withoutHeartbeatsNoThrow do
              rememberContext cacheKey (← answerContext? maxResultSize)
              rememberReads cacheKey (reads?.map ({ classes := ·, depthFree := false }))
            withoutHeartbeatsIO SynthInstance.logApplying
            let result? ← withoutHeartbeats (applyCachedAbstractResult? type kind abstResult?)
            withoutHeartbeatsIO <| SynthInstance.logDone true
            trace[Meta.synthInstance] "result {result?} (shared, replayed)"
            return result?
      trace[Meta.synthInstance.cache] "new: {type}"
      if let some slot := shared? then
        trace[Meta.synthInstance.shared] "new: {type} depth {(← read).synthPendingDepth} insts {localInsts.size} support {slot.names.fvars}"
      else if !type.hasMVar then
        trace[Meta.synthInstance.shared] "new unshared: {type} depth {(← read).synthPendingDepth} insts {localInsts.size}"
      -- A problem that the scope can hold was noted with every variable that it rests on (`sharedSlot?`); of another
      -- one, what the search reads itself counts. What accepting the answer reads itself, the type of a local instance
      -- that is the answer, the search has read.
      let noted := shared?.isSome
      let outer ← if noted then pure 0 else enterKept
      -- A failure the run remembers for a subgoal (`knownExactFailure?`) does not answer the problem: its cost is that
      -- of a subgoal's search, which unifies the subgoal's type as the search that posed it built it, and not that of
      -- the search Lean makes here, as its cache missed.
      let stuckKey? ← if noMVars || !checked then pure none
        else withoutHeartbeatsNoThrow do
          let checkStuck ←
            if (← get).cache.synthInstance.isEmpty then pure false
            else match type.getAppFn.constName? with
              | some c =>
                let (sz, set) ← stuckHeadClassesRef.get
                pure (sz >= 256 || set.contains c)
              | none => pure true
          if checkStuck then stuckProblemKey? type localInsts maxResultSize else pure none
      if let some stuckKey := stuckKey? then
        if let some value ← withoutHeartbeatsNoThrow (findMemo? stuckKey) then
          let stuck := value.expr.isAppOf `_stuckProblem
          trace[Meta.synthInstance] "result none (a problem alike failed{if stuck then " stuck" else ""})"
          withoutHeartbeatsNoThrow do
            report none
            (stuckEmpties value).again
          -- Lean searches this problem again: the run is charged what the search for the one alike took.
          Lean.Turbo.charge (value.mvars[0]?.bind (·.rawNatLit?) |>.getD 0)
          unless noted do leaveKept outer
          if stuck then
            if checked then withoutHeartbeatsIO <| SynthInstance.logDone false
            Meta.throwIsDefEqStuck
          writeInstanceCache cacheKey none 0
          noteKept 2 cacheKey begun
          withoutHeartbeatsNoThrow do rememberContext cacheKey (← answerContext? maxResultSize)
          if checked then withoutHeartbeatsIO <| SynthInstance.logDone true
          return none
      let synthPendingCount ← withoutHeartbeatsIO SynthInstance.synthPendingCountRef.get
      let historyHits ← withoutHeartbeatsIO SynthInstance.historyHits
      let messages ← withoutHeartbeatsNoThrow do return (← getThe Core.State).messages
      let enclosingReads ← withoutHeartbeatsIO SynthInstance.takeNestedReads
      -- What the search does with Lean's run cache, for an answer that is not depth-free (S137).
      let frame? ← if SynthInstance.sharedReplayEnabled && shared?.isSome then
          withoutHeartbeatsNoThrow do SynthInstance.openCacheFrame (stateAddr (← get).cache.synthInstance)
        else pure none
      let emptied ← if checked then withoutHeartbeatsIO timesEmptied else pure 0
      let start ← IO.getNumHeartbeats
      let outcome ← try withNewMCtxDepth (allowLevelAssignments := true) do
        match kind with
        | .noMVarsNoOutParams =>
          SynthInstance.mainWithFailures type maxResultSize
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
          SynthInstance.mainWithFailures (← preprocessOutParam type) maxResultSize
        | .mvarsNoOutputParams => SynthInstance.mainWithFailures type maxResultSize
        | .mvarsOutputParams => SynthInstance.mainWithFailures (← preprocessOutParam type) maxResultSize
      catch ex =>
        let spent ← (do return (← IO.getNumHeartbeats) - start : BaseIO Nat)
        -- Whether the search made a `synthPending` call, read before `report`, which counts as one for the enclosing
        -- search (`reportNestedReads`).
        let posed ← withoutHeartbeatsIO do return synthPendingCount != (← SynthInstance.synthPendingCountRef.get)
        withoutHeartbeats do
          if let some ((generation, logStart), _) := frame? then
            discard <| SynthInstance.closeCacheLog generation logStart false
          discard SynthInstance.takeNestedReads
          report none
          if let .internal id _ := ex then
            -- Not after taking an answer that a search made now need not find (`keepOutcome`).
            if id == isDefEqStuckExceptionId && (← SynthInstance.historyHits) == historyHits &&
                (← SynthInstance.quietSince messages) then
              recordStuckProblem noMVars checked stuckKey? type localInsts maxResultSize true spent posed (← EmptiedCaches.since emptied)
          if checked then SynthInstance.logDone false
        unless noted do leaveKept outer
        throw ex
      unless noted do leaveKept outer
      let abstResult? := outcome.result?
      if abstResult?.isNone then
        let spent ← (do return (← IO.getNumHeartbeats) - start : BaseIO Nat)
        let posed ← withoutHeartbeatsIO do return synthPendingCount != (← SynthInstance.synthPendingCountRef.get)
        withoutHeartbeatsNoThrow do
          if (← SynthInstance.historyHits) == historyHits && (← SynthInstance.quietSince messages) then
            recordStuckProblem noMVars checked stuckKey? type localInsts maxResultSize false spent posed (← EmptiedCaches.since emptied)
      -- Of the search alone: applying its answer empties both.
      let empties ← if checked then EmptiedCaches.since emptied else pure .both
      if checked then withoutHeartbeatsIO SynthInstance.logApplying
      let result? ← applyAbstractResultCore? type kind abstResult?
      let heartbeats ← (do return (← IO.getNumHeartbeats) - start : BaseIO Nat)
      trace[Meta.synthInstance] "result {result?}"
      let depthFree ← withoutHeartbeatsIO do return synthPendingCount == (← SynthInstance.synthPendingCountRef.get)
      -- A search that read an answer found under other settings, or logged a message, depends on what the run did
      -- before it (B687, B694).
      let historyFree ← withoutHeartbeatsNoThrow do
        return historyHits == (← SynthInstance.historyHits) && (← SynthInstance.quietSince messages)
      -- What the search did with Lean's run cache, for an answer that is not depth-free (`replayOf?`).
      let replay? ← match frame?, shared? with
        | some ((generation, logStart), openAddr), some slot => withoutHeartbeatsNoThrow do
          let want := !depthFree && historyFree
          let some events ← SynthInstance.closeCacheLog generation logStart want | return none
          keptReplay? events openAddr slot cacheKey.type kind outcome.rootReads? heartbeats maxResultSize
        | _, _ => pure none
      cacheResult cacheKey kind abstResult? result?
      noteKept 2 cacheKey begun
      -- What the search keeps for later searches is not charged (`keepOutcome`).
      withoutHeartbeatsNoThrow do
        keepOutcome cacheKey kind outcome result? heartbeats empties shared? depthFree maxResultSize historyFree replay?
        -- What accepting the answer read of nested searches counts too.
        let accepted ← SynthInstance.takeNestedReads
        report enclosingReads
        report (outcome.rootReads?.map (·.classes))
        report accepted
        if checked then SynthInstance.logDone true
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
