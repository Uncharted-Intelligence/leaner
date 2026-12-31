import Lean

/-! In a checked run `simp` remembers what applying a lemma to a term came to, as long as the attempt asked no
discharger and everything it read is the same object. These tests fail an attempt, then change one thing it
read while the lemma's proof and the term stay equal, and expect the lemma to apply. -/

open Lean Meta

axiom f : Nat → Nat
axiom g : Nat → Nat
axiom toOne : f 0 = 1
axiom fEqG : f = g
axiom loose (n x : Nat) : f x = g x
axiom swap (a b : Nat) : f a + f b = f b + f a
axiom hOf : Nat → Nat
axiom hAvoiding (x : Nat) (h : x = 0 → False) : hOf x = 1
noncomputable def f' : Nat → Nat := f
class Marked (n : Nat) where
  mark : Unit
axiom ofMarked (n : Nat) [Marked n] : f n = 1
axiom ofMarkedZero [Marked 0] : f 0 = 1
axiom r.{w} : Sort w → Nat
axiom rEq.{u} (α : Sort u) : r α = 1

def natE : Expr := mkConst ``Nat
def fApp (n : Expr) : Expr := mkApp (mkConst ``f) n

def inScope (x : MetaM α) : MetaM α :=
  withOptions (synthInstance.sharedScope.set · 1000000) x

def theoremOf (name : Name) : MetaM SimpTheorem := do
  let #[thm] ← mkSimpTheoremFromConst name | throwError "expected one lemma from {name}"
  return thm

def contextOf (config : Simp.Config := {}) : MetaM Simp.Context := do
  Simp.mkContext (config := config) (congrTheorems := ← getSimpCongrTheorems)

/-- One attempt to rewrite `e` with `thm`, outside any call of `simp`: whether it applied. -/
def applies (e : Expr) (thm : SimpTheorem) (extra : Nat := 0) (config : Simp.Config := {}) : MetaM Bool := do
  let attempt : SimpM (Option Simp.Result) := Simp.tryTheoremWithExtraArgs? e thm extra
  let methods := Simp.mkDefaultMethodsCore #[]
  let ctx ← (← contextOf config).setLctxInitIndices
  let r ← withReducible <| (attempt methods.toMethodsRef ctx).run' {}
  return r.isSome

/-- Fails `first` twice, so that the failure is remembered and found, and expects `second` to succeed. -/
def expectChange (what : String) (first second : MetaM Bool) : MetaM Unit := inScope do
  for _ in [0:2] do
    if ← first then throwError "{what}: the first attempt applied"
  unless ← second do throwError "{what}: the second attempt did not apply"

#eval show MetaM Unit from do
  let thm ← theoremOf ``fEqG
  let e := fApp (mkNatLit 0)
  expectChange "the number of extra arguments" (applies e thm 0) (applies e thm 1)

#eval show MetaM Unit from do
  let thm ← theoremOf ``loose
  let e := fApp (mkNatLit 0)
  expectChange "a lemma that holds by `rfl`" (applies e thm) (applies e { thm with rfl := true })
  let asRfl := { thm with rfl := true }
  expectChange "proofs by `rfl` left implicit" (applies e asRfl (config := { implicitDefEqProofs := false }))
    (applies e asRfl (config := { implicitDefEqProofs := true }))

#eval show MetaM Unit from do
  let thm ← theoremOf ``loose
  let e := fApp (mkNatLit 0)
  withOptions (backward.defeqAttrib.useBackward.set · true) do
    expectChange "a lemma that held by `rfl` before" (applies e thm) (applies e { thm with backwardRfl := true })
  let before := { thm with backwardRfl := true }
  expectChange "the options" (applies e before)
    (withOptions (backward.defeqAttrib.useBackward.set · true) <| applies e before)

#eval show MetaM Unit from do
  let thm ← theoremOf ``swap
  let e ← mkAppM ``HAdd.hAdd #[fApp (mkNatLit 1), fApp (mkNatLit 2)]
  expectChange "a lemma that permutes" (applies e { thm with perm := true }) (applies e { thm with perm := false })

#eval show MetaM Unit from do
  let thm ← theoremOf ``rEq
  let e := mkApp (mkConst ``r [Level.one]) natE
  let named := { thm with proof := mkConst ``rEq [mkLevelParam `u] }
  expectChange "the universe parameters" (applies e { named with levelParams := #[`z] })
    (applies e { named with levelParams := #[`u] })

/-- The same term under a configuration of `simp` that unfolds a let variable. -/
def otherConfiguration : MetaM Unit := do
  let thm ← theoremOf ``toOne
  withLetDecl `x natE (mkNatLit 0) fun x =>
    expectChange "the configuration" (applies (fApp x) thm (config := { zetaDelta := false }))
      (applies (fApp x) thm (config := { zetaDelta := true }))

#eval otherConfiguration

/-- The same term and free variable under a local context giving it another value. -/
def otherDeclaration : MetaM Unit := do
  let thm ← theoremOf ``toOne
  let fvarId ← mkFreshFVarId
  let lctx ← getLCtx
  let under (value : Nat) : MetaM Bool :=
    withLCtx' (lctx.mkLetDecl fvarId `x natE (mkNatLit value)) <|
      applies (fApp (mkFVar fvarId)) thm (config := { zetaDelta := true })
  expectChange "the value of a declaration" (under 5) (under 0)

#eval otherDeclaration

/-- The same term and a lemma with the same proof, a hypothesis, under a local context giving it another
statement. -/
def otherHypothesis : MetaM Unit := do
  let thm ← theoremOf ``toOne
  let fvarId ← mkFreshFVarId
  let lctx ← getLCtx
  let e := fApp (mkNatLit 0)
  let under (lhs : Expr) : MetaM Bool := do
    withLCtx' (lctx.mkLocalDecl fvarId `h (← mkEq lhs (mkNatLit 1))) <|
      applies e { thm with proof := mkFVar fvarId }
  expectChange "the statement of a hypothesis" (under (mkApp (mkConst ``g) (mkNatLit 0))) (under e)

#eval otherHypothesis

/-- A free variable whose value holds a metavariable, assigned something else after a rollback. -/
def otherAssignment : MetaM Unit := do
  let thm ← theoremOf ``toOne
  let v ← mkFreshExprMVar natE
  withLetDecl `x natE v fun x => do
    let saved ← saveState
    let assigned (value : Nat) : MetaM Bool := do
      saved.restore
      v.mvarId!.assign (mkNatLit value)
      applies (fApp x) thm (config := { zetaDelta := true })
    expectChange "an assignment" (assigned 5) (assigned 0)

#eval otherAssignment

/-- The same term with a local instance the lemma needs. -/
def otherInstances : MetaM Unit := do
  let thm ← theoremOf ``ofMarked
  withLocalDeclD `k natE fun k => do
    let withInstance : MetaM Bool :=
      withLocalDecl `inst .instImplicit (mkApp (mkConst ``Marked) k) fun _ => applies (fApp k) thm
    expectChange "the local instances" (applies (fApp k) thm) withInstance

#eval otherInstances

/-- The same term and local instances, as an object, under a local context giving the instance another type. -/
def otherInstanceType : MetaM Unit := do
  let thm ← theoremOf ``ofMarked
  withLocalDeclD `k natE fun k => withLocalDeclD `j natE fun j => do
    let fvarId ← mkFreshFVarId
    let lctx ← getLCtx
    let insts := (← getLocalInstances).push { className := ``Marked, fvar := mkFVar fvarId }
    let under (n : Expr) : MetaM Bool :=
      withLCtx (lctx.mkLocalDecl fvarId `inst (mkApp (mkConst ``Marked) n) .instImplicit) insts <|
        withFreshCache (applies (fApp k) thm)
    expectChange "the type of a local instance" (under j) (under k)

#eval otherInstanceType

/-- The same term in an environment where more of it unfolds. -/
def otherEnvironment : MetaM Unit := do
  let thm ← theoremOf ``toOne
  let e := mkApp (mkConst ``f') (mkNatLit 0)
  let reducible : MetaM Bool := withoutModifyingEnv do
    setReducibleAttribute ``f'
    applies e thm
  expectChange "the environment" (applies e thm) reducible

#eval otherEnvironment

/-- An attempt that asks the discharger is not remembered: a hypothesis unrelated to the term decides it. -/
def dischargersAreNotRemembered : MetaM Unit := do
  let thm ← theoremOf ``hAvoiding
  withLocalDeclD `y natE fun y => do
    let e := mkApp (mkConst ``hOf) y
    let hypothesis ← mkArrow (← mkEq y (mkNatLit 0)) (mkConst ``False)
    expectChange "an assumption" (applies e thm) (withLocalDeclD `hy hypothesis fun _ => applies e thm)

#eval dischargersAreNotRemembered

/-- Under tracking, an attempt that unifies records the let variables it unfolded even when it then fails, so
every one runs. -/
def trackedUnfolding : MetaM Unit := inScope do
  let thm ← theoremOf ``ofMarkedZero
  withLetDecl `x natE (mkNatLit 0) fun x => do
    for _ in [0:3] do
      let unfolded ← withTrackingZetaDeltaSet (({} : FVarIdSet).insert x.fvarId!) do
        discard <| applies (fApp x) thm
        return (← getZetaDeltaFVarIds).contains x.fvarId!
      unless unfolded do throwError "the unfolding of the let variable was not recorded"

#eval trackedUnfolding

/-- A trace hears of every failed attempt. -/
def tracedAttempts : MetaM Unit := inScope do
  let thm ← theoremOf ``toOne
  withOptions (fun o => o.setBool `trace.Meta.Tactic.simp.unify true) do
    for _ in [0:3] do
      let before := (← getTraceState).traces.size
      discard <| applies (fApp (mkNatLit 5)) thm
      unless (← getTraceState).traces.size > before do throwError "a failed attempt left no trace"
    modifyTraceState fun _ => {}

#eval tracedAttempts

/-- Diagnostics count every attempt. -/
def countedAttempts : MetaM Unit := inScope do
  let thms ← ({} : SimpTheorems).addConst ``ofMarked
  let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
  withOptions (diagnostics.set · true) do
    let tried : MetaM Nat := do
      let (_, stats) ← simp (fApp (mkNatLit 5)) ctx
      return stats.diag.triedThmCounter.toList.foldl (fun n (_, k) => n + k) 0
    let first ← tried
    unless first > 0 && (← tried) == first && (← tried) == first do
      throwError "diagnostics did not count the same attempts each time"

#eval countedAttempts

/-- A lemma that applied is remembered too: the result is the same and its use is recorded every time. -/
def rememberedSuccess : MetaM Unit := inScope do
  let thm ← theoremOf ``toOne
  let attempt : SimpM (Option Simp.Result) := Simp.tryTheoremWithExtraArgs? (fApp (mkNatLit 0)) thm 0
  for _ in [0:3] do
    let (r, state) ← withReducible <| (attempt (Simp.mkDefaultMethodsCore #[]).toMethodsRef (← contextOf)).run {}
    unless (r.map (·.expr)) == some (mkNatLit 1) do throwError "expected 1, got {r.map (·.expr)}"
    unless state.usedTheorems.toArray.map (·.key) == #[``toOne] do throwError "the use of the lemma was not recorded"

#eval rememberedSuccess

/-- A lemma that applied no longer applies once a declaration its term reads has another value. -/
def successNotKept : MetaM Unit := inScope do
  let thm ← theoremOf ``toOne
  let fvarId ← mkFreshFVarId
  let lctx ← getLCtx
  let under (value : Nat) : MetaM Bool :=
    withLCtx' (lctx.mkLetDecl fvarId `x natE (mkNatLit value)) <|
      applies (fApp (mkFVar fvarId)) thm (config := { zetaDelta := true })
  for _ in [0:2] do
    unless ← under 0 do throwError "the lemma did not apply"
  if ← under 5 then throwError "the lemma applied to another value"

#eval successNotKept

/-- Failed attempts found again take far less work than the attempts, and are charged what the attempts cost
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

def repeatedFailures : MetaM Unit := do
  let thm ← theoremOf ``ofMarked
  let e := (List.range 40).foldl (fun e _ => fApp e) (mkNatLit 0)
  for _ in [0:200] do
    if ← applies e thm then throwError "the lemma applied"

#eval show MetaM Unit from do
  let (plain, _) ← withWork 0 repeatedFailures
  let (checked, lessWork) ← withWork (plain / 2) (inScope repeatedFailures)
  unless lessWork do throwError "expected far less work: more than half of {plain} without the charges"
  unless checked * 10 ≥ plain * 9 do throwError "expected about the count of doing the work: {checked} against {plain}"
