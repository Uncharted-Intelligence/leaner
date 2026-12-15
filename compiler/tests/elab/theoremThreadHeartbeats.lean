import Lean
open Lean Elab Command

/-!
With `Elab.async` on, as `lean` elaborates a file, a theorem's proof is elaborated in a task, and the command's own
thread elaborates the header and starts the task. Leaner made two things on that thread in every run that only some
runs read: the record of how the proof ended, which only the checker's in-order elaboration reads
(`Turbo.inOrderAsync`), and the section context that only a later elaboration of the command can reuse, through its
snapshot, which `lean` does not keep (`internal.cmdlineSnapshots`). An `example` also made a closure for the
checker's list of examples. A theorem command then cost its thread 12 heartbeats more than in Lean, and an `example`
8 more (B268). Each command below costs its thread at most what it costs in Lean v4.33.0 to v4.35.0.
-/

set_option Elab.async true

/-- Elaborates `c`, and fails if this thread spent more than `lean` heartbeats on it, with a margin of 2. -/
elab "costs_at_most% " lean:num c:command : command => do
  let h0 ← IO.getNumHeartbeats
  elabCommand c
  let spent := (← IO.getNumHeartbeats) - h0
  unless spent ≤ lean.getNat + 2 do
    throwError "the command cost its thread {spent} heartbeats; Lean's costs at most {lean.getNat}"

-- The first command also pays for work done once per file.
costs_at_most% 1200 theorem t0 : True := trivial
-- Lean's costs, the largest of v4.33.0, v4.34.0 and v4.35.0.
costs_at_most% 1109 theorem t1 : True := trivial
costs_at_most% 1111 theorem t2 : True := by trivial
costs_at_most% 3764 theorem t3 (p q : Prop) (h : p ∧ q) : q ∧ p := ⟨h.2, h.1⟩
-- The largest count is 2093, but the moment the task of an `example` ends moves it by up to 3, in Lean too (B794).
costs_at_most% 2096 example : True := trivial
