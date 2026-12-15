import Lean
open Lean Meta Elab Tactic

/-! In a checked run (`synthInstance.sharedScope` nonzero), an instance search notes what it reads, looks for what
earlier searches found for its problem and its subgoals, and keeps what it found. Its state, the look for a closed
subgoal's outcome (which kept the instantiation of the subgoal's type), the run's memo lookups and some of the notes
were charged, while what the search keeps of itself was charged in a plain run only (B259 C7, B268): a search for
`HAdd Nat Nat ?γ` cost more checked than plain, and `SynthInstance.main` on `Add Nat` cost less. Now none of the
bookkeeping is charged, in either run: a search that finds nothing earlier searches found costs the same in both, and
one that uses a failure an earlier search found costs no more checked than plain. Stock Lean does not read the
option. -/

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

/-- The heartbeats of `x` after `setup` in five rounds, plain and checked, after three rounds of warming up. -/
def plainAndChecked (setup x : MetaM Unit) : MetaM (Array Nat × Array Nat) := do
  let plainOpts ← getOptions
  let checkedOpts := plainOpts.set `synthInstance.sharedScope (1 : Nat)
  for _ in [0:3] do
    discard <| withOptionsObject plainOpts (heartbeatsAfter setup x)
    discard <| withOptionsObject checkedOpts (heartbeatsAfter setup x)
  let mut plain := #[]
  let mut checked := #[]
  for _ in [0:5] do
    plain := plain.push (← withOptionsObject plainOpts (heartbeatsAfter setup x))
    checked := checked.push (← withOptionsObject checkedOpts (heartbeatsAfter setup x))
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

/-- Two instances that need the same subgoal: the second finds the entry the first left, which has no candidates. -/
class Twice (α : Type) : Prop

instance twice₁ {α : Ty} [NeedsNoInst α] : Twice α := ⟨⟩
instance twice₂ {α : Ty} [NeedsNoInst α] : Twice α := ⟨⟩

elab "check_synth" : tactic => do
  let nat := mkConst ``Nat
  let addNat := mkApp (mkConst ``Add [.zero]) nat
  let twiceNat := mkApp (mkConst ``Twice) nat
  let needsNat := mkApp (mkConst ``NeedsNoInst) nat
  let hAddNat : MetaM Expr := do
    return mkApp3 (mkConst ``HAdd [.zero, .zero, .zero]) nat nat (← mkFreshExprMVar (mkSort (.succ .zero)))
  let synth (type : MetaM Expr) : MetaM Unit := do discard <| synthInstance? (← type)
  -- Searches that find nothing earlier searches found: each round's search is new, plain and checked.
  let misses : List (String × MetaM Unit) := [
    ("synthInstance? (Add Nat)", synth (pure addNat)),
    ("synthInstance? (HAdd Nat Nat ?γ)", synth hAddNat),
    ("synthInstance? (Twice Nat) (fails)", synth (pure twiceNat)),
    ("SynthInstance.main (Add Nat)", withNewMCtxDepth do discard <| SynthInstance.main addNat 128)]
  let mut failures : Array MessageData := #[]
  for (name, row) in misses do
    let (plain, checked) ← plainAndChecked clearInstanceCache row
    unless checked.foldl min checked[0]! == plain.foldl min plain[0]! do
      failures := failures.push m!"{name}, new: {plain} heartbeats plain, {checked} checked"
  -- A problem whose subgoal failed as a subgoal of an earlier search: `NeedsNoInst Nat` after `Twice Nat`, whose search
  -- ran into `NoInst ?α` too. A checked run remembers the subgoal's failure, and is charged what finding it took, which
  -- is no more than the search a plain run makes.
  let afterTwice : MetaM Unit := do
    clearInstanceCache
    discard <| synthInstance? twiceNat
  let (plain, checked) ← plainAndChecked afterTwice (synth (pure needsNat))
  unless checked.foldl min checked[0]! ≤ plain.foldl min plain[0]! do
    failures := failures.push
      m!"synthInstance? (NeedsNoInst Nat) after (Twice Nat): {plain} heartbeats plain, {checked} checked"
  unless failures.isEmpty do
    throwError MessageData.joinSep failures.toList "\n"

example : True := by
  check_synth
  trivial
