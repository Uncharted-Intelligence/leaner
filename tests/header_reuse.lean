module
import Lean.Turbo.Check

/-! Concurrent header misses share one elaboration; failures and reset cannot strand waiters. -/

open Lean Lean.Elab Lean.Turbo

def ensure (condition : Bool) (message : String) : IO Unit :=
  unless condition do throw <| IO.userError message

def probe (path : String) : String :=
  s!"open Lean Elab Command\nrun_cmd do\n  IO.FS.withFile {repr path} .append fun h => h.putStr \"x\"\n  IO.sleep 200\ndef base : Nat := 7\n"

def attempt (base : Command.State) (header : String) (n : Nat) : IO Lean.Turbo.Result := do
  return (← prepare base "t" s!"{n} = {n}" header).1

def concurrent (base : Command.State) (header : String) (ok : Bool) : IO Unit := do
  let start ← IO.Promise.new
  let tasks ← (List.range 4).mapM fun n => IO.asTask (prio := .dedicated) do
    discard <| IO.wait start.result?
    attempt base header n
  start.resolve ()
  for task in tasks do
    let result ← IO.ofExcept (← IO.wait task)
    ensure (result.ok == ok) s!"unexpected concurrent verdict: {result.errors}"

public def main (args : List String) : IO Unit := do
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := `Lean }] {} (loadExts := true)
  let base := Command.mkState env {} (Options.empty.setBool `Elab.async false)
  setReuseConfig { headerCache := 8, headerPrefixes := 128 }
  let path := args.head! ++ "/count"
  concurrent base (probe path) true
  ensure ((← IO.FS.readFile path) == "x") "concurrent success was elaborated more than once"
  clearHeaderCache
  IO.FS.writeFile path ""
  let bad := probe path ++ "def broken : Nat := True"
  concurrent base bad false
  ensure ((← IO.FS.readFile path) == "x") "concurrent failure was elaborated more than once"
  ensure (!(← attempt base bad 9).ok) "failed header became accepted"
  ensure ((← IO.FS.readFile path) == "xx") "failed header was retained"
  concurrent base "import HeaderReuseMissingImport" false
  clearHeaderCache
  IO.FS.writeFile path ""
  let first ← IO.asTask (prio := .dedicated) (attempt base (probe path) 10)
  for _ in [:500] do
    if (← IO.FS.readFile path) == "x" then break
    IO.sleep 2
  ensure ((← IO.FS.readFile path) == "x") "in-flight fixture did not start"
  clearHeaderCache
  let second ← IO.asTask (prio := .dedicated) (attempt base (probe path) 11)
  for task in [first, second] do
    ensure (← IO.ofExcept (← IO.wait task)).ok "reset stranded a header preparation"
  ensure (← attempt base (probe path) 12).ok "post-reset header failed"
  ensure ((← IO.FS.readFile path) == "xx") "reset allowed stale insertion or erased a newer flight"
  IO.println "header singleflight: passed"
