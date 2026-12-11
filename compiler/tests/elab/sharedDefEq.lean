import Lean
/-!
A shared scope (`Lean.Meta.registerSharedSynthInstanceScope`) also keeps the definitional equalities
of closed terms that `isDefEq` settled in one `MetaM` run, keyed by the problem abstracted over the
free variables of its support, and answers them in another run with the same result
(`Lean.Meta.ExprDefEq`).
-/
open Lean Meta

def runShared (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x.run'

def sharedDefEqs (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  s.defEqShards.foldlM (fun n shard => return n + (← shard.get).1) 0

/-- A problem deep enough for the store, over a binder: `x + 2 + 3 =?= x + 5` for `x : Nat`. -/
def problem (go : Expr → Expr → MetaM Bool) : MetaM Bool :=
  withLocalDeclD `x (mkConst ``Nat) fun x => do
    let add a b := mkApp2 (mkConst ``Nat.add) a b
    go (add (add x (mkNatLit 2)) (mkNatLit 3)) (add x (mkNatLit 5))

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  let fresh ← (problem isDefEq).run'
  let first ← runShared scope (problem isDefEq)
  unless (← sharedDefEqs scope) == 1 do throwError "the definitional equality was not shared"
  -- Another run, with other free variable ids for the binder, is answered from the scope.
  let second ← runShared scope (problem isDefEq)
  unless (← sharedDefEqs scope) == 1 do throwError "the shared equality was settled again"
  unless first == fresh && second == fresh do throwError "shared answers differ from a fresh check"
  -- A problem with another declaration for its variable is another problem (and may store the closed
  -- subproblems its check settles).
  let before ← sharedDefEqs scope
  let _ ← runShared scope <| withLocalDeclD `x (mkConst ``Int) fun x => do
    let add a b := mkApp2 (mkConst ``Int.add) a b
    isDefEq (add (add x (mkIntLit 2)) (mkIntLit 3)) (add x (mkIntLit 5))
  unless (← sharedDefEqs scope) > before do throwError "a problem over another declaration was conflated"
  unregisterSharedSynthInstanceScope scope
  logInfo s!"shared defeq: settled once ({first}), reused, kept apart by declaration"


/-! Shared answers must distinguish Core options as well as Meta.Config, and must
respect modes whose local cache is deliberately reset. -/
namespace SharedCacheBoundaryTest

-- The pure meaning is ordinary option equality; pointer identity is only a runtime shortcut.
example (a b : Options) : ((SharedCacheOptions.mk a) == (SharedCacheOptions.mk b)) = (a == b) := rfl

#eval show IO Unit from do
  let a : SharedCacheOptions := ⟨(({} : Options).setBool `cacheTest.flag true).set `cacheTest.limit (7 : Nat)⟩
  let b : SharedCacheOptions := ⟨(({} : Options).set `cacheTest.limit (7 : Nat)).setBool `cacheTest.flag true⟩
  let c : SharedCacheOptions := ⟨a.value.setBool `cacheTest.flag false⟩
  unless a == a do throw <| IO.userError "identical option objects differ"
  unless a == b do throw <| IO.userError "equal option maps differ"
  unless !(a == c) do throw <| IO.userError "different option maps were conflated"
  unless hash a == hash b do throw <| IO.userError "equal option maps have different hashes"

def hidden : Nat := 0
@[implicit_reducible] def hiddenImplicit : Nat := 0
opaque operation {n : Nat} (x y z : Nat) : Nat := n + x + y + z
opaque carrier {n : Nat} (x y z : Nat) : Type := Nat
opaque explicitOperation (n x y z : Nat) : Nat := n + x + y + z

class Goal (α : Type) : Prop where
  trivial : True
instance : Goal (@carrier 0 1 2 3) := ⟨True.intro⟩

def withOptionsFor (scope : Nat) (option : Name) (enabled : Bool) (x : MetaM α) : CoreM α :=
  withOptions (fun opts =>
    ((opts.set `synthInstance.sharedScope scope).setBool
      `backward.isDefEq.respectTransparency true).setBool
      `backward.isDefEq.implicitBump true |>.setBool option enabled) x.run'

def checkDefEq (scope : Nat) (option hiddenName : Name) (enabled : Bool) : CoreM Bool :=
  withOptionsFor scope option enabled <| withTransparency .reducible do
    let f := mkConst ``operation
    let lhs := mkApp4 f (mkConst hiddenName) (mkNatLit 1) (mkNatLit 2) (mkNatLit 3)
    let rhs := mkApp4 f (mkNatLit 0) (mkNatLit 1) (mkNatLit 2) (mkNatLit 3)
    isDefEq lhs rhs

def checkInstance (scope : Nat) (option hiddenName : Name) (enabled : Bool) : CoreM Bool :=
  withOptionsFor scope option enabled do
    let ty := mkApp4 (mkConst ``carrier) (mkConst hiddenName)
      (mkNatLit 1) (mkNatLit 2) (mkNatLit 3)
    return (← synthInstance? (mkApp (mkConst ``Goal) ty)).isSome

def cacheEntries (scope : Nat) (instances : Bool) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  if instances then s.shards.foldlM (fun n shard => return n + (← shard.get).1) 0
  else s.defEqShards.foldlM (fun n shard => return n + (← shard.get).1) 0

/-- With `shared := false`, the answer must not be kept in the scope at all. -/
def checkBothOrders (run : Nat → Bool → CoreM Bool) (instances expectedTrue expectedFalse : Bool)
    (shared := true) : CoreM Unit := do
  unless (← run 0 true) == expectedTrue && (← run 0 false) == expectedFalse do
    throwError "fresh option behavior changed"
  for first in [false, true] do
    let scope ← registerSharedSynthInstanceScope (← getEnv)
    try
      for enabled in [first, !first] do
        let expected := if enabled then expectedTrue else expectedFalse
        unless (← run scope enabled) == expected do
          throwError "shared answer crossed option values (first={first}, current={enabled})"
        let count ← cacheEntries scope instances
        if shared then
          unless count > 0 do throwError "answer was not shared"
        else
          unless count == 0 do throwError "answer was shared"
        unless (← run scope enabled) == expected do throwError "same-option result changed"
        unless (← cacheEntries scope instances) == count do
          throwError "same-option answer was unnecessarily recomputed"
    finally unregisterSharedSynthInstanceScope scope

#eval show CoreM Unit from do
  checkBothOrders (fun scope enabled => checkDefEq scope
    `backward.isDefEq.respectTransparency ``hidden enabled) false false true
#eval show CoreM Unit from do
  checkBothOrders (fun scope enabled => checkDefEq scope
    `backward.isDefEq.implicitBump ``hiddenImplicit enabled) false true false
#eval show CoreM Unit from do
  checkBothOrders (fun scope enabled => checkInstance scope
    `backward.isDefEq.respectTransparency ``hidden enabled) true false true
#eval show CoreM Unit from do
  checkBothOrders (fun scope enabled => checkInstance scope
    `backward.isDefEq.implicitBump ``hiddenImplicit enabled) true true false

def checkZetaSet (scope : Nat) (unfold : Bool) : CoreM Bool :=
  withOptions (fun opts => opts.set `synthInstance.sharedScope scope) <|
    (withConfig (fun cfg => { cfg with zetaDelta := false, transparency := .reducible }) <|
      withLetDecl `x (mkConst ``Nat) (mkNatLit 0) fun x => do
        let f := mkConst ``explicitOperation
        let lhs := mkApp4 f x (mkNatLit 1) (mkNatLit 2) (mkNatLit 3)
        let rhs := mkApp4 f (mkNatLit 0) (mkNatLit 1) (mkNatLit 2) (mkNatLit 3)
        if unfold then withZetaDeltaSet { x.fvarId! } (isDefEq lhs rhs)
        else isDefEq lhs rhs).run'

#eval show CoreM Unit from do
  unless !(← checkZetaSet 0 false) && (← checkZetaSet 0 true) do
    throwError "fresh selective-zeta behavior changed"
  for first in [false, true] do
    let scope ← registerSharedSynthInstanceScope (← getEnv)
    try
      for unfold in [first, !first] do
        unless (← checkZetaSet scope unfold) == unfold do
          throwError "shared answer crossed selective-zeta context"
    finally unregisterSharedSynthInstanceScope scope

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    withOptions (fun opts => opts.set `synthInstance.sharedScope scope) <| (do
      unless (← sharedScope?).isSome do throwError "ordinary shared scope unavailable"
      withTrackingZetaDelta do
        unless (← sharedScope?).isNone do throwError "tracking mode reused shared answers"
      withCanUnfoldPred (fun _ _ => pure true) do
        unless (← sharedScope?).isNone do throwError "custom unfolding reused shared answers"
      unless (← sharedScope?).isSome do throwError "temporary modes disabled the outer scope"
    ).run'
  finally unregisterSharedSynthInstanceScope scope

opaque configCarrier (n : Nat) : Type := Nat
class ConfigGoal (α : Type) : Prop where
  trivial : True
instance : ConfigGoal (configCarrier ((fun n : Nat => n) 0)) := ⟨True.intro⟩

def checkInstanceConfig (scope : Nat) (beta : Bool) : CoreM Bool :=
  withOptions (fun opts => opts.set `synthInstance.sharedScope scope) <|
    (withConfig (fun cfg => { cfg with beta }) do
      let ty := mkApp (mkConst ``configCarrier) (mkNatLit 0)
      return (← synthInstance? (mkApp (mkConst ``ConfigGoal) ty)).isSome).run'

-- TC search overwrites only part of Meta.Config; inherited reduction flags still affect answers.
#eval show CoreM Unit from do
  checkBothOrders checkInstanceConfig true true false

def checkDeclKind (scope : Nat) (impl : Bool) : CoreM Bool :=
  withOptions (fun opts => opts.set `synthInstance.sharedScope scope) <|
    (withConfig (fun cfg => { cfg with zetaDelta := false, transparency := .reducible }) <|
      withLetDecl `x (mkConst ``Nat) (mkNatLit 0)
          (kind := if impl then .implDetail else .default) fun x => do
        let f := mkConst ``explicitOperation
        isDefEq (mkApp4 f x (mkNatLit 1) (mkNatLit 2) (mkNatLit 3))
          (mkApp4 f (mkNatLit 0) (mkNatLit 1) (mkNatLit 2) (mkNatLit 3))).run'

#eval show CoreM Unit from do
  checkBothOrders checkDeclKind false true false

-- Nondependent lets are opaque like ordinary variables; their hidden values must not be unfolded.
def checkNondep (scope : Nat) (nondep : Bool) : CoreM Bool :=
  withOptions (fun opts => opts.set `synthInstance.sharedScope scope) <|
    (withLetDecl `x (mkConst ``Nat) (mkNatLit 0) (nondep := nondep) fun x => do
      let f := mkConst ``explicitOperation
      isDefEq (mkApp4 f x (mkNatLit 1) (mkNatLit 2) (mkNatLit 3))
        (mkApp4 f (mkNatLit 0) (mkNatLit 1) (mkNatLit 2) (mkNatLit 3))).run'

#eval show CoreM Unit from do
  checkBothOrders checkNondep false false true

class HintWitness : Prop where
  trivial : True
def hintHidden : Nat := 0
@[unification_hint] def scopedHint [HintWitness] :=
  explicitOperation hintHidden 1 2 3 = explicitOperation 0 1 2 3

def checkHintWitness (scope : Nat) (present : Bool) : CoreM Bool :=
  withOptions (fun opts => opts.set `synthInstance.sharedScope scope) <|
    (withTransparency .reducible do
      let f := mkConst ``explicitOperation
      let lhs := mkApp4 f (mkConst ``hintHidden) (mkNatLit 1) (mkNatLit 2) (mkNatLit 3)
      let rhs := mkApp4 f (mkNatLit 0) (mkNatLit 1) (mkNatLit 2) (mkNatLit 3)
      if present then
        withLocalDeclD `witness (mkConst ``HintWitness) fun h =>
          withNewLocalInstances #[h] 0 (isDefEq lhs rhs)
      else isDefEq lhs rhs).run'

-- The compared expressions do not mention HintWitness, but the unification hint requires it. Its instance problem,
-- which Lean answers from its run cache, keeps the comparison out of the scope (B706).
#eval show CoreM Unit from do
  checkBothOrders checkHintWitness false true false (shared := false)

end SharedCacheBoundaryTest
