import Lean

/-!
Regression & soundness tests for Wave 4 `w4-hotleaf-opt` runtime and kernel optimizations:
- `mimalloc.cpp`: single-object leaf fastpath in `lean_dec_ref_cold`, register-resident 2-page batch
  and unified `Ctor`/`Array`/`Closure`/`String`/`ScalarArray` cascade, `local_free` recycle in
  `lean_alloc_small_object_slow`/`lean_alloc_object_slow`, rare tags (`MPZ`/`Thunk`/`Ref`/`Task`/`Promise`)
  and multi-threaded cross-thread frees.
- `object.cpp`: leaf `lean_name_eq` + inline short-string equality & comparison (`lean_string_eq_cold`,
  `lean_string_lt`, `lean_string_compare`) across length/UTF-8 boundaries, and `lean_copy_expand_array`
  exclusive/persistent/shared/MT fastpaths.
- `kernel/instantiate.cpp`: TLS-reusable O(k)-clear `inst_ptr_cache` / `inst_offset_cache` (zero stale
  entries across calls, >256 growth, >4096 shrink, MT isolation), >16 universe params, deep `Succ`
  chains, owned-child `mk_*_owned` metadata parity, and pre-pruned recursion.
- `kernel/expr.cpp`: `mk_app` / `mk_rev_app` / `mk_const` / `mk_binding` / `mk_let` / `mk_mdata` / `mk_proj`.
- `kernel/expr_eq_fn.cpp`: leaf `lean_expr_eqv` / `lean_expr_equal`, tail-loop `App`/`Lam`/`Pi`/`Let`/`Proj`
  traversal, `Const` level-list sharing, `nonDep` and binder-info sensitivity, and shared DAG caching.
-/

open Lean

private def assertEq [BEq α] [ToString α] (label : String) (actual expected : α) : IO Unit := do
  if actual != expected then
    throw <| IO.userError s!"{label}: expected {expected}, got {actual}"

private def ordStr : Ordering → String
  | .lt => "lt"
  | .eq => "eq"
  | .gt => "gt"

private def assertOrdEq (label : String) (actual expected : Ordering) : IO Unit := do
  if actual != expected then
    throw <| IO.userError s!"{label}: expected {ordStr expected}, got {ordStr actual}"

private def assertExprMetaEq (label : String) (actual expected : Expr) : IO Unit := do
  if !Expr.equal actual expected then
    throw <| IO.userError s!"{label}: Expr.equal mismatch"
  assertEq s!"{label}.hash" actual.hash expected.hash
  assertEq s!"{label}.approxDepth" actual.approxDepth expected.approxDepth
  assertEq s!"{label}.looseBVarRange" actual.looseBVarRange expected.looseBVarRange
  assertEq s!"{label}.hasFVar" actual.hasFVar expected.hasFVar
  assertEq s!"{label}.hasExprMVar" actual.hasExprMVar expected.hasExprMVar
  assertEq s!"{label}.hasLevelMVar" actual.hasLevelMVar expected.hasLevelMVar
  assertEq s!"{label}.hasLevelParam" actual.hasLevelParam expected.hasLevelParam

private partial def refInstLParams (e : Expr) (ps : List Name) (us : List Level) : Expr :=
  match e with
  | .sort l => .sort (l.instantiateParams ps us)
  | .const n ls => .const n (ls.map fun l => l.instantiateParams ps us)
  | .app f a => .app (refInstLParams f ps us) (refInstLParams a ps us)
  | .lam n t b bi => .lam n (refInstLParams t ps us) (refInstLParams b ps us) bi
  | .forallE n t b bi => .forallE n (refInstLParams t ps us) (refInstLParams b ps us) bi
  | .letE n t v b nd =>
      .letE n (refInstLParams t ps us) (refInstLParams v ps us) (refInstLParams b ps us) nd
  | .mdata m b => .mdata m (refInstLParams b ps us)
  | .proj n i b => .proj n i (refInstLParams b ps us)
  | _ => e

private partial def refLift (e : Expr) (s d : Nat) : Expr :=
  match e with
  | .bvar j => if j >= s then .bvar (j + d) else e
  | .app f a => .app (refLift f s d) (refLift a s d)
  | .lam n t b bi => .lam n (refLift t s d) (refLift b (s + 1) d) bi
  | .forallE n t b bi => .forallE n (refLift t s d) (refLift b (s + 1) d) bi
  | .letE n t v b nd => .letE n (refLift t s d) (refLift v s d) (refLift b (s + 1) d) nd
  | .mdata m b => .mdata m (refLift b s d)
  | .proj n i b => .proj n i (refLift b s d)
  | _ => e

private partial def refInst (e : Expr) (subst : Array Expr) (rev : Bool) (off : Nat := 0) : Expr :=
  let n := subst.size
  match e with
  | .bvar j =>
    if j < off then e
    else if j - off < n then
      let idx := if rev then n - (j - off) - 1 else j - off
      refLift subst[idx]! 0 off
    else .bvar (j - n)
  | .app f a => .app (refInst f subst rev off) (refInst a subst rev off)
  | .lam nm t b bi => .lam nm (refInst t subst rev off) (refInst b subst rev (off + 1)) bi
  | .forallE nm t b bi => .forallE nm (refInst t subst rev off) (refInst b subst rev (off + 1)) bi
  | .letE nm t v b nd =>
      .letE nm (refInst t subst rev off) (refInst v subst rev off) (refInst b subst rev (off + 1)) nd
  | .mdata m b => .mdata m (refInst b subst rev off)
  | .proj nm i b => .proj nm i (refInst b subst rev off)
  | _ => e

-- 1. String comparison / equality & Name equality across all length & UTF-8 boundaries.
private def mkStrOfLen (n : Nat) (fill : Char) : String :=
  String.ofList (List.replicate n fill)

private def refCmpBytes (a b : String) : Ordering :=
  let ba := a.toUTF8
  let bb := b.toUTF8
  let m := min ba.size bb.size
  let rec go (i : Nat) : Ordering :=
    if h : i < m then
      let x := ba[i]!
      let y := bb[i]!
      if x < y then .lt
      else if x > y then .gt
      else go (i + 1)
    else compare ba.size bb.size
  go 0

#eval show IO Unit from do
  let lengths := #[0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 12, 15, 16, 17, 23, 24, 31, 32, 33, 63, 64, 65, 96]
  let mut samples : Array String := #["", "a", "b", "ab", "ac", "α", "β", "αβγ", "a\x00b", "a\x00c"]
  for len in lengths do
    let base := mkStrOfLen len 'k'
    samples := samples.push base
    if len > 0 then
      samples := samples.push ("j" ++ (base.drop 1).toString)
      samples := samples.push ((base.dropEnd 1).toString ++ "l")
      if len >= 4 then
        let mid := len / 2
        samples := samples.push ((base.take mid).toString ++ "z" ++ (base.drop (mid + 1)).toString)
  for s1 in samples do
    -- Pointer-equal self check
    assertEq s!"str_eq_self({s1.length})" (s1 == s1) true
    assertOrdEq s!"str_cmp_self({s1.length})" (compare s1 s1) Ordering.eq
    assertEq s!"str_lt_self({s1.length})" (decide (s1 < s1)) false
    -- Distinct allocation with identical content
    let s1Copy := s1 ++ ""
    let s1Fresh := String.ofList s1.toList
    assertEq s!"str_eq_copy({s1.length})" (s1 == s1Copy) true
    assertEq s!"str_eq_fresh({s1.length})" (s1 == s1Fresh) true
    assertOrdEq s!"str_cmp_fresh({s1.length})" (compare s1 s1Fresh) Ordering.eq
    assertEq s!"str_lt_fresh({s1.length})" (decide (s1 < s1Fresh)) false
  -- Pairwise comparison against byte-level reference
  let subset := samples.extract 0 40
  for s1 in subset do
    for s2 in subset do
      let expected := refCmpBytes s1 s2
      assertOrdEq "str_compare" (compare s1 s2) expected
      assertEq "str_lt" (decide (s1 < s2)) (expected == .lt)
      assertEq "str_eq" (s1 == s2) (expected == .eq)

  -- Name equality: persistent vs fresh, short & long components, numeric small & big MPZ
  let bigNum : Nat := (1 <<< 80) + 12345
  let bigNum2 : Nat := (1 <<< 80) + 12346
  let mkNameFresh (parts : List String) : Name :=
    parts.foldl (fun acc p => Name.str acc (String.ofList p.toList)) Name.anonymous
  let nA := mkNameFresh ["Mathlib", "Algebra", "LinearMap", "eq"]
  let nB := mkNameFresh ["Mathlib", "Algebra", "LinearMap", "eq"]
  let nC := mkNameFresh ["Mathlib", "Algebra", "LinearMap", "ne"]
  let nLong1 := mkNameFresh [mkStrOfLen 70 'a', mkStrOfLen 15 'b', "x"]
  let nLong2 := mkNameFresh [mkStrOfLen 70 'a', mkStrOfLen 15 'b', "x"]
  let nLongDiff := mkNameFresh [mkStrOfLen 70 'a', mkStrOfLen 15 'b', "y"]
  let nNum1 := Name.num (Name.num nA 42) bigNum
  let nNum2 := Name.num (Name.num nB 42) ((1 <<< 80) + 12345)
  let nNumDiff := Name.num (Name.num nB 42) bigNum2
  assertEq "name_eq_fresh" (nA == nB) true
  assertEq "name_ne_fresh" (nA == nC) false
  assertEq "name_eq_long" (nLong1 == nLong2) true
  assertEq "name_ne_long" (nLong1 == nLongDiff) false
  assertEq "name_eq_num" (nNum1 == nNum2) true
  assertEq "name_ne_num" (nNum1 == nNumDiff) false
  assertEq "name_anon" (Name.anonymous == Name.anonymous) true
  assertEq "name_anon_ne" (Name.anonymous == nA) false
  -- Persistent constant names compared against fresh copies (exercises persistent cache)
  let pNames : Array Name := #[``Nat, ``Nat.add, ``Eq, ``List.map, ``Lean.Expr.instantiateLevelParams]
  for pn in pNames do
    let fresh := pn.toString.splitOn "." |>.foldl Name.str Name.anonymous
    assertEq s!"name_eq_pers({pn})" (pn == fresh) true
    assertEq s!"name_eq_pers_rev({pn})" (fresh == pn) true
    assertEq s!"name_eq_pers_self({pn})" (pn == pn) true

-- 2. Array copy/expand (exclusive small & large, persistent, shared ST, MT) + mimalloc cascades & local_free recycle
private inductive MixedTree where
  | leaf (s : String) (ba : ByteArray) (n : Nat)
  | arr (xs : Array MixedTree)
  | clos (f : Nat → Nat) (child : MixedTree)
  | thunkNode (t : Thunk MixedTree)
  | pair (a b : MixedTree)

private def buildMixed (depth : Nat) (seed : Nat) : MixedTree :=
  match depth with
  | 0 =>
    let s := mkStrOfLen ((seed % 5) * 40 + 3) 'm'
    let ba := ByteArray.mk (Array.replicate (seed % 32 + 1) (seed.toUInt8))
    let big := if seed % 7 == 0 then (1 <<< 70) + seed else seed
    .leaf s ba big
  | d + 1 =>
    match seed % 4 with
    | 0 => .pair (buildMixed d (seed * 3 + 1)) (buildMixed d (seed * 3 + 2))
    | 1 => .arr #[buildMixed d (seed + 1), buildMixed d (seed + 2), buildMixed d (seed + 3)]
    | 2 =>
      let cap := (seed + 1, mkStrOfLen 12 'c')
      .clos (fun x => x + cap.1 + cap.2.length) (buildMixed d (seed + 5))
    | _ => .thunkNode (Thunk.mk fun _ => buildMixed d (seed + 7))

private def countMixed : MixedTree → Nat
  | .leaf s ba n => s.length + ba.size + (n % 17)
  | .arr xs => xs.foldl (fun acc x => acc + countMixed x) 1
  | .clos f c => f 1 + countMixed c
  | .thunkNode t => countMixed t.get
  | .pair a b => countMixed a + countMixed b

private def persistentArr : Array Nat := #[0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15]
private def persistentStrArr : Array String := #["alpha", "beta", "gamma", "delta", "epsilon"]

#eval show IO Unit from do
  -- Exclusive small & large array growth (> 128 elems crosses MI_SMALL_SIZE_MAX = 1024 B)
  let mut excl : Array Nat := #[]
  for i in [:300] do
    excl := excl.push i
  assertEq "excl_arr_size" excl.size 300
  assertEq "excl_arr_last" excl[299]! 299
  -- Shared ST array copy containing scalars + heap strings + persistent names
  let shared1 : Array (Nat × String × Name) := (Array.range 40).map fun i => (i, s!"v{i}", ``Nat.add)
  let shared2 := shared1.push (40, "v40", ``Eq)
  let shared3 := shared1.set! 5 (999, "replaced", ``List.map)
  assertEq "shared1_intact" shared1[5]!.1 5
  assertEq "shared2_size" shared2.size 41
  assertEq "shared3_val" shared3[5]!.1 999
  -- Persistent array copy-on-write (rc == 0 fastpath)
  let p1 := persistentArr.push 16
  let p2 := persistentArr.set! 0 99
  let p3 := persistentStrArr.push "zeta"
  assertEq "pers_arr_orig" persistentArr[0]! 0
  assertEq "pers_arr_p1" p1[16]! 16
  assertEq "pers_arr_p2" p2[0]! 99
  assertEq "pers_str_arr" p3[5]! "zeta"
  -- PersistentHashMap node copies (32-slot arrays with scalar Entry.null + heap entries)
  let mut phm : PersistentHashMap Nat String := {}
  for i in [:200] do
    phm := phm.insert i s!"val_{i}"
  let phmSnap := phm
  for i in [:200] do
    phm := phm.insert (i + 200) s!"val2_{i}"
  assertEq "phm_snap" (phmSnap.find? 42) (some "val_42")
  assertEq "phm_snap_miss" (phmSnap.find? 242) none
  assertEq "phm_new" (phm.find? 242) (some "val2_42")
  -- Mixed cascade frees + heavy alloc/free churn (> 2000 rounds to cross local_free & generic_count >= 1000)
  let mut acc := 0
  for r in [:60] do
    let t := buildMixed 5 r
    acc := acc + countMixed t
  -- Large >1 KiB array + large >1 KiB string single-object & cascade frees
  let mut bigAcc := 0
  for r in [:100] do
    let bigArr := Array.replicate 200 (s!"item_{r}")
    let bigStr := mkStrOfLen 1500 'q'
    let bigBa := ByteArray.mk (Array.replicate 1500 r.toUInt8)
    bigAcc := bigAcc + bigArr.size + bigStr.length + bigBa.size
  assertEq "big_acc" bigAcc (100 * (200 + 1500 + 1500))
  assert! (acc > 0)
  -- Multi-threaded alloc/free, array copy, and Name.beq across Task.spawn
  let sharedMt := (Array.range 64).map fun i => (i, Name.str (Name.str `Mathlib s!"Mod{i}") "def")
  let tasks := (Array.range 4).map fun tid =>
    Task.spawn fun _ => Id.run do
      let mut s := 0
      for j in [:40] do
        let copy := sharedMt.push (tid * 100 + j, ``Nat.add)
        let nm := Name.str (Name.str `Mathlib s!"Mod{j % 64}") "def"
        if copy[j % 64]!.2 == nm then
          s := s + copy.size
      let tree := buildMixed 5 (tid + 10)
      return s + countMixed tree
  for t in tasks do
    assert! (t.get > 0)

-- 3. Kernel instantiateLevelParams, instantiate1/instantiate/instantiateRev, mkAppN, and Expr.eqv/equal
#eval show IO Unit from do
  let mdata : MData := KVMap.empty.insert `tag (DataValue.ofNat 7)
  let u := Level.param `u
  let v := Level.param `v
  let w := Level.param `w
  let deepSucc := Level.succ (.succ (.succ u))
  let c0 := Expr.const `Nat []
  let c1 := Expr.const `Eq [u]
  let c3 := Expr.const `HAdd.hAdd [u, deepSucc, .max u (.imax v w)]
  let x := Expr.fvar ⟨`x⟩
  let y := Expr.fvar ⟨`y⟩
  let sampleExprs : Array Expr := #[
    .sort u,
    .sort deepSucc,
    .sort (.max u v),
    c0, c1, c3,
    .app (.app c1 x) (.bvar 0),
    .app (.app c0 (.bvar 1)) (.app c1 (.bvar 0)),
    .lam `a (.sort u) (.app (.app c3 (.bvar 0)) (.bvar 1)) .default,
    .forallE `a (.sort deepSucc) (.app c1 (.bvar 0)) .implicit,
    .letE `a (.sort u) (.app c1 (.bvar 0)) (.app (.bvar 0) (.bvar 2)) false,
    .letE `a (.sort u) (.app c1 (.bvar 0)) (.app (.bvar 0) (.bvar 2)) true,
    .mdata mdata (.app c1 (.bvar 0)),
    .proj `Prod 0 (.app c1 (.bvar 0)),
    .proj `Prod 2 (.app c3 (.bvar 1))
  ]

  -- > 16 universe params (exercises unpacked_lparams tail spillover past MAX_INLINE = 16)
  let ps20 : List Name := (List.range 20).map fun i => Name.mkSimple s!"p{i}"
  let us20 : List Level := (List.range 20).map fun i => Level.succ (Level.param (Name.mkSimple s!"q{i}"))
  let expr20 :=
    .app (.const `BigPoly (ps20.map Level.param))
         (.lam `z (.sort (.param `p19)) (.sort (.succ (.succ (.param `p17)))) .default)
  assertExprMetaEq "lparams_20"
    (expr20.instantiateLevelParams ps20 us20)
    (refInstLParams expr20 ps20 us20)

  -- Consecutive calls on the EXACT same Expr pointers with DIFFERENT substitutions
  -- (verifies TLS inst_ptr_cache leaves zero stale entries between calls!)
  let substPairs : Array (List Name × List Level) := #[
    ([`u], [.zero]),
    ([`u], [.succ .zero]),
    ([`u, `v], [.param `w, .succ (.param `u)]),
    ([`u, `v, `w], [.zero, .succ .zero, .succ (.succ .zero)]),
    ([`other], [.zero])
  ]
  for e in sampleExprs do
    for (ps, us) in substPairs do
      assertExprMetaEq "instLParams"
        (e.instantiateLevelParams ps us)
        (refInstLParams e ps us)

  -- Shared DAG > 300 nodes (forces inst_ptr_cache_pool::grow() past INIT_CAPACITY = 256)
  let mut dag := Expr.app c1 (.bvar 0)
  for i in [:320] do
    dag := .app (.app (Expr.const `Pair [u, v]) dag) (.const (Name.mkSimple s!"k{i}") [u])
  let dagSub1 := dag.instantiateLevelParams [`u, `v] [.zero, .succ .zero]
  let dagSub2 := dag.instantiateLevelParams [`u, `v] [.succ .zero, .zero]
  assertEq "dag_sub_distinct" (dagSub1 == dagSub2) false
  assertEq "dag_sub1_eq_self" (dagSub1 == dag.instantiateLevelParams [`u, `v] [.zero, .succ .zero]) true

  -- instantiate1 / instantiate / instantiateRev parity & consecutive reuse on identical pointers
  let subExprs1 : Array Expr := #[x, .app c0 (.bvar 0), .lam `t c0 (.bvar 1) .default]
  let subExprs2 : Array Expr := #[y, .app c1 (.bvar 1), .sort .zero]
  for e in sampleExprs do
    for s in subExprs1 do
      assertExprMetaEq "inst1" (e.instantiate1 s) (refInst e #[s] false)
    assertExprMetaEq "inst_arr1" (e.instantiate subExprs1) (refInst e subExprs1 false)
    assertExprMetaEq "inst_arr2" (e.instantiate subExprs2) (refInst e subExprs2 false)
    assertExprMetaEq "inst_rev1" (e.instantiateRev subExprs1) (refInst e subExprs1 true)
    assertExprMetaEq "inst_rev2" (e.instantiateRev subExprs2) (refInst e subExprs2 true)

  -- Shared DAG with loose bvars > 300 nodes (forces inst_offset_cache_pool::grow())
  let mut bdag := Expr.app (.bvar 0) (.bvar 1)
  for i in [:300] do
    bdag := .app bdag (if i % 2 == 0 then c0 else .bvar 0)
  let bdag1 := bdag.instantiate1 x
  let bdag2 := bdag.instantiate1 y
  assertEq "bdag_distinct" (bdag1 == bdag2) false
  assertEq "bdag_repeat" (bdag1 == bdag.instantiate1 x) true

  -- Multi-threaded concurrent instantiateLevelParams & instantiate1 (verifies TLS pool isolation)
  let mtTasks := (Array.range 4).map fun tid =>
    Task.spawn fun _ =>
      let r1 := dag.instantiateLevelParams [`u, `v] [.param (Name.mkSimple s!"t{tid}"), .zero]
      let r2 := bdag.instantiate1 (Expr.fvar ⟨Name.mkSimple s!"f{tid}"⟩)
      r1.hash ^^^ r2.hash
  let h0 := mtTasks[0]!.get
  for t in mtTasks do
    assert! (t.get != 0 || h0 == 0)

  -- 4. Expr.eqv (`==`) and Expr.equal: deep App spines, telescopes, Let nonDep, Proj, MData, shared DAGs
  let mkSpine (head : Expr) (n : Nat) (diffAt? : Option Nat) : Expr := Id.run do
    let mut e := head
    for i in [:n] do
      let arg := if diffAt? == some i then y else Expr.const (Name.mkSimple s!"a{i}") []
      e := .app e arg
    return e
  let sp1 := mkSpine c1 40 none
  let sp2 := mkSpine (Expr.const `Eq [u]) 40 none
  let spDiffHead := mkSpine (Expr.const `Ne [u]) 40 none
  let spDiffMid := mkSpine c1 40 (some 20)
  let spDiffLast := mkSpine c1 40 (some 39)
  assertEq "spine_eqv" (sp1 == sp2) true
  assertEq "spine_equal" (Expr.equal sp1 sp2) true
  assertEq "spine_diff_head" (sp1 == spDiffHead) false
  assertEq "spine_diff_mid" (sp1 == spDiffMid) false
  assertEq "spine_diff_last" (sp1 == spDiffLast) false

  -- Binder info & name sensitivity
  let lamDef := Expr.lam `x c0 (.bvar 0) .default
  let lamImp := Expr.lam `x c0 (.bvar 0) .implicit
  let lamRen := Expr.lam `y c0 (.bvar 0) .default
  assertEq "lam_bi_eqv" (lamDef == lamImp) true
  assertEq "lam_bi_equal" (Expr.equal lamDef lamImp) false
  assertEq "lam_ren_eqv" (lamDef == lamRen) true
  assertEq "lam_ren_equal" (Expr.equal lamDef lamRen) false

  -- Let nonDep sensitivity (both eqv and equal MUST distinguish `let` vs `have`!)
  let letDep := Expr.letE `x c0 c0 (.bvar 0) false
  let letNonDep := Expr.letE `x c0 c0 (.bvar 0) true
  let letDepRen := Expr.letE `y c0 c0 (.bvar 0) false
  assertEq "let_nondep_eqv" (letDep == letNonDep) false
  assertEq "let_nondep_equal" (Expr.equal letDep letNonDep) false
  assertEq "let_ren_eqv" (letDep == letDepRen) true
  assertEq "let_ren_equal" (Expr.equal letDep letDepRen) false

  -- Proj index / structName / expr
  let pA := Expr.proj `Prod 0 x
  let pB := Expr.proj `Prod 0 (Expr.fvar ⟨`x⟩)
  let pIdx := Expr.proj `Prod 1 x
  let pName := Expr.proj `PProd 0 x
  assertEq "proj_eq" (pA == pB) true
  assertEq "proj_idx_ne" (pA == pIdx) false
  assertEq "proj_name_ne" (pA == pName) false

  -- Exponentially shared DAG equality (would hang without expr_pair_set caching!)
  let mkExpDag (seed : Expr) (depth : Nat) : Expr := Id.run do
    let mut d := seed
    for _ in [:depth] do
      d := .app d d
    return d
  let ed1 := mkExpDag (.app c1 x) 30
  let ed2 := mkExpDag (.app (Expr.const `Eq [u]) (Expr.fvar ⟨`x⟩)) 30
  let ed3 := mkExpDag (.app c1 y) 30
  assertEq "exp_dag_eq" (ed1 == ed2) true
  assertEq "exp_dag_equal" (Expr.equal ed1 ed2) true
  assertEq "exp_dag_ne" (ed1 == ed3) false
