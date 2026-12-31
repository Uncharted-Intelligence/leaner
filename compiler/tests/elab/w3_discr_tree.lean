import Lean

/-!
Regression tests for Wave 3 `DiscrTree`, `LazyDiscrTree`, `Instances`,
`SimpTheorems`, `Simproc`, `Elab.Tactic.Simp`, and `Transform` optimizations.
-/

open Lean Meta

section KeyCmpAndBulk

opaque TestC (α β γ : Type) : Type

private def sampleKeys : Array DiscrTree.Key := #[
  .star,
  .other,
  .lit (.natVal 0),
  .lit (.natVal 1),
  .lit (.natVal 42),
  .lit (.strVal ""),
  .lit (.strVal "a"),
  .lit (.strVal "b"),
  .fvar ⟨`a⟩ 0,
  .fvar ⟨`a⟩ 2,
  .fvar ⟨`b⟩ 0,
  .const `Foo 0,
  .const `Foo 1,
  .const `Foo 3,
  .const `Bar 0,
  .const `Baz.qux 2,
  .arrow,
  .proj `Prod 0 0,
  .proj `Prod 0 1,
  .proj `Prod 1 0,
  .proj `Sigma 0 0
]

#eval show MetaM Unit from do
  -- 1. Exercise `insertAux` (3-way `keyCmp`), `insertImportedBulk`, and `findKey` (linear & binary)
  -- across all 7 `DiscrTree.Key` constructors, verifying exact sorted order consistency with `Key.lt`
  let mut allKeysSeq : DiscrTree Nat := DiscrTree.empty
  let mut allKeysArr : Array (Array DiscrTree.Key × Nat) := #[]
  for h : i in *...sampleKeys.size do
    let ks := #[.const ``TestC 1, sampleKeys[i]]
    allKeysSeq := allKeysSeq.insertKeyValue ks i
    allKeysArr := allKeysArr.push (ks, i)
  let allKeysBulk : DiscrTree Nat := DiscrTree.insertImportedBulk allKeysArr
  let some (.node _ seqCs) := allKeysSeq.root.find? (.const ``TestC 1)
    | throwError "missing TestC root in seq tree"
  let some (.node _ bulkCs) := allKeysBulk.root.find? (.const ``TestC 1)
    | throwError "missing TestC root in bulk tree"
  unless seqCs.size == sampleKeys.size && bulkCs.size == sampleKeys.size do
    throwError "unexpected child count: seq={seqCs.size}, bulk={bulkCs.size}"
  for h : i in *...seqCs.size do
    unless seqCs[i].1 == bulkCs[i]!.1 do
      throwError "child key order mismatch at {i}: seq={repr seqCs[i].1}, bulk={repr bulkCs[i]!.1}"
    if i + 1 < seqCs.size then
      unless seqCs[i].1 < seqCs[i + 1]!.1 do
        throwError "children not strictly sorted by Key.lt at {i}"
  -- Verify `Lean.Meta.DiscrTree.Key.cmp` is NOT exposed publicly (would collide with Batteries!)
  if (← getEnv).contains `Lean.Meta.DiscrTree.Key.cmp then
    throwError "Lean.Meta.DiscrTree.Key.cmp must stay private (collides with Batteries)"

  -- 2. `DiscrTree.insertImportedBulk` equivalence with sequential `insertKeyValue`
  let entries : Array (Array DiscrTree.Key × Nat) := #[
    (#[.const ``TestC 3, .star, .star, .const ``Nat 0], 1),
    (#[.const ``TestC 3, .star, .star, .const ``Int 0], 2),
    (#[.const ``TestC 3, .star, .star, .const ``Bool 0], 3),
    (#[.const ``TestC 3, .star, .star, .const ``String 0], 4),
    (#[.const ``TestC 3, .star, .star, .const ``Char 0], 5),
    (#[.const ``TestC 3, .star, .star, .star], 6),
    -- Duplicate value test (BEq overwrite at leaf)
    (#[.const ``TestC 3, .star, .star, .const ``Nat 0], 1),
    (#[.const ``TestC 3, .star, .star, .const ``Nat 0], 7),
    -- Single-key star-only chain
    (#[.const `Chain 3, .star, .star, .star], 10),
    (#[.const `Chain 3, .star, .star, .star], 11),
    -- Single-entry root bucket
    (#[.const `Solo 1, .lit (.natVal 5)], 20),
    -- Prefix + deeper keys
    (#[.const `D 2, .const `A 0, .star], 30),
    (#[.const `D 2, .const `B 0, .const `X 0], 31),
    (#[.const `D 2, .const `C 0, .const `Y 0], 32),
    (#[.const `D 2, .const `E 0, .const `Z 0], 33),
    (#[.const `D 2, .const `F 0, .lit (.strVal "hi")], 34),
    (#[.star], 99)
  ]
  let mut seqTree : DiscrTree Nat := DiscrTree.empty
  for (ks, v) in entries do
    seqTree := seqTree.insertKeyValue ks v
  let bulkTree : DiscrTree Nat := DiscrTree.insertImportedBulk entries
  let seqArr := seqTree.toArray.qsort (fun a b => a.2 < b.2)
  let bulkArr := bulkTree.toArray.qsort (fun a b => a.2 < b.2)
  unless seqArr == bulkArr do
    throwError "insertImportedBulk mismatch:\nseq:  {repr seqArr}\nbulk: {repr bulkArr}"
  -- Check exact leaf order for `TestC * * Nat` (1 then 7) and `Chain * * *` (10 then 11)
  let qC := mkApp3 (mkConst ``TestC) (mkConst ``Unit) (mkConst ``Unit) (mkConst ``Nat)
  let mSeq ← seqTree.getMatch qC
  let mBulk ← bulkTree.getMatch qC
  unless mSeq == mBulk && mBulk == #[99, 6, 1, 7] do
    throwError "getMatch mismatch on C: seq={mSeq}, bulk={mBulk}"
  let uSeq ← seqTree.getUnify qC
  let uBulk ← bulkTree.getUnify qC
  unless uSeq == uBulk && uBulk == #[99, 6, 1, 7] do
    throwError "getUnify mismatch on C: seq={uSeq}, bulk={uBulk}"
  -- Empty bulk tree
  let emptyBulk : DiscrTree Nat := DiscrTree.insertImportedBulk #[]
  unless (← emptyBulk.getMatch qC).isEmpty do
    throwError "empty bulk tree returned matches"
  unless (← emptyBulk.getMatchWithExtra qC).isEmpty do
    throwError "empty bulk tree returned extra matches"
  unless (← emptyBulk.getMatchLiberal qC).1.isEmpty do
    throwError "empty bulk tree returned liberal matches"
  unless (← emptyBulk.getUnify qC).isEmpty do
    throwError "empty bulk tree returned unify matches"

end KeyCmpAndBulk

section StuckAndRigidAndNumeral

inductive TestTy where
  | bool
  | fn (a b : TestTy)

@[reducible] def TestTy.interp : TestTy → Type
  | .bool   => Bool
  | .fn a b => a.interp → b.interp

class StuckStarCls (α : Type) where
  tag : Nat

def testRigidDef (x : Nat) : Nat := Nat.add x 1
@[reducible] def testRedDef (x : Nat) : Nat := Nat.add x 1
def testMyNat : Type := Nat

#eval show MetaM Unit from do
  -- 3a. `isDefEqStuckEx` MUST still throw even when the only trie child is `.star`!
  let mut t : DiscrTree Nat := DiscrTree.empty
  t := t.insertKeyValue #[.const ``StuckStarCls 1, .star] 1
  withNewMCtxDepth do
    let m ← mkFreshExprMVar (mkConst ``TestTy)
    let goal := mkApp (mkConst ``StuckStarCls) (mkApp (mkConst ``TestTy.interp) m)
    let threw ← try
      discard <| withConfig (fun c => { c with isDefEqStuckEx := true }) <| t.getUnify goal
      pure false
    catch ex =>
      pure <| match ex with | .internal id _ => id == isDefEqStuckExceptionId | _ => false
    unless threw do
      throwError "getUnify failed to throw isDefEqStuck on StuckStarCls (TestTy.interp ?m) with star-only trie!"

    -- 3b. Same with `let`-bound fvar holding `TestTy.interp ?m`!
    let threwLet ← withLetDecl `ty (mkSort 1) (mkApp (mkConst ``TestTy.interp) m) fun ty => do
      let goalLet := mkApp (mkConst ``StuckStarCls) ty
      try
        discard <| withConfig (fun c => { c with isDefEqStuckEx := true, zetaDelta := true }) <| t.getUnify goalLet
        pure false
      catch ex =>
        pure <| match ex with | .internal id _ => id == isDefEqStuckExceptionId | _ => false
    unless threwLet do
      throwError "getUnify failed to throw isDefEqStuck on let-bound TestTy.interp ?m with star-only trie!"

  -- 3c. Numeral `toNatLit?` parity inside `DiscrTree.getMatch`
  let mut nt : DiscrTree Nat := DiscrTree.empty
  nt ← nt.insert (mkApp (mkConst ``testRigidDef) (mkRawNatLit 0)) 100
  nt ← nt.insert (mkApp (mkConst ``testRigidDef) (mkRawNatLit 2)) 102
  nt ← nt.insert (mkApp (mkConst ``testRigidDef) (mkApp (mkConst ``Nat.succ) (mkConst ``Nat.zero))) 101
  let m0 ← nt.getMatch (mkApp (mkConst ``testRigidDef) (mkConst ``Nat.zero))
  let m1 ← nt.getMatch (mkApp (mkConst ``testRigidDef) (mkApp (mkConst ``Nat.succ) (mkConst ``Nat.zero)))
  let ofNat2 := mkApp3 (mkConst ``OfNat.ofNat [0]) (mkConst ``Nat) (mkRawNatLit 2)
    (mkApp (mkConst ``instOfNatNat) (mkRawNatLit 2))
  let m2 ← nt.getMatch (mkApp (mkConst ``testRigidDef) ofNat2)
  unless m0 == #[100] && m1 == #[101] && m2 == #[102] do
    throwError "toNatLit? mismatch: m0={m0}, m1={m1}, m2={m2}"

  -- 3d. Reducible head still unfolds properly while rigid head hits fast path
  let mut rt : DiscrTree Nat := DiscrTree.empty
  rt ← rt.insert (mkApp2 (mkConst ``Nat.add) (mkRawNatLit 3) (mkRawNatLit 1)) 55
  let mr ← rt.getMatch (mkApp (mkConst ``testRedDef) (mkRawNatLit 3))
  unless mr == #[55] do
    throwError "reducible head failed to match: {mr}"

  -- 3e. `getMatchWithExtra` over-application
  let mut et : DiscrTree Nat := DiscrTree.empty
  et ← et.insert (mkConst ``testRigidDef) 77
  let me ← et.getMatchWithExtra (mkApp (mkConst ``testRigidDef) (mkRawNatLit 9))
  unless me == #[(77, 1)] do
    throwError "getMatchWithExtra mismatch: {me}"

  -- 3f. Rigid-const cache invalidation when reducibility attribute changes in a new Environment
  let rigidBefore ← withReducible <| DiscrTree.isRigidConstAtReducible ``testMyNat
  unless rigidBefore do
    throwError "expected testMyNat to be rigid before marking reducible"
  withoutModifyingEnv do
    setReducibilityStatus ``testMyNat .reducible
    let rigidAfter ← withReducible <| DiscrTree.isRigidConstAtReducible ``testMyNat
    if rigidAfter then
      throwError "rigidConstCache failed to invalidate after marking testMyNat reducible!"

end StuckAndRigidAndNumeral

section LazyDiscrTreeTest

#eval show MetaM Unit from do
  -- 4a. Empty `LazyDiscrTree`
  let emptyLazy : LazyDiscrTree Nat := {}
  let (mr, _) ← emptyLazy.getMatch (mkConst ``Nat)
  unless mr.size == 0 do
    throwError "empty LazyDiscrTree returned matches"

  -- 4b. Star-only skipping + arrow/other matching + `combinePreDiscrTrees`
  let e1 ← LazyDiscrTree.InitEntry.fromExpr (mkForall `x .default (mkConst ``Nat) (mkConst ``Bool)) 1
  let e2 ← LazyDiscrTree.InitEntry.fromExpr (mkForall `x .default (mkConst ``Nat) (mkApp3 (mkConst ``Eq [1]) (mkConst ``Nat) (mkBVar 0) (mkBVar 0))) 2
  let e3 ← withLocalDeclD `a (mkConst ``Nat) fun a =>
    withLocalDeclD `b (mkConst ``Nat) fun b =>
      LazyDiscrTree.InitEntry.fromExpr (mkApp2 (mkConst ``Nat.add) a b) 3
  let p1 : LazyDiscrTree.PreDiscrTree Nat := ({} : LazyDiscrTree.PreDiscrTree Nat).push e1.key e1.entry
  let p2 : LazyDiscrTree.PreDiscrTree Nat := ({} : LazyDiscrTree.PreDiscrTree Nat).push e2.key e2.entry
  let p3 : LazyDiscrTree.PreDiscrTree Nat := ({} : LazyDiscrTree.PreDiscrTree Nat).push e3.key e3.entry
  let t1 := Task.pure ({ tree := p1 } : LazyDiscrTree.InitResults Nat)
  let t2 := Task.pure ({ tree := p2 } : LazyDiscrTree.InitResults Nat)
  let t3 := Task.pure ({ tree := p3 } : LazyDiscrTree.InitResults Nat)
  let combined := LazyDiscrTree.combinePreDiscrTrees #[t1, t2, t3]
  let lazy := combined.tree.toLazy
  let (mArrow, lazy) ← lazy.getMatch (mkForall `x .default (mkConst ``Nat) (mkConst ``Bool))
  let valsArrow := mArrow.appendResults #[]
  unless valsArrow.contains 1 && valsArrow.contains 2 do
    throwError "LazyDiscrTree arrow+other mismatch: {valsArrow}"
  let (mAdd, _) ← lazy.getMatch (mkApp2 (mkConst ``Nat.add) (mkRawNatLit 1) (mkRawNatLit 2))
  unless mAdd.appendResults #[] == #[3] do
    throwError "LazyDiscrTree star-only chain mismatch: {mAdd.appendResults #[]}"

end LazyDiscrTreeTest

section SemiOutParamInstances

class SemiCls (α : Type) (β : semiOutParam Type) where
  val : α → β

instance : SemiCls Nat Bool where
  val _ := true

instance : SemiCls Bool Nat where
  val _ := 0

instance [SemiCls α β] [SemiCls β γ] : SemiCls (α × β) γ where
  val p := SemiCls.val p.2

example : (SemiCls.val (true, (0 : Nat)) : Bool) = true := rfl

end SemiOutParamInstances

section SimpCachesAndLocalLet

theorem pureEqThm (n : Nat) : n + 0 = n := Nat.add_zero n
theorem revEqThm (n : Nat) : n + 1 = Nat.succ n := rfl
theorem conjThm (n : Nat) : n + 0 = n ∧ 0 + n = n := ⟨Nat.add_zero n, Nat.zero_add n⟩

-- Repeated `simp only` calls exercise `getSimpOnlyBuiltins` and `mkSimpTheoremFromConst` cache
example (n : Nat) : n + 0 = n := by simp only [pureEqThm]
example (n : Nat) : n + 0 = n := by simp only [pureEqThm]
example (n : Nat) : Nat.succ n = n + 1 := by simp only [← revEqThm]
example (n : Nat) : 0 + n = n := by simp only [conjThm]
example (n : Nat) : n + 0 = n := by
  set_option backward.dsimp.useDefEqAttr false in
  simp only [pureEqThm]

-- `toZetaDeltaSet` with `Term.isLocalIdent?` fastpath unfolds local `let` when `zetaDelta := false`
example (n : Nat) : let k := n + 0; k = n := by
  intro k
  simp only [k, pureEqThm]

example (n : Nat) : let k := n + 0; k = n := by
  intro k
  dsimp only [k]
  simp only [pureEqThm]

-- Verify `mkSimpTheoremFromConst` respects different `post` and `prio` on cache hit
#eval show MetaM Unit from do
  let a ← mkSimpTheoremFromConst ``pureEqThm (post := true) (prio := 1000)
  let b ← mkSimpTheoremFromConst ``pureEqThm (post := false) (prio := 50)
  unless a.size == 1 && b.size == 1 do
    throwError "unexpected mkSimpTheoremFromConst array sizes"
  unless a[0]!.post == true && a[0]!.priority == 1000 && a[0]!.origin == .decl ``pureEqThm true false do
    throwError "wrong first cached SimpTheorem fields"
  unless b[0]!.post == false && b[0]!.priority == 50 && b[0]!.origin == .decl ``pureEqThm false false do
    throwError "wrong second cached SimpTheorem fields"

end SimpCachesAndLocalLet

section TransformZeroCopy

private unsafe def ptrSameUnsafe (a b : @& Expr) : Bool := ptrEq a b

@[implemented_by ptrSameUnsafe]
private def ptrSame (_a _b : @& Expr) : Bool := false

#eval show MetaM Unit from do
  let e := mkApp2 (mkConst ``Nat.add) (mkApp2 (mkConst ``Nat.mul) (mkRawNatLit 2) (mkRawNatLit 3)) (mkRawNatLit 4)
  let eCore ← Core.transform e
  unless ptrSame e eCore do
    throwError "Core.transform allocated new Expr on unchanged app spine!"
  let (eMeta, _) ← Meta.transformWithCache e {} (skipInstances := false)
  unless ptrSame e eMeta do
    throwError "Meta.transformWithCache (skipInstances := false) allocated new Expr on unchanged app spine!"
  let (eMetaInst, _) ← Meta.transformWithCache e {} (skipInstances := true)
  unless ptrSame e eMetaInst do
    throwError "Meta.transformWithCache (skipInstances := true) allocated new Expr on unchanged app spine!"
  -- Verify modifications still take effect properly
  let eMod ← Core.transform e (pre := fun x =>
    if x == mkRawNatLit 4 then return .done (mkRawNatLit 5) else return .continue)
  if ptrSame e eMod then
    throwError "Core.transform failed to rebuild modified app!"
  unless eMod == mkApp2 (mkConst ``Nat.add) (mkApp2 (mkConst ``Nat.mul) (mkRawNatLit 2) (mkRawNatLit 3)) (mkRawNatLit 5) do
    throwError "Core.transform produced wrong modified Expr: {eMod}"

end TransformZeroCopy
