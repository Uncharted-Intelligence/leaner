import Lean

/-! In a checked run `simp` finds again what it returned for a term without metavariables, under a simp
context of equal data, as long as everything it read is the same object. These tests change each of these
while the term stays equal, and expect the result to change with them. -/

open Lean Meta

axiom f : Nat → Nat
axiom toOne : f 0 = 1
axiom toTwo : f 0 = 2

noncomputable def g : Nat → Nat := f
axiom hOf : Nat → Nat
axiom hAvoiding (x : Nat) (h : x = 0 → False) : hOf x = 1
axiom hOfZero : hOf 0 = 0

def inScope (x : MetaM α) : MetaM α :=
  withOptions (synthInstance.sharedScope.set · 1000000) x

def fApp (n : Expr) : Expr := mkApp (mkConst ``f) n
def natE : Expr := mkConst ``Nat

/-- A simp context with these lemmas: fresh for every call, as `simp only` makes it. -/
def contextOf (lemmas : Array Name) (config : Simp.Config := {}) : MetaM Simp.Context := do
  let mut thms : SimpTheorems := {}
  for lemma in lemmas do
    thms ← thms.addConst lemma
  let ctx ← Simp.mkContext (config := config) (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
  ctx.setLctxInitIndices

/-- The result of `simp`, asked often enough to be remembered and found. -/
def simpResult (what : String) (e : Expr) (lemmas : Array Name) (config : Simp.Config := {}) : MetaM Expr := do
  let mut first := none
  for _ in [0:3] do
    let (r, _) ← simp e (← contextOf lemmas config)
    if let some (x : Expr) := first then
      unless x == r.expr do throwError "{what}: the result changed from {x} to {r.expr}"
    first := some r.expr
  return first.get!

def expectSimp (what : String) (e : Expr) (lemmas : Array Name) (expected : Expr) (config : Simp.Config := {}) :
    MetaM Unit := do
  let actual ← simpResult what e lemmas config
  unless actual == expected do throwError "{what}: expected {expected}, got {actual}"

/-- The same term under other lemmas. -/
def otherLemmas : MetaM Unit := do
  let e := fApp (mkNatLit 0)
  expectSimp "the first lemma" e #[``toOne] (mkNatLit 1)
  expectSimp "the second lemma" e #[``toTwo] (mkNatLit 2)

#eval show MetaM Unit from inScope otherLemmas

/-- The same term and lemmas at a configuration that keeps a let variable. -/
def otherConfiguration : MetaM Unit := do
  withLetDecl `x natE (mkNatLit 0) fun x => do
    let e := fApp x
    expectSimp "without zeta delta" e #[``toOne] e (config := { zetaDelta := false })
    expectSimp "with zeta delta" e #[``toOne] (mkNatLit 1) (config := { zetaDelta := true })

#eval show MetaM Unit from inScope otherConfiguration

/-- The same term and free variable under a local context giving it another value. -/
def otherDeclaration : MetaM Unit := do
  let fvarId ← mkFreshFVarId
  let e := fApp (mkFVar fvarId)
  let lctx ← getLCtx
  let config : Simp.Config := { zetaDelta := true }
  withLCtx' (lctx.mkLetDecl fvarId `x natE (mkNatLit 0)) do
    expectSimp "the value zero" e #[``toOne] (mkNatLit 1) (config := config)
  withLCtx' (lctx.mkLetDecl fvarId `x natE (mkNatLit 5)) do
    expectSimp "the value five" e #[``toOne] (fApp (mkNatLit 5)) (config := config)

#eval show MetaM Unit from inScope otherDeclaration

/-- A free variable whose value holds a metavariable, assigned something else after a rollback. -/
def otherAssignment : MetaM Unit := do
  let v ← mkFreshExprMVar natE
  let fvarId ← mkFreshFVarId
  let e := fApp (mkFVar fvarId)
  let config : Simp.Config := { zetaDelta := true }
  withLCtx' ((← getLCtx).mkLetDecl fvarId `x natE v) do
    let saved ← saveState
    v.mvarId!.assign (mkNatLit 0)
    expectSimp "assigned zero" e #[``toOne] (mkNatLit 1) (config := config)
    saved.restore
    v.mvarId!.assign (mkNatLit 5)
    expectSimp "assigned five" e #[``toOne] (fApp (mkNatLit 5)) (config := config)

#eval show MetaM Unit from inScope otherAssignment

/-- The one way `simp` reads hypotheses it was not given, discharging by assumption: a hypothesis unrelated
to the declarations of the term decides the outcome, so an outcome that looked is not remembered. -/
def assumptionsAreRead : MetaM Unit := do
  withLocalDeclD `y natE fun y => do
    let e := mkApp (mkConst ``hOf) y
    expectSimp "no assumption" e #[``hAvoiding] e
    let hypothesis ← mkArrow (← mkEq y (mkNatLit 0)) (mkConst ``False)
    withLocalDeclD `hy hypothesis fun _ => do
      expectSimp "an assumption" e #[``hAvoiding] (mkNatLit 1)

#eval show MetaM Unit from inScope assumptionsAreRead

/-- The same term in an environment where more of it unfolds. -/
def otherEnvironment : MetaM Unit := do
  let e := mkApp (mkConst ``g) (mkNatLit 0)
  expectSimp "`g` semireducible" e #[``toOne] e
  withoutModifyingEnv do
    setReducibleAttribute ``g
    expectSimp "`g` reducible" e #[``toOne] (mkNatLit 1)

#eval show MetaM Unit from inScope otherEnvironment

/-- A local hypothesis among the lemmas is not remembered: it reads a local declaration. -/
def localLemmas : MetaM Unit := do
  let e := fApp (mkNatLit 0)
  let eqOne ← mkEq e (mkNatLit 1)
  let eqTwo ← mkEq e (mkNatLit 2)
  let fvarId ← mkFreshFVarId
  let lctx ← getLCtx
  let run (type : Expr) (expected : Expr) : MetaM Unit :=
    withLCtx' (lctx.mkLocalDecl fvarId `h type) do
      for _ in [0:3] do
        let thms ← ({} : SimpTheorems).add (.fvar fvarId) #[] (mkFVar fvarId)
        let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
        let (r, _) ← simp e ctx
        unless r.expr == expected do throwError "expected {expected}, got {r.expr}"
  run eqOne (mkNatLit 1)
  run eqTwo (mkNatLit 2)

#eval show MetaM Unit from inScope localLemmas

axiom implicitly {n : Nat} (x : Nat) : Nat

/-- A local lemma that matches the pattern of the term and does not unify leaves no trace in the proof, and
discharges nothing, and still decides the outcome. -/
def localLemmaNotApplied : MetaM Unit := do
  let app (n : Nat) : Expr := mkApp2 (mkConst ``implicitly) (mkNatLit n) (mkNatLit 5)
  let fvarId ← mkFreshFVarId
  let lctx ← getLCtx
  let run (n : Nat) (expected : Expr) : MetaM Unit := do
    let type ← mkEq (app n) (mkNatLit 1)
    withLCtx' (lctx.mkLocalDecl fvarId `h type) do
      for _ in [0:3] do
        let thms ← ({} : SimpTheorems).add (.fvar fvarId) #[] (mkFVar fvarId)
        let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
        let (r, _) ← simp (app 1) ctx
        unless r.expr == expected do throwError "expected {expected}, got {r.expr}"
  run 0 (app 1)
  run 1 (mkNatLit 1)

#eval show MetaM Unit from inScope localLemmaNotApplied

/-- `simp only` passes an empty set of simprocs, which is remembered; a set with simprocs in it is not. -/
def otherSimprocs : MetaM Unit := do
  let e ← mkAppM ``HAdd.hAdd #[mkNatLit 2, mkNatLit 3]
  let reduced ← Simp.getSimprocs
  for _ in [0:3] do
    let (r, _) ← simp e (← contextOf #[]) #[{}]
    unless r.expr == e do throwError "no simproc to run, got {r.expr}"
    let (r, _) ← simp e (← contextOf #[]) #[reduced]
    unless r.expr == mkNatLit 5 do throwError "the simprocs did not run, got {r.expr}"

#eval show MetaM Unit from inScope otherSimprocs

/-- The origins of the lemmas `simp` reports. -/
def usedNames (stats : Simp.Stats) : Array Name :=
  stats.usedTheorems.toArray.map (·.key)

/-- A remembered outcome reports the lemmas it used, as the computation does. -/
def usedTheorems : MetaM Unit := do
  let e := fApp (mkNatLit 0)
  for _ in [0:3] do
    let (_, stats) ← simp e (← contextOf #[``toOne])
    unless usedNames stats == #[``toOne] do throwError "expected one used lemma, got {usedNames stats}"

#eval show MetaM Unit from inScope usedTheorems

/-- A call that starts from used lemmas adds those it uses after them, without repeating any. -/
def usedTheoremsAccumulate : MetaM Unit := do
  let e := fApp (mkNatLit 0)
  let some before := (← simp (mkApp (mkConst ``hOf) (mkNatLit 0)) (← contextOf #[``hOfZero])).2.usedTheorems.toArray[0]?
    | throwError "expected a used lemma"
  for _ in [0:3] do
    let (_, fromOther) ← simp e (← contextOf #[``toOne]) (stats := { usedTheorems := ({} : Simp.UsedSimps).insert before })
    unless usedNames fromOther == #[``hOfZero, ``toOne] do throwError "after another: got {usedNames fromOther}"
    let (_, again) ← simp e (← contextOf #[``toOne]) (stats := fromOther)
    unless usedNames again == #[``hOfZero, ``toOne] do throwError "again: got {usedNames again}"

#eval show MetaM Unit from inScope usedTheoremsAccumulate

/-- Fresh simp sets of equal data find the outcome in far less work, and are charged what the calls took
(`Lean.Turbo.charge`), so that the count stays about what `lean` counts. Runs `x` with this thread's log of recorded
charges on, and returns the heartbeats it counted and whether its work alone, the count less the charges, was at most
`max`: an overflow noted at the limit `max` sets the log's flag when the work alone is within it. -/
def withWork (max : Nat) (x : MetaM Unit) : MetaM (Nat × Bool) := do
  discard <| Lean.Turbo.setChargeLog true
  let start ← IO.getNumHeartbeats
  x
  let count := (← IO.getNumHeartbeats) - start
  Lean.Turbo.noteOverflow start (start + count) max
  return (count, ← Lean.Turbo.setChargeLog false)

def repeatedSimp : MetaM Unit := do
  let e := (List.range 40).foldl (fun e _ => fApp e) (fApp (mkNatLit 0))
  let ctx ← contextOf #[``toOne]
  for _ in [0:200] do
    discard <| simp e ctx

#eval show MetaM Unit from do
  let (plain, _) ← withWork 0 repeatedSimp
  let (checked, lessWork) ← withWork (plain / 2) (inScope repeatedSimp)
  unless lessWork do throwError "expected far less work: more than half of {plain} without the charges"
  unless checked * 10 ≥ plain * 9 do throwError "expected about the count of doing the work: {checked} against {plain}"
