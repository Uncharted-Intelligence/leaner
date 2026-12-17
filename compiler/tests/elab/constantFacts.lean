import Lean

/-!
A checked run asks native code (`library/constant_facts.h`, S283 and S285) whether a term is a proof, which follows
from the declarations of imported constants, and for what is known of a constant's arguments (`FunInfo`), which a thread
keeps from one run to the next. Both must be what Lean's functions find: for the types and values of constants all over
Lean's library, opened with variables and with metavariables, and for constants at every kind of universe.
-/
open Lean Meta

set_option Elab.async false

/-- The private declaration `x` of the module `m`. -/
elab "private_of% " m:ident x:ident : term => return mkConst (mkPrivateNameCore m.getId x.getId)

def isProofByDecls (e : Expr) : MetaM UInt8 := fun ctx s _ cs =>
  (private_of% Lean.Meta.ExprDefEq Lean.Meta.isProofByDecls) e ctx.nativeConfigKey ctx.lctx s cs
def proofIrrel := private_of% Lean.Meta.ExprDefEq Lean.Meta.isDefEqProofIrrel
def keptFunInfo? := private_of% Lean.Meta.FunInfo Lean.Meta.keptFunInfo?

/-- How many terms were asked about and how many of them answered. -/
abbrev Counts := IO.Ref (Nat × Nat)

/-- What the native code says of `e`, as `constant_facts::answer`, must be what Lean's functions find. -/
def check (counts : Counts) (e : Expr) : MetaM Unit := do
  let answer ← isProofByDecls e
  counts.modify fun (asked, answered) => (asked + 1, if answer == 3 then answered else answered + 1)
  if answer == 3 then return
  let quick ← isProofQuick e
  let right ←
    if answer == 0 then pure (quick matches .false)
    else if answer == 1 then pure (quick matches .true)
    else if answer == 2 then pure (quick matches .undef)
    -- The type says that it is no proof, which Lean infers.
    else pure (quick matches .undef) <&&> (return !(← isProp (← inferType e)))
  unless right do
    let quick := match quick with | .false => "false" | .true => "true" | .undef => "undef"
    throwError "of{indentExpr e}\nthe declarations say {answer}, and Lean's isProofQuick {quick}"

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

def compareParts (counts : Counts) (e : Expr) : MetaM Unit := do
  for part in closedParts e do
    check counts part
    -- Lean looks through metadata everywhere on the way.
    if let .app f a := part then check counts (.app (mkMData {} f) (mkMData {} a))

/-- One constant in `every` of those that this file imports. -/
def chosen (every : UInt64) : MetaM (Array ConstantInfo) := do
  return (← getEnv).constants.map₁.fold (init := #[]) fun cs c info =>
    if hash c.toString % every == 0 && !c.isInternal then cs.push info else cs

/-- Universes for the parameters `ps`: each a parameter, zero, a successor, an unassigned metavariable, or one that
stands for zero, by the digits of `choice`. -/
def universes (ps : List Name) (choice : Nat) : MetaM (List Level) := do
  let mut us := #[]
  let mut c := choice
  for p in ps do
    let u ← match c % 5 with
      | 0 => pure (mkLevelParam p)
      | 1 => pure .zero
      | 2 => pure (mkLevelSucc (mkLevelParam p))
      | 3 => mkFreshLevelMVar
      | _ => do let u ← mkFreshLevelMVar; assignLevelMVar u.mvarId! .zero; pure u
    us := us.push u
    c := c / 5
  return us.toList

/-- Assigns the metavariables `xs` that stand for types and families of types: propositions and others, by `choice`. -/
def chooseTypes (xs : Array Expr) (choice : Nat) : MetaM Unit := do
  for x in xs, i in [0:xs.size] do
    if ← x.mvarId!.isAssigned then continue
    discard <| observing? <| forallTelescope (← inferType x) fun ys sort => do
      unless sort.isSort do return
      let t := match (choice + i) % 4 with
        | 0 => mkConst ``True
        | 1 => mkConst ``Nat
        | 2 => .sort .zero
        | _ => .forallE `n (mkConst ``Nat) (mkConst ``False) .default
      if ← isDefEq sort (← inferType t) then x.mvarId!.assign (← mkLambdaFVars ys t)

run_meta do
  let counts ← IO.mkRef (0, 0)
  for info in ← chosen 100 do
    let type := info.toConstantVal.instantiateTypeLevelParams (← mkFreshLevelMVars info.numLevelParams)
    forallTelescope info.type fun xs body => do
      for x in xs do compareParts counts (← inferType x)
      compareParts counts body
    let (xs, _, body) ← forallMetaTelescope type
    for x in xs do compareParts counts (← inferType x)
    compareParts counts body
    if let some value := info.value? (allowOpaque := true) then
      lambdaLetTelescope value fun _ body => compareParts counts body
    -- The constant applied to each number of arguments, at universes of each kind.
    for choice in [0, 1, 2, 3, 4, 8, 13, 18, 23] do
      let us ← universes info.levelParams choice
      let (xs, _, _) ← forallMetaTelescope (info.toConstantVal.instantiateTypeLevelParams us)
      chooseTypes xs choice
      for n in [0:xs.size + 1] do check counts (mkAppN (mkConst info.name us) xs[0:n])
  let (asked, answered) ← counts.get
  unless answered * 100 ≥ asked * 99 do throwError "of {asked} terms only {answered} were answered"

-- The first field of a pair holds data, so that a projection to it is no proof. Where Lean cannot infer the type of
-- what is projected, or that is written otherwise, the question is left to it.
abbrev Pair := Nat × Nat
run_meta do
  let ask (what : String) (e : Expr) (expected : UInt8) := do
    let answer ← isProofByDecls e
    unless answer == expected do throwError "{what}: {answer}"
  let nat := mkConst ``Nat
  let pair := mkApp2 (mkConst ``Prod [0, 0]) nat nat
  withLocalDeclD `x pair fun x => withLocalDeclD `y nat fun y => withLocalDeclD `z (mkConst ``Pair) fun z => do
    let first (e : Expr) := Expr.proj ``Prod 0 e
    ask "of a pair" (first (mkApp3 (mkConst ``List.unzip [0, 0]) nat nat (.app (mkConst ``List.nil [0]) pair))) 4
    ask "of a metavariable" (first (← mkFreshExprMVar pair)) 4
    -- Lean keeps the type that it infers, which it finds again where a tactic has declared the variable anew.
    ask "of a variable" (first x) 2
    ask "of a pair in a pair" (first (first (← mkFreshExprMVar (mkApp2 (mkConst ``Prod [0, 0]) pair nat)))) 2
    ask "of a number" (first y) 2
    ask "of a pair by another name" (first z) 2
    ask "of a constant that the run declares" (mkApp (mkConst ``Pair) x) 3
    let counts ← IO.mkRef (0, 0)
    let any ← mkFreshExprMVar (mkApp2 (mkConst ``Subtype [1]) nat (.lam `n nat (mkConst ``True) .default))
    for e in [first x, first z, .proj ``Subtype 1 any] do check counts e

/-! ## What the answers are charged -/

/-- A question about `e`, asked in what `around` makes of the context. -/
structure Ask where
  e : Expr
  around : MetaM Unit → MetaM Unit := id

/-- Lean copies the type of a constant at its universes, and infers that of a field, for a heartbeat or more a node, and
keeps these types in the caches of its run. An answer read off the declarations is charged what Lean would have counted
at that point: at least two thirds, apart from a few heartbeats, as a limit on heartbeats relies on it. The questions
are asked one after the other, the first of them from empty caches. With `most`, `counts` counts them, and those charged
more than twice what Lean counts, which are to be few: what Lean has kept is noted in a small table. -/
def checkCharges (counts : Counts) (what : MessageData) (asks : List Ask) (most := true) : MetaM Unit := do
  let charges (ask : Expr → MetaM Unit) : MetaM (List Nat) := do
    discard releaseDefEqFailures
    modify ({ · with cache := {} })
    modifyThe Core.State ({ · with cache := {} })
    asks.mapM fun a => do
      let before ← IO.getNumHeartbeats
      a.around (ask a.e)
      return (← IO.getNumHeartbeats) - before
  let byLean (e : Expr) (answer : UInt8) : MetaM Unit := do
    discard <| isProofQuick e
    if answer == 4 then discard <| isProp (← inferType e)
  let answers ← asks.mapM fun a => return (a.e, ← isProofByDecls a.e)
  let own (e : Expr) := byLean e ((answers.find? (·.1 == e)).map (·.2) |>.getD 3)
  discard <| charges own
  let counted ← charges own
  let charged ← charges fun e => do if (← isProofByDecls e) == 3 then byLean e 3
  for a in asks, n in charged, l in counted, i in [0:asks.length] do
    if 3 * n + 60 < 2 * l then
      throwError "{what}, question {i}, of{indentExpr a.e}\nis charged {n}, and Lean counts {l}: {charged}, {counted}"
    if most then counts.modify fun (asked, above) => (asked + 1, if n > 2 * l + 60 then above + 1 else above)

def fewAbove (counts : Counts) : MetaM Unit := do
  let (asked, above) ← counts.get
  unless 100 * above < asked do throwError "{above} of {asked} are charged more than twice what Lean counts"

/-- Empties the caches, and has Lean keep a type there. -/
def emptied (k : MetaM Unit) : MetaM Unit := do
  modify ({ · with cache := {} })
  discard <| inferType (mkApp (mkConst ``Nat.succ) (mkRawNatLit 0))
  k

/-- Has Lean itself copy the type of the constant that `e` applies, which it then keeps instead of that at other
universes. -/
def copying (e : Expr) : MetaM Unit := do
  if let .const c us := e.getAppFn then discard <| instantiateTypeLevelParams (← getConstVal c) us

/-- Runs `k`, of which the state of `MetaM` keeps nothing, as `simp` elaborates its arguments. -/
def discarded (k : MetaM Unit) : MetaM Unit :=
  (Elab.Term.withoutModifyingElabMetaStateWithInfo (liftM k)).run'

/-- Asks about `e` again: after it, after `other`, after Lean's own question about `other`, under another configuration,
with the caches emptied or put back as they were, and where `inferType` keeps nothing. Then the same where Lean has kept
nothing else in between, in the caches of `CoreM` at first, and then in those of `MetaM`: an empty cache that is emptied
does not show it, so that each question may be charged as if it were the first. -/
def checkAgain (counts : Counts) (what : MessageData) (e other : Expr) (most := true) : MetaM Unit := do
  checkCharges counts what (most := most) [{ e, around := emptied }, { e }, { e := other }, { e },
    { e, around := fun _ => copying other }, { e }, { e, around := approxDefEq }, { e, around := approxDefEq },
    { e, around := emptied }, { e },
    { e, around := fun k => emptied (savingCache k) }, { e }, { e, around := fun k => emptied (discarded k) }, { e },
    { e, around := fun k => emptied (withoutModifyingMCtx k) }, { e },
    { e, around := withReader ({ · with cacheInferType := false }) }]
  let emptiedMeta (k : MetaM Unit) : MetaM Unit := do modify ({ · with cache := {} }); k
  let emptiedCore (k : MetaM Unit) : MetaM Unit := do modifyThe Core.State ({ · with cache := {} }); k
  checkCharges counts what (most := false) [{ e }, { e, around := emptiedCore }, { e, around := emptiedMeta }, { e },
    { e, around := fun _ => copying (mkConst ``List.map [.zero, .zero]) }, { e }, { e, around := emptiedMeta },
    { e, around := savingCache }, { e }]

/-- Constants of the library whose types are large, or fields of which are. -/
def large : Array Name := #[``Lean.Meta.Grind.Arith.Cutsat.EqCnstr.brecOn.go, ``Lean.Grind.Semiring.mk,
  ``Lean.Grind.Semiring, ``Lean.Grind.Ring, ``Lean.Grind.Field, ``Lean.Grind.IntModule, ``Std.Do.WPMonad]

run_meta do
  let counts ← IO.mkRef (0, 0)
  for info in (← chosen 60) ++ (← large.mapM getConstInfo) do
    -- A constant at two sets of universes in turn, alone and applied to all its arguments.
    let us ← mkFreshLevelMVars info.numLevelParams
    let vs := info.levelParams.map fun _ => mkLevelSucc .zero
    let applied (us : List Level) : MetaM Expr := do
      let (xs, _, _) ← forallMetaTelescope (info.toConstantVal.instantiateTypeLevelParams us)
      return mkAppN (mkConst info.name us) xs
    checkAgain counts m!"{info.name}" (mkConst info.name us) (mkConst info.name vs)
    checkAgain counts m!"{info.name} applied" (← applied us) (← applied vs)
  fewAbove counts

/-- `x` with `n` different numbers added, of which nothing can be shared. -/
def sumOf (x : Expr) (n : Nat) : Expr :=
  (List.range n).foldl (init := x) fun e i => mkApp2 (mkConst ``Nat.add) e (mkRawNatLit i)

/-- What is applied in the types of these fields copies its body there. -/
structure Family (α : Type) (β : α → Type) (p : α → Prop) where
  a : α
  b : β a
  h : p a
  f : (x : α) → β x → β x
  g : (x : α) → β x → List (β x) × β a
axiom pairOf (β : Nat → Type) (a : Nat) : β a × List (β (a + 1))
axiom someSigma (β : Nat → Type) : Sigma β
axiom someFamily (β : Nat → Type) (p : Nat → Prop) : Family Nat β p

-- Types that the library's constants seldom have: with a large universe, and with a large result.
run_meta do
  let nat := mkConst ``Nat
  let declare (name : Name) (type : Expr) (levelParams : List Name := []) :=
    addDecl (.axiomDecl { name, levelParams, type, isUnsafe := false })
  let u := (List.range 100).foldl (fun u _ => mkLevelSucc u) (mkLevelParam `u)
  declare `largeSort (← mkArrow (.sort u) nat) [`u]
  declare `largeUniverse (← mkArrow (mkConst ``PUnit [u]) nat) [`u]
  withLocalDeclD `F (← mkArrow nat (mkSort 1)) fun F => withLocalDeclD `a nat fun a => do
    declare `largeResult (← mkForallFVars #[F, a] (.app F (sumOf a 100)))

/-- Structures of the library. -/
def structures (env : Environment) : Array ConstantInfo :=
  env.constants.map₁.fold (init := #[]) fun found c info =>
    if (hash c.toString % 12 == 0 || large.contains c) && isStructure env c && info matches .inductInfo _ then
      found.push info else found

-- One of each. The type of a constant's field can be read off the declarations, but that of a variable's is left to
-- Lean, which keeps it, and finds it again where a tactic has declared the variable anew.
run_meta do
  for info in structures (← getEnv) do
    let type ← forallTelescope info.type fun xs _ =>
      mkForallFVars xs (mkAppN (mkConst info.name (info.levelParams.map .param)) xs)
    addDecl (.axiomDecl { name := `one ++ info.name, levelParams := info.levelParams, type, isUnsafe := info.isUnsafe })

/-- Runs `k` where the constants declared in this file so far are imported ones. -/
def withImported (k : MetaM Unit) : MetaM Unit := do
  let env ← IO.FS.withTempDir fun dir => do
    writeModule (← getEnv) (dir / "Declared.olean")
    searchPathRef.modify (dir :: ·)
    importModules #[{ module := `Declared }] {} (leakEnv := true)
  have : Inhabited Environment := ⟨env⟩
  withEnv env k

run_meta withImported do
  let env ← getEnv
  let counts ← IO.mkRef (0, 0)
  for info in structures env do
    let fields := (getStructureInfo env info.name).fieldNames.size
    if fields == 0 then continue
    -- Lean keeps the type of a field unless a metavariable is in it. Where the structure's type has one that the
    -- field's does not mention, it is charged as if it were not kept.
    for known in [true, false] do
      let us ← if known then pure (info.levelParams.map .param) else mkFreshLevelMVars info.numLevelParams
      forallTelescope (info.toConstantVal.instantiateTypeLevelParams us) fun xs _ => do
        -- Lean copies more slowly where a parameter is written as a function.
        for written in [false, true] do
          let params ← if written then xs.mapM fun x => etaExpand x else pure xs
          let x := mkAppN (mkConst (`one ++ info.name) us) params
          let what := m!"of {info.name} (known: {known}, written: {written})"
          let last := Expr.proj info.name (fields - 1) x
          for i in [0:fields] do checkAgain counts m!"field {i} {what}" (.proj info.name i x) last (most := known)
          -- The fields of a structure that the first field is.
          let first := Expr.proj info.name 0 x
          let .const parent _ := (← whnfR (← inferType first)).getAppFn | continue
          unless isStructure env parent do continue
          for i in [0:(getStructureInfo env parent).fieldNames.size] do
            checkAgain counts m!"field {i} of field 0 {what}" (.proj parent i first) last (most := known)
  fewAbove counts

run_meta withImported do
  let counts ← IO.mkRef (0, 0)
  let nat := mkConst ``Nat
  let fin (n : Expr) := .app (mkConst ``Fin) n
  let sums := Expr.lam `n nat (fin (sumOf (.bvar 0) 100)) .default
  withLocalDeclD `F (← mkArrow nat (mkSort 1)) fun F => withLocalDeclD `x nat fun x => do
  let v := mkLevelParam `v
  for c in [`largeSort, `largeUniverse] do checkAgain counts m!"{c}" (mkConst c [v]) (mkConst c [.succ v])
  let result (F x : Expr) := mkApp2 (mkConst `largeResult) F x
  for (what, F) in [("a variable", F), ("a function", .lam `n nat (fin (.bvar 0)) .default),
      ("a large function", sums)] do
    checkAgain counts m!"of a type with a large result, at {what}" (result F x) (result F (mkNatLit 2))
  let field i := Expr.proj ``Sigma i (.app (mkConst ``someSigma) sums)
  checkAgain counts "of a type that a parameter says" (field 1) (field 0)
  checkAgain counts "of a type beside one that a parameter says" (field 0) (field 1)
  withLocalDeclD `q (← mkArrow nat (mkSort 0)) fun q => do
    let holds := Expr.lam `n nat (mkApp3 (mkConst ``Eq [1]) nat (sumOf (.bvar 0) 100) (mkRawNatLit 5)) .default
    for (what, β, p) in [("variables", F, q), ("a large type", sums, q), ("a large proposition", F, holds),
        ("both", sums, holds)] do
      withLocalDeclD `y (β.beta #[x]) fun y => do
        let field i := Expr.proj ``Family i (mkApp2 (mkConst ``someFamily) β p)
        let what := m!"a family with {what}"
        for i in [0, 1, 3] do checkAgain counts m!"field {i} of {what}" (field i) (field 0)
        checkAgain counts m!"field 3 of {what}, applied" (mkApp2 (field 3) x y) (field 0)
        checkAgain counts m!"field 3 of {what}, applied to others" (mkApp2 (field 3) x y) (mkApp2 (field 3) (field 0) y)
        checkAgain counts m!"field 3 of {what}, applied once" (.app (field 3) x) (field 0)
        for i in [0, 1] do
          checkAgain counts m!"part {i} of field 4 of {what}" (.proj ``Prod i (mkApp2 (field 4) x y)) (field 0)
          let pair (x : Expr) := Expr.proj ``Prod i (mkApp2 (mkConst ``pairOf) β x)
          checkAgain counts m!"part {i} of a pair with {what}" (pair x) (pair (mkNatLit 2))
          -- Lean keeps the types of terms that differ only in the names of binders apart.
          if let .lam _ _ b _ := β then
            let named (n : Name) := Expr.proj ``Prod i (mkApp2 (mkConst ``pairOf) (.lam n nat b .default) x)
            checkAgain counts m!"part {i} of a pair with {what}, named otherwise" (named `n) (named `m)
  -- What Lean copies is counted up to 8,192. Where it may be more, Lean answers, which looks at its limits as it goes.
  withLocalDeclD `x nat fun x => do
    for (n, expected) in [(100, 4), (20000, 3)] do
      let β := Expr.lam `n nat (fin (sumOf (.bvar 0) n)) .default
      let answer ← isProofByDecls (.proj ``Prod 0 (mkApp2 (mkConst ``pairOf) β x))
      unless answer == expected do throwError "a part of a pair whose type has {n} sums: {answer}"

-- As the unifier asks whether the fields of two pairs are proofs, Lean keeps their types. It finds them again where the
-- variables have been declared anew, with other types, as `dsimp only [T] at x` does.
run_meta do
  let nat := mkConst ``Nat
  let pair (α : Expr) := mkApp2 (mkConst ``Prod [0, 0]) nat α
  let kept (scope : Nat) : MetaM Expr := withOptions (synthInstance.sharedScope.set · scope) do
    modify ({ · with cache := {} })
    withLocalDeclD `x (pair nat) fun x => withLocalDeclD `y (pair nat) fun y => do
      let field := Expr.proj ``Prod 1
      unless (← proofIrrel (field x) (field y)) matches .undef do throwError "the fields of pairs of numbers are proofs"
      let lctx := (← getLCtx).modifyLocalDecl x.fvarId! (·.setType (pair (mkConst ``Bool)))
      withReader ({ · with lctx }) <| inferType (field x)
  let own ← kept 0
  unless own == nat do throwError "Lean has not kept the type, but finds {own}"
  let found ← kept 1
  unless found == own do throwError "{found} in place of {own}, which Lean has kept"

/-! ## What is known of a constant's arguments -/

def sameParam (a b : ParamInfo) : Bool :=
  a.binderInfo == b.binderInfo && a.hasFwdDeps == b.hasFwdDeps && a.backDeps == b.backDeps && a.isProp == b.isProp &&
    a.isDecInst == b.isDecInst && a.isInstance == b.isInstance && a.higherOrderOutParam == b.higherOrderOutParam &&
    a.dependsOnHigherOrderOutParam == b.dependsOnHigherOrderOutParam

def same (a b : FunInfo) : Bool :=
  a.resultDeps == b.resultDeps && a.paramInfo.size == b.paramInfo.size &&
    (a.paramInfo.zip b.paramInfo).all fun (x, y) => sameParam x y

/-- The `FunInfo` of `c` at `us` as a new run with the shared scope `scope` finds it (none if 0). -/
def infoOf (scope : Nat) (c : Name) (us : MetaM (List Level)) (nargs? : Option Nat) : MetaM FunInfo :=
  withOptions (synthInstance.sharedScope.set · scope) <| show CoreM _ from (do
    let fn := mkConst c (← us)
    match nargs? with
    | some n => getFunInfoNArgs fn n
    | none => getFunInfo fn : MetaM FunInfo).run'

/-- Fails where that differs from Lean's own. The first run may compute it, and the second finds it kept. -/
def compareInfo (scope : Nat) (c : Name) (us : MetaM (List Level)) (nargs? : Option Nat) : MetaM Unit := do
  let own ← infoOf 0 c us nargs?
  for _ in [0:2] do
    let shared ← infoOf scope c us nargs?
    unless same own shared do
      let shown (i : FunInfo) := s!"{i.paramInfo.map (·.isProp)}, {i.paramInfo.map (·.backDeps)}, {i.resultDeps}"
      let both := m!"{shown own}\nwith a scope: {shown shared}"
      throwError "{c} at {← us}, at most {nargs?.getD 0} arguments (0: all): {both}"

/-- Functions whose arguments Lean sees only where two universe expressions agree: `True → Nat → Nat` is behind a
recursor of `=`, between two propositions that are the same where `max u v` is `v`. -/
def Large.{u, v} : Prop := Nonempty (ULift.{max u v} Nat)
def Small.{v} : Prop := Nonempty (ULift.{v} Nat)
theorem large_eq_small.{u, v} : Large.{u, v} = Small.{v} := propext ⟨fun _ => ⟨⟨0⟩⟩, fun _ => ⟨⟨0⟩⟩⟩
noncomputable def Fn.{u, v} : Type := Eq.rec (motive := fun _ _ => Type) (True → Nat → Nat) large_eq_small.{u, v}
axiom fn.{u, v} : Fn.{u, v}
axiom fnAfter.{u, v} (n : Nat) (h : 0 = 0) : Fn.{u, v}

-- So what is kept must not be taken at other universes, whichever were asked about first.
run_meta withImported do
  let one : Level := .succ .zero
  let (a, b) := (mkLevelParam `a, mkLevelParam `b)
  let same : MetaM (List Level) := do let u ← mkFreshLevelMVar; return [u, u]
  let assigned : MetaM (List Level) := do
    let us ← mkFreshLevelMVars 2
    for u in us, v in [one, .succ one] do assignLevelMVar u.mvarId! v
    return us
  let kinds := [return [one, .succ one], return [.succ one, one], return [a, b], return [a, a], return [b, a],
    mkFreshLevelMVars 2, same, assigned, return [.max a b, b], return [.imax a b, b], return [.succ a, b]]
  for c in [``fn, ``fnAfter] do
    for kinds in [kinds, kinds.reverse] do
      let scope ← registerSharedSynthInstanceScope (← getEnv)
      for us in kinds do
        for nargs? in [none, some 1, some 3] do compareInfo scope c us nargs?
      unregisterSharedSynthInstanceScope scope

run_meta do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  -- How many were kept: whatever the universes are, and for the very same ones.
  let mut asked := 0
  let mut forAll := 0
  let mut forSome := 0
  for info in ← chosen 400 do
    for choice in [0, 1, 2, 3, 4, 6, 13, 19] do
      for nargs? in [none, some 1] do
        let us := universes info.levelParams choice
        compareInfo scope info.name us nargs?
        let fn := mkConst info.name (← us)
        asked := asked + 1
        if (← keptFunInfo? fn nargs? (← getEnv) (← getMCtx) true).isSome then forAll := forAll + 1
        else if (← keptFunInfo? fn nargs? (← getEnv) (← getMCtx) false).isSome then forSome := forSome + 1
  unregisterSharedSynthInstanceScope scope
  unless (forAll + forSome) * 100 ≥ asked * 90 && forSome > 100 do throwError "too few are kept"
