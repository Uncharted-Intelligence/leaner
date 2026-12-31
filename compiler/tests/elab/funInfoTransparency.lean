import Lean
open Lean Meta

/-! The `FunInfo` of a constant at universe metavariables is computed as Lean computes it in the run where the
run's configuration would give another one than its realization at the default configuration (B236): under
transparency `all`, a function type behind an irreducible definition shows its binders, and with `zeta` off, one
behind a `let` does not. -/

@[irreducible] def FunInfoTranspFn.{u} (α : Type u) : Type u := α → α

def funInfoTranspF.{u} (α : Type u) : FunInfoTranspFn α := by unfold FunInfoTranspFn; exact fun a => a

def funInfoLetF.{u} (α : Type u) : let β := α; β → β := fun a => a

/-- The arities of the `FunInfo`s of `c`: at a fresh universe metavariable in the default configuration, twice
in the configuration `cfg` (each at a fresh one), and at a universe parameter in `cfg`, which Lean realizes
outside the run, at the default configuration, whatever the caller's. -/
def arities (c : Name) (cfg : MetaM Nat → MetaM Nat) : MetaM (List Nat) := do
  let arity (u : Level) : MetaM Nat := return (← getFunInfo (mkConst c [u])).paramInfo.size
  let d ← arity (← mkFreshLevelMVar)
  let a ← cfg (do arity (← mkFreshLevelMVar))
  let a2 ← cfg (do arity (← mkFreshLevelMVar))
  let p ← cfg (arity (mkLevelParam `z))
  return [d, a, a2, p]

run_meta do
  let r ← arities ``funInfoTranspF (withTransparency .all)
  unless r == [1, 2, 2, 1] do logError m!"transparency all: arities {r}, expected [1, 2, 2, 1]"
  let r ← arities ``funInfoLetF (withConfig fun c => { c with zeta := false })
  unless r == [2, 1, 1, 2] do logError m!"zeta off: arities {r}, expected [2, 1, 1, 2]"
