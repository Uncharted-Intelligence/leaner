import Lean

/-! The failures of instance subgoals are shared between runs under the local instances of the
classes their searches read: a failure found under other local instances is reused, and never for a
run with a local instance of a class it read. Answers of subgoals are not shared: Lean's search takes a subgoal's
first answer, and which answer comes first depends on the search that poses the subgoal (B402). -/

open Lean Meta

universe u

class X (α : Type) where
class Y (α : Type) where
class Z (α : Type) where
class W (α : Type) where
class Unrelated (α : Type) where
class Top (α : Type) where
class Left (α : Type) where
class Right (α : Type) where
class Bottom (α : Type) where
class Tried (α : Type u) where
class Base (α : Type u) where

-- Tried in reverse order: `X` first asks for `Y`, then for `Z`, which only `W` gives, and no instance
-- of `W` exists, so that its subgoal has no candidates.
instance [W α] : Z α := {}
instance [Z α] : X α := {}
instance [Y α] : X α := {}
instance [Base α] : Tried α := {}
-- `Top` reaches `Bottom`, which has no candidates, through two consumers.
instance [Bottom α] : Left α := {}
instance [Bottom α] : Right α := {}
instance [Left α] : Top α := {}
instance [Right α] : Top α := {}

def runShared (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x.run'

/-- How many outcomes of subgoals the scope holds. In the same shards, under marks of their own, it keeps the answers to
whole problems (S261), which no subgoal takes. -/
def sharedOutcomes (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  let ofAnswer (key : SharedSynthInstanceKey) : Bool :=
    key.localInsts.any fun (mark, _) => mark == `_answer || mark == `_answerClassSets
  s.outcomeShards.foldlM (init := 0) fun n shard =>
    return (← shard.get).2.foldl (init := n) fun n key _ => if ofAnswer key then n else n + 1

/-- Solves `cls α` for a variable `α`, under local instances of the classes `insts`; whether it found one. -/
def solve (cls : Name) (scope : Nat) (insts : Array Name) : CoreM Bool :=
  runShared scope do
    withLocalDeclD `α (mkSort 1) fun α => do
      let decls := insts.map fun c => (`inst, fun _ => return mkApp (mkConst c) α)
      withLocalDeclsD decls fun xs => withNewLocalInstances xs 0 do
        return (← synthInstance? (mkApp (mkConst cls) α)).isSome

def solveX := solve ``X

/-- Solves `Tried α` for `α : Type v` under a local `Base α`, checking the answer's universe. -/
def solveTried (scope : Nat) (v : Name) : CoreM Unit :=
  runShared scope do
    let lvl := mkLevelParam v
    withLocalDeclD `α (mkSort (.succ lvl)) fun α => do
      withLocalDeclD `inst (mkApp (mkConst ``Base [lvl]) α) fun i => withNewLocalInstances #[i] 0 do
        let type := mkApp (mkConst ``Tried [lvl]) α
        let some r ← synthInstance? type | throwError "no instance of {type}"
        unless ← isDefEq (← inferType r) type do throwError "answer of the wrong type: {r}"
        unless (collectLevelParams {} r).params == #[v] do throwError "wrong universes in {r}"

/-- Solves `Tried α` for `α : Type v` without local instances, where it has none. -/
def solveTriedNone (scope : Nat) (v : Name) : CoreM Unit :=
  runShared scope do
    let lvl := mkLevelParam v
    withLocalDeclD `α (mkSort (.succ lvl)) fun α => do
      let type := mkApp (mkConst ``Tried [lvl]) α
      if let some r ← synthInstance? type then throwError "unexpected instance {r} of {type}"

def expectX (scope : Nat) (insts : Array Name) (expected : Bool) : CoreM Unit := do
  unless (← solveX scope insts) == expected do
    throwError "`X α` under {insts}: expected {expected}"

-- A failure is found again under local instances of classes the search did not read.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  expectX scope #[] false
  let stored ← sharedOutcomes scope
  unless stored > 0 do throwError "the failure was not shared"
  expectX scope #[``Unrelated] false
  unless (← sharedOutcomes scope) == stored do throwError "the failure was searched for again"
  unregisterSharedSynthInstanceScope scope

-- `W` was read through a subgoal without candidates: a local instance of it changes the outcome.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  expectX scope #[] false
  expectX scope #[``W] true
  expectX scope #[``Z] true
  expectX scope #[``Unrelated, ``W] true
  unregisterSharedSynthInstanceScope scope

-- Each consumer of a subgoal without candidates read its class, not only the first one.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  unless !(← solve ``Top scope #[]) do throwError "`Top α` has no instance"
  unless ← solve ``Left scope #[``Bottom] do throwError "`Left α` follows from `Bottom α`"
  unless ← solve ``Right scope #[``Bottom] do throwError "`Right α` follows from `Bottom α`"
  unless ← solve ``Top scope #[``Bottom] do throwError "`Top α` follows from `Bottom α`"
  unregisterSharedSynthInstanceScope scope

-- An answer reads fewer classes than a failure: a run with a local instance of a class that only the
-- failure read must not find the failure.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  expectX scope #[``Y] true
  expectX scope #[] false
  expectX scope #[``W] true
  expectX scope #[``Y] true
  expectX scope #[``Unrelated] false
  unregisterSharedSynthInstanceScope scope

-- Failures do not depend on the names of universe parameters. Answers are not shared: each run finds
-- its own, in its own universe names.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  solveTriedNone scope `u
  let stored ← sharedOutcomes scope
  unless stored > 0 do throwError "the failure was not shared"
  solveTriedNone scope `v
  unless (← sharedOutcomes scope) == stored do throwError "the failure was searched for again"
  solveTried scope `u
  solveTried scope `v
  unless (← sharedOutcomes scope) == stored do throwError "an answer was shared"
  unregisterSharedSynthInstanceScope scope

-- Without a scope nothing is shared.
#eval show CoreM Unit from do
  unless !(← solveX 0 #[]) && (← solveX 0 #[``W]) do throwError "wrong outcome without a scope"
