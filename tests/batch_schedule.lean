import Lean.Turbo.Engine.Main

/-! Check buffered-pool scheduling, stable request indices, and FIFO exceptions. -/
open Lean.Turbo.Engine

def checkOrder (cfg : Config) (reqs : Array Req) (want : Array Nat) : IO Unit := do
  let got := batchOrder cfg reqs
  unless got == want do throw <| IO.userError s!"order {got}, expected {want}"
  unless got.toList.mergeSort == (List.range reqs.size) do
    throw <| IO.userError "scheduler lost or duplicated a request"

/-- Plans a batch whose requests all fall under one key, in a time that grows with the batch and not
with its square. -/
def planInTime (what : String) (reqs : Array Req) : IO BatchPlan := do
  let start ← IO.monoMsNow
  let plan := planBatch {} reqs 4 true
  let planned := plan.order.size + (plan.homesOf.getD #[]).size
  let ms := (← IO.monoMsNow) - start
  unless ms < 3000 do
    throw <| IO.userError s!"{what}: planning {reqs.size} requests ({planned} entries) took {ms} ms"
  return plan

def main : IO Unit := do
  let rows := #[parseReq "{\"cmd\":\"x\"}" 0,
                { id := "same", cmd := "x", header := some "α", statement := some "True" },
                { id := "same", cmd := "1234567" },
                { id := "short", cmd := "", header := some "abc" }]
  checkOrder {} rows #[1, 2, 3, 0]
  checkOrder {} #[] #[]
  checkOrder {} #[rows[0]!] #[0]
  for cfg in #[{ jobs := 1 }, { stream := true }, { mode := .kernel }, { mode := .inline }] do
    checkOrder cfg rows #[0, 1, 2, 3]
  unless rows[0]!.id == "req-0" do throw <| IO.userError "fallback ID changed"
  -- The candidates of one statement, and one request many times over: each list of indices was copied
  -- whole for every index added to it, and planning 200,000 such requests took about ten seconds.
  let many := 200000
  let candidates := (Array.range many).map fun i => ({ id := s!"c{i}", cmd := s!"-- {i}", statement := some "True" } : Req)
  unless (← planInTime "candidates of one statement" candidates).order.size == many do
    throw <| IO.userError "planning lost a candidate"
  -- Statements of one size: the groups were sorted by weight alone, in time by the square of the number
  -- of groups that weigh the same.
  let alike := (Array.range many).map fun i => ({ id := s!"s{i}", cmd := "x", statement := some s!"{many + i}" } : Req)
  unless (← planInTime "statements of one size" alike).order.size == many do
    throw <| IO.userError "planning lost a statement"
  let repeats := (Array.range many).map fun i => ({ id := s!"r{i}", cmd := "x" } : Req)
  unless ((← planInTime "repeats of one request" repeats).dupsOf.getD 0 #[]).size == many - 1 do
    throw <| IO.userError "planning lost a repeat"
  -- The candidates of one statement share a lane, also with headers shared (the default) when the batch has
  -- no header, or one header for all its statements: grouped by header alone, such a batch was one group,
  -- heavier than a lane's share, and was dealt out request by request.
  for header in #[none, some "open Nat"] do
    let reqs := (Array.range 24).map fun i =>
      ({ id := s!"q{i}", cmd := s!"-- {i % 10}", header := header, statement := some s!"s{i % 6}" } : Req)
    let some homes := (planBatch {} reqs 4 true).homesOf | throw <| IO.userError "a batch without homes"
    for s in [0:6] do
      let lanes := ((Array.range 24).filter (· % 6 == s)).map fun i => homes[i]!
      unless lanes.all (· == lanes[0]!) do
        throw <| IO.userError s!"the candidates of statement s{s} (header {header}) are on lanes {lanes}"
  -- With headers shared, the statements under one header share a lane while they fit in a lane's share.
  let reqs := (Array.range 8).map fun i =>
    ({ id := s!"h{i}", cmd := "x", header := some s!"open H{i % 4}", statement := some s!"t{i}" } : Req)
  let some homes := (planBatch {} reqs 4 true).homesOf | throw <| IO.userError "a batch without homes"
  for h in [0:4] do
    unless homes[h]! == homes[h + 4]! do
      throw <| IO.userError s!"the statements under header H{h} are on lanes {homes[h]!} and {homes[h + 4]!}"
  IO.println "PASS: batch scheduling and stable request indices"
