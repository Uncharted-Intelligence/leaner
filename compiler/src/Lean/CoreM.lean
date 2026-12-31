/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Util.RecDepth
public import Lean.ResolveName
public import Lean.Language.Basic
import Init.While
import Lean.Compiler.NoncomputableAttr

public section

namespace Lean

namespace Turbo
/-!
A checker worker's interruption, kept by the runtime (`runtime/turbo.c`): a cancellation signal
sent by its supervisor, or a wall-clock deadline for the request or a `turbo_time_limit` tactic.
`Core.checkInterrupted` and the kernel's `check_interrupted` read it where they already test cancel
tokens, so a check stops at the next such point and the worker keeps its process and its caches.
Plain `lean` never sets either, and reads a zero.
-/

/-- `0`: not interrupted; `1`: cancelled by signal; `2`: the deadline has passed. -/
@[extern "lean_turbo_interrupted"] opaque interrupted : BaseIO UInt8
@[extern "lean_turbo_cancel_requested"] opaque cancelRequested : BaseIO Bool
/-- Whether this process can be interrupted: a checker's worker, which installed the cancellation handler. Otherwise,
as in plain `lean`, `interrupted` is always `0`. -/
@[extern "lean_turbo_armed"] opaque armed : BaseIO Bool
/-- The monotonic clock the deadlines are instants of, in nanoseconds. -/
@[extern "lean_turbo_clock_ns"] opaque clockNs : BaseIO UInt64
/-- The instant `ms` milliseconds from now on the clock of `clockNs`. A span that clock's 64 bits cannot hold
ends at their last instant: taken modulo 2^64 it may end in the past, as `2^63 - 1` ms does. -/
def instantAfterMs (ms : Nat) : BaseIO UInt64 := do
  let now ← clockNs
  return now + UInt64.ofNat (min (ms * 1000000) (2 ^ 64 - 1 - now.toNat))
/-- The deadline in force, as an instant of `clockNs`; `0` for none. -/
@[extern "lean_turbo_get_deadline"] opaque getDeadline : BaseIO UInt64
@[extern "lean_turbo_set_deadline"] opaque setDeadline : UInt64 → BaseIO Unit
/-- Whether the deadline in force has passed, read from the clock now. -/
@[extern "lean_turbo_deadline_passed"] opaque deadlinePassed : BaseIO Bool

/-!
A command that ends at its first error, for a run that only needs a verdict. An error logged with recovery
on is not final while a state saved before it can still be restored: a tactic's `try` restores its state
when the body throws, and a term that postpones restores the state saved at its start, either discarding the
messages logged since. So the runtime counts the states saved in such a command, a scope forgets those it
saved when it ends, and the command stops at an error only while the count is zero
(`Elab.Term.stopAfterLoggedError`). Plain `lean` never sets the mode, and nothing is counted.
-/

/-- Whether the command being elaborated ends at its first error that nothing can discard. -/
@[extern "lean_turbo_stop_mode"] opaque stopMode : BaseIO Bool
@[extern "lean_turbo_set_stop_mode"] opaque setStopMode : Bool → BaseIO Unit
/-- In stop mode, how many states `Core.saveState` took that may still be restored. -/
@[extern "lean_turbo_saved_states"] opaque savedStates : BaseIO UInt64
@[extern "lean_turbo_set_saved_states"] opaque setSavedStates : UInt64 → BaseIO Unit
/-- `savedStates` when the tactic being evaluated began (`tacticScope`). -/
@[extern "lean_turbo_tactic_base"] opaque tacticBase : BaseIO UInt64
@[extern "lean_turbo_set_tactic_base"] opaque setTacticBase : UInt64 → BaseIO Unit

/-- Counts a state saved in stop mode. -/
@[inline] def noteSavedState : BaseIO Unit := do
  if ← stopMode then setSavedStates ((← savedStates) + 1)

/-- Forgets one state `noteSavedState` counted, once nothing can restore it. -/
@[inline] def dropSavedState : BaseIO Unit := do
  if ← stopMode then
    let n ← savedStates
    if n > 0 then setSavedStates (n - 1)

/-- Runs `x` as the whole life of the states it saves: nothing saved in it is restored after it ends, so
they count no more. -/
@[inline] def scopeSavedStates [Monad m] [MonadLiftT BaseIO m] [MonadFinally m] (x : m α) : m α := do
  if ← (stopMode : BaseIO Bool) then
    let before ← (savedStates : BaseIO UInt64)
    try x finally (setSavedStates before : BaseIO Unit)
  else x

/-- `scopeSavedStates` for the evaluation `x` of one tactic, which `asTacticBlock` refers to. -/
@[inline] def tacticScope [Monad m] [MonadLiftT BaseIO m] [MonadFinally m] (x : m α) : m α := do
  if ← (stopMode : BaseIO Bool) then
    let before ← (savedStates : BaseIO UInt64)
    let base ← (tacticBase : BaseIO UInt64)
    (setTacticBase before : BaseIO Unit)
    try x finally (do setSavedStates before; setTacticBase base : BaseIO Unit)
  else x

/-- Runs `x`, a block the tactic being evaluated runs once nothing it saved so far can be restored: those
states count no more while `x` runs. For a tactic that works on the goal, then hands each case to a block. -/
@[inline] def asTacticBlock [Monad m] [MonadLiftT BaseIO m] [MonadFinally m] (x : m α) : m α := do
  if ← (stopMode : BaseIO Bool) then
    let own ← (savedStates : BaseIO UInt64)
    (do setSavedStates (← tacticBase) : BaseIO Unit)
    try x finally (setSavedStates own : BaseIO Unit)
  else x

/-- Runs `x` as an attempt whose caller may discard what it logged, as if a state saved before it could be
restored until it ends. -/
@[inline] def asAttempt [Monad m] [MonadLiftT BaseIO m] [MonadFinally m] (x : m α) : m α :=
  scopeSavedStates do
    (noteSavedState : BaseIO Unit)
    x

/--
`some` while the checker checks a whole file (`Lean.Turbo.checkFile`): the `example`s elaborated so far, each
with the environment before it and the one it was added to, which `example` then discards. The checker reads
their axioms, as it reads those of the file's declarations, whatever command elaborated them (`#guard_msgs in`,
a macro). Plain `lean` never sets it.
-/
builtin_initialize fileExamples : IO.Ref (Option (Array (Environment × Environment))) ← IO.mkRef none

/--
Whether a theorem is elaborated as `lean` elaborates it with `Elab.async` on (`elabAsync`), though in order, and a
command's linters run as `lean` runs them then. That is so while the checker checks a whole file (`fileExamples` is
set), wherever the file's own options have `Elab.async` on: `lean` turns it on for a file (`runFrontend`), and so
does the checker (`Lean.Turbo.checkFile`), so a file's code that reads it finds it on, and a file that turns it off,
or erases it from its scope's options (a metaprogram, Mathlib's `unset_option`), is elaborated synchronously from
there on, as in `lean`. Each reader of the option that starts a task in `lean` (`addDecl`, `compileDecls`,
`elabMutualDef`, `runLintersAsync`, `runStatefulLintersAsync`) takes this path first. Options a metaprogram builds
for itself (`CoreM.toIO` with `{}`) have it off, and run synchronously, as they do in `lean`: a kernel error there
is the exception it is in `lean`, not a task's message that the metaprogram's state discards. On that path a
theorem's signature, universe levels included, is fixed before its proof, and a private theorem is exported under
the command's `backward.privateInPublic`. Its proof is elaborated by the task `lean` would start, run on this thread
before the theorem's attributes are applied: in a copy of the command's state, with the exception that ends the
proof logged as `lean` logs it; an interruption that the checker made (`Turbo.interrupted`) ends the command, one
that the proof's own code threw is dropped there, as in `lean`. The proof's info trees then take the place of their
hole, and its messages are the task's snapshot, as in `lean`. The attributes are not charged the proof's heartbeats.
Every declaration is added and compiled by the task `lean` starts for it (`addDecl`, `compileDecls`), run at once:
the name generators fork for it, so the names generated after it are `lean`'s, and its messages, an error that ends
it included, are its snapshot, as in `lean`. A command's linters run in the task `lean` starts for them, run here at
once when the command's snapshot tasks have ended (`Elab.Command.elabCommandTopLevel`, `runLintersAsync`), and as
`lean` runs it while one of them has not, such as a task of an enclosing command, which may end only after this one:
on a copy of its state whose log holds its messages and its tasks', marked reported, so the linters see what they
see in `lean`, cannot erase it, and report only their own messages, after the command's. Snapshot tasks keep their
messages, as in `lean`, so a command that elaborates others (`elabCommandTopLevel` twice) cannot erase a proof's.
-/
def inOrderAsync (opts : Options) : IO Bool :=
  return opts.getBool `Elab.async && (← fileExamples.get).isSome

/--
Whether `t` has ended, waiting for it until it does or the check is interrupted (`interrupted`: its deadline or a
cancellation). `IO.wait` and `Task.get` cannot be interrupted, and a task may never end, such as one that waits for
what a later command does: a check that waits for its tasks (`Lean.Elab.Command.elabCommandTopLevel`,
`Lean.Turbo.checkFile`) would wait past its deadline until its worker was killed. Not charged as heartbeats: polling
is no work of `lean`'s.
-/
def waitEnded (t : Task α) : BaseIO Bool := do
  if ← IO.hasFinished t then return true
  let heartbeats ← IO.getNumHeartbeats
  let mut ended := false
  repeat
    if ← IO.hasFinished t then
      ended := true
      break
    if (← interrupted) != 0 then break
    IO.sleep 1
  IO.setNumHeartbeats heartbeats
  return ended

/--
How many runs of the code of a task that `lean` starts each thread (by `IO.getTID`) is in, run at once
(`inOrderAsync`, `runEmulated`). A cancellation token set by such a run is set in `lean` by the task, on another
thread, after the command has returned and `lean` has read the token (`Lean.Turbo.checkFile` ends a file at a
command that sets its own token, as `lean` does).
-/
builtin_initialize emulatedDepthsRef : IO.Ref (Array (UInt64 × Nat)) ← IO.mkRef #[]

/-- Counts this thread into a run of `runEmulated` (`up`) or out of one. Not charged as heartbeats: it is no work of
`lean`'s. -/
private def changeEmulatedDepth (up : Bool) : BaseIO Unit := do
  let heartbeats ← IO.getNumHeartbeats
  let tid ← IO.getTID
  emulatedDepthsRef.modify fun depths =>
    match depths.findIdx? (·.1 == tid), up with
    | some i, true => depths.set! i (tid, depths[i]!.2 + 1)
    | some i, false => if depths[i]!.2 ≤ 1 then depths.eraseIdx! i else depths.set! i (tid, depths[i]!.2 - 1)
    | none, true => depths.push (tid, 1)
    | none, false => depths
  IO.setNumHeartbeats heartbeats

/-- Sets this thread's kernel heartbeat count to `n` and returns the count it replaces (`runtime/interrupt.cpp`): the
count that the kernel's heartbeat limit reads, which `lean` starts at 0 in each task. -/
@[extern "lean_turbo_swap_kernel_heartbeats"]
opaque swapKernelHeartbeats (n : USize) : BaseIO USize

@[extern "lean_turbo_info_trees_left_out"] opaque infoTreesLeftOutNative : BaseIO Bool
@[extern "lean_turbo_swap_info_trees_left_out"] opaque swapInfoTreesLeftOutNative (leftOut : Bool) : BaseIO Bool

/-- Whether the checker leaves out, in the text that this thread elaborates, the info trees that `lean` has there. It
leaves them out from the start, for speed, except where the text, or the trusted header it follows, names what reads
them for a verdict (`Lean.Turbo.readsInfoTrees`), or where the linters run, which read them. Where it leaves them out,
their bookkeeping is done without them where it decides a verdict: a tactic drops the goals it solved, as `lean`'s does
where it records the tactic's info (`Elab.Tactic.withTacticInfoContext`, B939), and a theorem's proof has none, where
the task in which `lean` elaborates it would start with them (`elabMutualDef`, B937); where it keeps them and code
turned them off, a tactic keeps the goals it solved, as `lean`'s does without them, and a theorem's proof has them
again, as in that task. Where `lean`'s own code turns them off around tactics of the text, in the documentation's code
suggesters, the checker leaves none out (`withInfoTreesNotLeftOut`, B972). The checker sets it for the length of each
text it elaborates, a candidate's (`Lean.Turbo.runText`), a proof's (`checkProofOfMentioned`), a tactic server's step
(`Engine.runCmdM`) or a trusted statement (`expectedType`, B961), on the thread that elaborates it, each thread having
its own: one process elaborates texts on several threads at once, as a batch's trusted headers before its workers fork
(`--warm-contexts`, B943). A task made by `Core.wrapAsync` (`asTask`, `TacticM.par`, a theorem's proof) or
`Command.wrapAsync` runs with the flag of the thread that made it (`withInfoTreesLeftOutOf`, B962, B966), and so does
one that code starts by hand with `IO.asTask`, `IO.mapTask` or `IO.bindTask` where the thread that starts it has the
flag set or belongs to an elaboration that logs its charges (`runtime/io.cpp`, B978); elsewhere such a task runs with
the flag of the thread that runs it, as in Lean (B987). One started with `Task.spawn`, `Task.map` or `Task.bind`, of a
pure function that runs a monad by hand, has the flag of the thread that made it where tasks run on that thread, as in a
pool's workers, but has it unset where they run on another (`--mt-workers`, `--mode inline`, the resident checker's
`--mt-worker`, the tactic server, a batch's trusted headers and statements with `--warm-contexts`), and there its
tactics keep the goals they solved where `lean`'s drop them (B968, B976, B987). Elsewhere, in Leaner's `lean`, `lake`
and language server, nothing sets it, and Lean's info trees are as stock's (B951). The bootstrap compiler, which
interprets this module, has none. -/
@[inline] def infoTreesLeftOut : BaseIO Bool :=
  if !hasTurboRuntime then pure false else infoTreesLeftOutNative

/-- Sets `infoTreesLeftOut` for this thread to `leftOut`, and returns what it was. -/
@[inline] def swapInfoTreesLeftOut (leftOut : Bool) : BaseIO Bool :=
  if !hasTurboRuntime then pure false else swapInfoTreesLeftOutNative leftOut

/-- `act`, the code of a task, with this thread's `infoTreesLeftOut` set to `leftOut`, that of the thread that made the
task, and put back after (`Core.wrapAsync`). In `lean`, the task's copy of the state has the info trees where the
code that made it has them, and its tactics drop and keep the goals they solved as that code's do; on another thread,
whose flag is unset, the checker's tactics kept the goals that `lean`'s drop where the checker left the trees out of the
text (B962). Where the flag is already `leftOut`, as on the thread that made the task or everywhere in Leaner's `lean`,
it runs `act` alone. -/
@[inline] def withInfoTreesLeftOutOf {ε α : Type} (leftOut : Bool) (act : EIO ε α) : EIO ε α := do
  if (← infoTreesLeftOut) == leftOut then
    act
  else
    let saved ← swapInfoTreesLeftOut leftOut
    try act finally discard (swapInfoTreesLeftOut saved : BaseIO Bool)

/-- `x` with this thread's `infoTreesLeftOut` unset, and put back after: where `lean`'s own code turns its info trees off
around code that can run tactics of the text, the code suggesters of documentation (`Lean.Doc.elabInline`, `elabBlock`).
There `lean` has no info trees, so the checker leaves none out, and the tactics that run there keep the goals they
solved, as `lean`'s do (B972). Where the flag is unset, as everywhere in Leaner's `lean`, it runs `x` alone. -/
def withInfoTreesNotLeftOut {m : Type → Type} [Monad m] [MonadLiftT BaseIO m] [MonadFinally m] {α : Type}
    (x : m α) : m α := do
  if (← (infoTreesLeftOut : BaseIO Bool)) then
    let saved ← (swapInfoTreesLeftOut false : BaseIO Bool)
    try x finally discard (swapInfoTreesLeftOut saved : BaseIO Bool)
  else
    x

/-- `x` with this thread's kernel heartbeat count started at 0, and put back after: where `lean` starts a task, for a
command or a theorem's proof, whose count starts at 0, and the checker runs its code on this thread. The kernel's
checks that `lean` makes in such a task (`Lean.Turbo.checkedAtOnce`) then count on from where they count in `lean`
(B341). -/
def withFreshKernelCount {m : Type → Type} [Monad m] [MonadLiftT BaseIO m] [MonadFinally m] {α : Type}
    (x : m α) : m α := do
  if !hasTurboRuntime then x else
    let saved ← (swapKernelHeartbeats 0 : BaseIO USize)
    try x finally discard (swapKernelHeartbeats saved : BaseIO USize)

/-- Runs `act`, the code of a task that `lean` starts, at once on this thread (`inOrderAsync`), counted in
`emulatedDepthsRef`. -/
def runEmulated (act : BaseIO α) : BaseIO α := do
  changeEmulatedDepth true
  let a ← act
  changeEmulatedDepth false
  return a

/-- Whether this thread is running the code of a task that `lean` starts (`runEmulated`). Not charged as
heartbeats. -/
def inEmulated : BaseIO Bool := do
  let heartbeats ← IO.getNumHeartbeats
  let tid ← IO.getTID
  let inside := (← emulatedDepthsRef.get).any (·.1 == tid)
  IO.setNumHeartbeats heartbeats
  return inside

/-!
Recorded charges: heartbeats added for work the elaboration did not do, such as a shared instance answer charged
what its search cost where it was found, or a reused snapshot what its elaboration cost. A charge stands for that
work measured where it was done, which can be more than doing it here costs (`lean` checks a definitional equality
again with its caches warm). While the checker elaborates a candidate, the runtime keeps the charges (`setChargeLog`),
and an overflow of a heartbeat limit that the work alone does not reach is noted (`noteOverflow`), as is a count past
half the elaborator's limit while charges stand (`noteNear`), since a charge can also be less than doing the work here
costs, so that the checker elaborates the candidate again, doing the work (`Lean.Turbo.check`). Plain `lean` never
turns the log on.
-/

/-- Turns this thread's log of recorded charges on (empty) or off. Returns whether, since it was turned on, a heartbeat
limit overflowed that the work alone does not reach. -/
@[extern "lean_turbo_set_charge_log"] opaque setChargeLog : Bool → BaseIO Bool
/-- Logs a charge of the given heartbeats (second), made when the thread's count was the first. -/
@[extern "lean_turbo_note_charge"] opaque noteCharge : UInt64 → UInt64 → BaseIO Unit
@[extern "lean_turbo_note_overflow"] opaque noteOverflowAt : UInt64 → UInt64 → UInt64 → BaseIO Unit
@[extern "lean_turbo_note_near"] opaque noteNearAt : UInt64 → BaseIO Unit
@[extern "lean_turbo_note_estimates"] opaque noteEstimatesAt : UInt64 → UInt64 → UInt64 → BaseIO Unit

/-- Charges `heartbeats` for work done elsewhere, as `IO.addHeartbeats` does, and logs the charge if the log is on. -/
def charge (heartbeats : Nat) : BaseIO Unit := do
  let before ← IO.getNumHeartbeats
  IO.setNumHeartbeats (before + heartbeats)
  if hasTurboRuntime then noteCharge before.toUInt64 heartbeats.toUInt64

/-- Notes, if the log is on, that the heartbeat limit `max` overflowed at the count `now`, in the scope that began at
the count `init`, when the work alone (the heartbeats since `init` without the charges made since then) is within
`max`. -/
def noteOverflow (init now max : Nat) : BaseIO Unit :=
  if hasTurboRuntime then noteOverflowAt init.toUInt64 now.toUInt64 max.toUInt64 else pure ()

/-- Notes, as `noteOverflow` notes an overflow that the work alone does not reach, that the count passed half the
elaborator's heartbeat limit (`maxHeartbeats`), in the scope that began at the count `init`, when a charge was made
since then: a charge can stand for less work than doing it here takes, so the checker elaborates the candidate again
doing the work, and that elaboration decides (B371). A typeclass search's own limit (`synthInstance.maxHeartbeats`) is
watched so only when it is set, not at its default (B374, `docs/performance.md`; see `noteEstimates`). -/
def noteNear (init : Nat) : BaseIO Unit :=
  if hasTurboRuntime then noteNearAt init.toUInt64 else pure ()

/-- Notes, as `noteNear` does, that the count `now` passed half a typeclass search's limit `max` at its default, if
steps that native code took since the count `init` are charged so much that the count would be past the limit did Lean
count half as much again for each: what they are charged is an estimate. -/
def noteEstimates (init now max : Nat) : BaseIO Unit :=
  if hasTurboRuntime then noteEstimatesAt init.toUInt64 now.toUInt64 max.toUInt64 else pure ()

/-- Notes that the run goes on from a state with the name generator `ngen`, of another run with the same beginning. What
that run knew there of its variables holds for this one too, but not what it read of them later, nor what it knew of
later ones, whose names this run gives to others (`Lean.Meta.noteDeclRead`). Counts no heartbeats. -/
@[extern "lean_turbo_note_resumed"] opaque noteResumed (ngen : @& NameGenerator) : BaseIO Unit
@[extern "lean_turbo_note_resumable"] opaque noteResumableNative (ngen : @& NameGenerator) : BaseIO Unit
/-- Notes that the run is in a state with the name generator `ngen`, which another run may go on from (`noteResumed`).
Counts no heartbeats. -/
@[inline] def noteResumable (ngen : NameGenerator) : BaseIO Unit := do
  if hasTurboRuntime then noteResumableNative ngen

@[extern "lean_turbo_before_regions_freed"] private opaque beforeRegionsFreedNative (forget : BaseIO Unit) : BaseIO Unit
/-- Registers `forget`, which empties memos that can hold an environment or what it imported. It runs before imported
files are unmapped (`Environment.freeRegions`, `withImportModules`), at any time and on any thread: dropped later, what
the memos hold would be read from freed memory (B844). For `builtin_initialize`. -/
def beforeRegionsFreed (forget : BaseIO Unit) : BaseIO Unit :=
  if hasTurboRuntime then beforeRegionsFreedNative forget else pure ()
end Turbo
register_builtin_option diagnostics : Bool := {
  defValue := false
  descr    := "collect diagnostic information"
}

builtin_initialize registerTraceClass `diagnostics

register_builtin_option diagnostics.threshold : Nat := {
  defValue := 20
  descr    := "only diagnostic counters above this threshold are reported by the definitional equality"
}

register_builtin_option maxHeartbeats : Nat := {
  defValue := 200000
  descr := "maximum amount of heartbeats per command. A heartbeat is number of (small) memory allocations (in thousands), 0 means no limit"
}

register_builtin_option Elab.async : Bool := {
  defValue := false
  descr := "perform elaboration using multiple threads where possible\
    \n\
    \nThis option defaults to `false` but (when not explicitly set) is overridden to `true` in \
      the Lean language server and cmdline. \
      Metaprogramming users driving elaboration directly via e.g. \
      `Lean.Elab.Command.elabCommandTopLevel` can opt into asynchronous elaboration by setting \
      this option but then are responsible for processing messages and other data not only in the \
      resulting command state but also from async tasks in `Lean.Command.Context.snap?` and \
      `Lean.Command.State.snapshotTasks`."
}

register_builtin_option Elab.inServer : Bool := {
  defValue := false
  descr := "true if elaboration is being run inside the Lean language server\
    \n\
    \nThis option is set by the file worker and should not be modified otherwise."
}

/-- Performance option used by cmdline driver. -/
register_builtin_option internal.cmdlineSnapshots : Bool := {
  defValue := false
  descr    := "reduce information stored in snapshots to the minimum necessary \
    for the cmdline driver: diagnostics per command and final full snapshot"
}

/--
If the `diagnostics` option is not already set, gives a message explaining this option.
Begins with a `\n\n`, so an error message can look like `m!"some error occurred{useDiagnosticMsg}"`.
The double newline gives better visual separation from the main error message
-/
def useDiagnosticMsg : MessageData :=
  MessageData.lazy fun ctx =>
    if diagnostics.get ctx.opts then
      pure ""
    else
      pure <| .hint' s!"Additional diagnostic information may be available using the `set_option {diagnostics.name} true` command."

/-- Name generator that creates user-accessible names. -/
structure DeclNameGenerator where
  namePrefix : Name := .anonymous
  -- We use a non-nil list instead of changing `namePrefix` as we want to distinguish between
  -- numeric components in the original name (e.g. from macro scopes) and ones added by `mkChild`.
  idx        : Nat := 1
  parentIdxs : List Nat := .nil
  deriving Inhabited

namespace DeclNameGenerator

def ofPrefix (namePrefix : Name) : DeclNameGenerator :=
  { namePrefix }

private def idxs (g : DeclNameGenerator) : List Nat :=
  g.idx :: g.parentIdxs

def next (g : DeclNameGenerator) : DeclNameGenerator :=
  { g with idx := g.idx + 1 }

/--
Creates a user-accessible unique name of the following structure:
```
<name prefix>.<infix>_<numeric components>_...
```
Uniqueness is guaranteed for the current branch of elaboration. When entering parallelism and other
branching elaboration steps, `mkChild` must be used (automatically done in `wrapAsync*`).
-/
partial def mkUniqueName (env : Environment) (g : DeclNameGenerator) («infix» : Name) :
    (Name × DeclNameGenerator) := Id.run do
  -- `Name.append` does not allow macro scopes on both operands; as the result of this function is
  -- unlikely to be referenced in a macro; the choice doesn't really matter.
  let «infix» := if g.namePrefix.hasMacroScopes && infix.hasMacroScopes then infix.eraseMacroScopes else «infix»
  let base := g.namePrefix ++ «infix»
  let mut g := g
  while isConflict (curr g base) do
    g := g.next
  return (curr g base, g)
where
  -- Check whether the name conflicts with an existing one. Conflicts ignore privacy.
  -- NOTE: We only check the current branch and rely on the documented invariant instead because we
  -- do not want to block here and because it would not solve the issue for completely separated
  -- threads of elaboration such as in Aesop's backtracking search.
  isConflict (n : Name) : Bool :=
    (env.setExporting false).containsOnBranch n ||
    isPrivateName n && (env.setExporting false).containsOnBranch (privateToUserName n) ||
    !isPrivateName n && (env.setExporting false).containsOnBranch (mkPrivateName env n)
  curr (g : DeclNameGenerator) (base : Name) : Name := Id.run do
    let mut n := g.idxs.foldr (fun i n => n.appendIndexAfter i) base
    if env.header.isModule && !env.isExporting && !isPrivateName n then
      n := mkPrivateName env n
    return n

def mkChild (g : DeclNameGenerator) : DeclNameGenerator × DeclNameGenerator :=
  ({ g with parentIdxs := g.idx :: g.parentIdxs, idx := 1 },
   { g with idx := g.idx + 1 })

end DeclNameGenerator

class MonadDeclNameGenerator (m : Type → Type) where
  getDeclNGen : m DeclNameGenerator
  setDeclNGen : DeclNameGenerator → m Unit

export MonadDeclNameGenerator (getDeclNGen setDeclNGen)

instance [MonadLift m n] [MonadDeclNameGenerator m] : MonadDeclNameGenerator n where
  getDeclNGen := liftM (getDeclNGen : m _)
  setDeclNGen := fun ngen => liftM (setDeclNGen ngen : m _)

/--
Creates a new name for use as an auxiliary declaration that can be assumed to be globally unique.

Uniqueness is guaranteed for the current branch of elaboration. When entering parallelism and other
branching elaboration steps, `mkChild` must be used (automatically done in `wrapAsync*`).
-/
def mkAuxDeclName [Monad m] [MonadEnv m] [MonadDeclNameGenerator m] (kind : Name := `_aux) : m Name := do
  let ngen ← getDeclNGen
  let (n, ngen) := ngen.mkUniqueName (← getEnv) («infix» := kind)
  setDeclNGen ngen
  return n

/--
Adjusts the `namePrefix` of `getDeclNGen` to the given name and resets the nested counter.
-/
def withDeclNameForAuxNaming [Monad m] [MonadFinally m] [MonadDeclNameGenerator m]
    (name : Name) (x : m α) : m α := do
  let ngen ← getDeclNGen
  -- do not reset index if prefix unchanged
  if ngen.namePrefix != name then
    try
      setDeclNGen { namePrefix := name }
      x
    finally
      setDeclNGen ngen
  else
    x

namespace Core

builtin_initialize registerTraceClass `Kernel

def getMaxHeartbeats (opts : Options) : Nat :=
  maxHeartbeats.get opts * 1000

abbrev InstantiateLevelCache := PersistentHashMap Name (List Level × Expr)

/-- Cache for the `CoreM` monad -/
structure Cache where
  instLevelType  : InstantiateLevelCache := {}
  instLevelValue : InstantiateLevelCache := {}
  deriving Inhabited

/-- State for the CoreM monad. -/
structure State where
  /-- Current environment. -/
  env             : Environment
  /-- Next macro scope. We use macro scopes to avoid accidental name capture. -/
  nextMacroScope  : MacroScope     := firstFrontendMacroScope + 1
  /-- Name generator for producing unique `FVarId`s, `MVarId`s, and `LMVarId`s -/
  ngen            : NameGenerator  := {}
  /--
  Name generator for creating persistent auxiliary declarations. Separate from `ngen` to keep
  numbers smaller and create user-accessible names.
  -/
  auxDeclNGen     : DeclNameGenerator := {}
  /-- Trace messages -/
  traceState      : TraceState     := {}
  /-- Cache for instantiating universe polymorphic declarations. -/
  cache           : Cache          := {}
  /-- Message log. -/
  messages        : MessageLog     := {}
  /-- Info tree. We have the info tree here because we want to update it while adding attributes. -/
  infoState       : Elab.InfoState := {}
  /--
  Snapshot trees of asynchronous subtasks. As these are untyped and reported only at the end of the
  command's main elaboration thread, they are only useful for basic message log reporting; for
  incremental reporting and reuse within a long-running elaboration thread, types rooted in
  `CommandParsedSnapshot` need to be adjusted.
  -/
  snapshotTasks : Array (Language.SnapshotTask Language.SnapshotTree) := #[]
  deriving Nonempty

/--
The pointer-typed fields of `Core.Context` that are not updated on a recursion or `withRef` step.

`withReader` can never reuse the `Context` record, so every `withIncRecDepth` and `withRef` pays one
reference count increment per pointer field. Grouping the remaining fields into a subobject makes
them cost a single increment together.

Rarely-updated fields in particular tend to be MT during async elaboration, which makes RC traffic
elisions on them even more valueable, explaining an outsized task-clock vs instrs impact of this
optimization.
-/
structure Context.Cold where
  /-- Name of the file being compiled. -/
  fileName       : String
  /-- Auxiliary datastructure for converting `String.Pos` into Line/Column number. -/
  fileMap        : FileMap
  options        : Options := {}
  maxRecDepth    : Nat := 1000
  currNamespace  : Name := Name.anonymous
  openDecls      : List OpenDecl := []
  initHeartbeats : Nat := 0
  maxHeartbeats  : Nat := getMaxHeartbeats options
  quotContext    : Name := .anonymous
  currMacroScope : MacroScope := firstFrontendMacroScope
  /-- If set, used to cancel elaboration from outside when results are not needed anymore. -/
  cancelTk?      : Option IO.CancelToken := none
  /-- Cache of `Lean.inheritedTraceOptions`. -/
  inheritedTraceOptions : Std.HashSet Name := {}
  deriving Nonempty

/-- Context for the CoreM monad. -/
structure Context extends Context.Cold where
  currRecDepth   : Nat := 0
  ref            : Syntax := Syntax.missing
  /--
  If `diag := true`, different parts of the system collect diagnostics.
  Use the `set_option diag true` to set it to true.
  -/
  diag           : Bool := false
  /--
  If set (when `showPartialSyntaxErrors` is not set and parsing failed), suppresses most elaboration
  errors; see also `logMessage` below.
  -/
  suppressElabErrors : Bool := false
  deriving Nonempty

/-- CoreM is a monad for manipulating the Lean environment.
It is the base monad for `MetaM`.
The main features it provides are:
- name generator state
- environment state
- Lean options context
- the current open namespace
-/
abbrev CoreM := ReaderT Context <| StateRefT State (EIO Exception)

-- Make the compiler generate specialized `pure`/`bind` so we do not have to optimize through the
-- whole monad stack at every use site. May eventually be covered by `deriving`.
@[always_inline]
instance : Monad CoreM := let i : Monad CoreM := inferInstance; { pure := i.pure, bind := i.bind }

instance : Inhabited (CoreM α) where
  default := fun _ _ => throw default

instance : MonadRef CoreM where
  getRef := return (← read).ref
  withRef ref x := withReader (fun ctx => { ctx with ref := ref }) x

instance : MonadEnv CoreM where
  getEnv := return (← get).env
  modifyEnv f := modify fun s => { s with env := f s.env, cache := {} }

instance : MonadOptions CoreM where
  getOptions := return (← read).options

instance : MonadWithOptions CoreM where
  withOptions f x := do
    let options := f (← read).options
    let diag := diagnostics.get options
    if Kernel.isDiagnosticsEnabled (← getEnv) != diag then
      modifyEnv fun env => Kernel.enableDiag env diag
    withReader
      (fun ctx =>
        { ctx with
          options
          diag
          maxRecDepth := maxRecDepth.get options })
      x

-- Helper function for ensuring fields derived from e.g. options have the correct value.
@[inline] private def withConsistentCtx (x : CoreM α) : CoreM α := do
  let inheritedTraceOptions ← inheritedTraceOptions.get
  withReader (fun ctx => { ctx with inheritedTraceOptions }) do
    withOptions id x

instance : AddMessageContext CoreM where
  addMessageContext := addMessageContextPartial

instance : MonadNameGenerator CoreM where
  getNGen := return (← get).ngen
  setNGen ngen := modify fun s => { s with ngen := ngen }

instance : MonadDeclNameGenerator CoreM where
  getDeclNGen := return (← get).auxDeclNGen
  setDeclNGen ngen := modify fun s => { s with auxDeclNGen := ngen }

instance : MonadRecDepth CoreM where
  withRecDepth d x := withReader (fun ctx => { ctx with currRecDepth := d }) x
  getRecDepth := return (← read).currRecDepth
  getMaxRecDepth := return (← read).maxRecDepth

instance : MonadResolveName CoreM where
  getCurrNamespace := return (← read).currNamespace
  getOpenDecls := return (← read).openDecls

protected def withFreshMacroScope (x : CoreM α) : CoreM α := do
  let fresh ← modifyGetThe Core.State (fun st => (st.nextMacroScope, { st with nextMacroScope := st.nextMacroScope + 1 }))
  withReader (fun ctx => { ctx with currMacroScope := fresh }) x

instance : MonadQuotation CoreM where
  getCurrMacroScope   := return (← read).currMacroScope
  getContext          := return (← read).quotContext
  withFreshMacroScope := Core.withFreshMacroScope

instance : Elab.MonadInfoTree CoreM where
  getInfoState      := return (← get).infoState
  modifyInfoState f := modify fun s => { s with infoState := f s.infoState }

@[inline] def modifyCache (f : Cache → Cache) : CoreM Unit :=
  modify fun ⟨env, next, ngen, auxDeclNGen, trace, cache, messages, infoState, snaps⟩ =>
   ⟨env, next, ngen, auxDeclNGen, trace, f cache, messages, infoState, snaps⟩

@[inline] def modifyInstLevelTypeCache (f : InstantiateLevelCache → InstantiateLevelCache) : CoreM Unit :=
  modifyCache fun ⟨c₁, c₂⟩ => ⟨f c₁, c₂⟩

@[inline] def modifyInstLevelValueCache (f : InstantiateLevelCache → InstantiateLevelCache) : CoreM Unit :=
  modifyCache fun ⟨c₁, c₂⟩ => ⟨c₁, f c₂⟩

/-- Notes for native code that answers for Lean, and charges what Lean would count (`library/copy_counts.h`), that the
run with the state `s` is to keep the type of the constant `c`, or its value, at the universes `us`, in place of that at
others. -/
@[extern "lean_turbo_note_instance"]
private opaque noteInstance (s : @& IO.Ref State) (c : @& Name) (us : @& List Level) (value : Bool) : BaseIO Unit

def instantiateTypeLevelParams (c : ConstantVal) (us : List Level) : CoreM Expr := do
  if let some (us', r) := (← get).cache.instLevelType.find? c.name then
    if us == us' then
      return r
  let r := c.instantiateTypeLevelParams us
  if hasTurboRuntime then fun _ s => noteInstance s c.name us (value := false)
  modifyInstLevelTypeCache fun s => s.insert c.name (us, r)
  return r

def instantiateValueLevelParams (c : ConstantInfo) (us : List Level) (allowOpaque := false) : CoreM Expr := do
  if let some (us', r) := (← get).cache.instLevelValue.find? c.name then
    if us == us' then
      return r
  unless c.hasValue (allowOpaque := allowOpaque) do
    throwError "Not a definition or theorem: {.ofConstName c.name}"
  let r := c.instantiateValueLevelParams! us (allowOpaque := allowOpaque)
  if hasTurboRuntime then fun _ s => noteInstance s c.name us (value := true)
  modifyInstLevelValueCache fun s => s.insert c.name (us, r)
  return r

@[inline] def liftIOCore (x : IO α) : CoreM α := do
  let ref ← getRef
  IO.toEIO (fun (err : IO.Error) => Exception.error ref (toString err)) x

instance : MonadLift IO CoreM where
  monadLift := liftIOCore

instance : MonadTrace CoreM where
  getTraceState := return (← get).traceState
  modifyTraceState f := modify fun s => { s with traceState := f s.traceState }
  getInheritedTraceOptions := return (← read).inheritedTraceOptions

structure SavedState extends State where
  /-- Number of heartbeats passed inside `withRestoreOrSaveFull`, not used otherwise. -/
  passedHeartbeats : Nat
deriving Nonempty

private def emptyCoreCache : Cache := {}

private unsafe def sameCoreObjUnsafe {α : Type} (a b : @& α) : Bool := ptrEq a b

@[implemented_by sameCoreObjUnsafe]
private def sameCoreObj {α : Type} (_a _b : @& α) : Bool := false

/-- `saveState` for a state whose restoring discards no message, which a command that stops at its first error
does not count (`Turbo.savedStates`). Drops `cache` (never restored by `SavedState.restore`) so live
`Core.State.cache` maps keep RC=1 for in-place updates. -/
def saveStateUncounted : CoreM SavedState := do
  let s ← get
  return { toState := { s with cache := emptyCoreCache }, passedHeartbeats := 0 }

def saveState : CoreM SavedState := do
  Turbo.noteSavedState
  let s ← saveStateUncounted
  Turbo.noteResumable s.ngen
  return s

/--
Incremental reuse primitive: if `reusableResult?` is `none`, runs `act` and returns its result
together with the saved monadic state after `act` including the heartbeats used by it. If
`reusableResult?` on the other hand is `some (a, state)`, restores full `state` including heartbeats
used and returns `(a, state)`.

The intention is for steps that support incremental reuse to initially pass `none` as
`reusableResult?` and store the result and state in a snapshot. In a further run, if reuse is
possible, `reusableResult?` should be set to the previous result and state, ensuring that the state
after running `withRestoreOrSaveFull` is identical in both runs. Note however that necessarily this
is only an approximation in the case of heartbeats as heartbeats used by `withRestoreOrSaveFull`
itself after calling `act` as well as by reuse-handling code such as the one supplying
`reusableResult?` are not accounted for.
-/
@[specialize] def withRestoreOrSaveFull (reusableResult? : Option (α × SavedState))
    (act : CoreM α) : CoreM (α × SavedState) := do
  if let some (val, state) := reusableResult? then
    set state.toState
    -- Leaner: a recorded charge (`Turbo.charge`): the work it stands for is not done here.
    Turbo.charge state.passedHeartbeats
    Turbo.noteResumed state.ngen
    return (val, state)

  let startHeartbeats ← IO.getNumHeartbeats
  let a ← act
  let s ← get
  let stopHeartbeats ← IO.getNumHeartbeats
  Turbo.noteResumable s.ngen
  return (a, { toState := s, passedHeartbeats := stopHeartbeats - startHeartbeats })

/-- Restore backtrackable parts of the state. -/
def SavedState.restore (b : SavedState) : CoreM Unit := do
  let s ← get
  if sameCoreObj s.env b.env && sameCoreObj s.messages b.messages &&
     sameCoreObj s.infoState b.infoState && sameCoreObj s.snapshotTasks b.snapshotTasks then
    return ()
  modify fun s => { s with
      env := b.env, messages := b.messages, infoState := b.infoState
      snapshotTasks := b.snapshotTasks }

private def mkFreshNameImp (n : Name) : CoreM Name := do
  withFreshMacroScope do
    MonadQuotation.addMacroScope n

/--
Creates a name from `n` that is guaranteed to be unique.
This is intended to be used for creating inaccessible user names for free variables and constants.

It works by adding a fresh macro scope to `n`.
Applying `Lean.Name.eraseMacroScopes` to the resulting name yields `n`.

See also `Lean.LocalContext.getUnusedName` (for creating a new accessible user name that is
unused in the local context) and `Lean.Meta.mkFreshBinderNameForTactic` (for creating names
that are conditionally inaccessible, depending on the current value of the `tactic.hygiene` option).
-/
def mkFreshUserName (n : Name) : CoreM Name :=
  mkFreshNameImp n

@[inline] def CoreM.run (x : CoreM α) (ctx : Context) (s : State) : EIO Exception (α × State) :=
  ((withConsistentCtx x) ctx).run s

@[inline] def CoreM.run' (x : CoreM α) (ctx : Context) (s : State) : EIO Exception α :=
  Prod.fst <$> x.run ctx s

/--
Run a `CoreM` monad in IO.
Note that the value of `ctx.initHeartbeats` is ignored and replaced with `IO.getNumHeartbeats`.
-/
@[inline] def CoreM.toIO (x : CoreM α) (ctx : Context) (s : State) : IO (α × State) := do
  match (← (x.run { ctx with initHeartbeats := (← IO.getNumHeartbeats) } s).toIO') with
  | Except.error (Exception.error _ msg)   => throw <| IO.userError (← msg.toString)
  | Except.error (Exception.internal id _) =>
    let msg ← try
        pure <| "internal exception " ++ (← id.getName).toString
      catch _ =>
        pure <| "internal exception #" ++ toString id.idx ++ " (unknown)"
    throw <| IO.userError <| msg
  | Except.ok a                            => return a

@[inline] def CoreM.toIO' (x : CoreM α) (ctx : Context) (s : State) : IO α :=
  (·.1) <$> x.toIO ctx s

/--
Throws an internal interrupt exception if cancellation has been requested. The exception is not
caught by `try catch` but is intended to be caught by `Command.withLoggingExceptions` at the top
level of elaboration. In particular, we want to skip producing further incremental snapshots after
the exception has been thrown.

Like `checkSystem` but without the global heartbeat check, for callers that have their own
heartbeat tracking (e.g. `SynthInstance`).
 -/
@[inline] def checkInterrupted : CoreM Unit := do
  if let some tk := (← read).cancelTk? then
    if (← tk.isSet) then
      throwInterruptException
  if (← Turbo.interrupted) != 0 then
    throwInterruptException

/-- withIncRecDepth for a monad `m` such that `[MonadControlT CoreM n]`.
Also checks for cancellation, so that recursive elaboration functions
(inferType, whnf, isDefEq, …) respond promptly to interrupt requests. -/
protected def withIncRecDepth [Monad m] [MonadControlT CoreM m] (x : m α) : m α :=
  controlAt CoreM fun runInBase => do checkInterrupted; withIncRecDepth (runInBase x)

register_builtin_option debug.moduleNameAtTimeout : Bool := {
  defValue := true
  descr    := "include module name in deterministic timeout error messages.\nRemark: we set this option to false to increase the stability of our test suite"
}

def throwMaxHeartbeat (moduleName : Name) (optionName : Name) (max : Nat) : CoreM Unit := do
  let includeModuleName := debug.moduleNameAtTimeout.get (← getOptions)
  let atModuleName := if includeModuleName then s!" at `{moduleName}`" else ""
  throw <| Exception.error (← getRef) <| .tagged `runtime.maxHeartbeats m!"\
    (deterministic) timeout{atModuleName}, maximum number of heartbeats ({max/1000}) has been reached\
    {.note m!"Use `set_option {optionName} <num>` to set the limit."}\
    {useDiagnosticMsg}"

def checkMaxHeartbeatsCore (moduleName : String) (optionName : Name) (max : Nat) : CoreM Unit := do
  unless max == 0 do
    let numHeartbeats ← IO.getNumHeartbeats
    if numHeartbeats - (← read).initHeartbeats > max then
      -- Leaner: whether recorded charges alone made the limit overflow, for the checker (`Turbo.noteOverflow`).
      Turbo.noteOverflow (← read).initHeartbeats numHeartbeats max
      throwMaxHeartbeat (.mkSimple moduleName) optionName max
    else if 2 * (numHeartbeats - (← read).initHeartbeats) > max then
      -- Leaner: past half the elaborator's limit, or a typeclass limit set away from its default (20000), whether
      -- recorded charges stand, for the checker (`Turbo.noteNear`), and at that default, whether estimates do that
      -- could hide an overflow (`Turbo.noteEstimates`).
      if optionName == `maxHeartbeats || optionName == `synthInstance.maxHeartbeats && max != 20000 * 1000 then
        Turbo.noteNear (← read).initHeartbeats
      else if optionName == `synthInstance.maxHeartbeats then
        Turbo.noteEstimates (← read).initHeartbeats numHeartbeats max

def checkMaxHeartbeats (moduleName : String) : CoreM Unit := do
  checkMaxHeartbeatsCore moduleName `maxHeartbeats (← read).maxHeartbeats

def checkSystem (moduleName : String) : CoreM Unit := do
  -- TODO: bring back more checks from the C++ implementation
  checkInterrupted
  checkMaxHeartbeats moduleName

private def withCurrHeartbeatsImp (x : CoreM α) : CoreM α := do
  let heartbeats ← IO.getNumHeartbeats
  withReader (fun ctx => { ctx with initHeartbeats := heartbeats }) x

def withCurrHeartbeats [Monad m] [MonadControlT CoreM m] (x : m α) : m α :=
  controlAt CoreM fun runInBase => withCurrHeartbeatsImp (runInBase x)

def setMessageLog (messages : MessageLog) : CoreM Unit :=
  modify fun s => { s with messages := messages }

def resetMessageLog : CoreM Unit :=
  setMessageLog {}

def getMessageLog : CoreM MessageLog :=
  return (← get).messages

/--
Returns the current log and then resets its messages while adjusting `MessageLog.hadErrors`. Used
for incremental reporting during elaboration of a single command.
-/
def getAndEmptyMessageLog : CoreM MessageLog :=
  modifyGet fun s => (s.messages, { s with messages := s.messages.markAllReported })

/--
Returns the current set of tasks added by `logSnapshotTask` and then resets it. When
saving/restoring state of an action that may have logged such tasks during incremental reuse, this
function must be used to store them in the corresponding snapshot tree; otherwise, they will leak
outside and may be cancelled by a later step, potentially leading to inconsistent state being
reused.
-/
def getAndEmptySnapshotTasks : CoreM (Array (Language.SnapshotTask Language.SnapshotTree)) :=
  modifyGet fun s => (s.snapshotTasks, { s with snapshotTasks := #[] })

instance : MonadLog CoreM where
  getRef      := getRef
  getFileMap  := return (← read).fileMap
  getFileName := return (← read).fileName
  hasErrors   := return (← get).messages.hasErrors
  logMessage msg := do
    if (← read).suppressElabErrors then
      -- discard elaboration errors, except for a few important and unlikely misleading ones, on
      -- parse error
      unless msg.data.hasTag (· matches `Elab.synthPlaceholder | `Tactic.unsolvedGoals | `lean.inductionWithNoAlts._namedError | `trace) do
        return

    let ctx ← read
    let msg := { msg with data := MessageData.withNamingContext { currNamespace := ctx.currNamespace, openDecls := ctx.openDecls } msg.data };
    modify fun s => { s with messages := s.messages.add msg }

/--
Includes a given task (such as from `wrapAsyncAsSnapshot`) in the overall snapshot tree for this
command's elaboration, making its result available to reporting and the language server. The
reporter will not know about this snapshot tree node until the main elaboration thread for this
command has finished so this function is not useful for incremental reporting within a longer
elaboration thread but only for tasks that outlive it such as background kernel checking or proof
elaboration.
-/
def logSnapshotTask (task : Language.SnapshotTask Language.SnapshotTree) : CoreM Unit :=
  modify fun s => { s with snapshotTasks := s.snapshotTasks.push task }

/-- Wraps the given action for use in `EIO.asTask` etc., discarding its final monadic state. -/
def wrapAsync {α : Type} (act : α → CoreM β) (cancelTk? : Option IO.CancelToken) :
    CoreM (α → EIO Exception β) := do
  let (childNGen, parentNGen) := (← getNGen).mkChild
  setNGen parentNGen
  let (childDeclNGen, parentDeclNGen) := (← getDeclNGen).mkChild
  setDeclNGen parentDeclNGen
  let st ← get
  let st := { st with auxDeclNGen := childDeclNGen, ngen := childNGen }
  let ctx ← read
  let ctx := { ctx with cancelTk? }
  let heartbeats := (← IO.getNumHeartbeats) - ctx.initHeartbeats
  -- Leaner: the task runs with this thread's `infoTreesLeftOut` (B962).
  let leftOut ← Turbo.infoTreesLeftOut
  return fun a => Turbo.withInfoTreesLeftOutOf leftOut (withCurrHeartbeats (do
      -- include heartbeats since start of elaboration in new thread as well such that forking off
      -- an action doesn't suddenly allow it to succeed from a lower heartbeat count
      IO.addHeartbeats heartbeats
      act a : CoreM _)
    |>.run' ctx st)

/-- Option for capturing output to stderr during elaboration. -/
register_builtin_option stderrAsMessages : Bool := {
  defValue := true
  descr    := "(server) capture output to the Lean stderr channel (such as from `dbg_trace`) during elaboration of a command as a diagnostic message"
}

/--
Creates snapshot reporting given `withIsolatedStreams` output and diagnostics and traces from the
given state.
-/
def mkSnapshot? (output : String) (ctx : Context) (st : State)
    (desc : String := by exact decl_name%.toString) : BaseIO (Option Language.SnapshotTree) := do
  let mut msgs := st.messages
  if !output.isEmpty then
    msgs := msgs.add {
      fileName := ctx.fileName
      severity := MessageSeverity.information
      pos      := ctx.fileMap.toPosition <| ctx.ref.getPos?.getD 0
      data     := output
    }
  if !msgs.hasUnreported && st.traceState.traces.isEmpty && st.snapshotTasks.isEmpty then
    return none
  return some <| .mk {
    desc
    diagnostics := (← Language.Snapshot.Diagnostics.ofMessageLog msgs)
    traces := st.traceState
  } st.snapshotTasks

open Language in
/--
Wraps the given action for use in `BaseIO.asTask` etc., discarding its final state except for
`logSnapshotTask` tasks, which are reported as part of the returned tree. The given cancellation
token, if any, should be stored in a `SnapshotTask` for the server to trigger it when the result is
no longer needed.
-/
def wrapAsyncAsSnapshot {α : Type} (act : α → CoreM Unit) (cancelTk? : Option IO.CancelToken)
    (desc : String := by exact decl_name%.toString) : CoreM (α → BaseIO SnapshotTree) := do
  let f ← wrapAsync (cancelTk? := cancelTk?) fun a => do
    IO.FS.withIsolatedStreams (isolateStderr := stderrAsMessages.get (← getOptions)) do
      let tid ← IO.getTID
      -- reset trace/info state and message log so as not to report them twice
      modify fun st => { st with
        messages := st.messages.markAllReported
        traceState := { tid }
        snapshotTasks := #[]
        infoState := {}
      }
      try
        withTraceNode `Elab.async (fun _ => return desc) do
          act a
      catch e =>
        unless e.isInterrupt do
          logError e.toMessageData
      finally
        addTraceAsMessages
      get
  let ctx ← readThe Core.Context
  return fun a => do
    match (← (f a).toBaseIO) with
    | .ok (output, st) =>
      return (← mkSnapshot? output ctx st desc).getD (toSnapshotTree (default : SnapshotLeaf))
    -- interrupt or abort exception as `try catch` above should have caught any others
    | .error _ => default

end Core

export Core (CoreM mkFreshUserName checkSystem withCurrHeartbeats)

@[inline] def withAtLeastMaxRecDepth [MonadFunctorT CoreM m] (max : Nat) : m α → m α :=
  monadMap (m := CoreM) <| withReader (fun ctx => { ctx with maxRecDepth := Nat.max max ctx.maxRecDepth })

@[inline] def catchInternalId [Monad m] [MonadExcept Exception m] (id : InternalExceptionId) (x : m α) (h : Exception → m α) : m α := do
  try
    x
  catch ex => match ex with
    | .error ..       => throw ex
    | .internal id' _ => if id == id' then h ex else throw ex

@[inline] def catchInternalIds [Monad m] [MonadExcept Exception m] (ids : List InternalExceptionId) (x : m α) (h : Exception → m α) : m α := do
  try
    x
  catch ex => match ex with
    | .error ..      => throw ex
    | .internal id _ => if ids.contains id then h ex else throw ex

/--
  Return true if `ex` was generated by `throwMaxHeartbeat`.
  This function is a bit hackish. The heartbeat exception should probably be an internal exception.
  We used a similar hack at `Exception.isMaxRecDepth` -/
def Exception.isMaxHeartbeat (ex : Exception) : Bool :=
  if let Exception.error _ msg := ex then
    msg.stripNestedTags.kind == `runtime.maxHeartbeats
  else
    false

/-- Creates the expression `d → b` -/
def mkArrow (d b : Expr) : CoreM Expr :=
  return Lean.mkForall (← mkFreshUserName `x) BinderInfo.default d b

/-- Iterated `mkArrow`, creates the expression `a₁ → a₂ → … → aₙ → b`. Also see `arrowDomainsN`. -/
def mkArrowN (ds : Array Expr) (e : Expr) : CoreM Expr := ds.foldrM mkArrow e

private def supportedRecursors :=
  #[``Empty.rec, ``False.rec, ``Eq.ndrec, ``Eq.rec, ``Eq.recOn, ``Eq.casesOn, ``False.casesOn, ``Empty.casesOn, ``And.rec, ``And.casesOn]

/-- This is a temporary workaround for generating better error messages for the compiler. It can be deleted after we
   rewrite the remaining parts of the compiler in Lean.  -/
private def checkUnsupported [Monad m] [MonadEnv m] [MonadError m] (decl : Declaration) : m Unit := do
  let env ← getEnv
  decl.forExprM fun e =>
    let unsupportedRecursor? := e.find? fun
      | Expr.const declName .. =>
        ((isAuxRecursor env declName && !isCasesOnRecursor env declName) || isRecCore env declName)
        && !supportedRecursors.contains declName
      | _ => false
    match unsupportedRecursor? with
    | some (Expr.const declName ..) => throwError "code generator does not support recursor `{.ofConstName declName}` yet, consider using `match ... with` and/or structural recursion"
    | _ => pure ()

/--
If `t` has not finished yet, waits for it under an `Elab.block` trace node. Returns `t`'s result.
-/
def traceBlock (tag : String) (t : Task α) : CoreM α := do
  if (← IO.hasFinished t) then
    return t.get
  withTraceNode `Elab.block (tag := tag) (fun _ => pure tag) do
    profileitM Exception "blocked" (← getOptions) do
      IO.wait t

/--
This ref exists to break a linking cycle that goes as follows:
- We start in `Environment.lean`, there we have functions referencing the compiler such as
  `evalConst`
- This pulls in the entire compiler transitively as well as all of its dependents
- The compiler relies on things like WHNF to inspect types
- WHNF in turn imports Environment

On Windows this causes a large amount of symbols to be included in one DLL as everything that
imports the Environment instantly requires a large chunk of the Meta stack to be linked. This ref
breaks the cycle by making `compileDeclsImpl` a "dynamic" call through the ref that is not visible
to the linker. In the compiler there is a matching `builtin_initialize` to set this ref to the
actual implementation of compileDeclsRef.
-/
builtin_initialize compileDeclsRef : IO.Ref (Array Name → Options → CoreM Unit) ←
  IO.mkRef (fun _ _ => throwError m!"call to compileDecls with uninitialized compileDeclsRef")

private def compileDeclsImpl (declNames : Array Name) : CoreM Unit := do
  (← compileDeclsRef.get) declNames {}

-- `ref?` is used for error reporting if available
def compileDecls (decls : Array Name) (logErrors := true) : CoreM Unit := do
  let env ← getEnv
  -- Leaner: `Turbo.inOrderAsync`: the task below, run at once, as in `addDecl`.
  let inOrder ← Turbo.inOrderAsync (← getOptions)
  if !Elab.async.get (← getOptions) && !inOrder then
    let _ ← traceBlock "compiler env" (← getEnv).checked
    doCompile
    return
  let env ← getEnv
  let res ← env.promiseChecked
  setEnv res.mainEnv
  let cancelTk ← IO.CancelToken.new
  let checkAct ← Core.wrapAsyncAsSnapshot (cancelTk? := cancelTk) fun _ => do
    setEnv res.asyncEnv
    try
      doCompile
    finally
      res.commitChecked (← getEnv)
  if inOrder then
    let heartbeats ← IO.getNumHeartbeats
    let tree ← Turbo.runEmulated (checkAct env.checked.get)
    IO.setNumHeartbeats heartbeats
    Core.logSnapshotTask { stx? := none, reportingRange := .skip, task := .pure tree, cancelTk? := cancelTk }
    return
  let t ← BaseIO.mapTask checkAct env.checked
  -- Do not display reporting range; most uses of `addDecl` are for registering auxiliary decls
  -- users should not worry about and other callers can add a separate task with ranges
  -- themselves, see `MutualDef`.
  Core.logSnapshotTask { stx? := none, reportingRange := .skip, task := t, cancelTk? := cancelTk }
where doCompile := do
  -- don't compile if kernel errored; should be converted into a task dependency when compilation
  -- is made async as well
  if !decls.all (← getEnv).constants.contains then
    return
  withoutExporting do
    let state ← Core.saveState
    try
      compileDeclsImpl decls
    catch e =>
      state.restore
      for decl in decls do
        modifyEnv (addNoncomputable · decl)
      if logErrors then
        throw e

def compileDecl (decl : Declaration) (logErrors := true) : CoreM Unit := do
  compileDecls (Compiler.getDeclNamesForCodeGen decl) logErrors

def getDiag (opts : Options) : Bool :=
  diagnostics.get opts

/-- Return `true` if diagnostic information collection is enabled. -/
def isDiagnosticsEnabled : CoreM Bool :=
  return (← read).diag

def ImportM.runCoreM (x : CoreM α) : ImportM α := do
  let ctx ← read
  let (a, _) ← (withOptions (fun _ => ctx.opts) x).toIO { fileName := "<ImportM>", fileMap := default } { env := ctx.env }
  return a

/-- Return `true` if the exception was generated by one of our resource limits. -/
def Exception.isRuntime (ex : Exception) : Bool :=
  ex.isMaxHeartbeat || ex.isMaxRecDepth

/--
Custom `try-catch` for all monads based on `CoreM`. We usually don't want to catch "runtime
exceptions" these monads, but on `CommandElabM` or, in specific cases, using `tryCatchRuntimeEx`.
See issues #2775 and #2744 as well as `MonadAlwaysExcept`. Also, we never want to catch interrupt
exceptions inside the elaborator.
-/
@[inline] protected def Core.tryCatch (x : CoreM α) (h : Exception → CoreM α) : CoreM α := do
  try
    x
  catch ex =>
    if ex.isInterrupt || ex.isRuntime then
      throw ex
    else
      h ex

/--
A variant of `tryCatch` that also catches runtime exception (see also `tryCatch` documentation).
Like `tryCatch`, this function does not catch interrupt exceptions, which are not considered runtime
exceptions.
-/
@[inline] protected def Core.tryCatchRuntimeEx (x : CoreM α) (h : Exception → CoreM α) : CoreM α := do
  try
    x
  catch ex =>
    if ex.isInterrupt then
      throw ex
    h ex

instance : MonadExceptOf Exception CoreM where
  throw    := throw
  tryCatch := Core.tryCatch

class MonadRuntimeException (m : Type → Type) where
  tryCatchRuntimeEx (body : m α) (handler : Exception → m α) : m α

export MonadRuntimeException (tryCatchRuntimeEx)

instance : MonadRuntimeException CoreM where
  tryCatchRuntimeEx := Core.tryCatchRuntimeEx

@[inline] instance [MonadRuntimeException m] : MonadRuntimeException (ReaderT ρ m) where
  tryCatchRuntimeEx := fun x c r => tryCatchRuntimeEx (x r) (fun e => (c e) r)

@[inline] instance [MonadRuntimeException m] : MonadRuntimeException (StateRefT' ω σ m) where
  tryCatchRuntimeEx := fun x c s => tryCatchRuntimeEx (x s) (fun e => c e s)

@[inline] def mapCoreM [MonadControlT CoreM m] [Monad m] (f : forall {α}, CoreM α → CoreM α) {α} (x : m α) : m α :=
  controlAt CoreM fun runInBase => f <| runInBase x

/--
Returns `true` if the given message kind has not been reported in the message log,
and then mark it as logged. Otherwise, returns `false`.
We use this API to ensure we don't log the same kind of warning multiple times.
-/
def logMessageKind (kind : Name) : CoreM Bool := do
  if (← get).messages.loggedKinds.contains kind then
    return false
  else
    modify fun s => { s with messages.loggedKinds := s.messages.loggedKinds.insert kind }
    return true

/-- Leaner: `opts` without the options of a checked run (`synthInstance.sharedScope`,
`synthInstance.sharedDefEqWorkAdmission`, `synthInstance.stuckMemo`), which take answers from elsewhere and charge
estimates for them: as `lean` has them. `opts` itself where it holds none of them, as in `lean`: erasing an option
makes the options again, and every object made counts as a heartbeat. -/
def _root_.Lean.Options.withoutSharing (opts : Options) : Options :=
  let erase (o : Options) (k : Name) : Options := if o.contains k then o.erase k else o
  erase (erase (erase opts Options.sharedScopeName) `synthInstance.sharedDefEqWorkAdmission) `synthInstance.stuckMemo

-- Leaner: a constant's realizations (equation lemmas, splitters, functional induction) run under the options of its
-- declaration without those of a checked run (`Options.withoutSharing`), so that they count heartbeats as `lean` does.
-- What one realizes is kept for the process, a failure included, and a command elaborated again doing the work
-- (`Lean.Turbo`'s near-limit rule) does not realize it again: the second elaboration took a failure that estimates in
-- the declaration's limit had made (B863, B864). Erasing them is no work of `lean`'s: not counted as heartbeats.
@[inherit_doc Environment.enableRealizationsForConst]
def enableRealizationsForConst (n : Name) : CoreM Unit := do
  let opts ← getOptions
  let heartbeats ← IO.getNumHeartbeats
  let opts := opts.withoutSharing
  IO.setNumHeartbeats heartbeats
  let env ← (← getEnv).enableRealizationsForConst opts n
  setEnv env

private def mapErrorImp (x : CoreM α) (f : MessageData → MessageData) : CoreM α := do
  try
    x
  catch
    | Exception.error ref msg =>
      let msg' := f msg
      let msg' ← addMessageContext msg'
      throw <| Exception.error ref msg'
    | ex => throw ex

/-- Execute `x`, and apply `f` to the produced error message -/
@[inline] protected def Core.mapError [MonadControlT CoreM m] [Monad m] (x : m α) (f : MessageData → MessageData) : m α :=
  controlAt CoreM fun runInBase => mapErrorImp (runInBase x) f

/-- Execute `x`. If it throws an error, indent and prepend `msg` to it.  -/
@[inline] protected def Core.prependError [MonadControlT CoreM m] [Monad m] (msg : MessageData) (x : m α) : m α := do
  Core.mapError x fun e => m!"{msg}{indentD e}"

builtin_initialize
  registerTraceClass `Elab.async
  registerTraceClass `Elab.block

end Lean
