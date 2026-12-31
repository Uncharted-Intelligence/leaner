import Lean

/-!
A shared instance scope keeps an answer whose search posed nested problems (`synthPending`), with what the search did
with Lean's run cache, under the local instances of the classes that the search and these problems read (S261). A run
with other local instances beside them takes it, where its own cache holds what the search found in its run's; the cache
then holds the nested problems' answers under all the run's local instances, as after a search of its own. A run whose
local instances of these classes differ searches anew.
-/
open Lean Meta

set_option Elab.async false

class Unrelated (α : Type) : Prop
class Bar (α : Type) : Prop
class Foo (α : Type) where out : Type
instance instFooNat [Bar Nat] : Foo Nat := ⟨Bool⟩
class K (β : Type) : Prop
instance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨⟩
/-- A chain long enough for the scope to keep the answer under the classes read (`answerByReadsMinHeartbeats`). -/
class Chain (n : Nat) (β : Type) : Prop
instance instChainZero {β : Type} [K β] : Chain 0 β := ⟨⟩
instance instChainSucc {β : Type} {n : Nat} [Chain n β] : Chain (n + 1) β := ⟨⟩

/-- What a search for `Chain 30 Bool` gave. Its terms are closed over the run's local instances. -/
structure Found where
  answer : Option Expr
  /-- Whether the scope held the answer: a search poses `Foo Nat`, by `synthPending`. -/
  shared : Bool
  /-- What the run's cache then holds for `Foo Nat` at depth 1 under all the run's local instances. -/
  nested : Option (Option Expr)
  heartbeats : Nat
  deriving Inhabited

/-- Searches for `Chain 30 Bool` under local instances `Bar Nat`, `Foo Nat` or `Unrelated Nat`, as `insts` names their
classes, in a run with the shared scope `scope` (none if 0); `before` runs before the search. -/
def solve (scope : Nat) (insts : Array Name) (before : MetaM Unit := pure ()) : CoreM Found :=
  withOptions (synthInstance.sharedScope.set · scope) <|
    (show MetaM _ from do
      let decls := insts.map fun c => (`inst, fun _ => return mkApp (mkConst c) (mkConst ``Nat))
      withLocalDeclsD decls fun xs => do
        before
        let calls ← SynthInstance.synthPendingCountRef.get
        let type := mkApp2 (mkConst ``Chain) (mkRawNatLit 30) (mkConst ``Bool)
        let h0 ← IO.getNumHeartbeats
        let answer ← synthInstance? type
        let h1 ← IO.getNumHeartbeats
        let shared := calls == (← SynthInstance.synthPendingCountRef.get)
        let cache := (← get).cache.synthInstance
        let key := { localInsts := ← getLocalInstances, type := mkApp (mkConst ``Foo) (mkConst ``Nat)
                     synthPendingDepth := 1 }
        let nested ← (cache.find? key).mapM fun r? => r?.mapM (mkLambdaFVars xs ·.expr)
        return { answer := ← answer.mapM (mkLambdaFVars xs ·), shared, nested, heartbeats := h1 - h0 }).run'

/-- `solve` in the scope must find, and leave in the run's cache, what it does without one, and take the answer from the
scope as `shared` says. -/
def expect (what : String) (scope : Nat) (insts : Array Name) (found shared : Bool) (before : MetaM Unit := pure ()) :
    CoreM Unit := do
  let own ← solve 0 insts before
  let run ← solve scope insts before
  unless own.answer.isSome == found do throwError "{what}: without a scope, found {own.answer.isSome}"
  unless run.answer == own.answer do
    throwError "{what}: the scope gives{indentD m!"{run.answer}"}\nand a search{indentD m!"{own.answer}"}"
  unless run.nested.isSome && run.nested == own.nested do
    throwError "{what}: the run's cache holds{indentD m!"{run.nested}"}\nfor Foo Nat, and a search's{indentD m!"{own.nested}"}"
  unless run.shared == shared do throwError "{what}: {if shared then "searched for, not shared" else "shared"}"

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  expect "first" scope #[``Bar] true false
  expect "the same local instances" scope #[``Bar] true true
  expect "one more local instance" scope #[``Unrelated, ``Bar] true true
  expect "one more behind it" scope #[``Bar, ``Unrelated, ``Unrelated] true true
  -- The nested problem read `Bar` and `Foo`, so other local instances of these change the answer.
  expect "two of a class that the nested problem read" scope #[``Bar, ``Bar] true false
  expect "two of it, one more" scope #[``Bar, ``Unrelated, ``Bar] true true
  expect "none of it" scope #[``Unrelated] false false
  expect "none of it, one more" scope #[``Unrelated, ``Unrelated] false true
  expect "an instance of the nested problem" scope #[``Bar, ``Foo] false false
  unregisterSharedSynthInstanceScope scope

-- A run whose cache holds another answer to the nested problem, which a search of its own reads, searches.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  expect "first" scope #[``Bar] true false
  let hold : MetaM Unit := do
    let key := { localInsts := ← getLocalInstances, type := mkApp (mkConst ``Foo) (mkConst ``Nat), synthPendingDepth := 1 }
    noteCacheWriting 2
    modifyCache fun c => { c with synthInstance := c.synthInstance.insert key none }
    noteCacheWritten 2
  expect "another answer in the cache" scope #[``Unrelated, ``Bar] false false (before := hold)
  expect "none in the cache" scope #[``Unrelated, ``Bar] true true
  unregisterSharedSynthInstanceScope scope

-- The run that takes the answer is charged what the search that left it cost, which is what one of its own costs, give
-- or take what differs when a search is made twice, as caches and hash tables fill up otherwise: up to 150 heartbeats
-- here.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  let search ← solve scope #[``Bar]
  let run ← solve scope #[``Unrelated, ``Bar]
  unregisterSharedSynthInstanceScope scope
  let own ← solve 0 #[``Unrelated, ``Bar]
  unless !search.shared && run.shared do throwError "the shared answer was not taken"
  for other in [search, own] do
    unless run.heartbeats ≤ other.heartbeats + 256 && other.heartbeats ≤ run.heartbeats + 256 do
      throwError "heartbeats: {other.heartbeats} for a search, {run.heartbeats} for the shared answer"
