import Lean

/-!
A checked run asks native code for the types of terms about imported constants (`library/infer_type.h`, S292). An
answer must be the very term that Lean's `inferType` returns; where the native code cannot tell, it leaves the question
to Lean's function. Both are asked here about the types and values of constants all over Lean's library, opened with
variables and with metavariables; and then about what has to be read as Lean does, or left to it. An answer is also
kept in Lean's cache where Lean would keep it, and charged what Lean's function would count, as an estimate: at least
half of it.
-/
open Lean Meta

set_option Elab.async false

/-- The private declaration `x` of the module `m`. -/
elab "private_of% " m:ident x:ident : term => return mkConst (mkPrivateNameCore m.getId x.getId)

/-- The type that Lean's function finds. -/
def byLean (e : Expr) : MetaM Expr := withOptions (synthInstance.sharedScope.set · 0) <| inferType e

/-- What the native code answers, asked as `inferType` asks it: `.bvar 0` where it leaves the question to Lean. -/
def byNative (e : Expr) : MetaM Expr := withOptions (synthInstance.sharedScope.set · 1) fun ctx s cctx cs => do
  let zetaDelta : UInt8 := if ctx.trackZetaDelta then (if ctx.zetaDeltaSet.isEmpty then 2 else 3)
    else if ctx.zetaDeltaSet.isEmpty then 0 else 1
  (private_of% Lean.Meta.InferType Lean.Meta.inferNative) e zetaDelta ctx.nativeConfigKey ctx.lctx s cs cctx.options
    cctx.currRecDepth cctx.maxRecDepth

/-- `inferType` in a checked run, which asks the native code first. -/
def inChecked (e : Expr) : MetaM Expr := withOptions (synthInstance.sharedScope.set · 1) <| inferType e

def showBoth (native own : Expr) : MessageData :=
  m!"native:{indentD (toString native)}\nLean:{indentD (toString own)}"

/-- Asks both about `e`. Where Lean's function takes long, nothing is compared. `counts` holds how many questions were
asked, and how many of them answered. -/
def check (counts : IO.Ref (Nat × Nat)) (e : Expr) : MetaM Unit := do
  let native ← byNative e
  counts.modify fun (asked, answered) => (asked + 1, if native == .bvar 0 then answered else answered + 1)
  if native == .bvar 0 then return
  let own? ← withTheReader Core.Context ({ · with maxHeartbeats := 200000 }) <| withCurrHeartbeats <|
    tryCatchRuntimeEx (some <$> byLean e) fun ex => do
      if ex.isRuntime then return none
      throwError "the type of{indentExpr e}\nis found natively:{indentD (toString native)}\nLean: {ex.toMessageData}"
  let some own := own? | return
  unless native.equal own do throwError "the type at {repr (← getTransparency)} of{indentExpr e}\n{showBoth native own}"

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

/-- `e`, a constant of the type `type`, applied to the instances that are found for its arguments and to metavariables,
and the type of that. -/
def opened (e type : Expr) : MetaM (Expr × Expr) := do
  let (xs, infos, body) ← forallMetaTelescope type
  for x in xs, info in infos do
    if info.isInstImplicit && !(← x.mvarId!.isAssigned) then
      if let some inst ← observing? (synthInstance (← instantiateMVars (← inferType x))) then
        discard <| isDefEq x inst
  return (← instantiateMVars (mkAppN e xs), ← instantiateMVars body)

/-- The constants that the environment imports, one in `every`. -/
def chosen (every : UInt64) : MetaM (Array ConstantInfo) := do
  return (← getEnv).constants.map₁.fold (init := #[]) fun cs c info =>
    if hash c.toString % every == 0 && !c.isInternalDetail then cs.push info else cs

/-- About one constant in `every`: parts of its type and of its value, opened with variables, and an application of it
to metavariables, with its type. `least` percent must be answered. -/
def library (every : UInt64) (least : Nat := 95) : MetaM Unit := do
  let counts ← IO.mkRef (0, 0)
  let compareParts (n : Nat) (e : Expr) := do
    for part in (closedParts e)[0:n] do
      check counts part
      withTransparency .all <| check counts part
  for info in ← chosen every do
    compareParts 1 info.type
    forallTelescope info.type fun xs body => do
      for x in xs do compareParts 12 (← inferType x)
      compareParts 24 body
    let us ← mkFreshLevelMVars info.numLevelParams
    withNewMCtxDepth do
      let (e, type) ← opened (mkConst info.name us) (info.toConstantVal.instantiateTypeLevelParams us)
      compareParts 24 e
      compareParts 24 type
    if let some value := info.value? (allowOpaque := true) then
      compareParts 1 value
      lambdaLetTelescope value fun _ body => compareParts 100 body
  let (asked, answered) ← counts.get
  unless answered * 100 ≥ asked * least do throwError "of {asked} questions only {answered} were answered"

run_meta library 200

/-! ## Questions one by one -/

/-- The native type of `e` must be there if `answered`, and be Lean's. Where Lean's function throws, it must answer. -/
def expect (what : String) (e : Expr) (answered := true) : MetaM Unit := do
  discard releaseDefEqFailures
  modify ({ · with cache := {} })
  let native ← byNative e
  if (native == .bvar 0) == answered then
    throwError "{what}: the type of{indentExpr e}\n{if answered then "was left to Lean" else "was answered"}"
  unless answered do return
  let own ← byLean e
  unless native.equal own do throwError "{what}: the type of{indentExpr e}\n{showBoth native own}"

/-! Constants for questions that the library has no good ones for. `withImported` makes them imported ones. -/

def Arrow (n : Nat) : Type := Fin n → Nat
def Arrows (n : Nat) : Type := Nat → Arrow n
axiom arrows (n : Nat) : Arrows n
def Large : Type 2 := Type 1
axiom large : Large
axiom applied (p : (Nat → Nat) → Type) (f : Nat → Nat) : p f
axiom under (p : Nat → Type) (n : Nat) : (m : Nat) → p m × p n
structure Fields (α : Type u) (n : Nat) where
  first : α
  second : Fin n
  third (x : α) (h : x = first) : Fin (n + second)
  fourth : second = second := by rfl
abbrev Two (n : Nat) := Fields Nat n
def Three (n : Nat) (_ : Type) := Two n
inductive Indexed : Nat → Type
  | mk (n : Nat) (x : Fin n) : Indexed (n + 1)
def Same (α : Type) : Type := α
axiom twice (f : Nat → Nat) : Same ((g : Nat → Nat) → Fin (g (f 0)))
def Behind (β : Type) : Type 1 := (Nat → Type) → β
axiom within (n : Nat) : Behind (Nat → Fin n)
axiom within' (α : Type) : Behind (Nat → α)
def After (α : Type) : Type := (Nat → Nat) → α
axiom after (p : Nat → Type) : After (p 3)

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

def nat := mkConst ``Nat
def fn (n : Name) (t b : Expr) (i : BinderInfo := .default) := Expr.lam n t b i
def arrow (n : Name) (t b : Expr) (i : BinderInfo := .default) := Expr.forallE n t b i
def fin (n : Expr) := Expr.app (mkConst ``Fin) n
def number (n : Nat) := mkRawNatLit n

-- Applications: the type of the function may become an arrow only as it is unfolded, as an argument stands for it, or
-- as a function is put in where it is applied. What such a function gives is not reduced again.
run_meta withImported do
  withLocalDeclD `n nat fun n => withLocalDeclD `x (fin n) fun x => do
    let natToNat := arrow `a nat nat
    let succ := mkConst ``Nat.succ
    expect "arrows behind definitions" (mkApp3 (mkConst ``arrows) n n x)
    expect "some arguments of arrows behind definitions" (mkApp2 (mkConst ``arrows) n n)
    expect "a variable for the type of a function" (mkApp3 (mkConst ``id [1]) natToNat succ n)
    expect "two of them" (mkApp4 (mkConst ``id [1]) (arrow `b natToNat natToNat) (mkApp (mkConst ``id [1]) natToNat)
      succ n)
    expect "an arrow in what was put in before" (mkApp3 (mkConst ``within) n (mkConst ``Fin) (number 3))
    expect "an arrow in what is in that" (mkApp4 (mkConst ``within') (arrow `a nat (fin n)) (mkConst ``Fin) n n)
    let applied (p f : Expr) := mkApp2 (mkConst ``applied) p f
    let at0 (f : Expr) := Expr.app f (number 0)
    for (what, f) in [("a function", fn `a nat (.bvar 0)), ("a constant", succ),
        ("a function with metadata", .mdata {} (fn `a nat (.bvar 0)))] do
      expect s!"{what} applied in a function put in" (applied (fn `g natToNat (fin (at0 (.bvar 0)))) f)
      expect s!"{what} put in with metadata" (applied (.mdata {} (fn `g natToNat (fin (at0 (.bvar 0))))) f)
      expect s!"{what} for no variable" (applied (fn `g natToNat nat) f)
      expect s!"{what} below a binder" (applied (fn `g natToNat (arrow `b nat (fin (.app (.bvar 1) (.bvar 0))))) f)
    expect "an arrow that comes up as a function is put in"
      (.app (applied (fn `g natToNat (arrow `b nat (fin (.bvar 0)))) succ) n)
    for p in [fn `m nat (fin (.bvar 0)), fn `m nat (fin n), mkConst ``Fin] do
      expect "a function under a binder" (mkApp2 (mkConst ``under) p n)
      expect "a function under a binder, and what is applied" (mkApp3 (mkConst ``under) p n (number 3))
    -- What is put in for the motive is applied to what is put in later.
    let refl (a : Expr) := mkApp2 (mkConst ``Eq.refl [1]) nat a
    let eqTo (a b : Expr) := mkApp3 (mkConst ``Eq [1]) nat a b
    let cast (motive value : Expr) := mkAppN (mkConst ``Eq.rec [1, 1]) #[nat, n, motive, value, n, refl n]
    expect "a motive" (cast (fn `b nat (fn `h (eqTo n (.bvar 0)) (fin (.bvar 1)))) x)
    expect "a motive with one argument less" (cast (fn `b nat (.app (fn `c nat (fn `h (eqTo n (.bvar 1))
      (fin (.bvar 1)))) (.bvar 0))) x)
    expect "a motive that gives an arrow" (.app (cast (fn `b nat (fn `h (eqTo n (.bvar 0)) natToNat)) succ) n)
    let same := fn `a nat (.bvar 0)
    expect "functions put in one after the other"
      (.app (applied (fn `g natToNat (arrow `b natToNat (fin (at0 (.bvar 0))))) succ) same)
    expect "a function put in where a constant was" (mkApp2 (mkConst ``twice) succ same)
    expect "a constant put in where a function was" (mkApp2 (mkConst ``twice) same succ)
    -- One that was put in before may have to be applied to it, or to apply it.
    expect "a function put in where another one was" (mkApp2 (mkConst ``twice) same same) (answered := false)

-- Projections: the types of later fields mention the earlier ones, and annotations are dropped.
run_meta withImported do
  let fields (α n : Expr) := mkApp2 (mkConst ``Fields [0]) α n
  withLocalDeclD `n nat fun n => do
    for (what, type) in [("a structure", fields nat n), ("a structure behind an abbreviation", .app (mkConst ``Two) n),
        ("a structure behind a definition", mkApp2 (mkConst ``Three) n nat),
        ("an index", .app (mkConst ``Indexed) n)] do
      withLocalDeclD `s type fun s => do
        let c := if what == "an index" then ``Indexed else ``Fields
        for i in [0 : if c == ``Indexed then 2 else 4] do
          expect s!"field {i} of {what}" (.proj c i s)
          expect s!"field {i} of {what} under a binder" (fn `s type (.proj c i (.bvar 0)))
        expect s!"a field that {what} does not have" (.proj c 4 s) (answered := false)
        expect s!"a field of another structure than {what}" (.proj ``Prod 0 s) (answered := false)
        expect s!"the third field of {what}, applied"
          (mkApp2 (.proj ``Fields 2 s) (.proj ``Fields 0 s) (mkApp2 (mkConst ``Eq.refl [1]) nat (.proj ``Fields 0 s)))
          (answered := c == ``Fields)
    for β in [fn `x nat (fin (.bvar 0)), mkConst ``Fin, .mdata {} (fn `x nat (fin n))] do
      withLocalDeclD `p (mkApp2 (mkConst ``Sigma [0, 0]) nat β) fun p => do
        expect "the first component of a pair" (.proj ``Sigma 0 p)
        expect "the second component of a pair" (.proj ``Sigma 1 p)
    withLocalDeclD `h (mkApp2 (mkConst ``And) (mkConst ``True) (mkConst ``False)) fun h =>
      expect "half a proof" (.proj ``And 1 h)

-- Arrows: the universes of the parts, put together and normalized.
run_meta withImported do
  let u := Level.param `u
  let v := Level.param `v
  let w ← mkFreshLevelMVar
  let prop := mkSort 0
  let named := [("a parameter", mkSort u), ("a successor", mkSort (.succ v)), ("a metavariable", mkSort w),
    ("a maximum", mkSort (.max (.succ u) v)), ("`imax`", mkSort (.imax u v)), ("`Prop`", prop), ("`Type`", mkSort 1)]
  for (what, s) in named do
    for (other, t) in named do
      withLocalDeclD `α s fun α => withLocalDeclD `β t fun β => do
        expect s!"an arrow from {what} to {other}" (arrow `a α β)
        expect s!"a function of types from {what} to {other}" (arrow `a (arrow `b α β) (arrow `c s t))
    withLocalDeclD `p (arrow `a s prop) fun p => expect s!"a proposition about {what}" (arrow `a s (.app p (.bvar 0)))
  expect "a type of a type behind a definition" (arrow `a (mkConst ``large) nat)
  let α ← mkFreshTypeMVar
  expect "a type whose universe is not known yet" (arrow `a α nat)
  let s ← mkFreshExprMVar none
  withLocalDeclD `α s fun α => do
    -- Lean gives `s` a sort as its value.
    unless (← byNative (arrow `a α nat)) == .bvar 0 do throwError "a type of an unknown type was answered"

-- Functions: names and kinds of binders stay, and the types of variables are reduced at the head.
run_meta withImported do
  let u ← mkFreshLevelMVar
  let α ← mkFreshTypeMVar
  withLocalDeclD `n nat fun n => do
    expect "a function of two variables" (fn `x nat (fn `y (fin (.bvar 0)) (.bvar 0) .implicit) .strictImplicit)
    expect "a function that gives a function" (fn `x nat (mkConst ``Nat.succ))
    expect "a variable whose type reduces" (fn `x (.app (fn `t (mkSort 1) (.bvar 0)) nat) (fn `y nat (.bvar 1)))
    expect "a variable whose type reduces under metadata" (fn `x (.mdata {} (.app (fn `t (mkSort 1) (.bvar 0)) nat))
      (.bvar 0))
    expect "a universe that is not known" (fn `x (mkSort u) (fn `y (.bvar 0) (mkApp2 (mkConst ``id [u]) (.bvar 1)
      (.bvar 0))))
    expect "a type that is not known" (fn `x α (.bvar 0)) (answered := false)
    expect "a metavariable in the type" (fn `x nat (mkApp2 (mkConst ``Eq.refl [1]) nat (← mkFreshExprMVar nat)))
      (answered := false)
    expect "a `let`" (.letE `x nat n (.app (mkConst ``Nat.succ) (.bvar 0)) false) (answered := false)
    expect "a `let` below a binder" (fn `x nat (.letE `y nat (.bvar 0) (.bvar 0) false)) (answered := false)
    -- The types of the variables of an arrow in an arrow, and of a function in a function
    let nested (binder : Name → Expr → Expr → BinderInfo → Expr) (body : Expr) :=
      binder `x nat (binder `f (arrow `y (fin (.bvar 0)) nat) body .instImplicit) .default
    expect "a function of a function" (nested .lam (fn `z (fin (.bvar 1)) (.app (.bvar 1) (.bvar 0))))
    expect "an arrow from an arrow" (nested .forallE (arrow `z (fin (.bvar 1)) (fin (.app (.bvar 1) (.bvar 0)))))

-- Variables, metavariables and what is written out
run_meta withImported do
  let succ := mkConst ``Nat.succ
  expect "metadata" (.mdata {} (.app succ (number 1)))
  expect "metadata around a function" (.app (.mdata {} succ) (number 1))
  let natToNat := arrow `a nat nat
  withLetDecl `T (mkSort 1) natToNat fun t => withLocalDeclD `f t fun f => do
    expect "a type that a variable stands for" (.app f (number 1))
    withReader (fun c => { c with trackZetaDelta := true }) do
      expect "a type that a variable stands for, which is recorded" (.app f (number 1)) (answered := false)
  let m ← mkFreshExprMVar natToNat
  expect "a metavariable applied" (.app m (number 1))
  m.mvarId!.assign succ
  expect "a metavariable with a value applied" (.app m (number 1))
  let t ← mkFreshTypeMVar
  let f ← mkFreshExprMVar t
  expect "a function of an unknown type" (.app f (number 1)) (answered := false)
  t.mvarId!.assign natToNat
  expect "a function of a type that a metavariable stands for" (.app f (number 1))
  expect "an unknown metavariable" (.app (.mvar ⟨`unknown⟩) (number 1)) (answered := false)
  expect "an unknown variable" (.app (.fvar ⟨`unknown⟩) (number 1)) (answered := false)
  expect "a loose variable" (.app (.bvar 0) (number 1)) (answered := false)
  expect "a number applied" (.app (number 2) (number 1)) (answered := false)
  expect "one argument too many" (mkApp2 succ (number 1) (number 1)) (answered := false)
  expect "a constant with a universe too many" (mkApp2 (mkConst ``id [1, 1]) nat (number 1)) (answered := false)
  expect "an unknown constant" (.app (mkConst `unknown) (number 1)) (answered := false)

/-! ## What Lean keeps -/

/-- What Lean's cache holds as the type of `e`. -/
def kept? (e : Expr) : MetaM (Option Expr) := do
  let key ← withInferTypeConfig <| mkExprConfigCacheKey e.consumeMData
  return (← get).cache.inferType.find? key

-- A native answer is kept as Lean keeps its own: not where the term or its type has a metavariable in it.
run_meta do
  let w ← mkFreshLevelMVar
  withLocalDeclD `n nat fun n => withLocalDeclD `a (mkConst ``PUnit [.succ w]) fun a => do
    let m ← mkFreshExprMVar nat
    let term (x : Expr) := mkApp2 (mkConst ``Eq.refl [1]) nat x
    for (what, e, isKept) in [("a term", term n, true), ("a term with metadata", .mdata {} (term n), true),
        ("a function", fn `x nat (.bvar 0), true), ("an arrow", arrow `x nat nat, true),
        ("a constant with metadata", .mdata {} (mkConst ``Nat), false),
        ("a term with a metavariable", term m, false), ("a type with one", .app (fn `x nat a) n, false)] do
      for t in [TransparencyMode.default, .all, .reducible] do withTransparency t do
        let reducingLittle {α} : MetaM α → MetaM α := withConfig ({ · with
          beta := false, iota := false, zeta := false, zetaHave := false, zetaDelta := false, zetaUnused := false
          proj := .no, etaStruct := .none })
        for around in [id, approxDefEq, reducingLittle, withReader ({ · with cacheInferType := false })] do around do
          discard releaseDefEqFailures
          let after (ask : MetaM Expr) : MetaM (Option Expr) := do
            modify ({ · with cache := {} })
            discard ask
            kept? e
          if (← byNative e) == .bvar 0 then throwError "the type of {what} was left to Lean"
          let own ← after (byLean e)
          let native ← after (inChecked e)
          unless own == native do throwError "for {what} Lean keeps {own}, and {native} was kept"
          unless own.isSome == (isKept && (← read).cacheInferType) do throwError "for {what} Lean keeps {own}"

-- What Lean has kept is used as it stands, for the whole and for a part.
run_meta do
  let pair (b : Expr) := mkApp2 (mkConst ``Prod [0, 0]) nat b
  withLocalDeclD `f (arrow `x nat (pair nat)) fun f => do
    let part := Expr.app f (number 0)
    for (e, other) in [(part, pair (mkConst ``Bool)), (.proj ``Prod 1 part, pair (mkConst ``Bool)),
        (fn `x nat part, pair (mkConst ``Bool)), (part, .mdata {} (pair nat))] do
      let key ← withInferTypeConfig <| mkExprConfigCacheKey part
      let found ← [byNative, byLean].mapM fun ask => do
        modify ({ · with cache := {} })
        modifyInferTypeCache (·.insert key other)
        ask e
      unless found[0]!.equal found[1]! do throwError showBoth found[0]! found[1]!

-- Lean keeps the types of the parts of a question too. It finds them again where a tactic has declared a variable anew
-- since, or has taken back the value of a metavariable in its type: a native answer leaves them there as well.
run_meta withImported do
  let zero := number 0
  let pairs (b : Name) := arrow `n nat (mkApp2 (mkConst ``Prod [0, 0]) (arrow `a nat nat) (mkConst b))
  let types (u : Level) := arrow `n nat (.sort (.succ u))
  let list := mkApp (mkConst ``List [0]) nat
  let m ← mkFreshExprMVar nat
  -- Asks about `second` in what `change` makes of the context, after `first` and at once.
  let found (what : String) (scope : Nat) (first second : Expr) (change : MetaM Expr → MetaM Expr) : MetaM Expr :=
      withOptions (synthInstance.sharedScope.set · scope) do
    let ask (around : MetaM Expr → MetaM Expr) (e : Expr) : MetaM Expr := do
      discard releaseDefEqFailures
      modify ({ · with cache := {} })
      discard <| around (inferType e)
      instantiateMVars (← change (inferType second))
    let kept ← ask id first
    let anew ← ask (fun _ => inferType zero) first
    if kept.equal anew then throwError "{what}: Lean keeps nothing that tells, scope {scope}"
    return kept
  let compare (what : String) (first second : Expr) (change : MetaM Expr → MetaM Expr) : MetaM Unit := do
    let own ← found what 0 first second change
    let native ← found what 1 first second change
    unless native.equal own do throwError "{what}: the type of{indentExpr second}\n{showBoth native own}"
  let questions : List (String × (Expr × Expr) × (Expr → Expr) × (Expr → Expr)) := [
    ("a term", (pairs ``Bool, pairs ``Nat), id, id),
    ("a projection", (pairs ``Bool, pairs ``Nat), .proj ``Prod 0, id),
    ("a function", (pairs ``Bool, pairs ``Nat), fn `y nat, id),
    ("a function, and another one", (pairs ``Bool, pairs ``Nat), fn `y nat, fn `z nat),
    ("a term with a metavariable", (pairs ``Bool, pairs ``Nat), fun e => .app (.proj ``Prod 0 e) m, id),
    ("an arrow", (types 0, types 1), fun e => arrow `y e nat, id),
    ("an arrow from another type", (types 0, types 1), fun e => fn `y nat (arrow `z list e), arrow `z list)]
  for (what, (before, after), first, second) in questions do
    withLocalDeclD `x before fun x => do
      let e := Expr.app x zero
      compare s!"{what}, a variable declared anew" (first e) (second e) fun k => do
        withExistingLocalDecls [(← x.fvarId!.getDecl).setType after] k
    let t ← mkFreshTypeMVar
    withLocalDeclD `x t fun x => do
      let e := Expr.app x zero
      let unassigned ← saveState
      t.mvarId!.assign before
      compare s!"{what}, an assignment taken back" (first e) (second e) fun k => do
        let assigned ← saveState
        unassigned.restore
        t.mvarId!.assign after
        let type ← instantiateMVars (← k)
        assigned.restore
        return type
  -- No type of a variable is read here, but the value of one.
  withLetDecl `T (mkSort 1) (arrow `a nat nat) fun t => withLocalDeclD `f t fun f => do
    let e := mkApp2 (fn `g t (.bvar 0)) f zero
    compare "a variable with another value" (fn `y nat e) e fun k => do
      withExistingLocalDecls [(← t.fvarId!.getDecl).setValue (arrow `a nat (mkConst ``Bool))] k

/-- A type that takes a match on a number to see. -/
def Pairs : Nat → Type
  | 0 => Nat
  | n + 1 => (Nat × Nat) × Pairs n

-- A reduction may depend on an option. Lean keeps the types of parts, and the normal forms of terms without variables,
-- and may have done so under another value: these are left to it. The type of the whole is found as the options say.
run_meta withImported do
  withLocalDeclD `n nat fun n => do
    for (what, size, answered) in [("pairs", .app (mkConst ``Nat.succ) n, true), ("so many pairs", number 3, false)] do
      withLocalDeclD `x (.app (mkConst ``Pairs) size) fun x => do
        for smart in [true, false] do withOptions (smartUnfolding.set · smart) do
          expect s!"the first of {what}" (.proj ``Prod 0 x) answered
          expect s!"a part of the first of {what}" (.proj ``Prod 1 (.proj ``Prod 0 x)) (answered := false)

-- So is the normal form of a type of which a function that is put in drops the only variable.
run_meta withImported do
  withLocalDeclD `x nat fun x => do
    let takes := arrow `p (arrow `a nat (arrow `b nat (mkSort 1))) (mkApp2 (.bvar 0) x (number 3))
    withLocalDeclD `f takes fun f => do
      let first (type : Expr) := .proj ``Prod 0 (.app f (fn `a nat (fn `b nat type)))
      for smart in [true, false] do withOptions (smartUnfolding.set · smart) do
        expect "the first of a pair with a variable" (first (mkApp2 (mkConst ``Prod [0, 0]) (fin (.bvar 1)) nat))
        expect "the first of so many pairs" (first (.app (mkConst ``Pairs) (.bvar 0))) (answered := false)

-- A family of types that gives an arrow: what comes after its argument is put in with it, in one step, so that a
-- constant loses its metadata where Lean puts a function in.
run_meta withImported do
  let p := fn `k nat (arrow `g (arrow `a nat nat) (fin (.app (.bvar 0) (number 0))))
  let succ := mkConst ``Nat.succ
  for (what, f) in [("a function", fn `x nat (.bvar 0)), ("a constant", succ), ("a marked constant", .mdata {} succ)] do
    expect s!"a family of arrows applied to {what}" (mkApp2 (mkConst ``after) p f)
    expect s!"{what} and a marked constant" (mkApp3 (mkConst ``after) p f (.mdata {} succ))
    expect s!"{what} and a constant" (mkApp3 (mkConst ``after) p f succ)

-- Values in values in values: they are put in as deep as the stack allows, and at most 256 deep.
run_meta withImported do
  withLocalDeclD `f (arrow `n nat nat) fun f => withLocalDeclD `y nat fun y => do
    for (n, answered) in [(200, true), (300, false)] do
      -- A term of `let`s, whose values mention the ones before
      let type := (List.range n).foldl (init := mkApp2 (mkConst ``Prod [0, 0]) (fin (.app f (.bvar 0))) nat)
        fun body _ => .letE `x nat (.app f (.bvar 0)) body false
      withLocalDeclD `p (.letE `x nat y type false) fun p =>
        expect "values that nest" (.proj ``Prod 0 p) answered

-- The first question that a thread is asked, left to Lean within a match
run_meta withImported do
  withLocalDeclD `n nat fun n => do
    let more := (List.range 3).foldl (init := n) fun n _ => .app (mkConst ``Nat.succ) n
    withLocalDeclD `x (.app (mkConst ``Pairs) more) fun x => do
      let ask := expect "the first of more pairs" (.proj ``Prod 0 x) (answered := false)
      let task ← IO.asTask (prio := .dedicated) <| (ask.run' (← read) (← get)).toIO (← readThe Core.Context)
        (← getThe Core.State)
      discard <| IO.ofExcept (← IO.wait task)

/-! ## What is left to Lean -/

def mine (n : Nat) : Nat := n + 1
def Mine : Type := Nat → Nat

run_meta do
  let natToNat := arrow `a nat nat
  let succ := mkConst ``Nat.succ
  let term := mkApp (mkConst ``Nat.succ) (number 1)
  withLocalDeclD `x nat fun x => withLocalDeclD `f (mkConst ``Mine) fun f => do
    expect "a constant of the run" (mkApp (mkConst ``mine) x) (answered := false)
    expect "an argument that mentions one" (mkApp succ (mkApp (mkConst ``mine) x))
    expect "a type that mentions one" (mkApp2 (mkConst ``id [1]) (mkConst ``Mine) f)
    expect "a type that one stands for" (.app f x) (answered := false)
    withOptions (·.setBool `trace.Meta.whnf true) do expect "with a trace" term (answered := false)
    withOptions (diagnostics.set · true) do expect "with diagnostics" term (answered := false)
    let depth (f : Nat → Nat) (x : MetaM Unit) : MetaM Unit :=
      withTheReader Core.Context (fun c => { c with currRecDepth := f c.maxRecDepth }) x
    depth (· - 100) do expect "near the recursion limit" term (answered := false)
    depth (· - 200) do expect "further from it" term
    withOptions (maxRecDepth.set · 0) do depth (fun _ => 5000) do expect "without a limit" term
    discard <| inferType (mkApp2 (mkConst ``id [1]) natToNat (.app f x))

/-! ## What an answer is charged -/

/-- A question about the type of `e`, or with `proof` about whether it is a proof, as the unifier asks it, in what
`around` makes of the context. -/
structure Ask where
  e : Expr
  around : MetaM Unit → MetaM Unit := id
  proof := false

/-- Lean copies types as it puts arguments into them, for a heartbeat a node, and keeps in the caches of its run what it
has found. In a checked run the question is charged what Lean would count at that point, as an estimate: at least half
of it, apart from a few heartbeats, as a limit on heartbeats relies on it, and with `nearly` four fifths. The questions
are asked one after the other, the first of them from empty caches. `counts` counts them, and those charged more than
twice what Lean counts, which are to be few: what Lean has kept is noted in a small table. -/
def checkCharges (counts : IO.Ref (Nat × Nat)) (nearly : Bool) (what : MessageData) (asks : List Ask) : MetaM Unit := do
  let charges (scope : Nat) : MetaM (List Nat) := do
    discard releaseDefEqFailures
    modify ({ · with cache := {} })
    modifyThe Core.State ({ · with cache := {} })
    asks.mapM fun a => do
      let before ← IO.getNumHeartbeats
      a.around <| withOptions (synthInstance.sharedScope.set · scope) do
        if a.proof then discard <| (private_of% Lean.Meta.ExprDefEq Lean.Meta.isDefEqProofIrrel) a.e a.e
        else discard <| inferType a.e
      return (← IO.getNumHeartbeats) - before
  -- Some things are allocated only once.
  for scope in [0, 1] do discard <| charges scope
  let counted ← charges 0
  let charged ← charges 1
  for a in asks, n in charged, l in counted, i in [0:asks.length] do
    if if nearly then 5 * n + 100 < 4 * l else 2 * n + 40 < l then
      throwError "{what}, question {i}, of{indentExpr a.e}\nis charged {n}, and Lean counts {l}: {charged}, {counted}"
    counts.modify fun (asked, above) => (asked + 1, if n > 2 * l + 60 then above + 1 else above)

def fewAbove (counts : IO.Ref (Nat × Nat)) : MetaM Unit := do
  let (asked, above) ← counts.get
  unless 50 * above < asked do throwError "{above} of {asked} are charged more than twice what Lean counts"

/-- As `checkCharges`, where none is to be charged more than twice what Lean counts. -/
def checkBoth (what : MessageData) (asks : List Ask) : MetaM Unit := do
  let counts ← IO.mkRef (0, 0)
  checkCharges counts true what asks
  unless (← counts.get).2 == 0 do throwError "{what}: charged more than twice what Lean counts"

/-- Empties the caches, and has Lean keep a type there. -/
def emptied (k : MetaM Unit) : MetaM Unit := do
  modify ({ · with cache := {} })
  discard <| inferType (mkApp (mkConst ``Nat.succ) (mkRawNatLit 0))
  k

/-- Runs `k`, of which the state of `MetaM` keeps nothing, as `simp` elaborates its arguments. -/
def discarded (k : MetaM Unit) : MetaM Unit :=
  (Elab.Term.withoutModifyingElabMetaStateWithInfo (liftM k)).run'

/-- Asks about `e` again: after it, after `other`, under another configuration, with the caches emptied or put back as
they were, and where nothing is kept. -/
def checkAgain (counts : IO.Ref (Nat × Nat)) (what : MessageData) (e other : Expr) (nearly := true) : MetaM Unit := do
  checkCharges counts nearly what [{ e, around := emptied }, { e }, { e := other }, { e }, { e, around := approxDefEq },
    { e, around := approxDefEq }, { e, around := withTransparency .all }, { e, around := emptied }, { e },
    { e, around := fun k => emptied (savingCache k) }, { e }, { e, around := fun k => emptied (discarded k) }, { e },
    { e, around := fun k => emptied (withoutModifyingMCtx k) }, { e },
    { e, around := withReader ({ · with cacheInferType := false }) }]

/-- Constants of the library whose types are large, or fields of which are. -/
def largeTypes : Array Name := #[``Lean.Meta.Grind.Arith.Cutsat.EqCnstr.brecOn.go, ``Lean.Grind.Semiring.mk,
  ``Lean.Grind.Semiring, ``Lean.Grind.Ring, ``Lean.Grind.Field, ``Lean.Grind.IntModule, ``Std.Do.WPMonad]

-- Constants applied to variables and to metavariables, at two sets of universes in turn, their types, and functions and
-- arrows made of both.
run_meta do
  let counts ← IO.mkRef (0, 0)
  for info in (← chosen 200) ++ (← largeTypes.mapM getConstInfo) do
    let us := info.levelParams.map .param
    let vs := info.levelParams.map fun _ => mkLevelSucc .zero
    let ws ← mkFreshLevelMVars info.numLevelParams
    let typeAt := info.toConstantVal.instantiateTypeLevelParams
    let (ys, _, _) ← forallMetaTelescope (typeAt vs)
    let other := mkAppN (mkConst info.name vs) ys
    for us in [us, ws] do
      forallTelescope (typeAt us) fun xs type => do
        let e := mkAppN (mkConst info.name us) xs
        checkAgain counts m!"{info.name}, applied" e other (nearly := false)
        checkAgain counts m!"the type of {info.name}, applied" type e (nearly := false)
        checkAgain counts m!"{info.name}, as a function" (← mkLambdaFVars xs e) e (nearly := false)
        checkAgain counts m!"the type of {info.name}" (typeAt us) type (nearly := false)
    let (e, type) ← opened (mkConst info.name ws) (typeAt ws)
    checkAgain counts m!"{info.name}, applied to metavariables" e type (nearly := false)
  fewAbove counts

-- The fields of structures, and of the structures that these are
run_meta do
  let env ← getEnv
  let structures := env.constants.map₁.fold (init := #[]) fun found c info =>
    if (hash c.toString % 20 == 0 || largeTypes.contains c) && isStructure env c && info matches .inductInfo _ then
      found.push info else found
  let counts ← IO.mkRef (0, 0)
  for info in structures do
    let fields := (getStructureInfo env info.name).fieldNames.size
    if fields == 0 then continue
    for us in [info.levelParams.map .param, ← mkFreshLevelMVars info.numLevelParams] do
      forallTelescope (info.toConstantVal.instantiateTypeLevelParams us) fun xs _ => do
        for params in [xs, ← xs.mapM fun x => etaExpand x] do
          withLocalDeclD `x (mkAppN (mkConst info.name us) params) fun x => do
            let last := Expr.proj info.name (fields - 1) x
            for i in [0:fields] do
              let field := Expr.proj info.name i x
              checkAgain counts m!"field {i} of {info.name}" field last (nearly := false)
              let .const parent _ := (← whnfR (← inferType field)).getAppFn | continue
              if isStructure env parent && !(getStructureInfo env parent).fieldNames.isEmpty then
                checkAgain counts m!"a field of field {i} of {info.name}" (.proj parent 0 field) last (nearly := false)
  fewAbove counts

/-- `x` with `n` different numbers added, of which nothing can be shared. -/
def sumOf (x : Expr) (n : Nat) : Expr :=
  (List.range n).foldl (init := x) fun e i => mkApp2 (mkConst ``Nat.add) e (mkRawNatLit i)

-- What Lean copies is counted up to a limit. Where there is more, it is Lean's question.
run_meta do
  for (size, answered) in [(1000, true), (20000, false)] do
    withLocalDeclD `h (arrow `n nat (fin (sumOf (.bvar 0) size))) fun h => do
      expect s!"a result of {size} sums" (.app h (← mkFreshExprMVar nat)) answered

/-! What is applied in the types of these copies its body there. -/
axiom manyOf (p : Nat → Type) (n : Nat) : p n × p (n + 1) × List (p (n + 2))
structure Family (α : Type) (β : α → Type) (p : α → Prop) where
  a : α
  b : β a
  h : p a
  f : (x : α) → β x → β x
  g : (x : α) → β x → List (β x) × β a
abbrev Alias (α : Type) : Type := α
/-- Takes a match on a number that Lean has to clean up first to see. -/
def Late : Nat → Type
  | 0 => Nat
  | _ + 1 => Nat → Nat

-- Types that the library's constants seldom have: with a large universe, a large result, and a large part beside a
-- function applied
run_meta do
  let declare (name : Name) (type : Expr) (levelParams : List Name := []) :=
    addDecl (.axiomDecl { name, levelParams, type, isUnsafe := false })
  let u := (List.range 100).foldl (fun u _ => mkLevelSucc u) (mkLevelParam `u)
  declare `largeSort (← mkArrow (.sort u) nat) [`u]
  declare `largeUniverse (← mkArrow (mkConst ``PUnit [u]) nat) [`u]
  let pair (a b : Expr) := mkApp2 (mkConst ``Prod [0, 0]) a b
  let succ (a : Expr) := mkApp (mkConst ``Nat.succ) a
  withLocalDeclD `F (← mkArrow nat (mkSort 1)) fun F => withLocalDeclD `a nat fun a => do
    declare `largeResult (← mkForallFVars #[F, a] (.app F (sumOf a 100)))
    declare `largeBoth (← mkArrow (.sort u) (← mkForallFVars #[F, a] (.app F a))) [`u]
    declare `beside (← mkForallFVars #[F, a] (pair (.app F a) (fin (sumOf a 100))))
    declare `late (← mkForallFVars #[a] (pair (.app (mkConst ``Late) (succ (succ a))) (fin (sumOf a 100))))
    withLocalDeclD `α (mkSort 1) fun α => do
      let arrow ← mkArrow (← mkArrow nat (mkSort 1)) α
      declare `behind (← mkForallFVars #[α] (mkApp2 (mkConst ``id [3]) (mkSort 2) arrow))
    declare `between (.app (mkConst ``Behind) (← mkForallFVars #[a] (fin (sumOf a 100))))

run_meta withImported do
  let counts ← IO.mkRef (0, 0)
  let v := mkLevelParam `v
  let w ← mkFreshLevelMVar
  for c in [`largeSort, `largeUniverse] do
    checkAgain counts m!"{c}" (.app (mkConst c [v]) (← mkFreshExprMVar none)) (mkConst c [.succ v])
  withLocalDeclD `x nat fun x => withLocalDeclD `F (arrow `n nat (mkSort 1)) fun F => do
    -- Lean has kept the type of a term, as it was to see whether that is a proof, and the type of a constant in it at
    -- other universes since.
    withLocalDeclD `α (.sort ((List.range 100).foldl (fun u _ => .succ u) v)) fun α => do
      let e := mkApp3 (mkConst `largeBoth [v]) α F x
      checkCharges counts true m!"largeBoth" [{ e, around := emptied, proof := true },
        { e := mkConst `largeBoth [.succ v] }, { e }, { e, around := approxDefEq }]
    let two := number 2
    let sums := fn `n nat (fin (sumOf (.bvar 0) 100))
    let many := mkApp2 (mkConst ``manyOf) sums x
    -- The part of a question, and a part of one under a binder, has been asked about.
    checkBoth "a pair that was asked about" [{ e := .proj ``Prod 0 many, around := emptied }, { e := many }]
    checkBoth "its first part, under a binder"
      [{ e := many, around := emptied }, { e := fn `y nat (.proj ``Prod 0 many) }]
    -- The same part under another binder is about another variable.
    let under (type : Expr) := fn `y type (.app (.proj ``Prod 0 (mkApp2 (mkConst `beside) (fn `n nat (arrow `m type
      (fin (sumOf (.bvar 1) 100)))) x)) (.bvar 0))
    checkBoth "the same body under two binders" [{ e := under nat, around := emptied }, { e := under (fin two) }]
    -- Lean puts the number in together with the function, which no type mentions.
    checkBoth "between" [{ e := mkApp2 (mkConst `between) sums x, around := emptied }]
    -- A copy of a term for which Lean has kept the type is compared with it.
    let large := Expr.app (mkConst ``Nat.succ) (sumOf x 1000)
    checkBoth "a copy" [{ e := large, around := emptied }, { e := (large.abstract #[x]).instantiate1 x }]
    -- What is found of many universes takes Lean the most here.
    let us := (List.range 12).map fun i => Level.param (.num `v i)
    let sorts := us.map fun u => us.foldl (init := u) fun u v => mkLevelMax v (.succ u)
    checkBoth "an arrow from many universes"
      [{ e := sorts.foldl (init := mkSort 0) fun t u => arrow `α (.sort u) t, around := emptied }]
    for size in [1, 10, 100] do
      let sum (x : Expr) := fin (sumOf x size)
      let sums (n := `n) := fn n nat (sum (.bvar 0))
      for (what, F) in [("a variable", F), ("a function", fn `n nat (fin (.bvar 0))), ("a large function", sums),
          ("a large function with metadata", .mdata {} sums)] do
        let what := m!"{what} of size {size}"
        for c in [`largeResult, ``manyOf, `beside] do
          checkAgain counts m!"{c} at {what}" (mkApp2 (mkConst c) F x) (mkApp2 (mkConst c) F two)
          -- Lean keeps the types of terms that differ only in the names of binders apart.
          if F == sums then
            checkAgain counts m!"{c} at {what}, named otherwise" (mkApp2 (mkConst c) F x)
              (mkApp2 (mkConst c) (sums `m) x)
        -- Lean has to find the arrow, and then puts both arguments in at once.
        checkAgain counts m!"behind at {what}" (mkApp3 (mkConst `behind) (arrow `n nat (sum (.bvar 0))) F x) x
        withLocalDeclD `s (mkApp2 (mkConst ``Sigma [0, 0]) nat F) fun s => do
          for i in [0, 1] do checkAgain counts m!"part {i} of a pair of {what}" (.proj ``Sigma i s) (.proj ``Sigma 1 s)
        withLocalDeclD `q (arrow `n nat (mkSort 0)) fun q => do
          let holds := fn `n nat (mkApp3 (mkConst ``Eq [1]) nat (sumOf (.bvar 0) size) two)
          for (what, p) in [(what, q), (m!"{what} and a large proposition", holds)] do
            withLocalDeclD `s (mkApp3 (mkConst ``Family) nat F p) fun s => withLocalDeclD `y (F.beta #[x]) fun y => do
              for i in [0:5] do
                checkAgain counts m!"field {i} of a family with {what}" (.proj ``Family i s) (.proj ``Family 4 s)
              let g (x : Expr) := mkApp2 (.proj ``Family 4 s) x y
              checkAgain counts m!"field 4 of a family with {what}, applied" (g x) (g two)
      -- Functions and arrows, of variables whose types are large and look like a class until they are reduced
      for (what, T) in [("", id), (", an abbreviation", mkApp (mkConst ``Alias)),
          (", a definition", mkApp (mkConst ``Same))] do
        let what := m!"of size {size}{what}"
        withLocalDeclD `y (T (sum x)) fun y => withLocalDeclD `f (T (arrow `a nat (sum (.bvar 0)))) fun f => do
          for (body, type) in [(y, T (sum x)), (f, sum x), (mkApp2 (mkConst `beside) F x, T (sum x))] do
            checkAgain counts m!"a function of variables {what}" (← mkLambdaFVars #[x, y, f] body) y
            checkAgain counts m!"an arrow from variables {what}" (← mkForallFVars #[x, y, f] type) type
        -- A universe that is not known yet: Lean goes through all of the type before it takes a variable out.
        withLocalDeclD `α (mkSort (.succ w)) fun α => withLocalDeclD `a α fun a => do
          let nested := (List.range size).foldl (init := α) fun t _ => T (mkApp (mkConst ``List [w]) t)
          let e := mkApp2 (mkConst ``id [.succ w]) nested (← mkFreshExprMVar nested)
          checkAgain counts m!"lists of an unknown universe {what}" e a
          withLocalDeclD `l nested fun l => do
            checkAgain counts m!"a function of lists of an unknown universe {what}" (← mkLambdaFVars #[α, l] l) a
      -- What was found before the question was left to Lean is still to be found by it.
      checkAgain counts m!"the type of a function, left to Lean" (.app (.proj ``Prod 0 (.app (mkConst `late) x)) two) x
  fewAbove counts
