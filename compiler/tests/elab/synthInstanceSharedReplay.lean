import Lean
/-!
A shared instance scope keeps an answer whose search posed a nested problem (`synthPending`) with what the search did
with Lean's run cache, and a later run takes it only where its cache holds what the search found there; it then leaves
in its cache what the search left there, as Lean's own search in that run would (S137). The search for `K Bool` poses
`Foo Nat` at depth 1, through unification with `instK`'s type. A run whose cache holds nothing takes the answer, and
keeps `Foo Nat`'s; a run whose cache holds another answer to `Foo Nat` there, which Lean's search reads, searches, and
finds what Lean finds; a run whose cache holds the same answer, left by another search, takes it. The run that keeps the
answer and the run that replays it are charged what Lean's search costs.
-/
open Lean Meta

set_option Elab.async false

class Bar (α : Type) : Prop
instance : Bar Nat := ⟨⟩
class Foo (α : Type) where out : Type
instance instFooNat [Bar Nat] : Foo Nat := ⟨Bool⟩
class K (β : Type) : Prop
instance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨⟩
class K2 (β : Type) : Prop
instance instK2 [inst : Foo Nat] : K2 (no_index (Foo.out Nat)) := ⟨⟩

def runShared (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x.run'

def kBool : Expr := mkApp (mkConst ``K) (mkConst ``Bool)
def k2Bool : Expr := mkApp (mkConst ``K2) (mkConst ``Bool)
def fooNat : Expr := mkApp (mkConst ``Foo) (mkConst ``Nat)

/-- The key under which Lean's run cache keeps the problem `Foo Nat` posed by the search for `K Bool`. -/
def fooKey : MetaM SynthInstanceCacheKey :=
  return { localInsts := ← getLocalInstances, type := fooNat, synthPendingDepth := 1 }

/-- The answers the scope keeps with a replay, under all the local instances or, from a search of 512 heartbeats or more,
under those of the classes it read (S261). -/
def replayAnswers (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  (s.shards ++ s.outcomeShards).foldlM (init := 0) fun n shard =>
    return (← shard.get).2.foldl (init := n) fun n _ a => if a.replay?.isSome then n + 1 else n

/-- Searches for `K Bool`: the answer, whether a `synthPending` call was made, and what the run's cache then holds for
`Foo Nat` at depth 1. -/
def searchK : MetaM (Option Expr × Bool × Option (Option AbstractMVarsResult)) := do
  let before ← SynthInstance.synthPendingCountRef.get
  let answer ← synthInstance? kBool
  let searched := before != (← SynthInstance.synthPendingCountRef.get)
  return (answer, searched, (← get).cache.synthInstance.find? (← fooKey))

/-- The heartbeats of the search for `K Bool` in a run of its own, under `opts`, and whether it searched. Each run
numbers its variables from 1 on: what adding to Lean's caches costs depends on the variables' names. -/
def heartbeatsOfK (opts : Options → Options) : CoreM (Nat × Bool) := do
  let ngen ← getNGen
  setNGen {}
  let result ← withOptions opts <| (show MetaM (Nat × Bool) from do
    let before ← SynthInstance.synthPendingCountRef.get
    let h0 ← IO.getNumHeartbeats
    discard <| synthInstance? kBool
    let h1 ← IO.getNumHeartbeats
    return (h1 - h0, before != (← SynthInstance.synthPendingCountRef.get))).run'
  setNGen ngen
  return result

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  -- Outside the scope: the search poses `Foo Nat`, whose answer Lean's run cache then holds.
  let (fresh, searched, foo) ← searchK.run'
  unless fresh.isSome && searched && (foo.bind id).isSome do throwError "the search for K Bool did not pose Foo Nat"
  -- The first run in the scope searches, and the scope keeps the answer with what the search did.
  let (first, searched₁, _) ← runShared scope searchK
  unless first == fresh && searched₁ do throwError "the first run in the scope did not search"
  unless (← replayAnswers scope) == 1 do throwError "the answer was not kept with its replay"
  -- A run whose cache holds nothing takes the answer, and its cache holds what the search left there.
  let (second, searched₂, foo₂) ← runShared scope searchK
  unless second == fresh do throwError "the replayed answer differs from a fresh search's"
  if searched₂ then throwError "a run whose cache holds nothing searched again"
  unless foo₂ == foo do throwError "the replay did not leave the answer to Foo Nat in the run's cache"
  -- A run whose cache holds another answer to `Foo Nat` at depth 1: Lean's search reads it, and finds no instance.
  let (third, searched₃, _) ← runShared scope do
    let key ← fooKey
    noteCacheWriting 2
    modifyCache fun c => { c with synthInstance := c.synthInstance.insert key none }
    noteCacheWritten 2
    searchK
  unless third.isNone && searched₃ do throwError "a run whose cache holds another answer took the shared one"
  -- A run whose cache holds the same answer, left by the search for `K2 Bool`, takes the answer.
  let (fourth, searched₄, _) ← runShared scope do
    unless (← synthInstance? k2Bool).isSome do throwError "no instance of K2 Bool"
    searchK
  unless fourth == fresh do throwError "the replayed answer differs from a fresh search's"
  if searched₄ then throwError "a run whose cache holds the same answer searched again"
  unregisterSharedSynthInstanceScope scope
  -- The run that keeps the answer and the run that replays it are charged what Lean's search costs, give or take the few
  -- heartbeats that a checked run's cache, which holds more entries, shifts (B309).
  let (plain, _) ← heartbeatsOfK id
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  let (kept, searchedKept) ← heartbeatsOfK (synthInstance.sharedScope.set · scope)
  let (replayed, searchedReplayed) ← heartbeatsOfK (synthInstance.sharedScope.set · scope)
  unregisterSharedSynthInstanceScope scope
  unless searchedKept && !searchedReplayed do throwError "the second run in a new scope did not replay"
  let near (a b : Nat) := a ≤ b + 4 && b ≤ a + 4
  unless near kept plain && near replayed plain do
    throwError "heartbeats: {plain} plain, {kept} in the run that kept the answer, {replayed} in the run that replayed it"
  logInfo "shared replay: taken over an empty cache, searched over another answer, taken over the same answer"
