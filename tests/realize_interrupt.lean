module
import Lean
import all Lean.Turbo.Engine.Ffi
/-! A worker's cancellation that arrives while a constant is being realized must not become the outcome of the
realization: the process keeps that outcome, an exception included, for every later request. -/
open Lean Meta

public structure RealizedKey where
  n : Nat
deriving BEq, Hashable, TypeName

public structure RealizedAnswer where
  n : Nat
deriving TypeName

/-- A realization that looks for an interruption, as any elaboration does, and then answers. -/
def realized : MetaM Nat := do
  let answer ← realizeValue ``Nat.add (RealizedKey.mk 1) (do Core.checkInterrupted; return RealizedAnswer.mk 42)
  return answer.n

def run (env : Environment) (x : MetaM Nat) : IO Nat := do
  let (n, _) ← x.run'.toIO { fileName := "<realize_interrupt>", fileMap := default } { env }
  return n

public def main : IO Unit := do
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := `Lean }] {} (loadExts := true)
  Lean.Turbo.Engine.installCancelHandler
  Lean.Turbo.Engine.signalCancel (← IO.Process.getPID)
  -- Whichever thread takes the signal sets the flag, a moment later when it is another one.
  let mut waited := 0
  while (← Lean.Turbo.interrupted) != 1 && waited < 2000 do
    IO.sleep 1
    waited := waited + 1
  unless (← Lean.Turbo.interrupted) == 1 do throw <| IO.userError "the cancellation was not delivered"
  let first ← run env realized
  unless (← Lean.Turbo.interrupted) == 1 do throw <| IO.userError "the cancellation was lost in the realization"
  Lean.Turbo.Engine.cancelReset
  let again ← run env realized
  unless first == 42 && again == 42 do throw <| IO.userError s!"realized {first}, then {again}"
  IO.println "a cancellation during a realization is not kept as its outcome"
