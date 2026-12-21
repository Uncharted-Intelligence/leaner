/-! An instance problem without metavariables answered from the cache, whose type mentions a `let`
variable whose value is a metavariable: Lean unifies the problem with the answer's type again
(`assignOutParams`), which assigns the metavariable. Leaner skipped that unification for such a
problem (B264) and left the metavariable unassigned (B688). -/

-- The first search runs while `?m := Nat`. The `fail` undoes that assignment, and the cache keeps the
-- answer. The second search takes the answer from the cache, which assigns `?m := Nat` again.
theorem cachedAnswerAssignsLetValue : True := by
  let x : Type := ?m
  first
    | (case m => exact Nat); (have : Inhabited x := inferInstance); fail
    | skip
  have h : Inhabited x := inferInstance
  trivial

-- So after the second search, the case `m` is solved, as in Lean.
/--
error: Case tag `m` not found.

Note: There are no cases to select.
-/
#guard_msgs in
theorem cachedAnswerAssignsLetValue' : True := by
  let x : Type := ?m
  first
    | (case m => exact Nat); (have : Inhabited x := inferInstance); fail
    | skip
  try have h : Inhabited x := inferInstance
  case m => exact Bool
  trivial
