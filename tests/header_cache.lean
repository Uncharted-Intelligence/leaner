module
import Lean.Turbo.Check

/-! Exact header checkpoints must include the input command state's namespace and options. -/

open Lean Lean.Elab Lean.Turbo

def requireOk (r : Lean.Turbo.Result) : IO Unit := do
  unless r.ok do throw <| IO.userError s!"unexpected rejection: {r.errors}"

def checkNamespace (base : Command.State) (name : String) : IO Unit := do
  let (r, prepared) ← prepare base (name ++ ".t") "value = 7" "def value : Nat := 7"
  requireOk r
  let some prepared := prepared | throw <| IO.userError "missing preparation"
  requireOk (← checkPrepared prepared "theorem t : value = 7 := rfl")

public def main : IO Unit := do
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := `Lean }] {} (loadExts := true)
  let opts := Options.empty.setBool `Elab.async false
  let base := Command.mkState env {} opts
  let first := { base with scopes := base.scopes.map fun s => { s with currNamespace := `First } }
  let second := { base with scopes := base.scopes.map fun s => { s with currNamespace := `Second } }
  for capacity in [0, 4] do
    setReuseConfig { headerCache := capacity, headerPrefixes := 128 }
    clearHeaderCache
    checkNamespace first "First"
    checkNamespace second "Second"
    checkNamespace first "First"
    let header := "open Lean Elab Term\nelab \"context_value\" : term => do\n  return mkNatLit ((← getOptions).get `headerCacheProbe (0 : Nat))\ndef value : Nat := context_value"
    for n in ([11, 22, 11] : List Nat) do
      let state := { base with scopes := base.scopes.map fun s =>
        { s with opts := s.opts.set `headerCacheProbe n } }
      let (r, prepared) ← prepare state "t" s!"value = {n}" header
      requireOk r
      let some prepared := prepared | throw <| IO.userError "missing preparation"
      requireOk (← checkProof prepared "rfl")
    let header := "set_option debug.skipKernelTC true"
    let (permissive, _) ← prepare base "t" "True" header false
    requireOk permissive
    let (restricted, _) ← prepare base "t" "True" header true
    unless !restricted.ok do throw <| IO.userError "header checkpoint crossed policies"
  IO.println "header state identity: passed"
