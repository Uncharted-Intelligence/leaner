import Lean
open Lean Elab Command Tactic Meta

/-! Lean unfolds a constant `c` through `c._sunfold`, where that is defined. A request that defines it for a constant that
all requests share changes how `c` unfolds there and nowhere else, but a checked run took what other requests had found
about terms with `c`, and left them what it found: a proof by `rfl` that Lean rejects was accepted where another request
had found the sides equal, and a proof that Lean accepts was rejected where another request's `c._sunfold` had given an
instance of the wrong type (B808). Such a request shares nothing now. -/

/-- Elaborates the requests up to `endOfScope` as one checked worker does, in one shared scope registered for the current
environment, with the options the checker sets, and with proofs elaborated in order. -/
elab "checkedInOneScope " cs:command* "endOfScope" : command => do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    for c in cs do
      withScope (fun s => { s with opts := (((s.opts.set `synthInstance.sharedScope scope).set
        `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true).set `Elab.async false })
        (elabCommand c)
  finally
    unregisterSharedSynthInstanceScope scope

/-- Elaborates the commands and drops what they declared. -/
elab "request " cs:command* "endOfRequest" : command => do
  let env ← getEnv
  try for c in cs do elabCommand c
  finally setEnv env

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

/-! ## Unifications -/

def left (n : Nat) : List Nat × List Nat × List Nat × List Nat :=
  (List.map id (List.replicate 150 n), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2),
    List.map id (List.replicate 150 3))
def right (n : Nat) : List Nat × List Nat × List Nat × List Nat :=
  (List.replicate 150 n, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3)

-- A unification is looked up in the scope from its second sight in a request on.
request
def left._sunfold (n : Nat) : List Nat × List Nat × List Nat × List Nat :=
  (List.map id (List.replicate 150 n), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2),
    List.map id (List.replicate 150 4))
rejected example : left 0 = right 0 := by first | exact rfl | exact rfl | exact rfl
endOfRequest

checkedInOneScope
request
example : left 0 = right 0 := by first | (exact rfl; fail) | (exact rfl; fail) | exact rfl
endOfRequest
request
def left._sunfold (n : Nat) : List Nat × List Nat × List Nat × List Nat :=
  (List.map id (List.replicate 150 n), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2),
    List.map id (List.replicate 150 4))
rejected example : left 0 = right 0 := by first | exact rfl | exact rfl | exact rfl
endOfRequest
endOfScope

/-- Whether the unifier finds `left 0` and `right 0` equal each of three times. -/
def sidesAreEqual : MetaM Bool := do
  for _ in [0:3] do
    unless ← isDefEq (mkApp (mkConst ``left) (mkNatLit 0)) (mkApp (mkConst ``right) (mkNatLit 0)) do return false
  return true

-- In an environment made of a kernel environment, as the message of a kernel error has, the request's constants are
-- among the imported ones. Lean cannot compare the sides there: it throws, as it cannot realize a `FunInfo`.
checkedInOneScope
request
run_meta unless ← sidesAreEqual do throwError "`left 0` and `right 0` are different"
endOfRequest
request
def left._sunfold (n : Nat) : List Nat × List Nat × List Nat × List Nat :=
  (List.map id (List.replicate 150 n), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2),
    List.map id (List.replicate 150 4))
run_meta withEnv (.ofKernelEnv (← getEnv).toKernelEnv) do
  if ← try sidesAreEqual catch _ => pure false then throwError "`left 0` and `right 0` are equal"
endOfRequest
endOfScope

/-! ## Instances -/

inductive Alone | here
inductive Box (α : Type) | box (a : α)
class Pointed (α : Type) where point : α
instance : Pointed (List Nat) := ⟨[]⟩
instance [Pointed α] : Pointed (Box α) := ⟨.box Pointed.point⟩
/-- Boxes enough that a search is worth keeping. -/
abbrev Boxes (α : Type) : Type := Box (Box (Box (Box (Box (Box (Box (Box (Box (Box (Box (Box α)))))))))))
@[reducible] def Listed (_ : Nat) : Type := List Nat
@[reducible] def Lonely (_ : Nat) : Type := Alone

checkedInOneScope
request
example : Pointed (Boxes (Listed 0)) := inferInstance
endOfRequest
request
def Listed._sunfold (_ : Nat) : Type := Alone
rejected example : Pointed (Boxes (Listed 0)) := inferInstance
endOfRequest
endOfScope

-- The instance that the first request finds is of another type, which the kernel rejects. The second has none.
checkedInOneScope
request
def Lonely._sunfold (_ : Nat) : Type := List Nat
rejected example : Pointed (Boxes (Lonely 0)) := inferInstance
endOfRequest
request
example : Option (Pointed (Boxes (Lonely 0))) := by first | exact some inferInstance | exact none
endOfRequest
endOfScope
