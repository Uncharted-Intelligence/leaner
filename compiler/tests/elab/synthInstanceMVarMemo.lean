import Lean
open Lean Meta

/-! Instance problems with metavariables, posed one after the other in one run, that a memo keyed by the
problem with its metavariables abstracted (`stuckProblemKey?` in `Lean/Meta/SynthInstance.lean`) must keep
apart: Lean's search reads more of a metavariable than the problem shows. Each pair below agrees on the
problem up to its metavariables and differs in what the search reads: a metavariable's type, local
context, kind or depth; the depth from which universe metavariables can be assigned; the type of a
metavariable of a lower depth, which the key keeps as it is; an out-parameter's value; a repeated
metavariable; the local instances. A checked run (Leaner's options for one, with a registered shared
instance scope) gives each problem Lean's outcome, answer and assignments (S56); stock Lean ignores the
options. -/

universe u

class S56Lvl (α : Sort u) : Prop
instance s56LvlInst : S56Lvl PUnit.{1} := ⟨⟩

class S56Typ (n : Nat) : Prop
instance s56TypInst (n : Nat) : S56Typ n := ⟨⟩
@[irreducible] def S56Nat : Type := Nat

class S56Ctx (n : Nat) : Prop
instance s56CtxInst (n : Nat) : S56Ctx n := ⟨⟩

class S56Kind (α : Type) [Inhabited α] : Prop
instance s56KindInst : S56Kind Nat := ⟨⟩

class S56Out (α : Type) (o : outParam Nat) : Prop
instance s56OutInst (α : Type) : S56Out α 0 := ⟨⟩

class S56Pair (a b : Nat) : Prop
instance s56PairInst (n : Nat) : S56Pair n n := ⟨⟩

class S56Loc (n : Nat) where
  val : Nat
instance s56LocInst (n : Nat) : S56Loc n := ⟨0⟩

class S56Univ (α : Sort u) : Prop
instance s56UnivInst (α : Sort u) : S56Univ α := ⟨⟩

/-- Calls `name : Environment → Array (Environment → USize) → IO Nat` where this Lean has it. -/
unsafe def s56RegisterImpl (name : Name) : CoreM (Option Nat) := do
  let env ← getEnv
  unless env.contains name do return none
  let f ← IO.ofExcept <| env.evalConst (Environment → Array (Environment → USize) → IO Nat) (← getOptions) name
  return some (← f env #[])

@[implemented_by s56RegisterImpl] opaque s56Register (name : Name) : CoreM (Option Nat)

/-- Calls `name : Nat → IO Unit` where this Lean has it. -/
unsafe def s56UnregisterImpl (name : Name) (scope : Nat) : CoreM Unit := do
  let env ← getEnv
  unless env.contains name do return
  let f ← IO.ofExcept <| env.evalConst (Nat → IO Unit) (← getOptions) name
  f scope

@[implemented_by s56UnregisterImpl] opaque s56Unregister (name : Name) (scope : Nat) : CoreM Unit

/-- The options of a Leaner checked run (`sharingInstances` in `Lean/Turbo/Check.lean`) with the shared
instance scope `scope`. -/
def s56CheckedOptions (scope : Nat) (o : Options) : Options :=
  let o := o.set `synthInstance.sharedScope scope
  let o := o.set `synthInstance.stuckMemo true
  o.set `synthInstance.sharedDefEqWorkAdmission true

def s56Checked (scope : Nat) (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := s56CheckedOptions scope ctx.options }) x

/-- The metavariables and universe metavariables of a scenario, numbered in order of first occurrence. -/
abbrev S56Names := IO.Ref (Array MVarId × Array LMVarId)

/-- `e` instantiated, with metavariables and universe metavariables written by their numbers and free
variables by their names: two runs make different ones. -/
def s56Text (names : S56Names) (e : Expr) : MetaM String := do
  let e ← instantiateMVars e
  for m in (e.collectMVars {}).result do
    names.modify fun (ms, ls) => if ms.contains m then (ms, ls) else (ms.push m, ls)
  for l in (collectLevelMVars {} e).result do
    names.modify fun (ms, ls) => if ls.contains l then (ms, ls) else (ms, ls.push l)
  let (ms, ls) ← names.get
  let lctx ← getLCtx
  let e := e.replace fun
    | .mvar m => some (mkConst (Name.mkNum `m ((ms.findIdx? (· == m)).getD ms.size)))
    | .fvar f => some (mkConst ((lctx.find? f).map (·.userName) |>.getD `unknownFVar))
    | _ => none
  let e := e.replaceLevel fun
    | .mvar l => some (mkLevelParam (Name.mkNum `u ((ls.findIdx? (· == l)).getD ls.size)))
    | _ => none
  return toString e

/-- `synthInstance? type`: `stuck`, `none` or `found` with the answer, then the problem as the call left it,
which shows the assignments it made. -/
def s56Attempt (names : S56Names) (type : Expr) : MetaM String := do
  let r ← catchInternalId isDefEqStuckExceptionId (some <$> synthInstance? type) fun _ => pure none
  let after ← s56Text names type
  match r with
  | none => return s!"stuck | {after}"
  | some none => return s!"none | {after}"
  | some (some e) => return s!"found {← s56Text names e} | {after}"

/-- The outcome of an attempt's text. -/
def s56Outcome (text : String) : String :=
  (text.splitOn " ").headD ""

/-- `S56Lvl.{?u} PUnit.{?u}` with `?u` of the outer depth, posed at a new depth from which `?u` cannot be
assigned and at one from which it can (`withNewMCtxDepth (allowLevelAssignments := true)`, as a nested
search is). Lean's search is stuck in the first and finds `s56LvlInst` in the second, assigning `?u := 1`. -/
def s56LevelDepth (stuckFirst : Bool) (names : S56Names) : MetaM (List String) := do
  let u ← mkFreshLevelMVar
  let t := mkApp (mkConst ``S56Lvl [u]) (mkConst ``PUnit [u])
  let fixed := withNewMCtxDepth (allowLevelAssignments := false) (s56Attempt names t)
  let free := withNewMCtxDepth (allowLevelAssignments := true) (s56Attempt names t)
  if stuckFirst then return [← fixed, ← free] else return [← free, ← fixed]

/-- `S56Typ ?r` with `?r : ?T` of the outer depth, posed at a new depth before and after `?T := Nat`: the
problem is the same term, and Lean's search is stuck on `?T` first, then finds `s56TypInst ?r`. -/
def s56LowerType (names : S56Names) : MetaM (List String) := do
  let T ← mkFreshExprMVar (mkSort levelOne)
  let r ← mkFreshExprMVar T
  let p := mkApp (mkConst ``S56Typ) r
  let r1 ← withNewMCtxDepth (s56Attempt names p)
  T.mvarId!.assign (mkConst ``Nat)
  let r2 ← withNewMCtxDepth (s56Attempt names p)
  return [r1, r2]

/-- `S56Typ ?x` with `?x : Nat`, and with `?x : S56Nat`, which does not unfold to `Nat` at the default
transparency: found, and no instance. -/
def s56Types (natFirst : Bool) (names : S56Names) : MetaM (List String) := do
  let x ← mkFreshExprMVar (mkConst ``Nat)
  let y ← mkFreshExprMVar (mkConst ``S56Nat)
  let a := s56Attempt names (mkApp (mkConst ``S56Typ) x)
  let b := s56Attempt names (mkApp (mkConst ``S56Typ) y)
  if natFirst then return [← a, ← b] else return [← b, ← a]

/-- `S56Ctx ?x` with `?x` of the current local context, and of a larger one, which the answer's
metavariable cannot take: found, and no instance. -/
def s56Contexts (currentFirst : Bool) (names : S56Names) : MetaM (List String) := do
  let x ← mkFreshExprMVar (mkConst ``Nat)
  let y ← withLocalDeclD `y (mkConst ``Nat) fun _ => mkFreshExprMVar (mkConst ``Nat)
  let a := s56Attempt names (mkApp (mkConst ``S56Ctx) x)
  let b := s56Attempt names (mkApp (mkConst ``S56Ctx) y)
  if currentFirst then return [← a, ← b] else return [← b, ← a]

/-- `@S56Kind Nat ?i` with `?i : Inhabited Nat` of the kind `k1`, then `k2`: the search can synthesize a
natural or synthetic `?i` (`synthPending`), not a synthetic opaque one, and is stuck on it. -/
def s56Kinds (k1 k2 : MetavarKind) (names : S56Names) : MetaM (List String) := do
  let inh := mkApp (mkConst ``Inhabited [levelOne]) (mkConst ``Nat)
  let i1 ← mkFreshExprMVar inh (kind := k1)
  let i2 ← mkFreshExprMVar inh (kind := k2)
  return [← s56Attempt names (mkApp2 (mkConst ``S56Kind) (mkConst ``Nat) i1),
    ← s56Attempt names (mkApp2 (mkConst ``S56Kind) (mkConst ``Nat) i2)]

/-- `S56Out ?a 0`, `S56Out ?b 1` and `S56Out ?c ?o`: the search does not read the out-parameter, and
accepting its answer does: found, no instance, and found with `?o := 0`. -/
def s56OutParams (names : S56Names) : MetaM (List String) := do
  let a ← mkFreshExprMVar (mkSort levelOne)
  let b ← mkFreshExprMVar (mkSort levelOne)
  let c ← mkFreshExprMVar (mkSort levelOne)
  let o ← mkFreshExprMVar (mkConst ``Nat)
  return [← s56Attempt names (mkApp2 (mkConst ``S56Out) a (mkNatLit 0)),
    ← s56Attempt names (mkApp2 (mkConst ``S56Out) b (mkNatLit 1)),
    ← s56Attempt names (mkApp2 (mkConst ``S56Out) c o)]

/-- `S56Pair ?a ?a`, `S56Pair ?a ?b` and `S56Pair ?c ?c`: a repeated metavariable is found, two are stuck,
and the answer to the last mentions `?c`. -/
def s56Repeats (sameFirst : Bool) (names : S56Names) : MetaM (List String) := do
  let a ← mkFreshExprMVar (mkConst ``Nat)
  let b ← mkFreshExprMVar (mkConst ``Nat)
  let c ← mkFreshExprMVar (mkConst ``Nat)
  let same := s56Attempt names (mkApp2 (mkConst ``S56Pair) a a)
  let two := s56Attempt names (mkApp2 (mkConst ``S56Pair) a b)
  let again := s56Attempt names (mkApp2 (mkConst ``S56Pair) c c)
  if sameFirst then return [← same, ← two, ← again] else return [← two, ← same, ← again]

/-- `S56Loc ?x` without local instances, then `S56Loc ?y` under `[h : ∀ n, S56Loc n]`, which the search
tries first: the answers differ. -/
def s56LocalInstances (names : S56Names) : MetaM (List String) := do
  let x ← mkFreshExprMVar (mkConst ``Nat)
  let r1 ← s56Attempt names (mkApp (mkConst ``S56Loc) x)
  let hType ← withLocalDeclD `n (mkConst ``Nat) fun n => mkForallFVars #[n] (mkApp (mkConst ``S56Loc) n)
  let r2 ← withLocalDecl `h .instImplicit hType fun _ => do
    let y ← mkFreshExprMVar (mkConst ``Nat)
    s56Attempt names (mkApp (mkConst ``S56Loc) y)
  return [r1, r2]

/-- `S56Univ.{?v} ?a` and `S56Univ.{?w} ?b`: each answer is in its own problem's universe. -/
def s56Universes (names : S56Names) : MetaM (List String) := do
  let v ← mkFreshLevelMVar
  let w ← mkFreshLevelMVar
  let a ← mkFreshExprMVar (mkSort v)
  let b ← mkFreshExprMVar (mkSort w)
  return [← s56Attempt names (mkApp (mkConst ``S56Univ [v]) a),
    ← s56Attempt names (mkApp (mkConst ``S56Univ [w]) b)]

/-- The scenarios with the outcomes Lean's search has. -/
def s56Scenarios : List (String × (S56Names → MetaM (List String)) × List String) := [
  ("level depth, stuck first", s56LevelDepth true, ["stuck", "found"]),
  ("level depth, found first", s56LevelDepth false, ["found", "stuck"]),
  ("type of a lower metavariable", s56LowerType, ["stuck", "found"]),
  ("types, Nat first", s56Types true, ["found", "none"]),
  ("types, S56Nat first", s56Types false, ["none", "found"]),
  ("contexts, current first", s56Contexts true, ["found", "none"]),
  ("contexts, larger first", s56Contexts false, ["none", "found"]),
  ("kinds, opaque first", s56Kinds .syntheticOpaque .natural, ["stuck", "found"]),
  ("kinds, natural first", s56Kinds .natural .syntheticOpaque, ["found", "stuck"]),
  ("kinds, synthetic first", s56Kinds .synthetic .natural, ["found", "found"]),
  ("out-parameters", s56OutParams, ["found", "none", "found"]),
  ("repeats, same first", s56Repeats true, ["found", "stuck", "found"]),
  ("repeats, two first", s56Repeats false, ["stuck", "found", "found"]),
  ("local instances", s56LocalInstances, ["found", "found"]),
  ("universes", s56Universes, ["found", "found"])]

/-- Runs a scenario in a run of its own, with a fresh cache and metavariable context. -/
def s56Run (scenario : S56Names → MetaM (List String)) (wrap : MetaM (List String) → MetaM (List String)) :
    CoreM (List String) := do
  let names ← IO.mkRef (#[], #[])
  (wrap (scenario names)).run'

run_meta do
  let reg := `Lean.Meta.registerSharedSynthInstanceScope
  let unreg := `Lean.Meta.unregisterSharedSynthInstanceScope
  let scope := (← s56Register reg).getD 1
  for (name, scenario, expected) in s56Scenarios do
    let plain ← s56Run scenario id
    unless plain.map s56Outcome == expected do
      logError m!"{name}: Lean's outcomes {plain}, expected {expected}"
    let checked ← s56Run scenario (s56Checked scope)
    unless checked == plain do
      logError m!"{name}: a checked run {checked}, Lean {plain}"
  s56Unregister unreg scope
