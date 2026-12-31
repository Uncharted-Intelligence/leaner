import Lean

/-! Wave 3 regression tests for `SynthInstance`, `SharedScope`, and `AbstractMVars`:
1. Universe canonicalization in `sharedSlot?` (both plain and `outParam` queries).
2. Root `outParam` outcome sharing across extra unrelated local instances & universe renaming,
   while respecting read-class local-instance overrides.
3. Direct reverse-order local-instance fastpath: shadowing, defeq local instances,
   parameterized local-instance precedence, `maxResultSize = 0`, and `ReadSet` soundness.
4. Deep class chains (closed `mkAnswer`/`tryAnswer` unwind) & `outParam` backtracking.
5. DAG-memoized `abstractMVars` (linear on depth-24 diamond DAG) & mvar-free fast-exits.
6. Demand-gated `stuckProblemKey?` & `SharedScope` L1 cache invalidation on `env`/`lctx` changes.
-/

open Lean Meta

namespace W3SynthInst

universe u v w

class PolyBase (α : Type u) where tag : Nat
class PolyMid (α : Type u) where tag : Nat
class PolyTop (α : Type u) where tag : Nat
instance [b : PolyBase α] : PolyMid α := ⟨b.tag + 1⟩
instance [m : PolyMid α] : PolyTop α := ⟨m.tag + 10⟩

class PolyAdd (α : Type u) where tag : Nat
class PolyHAdd (α : Type u) (β : Type v) (γ : outParam (Type w)) where tag : Nat
instance [a : PolyAdd α] : PolyHAdd α α α := ⟨a.tag + 100⟩

class Unrelated (α : Type u) where
class MissingOut (α : Type u) (β : outParam (Type u)) where
class NoInst (α : Type u) where

class LocalOrd (α : Type) where val : Nat
instance (priority := 5000) : LocalOrd Nat := ⟨999⟩
abbrev NatAlias := Nat

class Chain0 (α : Type) where tag : Nat
class Chain1 (α : Type) where tag : Nat
class Chain2 (α : Type) where tag : Nat
class Chain3 (α : Type) where tag : Nat
class Chain4 (α : Type) where tag : Nat
instance [c : Chain0 α] : Chain1 α := ⟨c.tag + 1⟩
instance [c : Chain1 α] : Chain2 α := ⟨c.tag + 1⟩
instance [c : Chain2 α] : Chain3 α := ⟨c.tag + 1⟩
instance [c : Chain3 α] : Chain4 α := ⟨c.tag + 1⟩

class PickOut (α : Type) (β : outParam Type) where tag : Nat
instance (priority := 2000) : PickOut Nat String := ⟨1⟩
instance (priority := 100) : PickOut Nat Bool := ⟨2⟩
class OnlyBool (α : Type) where
instance : OnlyBool Bool := ⟨⟩
class NeedBool (α : Type) where tag : Nat
instance [p : PickOut α β] [OnlyBool β] : NeedBool α := ⟨p.tag⟩

class LevelBox (α : Type) : Type (u + 1) where tag : Nat
class LevelPin (α : Type) : Type (u + 1) where
instance : LevelPin.{1} Nat := ⟨⟩
class LevelTop (α : Type) where tag : Nat

private def runShared (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x.run'

private def sharedAnswers (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  s.shards.foldlM (fun n shard => return n + (← shard.get).1) 0

private def sharedOutcomes (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  s.outcomeShards.foldlM (fun n shard => return n + (← shard.get).1) 0

-- 1. Universe canonicalization in `sharedSlot?` (plain & `outParam` queries)
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    let solvePolyTop (uName : Name) : CoreM Unit := runShared scope do
      let lvl := mkLevelParam uName
      withLocalDeclD `α (mkSort (.succ lvl)) fun α =>
        withLocalDeclD `inst (mkApp (mkConst ``PolyBase [lvl]) α) fun i =>
          withNewLocalInstances #[i] 0 do
            let goal := mkApp (mkConst ``PolyTop [lvl]) α
            let r ← synthInstance goal
            unless ← isDefEq (← inferType r) goal do throwError "wrong type for PolyTop"
            unless (collectLevelParams {} r).params == #[uName] do
              throwError "wrong level params for PolyTop: {(collectLevelParams {} r).params}"
    solvePolyTop `u
    let countAfterU ← sharedAnswers scope
    unless countAfterU == 1 do throwError "expected 1 shard answer for PolyTop, got {countAfterU}"
    solvePolyTop `v
    let countAfterV ← sharedAnswers scope
    unless countAfterV == 1 do throwError "renamed universe missed scope.shards: {countAfterV}"

    -- Polymorphic outParam query (`PolyHAdd.{u, u, ?w} α α ?γ`)
    let solvePolyHAdd (uName : Name) (extraUnrelated : Bool) : CoreM Unit := runShared scope do
      let lvl := mkLevelParam uName
      withLocalDeclD `α (mkSort (.succ lvl)) fun α =>
        withLocalDeclD `inst (mkApp (mkConst ``PolyAdd [lvl]) α) fun i => do
          let runBody : MetaM Unit := do
            let wMVar ← mkFreshLevelMVar
            let outMVar ← mkFreshExprMVar (mkSort (.succ wMVar))
            let goal := mkApp3 (mkConst ``PolyHAdd [lvl, lvl, wMVar]) α α outMVar
            let r ← synthInstance goal
            let outInst ← instantiateMVars outMVar
            unless outInst == α do throwError "outParam not assigned to α: {outInst}"
            unless ← isDefEq (← inferType r) (← instantiateMVars goal) do
              throwError "wrong type for PolyHAdd"
            unless (collectLevelParams {} r).params == #[uName] do
              throwError "wrong level params for PolyHAdd: {(collectLevelParams {} r).params}"
          if extraUnrelated then
            withLocalDeclD `uInst (mkApp (mkConst ``Unrelated [lvl]) α) fun ui =>
              withNewLocalInstances #[i, ui] 0 runBody
          else
            withNewLocalInstances #[i] 0 runBody

    solvePolyHAdd `u false
    let shardsAfterAddU ← sharedAnswers scope
    let outcomesAfterAddU ← sharedOutcomes scope
    unless outcomesAfterAddU > 0 do throwError "root outParam outcome was not shared"
    -- Same local instances, different universe param -> direct `scope.shards` hit!
    solvePolyHAdd `v false
    unless (← sharedAnswers scope) == shardsAfterAddU do
      throwError "renamed universe outParam missed scope.shards"
    -- Extra unrelated local instance + different universe param -> `outcomeShards` hit!
    solvePolyHAdd `w true
    unless (← sharedOutcomes scope) == outcomesAfterAddU do
      throwError "root outParam with extra unrelated local instance was not reused from outcomeShards"

    -- Local instance of `PolyHAdd` itself MUST override shared outcome!
    runShared scope do
      let lvl := mkLevelParam `u
      withLocalDeclD `α (mkSort (.succ lvl)) fun α =>
        withLocalDeclD `iAdd (mkApp (mkConst ``PolyAdd [lvl]) α) fun iAdd =>
          withLocalDeclD `iHAdd (mkApp3 (mkConst ``PolyHAdd [lvl, lvl, lvl]) α α α) fun iHAdd =>
            withNewLocalInstances #[iAdd, iHAdd] 0 do
              let wMVar ← mkFreshLevelMVar
              let outMVar ← mkFreshExprMVar (mkSort (.succ wMVar))
              let goal := mkApp3 (mkConst ``PolyHAdd [lvl, lvl, wMVar]) α α outMVar
              let r ← synthInstance goal
              unless r == iHAdd do throwError "local PolyHAdd instance was shadowed by shared outcome: {r}"

    -- Failed root outParam sharing across unrelated local instances
    let tryMissingOut (extra : Bool) (withLocal : Bool) : CoreM Bool := runShared scope do
      let lvl := mkLevelParam `u
      withLocalDeclD `α (mkSort (.succ lvl)) fun α => do
        let runBody : MetaM Bool := do
          let outMVar ← mkFreshExprMVar (mkSort (.succ lvl))
          let goal := mkApp2 (mkConst ``MissingOut [lvl]) α outMVar
          return (← synthInstance? goal).isSome
        if withLocal then
          withLocalDeclD `m (mkApp2 (mkConst ``MissingOut [lvl]) α α) fun m =>
            withNewLocalInstances #[m] 0 runBody
        else if extra then
          withLocalDeclD `uInst (mkApp (mkConst ``Unrelated [lvl]) α) fun ui =>
            withNewLocalInstances #[ui] 0 runBody
        else
          runBody
    unless !(← tryMissingOut false false) do throwError "MissingOut unexpectedly succeeded"
    let outcomesAfterFail ← sharedOutcomes scope
    unless !(← tryMissingOut true false) do throwError "MissingOut with Unrelated unexpectedly succeeded"
    unless (← sharedOutcomes scope) == outcomesAfterFail do
      throwError "failed root outParam was not reused under Unrelated"
    unless (← tryMissingOut false true) do throwError "local MissingOut instance was hidden by shared failure"
  finally
    unregisterSharedSynthInstanceScope scope

-- 2. Direct local-instance fastpath: reverse order, defeq alias, parameterized precedence,
--    `maxResultSize = 0`, and `ReadSet` soundness through direct local-instance leaves.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    -- Reverse order shadowing & global override
    runShared scope do
      let goal := mkApp (mkConst ``LocalOrd) (mkConst ``Nat)
      withLocalDeclD `i1 goal fun i1 =>
        withLocalDeclD `i2 goal fun i2 =>
          withNewLocalInstances #[i1, i2] 0 do
            let r ← synthInstance goal
            unless r == i2 do throwError "innermost local instance did not win: {r}"
            -- In a fresh per-run cache (testing both `SharedScope`'s `maxResultSize` keying and the
            -- direct local-instance fastpath's `maxResultSize > 0` guard), `maxResultSize = 0` must fail.
            resetSynthInstanceCache
            let r0 ← synthInstance? goal (maxResultSize? := some 0)
            unless r0.isNone do throwError "maxResultSize=0 succeeded via local fastpath"
      -- Defeq alias local instance after exact local instance
      let aliasGoal := mkApp (mkConst ``LocalOrd) (mkConst ``NatAlias)
      withLocalDeclD `iExact goal fun iExact =>
        withLocalDeclD `iAlias aliasGoal fun iAlias =>
          withNewLocalInstances #[iExact, iAlias] 0 do
            let r ← synthInstance goal
            unless r == iAlias do throwError "later defeq local instance lost to earlier exact one: {r}"
      -- Parameterized local instance after atomic local instance must keep precedence
      let polyTy := mkForall `α .default (mkSort 1) (mkApp (mkConst ``LocalOrd) (mkBVar 0))
      withLocalDeclD `iAtom goal fun iAtom =>
        withLocalDeclD `iPoly polyTy fun iPoly =>
          withNewLocalInstances #[iAtom, iPoly] 0 do
            let r ← synthInstance goal
            unless r.getAppFn == iPoly do throwError "parameterized local instance lost to earlier atomic one: {r}"

    -- Deep chain ending at local instance (`Chain4 → ... → Chain0`) + `ReadSet` soundness
    let solveChain (withC0 : Bool) (withExtra : Bool) : CoreM (Option Expr) := runShared scope do
      withLocalDeclD `α (mkSort 1) fun α => do
        let goal := mkApp (mkConst ``Chain4) α
        match withC0, withExtra with
        | true, false =>
          withLocalDeclD `c0 (mkApp (mkConst ``Chain0) α) fun c0 =>
            withNewLocalInstances #[c0] 0 (synthInstance? goal)
        | true, true =>
          withLocalDeclD `c0 (mkApp (mkConst ``Chain0) α) fun c0 =>
            withLocalDeclD `u0 (mkApp (mkConst ``Unrelated [0]) α) fun u0 =>
              withNewLocalInstances #[c0, u0] 0 (synthInstance? goal)
        | false, _ =>
          synthInstance? goal
    let some r1 ← solveChain true false | throwError "Chain4 failed with Chain0"
    let some r2 ← solveChain true true | throwError "Chain4 failed with Chain0 + Unrelated"
    unless r1.isApp && r2.isApp do throwError "unexpected Chain4 answer shape"
    -- Without `Chain0`, must fail (proves `Chain0` was recorded in `Chain4`'s `ReadSet`!)
    unless (← solveChain false false).isNone do
      throwError "Chain4 succeeded without Chain0 (ReadSet leaked direct local instance!)"

    -- OutParam backtracking still works cleanly
    runShared scope do
      let r ← synthInstance (mkApp (mkConst ``NeedBool) (mkConst ``Nat))
      let tag ← whnf (mkProj ``NeedBool 0 r)
      unless ← isDefEq tag (mkNatLit 2) do
        throwError "NeedBool backtracking produced wrong tag: {tag}"

    -- Outer `LevelMVar` in a local instance type:
    -- (a) Direct local-instance fastpath must NOT swallow `linstType.hasMVar`, and must preserve
    --     priority order + outer `LevelMVar` assignment (`?u := 0`).
    -- (b) Cross-branch tabled `mkAnswer`/`tryAnswer` must NOT conflate `LevelBox.{?u} Nat` with
    --     `LevelBox.{0} Nat` after another branch assigns `?u := 1`.
    runShared scope do
      let u1 ← mkFreshLevelMVar
      let box0 := mkApp (mkConst ``LevelBox [0]) (mkConst ``Nat)
      let boxU1 := mkApp (mkConst ``LevelBox [u1]) (mkConst ``Nat)
      withLocalDeclD `i0 box0 fun i0 =>
        withLocalDeclD `iU boxU1 fun iU =>
          withNewLocalInstances #[i0, iU] 0 do
            let r ← synthInstance box0
            unless r == iU do
              throwError "higher-priority LevelMVar local instance was skipped: {r}"
            let u1Val ← instantiateLevelMVars u1
            unless u1Val == Level.zero do
              throwError "outer LevelMVar was not assigned to 0: {u1Val}"
      -- Cross-branch conflict:
      -- Branch 1 (tried first) solves `LevelBox.{0} Nat` using `iBox : LevelBox.{?u2} Nat`
      -- (populating `tableEntries[LevelBox.{0} Nat]`) and then fails on `NoInst.{0} Nat`.
      -- Branch 2 solves `LevelPin.{?u2} Nat` (assigning `?u2 := 1`) and then looks up
      -- `tableEntries[LevelBox.{0} Nat]`. `tryAnswer` must reject `iBox : LevelBox.{1} Nat`
      -- for `LevelBox.{0} Nat` cleanly (returning `none`, never falsely accepting or crashing in `check`).
      let u2 ← mkFreshLevelMVar
      let boxU2 := mkApp (mkConst ``LevelBox [u2]) (mkConst ``Nat)
      let pinU2 := mkApp (mkConst ``LevelPin [u2]) (mkConst ``Nat)
      let noInst0 := mkApp (mkConst ``NoInst [0]) (mkConst ``Nat)
      let topNat := mkApp (mkConst ``LevelTop) (mkConst ``Nat)
      let branch1Ty := mkForall `a .instImplicit box0 (mkForall `b .instImplicit noInst0 topNat)
      let branch2Ty := mkForall `p .instImplicit pinU2 (mkForall `a .instImplicit box0 topNat)
      withLocalDeclD `iBox boxU2 fun iBox =>
        withLocalDeclD `iBranch2 branch2Ty fun iBranch2 =>
          withLocalDeclD `iBranch1 branch1Ty fun iBranch1 =>
            withNewLocalInstances #[iBox, iBranch2, iBranch1] 0 do
              let r? ← synthInstance? topNat
              unless r?.isNone do
                throwError "cross-branch LevelMVar conflict falsely accepted: {r?}"
  finally
    unregisterSharedSynthInstanceScope scope

-- 3. DAG-memoized `abstractMVars` (linear on depth-24 diamond DAG) & fast-exits
#eval show MetaM Unit from do
  -- MVar-free fast-exit
  let closed := mkApp (mkConst ``List [0]) (mkConst ``Nat)
  let rClosed ← abstractMVars closed
  unless rClosed.paramNames.isEmpty && rClosed.mvars.isEmpty && rClosed.expr == closed do
    throwError "mvar-free abstractMVars changed closed term"
  let (xs, bis, opened) ← openAbstractMVarsResult rClosed
  unless xs.isEmpty && bis.isEmpty && opened == closed do
    throwError "mvar-free openAbstractMVarsResult changed closed term"

  -- Depth-24 diamond DAG with both level mvar and expr mvar (2^24 = 16M tree paths, 25 DAG nodes)
  withNewMCtxDepth do
    let u ← mkFreshLevelMVar
    let m ← mkFreshExprMVar (mkSort (.succ u))
    let pairFn := mkConst ``Prod [u, u]
    let mut dag := m
    for _ in [:24] do
      dag := mkApp2 pairFn dag dag
    let abst ← abstractMVars dag
    unless abst.paramNames.size == 1 && abst.mvars.size == 1 do
      throwError "wrong DAG abstraction counts: params={abst.paramNames.size}, mvars={abst.mvars.size}"
    let (mvars', _, opened') ← openAbstractMVarsResult abst
    unless mvars'.size == 1 do throwError "wrong opened mvar count"
    -- Verify structural shape at top level
    unless opened'.isAppOf ``Prod && opened'.appArg! == opened'.appFn!.appArg! do
      throwError "DAG abstraction broke structural sharing"

-- 4. Demand-gated `stuckProblemKey?`
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    runShared scope do
      let attempt (ty : Expr) : MetaM (Option (Option Expr)) :=
        catchInternalId isDefEqStuckExceptionId (some <$> synthInstance? ty) fun _ => pure none
      -- First, a succeeding mvar-bearing query
      let mOut ← mkFreshExprMVar (mkSort 1)
      let okRes ← attempt (mkApp3 (mkConst ``HAdd [0, 0, 0]) (mkConst ``Nat) (mkConst ``Nat) mOut)
      unless okRes.any Option.isSome do throwError "HAdd Nat Nat ?m failed"
      -- Next, a failing mvar-bearing query (`NoInst` has zero instances -> `some none`)
      let a ← mkFreshExprMVar (mkSort 1)
      let b ← mkFreshExprMVar (mkSort 1)
      unless (← attempt (mkApp (mkConst ``NoInst [0]) a)) == some none do
        throwError "NoInst ?a should have failed"
      let afterNoInst := (← get).cache.synthInstance.toList.length
      unless (← attempt (mkApp (mkConst ``NoInst [0]) b)) == some none do
        throwError "NoInst ?b should have failed via demand-gated memo"
      let afterNoInst2 := (← get).cache.synthInstance.toList.length
      unless afterNoInst2 == afterNoInst + 1 || afterNoInst2 == afterNoInst + 2 do
        throwError "NoInst ?b did not hit failed-mvar memo as expected ({afterNoInst} -> {afterNoInst2})"
      -- Next, a stuck query over two distinct mvars (`Inhabited ?a2`)
      let a2 ← mkFreshExprMVar (mkSort 1)
      let b2 ← mkFreshExprMVar (mkSort 1)
      let beforeInh := (← get).cache.synthInstance.toList.length
      unless (← attempt (mkApp (mkConst ``Inhabited [1]) a2)).isNone do
        throwError "Inhabited ?a2 was not stuck"
      let afterFirst := (← get).cache.synthInstance.toList.length
      unless afterFirst > beforeInh do throwError "stuck problem was not remembered"
      unless (← attempt (mkApp (mkConst ``Inhabited [1]) b2)).isNone do
        throwError "Inhabited ?b2 was not stuck on memo hit"
      unless (← get).cache.synthInstance.toList.length == afterFirst do
        throwError "stuck problem over ?b2 missed demand-gated memo"
      a2.mvarId!.assign (mkConst ``Nat)
      unless (← attempt (mkApp (mkConst ``Inhabited [1]) a2)).any Option.isSome do
        throwError "Inhabited Nat failed after assignment"
  finally
    unregisterSharedSynthInstanceScope scope

-- 5. SharedScope L1 (`sharedLocalInstsSupportIn?` + `lastLCtx` + `sharedScope?` env change)
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    runShared scope do
      let env ← getEnv
      let base ← getLCtx
      let id ← mkFreshFVarId
      let c1 := base.mkLetDecl id `n (mkConst ``Nat) (mkRawNatLit 1)
      let c2 := base.mkLetDecl id `n (mkConst ``Nat) (mkRawNatLit 2)
      let li : LocalInstances := #[{ className := ``Nat, fvar := mkFVar id }]
      let v1 ← withLCtx c1 li do
        let some s ← sharedLocalInstsSupportIn? env li | throwError "missing support 1"
        pure s.decls
      let v2 ← withLCtx c2 li do
        let some s ← sharedLocalInstsSupportIn? env li | throwError "missing support 2"
        pure s.decls
      if v1 == v2 then throwError "sharedLocalInstsSupportIn? conflated distinct lctx decls"
      let v1Again ← withLCtx c1 li do
        let some s ← sharedLocalInstsSupportIn? env li | throwError "missing support 1 again"
        pure s.decls
      unless v1 == v1Again do throwError "sharedLocalInstsSupportIn? lost first lctx decl"
  finally
    unregisterSharedSynthInstanceScope scope

end W3SynthInst
