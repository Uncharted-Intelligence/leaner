import Lean

/-!
Regression & soundness tests for Wave 2 kernel expr/level/substitution/equality/share changes
(K1, K5, K6-eq, K8).
-/

open Lean

private def assertEq [BEq α] [ToString α] (label : String) (actual expected : α) : IO Unit := do
  if actual != expected then
    throw <| IO.userError s!"{label}: expected {expected}, got {actual}"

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

private partial def refHasLooseBVar (e : Expr) (i : Nat) : Bool :=
  match e with
  | .bvar j => j == i
  | .app f a => refHasLooseBVar f i || refHasLooseBVar a i
  | .lam _ t b _ => refHasLooseBVar t i || refHasLooseBVar b (i + 1)
  | .forallE _ t b _ => refHasLooseBVar t i || refHasLooseBVar b (i + 1)
  | .letE _ t v b _ => refHasLooseBVar t i || refHasLooseBVar v i || refHasLooseBVar b (i + 1)
  | .mdata _ b => refHasLooseBVar b i
  | .proj _ _ b => refHasLooseBVar b i
  | _ => false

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

private partial def refLower (e : Expr) (s d : Nat) : Expr :=
  match e with
  | .bvar j => if j >= s then .bvar (j - d) else e
  | .app f a => .app (refLower f s d) (refLower a s d)
  | .lam n t b bi => .lam n (refLower t s d) (refLower b (s + 1) d) bi
  | .forallE n t b bi => .forallE n (refLower t s d) (refLower b (s + 1) d) bi
  | .letE n t v b nd => .letE n (refLower t s d) (refLower v s d) (refLower b (s + 1) d) nd
  | .mdata m b => .mdata m (refLower b s d)
  | .proj n i b => .proj n i (refLower b s d)
  | _ => e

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

-- K1 + K5: BVar table boundary (0..255 vs >=256), metadata parity, and approxDepth > 255 saturation
#eval show IO Unit from do
  let f := mkConst `f [.param `u, .mvar ⟨`m⟩, .succ (.param `v)]
  let x := mkFVar ⟨`x⟩
  let mv := mkMVar ⟨`mv⟩
  -- BVar boundary around g_bvars[256]
  for idx in #[0, 1, 2, 127, 254, 255, 256, 257, 1024] do
    let b := Expr.bvar idx
    let lifted := b.liftLooseBVars 0 1
    assertExprMetaEq s!"lift bvar {idx}" lifted (.bvar (idx + 1))
    let lowered := lifted.lowerLooseBVars 1 1
    assertExprMetaEq s!"lower bvar {idx}" lowered b
    let inst := (Expr.bvar (idx + 1)).instantiate1 (mkConst ``Nat)
    assertExprMetaEq s!"inst bvar {idx}" inst b

  -- All constructor kinds rebuilt by C++ (instantiate1 / abstract / instantiateLevelParams)
  let mdata : MData := KVMap.empty.insert `k (DataValue.ofNat 42)
  let lits := #[Expr.lit (.natVal 0), Expr.lit (.natVal (2^80 + 7)),
                Expr.lit (.strVal ""), Expr.lit (.strVal "leaner")]
  let mut terms : Array Expr := #[
    .bvar 0, .bvar 255, .bvar 256, x, mv,
    .sort .zero, .sort (.param `u), .sort (.succ (.param `u)),
    .sort (.max (.param `u) (.mvar ⟨`m⟩)), .sort (.imax (.succ .zero) (.param `v)),
    f, .const `g [],
    .app (.app f (.bvar 0)) x,
    .lam `a (.sort (.param `u)) (.app (.bvar 0) (.bvar 1)) .default,
    .lam `b (.const ``Nat []) (.bvar 1) .implicit,
    .forallE `c (.sort (.param `u)) (.app (.bvar 0) x) .strictImplicit,
    .forallE `d (.const ``Nat []) (.bvar 1) .instImplicit,
    .letE `e (.const ``Nat []) (.bvar 0) (.app (.bvar 0) (.bvar 1)) false,
    .letE `e2 (.const ``Nat []) (.bvar 0) (.app (.bvar 0) (.bvar 1)) true,
    .mdata mdata (.app (.bvar 0) f),
    .proj `Prod 0 (.app (.bvar 0) f),
    .proj `Prod 5 (.app (.bvar 1) x)
  ] ++ lits

  for t in terms do
    for i in #[0, 1, 2, 255, 256] do
      assertEq s!"hasLooseBVar {i}" (t.hasLooseBVar i) (refHasLooseBVar t i)
    for (s, d) in #[(0, 0), (0, 1), (0, 255), (0, 256), (1, 2), (255, 3)] do
      assertExprMetaEq s!"lift({s},{d})" (t.liftLooseBVars s d) (refLift t s d)
    let lifted := t.liftLooseBVars 0 3
    assertExprMetaEq "lower(3,3)" (lifted.lowerLooseBVars 3 3) (refLower lifted 3 3)
    assertExprMetaEq "lower(2,1)" (lifted.lowerLooseBVars 2 1) (refLower lifted 2 1)
    for (ps, us) in #[
        ([], []),
        ([`u], [.zero]),
        ([`u, `v], [.succ .zero, .param `w]),
        ([`u, `v, `z], [.succ (.param `a)]),
        ([`u], [.succ (.param `a), .zero])
      ] do
      assertExprMetaEq "instLParams"
        (t.instantiateLevelParams ps us)
        (refInstLParams t ps us)

  -- Depth > 255 saturation check for all compound constructors (`d_raw == 256` hashing parity!)
  let mkDeep (wrap : Expr → Expr) (base : Expr) (n : Nat) : Expr := Id.run do
    let mut e := base
    for _ in [:n] do
      e := wrap e
    return e
  let aConst := mkConst `a [.param `u]
  let aZero  := mkConst `a [.zero]
  let deepCases : Array (String × (Expr → Expr)) := #[
    ("deepApp",   fun e => .app (.const `h []) e),
    ("deepLam",   fun e => .lam `x (.const ``Nat []) e .implicit),
    ("deepPi",    fun e => .forallE `x (.const ``Nat []) e .instImplicit),
    ("deepLet",   fun e => .letE `x (.const ``Nat []) (.lit (.natVal 1)) e true),
    ("deepMData", fun e => .mdata mdata e),
    ("deepProj",  fun e => .proj `S 2 e)
  ]
  for (label, wrap) in deepCases do
    let deepWithParam := mkDeep wrap aConst 260
    assertEq s!"{label}.depth" deepWithParam.approxDepth 255
    let actual := deepWithParam.instantiateLevelParams [`u] [.zero]
    let expected := mkDeep wrap aZero 260
    assertExprMetaEq s!"{label}.instLParams" actual expected
    let deepWithFVar := mkDeep wrap x 260
    let absActual := deepWithFVar.abstract #[x]
    let absExpected :=
      if label == "deepLam" || label == "deepPi" || label == "deepLet" then
        mkDeep wrap (.bvar 260) 260
      else
        mkDeep wrap (.bvar 0) 260
    assertExprMetaEq s!"{label}.abstract" absActual absExpected
    let reInst := absActual.instantiate1 x
    assertExprMetaEq s!"{label}.reInst" reInst deepWithFVar

-- K5: abstract with n=0, 1 (fvar, mvar, non-var), small linear, and >=8 / >32 table spill
#eval show IO Unit from do
  let fvs := (Array.range 40).map fun i => mkFVar ⟨Name.mkNum `fv i⟩
  let mvs := (Array.range 40).map fun i => mkMVar ⟨Name.mkNum `mv i⟩
  let body := (Array.range 40).foldl (init := mkConst `head) fun acc i =>
    .app (.app acc fvs[i]!) mvs[i]!
  -- n = 1 fvar, mvar, non-var
  assertExprMetaEq "abs1.fvar" (body.abstract #[fvs[7]!])
    ((Array.range 40).foldl (init := mkConst `head) fun acc i =>
      .app (.app acc (if i == 7 then .bvar 0 else fvs[i]!)) mvs[i]!)
  assertExprMetaEq "abs1.mvar" (body.abstract #[mvs[9]!])
    ((Array.range 40).foldl (init := mkConst `head) fun acc i =>
      .app (.app acc fvs[i]!) (if i == 9 then .bvar 0 else mvs[i]!))
  assertExprMetaEq "abs1.nonvar" (body.abstract #[mkConst `notAVar]) body
  -- n = 40 (spills abstract_index beyond 32 inline slots) with non-var + duplicate (later wins)
  let mut bigSubst : Array Expr := #[]
  for i in [:20] do
    bigSubst := bigSubst.push fvs[i]!
    bigSubst := bigSubst.push mvs[i]!
  bigSubst := bigSubst.push (mkConst `ignored)
  bigSubst := bigSubst.push fvs[0]! -- duplicates fvs[0] at the very end -> becomes bvar 0
  let bigAbs := body.abstract bigSubst
  let n := bigSubst.size
  let bigExp := (Array.range 40).foldl (init := mkConst `head) fun acc i =>
    let fi :=
      if i == 0 then .bvar 0
      else if i < 20 then .bvar (n - (2 * i) - 1)
      else fvs[i]!
    let mi :=
      if i < 20 then .bvar (n - (2 * i + 1) - 1)
      else mvs[i]!
    .app (.app acc fi) mi
  assertExprMetaEq "abs42.spill" bigAbs bigExp

-- K5: open substitution under nested binders preserves sharing on DAGs
#eval show IO Unit from do
  let openSub := Expr.app (.bvar 0) (.const `c [])
  let mut dag := Expr.bvar 2
  for _ in [:24] do
    dag := .app dag dag
  let wrapped := Expr.lam `x (.const ``Nat []) (.lam `y (.const ``Nat []) dag .default) .default
  let res := wrapped.instantiate1 openSub
  let mut expLeaf := Expr.app (.bvar 2) (.const `c [])
  for _ in [:24] do
    expLeaf := .app expLeaf expLeaf
  let exp := Expr.lam `x (.const ``Nat []) (.lam `y (.const ``Nat []) expLeaf .default) .default
  assertExprMetaEq "openSub.dag" res exp

-- K6-eq: structural equality (`==` vs `Expr.equal`), App-spine prefixes, and deep DAGs
#eval show IO Unit from do
  let mkSpine (head : Expr) (n : Nat) : Expr := Id.run do
    let mut e := head
    for i in [:n] do
      e := .app e (.lit (.natVal i))
    return e
  let prefix30 := mkSpine (mkConst `f) 30
  let s1 := mkSpine prefix30 15
  let s2 := mkSpine prefix30 15
  let sDiffArg := .app prefix30 (.lit (.natVal 999))
  let sDiffHead := mkSpine (mkConst `g) 45
  assertEq "spine.eqv" (s1 == s2) true
  assertEq "spine.equal" (Expr.equal s1 s2) true
  assertEq "spine.diffArg" (s1 == sDiffArg) false
  assertEq "spine.diffHead" (s1 == sDiffHead) false
  -- Exponential DAG (2^24 leaves) must compare instantly
  let mkDag (leaf : Expr) : Expr := Id.run do
    let mut e := leaf
    for _ in [:24] do
      e := .app e e
    return e
  let d1 := mkDag (mkConst `a)
  let d2 := mkDag (mkConst `a)
  let d3 := mkDag (mkConst `b)
  assertEq "dag.eqv.true" (d1 == d2) true
  assertEq "dag.equal.true" (Expr.equal d1 d2) true
  assertEq "dag.eqv.false" (d1 == d3) false
  -- Binder info / binder name / let nondep distinctions
  let l1 := Expr.lam `x (.const ``Nat []) (.bvar 0) .default
  let l2 := Expr.lam `y (.const ``Nat []) (.bvar 0) .implicit
  assertEq "lam.eqv" (l1 == l2) true
  assertEq "lam.equal" (Expr.equal l1 l2) false
  let let1 := Expr.letE `x (.const ``Nat []) (.lit (.natVal 0)) (.bvar 0) false
  let let2 := Expr.letE `y (.const ``Nat []) (.lit (.natVal 0)) (.bvar 0) false
  let let3 := Expr.letE `x (.const ``Nat []) (.lit (.natVal 0)) (.bvar 0) true
  assertEq "let.name.eqv" (let1 == let2) true
  assertEq "let.name.equal" (Expr.equal let1 let2) false
  assertEq "let.nondep.eqv" (let1 == let3) false
  assertEq "let.nondep.equal" (Expr.equal let1 let3) false

-- K1 (levels/heights) + K8 (`expr_share_fn` + single theorem type-check + strict soundness)
def w2H0 (n : Nat) : Nat := n
def w2H1 (n : Nat) : Nat := w2H0 n
def w2H2 (n : Nat) : Nat := w2H1 n
abbrev w2Abbrev (n : Nat) : Nat := w2H2 n

theorem w2HeightDefEq (n : Nat) : w2Abbrev n = w2H0 n := rfl

-- Level equivalence / is_geq_core across complex max/imax trees
universe u v w
set_option linter.checkUnivs false in
theorem w2LevelEquiv :
    PUnit.{max (max u v) (w + 1)} = PUnit.{max (w + 1) (max v u)} := rfl
theorem w2ImaxEquiv :
    PUnit.{imax (u + 1) 0} = PUnit.{0} := rfl

-- Helper Prop in `Sort (imax 1 0)` for K8 Prop normalization check
#eval show CoreM Unit from
  addDecl <| .inductDecl [] 0 [
    { name := `W2ImaxProp
      type := .sort (.imax (.succ .zero) .zero)
      ctors := [{ name := `W2ImaxProp.intro, type := .const `W2ImaxProp [] }] }
  ] false

#eval show CoreM Unit from do
  -- K8 positive 1: tiny theorem (`approxDepth <= 2`, bypasses expr_share_fn)
  addDecl <| .thmDecl {
    name := `w2ThmTiny
    levelParams := []
    type := .const ``True []
    value := .const ``True.intro []
  }
  -- K8 positive 2: theorem whose type has sort `Sort (imax 1 0)` (normalizes to Prop)
  addDecl <| .thmDecl {
    name := `w2ThmImaxProp
    levelParams := []
    type := .const `W2ImaxProp []
    value := .const `W2ImaxProp.intro []
  }
  -- K8 positive 3: deep proof & type with >100 distinct + duplicated subterms (spills expr_share_fn tables)
  let mkConj (n : Nat) : Expr × Expr := Id.run do
    let mut ty := Expr.const ``True []
    let mut pf := Expr.const ``True.intro []
    for i in [:n] do
      let tyCopy := Expr.mdata (KVMap.empty.insert `step (.ofNat i)) ty
      let pfCopy := Expr.mdata (KVMap.empty.insert `step (.ofNat i)) pf
      pf := mkApp4 (.const ``And.intro []) tyCopy tyCopy pf pfCopy
      ty := mkApp2 (.const ``And []) tyCopy tyCopy
    return (ty, pf)
  let (bigTy, bigPf) := mkConj 45
  addDecl <| .thmDecl {
    name := `w2ThmSharedDag
    levelParams := []
    type := bigTy
    value := bigPf
  }
  -- K8 positive 4: let-bound, lambda, proj, lit in deep theorem
  let letTy := Expr.forallE `x (.const ``Nat [])
    (mkApp3 (.const ``Eq [.succ .zero]) (.const ``Nat [])
      (.letE `y (.const ``Nat []) (.bvar 0) (.bvar 0) false)
      (.bvar 0)) .default
  let letPf := Expr.lam `x (.const ``Nat [])
    (mkApp2 (.const ``Eq.refl [.succ .zero]) (.const ``Nat []) (.bvar 0)) .default
  addDecl <| .thmDecl {
    name := `w2ThmLetEq
    levelParams := []
    type := letTy
    value := letPf
  }

-- K8 soundness: MUST reject non-Prop theorems, non-Sort types, type mismatches, undef univs, fvars/mvars
private def assertDeclRejected (label : String) (d : Declaration)
    (checkEx : Kernel.Exception → Bool) : CoreM Unit := do
  let env ← getEnv
  match env.toKernelEnv.addDecl (← getOptions) d with
  | .ok _ => throwError "{label}: kernel erroneously accepted invalid declaration!"
  | .error ex =>
    if !checkEx ex then
      throwError "{label}: unexpected kernel exception: {ex.toMessageData (← getOptions)}"

#eval show CoreM Unit from do
  -- Non-Prop theorem: `Nat : Type 0`
  assertDeclRejected "nonProp.Nat" (.thmDecl {
    name := `w2BadNonPropNat
    levelParams := []
    type := .const ``Nat []
    value := .const ``Nat.zero []
  }) (fun | .thmTypeIsNotProp .. => true | _ => false)
  -- Non-Prop theorem: `Prop : Type 0`
  assertDeclRejected "nonProp.Prop" (.thmDecl {
    name := `w2BadNonPropSort0
    levelParams := []
    type := .sort .zero
    value := .const ``True []
  }) (fun | .thmTypeIsNotProp .. => true | _ => false)
  -- Non-Prop theorem with universe parameter: `Sort (max 1 u)`
  assertDeclRejected "nonProp.univPoly" (.thmDecl {
    name := `w2BadNonPropUniv
    levelParams := [`u]
    type := .const ``PUnit [.succ (.param `u)]
    value := .const ``PUnit.unit [.succ (.param `u)]
  }) (fun | .thmTypeIsNotProp .. => true | _ => false)
  -- Non-Sort theorem type (`Nat.zero` is not a type)
  assertDeclRejected "nonSort.type" (.thmDecl {
    name := `w2BadNonSort
    levelParams := []
    type := .const ``Nat.zero []
    value := .const ``True.intro []
  }) (fun | .typeExpected .. => true | _ => false)
  -- Type-mismatched proof (`True.intro : True`, not `False`)
  assertDeclRejected "mismatch.proof" (.thmDecl {
    name := `w2BadMismatch
    levelParams := []
    type := .const ``False []
    value := .const ``True.intro []
  }) (fun | .declTypeMismatch .. => true | _ => false)
  -- Undefined universe parameter in theorem type / value
  assertDeclRejected "undefUniv.type" (.thmDecl {
    name := `w2BadUndefUnivType
    levelParams := []
    type := .forallE `a (.sort (.param `u)) (.const ``True []) .default
    value := .lam `a (.sort (.param `u)) (.const ``True.intro []) .default
  }) (fun | .other _ => true | _ => false)
  -- Free variable / metavariable in theorem value
  assertDeclRejected "fvar.val" (.thmDecl {
    name := `w2BadFVarVal
    levelParams := []
    type := .const ``True []
    value := .fvar ⟨`free⟩
  }) (fun | .declHasFVars .. => true | _ => false)
  assertDeclRejected "mvar.type" (.thmDecl {
    name := `w2BadMVarType
    levelParams := []
    type := .mvar ⟨`meta⟩
    value := .const ``True.intro []
  }) (fun | .declHasMVars .. => true | _ => false)
  -- Duplicate declaration name
  assertDeclRejected "dup.name" (.thmDecl {
    name := `w2ThmTiny
    levelParams := []
    type := .const ``True []
    value := .const ``True.intro []
  }) (fun | .alreadyDeclared .. => true | _ => false)
