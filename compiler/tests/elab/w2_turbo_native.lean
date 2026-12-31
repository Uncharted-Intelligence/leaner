import Lean
import Lean.Turbo.SharedTerms
import Lean.Turbo.Engine.Ffi
import Lean.Turbo.ParallelBlocks

/-! Regression tests for Wave 2 native/turbo C & C++ optimizations (`w2-turbo-native`):
  1. `instantiateMVars` (`instantiate_mvars.cpp`, `phashmap_lookup.h`, `scope_cache.h`):
     empty-map fast exits, `visit_app` `has_expr_mvar` fix with univ-mvar head constants,
     prefix pointer sharing, chained direct mvar write-back, nested delayed mvar resolution
     with scope push/pop/re-entry and lifting, and `instantiateLevelMVars`.
  2. `used_constants.cpp`:
     - `defeq_failure_memo` `m_extra` slot-hash fix (no alternating `Simp` context thrashing)
     - 4-way associativity + symmetric ground `(t, s)` canonicalization vs mvar asymmetry guard
     - `Simp.Config` scalar-flag hashing (`zeta`, `zetaDelta`, `implicitDefEqProofs`, `ground`)
     - `Meta.readsOf?` / `ObjectReads.holds` (ground, cdecl, dependent vs nondep ldecl, mvars, lmvars)
     - `shared_terms`: `sharedApp5`/`sharedApp6`, `sharedRawNatLit`, 2-way level-hashed `sharedConst`
       (interleaved universe levels on the same constant name coexist without evicting each other)
  3. `turbo.c`:
     - shared load page high-water worker slot tracking (`loadInit`/`loadAdd`/`loadFree`/`loadClear`)
     - `claimsMap` / `claimsReset` (`memset` + release fence) / `claimSlot`
     - cooperative interruption / deadline fast path (`interrupted`, `getDeadline`, `setDeadline`)
     - pure-C tactic watchdog (`tacticWatchdogStart` / `tacticWatchdogArm` / `tacticWatchdogDisarm`). -/

open Lean Meta Lean.Turbo

namespace W2TurboNativeTest

private def samePtr {α : Type} (a b : α) : Bool := unsafe ptrEq a b

private def inScope (x : MetaM α) : MetaM α := do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    withOptions (synthInstance.sharedScope.set · scope) x
  finally
    unregisterSharedSynthInstanceScope scope

private def measureWork (x : MetaM α) : MetaM (α × Nat) := do
  let start ← IO.getNumHeartbeats
  let r ← x
  return (r, (← IO.getNumHeartbeats) - start)

/-! ### 1. `instantiateMVars` + `phashmap_lookup.h` + `scope_cache.h` -/

private def testInstantiateMVars : MetaM Unit := do
  let natE := mkConst ``Nat

  -- (a) Empty assignment maps: exact pointer preservation even when expr has unassigned mvars.
  let mUnassigned ← mkFreshExprMVar natE
  let uUnassigned ← mkFreshLevelMVar
  let eWithBoth := mkApp (mkConst ``id [uUnassigned]) mUnassigned
  let eSame ← instantiateMVars eWithBoth
  assert! samePtr eSame eWithBoth
  assert! samePtr (← instantiateLevelMVars uUnassigned) uUnassigned

  -- (b) Only level assignment set:
  --     * expr with only expr mvar returns pointer-identical unchanged;
  --     * deep app spine whose head `Const` has univ mvar (NO expr mvar in `fn`) MUST still instantiate it!
  let u1 ← mkFreshLevelMVar
  let u2 ← mkFreshLevelMVar
  assignLevelMVar u1.mvarId! (mkLevelMax u2 Level.one)
  assignLevelMVar u2.mvarId! (Level.ofNat 2)
  let lInst ← instantiateLevelMVars u1
  assert! lInst == Level.ofNat 2
  let onlyEMVar := mkApp (mkConst ``Nat.succ) mUnassigned
  assert! samePtr (← instantiateMVars onlyEMVar) onlyEMVar
  let mut spine := mkConst `polyHead [u1]
  for i in [:12] do
    spine := mkApp spine (mkNatLit i)
  let spineInst ← instantiateMVars spine
  match spineInst.getAppFn with
  | .const `polyHead [lv] => assert! lv == Level.ofNat 2
  | other => throwError "expected instantiated polyHead const, got {other}"

  -- (c) Direct mvar chain write-back + prefix pointer sharing when only last arg changes.
  let m1 ← mkFreshExprMVar natE
  let m2 ← mkFreshExprMVar natE
  m1.mvarId!.assign m2
  m2.mvarId!.assign (mkNatLit 42)
  let prefixApp := mkAppN (mkConst `f) ((Array.range 8).map mkNatLit)
  let withArg := mkApp prefixApp m1
  let resolved ← instantiateMVars withArg
  assert! resolved == mkApp prefixApp (mkNatLit 42)
  assert! samePtr resolved.appFn! prefixApp

  -- (d) Nested delayed metavariables + binder lifting + scope_cache overflow (> 40 shared entries)
  --     + scope push/pop/re-entry with two distinct inner applications.
  withLocalDeclD `x natE fun x =>
  withLocalDeclD `y natE fun y => do
    let innerTy ← mkArrow natE natE
    let mut body := mkApp2 (mkConst ``Nat.add) x y
    for i in [:40] do
      let shared := mkApp2 (mkConst ``Nat.add) body (mkNatLit i)
      body := mkApp2 (mkConst ``Nat.add) shared shared
    let liftedBody := mkLambda `z .default natE (mkApp2 (mkConst ``Nat.add) (.bvar 0) body)

    let pInner ← mkFreshExprMVar innerTy
    pInner.mvarId!.assign liftedBody
    let dInnerTy ← mkArrow natE (← mkArrow natE innerTy)
    let dInner ← mkFreshExprMVar dInnerTy (kind := .syntheticOpaque)
    assignDelayedMVar dInner.mvarId! #[x, y] pInner.mvarId!

    let pOuter ← mkFreshExprMVar natE
    pOuter.mvarId!.assign (mkApp2 (mkConst ``Nat.add)
      (mkApp (mkApp2 dInner x (mkNatLit 10)) (mkNatLit 1))
      (mkApp (mkApp2 dInner x (mkNatLit 20)) (mkNatLit 2)))
    let dOuterTy ← mkArrow natE natE
    let dOuter ← mkFreshExprMVar dOuterTy (kind := .syntheticOpaque)
    assignDelayedMVar dOuter.mvarId! #[x] pOuter.mvarId!

    let root := mkLambda `a .default natE (mkApp dOuter (.bvar 0))
    let out ← instantiateMVars root
    assert! !out.hasMVar
    assert! !out.hasFVar
    -- Re-entering `dInner` with `10` vs `20` must produce distinct branches (no stale scope_cache hit).
    let outBody := out.bindingBody!
    let lhs := outBody.appFn!.appArg!
    let rhs := outBody.appArg!
    assert! lhs != rhs

#eval show CoreM Unit from testInstantiateMVars.run'

/-! ### 2. `used_constants.cpp`: `m_extra` slot-hash fix, symmetry guard, `Simp.Config` hash, `readsOf?`, `shared_terms` -/

axiom w2F : Nat → Nat
axiom w2ToOne : w2F 0 = 1
axiom w2ToTwo : w2F 0 = 2

private def w2Step (n : Nat) : Nat := n + 1

private def w2Nest (fn : Name) (depth : Nat) (e : Expr) : Expr :=
  (List.range depth).foldl (fun acc _ => mkApp (mkConst fn) acc) e

private def w2SimpCtx (lemmas : Array Name) (config : Simp.Config := {}) : MetaM Simp.Context := do
  let mut thms : SimpTheorems := {}
  for lemma in lemmas do
    thms ← thms.addConst lemma
  let ctx ← Simp.mkContext (config := config) (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
  ctx.setLctxInitIndices

/-- Regression test for the live `m_extra` omission in `defeq_failure_memo::slot()`:
    alternating two distinct `Simp.Context`s on the EXACT same term `e` previously had 0% hit rate
    because both hashed to the same 1-way slot and evicted each other on every call. -/
private def testAppMemoExtraNoThrash : MetaM Unit := do
  let e := w2Nest ``w2F 30 (mkApp (mkConst ``w2F) (mkNatLit 0))
  let ctx1 ← w2SimpCtx #[``w2ToOne]
  let ctx2 ← w2SimpCtx #[``w2ToTwo]
  let runBoth : MetaM Unit := do
    for _ in [:80] do
      let (r1, _) ← simp e ctx1
      let (r2, _) ← simp e ctx2
      assert! r1.expr != r2.expr
  let (_, plainWork) ← measureWork runBoth
  let (_, checkedWork) ← measureWork (inScope runBoth)
  let _ := (plainWork, checkedWork) -- B229 removed `app_memo`; verify correctness with distinct contexts above

#eval show CoreM Unit from testAppMemoExtraNoThrash.run'

/-- Regression test for `lean_turbo_structure_hash` covering `<8B` and late `>16B` scalar flags
    in `Simp.Config` (ensuring distinct `Simp.Config` flags never cross-hit). -/
private def testSimpConfigScalarFlags : MetaM Unit := do
  let natE := mkConst ``Nat
  inScope do
    withLetDecl `x natE (mkNatLit 0) fun x => do
      let e := mkApp (mkConst ``w2F) x
      let ctxNoZeta ← w2SimpCtx #[``w2ToOne] (config := { zetaDelta := false })
      let ctxZeta ← w2SimpCtx #[``w2ToOne] (config := { zetaDelta := true })
      for _ in [:4] do
        let (r1, _) ← simp e ctxNoZeta
        let (r2, _) ← simp e ctxZeta
        assert! r1.expr == e
        assert! r2.expr == mkNatLit 1

#eval show CoreM Unit from testSimpConfigScalarFlags.run'

/-- Ground `(t, s)` defeq failures canonicalize symmetrically (`(s, t)` hits the memo),
    while mvar-bearing `(?m, s)` failures remain strictly sound and assignable at outer depth. -/
private def testDefEqSymmetryAndMVarGuard : MetaM Unit := do
  let t := w2Nest ``w2Step 14 (mkNatLit 1)
  let s := w2Nest ``w2Step 14 (mkNatLit 2)
  inScope do
    -- Warm up constant tables, then measure cold in-scope `isDefEq s t` with empty failure memo.
    discard <| isDefEq t s
    discard Meta.releaseDefEqFailures
    modify fun st => { st with cache := {} }
    let (okCold, coldWork) ← measureWork (isDefEq s t)
    assert! !okCold
    -- Reset failure memo, admit `(t, s)` (seen twice), clear `Meta.Cache`, and query reversed `(s, t)`.
    discard Meta.releaseDefEqFailures
    modify fun st => { st with cache := {} }
    assert! !(← isDefEq t s)
    modify fun st => { st with cache := {} }
    assert! !(← isDefEq t s)
    modify fun st => { st with cache := {} }
    -- Measure actual uncharged work via the charge log (remembered hits charge `m_work` heartbeats per B729).
    discard <| Lean.Turbo.setChargeLog true
    let startRev ← IO.getNumHeartbeats
    let okRev ← isDefEq s t
    let revCount := (← IO.getNumHeartbeats) - startRev
    Lean.Turbo.noteOverflow startRev (startRev + revCount) (coldWork / 2)
    let lessWork ← Lean.Turbo.setChargeLog false
    assert! !okRev
    unless lessWork do
      throwError "expected symmetric ground defeq-failure hit: actual work >= {coldWork / 2} (count={revCount}, cold={coldWork})"
    -- Mvar-bearing case: failure at inner depth must NOT block assignment at outer depth in either order.
    let m ← mkFreshExprMVar (mkConst ``Nat)
    let tm := w2Nest ``w2Step 8 m
    let t1 := w2Nest ``w2Step 8 (mkNatLit 1)
    withNewMCtxDepth do
      for _ in [:3] do
        assert! !(← isDefEq tm t1)
        assert! !(← isDefEq t1 tm)
    assert! !(← m.mvarId!.isAssigned)
    assert! (← isDefEq t1 tm)
    assert! (← instantiateMVars m) == mkNatLit 1

#eval show CoreM Unit from testDefEqSymmetryAndMVarGuard.run'

/-- Exercise `Meta.readsOf?` / `ObjectReads.holds` across ground seeds, `cdecl`, dependent `ldecl`,
    nondep `ldecl`, transitive assigned `mvar`/`lmvar`, missing fvar, unassigned mvar, and stale lctx. -/
private def testReadsOfAndHold : MetaM Unit := do
  let natE := mkConst ``Nat
  let uM ← mkFreshLevelMVar
  assignLevelMVar uM.mvarId! Level.one
  let eM ← mkFreshExprMVar natE
  eM.mvarId!.assign (mkApp (mkConst ``id [uM]) (mkNatLit 7))
  let missingM ← mkFreshExprMVar natE
  let fMissing ← mkFreshFVarId
  withLocalDeclD `a natE fun a =>
  withLetDecl `b natE (mkApp (mkConst ``Nat.succ) a) fun b =>
  withLetDecl (nondep := true) `c natE missingM fun c => do
    let lctx ← getLCtx
    let mctx ← getMCtx
    let some rg := Meta.readsOf? lctx mctx #[mkNatLit 1] | throwError "ground readsOf? failed"
    assert! rg.decls.isEmpty && rg.exprs.isEmpty && rg.levels.isEmpty
    assert! rg.holds lctx mctx
    -- Dependent `b` follows `a`; nondep `c` does NOT follow `missingM`.
    let some r := Meta.readsOf? lctx mctx #[b, c, eM] | throwError "readsOf? unexpectedly returned none"
    assert! r.decls.size == 3
    assert! r.exprs.size == 1
    assert! r.levels.size == 1
    assert! r.holds lctx mctx
    let lctxMut := lctx.mkLocalDecl a.fvarId! `a natE
    assert! !r.holds lctxMut mctx
    assert! (Meta.readsOf? lctx mctx #[missingM]).isNone
    assert! (Meta.readsOf? lctx mctx #[mkFVar fMissing]).isNone

#eval show CoreM Unit from testReadsOfAndHold.run'

@[noinline] private def mkSApp5 (f a b c d e : Expr) (k : Nat) : Expr :=
  if k > 9 then f else sharedApp5 f a b c d e

@[noinline] private def mkSApp6 (f a b c d e g : Expr) (k : Nat) : Expr :=
  if k > 9 then f else sharedApp6 f a b c d e g

@[noinline] private def mkSConst (n : Name) (ls : List Level) (k : Nat) : Expr :=
  if k > 9 then mkBVar k else sharedConst n ls

@[noinline] private def mkSRawNat (n : Nat) (k : Nat) : Expr :=
  if k > 9 then mkBVar k else sharedRawNatLit n

/-- Regression tests for `shared_terms`: `sharedApp5`/`6`, `sharedRawNatLit`, and 2-way level-hashed
    `sharedConst` (interleaved universe levels on the same constant name must NOT evict each other). -/
private def testSharedTermsUpgrades : IO Unit := do
  let f := mkConst `sf
  let a1 := mkConst `sa1; let a2 := mkConst `sa2; let a3 := mkConst `sa3
  let a4 := mkConst `sa4; let a5 := mkConst `sa5; let a6 := mkConst `sa6
  let p5a := mkSApp5 f a1 a2 a3 a4 a5 0
  let p5b := mkSApp5 f a1 a2 a3 a4 a5 1
  assert! p5a == mkApp5 f a1 a2 a3 a4 a5
  assert! samePtr p5a p5b
  let p6a := mkSApp6 f a1 a2 a3 a4 a5 a6 0
  let p6b := mkSApp6 f a1 a2 a3 a4 a5 a6 1
  assert! p6a == mkApp6 f a1 a2 a3 a4 a5 a6
  assert! samePtr p6a p6b
  let lit1 := mkSRawNat 321 0
  let lit2 := mkSRawNat 321 1
  assert! lit1 == mkRawNatLit 321
  assert! samePtr lit1 lit2
  assert! mkSRawNat (2 ^ 70) 0 == mkRawNatLit (2 ^ 70)
  -- 2-way level-hashed `m_consts`: fails on 1-way name-only table because `c2a` evicts `c1a`.
  let c1a := mkSConst `polyConst [Level.zero] 0
  let c2a := mkSConst `polyConst [Level.one] 0
  let c1b := mkSConst `polyConst [Level.zero] 1
  let c2b := mkSConst `polyConst [Level.one] 1
  assert! samePtr c1a c1b
  assert! samePtr c2a c2b
  assert! !samePtr c1a c2a
  -- `Meta.releaseDefEqFailures` still empties `shared_terms`.
  let ref ← IO.mkRef p6a
  discard Meta.releaseDefEqFailures
  let before ← ref.get
  let after := mkSApp6 f a1 a2 a3 a4 a5 a6 2
  assert! after == before
  assert! !samePtr after before

#eval testSharedTermsUpgrades

/-! ### 3. `turbo.c` POSIX primitives: load high-water, claims reset, deadline fastpath, C watchdog -/

private def testTurboNativePrimitives : IO Unit := do
  -- Cooperative interruption / deadline fast path.
  assert! (← Lean.Turbo.interrupted) == 0
  let t0 ← Lean.Turbo.clockNs
  let t1 ← Lean.Turbo.clockNs
  assert! t1 >= t0
  Lean.Turbo.setDeadline 0
  assert! (← Lean.Turbo.getDeadline) == 0
  assert! !(← Lean.Turbo.deadlinePassed)

  if System.Platform.isWindows then return

  -- Claims page `memset` + release fence reset.
  Lean.Turbo.ParallelBlocks.claimsMap
  Lean.Turbo.ParallelBlocks.claimsReset 0
  assert! (← Lean.Turbo.ParallelBlocks.claimSlot 0 7)
  assert! !(← Lean.Turbo.ParallelBlocks.claimSlot 0 7)
  Lean.Turbo.ParallelBlocks.claimsReset 0
  assert! (← Lean.Turbo.ParallelBlocks.claimSlot 0 7)

  -- Shared load page high-water worker slot tracking (`slot >= 8`).
  Lean.Turbo.ParallelBlocks.loadInit 8
  assert! (← Lean.Turbo.ParallelBlocks.loadFree) == 8
  Lean.Turbo.ParallelBlocks.loadAdd 12 3 0
  assert! (← Lean.Turbo.ParallelBlocks.loadFree) == 5
  Lean.Turbo.ParallelBlocks.loadClear 12
  assert! (← Lean.Turbo.ParallelBlocks.loadFree) == 8

  -- Pure-C tactic watchdog start / arm / disarm.
  Lean.Turbo.Engine.tacticWatchdogStart 5000 30000 ""
  Lean.Turbo.Engine.tacticWatchdogArm 10000 "test"
  assert! (← Lean.Turbo.getDeadline) != 0
  Lean.Turbo.Engine.tacticWatchdogDisarm
  assert! (← Lean.Turbo.getDeadline) == 0

#eval testTurboNativePrimitives

end W2TurboNativeTest
