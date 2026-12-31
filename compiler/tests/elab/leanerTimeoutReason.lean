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

/-! A binding that Lean's elaborator would decide only deeper than Leaner lets it recurse is undecided, a `timeout`, and
the engine's error says so; the report gives that error (B872). The report went by whether the first error began with
"binding not decided", which in an unsettled run (B281, B288) is the candidate's own message: a candidate that logged
that text had it reported as the reason. The engine flags such a verdict (`undecided_binding`), and the report goes by
the flag (B884). -/

def lineReason (line : String) : String :=
  match readVerdict line (fun _ => 1500) with
  | .ok v => v.reason
  | .error e => s!"error: {e}"

-- An unsettled run whose first error is the candidate's own message.
#guard lineReason "{\"id\": \"p\", \"ok\": false, \"timeout\": true, \"errors\": [\"binding not decided: my own text\"]}"
  == "took longer than 1500 ms"
-- A binding the engine left undecided.
#guard lineReason "{\"id\": \"p\", \"ok\": false, \"timeout\": true, \"undecided_binding\": true, \"errors\": \
  [\"binding not decided: Lean's elaborator would recurse deeper than 1000000 levels for it\"]}"
  == "binding not decided: Lean's elaborator would recurse deeper than 1000000 levels for it"
