module
import Lean.Turbo.Engine.Main
/-! A batch's statements whose targets have one namespace queue on one lane while together they fit in a lane's share
(`batchHomes`), so that a worker meets related theorems, whose instance and unification problems it then answers from
what it keeps; a namespace heavier than a share is spread as before. -/
open Lean.Turbo.Engine

def req (n : Nat) (target : String) : Req :=
  { id := s!"r{n}", cmd := s!"theorem {target} : True := trivial", target := some target, header := some s!"open N{n}",
    statement := some "True" }

def homesOf (targets : Array String) (byNamespace : Bool) : IO (Array Nat) := do
  let reqs := targets.mapIdx fun i t => req i t
  let some homes := batchHomes reqs (List.range reqs.size).toArray 4 (byHeader := true) (byNamespace := byNamespace)
    | throw <| IO.userError "no homes"
  return homes

public def main : IO Unit := do
  unless (req 0 "Nat.add_comm").targetNamespace == "Nat" && (req 0 "A.B.c").targetNamespace == "A.B"
      && (req 0 "root").targetNamespace == "" && ({ id := "x", cmd := "" } : Req).targetNamespace == "" do
    throw <| IO.userError "a target's namespace is not the name's prefix"
  -- Eight statements of one weight, each under its own header, on four lanes: a share is two statements.
  let targets := #["Foo.a", "Foo.b", "Bar.a", "Bar.b", "Pqr.x", "Qrs.x", "Rst.x", "Stu.x"]
  let plain ← homesOf targets false
  if plain[0]! == plain[1]! || plain[2]! == plain[3]! then
    throw <| IO.userError s!"by header alone, the statements of a namespace already share a lane: {plain}"
  let homes ← homesOf targets true
  unless homes[0]! == homes[1]! && homes[2]! == homes[3]! && homes[0]! != homes[2]! do
    throw <| IO.userError s!"the statements of a namespace do not share a lane: {homes}"
  -- Three statements of `Foo` are more than a share: they are placed one by one.
  let heavy ← homesOf #["Foo.a", "Foo.b", "Foo.c", "Pqr.x", "Qrs.x", "Rst.x", "Stu.x", "Uvw.x"] true
  if heavy[0]! == heavy[1]! && heavy[1]! == heavy[2]! then
    throw <| IO.userError s!"a namespace heavier than a share holds one lane: {heavy}"
  IO.println "PASS: a batch's statements share a lane by their targets' namespace while they fit in a share"
