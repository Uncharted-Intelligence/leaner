import Lean
open Lean Elab Command Meta

/-! A checked run remembers the failure of a deep comparison and takes it at the comparison's next sight,
which then poses nothing. A comparison during which an instance problem was posed read Lean's run cache,
whose answers can depend on what the run did before (B687): it is not shared (B706), nor is one that could
take its result from Lean's permanent cache (B711). Its failure was remembered all the same, and a
comparison that took the remembered failure inside it posed nothing and was shared, so that its result
answered the comparison under other local instances, where Lean finds the instance and the comparison
holds. Such failures are no longer remembered (B719). -/

/-- Elaborates the command as a checked run does: in a shared scope registered for the current
environment, with the options the checker sets, and with proofs elaborated in order. -/
elab "checked " c:command : command => do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    withScope (fun s => { s with opts := (((s.opts.set `synthInstance.sharedScope scope).set
      `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true).set `Elab.async false })
      (elabCommand c)
  finally
    unregisterSharedSynthInstanceScope scope

-- `K Bool` holds through one nested problem and fails under `synthInstance.maxSize 1`; the hint settles
-- `Nat.modCore 7 3 =?= 1` by posing `K Bool`.
class Bar (α : Type) : Prop
instance : Bar Nat := ⟨⟩
class Foo (α : Type) where out : Type
instance instFooNat [Bar Nat] : Foo Nat := ⟨Bool⟩
class K (β : Type) : Prop
instance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨⟩
attribute [local semireducible] Nat.modCore in
unif_hint hk [K Bool] where
  ⊢ Nat.modCore 7 3 =?= 1

/-- Compares `a` with `b`, then `c` with `d`, as two unifications of their own in the goal's context, as a
metaprogram can; the results are dropped. -/
elab "defeq2 " a:term:max b:term:max c:term:max d:term:max : tactic => do
  let goal ← Lean.Elab.Tactic.getMainGoal
  goal.withContext do
    let es ← #[a, b, c, d].mapM fun t => Term.elabTerm t.raw none
    Term.synthesizeSyntheticMVarsNoPostponing
    let es ← es.mapM instantiateMVars
    discard <| isDefEq es[0]! es[1]!
    discard <| isDefEq es[2]! es[3]!

-- Under `inst1`, Lean's run cache keeps that `K Bool` failed under `synthInstance.maxSize 1`: there the
-- tuple `Y`, which ends with `Nat.modCore 7 3`, does not unify with the one that ends with `1`, and then
-- `(0, Y)` is compared in a unification of its own. Under `inst2` the cache has no answer for `K Bool`,
-- which Lean finds: `(0, Y)` unifies, and Lean accepts.
checked
theorem posedFailure : True := by
  have : True := by
    have inst1 : Inhabited Nat := ⟨0⟩
    have : True := by
      set_option synthInstance.maxSize 1 in
        try have : K Bool := inferInstance
      trivial
    defeq2 ((List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), Nat.modCore 7 3) : List Nat × List Nat × List Nat × List Nat × Nat) ((List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) : List Nat × List Nat × List Nat × List Nat × Nat) ((0 : Nat), (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), Nat.modCore 7 3)) ((0 : Nat), (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1))
    trivial
  have : True := by
    have inst2 : Inhabited Nat := ⟨0⟩
    have h2 : ((0 : Nat), (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), Nat.modCore 7 3)) = ((0 : Nat), (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1)) := rfl
    trivial
  trivial
