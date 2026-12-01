import Lean

/-! Compares the declarations of the modules that `--export-terms` wrote into two directories, as terms: the
files themselves may differ in what their terms share. Exits with 1 if a name, type or value differs. -/

open Lean

def main (args : List String) : IO UInt32 := do
  let [a, b] := args | throw <| IO.userError "usage: same_exported_terms A B"
  let mut modules := 0
  let mut differing := 0
  for entry in (← System.FilePath.readDir a) do
    unless entry.fileName.endsWith ".olean" do continue
    let (first, _) ← readModuleData entry.path
    let (second, _) ← readModuleData (System.FilePath.mk b / entry.fileName)
    modules := modules + 1
    unless first.constants.size == second.constants.size do differing := differing + 1
    for c in first.constants, d in second.constants do
      unless c.name == d.name && c.type == d.type && c.value? == d.value? do differing := differing + 1
  IO.println s!"{modules} modules, {differing} differing"
  return if modules > 0 && differing == 0 then 0 else 1
