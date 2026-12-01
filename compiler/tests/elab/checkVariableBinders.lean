import Lean

/-! With `checkVariableBinders` off, a `variable` command records its binders without elaborating
them. `Command.runTermElabM` drops the messages of the section variables it elaborates, unless
`reportVariableErrors` is set. -/

open Lean Elab Command

section
set_option checkVariableBinders false

#guard_msgs in
variable (n : Nat) (h : n = "zero")

#guard_msgs in
run_cmd runTermElabM fun _ => pure ()

/--
error: Type mismatch
  "zero"
has type
  String
but is expected to have type
  Nat
-/
#guard_msgs in
run_cmd runTermElabMCore (reportVariableErrors := true) fun _ => pure ()
end

section
/--
error: Type mismatch
  "zero"
has type
  String
but is expected to have type
  Nat
-/
#guard_msgs in
variable (n : Nat) (h : n = "zero")
end
