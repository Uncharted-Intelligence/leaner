import Lean
/-!
A shared instance scope keeps an answer whose search posed a nested problem with what the search did with Lean's run
cache, and a run replays it (S137). A search that takes a memo of the run that it did not leave itself skips a search
that Lean makes; where that search posed problems, a replay cannot redo them, and the answer is not kept. A memo left
by a search that made no `synthPending` call stands for a search that reads and leaves nothing in that cache: the
answer is kept with its replay, and a later run takes it (S253). The search for `K2 Bool` tries `instK2`, whose
unification with `K2 Bool` poses `Foo ?α` through `synthPending`; that problem gets stuck, and the run remembers it
(`stuckProblemKey?`). The search for `K Bool` poses `Foo ?α'`, a problem alike, and takes the memo. A later run, whose
cache holds no memo, takes the answer to `K Bool` from the scope; each run is charged what Lean's search costs,
give or take a few heartbeats.
-/
open Lean Meta

set_option Elab.async false

class Foo (α : Type) where out : Type
instance instFooNat : Foo Nat := ⟨Bool⟩
class K (β : Type) : Prop
instance (priority := low) instKBool : K Bool := ⟨⟩
instance instK {α : Type} [inst : Foo α] : K (no_index (Foo.out α)) := ⟨⟩
class K2 (β : Type) : Prop
instance (priority := low) instK2Bool : K2 Bool := ⟨⟩
instance instK2 {α : Type} [inst : Foo α] : K2 (no_index (Foo.out α)) := ⟨⟩

/-- The options of a run in the shared scope `scope`, with the stuck-problem memo, as a checked run has them
(`sharingOpts` in `Lean/Turbo/Check.lean`). -/
def sharedOpts (scope : Nat) (o : Options) : Options :=
  (synthInstance.sharedScope.set o scope).set `synthInstance.stuckMemo true

def kBool : Expr := mkApp (mkConst ``K) (mkConst ``Bool)
def k2Bool : Expr := mkApp (mkConst ``K2) (mkConst ``Bool)

/-- The answers the scope keeps with a replay. -/
def replayAnswers (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  s.shards.foldlM (init := 0) fun n shard =>
    return (← shard.get).2.foldl (init := n) fun n _ a => if a.replay?.isSome then n + 1 else n

/-- Searches for `e`: the answer, and whether a `synthPending` call was made, which a replayed answer does not make. -/
def search (e : Expr) : MetaM (Option Expr × Bool) := do
  let before ← SynthInstance.synthPendingCountRef.get
  let answer ← synthInstance? e
  return (answer, before != (← SynthInstance.synthPendingCountRef.get))

/-- Whether the run's cache holds a memo of a stuck problem (`stuckValue`). -/
def holdsStuckMemo : MetaM Bool := do
  return (← get).cache.synthInstance.foldl (init := false) fun b _ v =>
    b || (v.any (·.expr.isAppOf `_stuckProblem))

/-- In a run under `opts`, after `before`: the answer to `K Bool`, the heartbeats of its search, whether the search
made a `synthPending` call, and the answers the scope `scope` then keeps with a replay. -/
def runK (opts : Options → Options) (scope : Nat) (before : MetaM Unit := pure ()) :
    CoreM (Option Expr × Nat × Bool × Nat) :=
  withOptions opts <| (show MetaM _ from do
    before
    let h0 ← IO.getNumHeartbeats
    let (answer, searched) ← search kBool
    return (answer, (← IO.getNumHeartbeats) - h0, searched, ← replayAnswers scope)).run'

#eval show CoreM Unit from do
  -- The first search of the process builds closed terms that later ones share, which counts heartbeats (B352).
  discard <| runK id 0
  let (fresh, plain, _, _) ← runK id 0
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  -- The search for `K2 Bool` leaves the memo of the stuck problem, and the scope keeps its answer with its replay.
  let left ← IO.mkRef (false, 0)
  let (first, kept, searched₁, keptK) ← runK (sharedOpts scope) scope do
    discard <| search k2Bool
    left.set (← holdsStuckMemo, ← replayAnswers scope)
  let (memo, keptK2) ← left.get
  unless memo && keptK2 == 1 do
    throwError "the search for K2 Bool left no stuck memo ({memo}), or its answer was not kept ({keptK2})"
  unless first == fresh && searched₁ do throwError "the search for K Bool in the scope did not search"
  -- The search for `K Bool` took the memo, which a search that posed no problem left: its answer is kept.
  unless keptK == 2 do throwError "the answer to K Bool, which took a quiet memo, was not kept with its replay"
  -- A run whose cache holds no memo takes the answer from the scope, without a `synthPending` call.
  let (second, replayed, searched₂, _) ← runK (sharedOpts scope) scope
  unless second == fresh do throwError "the replayed answer differs from a fresh search's"
  if searched₂ then throwError "a run whose cache holds no memo did not take the answer from the scope"
  unregisterSharedSynthInstanceScope scope
  -- Both runs are charged what Lean's search costs, give or take a few heartbeats: those that a checked run's cache,
  -- which holds more entries, shifts (B309, 3 here), and those by which a run that takes the memo of a stuck problem
  -- differs from one that searches it (3 here); the run that replays the answer is charged what the run that took the
  -- memo was.
  let near (a b : Nat) (by_ : Nat) := a ≤ b + by_ && b ≤ a + by_
  unless near kept plain 8 && near replayed plain 8 && near replayed kept 2 do
    throwError "heartbeats: {plain} plain, {kept} in the run that took the memo, {replayed} in the run that replayed it"
  logInfo "quiet memo: the answer that took it kept with its replay, and taken by a run whose cache holds no memo"
