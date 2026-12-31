import Lean

/-! Compares the declarations of the modules that `--export-terms` wrote into two directories, as terms: the
files themselves may differ in what their terms share. Files are paired by request: `--export-terms` names a
request's file `{id}-{hash}-{pid}-{clock}.olean` (`deltaFileFor`), whose last two parts differ from run to run.
Exits with 1 if a request's file is missing from either directory or is not one of a kind there, or if a name, type
or value (a theorem's proof included) differs. -/

open Lean

/-- The request a file stands for: its name without the process id and the clock reading. -/
def requestOf (fileName : String) : String :=
  let parts := fileName.splitOn "-"
  "-".intercalate (parts.take (parts.length - 2))

/-- The `.olean` files of `dir`, by request. -/
def exported (dir : System.FilePath) : IO (Array (String × System.FilePath)) := do
  let mut found := #[]
  for entry in (← System.FilePath.readDir dir) do
    if entry.fileName.endsWith ".olean" then found := found.push (requestOf entry.fileName, entry.path)
  return found

def main (args : List String) : IO UInt32 := do
  let [a, b] := args | throw <| IO.userError "usage: same_exported_terms A B"
  let firsts ← exported a
  let seconds ← exported b
  let mut modules := 0
  let mut differing := 0
  for (request, path) in firsts do
    let same := seconds.filter (·.1 == request)
    unless same.size == 1 && (firsts.filter (·.1 == request)).size == 1 do
      IO.println s!"{request}: {(firsts.filter (·.1 == request)).size} files in {a}, {same.size} in {b}"
      differing := differing + 1
      continue
    let (first, _) ← readModuleData path
    let (second, _) ← readModuleData same[0]!.2
    modules := modules + 1
    unless first.constants.size == second.constants.size do differing := differing + 1
    for c in first.constants, d in second.constants do
      -- `allowOpaque`: a theorem's proof is its value, which `value?` leaves out by default.
      unless c.name == d.name && c.type == d.type && c.value? (allowOpaque := true) == d.value? (allowOpaque := true) do
        differing := differing + 1
  unless firsts.size == seconds.size do
    IO.println s!"{firsts.size} files in {a}, {seconds.size} in {b}"
    differing := differing + 1
  IO.println s!"{modules} modules, {differing} differing"
  return if modules > 0 && differing == 0 then 0 else 1
