import Lean
open Lean Elab Command

/-! Leaner indexes the imported entries of the compiler's specialization cache at the cache's first
lookup, and evaluates an imported parser when it first parses, where Lean does both at import, before
any command counts heartbeats. The command that needed them first was charged for them: the
definition below, the file's first compilation that specializes, cost 832,842 heartbeats after
`import Lean` (Lean: 36,726), so a limit far above what Lean's compilation of it takes stopped it,
and the first parse of the tactic below inside a command cost 1,044 heartbeats where the next cost
291 (Lean: 323 and 291) (B192b). Now neither is counted. -/

set_option maxHeartbeats 300 in
def f1 (l : List Nat) : List Nat := l.map (· + 1)

/-- info: [2, 3, 4] -/
#guard_msgs in
#eval f1 [1, 2, 3]

-- Each parse runs inside `IO.Ref.modify`, so it is done between the two counts that measure it.
run_cmd do
  let env ← getEnv
  let parsed ← IO.mkRef true
  let h0 ← IO.getNumHeartbeats
  parsed.modify (· && (Parser.runParserCategory env `tactic "conv => lhs; rw [Nat.add_comm]").isOk)
  let h1 ← IO.getNumHeartbeats
  parsed.modify (· && (Parser.runParserCategory env `tactic "conv => lhs; rw [Nat.add_comm]").isOk)
  let h2 ← IO.getNumHeartbeats
  unless ← parsed.get do throwError "the tactic does not parse"
  unless h1 - h0 < h2 - h1 + 200 do
    throwError m!"the first parse cost {h1 - h0} heartbeats, the second {h2 - h1}"
