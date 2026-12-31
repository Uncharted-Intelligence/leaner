module
import Lean.Turbo.Engine.Main
/-! A batch with lanes is dispatched grouped (`groupedOrder`): the namespaces of the requests' targets by their total
weight, heaviest first, the headers within a namespace by theirs, then the requests by weight, ties by index. The result
is a permutation of the order it is given, which can leave requests out (the repeats of a batch). -/
open Lean.Turbo.Engine

/-- A request whose weight grows with `pad`: `Req.weight` counts the bytes of the command, header and statement. -/
def req (n : Nat) (target header : String) (pad : Nat) : Req :=
  { id := s!"r{n}", cmd := "".pushn ' ' pad ++ s!"theorem {target} : True := trivial", target := some target,
    header := some header, statement := some "True" }

public def main : IO Unit := do
  -- Weights: r0 540, r1 340, r2 40, r3 441, r4 40, r5 390. Namespaces: `B` 1,171 (header `open B` 730, `open B'`
  -- 441), `A` 580, `C` 40.
  let reqs := #[req 0 "A.x" "open A" 500, req 1 "B.y" "open B" 300, req 2 "C.z" "open C" 0,
    req 3 "B.w" "open B'" 400, req 4 "A.v" "open A" 0, req 5 "B.u" "open B" 350]
  unless reqs.map Req.weight == #[540, 340, 40, 441, 40, 390] do
    throw <| IO.userError s!"the weights are not the ones this test assumes: {reqs.map Req.weight}"
  let all := groupedOrder reqs #[0, 1, 2, 3, 4, 5]
  -- `r3` weighs more than `r5` and `r1`, but its header weighs less than theirs: it follows them.
  unless all == #[5, 1, 3, 0, 4, 2] do
    throw <| IO.userError s!"not grouped by namespace, then header, then weight: {all}"
  unless groupedOrder reqs #[5, 4, 3, 2, 1, 0] == all do
    throw <| IO.userError "the grouped order depends on the order given"
  -- Requests left out of the order (repeats) stay out, and the weights count only the requests given.
  let part := groupedOrder reqs #[4, 2, 0, 3]
  unless part == #[0, 4, 3, 2] do
    throw <| IO.userError s!"a subset of the requests is not grouped among itself: {part}"
  -- Equal weights (41 each): the namespaces by name, the headers by name, the requests by index.
  let ties := #[req 0 "Q.a" "open Q1" 0, req 1 "P.a" "open P2" 0, req 2 "P.b" "open P1" 0, req 3 "Q.b" "open Q1" 0]
  let tied := groupedOrder ties #[3, 2, 1, 0]
  unless tied == #[2, 1, 0, 3] do
    throw <| IO.userError s!"ties are not broken by name, then index: {tied}"
  IO.println "PASS: a batch with lanes is dispatched by namespace, then header, then weight"
