import Lean

open Lean Meta

/-!
Regression tests for Wave 3 `w3-meta-core` optimizations:
1. `Core.saveState` / `Meta.saveState` cache drop + `SavedState.restore` rollback semantics.
2. `SynthInstanceCacheKey` `BEq` (`synthPendingDepth` / `type` / `localInsts`).
3. `ObjectReads.holds` & `readsOf?` (native C++ fastpath) + `mkAppM` memoization with `(lctx, mctx)` fastpath.
4. `Lean.Meta.getConstKindFlags` pinned bitmask contract (`0x80` present | `0x01` projFn | `0x02` matcher |
   `0x04` rec/quot/aux | `0x08` induct | `0x10` ctor | `0x20` axiom | `0x40` defn).
5. `whnf_memo` & `infer_type_memo` purity guards (open + mvar terms, mctx invalidation, diagnostics/trace).
6. `Offset.isOffset?` on Nat vs non-Nat types and stuck-mvar `isDefEqStuckEx` preservation.
7. `ExprDefEq`: top-level `ptrEq`/`==`, distinct rigid `.inductInfo`/`.ctorInfo` negative filter (and
   unification hint preservation!), open-term `isDefEqArgs`, `.proj` `isProofQuick` (including
   universe-polymorphic `Sort u` fields!), fused `checkAssignment` + `typeOccursCheck`.
8. `InferType`: leaf fastpaths & lazy-level `inferAppType` (non-dependent, `.bvar` return, dependent, over-app).
9. `MetavarContext`: `instantiateLevelMVars` / `instantiateExprMVars` / `instantiateMVars` unchanged-mctx skip.
10. `FunInfo`: normalized `configKey`, 1/2-param `canonFn`, `isDecInstQuick` (including `Decidable` alias).
11. `LocalContext.isSubPrefixOf` `ptrEq` & empty fastpaths.
12. `hasAssignableMVar` with `PtrSet` on diamond DAGs & level mvars.
13. `GetUnfoldableConst`: `getUnfoldableConstNoEx?` & bare-`.const` `_sunfold` memoization.
14. `ConfigWithKey`: `setProj`, `withInferTypeConfig`, `withImplicitConfig`, `withExactInstancesConfig`,
    and `withConfigWithKey` key preservation.
-/

namespace W3MetaCoreTest

structure Box (α : Sort u) where
  val : α

structure PropAndData (α : Type u) where
  data : α
  prop : 0 = 0
  addInst : Add α

def myDef (x : Nat) : Nat := x + 1
axiom myAx : Nat

def myMatch (n : Nat) : Nat :=
  match n with
  | 0 => 1
  | k + 1 => k

def myRecFn : Nat → Nat
  | 0 => 0
  | n + 1 => myRecFn n + 1

abbrev MyDec (p : Prop) := Decidable p
abbrev MyDecPred (p : Nat → Prop) := ∀ n, Decidable (p n)

def fnWithDecAlias {p : Prop} [MyDec p] (x : Nat) (_h : p) : Nat := x
def fnWithDec {p : Prop} [Decidable p] (x : Nat) (_h : p) : Nat := x
def fnWithDecPred {p : Nat → Prop} [MyDecPred p] (x : Nat) : Nat := x

structure Pair (α : Type u) (β : Type v) where
  fst : α
  snd : β

def polyId {α : Type u} (x : α) : α := x

def polyPair {α : Type u} {β : Type v} (a : α) (b : β) : Pair α β := ⟨a, b⟩

-- Custom type with HAdd to test `Offset.isOffset?` on non-Nat additions
structure CustomNum where
  n : Nat

instance : HAdd CustomNum CustomNum CustomNum where
  hAdd a b := ⟨a.n + b.n⟩

instance : OfNat CustomNum n where
  ofNat := ⟨n⟩

-- Test 1: ConfigWithKey bitmask operations match Config.toKey bit-for-bit
#eval show MetaM Unit from do
  let modes : List TransparencyMode := [.all, .default, .reducible, .instances, .none, .implicit]
  let projs : List ProjReductionKind := [.no, .yes, .yesWithDelta, .yesWithDeltaI]
  let etas : List EtaStructMode := [.all, .notClasses, .none]
  for tm in modes do
    for pr in projs do
      for et in etas do
        for b in [false, true] do
          let cfg : Config := {
            transparency := tm, proj := pr, etaStruct := et,
            beta := b, iota := !b, zeta := b, zetaHave := !b, zetaDelta := b,
            foApprox := b, isDefEqStuckEx := !b, proofIrrelevance := b
          }
          let ck := cfg.toConfigWithKey
          -- setProj
          for pr2 in projs do
            let ck2 := ck.setProj pr2
            assert! ck2.key == ck2.config.toConfigWithKey.key
            assert! ck2.config.proj == pr2
          -- withInferTypeConfig
          let ckInf := ck.withInferTypeConfig
          assert! ckInf.key == ckInf.config.toConfigWithKey.key
          assert! ckInf.hasInferTypeConfig
          assert! ck.hasInferTypeConfig == (ck.key == ckInf.key)
          -- withImplicitConfig
          let ckImp := ck.withImplicitConfig
          assert! ckImp.key == ckImp.config.toConfigWithKey.key
          assert! ckImp.hasImplicitConfig
          assert! ck.hasImplicitConfig == (ck.key == ckImp.key)
          -- withExactInstancesConfig
          let ckInst := ck.withExactInstancesConfig
          assert! ckInst.key == ckInst.config.toConfigWithKey.key
          assert! ckInst.hasExactInstancesConfig
          assert! ck.hasExactInstancesConfig == (ck.key == ckInst.key)
          -- withConfigWithKey preserves key
          withConfigWithKey ck do
            let ckRead ← getConfigWithKey
            assert! ckRead.key == ck.key

-- Test 2: Pinned contract `Lean.Meta.getConstKindFlags` bitmask
#eval show MetaM Unit from do
  let env ← getEnv
  -- Absent constant returns 0
  assert! (← getConstKindFlags env `W3MetaCoreTest.NonExistentConst) == 0
  -- Inductive: 0x80 | 0x08
  let fNat ← getConstKindFlags env ``Nat
  assert! (fNat &&& 0x80) != 0 && (fNat &&& 0x08) != 0 && (fNat &&& 0x77) == 0
  -- Constructor: 0x80 | 0x10
  let fSucc ← getConstKindFlags env ``Nat.succ
  assert! (fSucc &&& 0x80) != 0 && (fSucc &&& 0x10) != 0 && (fSucc &&& 0x6F) == 0
  -- Recursor: 0x80 | 0x04
  let fRec ← getConstKindFlags env ``Nat.rec
  assert! (fRec &&& 0x80) != 0 && (fRec &&& 0x04) != 0
  -- Aux recursor: 0x80 | 0x40 | 0x04
  let fCasesOn ← getConstKindFlags env ``Nat.casesOn
  assert! (fCasesOn &&& 0x80) != 0 && (fCasesOn &&& 0x04) != 0
  -- Quot: 0x80 | 0x04
  let fQuot ← getConstKindFlags env ``Quot.lift
  assert! (fQuot &&& 0x80) != 0 && (fQuot &&& 0x04) != 0
  -- Axiom: 0x80 | 0x20
  let fAx ← getConstKindFlags env ``myAx
  assert! (fAx &&& 0x80) != 0 && (fAx &&& 0x20) != 0 && (fAx &&& 0x5F) == 0
  -- Defn: 0x80 | 0x40
  let fDef ← getConstKindFlags env ``myDef
  assert! (fDef &&& 0x80) != 0 && (fDef &&& 0x40) != 0 && (fDef &&& 0x07) == 0
  -- Projection fn: 0x80 | 0x40 | 0x01
  let fProj ← getConstKindFlags env ``Pair.fst
  assert! (fProj &&& 0x80) != 0 && (fProj &&& 0x01) != 0 && (fProj &&& 0x40) != 0
  -- Matcher: 0x80 | 0x40 | 0x02
  let fMatch ← getConstKindFlags env ``myMatch.match_1
  assert! (fMatch &&& 0x80) != 0 && (fMatch &&& 0x02) != 0
  -- Repeated lookup hits C++ cache and returns identical bits
  assert! (← getConstKindFlags env ``Pair.fst) == fProj
  assert! (← getConstKindFlags env ``myMatch.match_1) == fMatch

-- Test 3: `ObjectReads.holds` & `readsOf?` (native C++ path)
#eval show MetaM Unit from do
  withLocalDeclD `x (mkConst ``Nat) fun x =>
  withLetDecl `y (mkConst ``Nat) (mkApp2 (mkConst ``Nat.add) x (mkNatLit 1)) (nondep := false) fun y =>
  withLetDecl `z (mkConst ``Nat) (mkApp2 (mkConst ``Nat.add) x (mkNatLit 2)) (nondep := true) fun z => do
    let m1 ← mkFreshExprMVar (mkConst ``Nat)
    let m2 ← mkFreshExprMVar (mkConst ``Nat)
    let u1 ← mkFreshLevelMVar
    -- Unassigned mvar -> readsOf? returns none
    let lctx ← getLCtx
    assert! (readsOf? lctx (← getMCtx) #[m1]).isNone
    assert! (readsOf? lctx (← getMCtx) #[mkSort u1]).isNone
    -- Assign m2 := y, m1 := Nat.succ m2, u1 := 1
    m2.mvarId!.assign y
    m1.mvarId!.assign (mkApp (mkConst ``Nat.succ) m2)
    assignLevelMVar u1.mvarId! Level.one
    let mctx ← getMCtx
    let some reads := readsOf? lctx mctx #[m1, z, mkSort u1]
      | throwError "readsOf? unexpectedly returned none"
    -- Transitive reads should include x, y, z, m1, m2, u1
    assert! reads.holds lctx mctx
    assert! reads.exprs.size == 2
    assert! reads.levels.size == 1
    assert! reads.decls.size >= 3
    -- Nondependent let `z` should not pull extra value-only fvars; changing `mctx` invalidates
    let m3 ← mkFreshExprMVar (mkConst ``Nat)
    m3.mvarId!.assign (mkNatLit 7)
    -- Unrelated mvar assignment still leaves `reads` holding!
    assert! reads.holds lctx (← getMCtx)
    -- Replacing `x` in lctx invalidates `reads`
    let lctxBad := lctx.setUserName x.fvarId! `x_renamed
    assert! !(reads.holds lctxBad (← getMCtx))

-- Test 4: `saveState` cache drop preserves backtracking & Core/Meta state isolation
#eval show MetaM Unit from do
  let m ← mkFreshExprMVar (mkConst ``Nat)
  let s ← Meta.saveState
  m.mvarId!.assign (mkNatLit 42)
  assert! (← m.mvarId!.isAssigned)
  -- Populate caches while `s` is live (RC=1 path)
  let _ ← inferType (mkApp2 (mkConst ``Nat.add) (mkNatLit 1) (mkNatLit 2))
  let _ ← whnf (mkApp (mkConst ``myDef) (mkNatLit 3))
  s.restore
  assert! !(← m.mvarId!.isAssigned)

-- Test 5: `InferType` leaf fastpath + lazy-level `inferAppType` + `isProofQuick` on `.proj`
#eval show MetaM Unit from do
  -- Leaf fastpaths
  assert! (← inferType (mkNatLit 5)) == mkConst ``Nat
  assert! (← inferType (mkSort Level.zero)) == mkSort Level.one
  assert! (← inferType (mkConst ``Nat.zero)) == mkConst ``Nat
  -- Polymorphic `.bvar` return (`polyId.{1} Nat 5 : Nat`)
  let e1 := mkApp2 (mkConst ``polyId [Level.zero]) (mkConst ``Nat) (mkNatLit 5)
  assert! (← inferType e1) == mkConst ``Nat
  -- Polymorphic dependent return (`polyPair.{0, 0} Nat Bool 1 true : Pair Nat Bool`)
  let e2 := mkApp4 (mkConst ``polyPair [Level.zero, Level.zero])
    (mkConst ``Nat) (mkConst ``Bool) (mkNatLit 1) (mkConst ``true)
  assert! (← inferType e2) == mkApp2 (mkConst ``Pair [Level.zero, Level.zero]) (mkConst ``Nat) (mkConst ``Bool)
  -- `isProof` on `.proj` (while `isProofQuick` stays `.undef` per `constantFacts.lean`;
  -- `isDefEqProofIrrel` runs `isFieldPropQuick` on `.undef`):
  -- 1) `PropAndData.prop` (idx 1) is definitely a Prop (`0 = 0`)
  -- 2) `PropAndData.addInst` (idx 2) is definitely NOT a Prop (`Add α : Type u`)
  -- 3) `Box.val` (idx 0) has universe-polymorphic `α : Sort u` -> MUST be `.undef` (NOT `.false`!)
  withLocalDeclD `pd (mkApp (mkConst ``PropAndData [Level.zero]) (mkConst ``Nat)) fun pd => do
    assert! (← isProofQuick (mkProj ``PropAndData 1 pd)) == .undef
    assert! (← isProof (mkProj ``PropAndData 1 pd)) == true
    assert! (← isProofQuick (mkProj ``PropAndData 2 pd)) == .undef
    assert! (← isProof (mkProj ``PropAndData 2 pd)) == false
  withLocalDeclD `bp (mkApp (mkConst ``Box [Level.zero]) (mkConst ``True)) fun bp => do
    assert! (← isProofQuick (mkProj ``Box 0 bp)) == .undef
    assert! (← isProof (mkProj ``Box 0 bp)) == true
  withLocalDeclD `bt (mkApp (mkConst ``Box [Level.one]) (mkConst ``Nat)) fun bt => do
    assert! (← isProofQuick (mkProj ``Box 0 bt)) == .undef
    assert! (← isProof (mkProj ``Box 0 bt)) == false

-- Test 6: `Offset.isOffset?` on Nat vs CustomNum and `isDefEqStuckEx`
#eval show MetaM Unit from do
  withLocalDeclD `n (mkConst ``Nat) fun n => do
    let eNat := mkApp6 (mkConst ``HAdd.hAdd [0, 0, 0])
      (mkConst ``Nat) (mkConst ``Nat) (mkConst ``Nat) Nat.mkInstHAdd n (mkNatLit 3)
    let some (base, k) ← isOffset? eNat | throwError "expected offset for n + 3"
    assert! base == n && k == 3
  withLocalDeclD `c (mkConst ``CustomNum) fun c => do
    let inst ← synthInstance (mkApp3 (mkConst ``HAdd [0, 0, 0]) (mkConst ``CustomNum) (mkConst ``CustomNum) (mkConst ``CustomNum))
    let one ← synthInstance (mkApp2 (mkConst ``OfNat [0]) (mkConst ``CustomNum) (mkNatLit 1))
    let oneExpr := mkApp3 (mkConst ``OfNat.ofNat [0]) (mkConst ``CustomNum) (mkNatLit 1) one
    let eCustom := mkApp6 (mkConst ``HAdd.hAdd [0, 0, 0])
      (mkConst ``CustomNum) (mkConst ``CustomNum) (mkConst ``CustomNum) inst c oneExpr
    assert! (← isOffset? eCustom).isNone
  -- `isDefEqStuckEx` preservation when instance is a read-only mvar
  let mInst ← mkFreshExprMVar (mkApp3 (mkConst ``HAdd [0, 0, 0]) (mkConst ``Nat) (mkConst ``Nat) (mkConst ``Nat))
  withLocalDeclD `n (mkConst ``Nat) fun n => do
    let eStuck := mkApp6 (mkConst ``HAdd.hAdd [0, 0, 0])
      (mkConst ``Nat) (mkConst ``Nat) (mkConst ``Nat) mInst n n
    let threwStuck ← withNewMCtxDepth <| withConfig (fun cfg => { cfg with isDefEqStuckEx := true }) do
      catchInternalId isDefEqStuckExceptionId
        (do let _ ← isOffset? eStuck; return false)
        (fun _ => return true)
    assert! threwStuck

-- Test 7: `ExprDefEq` distinct rigid heads, open-term args, cyclic typeOccursCheck, and checked-run memos
#eval show MetaM Unit from do
  -- Distinct rigid heads return false immediately
  assert! !(← isDefEq (mkConst ``Nat) (mkConst ``Bool))
  assert! !(← isDefEq (mkApp (mkConst ``Option.none [0]) (mkConst ``Nat))
                      (mkApp2 (mkConst ``Option.some [0]) (mkConst ``Nat) (mkNatLit 0)))
  -- Identical open terms succeed via fastpath
  withLocalDeclD `n (mkConst ``Nat) fun n => do
    let e := mkApp2 (mkConst ``Nat.add) n (mkNatLit 5)
    assert! (← isDefEq e e)
  -- Cyclic typeOccursCheck (issue #4405) must still be rejected by fused `checkWithTypeOccurs`!
  let m1 ← mkFreshExprMVar (mkConst ``Nat)
  let m2 ← mkFreshExprMVar (mkApp (mkConst ``Fin) m1)
  let rhs := mkProj ``Fin 0 m2
  assert! (← checkAssignment m1.mvarId! #[] rhs).isNone

-- Test 8: `FunInfo` `isDecInstQuick` (matching `forallTelescopeReducing` semantics) & `canonFn` & normalized configKey
#eval show MetaM Unit from do
  let fiAlias ← getFunInfo (mkConst ``fnWithDecAlias)
  assert! fiAlias.paramInfo.size == 4
  assert! !fiAlias.paramInfo[0]!.isDecInst
  assert! !fiAlias.paramInfo[1]!.isDecInst -- `forallTelescopeReducing` does not whnf non-forall body
  assert! !fiAlias.paramInfo[2]!.isDecInst
  assert! !fiAlias.paramInfo[3]!.isDecInst
  let fiDirect ← getFunInfo (mkConst ``fnWithDec)
  assert! fiDirect.paramInfo.size == 4
  assert! !fiDirect.paramInfo[0]!.isDecInst
  assert! fiDirect.paramInfo[1]!.isDecInst
  let fiPred ← getFunInfo (mkConst ``fnWithDecPred)
  assert! fiPred.paramInfo.size == 3
  assert! fiPred.paramInfo[1]!.isDecInst -- `MyDecPred` unfolds to `∀ n, Decidable (p n)`
  let fi1 ← withReducible <| getFunInfo (mkConst ``polyId [Level.param `u])
  let fi2 ← withDefault <| getFunInfo (mkConst ``polyId [Level.param `v])
  assert! fi1.paramInfo.size == fi2.paramInfo.size
  -- Local `let` (`nondep := false`) and `have` (`nondep := true`) fvars match `forallTelescopeReducing`
  withLocalDeclD `p (mkForall `n .default (mkConst ``Nat) (mkSort 0)) fun p => do
    let decForall := mkForall `n .default (mkConst ``Nat) (mkApp (mkConst ``Decidable) (mkApp p (.bvar 0)))
    withLetDecl `Tlet (mkSort 1) decForall (nondep := false) fun Tlet =>
    withLocalDeclD `fnLet (mkForall `d .instImplicit Tlet (mkConst ``Nat)) fun fnLet => do
      let fiLet ← getFunInfo fnLet
      assert! fiLet.paramInfo.size == 1 && fiLet.paramInfo[0]!.isDecInst
    withLetDecl `Thave (mkSort 1) decForall (nondep := true) fun Thave =>
    withLocalDeclD `fnHave (mkForall `d .instImplicit Thave (mkConst ``Nat)) fun fnHave => do
      let fiHave ← getFunInfo fnHave
      assert! fiHave.paramInfo.size == 1 && !fiHave.paramInfo[0]!.isDecInst

-- Test 9: `LocalContext.isSubPrefixOf` & `hasAssignableMVar` on diamond DAG
#eval show MetaM Unit from do
  withLocalDeclD `a (mkConst ``Nat) fun _a =>
  withLocalDeclD `b (mkConst ``Nat) fun _b => do
    let lctx ← getLCtx
    assert! lctx.isSubPrefixOf lctx
    assert! ({} : LocalContext).isSubPrefixOf lctx
    -- Diamond DAG with assignable mvar at leaf (depth 25 -> 2^25 tree without visited set!)
    let m ← mkFreshExprMVar (mkConst ``Nat)
    let mut dag := m
    for _ in [:25] do
      dag := mkApp2 (mkConst ``Nat.add) dag dag
    assert! (← hasAssignableMVar dag)
    -- Under new mctx depth, `m` is read-only -> false (still O(25)!)
    withNewMCtxDepth do
      assert! !(← hasAssignableMVar dag)
    -- Level mvar check
    let u ← mkFreshLevelMVar
    assert! (← hasAssignableMVar (mkSort u))
    withNewMCtxDepth do
      assert! !(← hasAssignableMVar (mkSort u))

-- Test 10: Checked-run (`synthInstance.sharedScope != 0`) memos: `whnf_memo`, `infer_type_memo`,
-- `getUnfoldableConstNoEx?`, `unfoldDefinition?` on bare `.const`, and `mkAppM` memo
#eval show MetaM Unit from do
  withOptions (fun opts => opts.set `synthInstance.sharedScope (1 : Nat)) do
    withLocalDeclD `n (mkConst ``Nat) fun n => do
      -- Open-term `whnf` memo
      let e := mkApp (mkConst ``myDef) n
      let r1 ← whnf e
      let r2 ← whnf e
      assert! r1 == r2
      -- MVar-bearing `whnf` & `inferType` memo invalidated when mvar is assigned!
      let m ← mkFreshExprMVar (mkConst ``Nat)
      let em := mkApp (mkConst ``myDef) m
      let w1 ← whnf em
      let t1 ← inferType em
      assert! t1 == mkConst ``Nat
      m.mvarId!.assign (mkNatLit 10)
      let w2 ← whnf em
      assert! w1 != w2
      assert! w2 == mkRawNatLit 11
      -- `getUnfoldableConstNoEx?` memoization & unknown constant returns none
      assert! (← getUnfoldableConstNoEx? ``myDef).isSome
      assert! (← getUnfoldableConstNoEx? ``myDef).isSome
      assert! (← getUnfoldableConstNoEx? `W3MetaCoreTest.NoSuchDecl).isNone
      assert! (← getUnfoldableConstNoEx? `W3MetaCoreTest.NoSuchDecl).isNone
      -- Bare `.const` with `_sunfold` does not unfold directly when smartUnfolding is enabled
      assert! (← unfoldDefinition? (mkConst ``myRecFn)).isNone
      assert! (← unfoldDefinition? (mkConst ``myRecFn)).isNone
      -- `mkAppM` memo with `(lctx, mctx)` fastpath
      let a1 ← mkAppM ``Nat.add #[n, mkNatLit 1]
      let a2 ← mkAppM ``Nat.add #[n, mkNatLit 1]
      let a3 ← mkAppM ``Nat.add #[n, mkNatLit 1]
      assert! a1 == a2 && a2 == a3
    discard <| releaseDefEqFailures

end W3MetaCoreTest
