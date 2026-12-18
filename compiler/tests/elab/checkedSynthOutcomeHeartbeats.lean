import Lean
open Lean Meta Elab Tactic

/-! In a checked run (`synthInstance.sharedScope` nonzero), an instance search uses what earlier searches found:
failures of subgoals shared in the run's scope (not their answers, since B402), and failures the run remembers. What one
found for a problem posed on its own answered a subgoal of another, and the other way round, charged what the search
that found it cost (B259 C9). Their costs differ: Lean's search for a subgoal unifies the subgoal's type as the search
that posed it built it, as `Add ?α` with `?α := Nat` where a problem posed on its own is `Add Nat`, and a problem posed
on its own costs the steps of posing it too. So `synthInstance? (Add Nat)` after `synthInstance? (HAdd Nat Nat ?γ)` in
one scope cost more checked than plain, `HAdd Nat Nat ?γ` after `Add Nat` cost less, and a search that ran into a
subgoal that had failed as a problem of its own was charged for the problem's search. Now a problem posed on its own is
searched, and what its search found serves no subgoal. Subgoals with one key but made differently cost differently too:
`Add Nat` as the instance argument `[Add Nat]` is made of no metavariable. What a search found for one served the other,
charged what it cost there, more or less than the other's search (B259 F9). Now an outcome serves only subgoals made
alike. A search that uses no outcome of an earlier search costs the same checked and plain, but for the heartbeat or two
that the run's instance cache, which holds what a checked search read, shifts; one that uses a failure an earlier search
found for the same subgoal costs no more checked than plain. Stock Lean does not read the option, and has no scopes to
register. -/

/-- The heartbeats of `x`, run after `setup`; then the state, the name generator included, is restored. -/
def heartbeatsAfter (setup x : MetaM Unit) : MetaM Nat := do
  let s ← saveState
  let ngen ← getNGen
  try
    setup
    let h0 ← IO.getNumHeartbeats
    x
    return (← IO.getNumHeartbeats) - h0
  finally
    s.restore
    setNGen ngen

/-- Runs `x` under this very options object. -/
def withOptionsObject (opts : Options) (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := opts }) x

/-- Registers a shared instance scope for the current environment where this Lean has them. -/
unsafe def registerScopeImpl : CoreM (Option Nat) := do
  let env ← getEnv
  let name := `Lean.Meta.registerSharedSynthInstanceScope
  unless env.contains name do return none
  let f ← IO.ofExcept <|
    env.evalConst (Environment → Array (Environment → USize) → IO Nat) (← getOptions) name
  return some (← f env #[])

@[implemented_by registerScopeImpl] opaque registerScope : CoreM (Option Nat)

unsafe def unregisterScopeImpl (scope : Nat) : CoreM Unit := do
  let env ← getEnv
  let name := `Lean.Meta.unregisterSharedSynthInstanceScope
  unless env.contains name do return
  let f ← IO.ofExcept <| env.evalConst (Nat → IO Unit) (← getOptions) name
  f scope

@[implemented_by unregisterScopeImpl] opaque unregisterScope (scope : Nat) : CoreM Unit

/-- The heartbeats of `x` after `setup` in a checked run: in a scope registered for this run alone where `inScope`,
which holds only what `setup` stored there, otherwise under an id that names no scope, where only the run's own memo
keeps what earlier searches found. -/
def checkedHeartbeats (inScope : Bool) (setup x : MetaM Unit) : MetaM Nat := do
  let opts ← getOptions
  let scope? ← if inScope then registerScope else pure none
  try withOptionsObject (opts.set `synthInstance.sharedScope (scope?.getD 1)) (heartbeatsAfter setup x)
  finally if let some scope := scope? then unregisterScope scope

/-- The heartbeats of `x` after `setup` in five rounds, plain and checked, after three rounds of warming up. -/
def plainAndChecked (inScope : Bool) (setup x : MetaM Unit) : MetaM (Array Nat × Array Nat) := do
  let plainOpts ← getOptions
  for _ in [0:3] do
    discard <| withOptionsObject plainOpts (heartbeatsAfter setup x)
    discard <| checkedHeartbeats inScope setup x
  let mut plain := #[]
  let mut checked := #[]
  for _ in [0:5] do
    plain := plain.push (← withOptionsObject plainOpts (heartbeatsAfter setup x))
    checked := checked.push (← checkedHeartbeats inScope setup x)
  return (plain, checked)

/-- Empties the run's instance cache, and with it the memos a checked run keeps there: each search is made anew.
(`SavedState.restore` keeps the cache.) -/
def clearInstanceCache : MetaM Unit :=
  modifyCache fun c => { c with synthInstance := {} }

/-- The parameters of the instances below have the type `Ty`, which unfolds to the type of `Nat`: a checked search, which
takes a step that only binds variables without the unifier and charges about what Lean's costs (S269), leaves these steps
to Lean, so that they cost the same in both runs. -/
abbrev Ty := Type

/-- No instances: a subgoal of this class has no candidates. -/
class NoInst (α : Type) : Prop

/-- Its only instance needs a `NoInst`: a search for it fails, with a subgoal. -/
class NeedsNoInst (α : Type) : Prop

instance needsNoInst {α : Ty} [NoInst α] : NeedsNoInst α := ⟨⟩

/-- Two instances that need the same subgoal `NeedsNoInst ?α`, with `?α := α`. -/
class Twice (α : Type) : Prop

instance twice₁ {α : Ty} [NeedsNoInst α] : Twice α := ⟨⟩
instance twice₂ {α : Ty} [NeedsNoInst α] : Twice α := ⟨⟩

/-- Needs `NeedsNoInst Nat` as such, a subgoal made of no metavariable, unlike `Twice Nat`'s `NeedsNoInst ?α`. -/
class NeedsWrap (α : Type) : Prop

instance needsWrapNat [NeedsNoInst Nat] : NeedsWrap Nat := ⟨⟩

/-- Needs `Add Nat` as such, unlike `HAdd Nat Nat ?γ`, whose instance `instHAdd` needs `Add ?α` with `?α := Nat`. -/
class AddWrap (α : Type) : Prop

instance addWrapNat [Add Nat] : AddWrap Nat := ⟨⟩

elab "check_outcomes" : tactic => do
  let nat := mkConst ``Nat
  let addNat := mkApp (mkConst ``Add [.zero]) nat
  let twiceNat := mkApp (mkConst ``Twice) nat
  let needsNat := mkApp (mkConst ``NeedsNoInst) nat
  let needsWrapNat := mkApp (mkConst ``NeedsWrap) nat
  let addWrapNat := mkApp (mkConst ``AddWrap) nat
  let hAddNat : MetaM Expr := do
    return mkApp3 (mkConst ``HAdd [.zero, .zero, .zero]) nat nat (← mkFreshExprMVar (mkSort (.succ .zero)))
  let synth (type : MetaM Expr) : MetaM Unit := do discard <| synthInstance? (← type)
  let after (first : MetaM Expr) : MetaM Unit := do clearInstanceCache; synth first
  let mut failures : Array MessageData := #[]
  -- Searches that use no outcome of an earlier search: `Add Nat` after `HAdd Nat Nat ?γ`, whose search answered its
  -- subgoal `Add ?α`, `?α := Nat`, and `HAdd Nat Nat ?γ` after `Add Nat`, posed on its own; then `HAdd Nat Nat ?γ`
  -- after `AddWrap Nat`, whose search answered its subgoal `Add Nat`, made of no metavariable, and `AddWrap Nat` after
  -- `HAdd Nat Nat ?γ`.
  let alike : List (String × MetaM Unit × MetaM Unit) := [
    ("synthInstance? (Add Nat) after synthInstance? (HAdd Nat Nat ?γ)", after hAddNat, synth (pure addNat)),
    ("synthInstance? (HAdd Nat Nat ?γ) after synthInstance? (Add Nat)", after (pure addNat), synth hAddNat),
    ("synthInstance? (HAdd Nat Nat ?γ) after synthInstance? (AddWrap Nat)", after (pure addWrapNat), synth hAddNat),
    ("synthInstance? (AddWrap Nat) after synthInstance? (HAdd Nat Nat ?γ)", after hAddNat, synth (pure addWrapNat))]
  -- Equal, give or take a few heartbeats: a checked search keeps what it read beside its answer in the run's instance
  -- cache (`rememberReads`), so after the first search that cache holds one entry more than in a plain run, and the
  -- second search's insertion into it can copy another path (B309). Outcomes taken across these searches before this
  -- series moved their counts by 28 to 103 heartbeats.
  for (name, setup, row) in alike do
    let (plain, checked) ← plainAndChecked true setup row
    let c := checked.foldl min checked[0]!
    let p := plain.foldl min plain[0]!
    unless c ≤ p + 4 && p ≤ c + 4 do
      failures := failures.push m!"{name}, in one scope: {plain} heartbeats plain, {checked} checked"
  -- Searches that use a failure an earlier search found for a subgoal made alike, which a checked run remembers:
  -- `Twice Nat` after `NeedsNoInst Nat` failed on its own, where the subgoal `NeedsNoInst ?α` is searched, as in Lean,
  -- and its subgoal `NoInst ?α'` fails as it did in the first search; `NeedsWrap Nat` after `Twice Nat`, where the
  -- subgoal `NeedsNoInst Nat`, made of no metavariable, is searched, and its subgoal `NoInst ?α'` fails as before.
  let reusing : List (String × MetaM Unit × MetaM Unit) := [
    ("synthInstance? (Twice Nat) after synthInstance? (NeedsNoInst Nat)", after (pure needsNat), synth (pure twiceNat)),
    ("synthInstance? (NeedsWrap Nat) after synthInstance? (Twice Nat)", after (pure twiceNat),
      synth (pure needsWrapNat))]
  for (name, setup, row) in reusing do
    let (plain, checked) ← plainAndChecked false setup row
    unless checked.foldl min checked[0]! ≤ plain.foldl min plain[0]! do
      failures := failures.push m!"{name}: {plain} heartbeats plain, {checked} checked"
  unless failures.isEmpty do
    throwError MessageData.joinSep failures.toList "\n"

example : True := by
  check_outcomes
  trivial
