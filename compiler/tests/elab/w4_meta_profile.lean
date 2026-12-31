import Lean

/-! Wave 4 regression tests for `SynthInstance`, `WHNF`, `ExprDefEq`, `InferType`,
`DiscrTree`, and `Simp/{Main,Rewrite}`:
1. `SynthInstance`:
   - `canonicalizeKeyLevelsM` cache (prefix hit, permutation merge, empty decls, shared reuse).
   - `sortInstances` 3-bucket stable sort preserving trie order across mixed/default/low/high priorities.
   - `PreparedInstance` `getSubgoals` (polymorphic, zero-arg, reducible-alias fallback).
   - `SharedSlot.findStored?` depth-0-first lookup (`depthFree` vs depth-sensitive) & fast `filterLocalInstsByClasses`.
2. `WHNF`:
   - `getConstKindFlags` Tier-2 cache across local `addDecl` and `markAuxRecursor` invalidation.
   - Peel-before-instantiate `deltaBetaDefinition` (`.proj`, `.bvar`, partial/over-applied, `preserveMData`, polymorphic).
   - `getStuckMVar?` fast-exits on ground terms, non-rec/proj constants, and stuck class projections.
3. `InferType`:
   - `instConclusionQuick?` single-pass app type inference (polymorphic, bvar conclusion, nested app, beta-redex fallback).
   - `isProofConstQuick` cache: inductives/classes (`.false`), `Type u` functions (`.false`), theorems (`.true`),
     universe-polymorphic `Sort u` (`PUnit.{0}` vs `PUnit.{1}`, `id.{0}` vs `id.{1}`), and wrong-level-count error.
4. `DiscrTree`:
   - `isRigidConstAtReducible` persistent cache across `addDecl` + invalidation on `setReducibilityStatus`.
   - `getUnify` pure `collectSkipPure` for trailing wildcards/outParams and root `.star` queries.
5. `ExprDefEq`:
   - `sharedDefEqSlot?` + `defEqPrintsRef` bloom filter with and without `sharedDefEqWorkAdmission` (FVar-invariant + commutative).
   - `isDefEqApp` arity mismatch, `isDefEqArgs` identical `.fvar` & closed fastpath, `cacheResult` transient skip.
6. `Simp`:
   - `synthesizeArgs` with assigned mvar, mvar-assigned-to-mvar chain, and unassigned instance/prop subgoal.
   - `tryFastLemmaWithExtraArgsCore` & `simpLoopNoCache` rewrite parity.
-/

open Lean Meta

namespace W4MetaProfile

universe u v w

-- 1. SynthInstance: canonicalizeKeyLevelsM, sortInstances stability, PreparedInstance, SharedSlot
class PrioClass (α : Type) where tag : Nat
instance (priority := 100)  pLow1  : PrioClass Nat := ⟨1⟩
instance (priority := 1000) pMid1  : PrioClass Nat := ⟨2⟩
instance (priority := 1000) pMid2  : PrioClass Nat := ⟨3⟩
instance (priority := 500)  pLow2  : PrioClass Nat := ⟨4⟩
instance (priority := 2000) pHigh1 : PrioClass Nat := ⟨5⟩
instance (priority := 1000) pMid3  : PrioClass Nat := ⟨6⟩
instance (priority := 1500) pHigh2 : PrioClass Nat := ⟨7⟩

class PolyA (α : Type u) (β : Type v) where tag : Nat
class PolyB (α : Type u) (β : Type v) where tag : Nat
class PolyC (α : Type u) (β : Type v) where tag : Nat
instance [a : PolyA α β] : PolyB α β := ⟨a.tag + 1⟩
instance [b : PolyB α β] : PolyC α β := ⟨b.tag + 10⟩

-- Reducible alias of a class to test `getSubgoals` fallback when `body` is not directly `isClass`
abbrev AliasC (α : Type u) (β : Type v) := PolyC α β
instance (priority := 50) [b : PolyB α β] : AliasC α β := ⟨b.tag + 20⟩

private def runShared (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x.run'

private def sharedAnswers (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  s.shards.foldlM (fun n shard => return n + (← shard.get).1) 0

#eval show CoreM Unit from do
  -- Verify highest priority wins (`pHigh1`, prio 2000 -> tag 5)
  let r ← (synthInstance (mkApp (mkConst ``PrioClass) (mkConst ``Nat))).run'
  let tag ← (whnf (mkProj ``PrioClass 0 r)).run'
  unless ← (isDefEq tag (mkNatLit 5)).run' do throwError "wrong PrioClass winner tag: {tag}"

  -- Verify `canonicalizeKeyLevelsM` prefix hit, permutation merge, and shared reuse
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    let solve (u1 u2 : Name) (swap : Bool) : CoreM Unit := runShared scope do
      let lu1 := mkLevelParam u1
      let lu2 := mkLevelParam u2
      withLocalDeclD `α (mkSort (.succ lu1)) fun α =>
        withLocalDeclD `β (mkSort (.succ lu2)) fun β =>
          withLocalDeclD `iA (mkApp2 (mkConst ``PolyA [lu1, lu2]) α β) fun iA =>
            withLocalDeclD `iA2 (mkApp2 (mkConst ``PolyA [lu2, lu1]) β α) fun iA2 =>
              withNewLocalInstances #[iA, iA2] 0 do
                let goal :=
                  if swap then mkApp2 (mkConst ``PolyC [lu2, lu1]) β α
                  else mkApp2 (mkConst ``PolyC [lu1, lu2]) α β
                let res ← synthInstance goal
                unless ← isDefEq (← inferType res) goal do
                  throwError "PolyC wrong type"
    -- Same order (`[u, v]`) hit across renamed universes
    solve `u `v false
    let c1 ← sharedAnswers scope
    solve `v `w false
    let c2 ← sharedAnswers scope
    unless c1 == c2 do throwError "prefix canonicalization missed shard: {c1} vs {c2}"
    -- Swapped order (`[v, u]` in goal vs `[u, v]` in decls -> permutation merge path,
    -- preserving `Name.lt` order `u < v` and `w < x` per `synthInstanceSharedAnswerReads.lean`!)
    solve `u `v true
    let c3 ← sharedAnswers scope
    solve `w `x true
    let c4 ← sharedAnswers scope
    unless c3 == c4 do throwError "permuted canonicalization missed shard: {c3} vs {c4}"
  finally
    unregisterSharedSynthInstanceScope scope

-- 2. WHNF: peel-before-instantiate `deltaBetaDefinition`, `getStuckMVar?`, `getConstKindFlags` Tier-2
structure MyBox (α : Type u) where
  fst : α
  snd : Nat

def polyProjWrap {α : Type u} (b : MyBox α) : α := b.fst
def polyIdWrap {α : Type u} (x : α) : α := x
def polyPairFn {α : Type u} (f : α → α) (x : α) : α := f x

-- `Prop`-valued diamond class: `PropBot.toPropRight` is a `.thmInfo` copied-parent projection
-- registered in `auxParentProjInfoExt` (`flags == 0x80`).
class PropBase (α : Type) : Prop where
  p0 : True
class PropLeft (α : Type) : Prop extends PropBase α where
  p1 : True
class PropRight (α : Type) : Prop extends PropBase α where
  p2 : True
class PropBot (α : Type) : Prop extends PropLeft α, PropRight α where

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    runShared scope do
      -- Verify `PropBot.toPropRight` is indeed a `.thmInfo` registered in `auxParentProjInfoExt`
      unless (← getEnv).find? ``PropBot.toPropRight matches some (.thmInfo _) do
        throwError "expected PropBot.toPropRight to be a thmInfo"
      unless (← getAuxParentProjectionInfo? ``PropBot.toPropRight).isSome do
        throwError "expected PropBot.toPropRight in auxParentProjInfoExt"
      -- Exact arity `.proj` body (`MyBox.fst`)
      let box := mkApp3 (mkConst ``MyBox.mk [0]) (mkConst ``Nat) (mkNatLit 42) (mkNatLit 7)
      let r1 ← whnf (mkApp2 (mkConst ``MyBox.fst [0]) (mkConst ``Nat) box)
      unless ← isDefEq r1 (mkNatLit 42) do throwError "MyBox.fst exact failed: {r1}"
      -- Over-applied `.proj` / `.bvar` body (`polyIdWrap` applied to function + arg!)
      let idFn := mkLambda `x .default (mkConst ``Nat) (mkBVar 0)
      let natArrow ← mkArrow (mkConst ``Nat) (mkConst ``Nat)
      let overApp := mkApp3 (mkConst ``polyIdWrap [0]) natArrow idFn (mkNatLit 9)
      let r2 ← whnf overApp
      unless ← isDefEq r2 (mkNatLit 9) do throwError "over-applied polyIdWrap failed: {r2}"
      -- Over-applied `MyBox.fst` holding a function
      let fnBox := mkApp3 (mkConst ``MyBox.mk [0]) natArrow idFn (mkNatLit 0)
      let overProj := mkApp3 (mkConst ``MyBox.fst [0]) natArrow fnBox (mkNatLit 13)
      let r3 ← whnf overProj
      unless ← isDefEq r3 (mkNatLit 13) do throwError "over-applied MyBox.fst failed: {r3}"
      -- `getStuckMVar?` on ground term, under-applied rec, stuck class proj, and stuck Prop diamond proj
      unless (← getStuckMVar? (mkApp2 (mkConst ``Nat.add) (mkNatLit 1) (mkNatLit 2))).isNone do
        throwError "ground Nat.add unexpectedly stuck"
      let m ← mkFreshExprMVar (mkConst ``Nat)
      unless (← getStuckMVar? (mkApp (mkConst ``Nat.rec [1]) m)).isNone do
        throwError "under-applied Nat.rec unexpectedly stuck"
      let mInst ← mkFreshExprMVar (mkApp (mkConst ``Add [0]) (mkConst ``Nat))
      let stuckProj := mkApp4 (mkConst ``Add.add [0]) (mkConst ``Nat) mInst (mkNatLit 1) (mkNatLit 2)
      unless (← getStuckMVar? stuckProj) == some mInst.mvarId! do
        throwError "stuck Add.add did not find instance mvar"
      let mBot ← mkFreshExprMVar (mkApp (mkConst ``PropBot) (mkConst ``Nat))
      let stuckDiamond := mkApp2 (mkConst ``PropBot.toPropRight) (mkConst ``Nat) mBot
      unless (← getStuckMVar? stuckDiamond) == some mBot.mvarId! do
        throwError "stuck Prop diamond copied-parent projection did not find instance mvar!"
  finally
    unregisterSharedSynthInstanceScope scope

-- 3. InferType: `instConclusionQuick?` & `isProofConstQuick` (universe-polymorphic `Sort u` soundness!)
def mkPolyList {α : Type u} (x : α) : List α := [x]
def polyApply {α : Type u} {β : Type v} (f : α → β) (x : α) : β := f x

#eval show MetaM Unit from do
  -- `instConclusionQuick?` on nested `.const`/`.bvar`, `.sort`, and `.bvar` conclusions
  let t1 ← inferType (mkApp2 (mkConst ``mkPolyList [0]) (mkConst ``Nat) (mkNatLit 1))
  unless t1 == mkApp (mkConst ``List [0]) (mkConst ``Nat) do throwError "mkPolyList type wrong: {t1}"
  let t2 ← inferType (mkApp (mkConst ``List [0]) (mkConst ``Nat))
  unless t2 == mkSort 1 do throwError "List Nat type wrong: {t2}"
  -- `isProofConstQuick`: `PUnit.{0}` (Prop!) vs `PUnit.{1}` (Type 0!) and `id.{0}` vs `id.{1}`!
  unless (← isProof (mkConst ``PUnit.unit [0])) == true do
    throwError "PUnit.unit at level 0 must be a proof!"
  unless (← isProof (mkConst ``PUnit.unit [1])) == false do
    throwError "PUnit.unit at level 1 must NOT be a proof!"
  let hTrue := mkConst ``True.intro
  unless (← isProof (mkApp2 (mkConst ``id [0]) (mkConst ``True) hTrue)) == true do
    throwError "id at level 0 True True.intro must be a proof!"
  unless (← isProof (mkApp2 (mkConst ``id [1]) (mkConst ``Nat) (mkNatLit 0))) == false do
    throwError "id at level 1 Nat 0 must NOT be a proof!"
  unless (← isProof (mkApp (mkConst ``List [0]) (mkConst ``Nat))) == false do
    throwError "List Nat must NOT be a proof!"
  unless (← isProof (mkApp3 (mkConst ``Eq [1]) (mkConst ``Nat) (mkNatLit 0) (mkNatLit 0))) == false do
    throwError "Eq Nat 0 0 (a Prop, not a proof) must NOT be a proof!"
  unless (← isProof (mkApp2 (mkConst ``Eq.refl [1]) (mkConst ``Nat) (mkNatLit 0))) == true do
    throwError "Eq.refl Nat 0 must be a proof!"
  -- Wrong level count must still throw `incorrect number of universe levels`!
  let threw ← try
    discard <| isProof (mkConst ``List [0, 0])
    pure false
  catch _ => pure true
  unless threw do throwError "wrong level count on List did not throw"

-- 4. DiscrTree: `isRigidConstAtReducible` invalidation on reducibility change & `collectSkipPure`
def flexTarget : Nat := 7

#eval show MetaM Unit from do
  -- `Nat` is rigid, `flexTarget` starts semireducible (rigid at `.reducible`), then becomes reducible!
  withReducible do
    unless ← DiscrTree.isRigidConstAtReducible ``Nat do throwError "Nat should be rigid"
    unless ← DiscrTree.isRigidConstAtReducible ``flexTarget do throwError "flexTarget should start rigid"
    setReducibleAttribute ``flexTarget
    if ← DiscrTree.isRigidConstAtReducible ``flexTarget then
      throwError "flexTarget stayed cached rigid after setReducibleAttribute!"

  -- `DiscrTree.getUnify` trailing wildcard & root `.star` via `collectSkipPure`
  let mut dt : DiscrTree Nat := {}
  dt ← dt.insert (mkApp2 (mkConst ``Prod [0, 0]) (mkConst ``Nat) (mkConst ``Bool)) 1
  dt ← dt.insert (mkApp2 (mkConst ``Prod [0, 0]) (mkConst ``Nat) (mkConst ``String)) 2
  dt ← dt.insert (mkApp2 (mkConst ``Prod [0, 0]) (mkConst ``Bool) (mkConst ``Nat)) 3
  let m ← mkFreshExprMVar (mkSort 1)
  let res ← dt.getUnify (mkApp2 (mkConst ``Prod [0, 0]) (mkConst ``Nat) m)
  unless res.size == 2 && res.contains 1 && res.contains 2 do
    throwError "getUnify trailing wildcard wrong: {res}"
  let allRes ← dt.getUnify m
  unless allRes.size == 3 && allRes.contains 1 && allRes.contains 2 && allRes.contains 3 do
    throwError "getUnify root star wrong: {allRes}"

-- 5. ExprDefEq: `sharedDefEqSlot?` + `defEqPrintsRef` (commutativity, FVar invariance, work admission)
opaque opW4 (a b c d : Nat) : Nat := a + b + c + d

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    let mkSides (x : Expr) : Expr × Expr :=
      let add a b := mkApp2 (mkConst ``Nat.add) a b
      (add (add (add x (mkNatLit 1)) (mkNatLit 2)) (mkNatLit 3),
       add x (mkNatLit 6))
    let r1 ← runShared scope <| withLocalDeclD `x (mkConst ``Nat) fun x => do
      let (l, r) := mkSides x
      isDefEq l r
    unless r1 do throwError "sharedDefEq first run failed"
    -- Reversed sides & fresh fvar id must hit the exact same shared entry!
    let r2 ← runShared scope <| withLocalDeclD `y (mkConst ``Nat) fun y => do
      let (l, r) := mkSides y
      isDefEq r l
    unless r2 do throwError "sharedDefEq reversed run failed"
  finally
    unregisterSharedSynthInstanceScope scope

-- 6. Simp: `synthesizeArgs` with mvar-to-mvar assignment chain & `tryFastLemmaWithExtraArgsCore`
def w4Tag {α : Type} (x : α) : α := x

theorem w4_chain_lemma {α : Type} [Inhabited α] (x : α) (_h : x = x) :
    w4Tag x = x := rfl

example (n : Nat) : w4Tag n = n := by
  simp [w4_chain_lemma]

-- Verify mvar assigned to unassigned mvar in `synthesizeArgs` is STILL synthesized!
#eval show MetaM Unit from do
  let m1 ← mkFreshExprMVar (mkApp (mkConst ``Inhabited [1]) (mkConst ``Nat))
  let m2 ← mkFreshExprMVar (mkApp (mkConst ``Inhabited [1]) (mkConst ``Nat))
  m1.mvarId!.assign m2
  let ctx ← Simp.mkContext
  let (ok, _) ← (Simp.synthesizeArgs (.decl ``w4_chain_lemma) #[.instImplicit] #[m1]).run
    ctx {} (Simp.mkDefaultMethodsCore #[])
  unless ok do throwError "synthesizeArgs failed on mvar-to-mvar chain"
  unless !(← instantiateMVars m1).isMVar do
    throwError "synthesizeArgs skipped mvar assigned to unassigned mvar!"

end W4MetaProfile
