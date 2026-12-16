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

def isProofByDecls := private_of% Lean.Meta.ExprDefEq Lean.Meta.isProofByDecls
def keptFunInfo? := private_of% Lean.Meta.FunInfo Lean.Meta.keptFunInfo?

/-- How many terms were asked about and how many of them answered. -/
abbrev Counts := IO.Ref (Nat × Nat)

/-- What the native code says of `e`, as `constant_facts::answer`, must be what Lean's functions find. -/
def check (counts : Counts) (e : Expr) : MetaM Unit := do
  let answer ← isProofByDecls e (← getEnv) (← getLCtx) (← getMCtx)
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
    let answer ← isProofByDecls e (← getEnv) (← getLCtx) (← getMCtx)
    unless answer == expected do throwError "{what}: {answer}"
  let nat := mkConst ``Nat
  let pair := mkApp2 (mkConst ``Prod [0, 0]) nat nat
  withLocalDeclD `x pair fun x => withLocalDeclD `y nat fun y => withLocalDeclD `z (mkConst ``Pair) fun z => do
    let first (e : Expr) := Expr.proj ``Prod 0 e
    ask "of a pair" (first x) 4
    ask "of a metavariable" (first (← mkFreshExprMVar pair)) 4
    ask "of a pair in a pair" (first (first (← mkFreshExprMVar (mkApp2 (mkConst ``Prod [0, 0]) pair nat)))) 2
    ask "of a number" (first y) 2
    ask "of a pair by another name" (first z) 2
    ask "of a constant that the run declares" (mkApp (mkConst ``Pair) x) 3
    let counts ← IO.mkRef (0, 0)
    let any ← mkFreshExprMVar (mkApp2 (mkConst ``Subtype [1]) nat (.lam `n nat (mkConst ``True) .default))
    for e in [first x, first z, .proj ``Subtype 1 any] do check counts e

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

run_meta do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  -- How many were kept: whatever the universes are, and for those that the same of them are zero.
  let mut asked := 0
  let mut forAll := 0
  let mut forSome := 0
  for info in ← chosen 400 do
    for choice in [0, 1, 2, 3, 4, 6, 13, 19] do
      for nargs? in [none, some 1] do
        let us := universes info.levelParams choice
        let own ← infoOf 0 info.name us nargs?
        -- The first run may compute it, and the second finds it kept.
        for _ in [0:2] do
          let shared ← infoOf scope info.name us nargs?
          unless same own shared do
            let shown (i : FunInfo) := s!"{i.paramInfo.map (·.isProp)}, {i.paramInfo.map (·.backDeps)}, {i.resultDeps}"
            let both := m!"{shown own}\nwith a scope: {shown shared}"
            throwError "{info.name} at {← us}, at most {nargs?.getD 0} arguments (0: all): {both}"
        let fn := mkConst info.name (← us)
        asked := asked + 1
        if (← keptFunInfo? fn nargs? (← getEnv) (← getMCtx) true).isSome then forAll := forAll + 1
        else if (← keptFunInfo? fn nargs? (← getEnv) (← getMCtx) false).isSome then forSome := forSome + 1
  unregisterSharedSynthInstanceScope scope
  unless (forAll + forSome) * 100 ≥ asked * 90 && forSome > 100 do throwError "too few are kept"
