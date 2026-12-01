module
import all Lean.Turbo.Check
/-! Replay must order type and body dependencies, kernel-check every declaration, and reject
forged environments. Unsafe self-recursion retains upstream kernel semantics, and the partial definitions Lean
compiles recursive functions through are checked as the blocks they were added as. -/
open Lean Lean.Turbo

private def unchecked (env : Environment) (d : Declaration) : IO Environment :=
  IO.ofExcept <| (env.addDeclCore 0 1000 d none false).mapError (fun _ => "could not construct test fixture")

private def theoremDecl (n : Name) (value : Expr) (type := mkConst ``True) : Declaration :=
  .thmDecl { name := n, type, value, levelParams := [] }

private def require (ok : Bool) (message : String) : IO Unit :=
  unless ok do throw <| IO.userError message

public def main : IO Unit := do
  unsafe enableInitializersExecution
  let base ← importModules #[{ module := `Lean }] {} (loadExts := true)
  let mut env := base
  let mut names := #[]
  for i in [:40] do
    let n := Name.mkSimple s!"step{i}"
    let value := if i == 0 then mkConst ``True.intro else mkConst (Name.mkSimple s!"step{i-1}")
    env ← unchecked env (theoremDecl n value)
    names := names.push n
  require (replay base env names.reverse).isOk "reverse dependency chain rejected"
  let body ← unchecked base (.defnDecl {
    name := `Goal, type := mkSort 0, value := mkConst ``True, levelParams := [], hints := .abbrev, safety := .safe })
  let body ← unchecked body (theoremDecl `proof (mkConst ``True.intro) (mkConst `Goal))
  require (replay base body #[`proof, `Goal]).isOk "type dependency rejected"
  let opaqueEnv ← unchecked base (.opaqueDecl {
    name := `opaqueProof, type := mkConst ``True, value := mkConst ``True.intro, levelParams := [], isUnsafe := false })
  let opaqueEnv ← unchecked opaqueEnv (theoremDecl `proof (mkConst `opaqueProof))
  require (replay base opaqueEnv #[`proof, `opaqueProof]).isOk "opaque dependency rejected"
  let wrong ← unchecked env (theoremDecl `bad (mkConst ``True.intro) (mkConst ``False))
  require (replay base wrong (names.push `bad)).isOk.not "unused invalid declaration accepted"
  let missing ← unchecked base (theoremDecl `bad (mkConst `unknown))
  require (replay base missing #[`bad]).isOk.not "missing dependency accepted"
  let cycle ← unchecked base (theoremDecl `a (mkConst `b))
  let cycle ← unchecked cycle (theoremDecl `b (mkConst `a))
  require (replay base cycle #[`a, `b]).isOk.not "cycle accepted"
  let self ← unchecked base (theoremDecl `self (mkConst `self))
  require (replay base self #[`self]).isOk.not "self proof accepted"
  let unsafeEnv ← unchecked base (.defnDecl {
    name := `unsafeLoop, type := mkConst ``Nat, value := mkConst `unsafeLoop,
    levelParams := [], hints := .opaque, safety := .unsafe })
  let unsafeEnv ← unchecked unsafeEnv (theoremDecl `proof (mkConst ``True.intro))
  require (replay base unsafeEnv #[`proof, `unsafeLoop]).isOk "unsafe self-recursion semantics changed"
  -- Lean compiles a recursive function through a partial definition that calls itself, `f._unsafe_rec`, and
  -- a mutual block through definitions that call one another. The kernel takes each block as one declaration.
  let calling (n callee : Name) (all : List Name) : DefinitionVal :=
    { name := n, type := mkConst ``Nat, value := mkConst callee, levelParams := [], hints := .opaque, safety := .partial, all }
  let recursive ← unchecked base (.mutualDefnDecl [calling `loop `loop [`loop]])
  let recursive ← unchecked recursive (theoremDecl `proof (mkConst ``True.intro))
  require (replay base recursive #[`proof, `loop]).isOk "partial self-recursion rejected"
  let pair ← unchecked base (.mutualDefnDecl [calling `ping `pong [`ping, `pong], calling `pong `ping [`ping, `pong]])
  let pair ← unchecked pair (theoremDecl `proof (mkConst ``True.intro))
  require (replay base pair #[`pong, `proof, `ping]).isOk "mutually recursive block rejected"
  let leaning ← unchecked recursive (theoremDecl `leans (mkApp2 (mkConst ``Eq.refl [1]) (mkConst ``Nat) (mkConst `loop))
    (mkApp3 (mkConst ``Eq [1]) (mkConst ``Nat) (mkConst `loop) (mkConst `loop)))
  require (replay base leaning #[`leans, `loop, `proof]).isOk.not "theorem about a partial definition accepted"
  let ax ← unchecked base (.axiomDecl { name := `bad, type := mkConst ``False, levelParams := [], isUnsafe := false })
  require (replay base ax #[`bad]).isOk "stock axiom rejected"
  require (replay base ax #[`bad] true).isOk.not "RL axiom accepted"
  require (replay base base #[]).isOk "empty replay rejected"
  IO.println "PASS: replay dependency and kernel rejection regressions"
