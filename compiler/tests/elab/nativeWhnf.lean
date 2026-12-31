import Lean

/-!
A checked run asks native code for the weak-head normal forms of terms about imported constants
(`library/weak_head.h`, S295). An answer must be the very term that Lean's functions in `WHNF.lean` return; where the
native code cannot tell, it leaves the question to them. Both are asked here about the types and values of constants
all over Lean's library, opened with variables and with metavariables, at each transparency; and then about what the
native code must leave to Lean, or read as Lean does: constants and attributes of the run, options, the recursion
limit, variables with values, metavariables with values, literals, and long reductions. An answer is also charged what
Lean's function would count, as an estimate: at least half of it.
-/
open Lean Meta

set_option Elab.async false

/-- The private declaration `x` of the module `m`. -/
elab "private_of% " m:ident x:ident : term => return mkConst (mkPrivateNameCore m.getId x.getId)

def whnfCoreAtDefEq := private_of% Lean.Meta.ExprDefEq Lean.Meta.whnfCoreAtDefEq
def isProofByDecls (e : Expr) : MetaM UInt8 := fun ctx s _ cs =>
  (private_of% Lean.Meta.ExprDefEq Lean.Meta.isProofByDecls) e ctx.nativeConfigKey ctx.lctx s cs

/-- The questions, in the order of `weak_head::op`. -/
def questions : Array String :=
  #["whnfCore", "whnfCoreAtDefEq", "whnf", "unfoldDefinition?", "unfoldProjInst?", "getStuckMVar?"]

/-- What Lean's function answers to question `op`, written as the native code writes it: `.bvar 1` for `none`. -/
def byLean (op : UInt8) (e : Expr) : MetaM Expr :=
  withOptions (synthInstance.sharedScope.set · 0) do
    let orNone (r : Option Expr) := r.getD (.bvar 1)
    match op with
    | 0 => whnfCore e
    | 1 => whnfCoreAtDefEq e
    | 2 => whnf e
    | 3 => return orNone (← unfoldDefinition? e)
    | 4 => return orNone (← unfoldProjInst? e)
    | _ => return orNone ((← getStuckMVar? e).map .mvar)

/-- What the native code answers: `.bvar 0` where it leaves the question to Lean. -/
def byNative (op : UInt8) (e : Expr) : MetaM Expr :=
  withOptions (synthInstance.sharedScope.set · 1) <| Lean.Turbo.reduceOr op e id (return .bvar 0)

/-- How many questions were asked and how many of them answered, by kind. -/
abbrev Counts := IO.Ref (Array (Nat × Nat))

/-- Asks both about `e`. Where Lean's function fails, or takes long, nothing is compared. -/
def check (counts : Counts) (op : UInt8) (e : Expr) : MetaM Unit := do
  let native ← byNative op e
  counts.modify (·.modify op.toNat fun (n, k) => (n + 1, if native == .bvar 0 then k else k + 1))
  if native == .bvar 0 then return
  let own? ← withTheReader Core.Context ({ · with maxHeartbeats := 200000 }) <| withCurrHeartbeats <|
    tryCatchRuntimeEx (some <$> byLean op e) fun _ => return none
  let some own := own? | return
  unless native.equal own do
    throwError "{questions[op.toNat]!} at {repr (← getTransparency)} of{indentExpr e}\nnative:{
      indentD (toString native)}\nLean:{indentD (toString own)}"

/-- The parts of `e` without loose variables, each once. -/
def closedParts (e : Expr) : Array Expr := Id.run do
  let (_, _, parts) ← (go e).run ({}, #[])
  return parts
where
  go (e : Expr) : StateM (Std.HashSet Expr × Array Expr) Unit := do
    if (← get).1.contains e then return
    modify fun (seen, parts) => (seen.insert e, if e.hasLooseBVars then parts else parts.push e)
    match e with
    | .app f a => go f; go a
    | .lam _ t b _ | .forallE _ t b _ => go t; go b
    | .letE _ t v b _ => go t; go v; go b
    | .mdata _ e | .proj _ _ e => go e
    | _ => return

/-- Asks everything about `e`. -/
def compare (counts : Counts) (e : Expr) : MetaM Unit := do
  for t in [TransparencyMode.none, .reducible, .instances, .implicit, .default, .all] do
    withTransparency t do
      for op in [0:6] do check counts op.toUInt8 e

/-- A term of the type `type`, made of constructors, numbers and characters, or a metavariable, as `seed` says. -/
partial def value (type : Expr) (seed : Nat) (depth : Nat := 2) : MetaM Expr := do
  if seed % 5 == 4 || depth == 0 then return ← mkFreshExprMVar type
  let rest := seed / 5
  let type ← whnf type
  let nat (n : Nat) := mkNatLit (n % 7)
  match type.getAppFn with
  | .const ``Nat _ => match rest % 4 with
    | 0 => return nat rest
    | 1 => mkAppM ``HAdd.hAdd #[nat rest, nat seed]
    | 2 => mkAppM ``HMod.hMod #[nat rest, nat seed]
    | _ => return .app (mkConst ``Nat.succ) (nat rest)
  | .const ``Char _ => return .app (mkConst ``Char.ofNat) (mkNatLit (90 + rest % 10))
  | .const ``String _ => return mkStrLit (toString rest)
  | .const c us =>
    let some (.inductInfo info) := (← getEnv).find? c | mkFreshExprMVar type
    let some ctor := info.ctors[rest % max 1 info.numCtors]? | mkFreshExprMVar type
    let mut e := mkAppN (mkConst ctor us) (type.getAppArgs.extract 0 info.numParams)
    let (xs, _, body) ← forallMetaTelescope (← inferType e)
    unless ← isDefEq body type do return ← mkFreshExprMVar type
    for x in xs, i in [0:xs.size] do
      unless ← x.mvarId!.isAssigned do x.mvarId!.assign (← value (← inferType x) (rest * 13 + i) (depth - 1))
    return mkAppN e xs
  | _ => mkFreshExprMVar type

/-- `e`, a constant of the type `type`, applied to the instances that are found for its arguments, to what `value` makes
for others if there is a `seed`, and to metavariables; and the type of that. -/
def opened (e type : Expr) (seed? : Option Nat) : MetaM (Expr × Expr) := do
  let (xs, infos, body) ← forallMetaTelescope type
  for x in xs, info in infos, i in [0:xs.size] do
    if ← x.mvarId!.isAssigned then continue
    let type ← instantiateMVars (← inferType x)
    if info.isInstImplicit then
      if let some inst ← observing? (synthInstance type) then discard <| isDefEq x inst
    else if let some seed := seed? then
      if info.isExplicit then if let some v ← observing? (value type (seed + 7 * i)) then x.mvarId!.assign v
  return (← instantiateMVars (mkAppN e xs), ← instantiateMVars body)

/-- About one constant in `every` of those that the environment imports: parts of its type and of its value, opened with
variables, its type opened with metavariables, and applications of it. `least` percent must be answered. -/
def library (every : UInt64) (least : Nat := 95) : MetaM (Array (Nat × Nat)) := do
  let counts ← IO.mkRef (Array.replicate 6 (0, 0))
  let chosen := (← getEnv).constants.map₁.fold (init := #[]) fun cs c info =>
    if hash c.toString % every == 0 && !c.isInternalDetail then cs.push info else cs
  let compareParts (n : Nat) (e : Expr) := do for part in (closedParts e)[0:n] do compare counts part
  for info in chosen do
    forallTelescope info.type fun xs body => do
      for x in xs do compareParts 4 (← inferType x)
      compareParts 12 body
    let us ← mkFreshLevelMVars info.numLevelParams
    let type := info.toConstantVal.instantiateTypeLevelParams us
    withNewMCtxDepth do compareParts 12 (← opened (mkConst info.name us) type none).2
    for seed in ([0, 1, 2, 5, 11, 23] : List Nat) do
      withNewMCtxDepth do compare counts (← opened (mkConst info.name us) type (some seed)).1
    if let some value := info.value? (allowOpaque := true) then
      lambdaLetTelescope value fun _ body => compareParts 24 body
  let counts ← counts.get
  for (asked, answered) in counts, question in questions do
    unless answered * 100 ≥ asked * least do throwError "{question}: of {asked} questions only {answered} were answered"
  return counts

/-- The native answer to `op` about `e` must be Lean's, and be there if `answered`. -/
def expect (what : String) (op : UInt8) (e : Expr) (answered : Bool) : MetaM Unit := do
  let native ← byNative op e
  if (native == .bvar 0) == answered then
    let how := if answered then "was left to Lean" else "was answered"
    throwError "{what}: {questions[op.toNat]!} of{indentExpr e}\n{how}"
  if answered then
    let own ← byLean op e
    unless native.equal own do
      let both := m!"native:{indentD (toString native)}\nLean:{indentD (toString own)}"
      throwError "{what}: {questions[op.toNat]!} of{indentExpr e}\n{both}"

def elabbed (stx : Elab.TermElabM Term) : MetaM Expr := Elab.Term.TermElabM.run' do
  let e ← Elab.Term.elabTerm (← stx) none
  Elab.Term.synthesizeSyntheticMVarsNoPostponing
  instantiateMVars e

/-- `expect` about a term in the syntax of Lean, at each of the settings `ts`, each in a check of its own. -/
def expectTerm (what : String) (op : UInt8) (stx : Elab.TermElabM Term) (answered : Bool := true)
    (ts : List TransparencyMode := [.default]) : MetaM Unit := do
  let e ← elabbed stx
  for t in ts do
    discard releaseDefEqFailures
    -- Lean's cache of normal forms does not know the options that an entry was made under.
    modify ({ · with cache := {} })
    withTransparency t <| expect what op e answered

def every : List TransparencyMode := [.none, .reducible, .instances, .implicit, .default, .all]
def whnf? : UInt8 := 2

-- The first question that the thread is asked: what is read of the constant adds others to the thread's table.
run_meta expect "the first question" whnf? (mkApp2 (mkConst ``Nat.add) (mkNatLit 1) (mkNatLit 2)) true

run_meta discard <| library 200

/-! ## Questions one by one -/

-- Literals, arithmetic on them, and what reduces to them.
run_meta do
  expectTerm "a sum" whnf? `(3 + 4) (ts := every)
  expectTerm "a comparison" whnf? `(Nat.ble 3 4) (ts := every)
  expectTerm "a remainder" whnf? `(17 % 5 * 3 - 2)
  expectTerm "a decision" whnf? `(decide (10 < 20))
  expectTerm "an instance of `Decidable`" whnf? `((inferInstance : Decidable (3 ∣ 9)))
  expectTerm "a successor" whnf? `(Nat.succ (Nat.succ 3))
  -- An option says how large a power Lean computes, and Lean finds what it has computed whatever the option says since.
  expectTerm "a power" whnf? `(Nat.pow 2 100) (answered := false) (ts := every)
  expectTerm "a shift" whnf? `(Nat.shiftLeft 1 200) (answered := false) (ts := every)
  expectTerm "a power below a constructor" whnf? `(some (2 ^ 100)) (ts := every)

-- Matchers, structural and well-founded recursion, recursors, quotients, projections, `let`s; `x` is a variable.
set_option hygiene false in
run_meta withLocalDeclD `x (mkConst ``Nat) fun _ => do
  expectTerm "a match" whnf? `(Option.getD (some x) 4) (ts := every)
  expectTerm "a match on two values" whnf? `(Option.or none (some x)) (ts := every)
  expectTerm "a match with a default" whnf? `(List.headD [x, 4] 5) (ts := every)
  expectTerm "structural recursion" whnf? `(List.map (· + x) [1, 2, 3]) (ts := every)
  expectTerm "a fold" whnf? `(List.foldl (· + ·) x [1, 2, 3, 4])
  expectTerm "well-founded recursion" whnf? `(Nat.gcd 12 18) (ts := every)
  expectTerm "a recursor" whnf? `(Nat.rec (motive := fun _ => Nat) 1 (fun _ n => n + 1) 5) (ts := [.all])
  expectTerm "a quotient" whnf? `(Quot.lift (r := fun _ _ : Nat => True) (fun _ => 0) (fun _ _ _ => rfl) (Quot.mk _ 3))
  expectTerm "a projection" whnf? `((1, 2).2) (ts := every)
  expectTerm "a projection of an instance" whnf? `(HAdd.hAdd (3 : Int)) (ts := every)
  expectTerm "a `let`" whnf? `(let x := 3; x + x) (ts := every)
  expectTerm "a `have`" whnf? `(have x := 3; x + x) (ts := every)
  withLocalDeclD `xs (← mkAppM ``List #[mkConst ``Nat]) fun _ => do
    expectTerm "structural recursion on a variable" whnf? `(List.map (· + 1) xs) (ts := every)
    -- The second list decides only whether the recursion, which is on it, is unfolded at all.
    expectTerm "recursion with another argument" whnf? `(List.isSublist [] xs) (ts := every)
  let l ← mkFreshExprMVar (← mkAppM ``List #[mkConst ``Nat])
  let nil ← mkAppOptM ``List.nil #[mkConst ``Nat]
  expect "recursion on a metavariable" whnf? (← mkAppM ``List.isSublist #[nil, l]) true
  -- The proof of accessibility is unfolded whatever the transparency.
  expectTerm "recursion on accessibility" whnf? `(Acc.rec (motive := fun _ _ => Nat) (fun y _ _ => Nat.add y x)
    (Nat.div.inductionOn (motive := fun _ _ => Acc Nat.lt 0) 0 0 (fun _ _ _ ih => ih)
      (fun _ _ _ => Acc.intro 0 fun y h => absurd h (Nat.not_lt_zero y))))

-- Lean keeps the normal forms of closed terms while a check runs, and finds them again when an option that they depend
-- on has changed. So a step that depends on one is Lean's in such a term, and only there.
set_option hygiene false in
run_meta withLocalDeclD `x (mkConst ``Nat) fun _ => do
  for b in [true, false] do
    withOptions (smartUnfolding.set · b) do
      expectTerm "a smart unfolding in a closed term" whnf? `(List.map (· + 1) [1, 2]) (answered := false)
      expectTerm "a smart unfolding in an open term" whnf? `(List.map (· + x) [1, 2]) (ts := every)
      expectTerm "a smart unfolding that is asked for" 3 `(List.map (· + 1) [1, 2]) (ts := every)
    -- A class field that is reducible: the instance behind it is too.
    withOptions (backward.whnf.reducibleClassField.set · b) do
      expectTerm "a class field in a closed term" whnf? `(([1] : List Nat) ≈ [2]) (answered := false)
        (ts := [.reducible])
      expectTerm "a class field in an open term" whnf? `(([x] : List Nat) ≈ [2]) (ts := every)

/-- The match of an imported declaration on a number, with a number as its result, where that is 0 and where it is
another one. -/
def matchOnNumber (n zero succ : Expr) : MetaM Expr := do
  let env ← getEnv
  let type ← elabbed `((motive : Nat → Type) → (n : Nat) → (Unit → motive 0) → ((n : Nat) → motive n.succ) → motive n)
  let some matcher := env.constants.map₁.fold (init := none) fun found? c info =>
      let matcher := (Meta.Match.Extension.getMatcherInfo? env c).isSome
      if found?.isSome || !matcher || info.levelParams.length != 1 then found?
      else if info.toConstantVal.instantiateTypeLevelParams [1] == type then some c else none
    | throwError "no match on a number"
  let nat := mkConst ``Nat
  return mkApp4 (mkConst matcher [1]) (.lam `n nat nat .default) n (.lam `u (mkConst ``Unit) zero .default) succ

-- A match looks further into what it matches on than the transparency says: at `Fin.ofNat`, `Char.ofNat` and others.
run_meta do
  let counts ← IO.mkRef (Array.replicate 6 (0, 0))
  for n in #[mkNatLit 0, mkNatLit 2, ← elabbed `((Fin.ofNat 5 7).val), ← elabbed `((Fin.ofNat 5 5).val),
      ← elabbed `(('a').val.toNat), ← elabbed `(7 % 4)] do
    let e ← matchOnNumber n (mkNatLit 7) (.lam `n (mkConst ``Nat) (.bvar 0) .default)
    for t in every do
      withTransparency t do
        for op in ([0, 1, 2] : List UInt8) do
          -- At `reducible` an option says whether the instance behind a numeral is unfolded.
          if t matches .reducible then check counts op e else expect "a match on a number" op e true

-- Variables with a value, as `zetaDelta` and its tracking say.
run_meta do
  withLetDecl `x (mkConst ``Nat) (mkNatLit 3) fun x => do
    let sum ← mkAppM ``Nat.add #[x, x]
    for op in [0, 1, 2, 3, 5] do
      expect "a variable with a value" op x true
      expect "a sum of such variables" op sum true
    withConfig ({ · with zetaDelta := false }) do
      expect "a variable that stays" 0 x true
      -- Lean unfolds it as it evaluates, with a set of those to unfold.
      withReader ({ · with zetaDeltaSet := ({} : FVarIdSet).insert x.fvarId! }) do
        expect "a variable to be unfolded by name" 0 x false
    withTrackingZetaDelta do expect "a variable whose unfolding is recorded" 0 x false

-- Metavariables: without a value, with one, and assigned later (`by` blocks leave such).
run_meta do
  let nat := mkConst ``Nat
  let m ← mkFreshExprMVar nat
  let one := mkNatLit 1
  let blocked := mkApp4 (mkConst ``Nat.rec [1]) (.lam `n nat nat .default) one
    (.lam `n nat (.lam `r nat (.bvar 1) .default) .default) m
  for op in [0, 1, 2, 5] do expect "blocked by a metavariable" op blocked true
  unless (← getStuckMVar? blocked) == some m.mvarId! do throwError "blocked by another metavariable"
  let inst ← mkFreshExprMVar (← mkAppM ``Add #[nat])
  let sum ← mkAppOptM ``Add.add #[nat, inst, one, one]
  for op in [0, 1, 2, 3, 4, 5] do
    withTransparency .instances <| expect "blocked by an instance" op sum true
  inst.mvarId!.assign (← synthInstance (← inferType inst))
  for op in [0, 1, 2, 3, 4, 5] do
    withTransparency .instances <| expect "an instance that is found" op sum true
  m.mvarId!.assign one
  for op in [0, 1, 2, 5] do expect "a metavariable with a value" op blocked true
  withLocalDeclD `y nat fun y => do
    let k ← mkFreshExprMVar nat (kind := .syntheticOpaque)
    let later := mkApp (← mkLambdaFVars #[y] k) one
    expect "a metavariable under a binder" whnf? (← instantiateMVars later) false

-- Numbers that are a sum with a literal, or a successor, only once the value of a metavariable is put in: Lean looks at
-- them as they are when it matches on them (`evalNat`, `isOffset?`), and puts the value in elsewhere.
run_meta do
  let nat := mkConst ``Nat
  let arrow ← mkArrow nat nat
  let counts ← IO.mkRef (Array.replicate 6 (0, 0))
  withLocalDeclD `k nat fun k => withLocalDeclD `g arrow fun g => do
    let succ := mkApp (mkConst ``Nat.succ)
    let add (a : Expr) (n : Nat) := mkApp2 (mkConst ``Nat.add) a (mkRawNatLit n)
    let plus (a : Expr) (n : Nat) := mkAppM ``HAdd.hAdd #[a, mkNatLit n]
    let valued (v type : Expr) : MetaM Expr := do
      let m ← mkFreshExprMVar type
      m.mvarId!.assign v
      return m
    let motive := Expr.lam `n nat nat .default
    let step := Expr.lam `n nat (.lam `r nat (.app g (.bvar 1)) .default) .default
    let list ← mkAppM ``List.cons #[k, ← mkAppOptM ``List.nil #[nat]]
    for v in #[succ k, ← plus k 1, add k 2, k, mkRawNatLit 3, mkNatLit 3, mkApp2 (mkConst ``id [1]) nat (succ k),
        ← valued (succ k) nat, .app (← valued (.lam `x nat (succ (.bvar 0)) .default) arrow) k] do
      let m ← valued v nat
      for n in #[m, succ m, succ (succ m), add m 1, ← plus m 1, .mdata {} (succ m), succ (.mdata {} m)] do
        compare counts (mkApp4 (mkConst ``Nat.rec [1]) motive k step n)
        compare counts (mkApp4 (mkConst ``Nat.casesOn [1]) motive n k g)
        for c in [``List.drop, ``List.take] do compare counts (← mkAppM c #[n, list])
        compare counts (mkApp2 (mkConst ``Nat.ble) n (mkRawNatLit 5))

/-- A class with a function, so that an application of it can be stuck. -/
class Blocked where f : Nat → Nat

-- What blocks an application of a metavariable whose value is a function only once it is reduced, or is no function at
-- all: Lean puts arguments into a value that is one, and otherwise looks at the application.
run_meta do
  let nat := mkConst ``Nat
  let arrow ← mkArrow nat nat
  let counts ← IO.mkRef (Array.replicate 6 (0, 0))
  withLocalDeclD `k nat fun k => do
    let inst ← mkFreshExprMVar (← mkAppM ``Inhabited #[arrow])
    let stuck := mkApp2 (mkConst ``Inhabited.default [1]) arrow inst
    let eta := Expr.lam `y nat (.app stuck (.bvar 0)) .default
    let zero := mkRawNatLit 0
    for v in #[stuck, eta, .mdata {} eta, .letE `x nat zero stuck false, .letE `x nat zero stuck true,
        .letE `x nat zero eta false, .app (.lam `b nat stuck .default) zero, .app (.lam `b nat eta .default) zero,
        mkApp2 (mkConst ``id [1]) arrow stuck, mkConst ``Nat.succ] do
      let m ← mkFreshExprMVar arrow
      m.mvarId!.assign v
      compare counts (.app m k)
      compare counts (.app (.mdata {} m) k)
  unless (← counts.get).all fun (asked, answered) => answered * 2 ≥ asked do
    throwError "of these questions only so many were answered: {← counts.get}"

-- What the run itself declares is Lean's to look at: constants, attributes, and the smart unfolding of an imported one.
def mine (n : Nat) : Nat := n + 1
run_meta do
  expectTerm "a constant of the run" whnf? `(mine 3) (answered := false)
  expectTerm "a constant of the run below a constructor" whnf? `(some (mine 3))
  expectTerm "a match on a constant of the run" whnf? `(Nat.pred (mine 3)) (answered := false)

section
set_option allowUnsafeReducibility true
attribute [local irreducible] List.map
set_option hygiene false in
run_meta withLocalDeclD `x (mkConst ``Nat) fun _ => do
  expectTerm "beside a constant made irreducible" whnf? `(List.map (· + x) [1]) (answered := false)
end
set_option hygiene false in
run_meta withLocalDeclD `x (mkConst ``Nat) fun _ => do
  expectTerm "after that" whnf? `(List.map (· + x) [1])

/-! ## When nothing is answered natively -/

-- An option of the unifier's is read; under others Lean's functions say what they do.
set_option hygiene false in
run_meta withLocalDeclD `x (mkConst ``Nat) fun _ => do
  let map := `(List.map (· + x) [1, 2])
  withOptions (backward.isDefEq.lazyWhnfCore.set · false) do
    expectTerm "with eager projections" 1 `((1, 2).2)
  let e ← elabbed map
  withOptions (·.setBool `trace.Meta.whnf true) do expect "with a trace" whnf? e false
  withOptions (diagnostics.set · true) do expect "with diagnostics" whnf? e false
  -- Less room below `maxRecDepth` than Lean may need to infer a type; no limit is 0.
  let depth (f : Nat → Nat) (x : MetaM Unit) : MetaM Unit :=
    withTheReader Core.Context (fun c => { c with currRecDepth := f c.maxRecDepth }) x
  depth (· - 100) do expectTerm "near the recursion limit" whnf? map (answered := false)
  depth (· - 200) do expectTerm "further from it" whnf? map
  withOptions (maxRecDepth.set · 0) do depth (fun _ => 5000) do expectTerm "without a limit" whnf? map

/-- `last y`, where `y` is a variable whose value is `add` of another such variable, and so on `n` times, down to
`first`. A term of `let`s, so that the values nest as deep as that when it is reduced. -/
def nested (n : Nat) (first : Expr) (add last : Expr → Expr) : Expr :=
  let type := mkConst ``Nat
  let body := n.fold (init := last (.bvar 0)) fun _ _ body => .letE `x type (add (.bvar 0)) body false
  .letE `x type first body false

-- Values in values in values: they are put in as deep as the stack allows, and at most 256 deep.
run_meta do
  let nat := mkConst ``Nat
  let m ← mkFreshExprMVar nat
  withLocalDeclD `f (.forallE `n nat nat .default) fun f => withLocalDeclD `y nat fun y =>
      withLocalDecl `inst .instImplicit (mkApp (mkConst ``Add [0]) nat) fun inst => do
    let sum (a : Expr) := mkApp4 (mkConst ``Add.add [0]) nat inst a y
    for op in [0, 1, 2] do
      expect "values that nest" op (nested 200 y (mkApp f) (mkApp f)) true
      expect "values that nest too deep" op (nested 300 y (mkApp f) (mkApp f)) false
    -- What blocks a recursion is at the bottom of such values.
    let blocked (n : Nat) := mkApp4 (mkConst ``Nat.rec [1]) (.lam `n nat nat .default) y
      (.lam `n nat (.lam `r nat (.bvar 1) .default) .default) (nested n m sum sum)
    withTransparency .instances do
      unless (← getStuckMVar? (blocked 100)) == some m.mvarId! do throwError "a sum blocked by another metavariable"
      expect "a blocked sum of values that nest" 5 (blocked 100) true
      expect "a blocked sum of values that nest too deep" 5 (blocked 300) false

/-- A closed number that takes `n` steps, none of which an option changes. -/
def long (n : Nat) : Expr :=
  let nat := mkConst ``Nat
  let step := .lam `n nat (.lam `r nat (.bvar 0) .default) .default
  mkApp4 (mkConst ``Nat.rec [1]) (.lam `n nat nat .default) (mkRawNatLit 0) step (mkRawNatLit n)

/-- The heartbeats that `x` is charged. -/
def charge (x : MetaM Unit) : MetaM Nat := do
  let h ← IO.getNumHeartbeats
  x
  return (← IO.getNumHeartbeats) - h

run_meta do
  let short := long 2
  discard releaseDefEqFailures
  expect "a short reduction" whnf? short true
  -- A long reduction is Lean's, which looks at its limits as it goes.
  expect "a long reduction" whnf? (long 1000) false
  -- A closed one that is less long is Lean's when it comes again, as Lean keeps what it finds.
  let some_steps := long 40
  expect "a reduction of some length" whnf? some_steps true
  expect "the same again" whnf? some_steps false
  -- It is charged about what Lean counts for it.
  discard releaseDefEqFailures
  let native ← charge do discard <| byNative whnf? some_steps
  modify ({ · with cache := {} })
  let own ← charge do discard <| byLean whnf? some_steps
  if native > 2 * own || own > 2 * native then throwError "{native} heartbeats charged, and Lean counts {own}"
  -- What is tried in vain is bounded by what the check counts, and starts anew in the next check.
  for i in [0:200] do expect "another long reduction" whnf? (long (1000 + i)) false
  for i in [0:200] do discard <| byNative whnf? (long (2000 + i))
  expect "after much was tried in vain" whnf? short false
  discard releaseDefEqFailures
  expect "in the next check" whnf? short true

/-! ## What is charged for an answer -/

/-- The heartbeats that `x` is charged, with nothing kept from before. -/
def fresh (x : MetaM α) : MetaM (α × Nat) := do
  discard releaseDefEqFailures
  modify ({ · with cache := {} })
  modifyThe Core.State ({ · with cache := {} })
  let h ← IO.getNumHeartbeats
  let a ← x
  return (a, (← IO.getNumHeartbeats) - h)

/-- An answer to `op` about `e` must be charged at least half of what Lean's function counts, apart from a few
heartbeats. A limit on heartbeats relies on that. And not many times as much, so that it is seldom decided anew. With
`nearly` it must be charged as much, but for a fifth. -/
def checkCharge (what : MessageData) (op : UInt8) (e : Expr) (answered := true) (most := 4) (nearly := false) :
    MetaM Unit := do
  let (a, native) ← fresh (byNative op e)
  if a == .bvar 0 then
    if answered then throwError "{what}: {questions[op.toNat]!} was left to Lean"
    return
  let own? ← withTheReader Core.Context ({ · with maxHeartbeats := 2000000 }) <| withCurrHeartbeats <|
    tryCatchRuntimeEx (some <$> fresh (byLean op e)) fun _ => return none
  let some (_, own) := own? | return
  if 2 * native + 40 < own || native > most * own + 200 ||
      nearly && (5 * native + 50 < 4 * own || 4 * native > 5 * own + 50) then
    throwError "{what}: {questions[op.toNat]!} at {repr (← getTransparency)} is charged {native}, and Lean counts {own}"

/-- `n` times the variable `x`, `f` applied to pairs of them, none of them shared. -/
partial def manyOf (f x : Expr) (n : Nat) : Expr :=
  if n ≤ 1 then x else mkApp2 f (manyOf f x (n / 2)) (manyOf f x (n - n / 2))

-- Lean copies what is below a binder as it puts a value in, and natively nothing is copied: the size of what Lean would
-- have copied is charged, also where the copy is not used.
run_meta do
  let nat := mkConst ``Nat
  let zero := mkRawNatLit 0
  withLocalDeclD `x nat fun x => do withLocalDeclD `f (← mkArrow nat (← mkArrow nat nat)) fun f => do
    let sumOf := manyOf f
    for n in [1, 10, 100, 1000] do
      let fn (body : Expr) := Expr.lam `y nat body .default
      let unused (e : Expr) := .app (.lam `z nat (e.liftLooseBVars 0 1) .default) (sumOf (.bvar 0) n)
      for (what, e) in [("a function", Expr.app (fn (sumOf (.bvar 0) n)) x),
          ("a function whose argument is not used", .app (fn (unused (.bvar 0))) x),
          ("a `let`", .letE `y nat x (unused (.bvar 0)) false),
          ("a `let` in a `let`", .letE `y nat x (.letE `z nat (sumOf (.bvar 0) n) (.bvar 1) false) false),
          ("a recursor", mkApp4 (mkConst ``Nat.rec [1]) (fn nat) zero (fn (.lam `r nat (unused (.bvar 0)) .default))
            (mkRawNatLit 2)),
          ("a match", ← matchOnNumber (mkRawNatLit 5) zero (fn (unused (.bvar 0)))),
          ("a projection", .proj ``Prod 0 (.app (fn (mkApp4 (mkConst ``Prod.mk [0, 0]) nat nat (.bvar 0)
            (sumOf (.bvar 0) n))) x))] do
        for op in [0, 1, 2] do checkCharge m!"{what} over {n} terms" op e
      -- A value that Lean copies as it puts in those of the metavariables in it.
      let m ← mkFreshExprMVar nat
      m.mvarId!.assign x
      let h ← mkFreshExprMVar (← mkArrow nat nat)
      h.mvarId!.assign (fn (sumOf m n))
      let g ← mkFreshExprMVar (← mkArrow nat nat)
      g.mvarId!.assign (fn (unused (.bvar 0)))
      for op in [0, 1, 2, 5] do
        checkCharge m!"a function with metavariables over {n} terms" op (.app h x)
        checkCharge m!"a function that a metavariable stands for over {n} terms" op (.app g x)

-- For each alternative of a match Lean looks whether its type is a class, for which it unfolds abbreviations: these
-- types are.
run_meta do
  for c in [``Std.Do.SPred.conjunction, ``Lean.Elab.Tactic.Simp.DischargeWrapper.with, ``Lean.IR.EmitLLVM.toLLVMType] do
    let info ← getConstInfo c
    for seed in [none, some 0, some 1, some 5] do
      let us ← mkFreshLevelMVars info.numLevelParams
      let (e, _) ← opened (mkConst c us) (info.toConstantVal.instantiateTypeLevelParams us) seed
      for op in [2, 3] do checkCharge m!"{e}" op e (answered := false)

/-- `x` with `n` different numbers added, of which nothing can be shared. -/
def sumOf (x : Expr) (n : Nat) : Expr :=
  (List.range n).foldl (init := x) fun e i => mkApp2 (mkConst ``Nat.add) e (mkRawNatLit i)

-- Lean copies the motive of a match for each alternative, and other parameters that are functions where they are
-- applied in the types of its variables. It reduces the motive where it gives an abbreviation, and the types of the
-- variables where it gives a definition.
def Named (n : Nat) : Type := Fin n
def matchOnNat (n : Nat) : Nat := match n with | 0 => 0 | n + 1 => n
def matchOnSome {α : Type} (x : Option α) : Nat := match x with | some _ => 1 | none => 0
def matchOnPair {α β : Type} (x : α × β) (f : α → Nat) : Nat := match x with | (x, _) => f x
inductive Tree | one (n : Nat) | two (m n : Nat) (l : List Nat) | nodes (s t : Tree) (f : Nat → Tree) (n : Nat)
def matchOnTree (x : Tree) : Nat := match x with | .one n => n | .two m _ _ => m | .nodes _ _ _ n => n
def matchOnSubtype {α : Type} {p : α → Prop} (x : Subtype p) (f : α → Nat) : Nat := match x with | ⟨x, _⟩ => f x

unsafe def loadsExtensionsImpl : IO Unit := enableInitializersExecution
@[implemented_by loadsExtensionsImpl] opaque loadsExtensions : IO Unit

/-- Runs `k` where the constants declared in this file so far are imported ones. -/
def withImported (k : MetaM Unit) : MetaM Unit := do
  loadsExtensions
  let env ← IO.FS.withTempDir fun dir => do
    writeModule (← getEnv) (dir / "Declared.olean")
    searchPathRef.modify (dir :: ·)
    importModules #[{ module := `Declared }] {} (leakEnv := true) (loadExts := true)
  have : Inhabited Environment := ⟨env⟩
  withEnv env k

run_meta withImported do
  let nat := mkConst ``Nat
  let five := mkRawNatLit 5
  let deep := (List.range 200).foldl (init := nat) fun t _ => .app (mkConst ``outParam [2]) t
  let large := sumOf (.bvar 0) 200
  let holds (e : Expr) := Expr.lam `n nat (mkApp3 (mkConst ``Eq [1]) nat e five) .default
  -- A match on `x` with any alternatives. `result`, the type of its results, is about a number, which is `number`.
  let ask (what : String) (matcher : Name) (params : Array Expr) (x number result : Expr) : MetaM Unit := do
    let motive := Expr.lam `x (← inferType x) (result.instantiate1 number) .default
    let e := mkAppN (mkConst matcher [1]) (params ++ #[motive, x])
    forallTelescope (← inferType e) fun alts _ => do
      for t in every do withTransparency t do
        for op in [0, 1, 2] do checkCharge what op (mkAppN e alts) (answered := false) (nearly := true)
  withLocalDeclD `n nat fun n => withLocalDeclD `d deep fun d => do
    for (what, result) in [("a number", nat), ("a large type", .app (mkConst ``Fin) large), ("an abbreviation", deep),
        ("a definition", .app (mkConst ``Named) (.bvar 0)), ("a large definition", .app (mkConst ``Named) large)] do
      ask s!"a match on a number, to {what}" ``matchOnNat.match_1 #[] five (.bvar 0) result
      ask s!"a match on a tree, to {what}" ``matchOnTree.match_1 #[] (mkApp (mkConst ``Tree.one) five)
        (mkApp (mkConst ``matchOnTree) (.bvar 0)) result
      for (of, x, type) in [("a number", n, nat), ("an abbreviation", d, deep)] do
        ask s!"a match on an option of {of}, to {what}" ``matchOnSome.match_1 #[type]
          (mkApp2 (mkConst ``some [0]) type x) (mkApp2 (mkConst ``matchOnSome) type (.bvar 0)) result
        ask s!"a match on a pair of {of}, to {what}" ``matchOnPair.match_1 #[type, nat]
          (mkApp4 (mkConst ``Prod.mk [0, 0]) type nat x five) (.proj ``Prod 1 (.bvar 0)) result
      for (of, p) in [("with a large type", holds large), ("with a small type", holds (.bvar 0))] do
        withLocalDeclD `h (.app p n) fun h => do
          ask s!"a match on a pair with a proof {of}, to {what}" ``matchOnSubtype.match_1 #[nat, p]
            (mkApp4 (mkConst ``Subtype.mk [1]) nat p n h) (.proj ``Subtype 0 (.bvar 0)) result

-- What is unfolded at new universes, and all else that the constants of the library do.
run_meta do
  for info in (← getEnv).constants.map₁.fold (init := #[]) fun found c info =>
      if hash c.toString % 401 == 0 && !c.isInternalDetail then found.push info else found do
    for seed in [none, some 1] do
      withNewMCtxDepth do
        let us ← mkFreshLevelMVars info.numLevelParams
        let (e, _) ← opened (mkConst info.name us) (info.toConstantVal.instantiateTypeLevelParams us) seed
        for t in [TransparencyMode.reducible, .instances, .default] do
          withTransparency t do
            for op in [0:6] do checkCharge m!"{info.name}" op.toUInt8 e (answered := false) (most := 8)

/-- Questions asked one after the other, each in what its function makes of the context, or does instead: Lean keeps the
value of a constant at its last universes, and the types that it infers, until the caches are emptied or put back.
`counts` counts the questions, and those charged more than twice what Lean counts. Returns whether the native code
answers them. -/
def checkCharges (counts : IO.Ref (Nat × Nat)) (what : MessageData) (op : UInt8)
    (asks : List (Expr × (MetaM Unit → MetaM Unit))) : MetaM Bool := do
  for (e, _) in asks do if (← byNative op e) == .bvar 0 then return false
  let charges (ask : Expr → MetaM Unit) : MetaM (List Nat) := do
    discard <| fresh (return ())
    asks.mapM fun (e, around) => do
      let before ← IO.getNumHeartbeats
      around (ask e)
      return (← IO.getNumHeartbeats) - before
  let leanCounts := charges fun e => discard <| byLean op e
  discard leanCounts
  let counted ← leanCounts
  -- Lean answers what is left to it.
  let charged ← charges fun e => do if (← byNative op e) == .bvar 0 then discard <| byLean op e
  for n in charged, l in counted, i in [0:asks.length] do
    if 2 * n + 40 < l then
      throwError "{what}, {questions[op.toNat]!} number {i} is charged {n}, and Lean counts {l}: {charged}, {counted}"
    counts.modify fun (asked, above) => (asked + 1, if n > 2 * l + 60 then above + 1 else above)
  return true

-- Lean puts the values of metavariables into that of another one only once, and keeps the result, but not where the
-- unifier goes back to the state before.
run_meta do
  let nat := mkConst ``Nat
  let counts ← IO.mkRef (0, 0)
  withLocalDeclD `x nat fun x => do withLocalDeclD `f (← mkArrow nat (← mkArrow nat nat)) fun f => do
    let m ← mkFreshExprMVar nat
    m.mvarId!.assign x
    let e ← mkFreshExprMVar nat
    e.mvarId!.assign (manyOf f (mkApp2 f m x) 200)
    let back (k : MetaM Unit) : MetaM Unit := do let mctx ← getMCtx; k; setMCtx mctx
    for op in [0, 1, 2, 5] do
      unless ← checkCharges counts "a term with metavariables" op [(e, back), (e, back), (e, back)] do
        throwError "{questions[op.toNat]!} was left to Lean"

/-- Empties the caches, and has Lean keep a type there. -/
def emptied (k : MetaM Unit) : MetaM Unit := do
  modify ({ · with cache := {} })
  discard <| inferType (mkApp (mkConst ``Nat.succ) (mkRawNatLit 0))
  k

run_meta do
  let env ← getEnv
  let matchers := env.constants.map₁.fold (init := #[]) fun found c info =>
    if hash c.toString % 40 == 0 && (Meta.Match.Extension.getMatcherInfo? env c).isSome then found.push info else found
  let mut answered := 0
  let counts ← IO.mkRef (0, 0)
  for info in matchers ++ [← getConstInfo ``Lean.Meta.Grind.Arith.Cutsat.EqCnstr.brecOn.go] do
    let us := info.levelParams.map .param
    let vs := info.levelParams.map fun _ => mkLevelSucc .zero
    let all ← forallTelescope info.type fun xs _ => do
      let e := mkAppN (mkConst info.name us) xs
      -- The same constant at other universes, applied to as many things of the same type.
      let (ys, _, _) ← forallMetaTelescope (info.toConstantVal.instantiateTypeLevelParams vs)
      let other := mkAppN (mkConst info.name vs) ys
      -- Lean itself copies the type and the value at these universes, which it then keeps instead of the last ones.
      let copying : MetaM Unit := do
        discard <| instantiateTypeLevelParams info.toConstantVal vs
        discard <| instantiateValueLevelParams info vs
      [0, 3].allM fun op =>
        checkCharges counts m!"{info.name}" op [(e, emptied), (e, id), (other, id), (e, id), (e, fun _ => copying),
          (e, id), (e, approxDefEq), (e, approxDefEq), (e, emptied), (e, id), (e, fun k => emptied (savingCache k)),
          (e, id), (e, fun k => emptied (withoutModifyingMCtx k)), (e, id),
          (e, withReader ({ · with cacheInferType := false })), (e, withReader ({ · with cacheInferType := false }))]
    if all then answered := answered + 1
  unless 3 * answered ≥ 2 * matchers.size do throwError "only {answered} of {matchers.size} were answered"
  -- What Lean has kept is noted in a small table, where one thing can take another's place.
  let (asked, above) ← counts.get
  unless 100 * above < asked do throwError "{above} of {asked} are charged more than twice what Lean counts"

-- Where a matcher's universes have metavariables, Lean keeps no types of the parts of its value, and infers some again
-- and again. And it looks a matcher up each time that it is not to unfold it.
run_meta do
  let counts ← IO.mkRef (0, 0)
  for c in [``Std.Do.SPred.entails.match_1, ``Std.Do.SPred.not.match_1, ``Std.Do.SPred.exists.match_1,
      ``Std.Do.SVal.uncurry.match_3] do
    let info ← getConstInfo c
    let us ← mkFreshLevelMVars info.numLevelParams
    forallTelescope (info.toConstantVal.instantiateTypeLevelParams us) fun xs _ => do
      let e := mkAppN (mkConst c us) xs
      discard <| checkCharges counts m!"{c}, at unknown universes" 0 [(e, emptied), (e, id), (e, id)]
  let info ← getConstInfo ``Nat.add.match_1
  forallTelescope info.type fun xs _ => do
    let e := mkAppN (mkConst info.name (info.levelParams.map .param)) xs
    let often (k : MetaM Unit) : MetaM Unit := do for _ in [0:20] do k
    unless ← checkCharges counts "a matcher that is not unfolded" 3 [(e, often)] do throwError "it was left to Lean"

-- A field of a class that is a proposition is projected by a theorem, which Lean asks for a definition to unfold: what
-- that takes, beside a question about a variable.
run_meta do
  for c in [``LawfulFunctor.id_map, ``Std.Associative.assoc], op in [3, 4] do
    let info ← getConstInfo c
    forallTelescope info.type fun xs _ => withReducibleAndInstances do
      let e := mkAppN (mkConst c (info.levelParams.map .param)) xs
      let count (ask : Expr → MetaM Unit) : MetaM Nat := do
        let hundred (e : Expr) : MetaM Nat := do
          let before ← IO.getNumHeartbeats
          for _ in [0:100] do ask e
          return (← IO.getNumHeartbeats) - before
        return (← hundred e) - (← hundred xs.back!)
      let counted ← count fun e => discard <| byLean op e
      let charged ← count fun e => do if (← byNative op e) == .bvar 0 then throwError "it was left to Lean"
      unless 2 * charged ≥ counted do
        throwError "{questions[op.toNat]!} of {c}, a theorem, is charged {charged}, and Lean counts {counted}"

-- A question that native code gives up leaves nothing behind. Lean's function then asks about its own steps, which must
-- be charged as if nobody had asked: here about the pair, whose definition is copied at its universes before it is seen
-- that it is no written pair.
run_meta do
  let info ← getConstInfo ``Lean.Meta.Grind.Arith.Cutsat.EqCnstr.brecOn.go
  forallTelescope info.type fun xs type => do
    let pair := mkAppN (mkConst info.name (info.levelParams.map .param)) xs
    let nat := mkConst ``Nat
    let first ← withLocalDeclD `p type fun p => mkLambdaFVars #[p] nat
    let some (α, β) := type.app2? ``PProd | throwError "{info.name} is no pair but a {type}"
    let minor ← withLocalDeclD `a α fun a => withLocalDeclD `b β fun b => mkLambdaFVars #[a, b] (mkRawNatLit 0)
    let e ← mkAppOptM ``PProd.rec #[none, none, some first, some minor, some pair]
    let (_, counted) ← fresh (byLean 3 pair)
    for op in [0, 1, 2] do
      let ((), charged) ← fresh do
        -- The run has kept something. Else it would not show whether its caches are emptied in between.
        discard <| instantiateTypeLevelParams (← getConstVal ``List.map) [.zero, .zero]
        unless (← byNative op e) == .bvar 0 do throwError "{questions[op.toNat]!} of{indentExpr e}\nwas answered"
        discard <| byNative 3 pair
      unless 2 * charged + 40 ≥ counted do
        throwError "after {questions[op.toNat]!} the step is charged {charged}, and Lean counts {counted}"

-- In the view of the modules that import a module, definitions can be axioms: also projections of classes.
run_meta do
  let env ← importModules #[{ module := `Init }] {} (leakEnv := true) (level := .exported)
  have : Inhabited Environment := ⟨env⟩
  withEnv env do
    discard <| library 197 (least := 0)
    let counts ← IO.mkRef (Array.replicate 6 (0, 0))
    let projections := env.constants.map₁.fold (init := #[]) fun found c info =>
      if (env.getProjectionFnInfo? c).any (·.fromClass) then found.push info else found
    let axioms := projections.filter (· matches .axiomInfo _)
    if axioms.isEmpty then throwError "no projection of a class is an axiom among {projections.size}"
    for info in axioms, _ in [0:200] do
      let us ← mkFreshLevelMVars info.numLevelParams
      withNewMCtxDepth do
        compare counts (← opened (mkConst info.name us) (info.toConstantVal.instantiateTypeLevelParams us) none).1

-- A thread knows the constants of two sets of imports at a time, by numbers, and forgets both as a third comes. So what
-- is kept beside them must not be taken for that of the same numbers, or places, in another set.
run_meta do
  let envs ← #[`Init.Prelude, `Init.Core, `Init.Data.Nat.Basic, `Init.Data.List.Basic].mapM fun m =>
    importModules #[{ module := m }] {} (leakEnv := true)
  let env ← getEnv
  have : Inhabited Environment := ⟨env⟩
  for i in [0:12] do
    withEnv envs[i % 4]! do discard <| library (97 + i.toUInt64) (least := 90)
    -- The other native part looks at the next sets, and the thread then forgets this one.
    for j in [i+1:i+3] do
      withEnv envs[j % 4]! do discard <| isProofByDecls (mkConst ``rfl [1])
    withEnv envs[i % 4]! do
      expect "again in the first set" whnf? (mkApp2 (mkConst ``Nat.add) (mkRawNatLit 1) (mkRawNatLit 2)) true
      discard releaseDefEqFailures

/-- A smart unfolding that the run gives an imported constant. Lean looks it up by its name, so that `DecidableEq` stays
folded from here on. -/
def DecidableEq._sunfold.{u} (_ : Sort u) : Sort (max 1 u) := PUnit

run_meta expectTerm "beside a smart unfolding of the run's" whnf? `(List.map Nat.succ [1]) (answered := false)
