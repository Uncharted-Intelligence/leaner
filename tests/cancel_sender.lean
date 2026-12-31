import Lean.Turbo.Engine.Ffi
import Lean.CoreM
open Lean.Turbo.Engine

/-! Who sent the cancellation signals that stopped a check (B316; review-c36 F2). The parent marks itself the canceller,
as a pool does, and forks a worker that installs the cancellation handler, as a pool's worker does. In each round the
worker waits for a signal, then says whether only other processes' signals stopped it (`cancelStray`).

Round 2 is review-c36 F2's: the worker is stopped, the canceller signals it, and a child of the worker exits before the
worker runs again. macOS keeps one sender per process, and the child's exit overwrote the canceller's, so the
canceller's stop counted as a stray's.

Usage: `lean --run cancel_sender.lean DIR`, which prints a line per round and exits with 1 unless each is as expected. -/

def waitFile (p : System.FilePath) : IO Unit := do
  for _ in [0:2000] do
    if ← p.pathExists then return
    IO.sleep 10
  throw <| IO.userError s!"timed out waiting for {p}"

def worker (dir : System.FilePath) (rounds : Nat) : IO Unit := do
  installCancelHandler
  cancelReset
  for i in [0:rounds] do
    -- A child that exits while the worker is stopped, in round 2.
    if i == 2 then discard <| IO.Process.spawn { cmd := "/bin/sleep", args := #["0.4"] }
    IO.FS.writeFile (dir / s!"ready{i}") ""
    for _ in [0:2000] do
      if ← Lean.Turbo.cancelRequested then break
      IO.sleep 5
    -- Any further signal of the round lands before the flags are read.
    IO.sleep 300
    -- Whole before the canceller can read it: it reads the file once it exists, and found it empty (B959).
    IO.FS.writeFile (dir / s!"res{i}.part") s!"stray={← cancelStray}"
    IO.FS.rename (dir / s!"res{i}.part") (dir / s!"res{i}")
    cancelReset

def sig (name : String) (pid : UInt32) : IO Unit := do
  let out ← IO.Process.output { cmd := "/bin/kill", args := #[s!"-{name}", toString pid] }
  unless out.exitCode == 0 do throw <| IO.userError s!"kill -{name} failed: {out.stderr}"

def round (dir : System.FilePath) (i : Nat) (what expected : String) (act : IO Unit) : IO Bool := do
  waitFile (dir / s!"ready{i}")
  act
  waitFile (dir / s!"res{i}")
  let got ← IO.FS.readFile (dir / s!"res{i}")
  IO.println s!"round {i} ({what}): {got}, expected {expected}"
  return got == expected

def main (args : List String) : IO UInt32 := do
  let dir : System.FilePath := args.head!
  markCanceller
  let pid ← forkProcess
  if pid == 0 then
    worker dir 3
    exitNow 0
    return 0
  let r0 ← round dir 0 "the canceller's signal" "stray=false" (signalCancel pid)
  let r1 ← round dir 1 "another process's signal" "stray=true" (sig "USR1" pid)
  let r2 ← round dir 2 "the canceller's signal, then the worker's child exits, while the worker is stopped"
    "stray=false" do
    sig "STOP" pid; IO.sleep 100; signalCancel pid; IO.sleep 1000; sig "CONT" pid
  discard <| waitAny
  return if r0 && r1 && r2 then 0 else 1
