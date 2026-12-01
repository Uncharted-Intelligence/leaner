module
import all Lean.Turbo.Check

/-! Prewarmed batches retain every context until scope exit, while resident requests stay bounded.
The header refuses to elaborate after warming, so cache misses are observable without timing. -/
open Lean Lean.Elab Lean.Turbo

private instance : Inhabited Request := ⟨{ id := "", cmd := "", target := "", statement := "" }⟩

private def checkOk (base : Command.State) (req : Request) (want : Bool) (rl := false) : IO Unit := do
  let result ← check base req rl
  unless result.ok == want do
    throw <| IO.userError s!"{req.id}: expected {want}, got {result.ok}: {result.errors}"

public def main (args : List String) : IO Unit := do
  let [marker] := args | throw <| IO.userError "expected marker path"
  unsafe enableInitializersExecution
  let opts := ({} : Options).setBool `autoImplicit false |>.setBool `relaxedAutoImplicit false
    |>.setBool `Elab.async false
  let env ← importModules #[{ module := `Lean }] opts (leakEnv := true) (loadExts := true)
  let base := Command.mkState env {} opts
  let markerLiteral := (toJson marker).compress
  let header := s!"run_cmd do\n  let marker ← Lean.Elab.Command.liftIO (IO.FS.readFile {markerLiteral})\n  unless marker == \"ready\" do throwError \"trusted header ran again\"\n"
  let requests := (List.range 4100).toArray.map fun i => {
    id := s!"context-{i}", target := "proof", header := some header,
    statement := s!"∀ n : Nat, n = n /- {i} -/",
    cmd := "theorem proof (n : Nat) : n = n := rfl" : Request }
  IO.FS.writeFile marker "ready"
  withTrustedBatch do
    prepareTrustedMany base requests false
    IO.FS.writeFile marker "blocked"
    for req in requests do checkOk base req true
    -- All parts of the context identity remain significant.
    checkOk base { requests[0]! with header := some (header ++ "\n") } false
    checkOk base requests[0]! false true
    let env' ← IO.ofExcept <| kernelAdd env (.axiomDecl {
      name := `differentWarmEnvironment, levelParams := [], type := mkSort .zero,
      isUnsafe := false })
    checkOk { base with env := env' } requests[0]! false
    checkOk base { requests[0]! with statement := "False" } false
    checkOk base { requests[0]! with cmd := "theorem proof (n : Nat) : n = n := by sorry" } true
    let bad ← check base { requests[0]! with cmd := "theorem proof : True := by trivial" } false
    unless !bad.ok do throw <| IO.userError "cached context lost statement binding"
  -- Exiting the batch releases its contexts instead of putting them in the resident cache.
  checkOk base requests[0]! false
  unless (← trustedBatchRef.get).isNone do throw <| IO.userError "batch scope was retained"
  IO.FS.writeFile marker "ready"
  try
    withTrustedBatch do
      prepareTrustedMany base #[requests[0]!] false
      throw <| IO.userError "leave batch by exception"
  catch _ => pure ()
  IO.FS.writeFile marker "blocked"
  checkOk base requests[0]! false
  unless (← trustedBatchRef.get).isNone do throw <| IO.userError "failed batch scope was retained"
  -- The same preparation API outside a batch still obeys the resident bound.
  IO.FS.writeFile marker "ready"
  prepareTrustedMany base requests false
  IO.FS.writeFile marker "blocked"
  checkOk base requests[0]! false
  checkOk base requests.back! true
  unless (← trustedCacheRef.get).entries.size == trustedCacheCapacity do
    throw <| IO.userError "resident context cache exceeded its bound"
  IO.println "PASS: full batch retention, context identity, binding, scope cleanup and resident bound"
