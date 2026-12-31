/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module
prelude
public import Lean.Meta.ACLt
public import Lean.Meta.Match.MatchEqsExt
public import Lean.Meta.Tactic.UnifyEq
public import Lean.Meta.Tactic.Simp.Arith
public import Lean.Meta.Tactic.Simp.Attr
public import Lean.Meta.BinderNameHint
import Lean.Meta.WHNF
public import Lean.Meta.HasAssignableMVar
public section
namespace Lean.Meta.Simp
/--
Helper type for implementing `discharge?'`
-/
inductive DischargeResult where
  | proved
  | notProved
  | maxDepth
  | failedAssign
  deriving DecidableEq

/-- Counts the side goals `simp` had to discharge: a discharger may read anything, so an attempt to apply a
lemma is a function of its term and lemma only if it asked for none. -/
builtin_initialize dischargeCallsRef : IO.Ref Nat ← IO.mkRef 0

/--
Wrapper for invoking `discharge?` method. It checks for maximum discharge depth, create trace nodes, and ensure
the generated proof was successfully assigned to `x`.
-/
def discharge?' (thmId : Origin) (x : Expr) (type : Expr) : SimpM Bool := do
  dischargeCallsRef.modify (· + 1)
  let r : DischargeResult ← withTraceNode `Meta.Tactic.simp.discharge (fun
      | .ok .proved       => return m!"{← ppOrigin thmId} discharge {checkEmoji}{indentExpr type}"
      | .ok .notProved    => return m!"{← ppOrigin thmId} discharge {crossEmoji}{indentExpr type}"
      | .ok .maxDepth     => return m!"{← ppOrigin thmId} discharge {crossEmoji} max depth{indentExpr type}"
      | .ok .failedAssign => return m!"{← ppOrigin thmId} discharge {crossEmoji} failed to assign proof{indentExpr type}"
      | .error err        => return m!"{← ppOrigin thmId} discharge {crossEmoji}{indentExpr type}{indentD err.toMessageData}") do
    let ctx ← getContext
    if ctx.dischargeDepth >= ctx.maxDischargeDepth then
      return .maxDepth
    else withIncDischargeDepth do
      -- We save the state, so that `UsedTheorems` does not accumulate
      -- `simp` lemmas used during unsuccessful discharging.
      -- We use `withPreservedCache` to ensure the cache is restored after `discharge?`
      let usedTheorems := (← get).usedTheorems
      match (← withPreservedCache <| (← getMethods).discharge? type) with
      | some proof =>
        unless (← isDefEq x proof) do
          modify fun s => { s with usedTheorems }
          return .failedAssign
        return .proved
      | none =>
        modify fun s => { s with usedTheorems }
        return .notProved
  return r = .proved

def synthesizeArgs (thmId : Origin) (bis : Array BinderInfo) (xs : Array Expr) : SimpM Bool := do
  let skipAssignedInstances := tactic.skipAssignedInstances.get (← getOptions)
  for x in xs, bi in bis do
    if skipAssignedInstances then
      if let .mvar mvarId := x then
        if let some v := (← getMCtx).eAssignment.find? mvarId then
          if !v.isMVar then
            continue
    let type ← match x with
      | .mvar mvarId => pure (← mvarId.getDecl).type
      | _ => inferType x
    -- We use the flag `tactic.skipAssignedInstances` for backward compatibility.
    -- See comment below.
    if !skipAssignedInstances && bi.isInstImplicit then
      unless (← synthesizeInstance x type) do
        return false
    /-
    We used to invoke `synthesizeInstance` for every instance implicit argument,
    to ensure the synthesized instance was definitionally equal to the one in
    the term, but it turned out to be to inconvenient in practice. Here is an
    example:
    ```
    theorem dec_and (p q : Prop) [Decidable (p ∧ q)] [Decidable p] [Decidable q] : decide (p ∧ q) = (p && q) := by
      by_cases p <;> by_cases q <;> simp [*]

    theorem dec_not (p : Prop) [Decidable (¬p)] [Decidable p] : decide (¬p) = !p := by
      by_cases p <;> simp [*]

    example [Decidable u] [Decidable v] : decide (u ∧ (v → False)) = (decide u && !decide v) := by
      simp only [imp_false]
      simp only [dec_and]
      simp only [dec_not]
    ```
    -/
    if (← instantiateMVars x).isMVar then
      -- A hypothesis can be both a type class instance as well as a proposition,
      -- in that case we try both TC synthesis and the discharger
      -- (because we don't know whether the argument was originally explicit or instance-implicit).
      if (← isClass? type).isSome then
        if (← synthesizeInstance x type) then
          continue
      if (← isProp type) then
        unless (← discharge?' thmId x type) do
          return false
  return true
where
  synthesizeInstance (x type : Expr) : SimpM Bool := do
    match (← trySynthInstance type) with
    | LOption.some val =>
      if (← withReducibleAndInstances <| isDefEq x val) then
        return true
      else
        trace[Meta.Tactic.simp.discharge] "{← ppOrigin thmId}, failed to assign instance{indentExpr type}\nsynthesized value{indentExpr val}\nis not definitionally equal to{indentExpr x}"
        return false
    | _ =>
      trace[Meta.Tactic.simp.discharge] "{← ppOrigin thmId}, failed to synthesize instance{indentExpr type}"
      return false

private def useImplicitDefEqProof (thm : SimpTheorem) : SimpM Bool := do
  if thm.rfl || (thm.backwardRfl && backward.defeqAttrib.useBackward.get (← getOptions)) then
    return (← getConfig).implicitDefEqProofs
  else
    return false

private def tryTheoremCore (lhs : Expr) (xs : Array Expr) (bis : Array BinderInfo) (val : Expr) (type : Expr) (e : Expr) (thm : SimpTheorem) (numExtraArgs : Nat) : SimpM (Option Result) := do
  recordTriedSimpTheorem thm.origin
  let rec go (e : Expr) : SimpM (Option Result) := do
    trace[Debug.Meta.Tactic.simp] "trying {← ppSimpTheorem thm} to rewrite{indentExpr e}"
    if (← withSimpMetaConfig <| isDefEq lhs e) then
      unless (← synthesizeArgs thm.origin bis xs) do
        return none
      let proof? ← if (← useImplicitDefEqProof thm) then
        pure none
      else
        let proof ← instantiateMVars (mkAppN val xs)
        if (← hasAssignableMVar proof) then
          trace[Meta.Tactic.simp.rewrite] "{← ppSimpTheorem thm}, has unassigned metavariables after unification"
          return none
        pure <| some proof
      let rhs := (← instantiateMVars type).appArg!
      /-
      We used to use `e == rhs` in the following test.
      However, it include unnecessary proof steps when `e` and `rhs`
      are equal after metavariables are instantiated.
      We are hoping the following `instantiateMVars` should not be too expensive since
      we seldom have assigned metavariables in goals.
      -/
      if (← instantiateMVars e) == rhs then
        trace[Debug.Meta.Tactic.simp] "Not applying {← ppSimpTheorem thm} with type\
          {indentExpr type}\nto{indentExpr e}\nas the result is structurally equal \
          to the original expression"
        return none
      if thm.perm then
        /-
        We use `.reduceSimpleOnly` because this is how we indexed the discrimination tree.
        See issue #1815
        -/
        if !(← acLt rhs e .reduceSimpleOnly) then
          trace[Meta.Tactic.simp.rewrite] "{← ppSimpTheorem thm}, perm rejected {e} ==> {rhs}"
          return none
      trace[Meta.Tactic.simp.rewrite] "{← ppSimpTheorem thm}:{indentExpr e}\n==>{indentExpr rhs}"
      let rhs ← if type.hasBinderNameHint then rhs.resolveBinderNameHint else pure rhs
      recordSimpTheorem thm.origin
      return some { expr := rhs, proof? }
    else
      unless lhs.isMVar do
        -- We do not report unification failures when `lhs` is a metavariable
        -- Example: `x = ()`
        -- TODO: reconsider if we want thms such as `(x : Unit) → x = ()`
        trace[Meta.Tactic.simp.unify] "{← ppSimpTheorem thm}, failed to unify{indentExpr lhs}\nwith{indentExpr e}"
      return none
  /- Check whether we need something more sophisticated here.
     This simple approach was good enough for Mathlib 3 -/
  let mut extraArgs := #[]
  let mut e := e
  for _ in *...numExtraArgs do
    extraArgs := extraArgs.push e.appArg!
    e := e.appFn!
  extraArgs := extraArgs.reverse
  match (← go e) with
  | none => return none
  | some r =>
    if (← hasAssignableMVar r.expr) then
      trace[Meta.Tactic.simp.rewrite] "{← ppSimpTheorem thm}, resulting expression has unassigned metavariables"
      return none
    r.addExtraArgs extraArgs

private unsafe def ptrEqFastUnsafe {α : Type} (a b : @& α) : Bool := ptrEq a b

@[implemented_by ptrEqFastUnsafe]
private def ptrEqFast {α : Type} (_a _b : @& α) : Bool := false

/-- Pre-parsed global equational simp lemma (`∀ ..., Eq α lhs rhs`) so failed candidate attempts
avoid `getValue`/`inferType`/`forallMetaTelescopeReducing`/`whnf` and can be rejected before
allocating any metavariables. -/
private structure FastSimpLemma where
  levelParams : List Name
  binderNames : Array Name
  binderTypes : Array Expr
  binderInfos : Array BinderInfo
  lhs : Expr
  rhs : Expr
  hasBinderNameHint : Bool
  lhsNumArgs : Nat
  lhsIsBVar : Bool
  repeatedBVarMask : UInt64

private def computeRepeatedBVarMask (e : Expr) : UInt64 :=
  (go e 0 0 0).2
where
  go (e : Expr) (depth : Nat) (seen repeated : UInt64) : UInt64 × UInt64 :=
    match e with
    | .mdata _ b => go b depth seen repeated
    | .bvar i =>
      if i >= depth then
        let k := i - depth
        if k < 64 then
          let bit : UInt64 := (1 : UInt64) <<< k.toUInt64
          if seen &&& bit != 0 then (seen, repeated ||| bit)
          else (seen ||| bit, repeated)
        else (seen, repeated)
      else (seen, repeated)
    | .app f a =>
      let (seen, repeated) := go f depth seen repeated
      go a depth seen repeated
    | .forallE _ d b _ =>
      if !b.hasLooseBVar 0 then
        let (seen, repeated) := go d depth seen repeated
        go b (depth + 1) seen repeated
      else
        (seen, repeated)
    | _ => (seen, repeated)

private def prepareFastSimpLemma (cval : ConstantVal) : Option FastSimpLemma :=
  go cval.type #[] #[] #[]
where
  go (t : Expr) (names : Array Name) (types : Array Expr) (infos : Array BinderInfo) : Option FastSimpLemma :=
    match t with
    | .forallE n d b bi =>
      go b (names.push n) (types.push d) (infos.push bi)
    | _ =>
      if t.isAppOfArity ``Eq 3 then
        let lhs := t.appFn!.appArg!
        let rhs := t.appArg!
        some {
          levelParams := cval.levelParams
          binderNames := names
          binderTypes := types
          binderInfos := infos
          lhs
          rhs
          hasBinderNameHint := t.hasBinderNameHint
          lhsNumArgs := lhs.getAppNumArgs
          lhsIsBVar := lhs.isBVar
          repeatedBVarMask := computeRepeatedBVarMask lhs
        }
      else
        none

/-- Two-tier cache for `FastSimpLemma`:
- Tier 1 (imported constants): keyed by `(env.header, env.isExporting)`, never invalidated by local `addDecl`.
- Tier 2 (local constants): keyed by exact `Environment` pointer.
Uses `env.findConstVal?` and `env.isImportedConst` so it never forces async theorem bodies. -/
private structure PreparedLemmaCache where
  header? : Option EnvironmentHeader := none
  isExporting : Bool := false
  imported : Std.HashMap Name (Option FastSimpLemma) := {}
  localEnv? : Option Environment := none
  localMap : Std.HashMap Name (Option FastSimpLemma) := {}

private instance : Inhabited PreparedLemmaCache := ⟨{}⟩

private builtin_initialize preparedLemmaCacheRef : IO.Ref PreparedLemmaCache ← IO.mkRef {}

builtin_initialize Turbo.beforeRegionsFreed do preparedLemmaCacheRef.set {}

private def getPreparedSimpLemma? (env : Environment) (thm : SimpTheorem) :
    BaseIO (Option (Name × FastSimpLemma)) := do
  let .const declName [] := thm.proof | return none
  unless thm.levelParams.isEmpty do return none
  let cache ← preparedLemmaCacheRef.get
  let envHeader := env.header
  let envExp := env.isExporting
  let sameHeader := match cache.header? with
    | some h => ptrEqFast h envHeader && cache.isExporting == envExp
    | none => false
  if sameHeader then
    if let some entry := cache.imported[declName]? then
      return entry.map (declName, ·)
  if let some lenv := cache.localEnv? then
    if ptrEqFast lenv env then
      if let some entry := cache.localMap[declName]? then
        return entry.map (declName, ·)
  let some cval := env.findConstVal? declName | return none
  let prepared := prepareFastSimpLemma cval
  if env.isImportedConst declName then
    preparedLemmaCacheRef.modify fun c =>
      let same := match c.header? with
        | some h => ptrEqFast h envHeader && c.isExporting == envExp
        | none => false
      let imp := if same && c.imported.size < 16384 then c.imported else {}
      { c with header? := some envHeader, isExporting := envExp, imported := imp.insert declName prepared }
  else
    preparedLemmaCacheRef.modify fun c =>
      let lmap := match c.localEnv? with
        | some lenv => if ptrEqFast lenv env && c.localMap.size < 2048 then c.localMap else {}
        | none => {}
      { c with localEnv? := some env, localMap := lmap.insert declName prepared }
  return prepared.map (declName, ·)

/-- Returns `true` if `ival` is an inductive whose return sort is provably never `Prop` (`Sort 0`). -/
private def isNonPropInductInfo (ival : InductiveVal) : Bool :=
  go ival.type
where
  go : Expr → Bool
    | .forallE _ _ b _ => go b
    | .sort u => u.isNeverZero
    | _ => false

/-- 1-constructor primitive types known to carry a non-`Prop` field (so two distinct non-let free
variables of these types are never definitionally equal by structure-eta). -/
private def isNonZeroFieldPrimitive (c : Name) : Bool :=
  c == ``String || c == ``Char || c == ``Array || c == ``Fin || c == ``BitVec ||
  c == ``UInt8 || c == ``UInt16 || c == ``UInt32 || c == ``UInt64 || c == ``USize || c == ``Float

/-- Classify `c` as rigid inductive (`1`), rigid non-`Prop` constructor (`2`), or flexible (`0`).
When `useFlags` is true (shared scope active), consults `getConstKindFlags` first so non-induct/ctor
constants exit in one lookup. Uses `findAsync?` to avoid blocking on async theorem/def bodies. -/
private def rigidConstKind (env : Environment) (useFlags : Bool) (c : Name) : BaseIO UInt8 := do
  if useFlags then
    let flags ← Lean.Meta.getConstKindFlags env c
    if flags &&& (0x18 : UInt8) == 0 then
      return 0
    if flags &&& (0x08 : UInt8) != 0 then
      return 1
  match env.findAsync? c with
  | some aci =>
    match aci.kind with
    | .induct => return 1
    | .ctor =>
      match aci.toConstantInfo with
      | .ctorInfo cval =>
        match env.findAsync? cval.induct with
        | some iaci =>
          if iaci.kind == .induct then
            match iaci.toConstantInfo with
            | .inductInfo ival => return if isNonPropInductInfo ival then 2 else 0
            | _ => return 0
          else return 0
        | none => return 0
      | _ => return 0
    | _ => return 0
  | none => return 0

private def isStringCtor (env : Environment) (c : Name) : Bool :=
  match env.findAsync? c with
  | some aci =>
    if aci.kind == .ctor then
      match aci.toConstantInfo with
      | .ctorInfo cval => cval.induct == ``String
      | _ => false
    else false
  | none => false

private def isDistinctFVarType (env : Environment) (lctx : LocalContext) (t : Expr) : Bool :=
  match t.consumeMData.getAppFn.consumeMData with
  | .sort _ => true
  | .fvar α =>
    match lctx.find? α with
    | some d => !d.hasValue (allowNondep := true) && match d.type.consumeMData with
      | .sort u => u.isNeverZero
      | _ => false
    | none => false
  | .const c _ =>
    match env.findAsync? c with
    | some aci =>
      if aci.kind == .induct then
        match aci.toConstantInfo with
        | .inductInfo ival =>
          isNonPropInductInfo ival && (ival.numCtors >= 2 || isNonZeroFieldPrimitive c)
        | _ => false
      else false
    | none => false
  | _ => false

private def appHeadAndNumArgs (e : Expr) : Expr × Nat :=
  go e 0
where
  go (e : Expr) (n : Nat) : Expr × Nat :=
    match e with
    | .app f _ => go f (n + 1)
    | .mdata _ b => go b n
    | _ => (e, n)

private def rigidConstMatchesLit (env : Environment) (c : Name) (cKind : UInt8) (numArgs : Nat)
    (lit : Literal) : Bool :=
  if cKind == 1 then
    false
  else
    match lit with
    | .natVal 0 => c == ``Nat.zero && numArgs == 0
    | .natVal _ => c == ``Nat.succ && numArgs == 1
    | .strVal _ => isStringCtor env c

/-- Sound rigid non-defeq check for two closed terms `a`, `b`: returns `true` ONLY when `isDefEq a b`
is guaranteed to return `false` under any transparency/etaStruct/proofIrrelevance configuration. -/
private partial def cannotBeDefEqRigid (env : Environment) (lctx : LocalContext) (useFlags : Bool)
    (a b : Expr) : BaseIO Bool := do
  if ptrEqFast a b || a == b then
    return false
  let (af, aN) := appHeadAndNumArgs a
  let (bf, bN) := appHeadAndNumArgs b
  match af, bf with
  | .mvar _, _ | _, .mvar _ => return false
  | .fvar fa, .fvar fb =>
    if aN != 0 || bN != 0 || fa == fb then
      return false
    match lctx.find? fa, lctx.find? fb with
    | some da, some db =>
      if !da.hasValue (allowNondep := true) && !db.hasValue (allowNondep := true) then
        return isDistinctFVarType env lctx da.type || isDistinctFVarType env lctx db.type
      else
        return false
    | _, _ => return false
  | .lit la, .lit lb =>
    return aN == 0 && bN == 0 && la != lb
  | .const ca _, .const cb _ =>
    let ka ← rigidConstKind env useFlags ca
    if ka == 0 then return false
    let kb ← rigidConstKind env useFlags cb
    if kb == 0 then return false
    if ca != cb then return true
    if aN != bN then return true
    goArgs a b aN
  | .const ca _, .lit lb =>
    if bN != 0 then return false
    let ka ← rigidConstKind env useFlags ca
    if ka == 0 then return false
    return !rigidConstMatchesLit env ca ka aN lb
  | .lit la, .const cb _ =>
    if aN != 0 then return false
    let kb ← rigidConstKind env useFlags cb
    if kb == 0 then return false
    return !rigidConstMatchesLit env cb kb bN la
  | .const ca _, .sort _ | .const ca _, .forallE .. =>
    if bN != 0 then return false
    return (← rigidConstKind env useFlags ca) != 0
  | .sort _, .const cb _ | .forallE .., .const cb _ =>
    if aN != 0 then return false
    return (← rigidConstKind env useFlags cb) != 0
  | .lit _, .sort _ | .lit _, .forallE .. | .lit _, .lam ..
  | .sort _, .lit _ | .forallE .., .lit _ | .lam .., .lit _
  | .sort _, .forallE .. | .sort _, .lam ..
  | .forallE .., .sort _ | .lam .., .sort _ =>
    return aN == 0 && bN == 0
  | .forallE _ ad ab _, .forallE _ bd bb _ =>
    if aN != 0 || bN != 0 then return false
    if !ab.hasLooseBVars && !bb.hasLooseBVars then
      if ← cannotBeDefEqRigid env lctx useFlags ad bd then return true
      cannotBeDefEqRigid env lctx useFlags ab bb
    else
      return false
  | _, _ => return false
where
  goArgs (a b : Expr) (n : Nat) : BaseIO Bool := do
    if n == 0 then return false
    match a.consumeMData, b.consumeMData with
    | .app af aa, .app bf ba =>
      if ← cannotBeDefEqRigid env lctx useFlags aa ba then return true
      goArgs af bf (n - 1)
    | _, _ => return false

private structure RigidBindings where
  slot0Idx : Nat := 64
  slot0Val : Expr := default
  extra : Array (Nat × Expr) := #[]

/-- Stage 1 zero-MVar rigid pre-filter: returns `false` ONLY when `pat` (whose loose bvars stand for
unassigned metavariables) cannot possibly unify with `term` under `isDefEq`. -/
private partial def canUnifyRigid (env : Environment) (lctx : LocalContext) (useFlags : Bool)
    (pat term : Expr) (repeatedMask : UInt64) : BaseIO Bool := do
  return (← go pat term 0 {}).isSome
where
  bindRepeated (k : Nat) (term : Expr) (b : RigidBindings) : BaseIO (Option RigidBindings) := do
    if k >= 64 || (repeatedMask &&& ((1 : UInt64) <<< k.toUInt64)) == 0 then
      return some b
    if b.slot0Idx == 64 then
      return some { b with slot0Idx := k, slot0Val := term }
    if b.slot0Idx == k then
      if ← cannotBeDefEqRigid env lctx useFlags b.slot0Val term then
        return none
      else
        return some b
    for (idx, prev) in b.extra do
      if idx == k then
        if ← cannotBeDefEqRigid env lctx useFlags prev term then
          return none
        else
          return some b
    return some { b with extra := b.extra.push (k, term) }

  goArgs (p t : Expr) (n depth : Nat) (b : RigidBindings) : BaseIO (Option RigidBindings) := do
    if n == 0 then return some b
    match p.consumeMData, t.consumeMData with
    | .app pf pa, .app tf ta =>
      let some b ← go pa ta depth b | return none
      goArgs pf tf (n - 1) depth b
    | _, _ => return some b

  go (p t : Expr) (depth : Nat) (b : RigidBindings) : BaseIO (Option RigidBindings) := do
    let (pf, pN) := appHeadAndNumArgs p
    let (tf, tN) := appHeadAndNumArgs t
    match pf with
    | .bvar i =>
      if pN == 0 && i >= depth then
        bindRepeated (i - depth) t b
      else
        return some b
    | _ =>
      match tf with
      | .mvar _ | .bvar _ => return some b
      | _ =>
        match pf, tf with
        | .const pc _, .const tc _ =>
          let pk ← rigidConstKind env useFlags pc
          if pk == 0 then return some b
          let tk ← rigidConstKind env useFlags tc
          if tk == 0 then return some b
          if pc != tc then return none
          if pN != tN then return none
          goArgs p t pN depth b
        | .const pc _, .lit tl =>
          if tN != 0 then return some b
          let pk ← rigidConstKind env useFlags pc
          if pk == 0 then return some b
          if rigidConstMatchesLit env pc pk pN tl then return some b else return none
        | .lit pl, .const tc _ =>
          if pN != 0 then return some b
          let tk ← rigidConstKind env useFlags tc
          if tk == 0 then return some b
          if rigidConstMatchesLit env tc tk tN pl then return some b else return none
        | .lit pl, .lit tl =>
          if pN == 0 && tN == 0 && pl != tl then return none else return some b
        | .const pc _, .sort _ | .const pc _, .forallE .. =>
          if tN != 0 then return some b
          if (← rigidConstKind env useFlags pc) != 0 then return none else return some b
        | .sort _, .const tc _ | .forallE .., .const tc _ =>
          if pN != 0 then return some b
          if (← rigidConstKind env useFlags tc) != 0 then return none else return some b
        | .lit _, .sort _ | .lit _, .forallE .. | .lit _, .lam ..
        | .sort _, .lit _ | .forallE .., .lit _ | .lam .., .lit _
        | .sort _, .forallE .. | .sort _, .lam ..
        | .forallE .., .sort _ | .lam .., .sort _ =>
          if pN == 0 && tN == 0 then return none else return some b
        | .forallE _ pd pb _, .forallE _ td tb _ =>
          if pN == 0 && tN == 0 && !pb.hasLooseBVar 0 && !tb.hasLooseBVars then
            let some b ← go pd td depth b | return none
            go pb tb (depth + 1) b
          else
            return some b
        | _, _ => return some b

private def stripExtraArgs (e : Expr) (numExtraArgs : Nat) : Expr :=
  match numExtraArgs with
  | 0 => e
  | n + 1 => stripExtraArgs e.appFn! n

private def collectExtraArgs (e : Expr) (numExtraArgs : Nat) : Array Expr := Id.run do
  let mut extraArgs := Array.mkEmpty numExtraArgs
  let mut cur := e
  for _ in *...numExtraArgs do
    extraArgs := extraArgs.push cur.appArg!
    cur := cur.appFn!
  return extraArgs.reverse

private def tryFastLemmaWithExtraArgsCore (fl : FastSimpLemma) (declName : Name)
    (e : Expr) (thm : SimpTheorem) (numExtraArgs : Nat) (recordTried : Bool := true) :
    SimpM (Option Result) := do
  if recordTried then
    recordTriedSimpTheorem thm.origin
  let eTarget := stripExtraArgs e numExtraArgs
  let opts ← getOptions
  if !opts.hasTrace then
    let useFlags := Lean.hasTurboRuntime
    unless ← canUnifyRigid (← getEnv) (← getLCtx) useFlags fl.lhs eTarget fl.repeatedBVarMask do
      return none
  withNewMCtxDepth do
    let hasLevels := !fl.levelParams.isEmpty
    let us ← if hasLevels then fl.levelParams.mapM fun _ => mkFreshLevelMVar else pure []
    let numBinders := fl.binderTypes.size
    let mut xs := Array.mkEmpty numBinders
    for h : i in *...numBinders do
      let d := fl.binderTypes[i]
      let d := if hasLevels && d.hasLevelParam then d.instantiateLevelParams fl.levelParams us else d
      let d := if d.hasLooseBVars then d.instantiateRev xs else d
      let bi := fl.binderInfos[i]!
      let k := if bi.isInstImplicit then MetavarKind.synthetic else MetavarKind.natural
      let mvar ← mkFreshExprMVar d k fl.binderNames[i]!
      xs := xs.push mvar
    let lhs := if hasLevels && fl.lhs.hasLevelParam then fl.lhs.instantiateLevelParams fl.levelParams us else fl.lhs
    let lhs := if lhs.hasLooseBVars then lhs.instantiateRev xs else lhs
    trace[Debug.Meta.Tactic.simp] "trying {← ppSimpTheorem thm} to rewrite{indentExpr eTarget}"
    if (← withSimpMetaConfig <| isDefEq lhs eTarget) then
      unless (← synthesizeArgs thm.origin fl.binderInfos xs) do
        return none
      let proof? ← if (← useImplicitDefEqProof thm) then
        pure none
      else
        let val := if hasLevels then mkConst declName us else thm.proof
        let proof ← instantiateMVars (mkAppN val xs)
        if proof.hasMVar && (← hasAssignableMVar proof) then
          trace[Meta.Tactic.simp.rewrite] "{← ppSimpTheorem thm}, has unassigned metavariables after unification"
          return none
        pure <| some proof
      let rhs := if hasLevels && fl.rhs.hasLevelParam then fl.rhs.instantiateLevelParams fl.levelParams us else fl.rhs
      let rhs := if rhs.hasLooseBVars then rhs.instantiateRev xs else rhs
      let rhs ← if rhs.hasMVar then instantiateMVars rhs else pure rhs
      let eTargetInst ← if eTarget.hasMVar then instantiateMVars eTarget else pure eTarget
      if ptrEqFast eTargetInst rhs || eTargetInst == rhs then
        trace[Debug.Meta.Tactic.simp] "Not applying {← ppSimpTheorem thm} with rhs\
          {indentExpr rhs}\nto{indentExpr eTarget}\nas the result is structurally equal \
          to the original expression"
        return none
      if thm.perm then
        if !(← acLt rhs eTarget .reduceSimpleOnly) then
          trace[Meta.Tactic.simp.rewrite] "{← ppSimpTheorem thm}, perm rejected {eTarget} ==> {rhs}"
          return none
      trace[Meta.Tactic.simp.rewrite] "{← ppSimpTheorem thm}:{indentExpr eTarget}\n==>{indentExpr rhs}"
      let rhs ← if fl.hasBinderNameHint then rhs.resolveBinderNameHint else pure rhs
      recordSimpTheorem thm.origin
      if rhs.hasMVar && (← hasAssignableMVar rhs) then
        trace[Meta.Tactic.simp.rewrite] "{← ppSimpTheorem thm}, resulting expression has unassigned metavariables"
        return none
      let r : Result := { expr := rhs, proof? }
      if numExtraArgs == 0 then
        return some r
      else
        r.addExtraArgs (collectExtraArgs e numExtraArgs)
    else
      unless fl.lhsIsBVar do
        trace[Meta.Tactic.simp.unify] "{← ppSimpTheorem thm}, failed to unify{indentExpr lhs}\nwith{indentExpr eTarget}"
      return none

private def tryTheoremWithExtraArgsCore (e : Expr) (thm : SimpTheorem) (numExtraArgs : Nat) : SimpM (Option Result) := do
  if let some (declName, fl) ← getPreparedSimpLemma? (← getEnv) thm then
    return ← tryFastLemmaWithExtraArgsCore fl declName e thm numExtraArgs
  withNewMCtxDepth do
    let val  ← thm.getValue
    let type ← inferType val
    let (xs, bis, type) ← forallMetaTelescopeReducing type
    let type ← whnf (← instantiateMVars type)
    let lhs := type.appFn!.appArg!
    tryTheoremCore lhs xs bis val type e thm numExtraArgs

/-- What an attempt to apply a lemma to a term reads besides the two, the local declarations and the
environment: the fields of the lemma that say how to apply it, and the configurations of `simp` and of the
unifier around it. -/
private structure RewriteSetting where
  levelParams : Array Name
  numExtraArgs : Nat
  simpConfig : UInt64
  extra : UInt64
  rfl : Bool
  backwardRfl : Bool
  perm : Bool
  implicitDefEqProofs : Bool
  deriving BEq, Hashable

/-- What applying a lemma to a term came to, `none` if it did not apply, with what the attempt read and what a repeat
is charged: the heartbeats the attempt took, less the result object of the `checkSystem` with which a repeat checks
the limit, which stands in for the attempt's. Holding `lctx`, `eAssign`, and `lAssign` keeps their addresses alive
for O(1) pointer-equality validation. -/
private structure RememberedRewrite where
  setting : RewriteSetting
  lctx : LocalContext
  eAssign : PHashMap MVarId Expr
  lAssign : PHashMap LMVarId Level
  reads : ObjectReads
  result? : Option Result
  work : Nat

@[extern "lean_turbo_rewrite_memo_find"]
private opaque rewriteMemoFind (e proof : @& Expr) (config extra : UInt64) (insts : @& LocalInstances)
    (env : @& Environment) (opts : @& Options) : BaseIO (Option RememberedRewrite)

@[extern "lean_turbo_rewrite_memo_store"]
private opaque rewriteMemoStore (e proof : @& Expr) (config extra : UInt64) (insts : @& LocalInstances)
    (env : @& Environment) (opts : @& Options) (value : @& RememberedRewrite) : BaseIO Bool

private unsafe def sameEnvironmentUnsafe (a b : @& Environment) : Bool := ptrEq a b

@[implemented_by sameEnvironmentUnsafe]
private def sameEnvironment (_a _b : @& Environment) : Bool := false

/-- O(1) pointer-equality fastpath for `ObjectReads.holds` when `lctx` (and `eAssignment`/`lAssignment`
if any mvars were read) are unchanged objects. -/
private def readsHoldFast (reads : ObjectReads) (savedLCtx : LocalContext)
    (savedEAssign : PHashMap MVarId Expr) (savedLAssign : PHashMap LMVarId Level)
    (lctx : LocalContext) (mctx : MetavarContext) : Bool :=
  if ptrEqFast savedLCtx lctx then
    if reads.exprs.isEmpty && reads.levels.isEmpty then
      true
    else if ptrEqFast savedEAssign mctx.eAssignment && ptrEqFast savedLAssign mctx.lAssignment then
      true
    else
      reads.holds lctx mctx
  else
    reads.holds lctx mctx

/-- Whether attempts are remembered: in a checked run that reports to no trace or diagnostics, where the
unifier holds no closure and records nothing it unfolds. The options are read first: the bootstrap compiler
interprets `simp`, and has none of the memo's natives. -/
private def remembersRewrites : SimpM Bool := do
  let opts ← getOptions
  unless opts.natNeZero Options.sharedScopeName do return false
  return !opts.hasTrace && (← readThe Meta.Context).keepsDefEqFailures && !(← isDiagnosticsEnabled)

private def rewriteSettingFrom (simpCtx : Simp.Context) (mcfg : Meta.Context)
    (thm : SimpTheorem) (numExtraArgs : Nat) : RewriteSetting :=
  { levelParams := thm.levelParams, numExtraArgs, simpConfig := simpCtx.metaConfig.key,
    extra := mcfg.defEqFailureExtra, rfl := thm.rfl, backwardRfl := thm.backwardRfl,
    perm := thm.perm, implicitDefEqProofs := simpCtx.config.implicitDefEqProofs }

/-- What applying `thm` to `e` came to before, if everything the attempt read is still the same object, and the run has
met no variable declared otherwise meanwhile (`variablesClosed`): Lean's caches can hold the type that a term had then,
inside a `first` that has put the state back since, and the attempt made again reads it (B847). Checking that takes a
step for each object the attempt read, at most twice the heartbeats it took (`rememberRewrite`), with an O(1)
pointer-equality fastpath when `lctx`/`mctx` are unchanged (`readsHoldFast`). -/
private def rememberedRewriteFast? (e : Expr) (thm : SimpTheorem) (setting : RewriteSetting)
    (settingHash : UInt64) (mcfg : Meta.Context) (env : Environment) (opts : Options) (clean : Bool) :
    SimpM (Option RememberedRewrite) := do
  -- Only where Meta's caches are clean (`cachesClean`, B732).
  unless clean do return none
  let some memo ← rewriteMemoFind e thm.proof mcfg.configKey settingHash mcfg.localInstances env opts
    | return none
  unless memo.setting == setting &&
      readsHoldFast memo.reads memo.lctx memo.eAssign memo.lAssign mcfg.lctx (← getMCtx) do
    return none
  if !memo.reads.decls.isEmpty then
    if ← variablesClosed then return none
  return some memo

/-- The least heartbeats an attempt must take to be remembered: finding what it read is not charged, and most
attempts take fewer. -/
private def rewriteMemoMinWork : Nat := 64

/-- Remembers what applying the lemma of `proof` to `e` came to (`result?`), measured from the count `start` until now,
without charging for it: in `BaseIO`, nothing is allocated after the count is set back. Only an attempt that took
`rewriteMemoMinWork` heartbeats or more is remembered, and finding what it read visits at most twice as many subterms
and declarations as it took heartbeats, so that the work done uncharged stays within a constant times the work
charged. An attempt is remembered if it asked no discharger and left the environment as it was (`unchanged`). It
then read the term, the lemma, the local instances, what these depend on, and `setting`, and a result is built from
these alone. Nothing is kept if one of them holds a metavariable without an assignment, which could be assigned
later. The attempt also read Lean's caches, which can hold an answer found under other settings until they are emptied,
as `classical` empties them: it is remembered only where they were clean when it started (`clean`) and Meta's caches,
`cache` after it, still are (`cachesCleanIn`, B732). -/
private def rememberRewrite (e proof : Expr) (setting : RewriteSetting) (settingHash : UInt64) (config : UInt64)
    (insts : LocalInstances) (lctx : LocalContext) (mctx : MetavarContext) (env : Environment) (opts : Options)
    (discharges : Nat) (clean unchanged : Bool) (cache : Meta.Cache) (result? : Option Result) (start : Nat) :
    BaseIO Unit := do
  let done ← IO.getNumHeartbeats
  let work := done - start
  let fuel := 2 * work
  if work >= rewriteMemoMinWork && clean && unchanged && discharges == (← dischargeCallsRef.get) &&
      insts.size + 2 <= fuel then
    if ← cachesCleanIn env opts cache then
      if let some reads := readsWithin? lctx mctx (#[e, proof] ++ insts.map (·.fvar)) fuel then
        discard <| rewriteMemoStore e proof config settingHash insts env opts
          { setting, lctx, eAssign := mctx.eAssignment, lAssign := mctx.lAssignment, reads, result?, work := work - 1 }
  IO.setNumHeartbeats done

/-- The environment, taken out of the core state here. Read with `getEnv`, it is taken out only where it is used, which
the compilers of v4.33 and v4.34 put after the attempt: the whole state was held meanwhile, so the attempt's first
change to it copied it, a heartbeat that a plain run does not spend (B313). -/
@[noinline] private def environmentNow : CoreM Environment := getEnv

/-- `tryTheoremWithExtraArgsCore`, in a run that remembers attempts: a repeat is charged what the attempt took, and
neither looking for a repeat nor remembering an attempt is charged. The count is read on entry and set back to it after
the lookup; after an attempt, `rememberRewrite` sets it to where the attempt left it, and the attempt's own result
object is returned. Nothing the attempt changes is held across it but the environment (`environmentNow`). -/
private def tryTheoremRememberingWith (simpCtx : Simp.Context) (mcfg : Meta.Context) (opts : Options)
    (e : Expr) (thm : SimpTheorem) (numExtraArgs : Nat) : SimpM (Option Result) := do
  let start ← IO.getNumHeartbeats
  -- An attempt read Lean's caches, which can hold an answer found under other settings until they are emptied, as
  -- `classical` empties them: it is found again, and remembered, only while Meta's caches are clean (`cachesClean`, B732).
  let clean ← cachesClean
  let setting := rewriteSettingFrom simpCtx mcfg thm numExtraArgs
  let settingHash := hash setting
  let env ← environmentNow
  let memo? ← rememberedRewriteFast? e thm setting settingHash mcfg env opts clean
  -- An attempt that applies the lemma records its use, and nothing else outside its result; `memo.work` counts it.
  if let some memo := memo? then
    if memo.result?.isSome then recordSimpTheorem thm.origin
  let discharges ← dischargeCallsRef.get
  IO.setNumHeartbeats start
  if let some memo := memo? then
    -- `lean` makes the attempt again: the repeat is charged what the attempt took (a recorded charge), and the
    -- heartbeat limit is checked, as the attempt checks it.
    Lean.Turbo.charge memo.work
    checkSystem "simp"
    return memo.result?
  let r ← tryTheoremWithExtraArgsCore e thm numExtraArgs
  rememberRewrite e thm.proof setting settingHash mcfg.configKey mcfg.localInstances mcfg.lctx (← getMCtx) env opts
    discharges clean (sameEnvironment env (← getEnv)) (← getThe Meta.State).cache r start
  return r

def tryTheoremWithExtraArgs? (e : Expr) (thm : SimpTheorem) (numExtraArgs : Nat) : SimpM (Option Result) := do
  unless ← remembersRewrites do return ← tryTheoremWithExtraArgsCore e thm numExtraArgs
  tryTheoremRememberingWith (← readThe Simp.Context) (← readThe Meta.Context) (← getOptions) e thm numExtraArgs

def tryTheorem? (e : Expr) (thm : SimpTheorem) : SimpM (Option Result) := do
  if let some (declName, fl) ← getPreparedSimpLemma? (← getEnv) thm then
    match (← tryFastLemmaWithExtraArgsCore fl declName e thm 0) with
    | some result => return some result
    | none =>
      let eNumArgs := e.getAppNumArgs
      if eNumArgs > fl.lhsNumArgs then
        return ← tryFastLemmaWithExtraArgsCore fl declName e thm (eNumArgs - fl.lhsNumArgs)
          (recordTried := false)
      else
        return none
  withNewMCtxDepth do
    let val  ← thm.getValue
    let type ← inferType val
    let (xs, bis, type) ← forallMetaTelescopeReducing type
    let type ← whnf (← instantiateMVars type)
    let lhs := type.appFn!.appArg!
    match (← tryTheoremCore lhs xs bis val type e thm 0) with
    | some result => return some result
    | none =>
      let lhsNumArgs := lhs.getAppNumArgs
      let eNumArgs   := e.getAppNumArgs
      if eNumArgs > lhsNumArgs then
        tryTheoremCore lhs xs bis val type e thm (eNumArgs - lhsNumArgs)
      else
        return none

/--
Remark: the parameter tag is used for creating trace messages. It is irrelevant otherwise.
-/
def rewrite? (e : Expr) (s : SimpTheoremTree) (erased : PHashSet Origin) (tag : String) (rflOnly : Bool) : SimpM (Option Result) := do
  if (← getConfig).index then
    rewriteUsingIndex?
  else
    rewriteNoIndex?
where
  /-- For `(← getConfig).index := true`, use discrimination tree structure when collecting `simp` theorem candidates. -/
  rewriteUsingIndex? : SimpM (Option Result) := do
    let candidates ← withSimpIndexConfig <| s.getMatchWithExtra e
    if candidates.isEmpty then
      trace[Debug.Meta.Tactic.simp] "no theorems found for {tag}-rewriting {e}"
      return none
    else
      let opts ← getOptions
      let useBackward := backward.defeqAttrib.useBackward.get opts
      let checkDefEqAttr := rflOnly && debug.tactic.simp.checkDefEqAttr.get opts &&
        backward.dsimp.useDefEqAttr.get opts
      let candidates ←
        if !checkDefEqAttr then
          let mut filtered := Array.mkEmpty candidates.size
          for c in candidates do
            let thm := c.1
            if !inErasedSet thm && (!rflOnly || thm.rfl || (useBackward && thm.backwardRfl)) then
              filtered := filtered.push c
          if filtered.isEmpty then
            return none
          if filtered.size <= 1 then
            pure filtered
          else
            pure (filtered.insertionSort fun e₁ e₂ => e₁.1.priority > e₂.1.priority)
        else
          if candidates.size <= 1 then
            pure candidates
          else
            pure (candidates.insertionSort fun e₁ e₂ => e₁.1.priority > e₂.1.priority)
      let remembers ← remembersRewrites
      let simpCtx ← readThe Simp.Context
      let mcfg ← readThe Meta.Context
      for (thm, numExtraArgs) in candidates do
        checkSystem "simp"
        if checkDefEqAttr then
          if inErasedSet thm then continue
          unless thm.rfl || (useBackward && thm.backwardRfl) do
            let isRflOld ← withOptions (backward.dsimp.useDefEqAttr.set · false) do
              isRflProof thm.proof
            if isRflOld then
              logWarning m!"theorem {thm.proof} is no longer rfl"
            continue
        let result? ←
          if !remembers then
            tryTheoremWithExtraArgsCore e thm numExtraArgs
          else
            tryTheoremRememberingWith simpCtx mcfg opts e thm numExtraArgs
        if let some result := result? then
          trace[Debug.Meta.Tactic.simp] "rewrite result {e} => {result.expr}"
          if rflOnly && !thm.rfl && thm.backwardRfl then
            trace[Meta.Tactic.simp.backwardDefEq]
              "used `[backward_defeq]` theorem {← ppOrigin thm.origin} to rewrite{indentExpr e}"
          return some result
      return none

  /--
  For `(← getConfig).index := false`, Lean 3 style `simp` theorem retrieval.
  Only the root symbol is taken into account. Most of the structure of the discrimination tree is ignored.
  -/
  rewriteNoIndex? : SimpM (Option Result) := do
    let (candidates, numArgs) ← withSimpIndexConfig <| s.getMatchLiberal e
    if candidates.isEmpty then
      trace[Debug.Meta.Tactic.simp] "no theorems found for {tag}-rewriting {e}"
      return none
    else
      let candidates := candidates.insertionSort fun e₁ e₂ => e₁.priority > e₂.priority
      let useBackward := backward.defeqAttrib.useBackward.get (← getOptions)
      for thm in candidates do
        checkSystem "simp"
        unless inErasedSet thm || (rflOnly && !(thm.rfl || (useBackward && thm.backwardRfl))) do
          let result? ← withNewMCtxDepth do
            let val  ← thm.getValue
            let type ← inferType val
            let (xs, bis, type) ← forallMetaTelescopeReducing type
            let type ← whnf (← instantiateMVars type)
            let lhs := type.appFn!.appArg!
            let lhsNumArgs := lhs.getAppNumArgs
            tryTheoremCore lhs xs bis val type e thm (numArgs - lhsNumArgs)
          if let some result := result? then
            trace[Debug.Meta.Tactic.simp] "rewrite result {e} => {result.expr}"
            if rflOnly && !thm.rfl && thm.backwardRfl then
              trace[Meta.Tactic.simp.backwardDefEq]
                "used `[backward_defeq]` theorem {← ppOrigin thm.origin} to rewrite{indentExpr e}"
            diagnoseWhenNoIndex thm
            return some result
    return none

  diagnoseWhenNoIndex (thm : SimpTheorem) : SimpM Unit := do
    if (← isDiagnosticsEnabled) then
      let candidates ← withSimpIndexConfig <| s.getMatchWithExtra e
      for (candidate, _) in candidates do
        if unsafe ptrEq thm candidate then
          return ()
      -- `thm` would not have been applied if `index := true`
      recordTheoremWithBadKeys thm

  inErasedSet (thm : SimpTheorem) : Bool :=
    erased.contains thm.origin

@[inline] def simpUsingDecide : Simproc := fun e => do
  unless (← getConfig).decide do
    return .continue
  if e.hasFVar || e.hasMVar || e.isTrue || e.isFalse then
    return .continue
  try
    let d ← mkDecide e
    let r ← withDefault <| whnf d
    if r.isConstOf ``true then
      return .done { expr := mkConst ``True, proof? := mkAppN (mkConst ``eq_true_of_decide) #[e, d.appArg!, (← mkEqRefl (mkConst ``true))] }
    else if r.isConstOf ``false then
      return .done { expr := mkConst ``False, proof? := mkAppN (mkConst ``eq_false_of_decide) #[e, d.appArg!, (← mkEqRefl (mkConst ``false))] }
    else
      return .continue
  catch _ =>
    return .continue

def simpArith (e : Expr) : SimpM Step := do
  unless (← getConfig).arith do
    return .continue
  if Arith.isLinearCnstr e then
    if let some (e', h) ← Arith.Nat.simpCnstr? e then
      return .visit { expr := e', proof? := h }
    if let some (e', h) ← Arith.Int.simpRel? e then
      return .visit { expr := e', proof? := h }
    if let some (e', h) ← Arith.Int.simpEq? e then
      return .visit { expr := e', proof? := h }
    return .continue
  if let some α := Arith.isLinearTerm? e then
    if Arith.parentIsTarget (← getContext).parent? then
      -- We mark `cache := false` to ensure we do not miss simplifications.
      return .continue (some { expr := e, cache := false })
    match_expr α with
    | Nat =>
      let some (e', h) ← Arith.Nat.simpExpr? e | pure ()
      return .visit { expr := e', proof? := h }
    | Int =>
      let some (e', h) ← Arith.Int.simpExpr? e | pure ()
      return .visit { expr := e', proof? := h }
    | _ =>
      return .continue
  if Arith.isDvdCnstr e then
    let some (e', h) ← Arith.Int.simpDvd? e | pure ()
    return .visit { expr := e', proof? := h }
  return .continue

/--
Given a match-application `e` with `MatcherInfo` `info`, return `some result`
if at least of one of the discriminants has been simplified.
-/
def simpMatchDiscrs? (info : MatcherInfo) (e : Expr) : SimpM (Option Result) := do
  let numArgs := e.getAppNumArgs
  if numArgs < info.arity then
    return none
  let prefixSize := info.numParams + 1 /- motive -/
  let n     := numArgs - prefixSize
  let f     := e.stripArgsN n
  let infos := (← getFunInfoNArgs f n).paramInfo
  let args  := e.getAppArgsN n
  let mut r : Result := { expr := f }
  let mut modified := false
  for i in *...info.numDiscrs do
    let arg := args[i]!
    if i < infos.size && !infos[i]!.hasFwdDeps then
      let argNew ← simp arg
      if argNew.expr != arg then modified := true
      r ← mkCongr r argNew
    else if (← whnfD (← inferType r.expr)).isArrow then
      let argNew ← simp arg
      if argNew.expr != arg then modified := true
      r ← mkCongr r argNew
    else
      let argNew ← dsimp arg
      if argNew != arg then modified := true
      r ← mkCongrFun r argNew
  unless modified do
    return none
  for h : i in info.numDiscrs...args.size do
    let arg := args[i]
    r ← mkCongrFun r arg
  return some r

def simpMatchCore (matcherName : Name) (e : Expr) : SimpM Step := do
  for matchEq in (← Match.getEquationsFor matcherName).eqnNames do
    -- Try lemma
    match (← withReducible <| Simp.tryTheorem? e { origin := .decl matchEq, proof := mkConst matchEq, rfl := (← isRflTheorem matchEq), backwardRfl := (← isBackwardRflTheorem matchEq) }) with
    | none   => pure ()
    | some r => return .visit r
  return .continue

def simpMatch : Simproc := fun e => do
  unless (← getConfig).iota do
    return .continue
  let e' := e.consumeMData
  let isApp := e'.isApp
  let .const declName _ := (if isApp then e'.getAppFn else e')
    | return .continue
  let flags : UInt8 ←
    if Lean.hasTurboRuntime then
      Lean.Meta.getConstKindFlags (← getEnv) declName
    else
      pure (0x06 : UInt8)
  if flags &&& (0x06 : UInt8) == 0 then
    return .continue
  if isApp then
    if let some e ← withSimpMetaConfig <| reduceRecMatcher? e then
      return .visit { expr := e }
  if flags &&& (0x02 : UInt8) == 0 then
    return .continue
  let .const declName _ := e.getAppFn
    | return .continue
  let some info ← getMatcherInfo? declName
    | return .continue
  if let some r ← simpMatchDiscrs? info e then
    return .visit r
  simpMatchCore declName e

def rewritePre (rflOnly := false) : Simproc := fun e => do
  for thms in (← getContext).simpTheorems do
    if let some r ← rewrite? e thms.pre thms.erased (tag := "pre") (rflOnly := rflOnly) then
      return .visit r
  return .continue

def rewritePost (rflOnly := false) : Simproc := fun e => do
  for thms in (← getContext).simpTheorems do
    if let some r ← rewrite? e thms.post thms.erased (tag := "post") (rflOnly := rflOnly) then
      return .visit r
  return .continue

def drewritePre : DSimproc := fun e => do
  for thms in (← getContext).simpTheorems do
    if let some r ← rewrite? e thms.pre thms.erased (tag := "dpre") (rflOnly := true) then
      return .visit r.expr
  return .continue

def drewritePost : DSimproc := fun e => do
  for thms in (← getContext).simpTheorems do
    if let some r ← rewrite? e thms.post thms.erased (tag := "dpost") (rflOnly := true) then
      return .visit r.expr
  return .continue

def dpreDefault (s : SimprocsArray) : DSimproc :=
  drewritePre >>
  userPreDSimprocs s

def dpostDefault (s : SimprocsArray) : DSimproc :=
  drewritePost >>
  userPostDSimprocs s

/--
Discharge procedure for the ground/symbolic evaluator.
-/
def dischargeGround (e : Expr) : SimpM (Option Expr) := do
  let r ← simp e
  if r.expr.isTrue then
    try
      return some (← mkOfEqTrue (← r.getProof))
    catch _ =>
      return none
  else
    return none

/--
Try to unfold ground term in the ground/symbolic evaluator.
-/
def sevalGround : Simproc := fun e => do
  -- `e` is not a ground term.
  unless !e.hasExprMVar && !e.hasFVar do return .continue
  -- Check whether `e` is a constant application
  let f := e.getAppFn
  let .const declName lvls := f | return .continue
  -- If declaration has been marked to not be unfolded, return none.
  let ctx ← getContext
  if ctx.simpTheorems.isErased (.decl declName) then return .continue
  -- Matcher applications should have been reduced before we get here.
  if (← isMatcher declName) then return .continue
  if let some eqns ← withDefault <| getEqnsFor? declName then
    -- `declName` has equation theorems associated with it.
    for eqn in eqns do
      -- TODO: cache SimpTheorem to avoid calls to `isRflTheorem`
      if let some result ← Simp.tryTheorem? e { origin := .decl eqn, proof := mkConst eqn, rfl := (← isRflTheorem eqn), backwardRfl := (← isBackwardRflTheorem eqn) } then
        trace[Meta.Tactic.simp.ground] "unfolded, {e} => {result.expr}"
        return .visit result
    return .continue
  -- `declName` does not have equation theorems associated with it.
  if e.isConst then
    -- We don't unfold constants that take arguments
    if let .forallE .. ← whnfD (← inferType e) then
      return .continue
  let info ← getConstInfo declName
  unless info.hasValue && info.levelParams.length == lvls.length do return .continue
  let fBody ← instantiateValueLevelParams info lvls
  let eNew := fBody.betaRev e.getAppRevArgs (useZeta := true)
  trace[Meta.Tactic.simp.ground] "delta, {e} => {eNew}"
  return .visit { expr := eNew }

partial def preSEval (s : SimprocsArray) : Simproc :=
  rewritePre >>
  simpMatch >>
  userPreSimprocs s

def postSEval (s : SimprocsArray) : Simproc :=
  rewritePost >>
  userPostSimprocs s >>
  sevalGround

def mkSEvalMethods : CoreM Methods := do
  let s ← getSEvalSimprocs
  return {
    pre        := preSEval #[s]
    post       := postSEval #[s]
    dpre       := dpreDefault #[s]
    dpost      := dpostDefault #[s]
    discharge? := dischargeGround
    wellBehavedDischarge := true
  }

def mkSEvalContext : MetaM Context := do
  let s ← getSEvalTheorems
  let c ← Meta.getSimpCongrTheorems
  mkContext
    (simpTheorems := #[s])
    (congrTheorems := c)
    (config := { ground := true })

/--
Invoke ground/symbolic evaluator from `simp`.
It uses the `seval` theorems and simprocs.
-/
def seval (e : Expr) : SimpM Result := do
  let m ← mkSEvalMethods
  let ctx ← mkSEvalContext
  let cacheSaved := (← get).cache
  let usedTheoremsSaved := (← get).usedTheorems
  try
    withReader (fun _ => m.toMethodsRef) do
    withTheReader Simp.Context (fun _ => ctx) do
    modify fun s => { s with cache := {}, usedTheorems := {} }
    simp e
  finally
    modify fun s => { s with cache := cacheSaved, usedTheorems := usedTheoremsSaved }

/--
Try to unfold ground term in the ground/symbolic evaluator.
-/
def simpGround : Simproc := fun e => do
  -- Ground term unfolding is disabled.
  unless (← getConfig).ground do return .continue
  -- `e` is not a ground term.
  unless !e.hasExprMVar && !e.hasFVar do return .continue
  -- Check whether `e` is a constant application
  let f := e.getAppFn
  let .const declName _ := f | return .continue
  -- If declaration has been marked to not be unfolded, return none.
  let ctx ← getContext
  if ctx.simpTheorems.isErased (.decl declName) then return .continue
  -- Matcher applications should have been reduced before we get here.
  if (← isMatcher declName) then return .continue
  let r ← withTraceNode `Meta.Tactic.simp.ground (fun
      | .ok r => return m!"seval: {e} => {r.expr}"
      | .error err => return m!"seval: {e} => {err.toMessageData}") do
    seval e
  return .done r

def preDefault (s : SimprocsArray) : Simproc :=
  rewritePre >>
  simpMatch >>
  userPreSimprocs s >>
  simpUsingDecide

def postDefault (s : SimprocsArray) : Simproc :=
  rewritePost >>
  userPostSimprocs s >>
  simpGround >>
  simpArith >>
  simpUsingDecide

/--
  Return true if `e` is of the form `(x : α) → ... → s = t → ... → False`

  Recall that this kind of proposition is generated by Lean when creating equations for
  functions and match-expressions with overlapping cases.
  Example: the following `match`-expression has overlapping cases.
  ```
  def f (x y : Nat) :=
    match x, y with
    | Nat.succ n, Nat.succ m => ...
    | _, _ => 0
  ```
  The second equation is of the form
  ```
  (x y : Nat) → ((n m : Nat) → x = Nat.succ n → y = Nat.succ m → False) → f x y = 0
  ```
  The hypothesis `(n m : Nat) → x = Nat.succ n → y = Nat.succ m → False` is essentially
  saying the first case is not applicable.
-/
partial def isEqnThmHypothesis (e : Expr) : Bool :=
  e.isForall && go e
where
  go (e : Expr) : Bool :=
    match e with
    | .forallE _ d b _ => (d.isEq || d.isHEq || b.hasLooseBVar 0) && go b
    | _ => e.isFalse

/-- Counts the times `simp` read hypotheses it was not given: the one way the outcome of `simp` depends on
local declarations other than those of its terms and local instances. -/
builtin_initialize simpLCtxReadsRef : IO.Ref Nat ← IO.mkRef 0

private def dischargeUsingAssumption? (e : Expr) : SimpM (Option Expr) := do
  simpLCtxReadsRef.modify (· + 1)
  let lctxInitIndices := (← readThe Simp.Context).lctxInitIndices
  let contextual := (← getConfig).contextual
  (← getLCtx).findDeclRevM? fun localDecl => do
    if localDecl.isImplementationDetail then
      return none
    -- The following test is needed to ensure `dischargeUsingAssumption?` is a
    -- well-behaved discharger. See comment at `Methods.wellBehavedDischarge`
    else if !contextual && localDecl.index >= lctxInitIndices then
      return none
    else if (← withSimpMetaConfig <| isDefEq e localDecl.type) then
      return some localDecl.toExpr
    else
      return none

/--
  Tries to solve `e` using `unifyEq?`.
  It assumes that `isEqnThmHypothesis e` is `true`.
-/
partial def dischargeEqnThmHypothesis? (e : Expr) : MetaM (Option Expr) := do
  assert! isEqnThmHypothesis e
  let mvar ← mkFreshExprSyntheticOpaqueMVar e
  withCanUnfoldAtMatcherPred do
    if let .none ← go? mvar.mvarId! then
      instantiateMVars mvar
    else
      return none
where
  go? (mvarId : MVarId) : MetaM (Option MVarId) :=
    try
      let (fvarId, mvarId) ← mvarId.intro1
      mvarId.withContext do
        let localDecl ← fvarId.getDecl
        if localDecl.type.isEq || localDecl.type.isHEq then
          if let some { mvarId, .. } ← unifyEq? mvarId fvarId {} then
            go? mvarId
          else
            return none
        else
          go? mvarId
    catch _  =>
      return some mvarId

/--
Discharges assumptions of the form `∀ …, a = b` using `rfl`. This is particularly useful for higher
order assumptions of the form `∀ …, e = ?g x y` to instantiate a parameter `g` even if that does not
appear on the lhs of the rule.
-/
def dischargeRfl (e : Expr) : SimpM (Option Expr) := do
  forallTelescope e fun xs e => do
    let some (t, a, b) := e.eq? | return .none
    unless a.getAppFn.isMVar || b.getAppFn.isMVar do return .none
    if (← withSimpMetaConfig <| isDefEq a b) then
      trace[Meta.Tactic.simp.discharge] "Discharging with rfl: {e}"
      let u ← getLevel t
      let proof := mkApp2 (.const ``rfl [u]) t a
      let proof ← mkLambdaFVars xs proof
      return .some proof
    return .none


def dischargeDefault? (e : Expr) : SimpM (Option Expr) := do
  let e := e.cleanupAnnotations
  if isEqnThmHypothesis e then
    if let some r ← dischargeUsingAssumption? e then return some r
    if let some r ← dischargeEqnThmHypothesis? e then return some r
  let r ← simp e
  if let some p ← dischargeRfl r.expr then
    return some (mkApp4 (mkConst ``Eq.mpr [Level.zero]) e r.expr (← r.getProof) p)
  else if r.expr.isTrue then
    return some (← mkOfEqTrue (← r.getProof))
  else
    return none

abbrev Discharge := Expr → SimpM (Option Expr)

def mkMethods (s : SimprocsArray) (discharge? : Discharge) (wellBehavedDischarge : Bool) : Methods := {
  pre        := preDefault s
  post       := postDefault s
  dpre       := dpreDefault s
  dpost      := dpostDefault s
  discharge?
  wellBehavedDischarge
}

def mkDefaultMethodsCore (simprocs : SimprocsArray) : Methods :=
  mkMethods simprocs dischargeDefault? (wellBehavedDischarge := true)

def mkDefaultMethods : CoreM Methods := do
  if simprocs.get (← getOptions) then
    return mkDefaultMethodsCore #[(← getSimprocs)]
  else
    return mkDefaultMethodsCore {}

end Lean.Meta.Simp
