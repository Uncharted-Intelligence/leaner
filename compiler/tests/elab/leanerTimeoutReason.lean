import Lean.Turbo.Leaner

/-! How `leaner check` reports the engine's `timeout` answer: against the proof's deadline, and, for a proof without
one (`--deadline-ms 0`, or its own `deadline_ms` of 0), which the engine answers `timeout` only when too little was
left before its worker's hard limit to decide it, against that limit. Such a proof was reported as one that took
longer than 0 s (B593). -/
open Lean.Turbo.Leaner

def timeoutReason (deadlineMs : Nat) : String :=
  match readVerdict "{\"id\": \"p\", \"ok\": false, \"timeout\": true, \"errors\": []}" (fun _ => deadlineMs) with
  | .ok v => v.reason
  | .error e => s!"error: {e}"

#guard timeoutReason 1500 == "took longer than 1500 ms"
#guard timeoutReason 60000 == "took longer than 60 s"
#guard timeoutReason 0 == "was not decided before its worker's hard limit, `--timeout` + 30 s"
