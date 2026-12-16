import Lean

/-!
A checked run asks native code for the weak-head normal forms of terms about imported constants
(`library/weak_head.h`, S295). An answer must be the very term that Lean's functions in `WHNF.lean` return; where the
native code cannot tell, it leaves the question to them. Both are asked here about the types and values of constants
all over Lean's library, opened with variables and with metavariables, at each transparency; and then about what the
native code must leave to Lean, or read as Lean does: constants and attributes of the run, options, the recursion
limit, variables with values, metavariables with values, literals, and long reductions.
-/
open Lean Meta

set_option Elab.async false

/-- The private declaration `x` of the module `m`. -/
elab "private_of% " m:ident x:ident : term => return mkConst (mkPrivateNameCore m.getId x.getId)

def whnfCoreAtDefEq := private_of% Lean.Meta.ExprDefEq Lean.Meta.whnfCoreAtDefEq
def isProofByDecls := private_of% Lean.Meta.ExprDefEq Lean.Meta.isProofByDecls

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
  withOptions (synthInstance.sharedScope.set · 1) <| Lean.Turbo.askReduction op e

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
  expectTerm "a power" whnf? `(2 ^ 100) (ts := every)
  expectTerm "a comparison" whnf? `(Nat.ble 3 4) (ts := every)
  expectTerm "a remainder" whnf? `(17 % 5 * 3 - 2)
  expectTerm "a shift" whnf? `(Nat.shiftLeft 1 200)
  expectTerm "a decision" whnf? `(decide (10 < 20))
  expectTerm "an instance of `Decidable`" whnf? `((inferInstance : Decidable (3 ∣ 9)))
  expectTerm "a successor" whnf? `(Nat.succ (Nat.succ 3))
  -- A power that Lean refuses, with a message.
  expectTerm "a large power" whnf? `(2 ^ 100000) (answered := false)
  withOptions (exponentiation.threshold.set · 8) do
    expectTerm "a power at the limit" whnf? `(2 ^ 8)
    expectTerm "a power above the limit" whnf? `(2 ^ 9) (answered := false)

-- Matchers, structural and well-founded recursion, recursors, quotients, projections, `let`s.
run_meta do
  expectTerm "a match" whnf? `(Option.getD (some 3) 4) (ts := every)
  expectTerm "a match on two values" whnf? `(Option.or none (some 3)) (ts := every)
  expectTerm "a match with a default" whnf? `(List.headD [3, 4] 5) (ts := every)
  expectTerm "structural recursion" whnf? `(List.map (· + 1) [1, 2, 3]) (ts := every)
  expectTerm "structural recursion on a variable" whnf? `(fun xs : List Nat => List.map (· + 1) xs)
  expectTerm "a fold" whnf? `(List.foldl (· + ·) 0 [1, 2, 3, 4])
  expectTerm "well-founded recursion" whnf? `(Nat.gcd 12 18) (ts := every)
  expectTerm "a recursor" whnf? `(Nat.rec (motive := fun _ => Nat) 1 (fun _ n => n + 1) 5) (ts := [.all])
  expectTerm "a quotient" whnf? `(Quot.lift (r := fun _ _ : Nat => True) (fun _ => 0) (fun _ _ _ => rfl) (Quot.mk _ 3))
  expectTerm "a projection" whnf? `((1, 2).2) (ts := every)
  expectTerm "a projection of an instance" whnf? `(HAdd.hAdd (3 : Int)) (ts := every)
  expectTerm "a `let`" whnf? `(let x := 3; x + x) (ts := every)
  expectTerm "a `have`" whnf? `(have x := 3; x + x) (ts := every)
  -- The second list decides only whether the recursion, which is on it, is unfolded at all.
  expectTerm "recursion on a variable" whnf? `(fun l : List Nat => List.isSublist [] l)
  let l ← mkFreshExprMVar (← mkAppM ``List #[mkConst ``Nat])
  let nil ← mkAppOptM ``List.nil #[mkConst ``Nat]
  expect "recursion on a metavariable" whnf? (← mkAppM ``List.isSublist #[nil, l]) true
  -- The proof of accessibility is unfolded whatever the transparency.
  expectTerm "recursion on accessibility" whnf? `(Acc.rec (motive := fun _ _ => Nat) (fun x _ _ => Nat.succ x)
    (Nat.div.inductionOn (motive := fun _ _ => Acc Nat.lt 0) 0 0 (fun _ _ _ ih => ih)
      (fun _ _ _ => Acc.intro 0 fun y h => absurd h (Nat.not_lt_zero y))))
  -- A class field that is reducible: the instance behind it is too.
  for b in [true, false] do
    withOptions (backward.whnf.reducibleClassField.set · b) do
      expectTerm "a reducible class field" whnf? `(([1] : List Nat) ≈ [2]) (ts := every)

-- A match looks further into what it matches on than the transparency says: at `Fin.ofNat`, `Char.ofNat` and others.
run_meta do
  let env ← getEnv
  let type ← elabbed `((motive : Nat → Type) → (n : Nat) → (Unit → motive 0) → ((n : Nat) → motive n.succ) → motive n)
  let some matcher := env.constants.map₁.fold (init := none) fun found? c info =>
      let matcher := (Meta.Match.Extension.getMatcherInfo? env c).isSome
      if found?.isSome || !matcher || info.levelParams.length != 1 then found?
      else if info.toConstantVal.instantiateTypeLevelParams [1] == type then some c else none
    | throwError "no match on a number"
  let nat := mkConst ``Nat
  for n in #[mkNatLit 0, mkNatLit 2, ← elabbed `((Fin.ofNat 5 7).val), ← elabbed `((Fin.ofNat 5 5).val),
      ← elabbed `(('a').val.toNat), ← elabbed `(7 % 4)] do
    let e := mkApp4 (mkConst matcher [1]) (.lam `n nat nat .default) n (.lam `u (mkConst ``Unit) (mkNatLit 7) .default)
      (.lam `n nat (.bvar 0) .default)
    for t in every do
      withTransparency t do
        for op in [0, 1, 2] do expect "a match on a number" op e true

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

-- What the run itself declares is Lean's to look at: constants, attributes, and the smart unfolding of an imported one.
def mine (n : Nat) : Nat := n + 1
run_meta do
  expectTerm "a constant of the run" whnf? `(mine 3) (answered := false)
  expectTerm "a constant of the run below a constructor" whnf? `(some (mine 3))
  expectTerm "a match on a constant of the run" whnf? `(Nat.pred (mine 3)) (answered := false)

section
set_option allowUnsafeReducibility true
attribute [local irreducible] List.map
run_meta expectTerm "beside a constant made irreducible" whnf? `(List.map (· + 1) [1]) (answered := false)
end
run_meta expectTerm "after that" whnf? `(List.map (· + 1) [1])

/-! ## When nothing is answered natively -/

-- Options that change what reduction does are read; under others Lean's functions say what they do.
run_meta do
  let map := `(List.map (· + 1) [1, 2])
  withOptions (smartUnfolding.set · false) do expectTerm "without smart unfolding" whnf? map (ts := every)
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

/-- `last y`, where `y` is a variable whose value is `add` of another such variable, and so on `n` times, down to `first`.
A term of `let`s, so that the values nest as deep as that when it is reduced. -/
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

/-- A sum that takes about as many steps as `n`. -/
def long (n : Nat) : MetaM Expr := do
  let range ← mkAppM ``List.range #[mkNatLit n]
  let first := .lam `a (mkConst ``Nat) (.lam `b (mkConst ``Nat) (.bvar 1) .default) .default
  mkAppM ``List.foldl #[first, mkNatLit 0, range]

/-- The heartbeats that `x` is charged. -/
def charge (x : MetaM Unit) : MetaM Nat := do
  let h ← IO.getNumHeartbeats
  x
  return (← IO.getNumHeartbeats) - h

run_meta do
  let short ← mkAppM ``List.map #[mkConst ``Nat.succ, ← mkAppM ``List.range #[mkNatLit 2]]
  discard releaseDefEqFailures
  expect "a short reduction" whnf? short true
  -- A long reduction is Lean's, which looks at its limits as it goes.
  expect "a long reduction" whnf? (← long 1000) false
  -- A closed one that is less long is Lean's when it comes again, as Lean keeps what it finds.
  let sum ← long 4
  expect "a reduction of some length" whnf? sum true
  expect "the same again" whnf? sum false
  -- It is charged about what Lean counts for it.
  discard releaseDefEqFailures
  let native ← charge do discard <| byNative whnf? sum
  modify ({ · with cache := {} })
  let own ← charge do discard <| byLean whnf? sum
  if native > 2 * own || own > 2 * native then throwError "{native} heartbeats charged, and Lean counts {own}"
  -- What is tried in vain is bounded by what the check counts, and starts anew in the next check.
  for i in [0:200] do expect "another long reduction" whnf? (← long (1000 + i)) false
  for i in [0:200] do discard <| byNative whnf? (← long (2000 + i))
  expect "after much was tried in vain" whnf? short false
  discard releaseDefEqFailures
  expect "in the next check" whnf? short true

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
      withEnv envs[j % 4]! do discard <| isProofByDecls (mkConst ``rfl [1]) (← getEnv) (← getLCtx) (← getMCtx)
    withEnv envs[i % 4]! do
      expect "again in the first set" whnf? (mkApp2 (mkConst ``Nat.add) (mkRawNatLit 1) (mkRawNatLit 2)) true
      discard releaseDefEqFailures

/-- A smart unfolding that the run gives an imported constant. Lean looks it up by its name, so that `DecidableEq` stays
folded from here on. -/
def DecidableEq._sunfold.{u} (_ : Sort u) : Sort (max 1 u) := PUnit

run_meta expectTerm "beside a smart unfolding of the run's" whnf? `(List.map Nat.succ [1]) (answered := false)
