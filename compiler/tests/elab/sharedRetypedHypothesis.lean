import Lean
open Lean Elab Command Tactic Meta

/-! `delta T at h` changes the type of `h` under the same free variable, and Lean's cache of inferred types, keyed by
the term alone, keeps the type of `h 0` from before. What a unification or an instance search finds with it, it finds
only until Lean empties the cache (as `classical` does), and only in this run. A checked run kept such failures in its
shared scope, under the new type of `h`: after the cache was emptied it took them, and so did other requests in which
`h` has that type from the start. It rejected proofs that Lean accepts, and with `fail_if_success` accepted what Lean
rejects (B805). Nothing is shared now that depends on a variable whose type the run changed. -/

/-- Elaborates the commands up to `endOfScope` as one checked worker does, one request after another: in one shared scope registered for
the current environment, with the options the checker sets, and with proofs elaborated in order. -/
elab "checkedInOneScope " cs:command* "endOfScope" : command => do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    for c in cs do
      withScope (fun s => { s with opts := (((s.opts.set `synthInstance.sharedScope scope).set
        `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true).set `Elab.async false })
        (elabCommand c)
  finally
    unregisterSharedSynthInstanceScope scope

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

/-- The hypothesis named `n`, applied to `0` where it is a function. -/
def hyp (n : Name) : MetaM Expr := do
  let some d := (← getLCtx).findFromUserName? n | throwError "no {n}"
  return if d.type.isForall then mkApp d.toExpr (mkNatLit 0) else d.toExpr

/-! ## Unifications -/

@[irreducible] def T (_ : Nat) : Type := PUnit
def bigA : List Nat × List Nat × List Nat × List Nat :=
  (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3))
def bigB : List Nat × List Nat × List Nat × List Nat :=
  (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3)
opaque w (a : List Nat × List Nat × List Nat × List Nat) (x : PUnit.{1}) : Nat
opaque k : Nat → Nat

/-- `k (k (w bigA (h 0))) =?= k (k (w bigB x))`, which holds where the type of `h 0` is `PUnit`: Lean takes any two
terms of that type for the same. -/
def compareW : MetaM Bool := do
  let t (a x : Expr) := mkApp (mkConst ``k) (mkApp (mkConst ``k) (mkApp2 (mkConst ``w) a x))
  isDefEq (t (mkConst ``bigA) (← hyp `h)) (t (mkConst ``bigB) (← hyp `x))

elab "check_w" : tactic => withMainContext do
  unless ← compareW do throwError "not defeq"

-- `check_w` fails with the type kept from before `delta`; after `classical`, Lean infers it again and it holds.
checkedInOneScope
theorem unifiesAfterClassical : True := by
  have _x : (∀ n, T n) → PUnit.{1} → True := by
    intro h x
    try check_w
    delta T at h
    try check_w
    first | (classical fail) | skip
    check_w
    trivial
  trivial
endOfScope

rejected checkedInOneScope
theorem unifiesAfterClassical' : True := by
  have _x : (∀ n, T n) → PUnit.{1} → True := by
    intro h x
    try check_w
    delta T at h
    try check_w
    first | (classical fail) | skip
    fail_if_success check_w
    trivial
  trivial
endOfScope

-- The first request leaves the failure; in the others `h` has the new type from the start, and `check_w` holds.
checkedInOneScope
theorem unifiesPlanter : True := by
  have _x : (∀ n, T n) → PUnit.{1} → True := by
    intro h x
    try check_w
    delta T at h
    try check_w
    trivial
  trivial
theorem unifiesVictim : True := by
  have _x : (∀ n : Nat, PUnit.{1}) → PUnit.{1} → True := by
    intro h x
    check_w
    check_w
    trivial
  trivial
endOfScope

rejected checkedInOneScope
theorem unifiesPlanter' : True := by
  have _x : (∀ n, T n) → PUnit.{1} → True := by
    intro h x
    try check_w
    delta T at h
    try check_w
    trivial
  trivial
theorem unifiesVictim' : True := by
  have _x : (∀ n : Nat, PUnit.{1}) → PUnit.{1} → True := by
    intro h x
    fail_if_success check_w
    trivial
  trivial
endOfScope

/-! ## Instance searches -/

@[irreducible] def U (_ : Nat) : Type := Nat × Nat
class C (x y : Nat × Nat) : Type where
  n : Nat
instance (x : Nat × Nat) : C x x := ⟨0⟩
/-- A class like `C`. -/
class C' (x y : Nat × Nat) : Type where
  n : Nat
instance (x : Nat × Nat) : C' x x := ⟨0⟩

/-- `c (h 0) ((h 0).1, (h 0).2)`, whose instance needs the type of `h 0` to be that of pairs. -/
def problem (c : Name) : MetaM Expr := do
  let e ← hyp `h
  let nat := mkConst ``Nat
  return mkApp2 (mkConst c) e (mkApp4 (mkConst ``Prod.mk [0, 0]) nat nat (mkProj ``Prod 0 e) (mkProj ``Prod 1 e))

/-- Infers the type of `h 0` in a search for the other class. -/
elab "infer_h" : tactic => withMainContext do
  discard <| synthInstance? (← problem ``C')

elab "find_c" : tactic => withMainContext do
  unless (← synthInstance? (← problem ``C)).isSome do throwError "no instance"

checkedInOneScope
theorem findsAfterClassical : True := by
  have _x : (∀ n, U n) → True := by
    intro h
    infer_h
    delta U at h
    try find_c
    first | (classical fail) | skip
    find_c
    trivial
  trivial
endOfScope

rejected checkedInOneScope
theorem findsAfterClassical' : True := by
  have _x : (∀ n, U n) → True := by
    intro h
    infer_h
    delta U at h
    try find_c
    first | (classical fail) | skip
    fail_if_success find_c
    trivial
  trivial
endOfScope

checkedInOneScope
theorem findsPlanter : True := by
  have _x : (∀ n, U n) → True := by
    intro h
    infer_h
    delta U at h
    try find_c
    trivial
  trivial
theorem findsVictim : True := by
  have _x : (∀ n : Nat, Nat × Nat) → True := by
    intro h
    find_c
    trivial
  trivial
endOfScope

rejected checkedInOneScope
theorem findsPlanter' : True := by
  have _x : (∀ n, U n) → True := by
    intro h
    infer_h
    delta U at h
    try find_c
    trivial
  trivial
theorem findsVictim' : True := by
  have _x : (∀ n : Nat, Nat × Nat) → True := by
    intro h
    fail_if_success find_c
    trivial
  trivial
endOfScope

/-! ## A variable declared again

As the match compiler declares a pattern variable in each case it splits. -/

/-- Compares with `h` declared twice, with types that reduce to one another, and again once the caches are empty. -/
elab "check_declared_again" : tactic => withMainContext do
  let nat := mkConst ``Nat
  let h ← mkFreshFVarId
  let declared (type : Expr) (x : MetaM Bool) :=
    withExistingLocalDecls [.cdecl 0 h `h (.forallE `n nat type .default) .default .default] x
  discard <| declared (mkApp (mkConst ``T) (.bvar 0)) compareW
  let punit := mkConst ``PUnit [1]
  if ← declared punit compareW then throwError "Lean no longer keeps the type of `h 0`: change this test"
  modifyEnv id
  unless ← declared punit compareW do throwError "not defeq"

checkedInOneScope
theorem declaredAgain : True := by
  have _x : PUnit.{1} → True := by
    intro x
    check_declared_again
    trivial
  trivial
endOfScope
