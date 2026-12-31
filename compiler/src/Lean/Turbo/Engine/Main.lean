/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Cli
public import Lean.Turbo.Engine.Ffi
public import Lean.Turbo.Engine.Check
public import Lean.Turbo.Engine.Term
public import Lean.Turbo.Engine.Dag
public import Lean.Turbo.Engine.Tactic
public import Lean.Turbo.Engine.Sync
public import Lean.Turbo.Engine.Native
import Lean.Turbo.ParallelBlocks
import Lean.Turbo.Json

public section
namespace Lean.Turbo.Engine

@[extern "lean_turbo_mark_persistent"]
private opaque markPersistent.{u} {α : Type u} (x : @& α) : IO Unit
@[extern "lean_turbo_socketpair"]
private opaque socketpair (bufBytes : UInt32) : IO (UInt32 × UInt32)
@[extern "lean_turbo_fd_send_fd"]
private opaque fdSendFd (sock fd : UInt32) : IO Unit
@[extern "lean_turbo_fd_recv_fd"]
private opaque fdRecvFd (sock : UInt32) : IO UInt32
@[extern "lean_turbo_fd_close"]
private opaque fdClose (fd : UInt32) : IO Unit
@[extern "lean_turbo_fd_shutdown_write"]
private opaque fdShutdownWrite (fd : UInt32) : IO Unit
@[extern "lean_turbo_fd_write_frame"]
private opaque fdWriteFrame (fd : UInt32) (tag : UInt8) (data : @& ByteArray) : IO Unit
@[extern "lean_turbo_fd_read_frame"]
private opaque fdReadFrame (fd : UInt32) : IO (Option (UInt8 × ByteArray))
@[extern "lean_turbo_fast_exit"]
private opaque fastExitCore (code : UInt32) : IO Unit

/-- Flush stdio and exit immediately via `_exit(2)` (falling back to normal `exit` in stage0 or
under ASan/LSan) to skip ~180 ms of multi-GB VMA teardown on clean pool/worker exit. -/
private def fastExit (code : UInt32) : IO Unit := do
  if !Lean.hasTurboRuntime then IO.Process.exit code.toUInt8
  else fastExitCore code

/-!
# Lean.Turbo.Engine

A batch proof checker for Lean + Mathlib, built for reinforcement-learning and
dataset-generation loops that must verify very large numbers of candidate proofs.

Reads newline-delimited JSON on stdin, writes newline-delimited JSON on stdout:

    {"id": "t1", "cmd": "theorem t : 1 + 1 = 2 := by norm_num"}
    -> {"id":"t1","ok":true,"ms":3,...}

## Why a persistent worker pool

`import Mathlib` costs ~2 s and several GB, so a training loop cannot pay it per
proof. The obvious fix -- import once in a parent and `fork` per check -- is far
worse than it looks: measured on a GB10, a fork costs **~300 ms** even for an
empty command. Lean bumps a refcount on every object it reads, and each bump is
a *write*, so copy-on-write copies page after page of the ~7 GB environment.
Reference counting defeats CoW.

So we fork exactly once, into long-lived workers, and each worker then checks
many proofs in-process at full speed. Isolation survives because every check
re-elaborates against the same pristine warm `Command.State`, which is never
mutated: a proof cannot leak state into the next one.

Two guarantees the pool makes:

* **Exactly one result per request.** Workers crash on pathological input; a
  spare takes over, the crashed request is reported failed, and anything still
  unattempted is reported failed at the end rather than silently dropped.
* **Never a false accept.** See `Lean.Turbo.Engine.Check`.
-/

open Lean Elab Lean.Turbo.Engine

inductive Mode where
  | pool   -- fork workers once and reuse them (default)
  | fork   -- fork per check (slow; kept for benchmarking)
  | inline -- no fork at all (no isolation; diagnostic)
  | replay -- kernel-only re-verification of previously exported terms
  | kernel -- pre-elaborated terms in, kernel type checking only, no elaborator
  | encode -- dump Mathlib declarations in kernel-mode wire format
  | consts -- dump the constant table the GPU validator resolves against
  | dag    -- hash-cons declarations into one shared, cached Expr DAG
  | types  -- dump name + pretty-printed type, for premise retrieval
  | tactic -- stepwise tactic server: apply a tactic, return the resulting state
  deriving BEq, Inhabited

def Mode.name : Mode → String
  | .pool => "pool"
  | .fork => "fork"
  | .inline => "inline"
  | .replay => "replay"
  | .kernel => "kernel"
  | .encode => "encode"
  | .consts => "consts"
  | .dag => "dag"
  | .types => "types"
  | .tactic => "tactic"

structure Config where
  imports    : String := "Std"
  jobs       : Nat := 2
  mode       : Mode := .pool
  /-- Address-space cap per worker, in MiB. `0` disables. -/
  memLimitMb : Nat := 0
  /-- Wall-clock cap per check, in seconds. `0` disables. -/
  timeoutS   : Nat := 60
  /-- Verify the axiom closure of each new declaration. -/
  axioms     : Bool := true
  /-- Let Lean invent implicit binders for unknown names in a signature.

      Lean's own default is `true`, and Mathlib turns it off for every file it
      builds. Leaner defaults to Mathlib's setting, not Lean's, because the
      difference is a false accept: `theorem t : undefinedThing = undefinedThing
      := rfl` is *accepted* with it on, having quietly become a statement about
      an arbitrary variable rather than about whatever the author meant. A
      checker whose verdict is a reward signal cannot afford to silently agree
      to a different theorem, so the batch engine refuses `--auto-implicit`; the
      validators (`regular`) still take it. -/
  autoImplicit : Bool := false
  /-- Extra workers held in reserve to replace any that crash. `none` means
      "pick a default from `--jobs`"; `some 0` means none at all. Kept an
      `Option` because `--spares 0` and an absent flag have to differ. -/
  spares     : Option Nat := none
  /-- The memory a pool worker may add to what it held when it began, in MiB (`privateBytes`), past which it ends once
      it has answered and a spare takes its place, so that its caches start again empty: a worker that checks thousands
      of distinct statements keeps their trusted contexts and candidate snapshots, about 3.5 GB at their bound of 4,096
      statements, and twelve such workers took a 64 GB Mac down (B804). `none` means half the machine's memory shared
      among `--jobs` workers or its hardware threads, whichever are more, at least 1,024 (`workerMemoryBudgetMb`);
      `some 0` means no budget. -/
  workerMemoryMb : Option Nat := none
  /-- Pin each worker to its own CPU, fastest cores first. -/
  pin        : Bool := true
  /-- Requests a pool lane hands its worker before the first is answered. A
      round trip costs about 1 ms, which rivals a trivial proof, so queueing the
      next request behind the current one hides it. But a request queued behind
      a slow proof waits for it while other workers go idle, and on proofs of
      tens of milliseconds or more the round trip hardly matters. `none` means
      4 in kernel mode, whose checks take a fraction of a millisecond, and for
      the elaborating pool a window that follows the batch: 4 while most recent
      checks took under 20 ms, 1 otherwise; see `Config.fixedWindow?`. -/
  window     : Option Nat := none
  /-- Also time a pure-kernel recheck of each elaborated proof term. -/
  kernelBench : Bool := false
  /-- Directory to write elaborated proof terms to, for later kernel replay. -/
  exportDir  : Option String := none
  /-- Directory to write each accepted request's added declarations to, as a
      lean4export NDJSON delta for an independent kernel. -/
  deltaDir   : Option String := none
  /-- Identifies the base environment a delta is relative to; written into each
      delta's header so a consumer can refuse one built against another base. -/
  deltaBaseId : Option String := none
  /-- Directory to write each request's target statement to, as the challenge a
      candidate is matched against. For trusted statements (a `sorry` proof is
      fine); needs `--delta-base-id`. -/
  statementDir : Option String := none
  /-- Elaboration budget per check, in Lean heartbeats (0 = unlimited). Lean's
      default is 200000. This aborts a runaway proof inside the worker, which is
      far cheaper than the SIGALRM path that kills the worker outright. -/
  heartbeats : Nat := 200000
  /-- Run every tactic in a disposable fork before replaying successful ones in
      the state-owning process. This preserves the complete search frontier when
      native code crashes or ignores cooperative cancellation. Tactic mode only. -/
  isolateTactics : Bool := false
  /-- Independent candidates per apply_many; 1 preserves serial execution. -/
  tacticLanes : Nat := 1
  /-- Validated native tactic bundle directory; absent keeps interpreted tactics. -/
  nativeTactics : Option String := none
  /-- Share the answers to closed instance problems between a statement's candidates
      (`Lean.Turbo.Check.ReuseConfig`). -/
  sharedInstances : Bool := true
  /-- Recent candidates' snapshots kept per statement for elaboration reuse. -/
  candidateSnapshots : Nat := 4
  stopAtFirstError : Bool := false
  /-- Processes forked per candidate to prove its `have … := by` blocks alongside the worker
      (`Lean.Turbo.ParallelBlocks`); `0` proves them in order. -/
  blockHelpers : Nat := 0
  /-- Exact trusted header checkpoints across statements; disabled by default. -/
  headerCache : Nat := 0
  /-- Without `headerCache`, still share the trusted headers made only of scope commands across a
      worker's statements (`Lean.Turbo.ReuseConfig.scopeHeaders`); `--no-scope-header-cache` turns it off. -/
  scopeHeaders : Bool := true
  /-- Parsed command checkpoints per cached header; disabled by default. -/
  headerPrefixes : Nat := 0
  /-- Forked workers run in the runtime's single-threaded mode: no thread-shared marking, so
      reference counts stay non-atomic, and tasks run inline (`Ffi.setSingleThreaded`). `--mt-workers`
      turns it off, and so does a whole file without `--strict` (`Config.singleThreaded`). -/
  singleThreadedWorkers : Bool := true
  /-- `--shared-reductions`: the kernel shares the reductions and types of closed terms of the warm environment
      across the declarations a worker checks (`Lean.Turbo.setSharedReductionEnv`). Off by default: a shared answer
      skips the heartbeats and recursion depth that `lean`'s kernel spends on it, so a check could pass under limits
      `lean` exceeds (B335). -/
  sharedReductions : Bool := false
  /-- Queue each request with the worker its header and statement hash to, so one worker prepares
      a statement and keeps its candidates' snapshots; an idle worker takes from another's queue. -/
  affinity : Bool := true
  /-- Prepare the batch's distinct headers and statements on `--jobs` threads before the workers
      fork (`warmTrustedContexts`). Off by default: with affinity each worker prepares the
      statements it is sent, once each, interleaved with checking instead of serialized before it,
      which was faster on every corpus measured. -/
  warmContexts : Bool := false
  /-- `--files`: every request is a whole file, checked as `lean` checks a file, with no target or
      statement (`checkWholeFile`); its header is read as `lean` reads it and may import only what the
      pool has loaded. A request's `file`, the file's path, gives it the main
      module and the file name that `lean FILE` gives it, run from the same directory. -/
  files : Bool := false
  /-- `--header-file FILE`: read the Lean import header (including `module` / `prelude` / `public import`
      headers) from `FILE` instead of building one from `--imports`. -/
  headerFile : Option String := none
  /-- Set at run time: the pool's pipe (`ownerPipe`), by which its workers end when it is gone. -/
  owner : UInt32 := 0xFFFFFFFF
  /-- `--owner PIPE`, from `leaner check` to a pool it runs: its pipe (`ownerPipe`), by which the pool ends, its workers
      with it, when `leaner` is gone. -/
  ownedBy : UInt32 := 0xFFFFFFFF
  /-- Set at run time: the pool reaps its workers' subtrees, so a worker exits without waiting for
  the workers it forked (`spawnWorkers`); 100 ms of teardown chained up the fork tree otherwise. -/
  orphansReaped : Bool := false
  /-- Whether `scratch` is a directory this run made for itself, to remove when it ends. -/
  ownScratch : Bool := false
  /-- Run Lean's linters on checked commands. Off by default: linters are advice
      for a person editing a file, nobody reads them here, and
      `elabCommandTopLevel` runs every registered one (Lean's and Mathlib's,
      plus its tactic analysis) on every checked command. Measured at about
      1% of a batch check. -/
  linters    : Bool := false
  /-- Build the library-search indexes (`exact?`/`apply?`, `rw?`) before
      forking or serving, even when no request is known to need them. The batch
      engine already does this by itself when a request in the batch uses one of
      those tactics. This flag is for `--stream` and `--mode tactic`, which do
      not see their requests in advance. -/
  prebuildSearch : Bool := false
  /-- Map the warm environment from a header snapshot instead of importing
      `--imports`; see `Lean.Turbo.Engine.Cli.warmEnv`. -/
  snapshot : Option String := none
  /-- Copy the snapshot image into anonymous (huge-page) memory instead of mapping the file: a
      load that reads the whole image, for a pool whose workers then check without first-touch
      page faults and with fewer TLB misses. -/
  snapshotInMemory : Bool := false
  /-- Write the header snapshot of `--imports` to this file and exit. -/
  saveSnapshot : Option String := none
  /-- `--save-snapshot` writes the multi-file form (see `Cli.saveHeaderSnapshot`). -/
  multiFileSnapshot : Bool := false
  /-- Dispatch requests as they arrive on stdin and write each verdict as it
      lands, instead of reading the whole batch first. The process stays up
      until stdin closes, so one resident pool can serve many small batches
      without paying the Mathlib import and the worker forks for each. Pool
      (and kernel) mode only. -/
  stream     : Bool := false
  /-- `--deadline-ms N`: a check stops once `N` ms of wall-clock time have passed, unless its
      request names its own `deadline_ms`; `0` for none. The worker stops at the next point where
      elaboration checks for interruption, answers `"timeout": true` and keeps its process. -/
  deadlineMs : Nat := 0
  /-- `--strict`: the text a model wrote may only state and prove theorems.
      What it refuses, and why, is in `Lean.Turbo.Policy`; the trusted part of a
      request is its `header` (pool, fork, inline) or the tactic server's `init`.
      Off by default, so verification and evaluation keep matching real Lean. -/
  strict   : Bool := false
  /-- Where this process makes the directory of its own that workers' FIFOs (pool), per-request files (fork) and
      tactic probes go to, removed at exit, and when SIGTERM, SIGINT or SIGHUP ends the run (B601): empty means the system's temporary directory, where it is made for this
      user alone; with `--scratch DIR`, it is made inside DIR. DIR itself was the process's directory before, and
      processes given the same DIR replaced each other's FIFOs `w<i>.req` and `w<i>.res`: two pools starting together
      cross-wired their workers, each receiving verdicts the other's workers computed, under the other's imports and
      options (B545). -/
  scratch    : String := ""

/-- Parse a `Nat`-valued flag.

`String.toNat!` is not usable here. It does not throw on bad input, it *panics
to zero*, so `--jobs eight` silently ran one job and `--timeout abc` silently
disabled the timeout. A flag the caller got wrong has to say so. -/
private def natArg (flag v : String) : Except String Nat :=
  match v.toNat? with
  | some n => .ok n
  | none   => .error s!"{flag}: expected a number, got '{v}'"

private def modeArg : String → Except String Mode
  | "pool"   => .ok .pool
  | "fork"   => .ok .fork
  | "inline" => .ok .inline
  | "replay" => .ok .replay
  | "kernel" => .ok .kernel
  | "encode" => .ok .encode
  | "consts" => .ok .consts
  | "dag"    => .ok .dag
  | "types"  => .ok .types
  | "tactic" => .ok .tactic
  | v => .error s!"--mode: unknown mode '{v}' (pool, fork, inline, replay, kernel, encode, consts, dag, types, tactic)"

/-- Flags that take a value, so a trailing one can say "missing value" rather
than "unknown argument". -/
private def valueFlags : List String :=
  ["--imports", "--jobs", "--mem-mb", "--timeout", "--scratch", "--spares", "--worker-memory-mb",
   "--window", "--export-terms", "--heartbeats", "--mode", "--tactic-lanes", "--native-tactics",
   "--export-delta", "--delta-base-id", "--export-statements", "--snapshot",
   "--save-snapshot", "--candidate-snapshots", "--header-cache", "--header-prefixes", "--deadline-ms",
   "--block-helpers", "--header-file", "--owner"]

/--
Parse the batch engine's arguments, rejecting anything it does not understand.

An unrecognised argument or `--mode` is an error, not skipped or defaulted: either
would fail silently in the direction that matters, a typo in `--mode kernel`
running the *elaborator* instead of the kernel, and a typo'd flag running with
the default the caller meant to change.
-/
def parseArgs (args : List String) : Except String Config := do
  let mut c : Config := {}
  let mut rest := args
  while true do
    match rest with
    | [] => break
    | "--imports" :: v :: t => c := { c with imports := v }; rest := t
    | "--jobs" :: v :: t    => c := { c with jobs := (← natArg "--jobs" v).max 1 }; rest := t
    | "--mem-mb" :: v :: t  => c := { c with memLimitMb := ← natArg "--mem-mb" v }; rest := t
    | "--timeout" :: v :: t => c := { c with timeoutS := ← natArg "--timeout" v }; rest := t
    | "--scratch" :: v :: t => c := { c with scratch := v }; rest := t
    | "--spares" :: v :: t  => c := { c with spares := some (← natArg "--spares" v) }; rest := t
    | "--worker-memory-mb" :: v :: t =>
      c := { c with workerMemoryMb := some (← natArg "--worker-memory-mb" v) }; rest := t
    | "--no-axioms" :: t    => c := { c with axioms := false }; rest := t
    | "--auto-implicit" :: _ => throw "--auto-implicit is incompatible with trusted statement binding"
    | "--no-pin" :: t       => c := { c with pin := false }; rest := t
    | "--owner" :: v :: t   => c := { c with ownedBy := (← natArg "--owner" v).toUInt32 }; rest := t
    | "--window" :: v :: t  => c := { c with window := some ((← natArg "--window" v).max 1) }; rest := t
    | "--kernel-bench" :: t => c := { c with kernelBench := true }; rest := t
    | "--export-terms" :: v :: t => c := { c with exportDir := some v }; rest := t
    | "--export-delta" :: v :: t => c := { c with deltaDir := some v }; rest := t
    | "--delta-base-id" :: v :: t => c := { c with deltaBaseId := some v }; rest := t
    | "--export-statements" :: v :: t => c := { c with statementDir := some v }; rest := t
    | "--heartbeats" :: v :: t => c := { c with heartbeats := ← natArg "--heartbeats" v }; rest := t
    | "--isolate-tactics" :: t => c := { c with isolateTactics := true }; rest := t
    | "--native-tactics" :: v :: t =>
      -- A flag is not a directory: `--native-tactics --no-pin` has no value.
      if v.startsWith "--" then throw s!"--native-tactics: missing value"
      c := { c with nativeTactics := some v }; rest := t
    | "--tactic-lanes" :: v :: t => c := { c with tacticLanes := ← natArg "--tactic-lanes" v }; rest := t
    | "--stream" :: t       => c := { c with stream := true }; rest := t
    | "--linters" :: t      => c := { c with linters := true }; rest := t
    | "--no-shared-instances" :: t => c := { c with sharedInstances := false }; rest := t
    | "--no-scope-header-cache" :: t => c := { c with scopeHeaders := false }; rest := t
    | "--stop-at-first-error" :: t => c := { c with stopAtFirstError := true }; rest := t
    | "--block-helpers" :: v :: t => c := { c with blockHelpers := ← natArg "--block-helpers" v }; rest := t
    | "--mt-workers" :: t   => c := { c with singleThreadedWorkers := false }; rest := t
    | "--shared-reductions" :: t => c := { c with sharedReductions := true }; rest := t
    | "--no-shared-reductions" :: t => c := { c with sharedReductions := false }; rest := t
    | "--no-affinity" :: t  => c := { c with affinity := false }; rest := t
    | "--warm-contexts" :: t => c := { c with warmContexts := true }; rest := t
    | "--files" :: t => c := { c with files := true }; rest := t
    | "--header-file" :: v :: t => c := { c with headerFile := some v }; rest := t
    | "--header-prefixes" :: v :: t =>
      c := { c with headerPrefixes := ← natArg "--header-prefixes" v }; rest := t
    | "--header-cache" :: v :: t =>
      c := { c with headerCache := ← natArg "--header-cache" v }; rest := t
    | "--candidate-snapshots" :: v :: t =>
      c := { c with candidateSnapshots := ← natArg "--candidate-snapshots" v }; rest := t
    | "--deadline-ms" :: v :: t => c := { c with deadlineMs := ← natArg "--deadline-ms" v }; rest := t
    | "--prebuild-search" :: t => c := { c with prebuildSearch := true }; rest := t
    | "--snapshot" :: v :: t => c := { c with snapshot := some v }; rest := t
    | "--snapshot-in-memory" :: t => c := { c with snapshotInMemory := true }; rest := t
    | "--save-snapshot" :: v :: t => c := { c with saveSnapshot := some v }; rest := t
    | "--multi-file-snapshot" :: t => c := { c with multiFileSnapshot := true }; rest := t
    | "--mode" :: v :: t    => c := { c with mode := ← modeArg v }; rest := t
    | "--strict" :: t => c := { c with strict := true }; rest := t
    | f :: _ =>
      if valueFlags.contains f then .error s!"{f}: missing value"
      else .error s!"unknown argument '{f}'"
  -- `--mem-mb` is an address-space cap applied to the process that runs a
  -- check, and it is only meaningful when that process is forked per check --
  -- a pool worker or a `--mode fork` child, where it is armed before any work
  -- and breaching it costs one check. Applying it to a mode that elaborates in
  -- this process would set the limit *after* Mathlib is mapped, which reclaims
  -- nothing and makes some arbitrary later allocation fail instead. It used to
  -- be accepted and silently ignored by those modes; say so instead.
  -- `kernel` counts as forking: it is dispatched to the pool below, so its
  -- checks run in forked workers where the cap is armed. Leaving it out of this
  -- list refused `--mode kernel --mem-mb N`, which does work.
  if c.memLimitMb > 0 && c.mode != .pool && c.mode != .fork && c.mode != .kernel then
    .error s!"--mem-mb has no effect in --mode {c.mode.name}: it caps a process forked per check, and this mode elaborates in the main process. Use --mode pool, fork or kernel, or cap the whole process with `ulimit -v` before starting it."
  if c.isolateTactics && c.mode != .tactic then
    .error "--isolate-tactics is only valid with --mode tactic"
  if c.tacticLanes < 1 || c.tacticLanes > 4 then
    .error "--tactic-lanes must be between 1 and 4"
  if c.tacticLanes > 1 && c.mode != .tactic then
    .error "--tactic-lanes > 1 is only valid with --mode tactic"
  if c.tacticLanes > 1 && c.isolateTactics then
    .error "--tactic-lanes > 1 cannot be combined with --isolate-tactics"
  -- The search indexes are saved beside a snapshot image, which a multi-file snapshot is not: the snapshot was
  -- written, and the run then failed for want of the image.
  if c.saveSnapshot.isSome && c.multiFileSnapshot && c.prebuildSearch then
    .error "--prebuild-search saves its indexes beside a snapshot image, which --multi-file-snapshot does not write"
  -- The strict policy must inspect the axiom closure; stock callers may omit the reported metadata.
  if c.strict && !c.axioms then
    .error s!"--no-axioms is incompatible with --strict"
  if c.statementDir.isSome && c.deltaBaseId.isNone then
    .error "--export-statements needs --delta-base-id: a statement only means something relative to the base its checker holds"
  if c.statementDir.isSome && ![Mode.pool, Mode.fork, Mode.inline].contains c.mode then
    .error s!"--export-statements is only valid with --mode pool, fork or inline, not {c.mode.name}"
  if c.deltaDir.isSome && c.deltaBaseId.isNone then
    .error "--export-delta needs --delta-base-id: a delta only means something relative to the base environment its consumer holds"
  if c.deltaDir.isSome && ![Mode.pool, Mode.fork, Mode.inline].contains c.mode then
    .error s!"--export-delta is only valid with --mode pool, fork or inline, not {c.mode.name}"
  -- Source modes apply the full policy; replay and kernel modes apply its axiom allowlist.
  if c.strict && ![Mode.pool, Mode.fork, Mode.inline, Mode.tactic, Mode.kernel, Mode.replay].contains c.mode then
    .error s!"--strict is only valid with checking modes, not {c.mode.name}"
  if c.files && ![Mode.pool, Mode.fork, Mode.inline].contains c.mode then
    .error s!"--files is only valid with --mode pool, fork or inline, not {c.mode.name}"
  if c.stream && c.mode != .pool && c.mode != .kernel then
    .error s!"--stream is only valid with --mode pool or kernel: {c.mode.name} answers in request order from a batch read up front"
  -- These wrote to, and replay read from, a fixed name in `/tmp`: on a shared host, another user's file. The
  -- defaults the modes still name are never reached.
  if [Mode.types, Mode.consts, Mode.dag, Mode.replay].contains c.mode && c.exportDir.isNone then
    .error s!"--mode {c.mode.name} needs --export-terms: where it {if c.mode == .replay then "reads" else "writes"}"
  return c

/-- The pool's window when it is fixed: `--window` if given, else 4 in kernel
mode. `none` for the elaborating pool without `--window`, whose window adapts to
how long recent checks took (see `windowNow` in `runBatch`). -/
def Config.fixedWindow? (c : Config) : Option Nat :=
  c.window <|> (if c.mode == .kernel then some 4 else none)

/-- Whether whole files are checked as `lean` checks them, with Lean's own settings and threads: under
`--files`, unless `--strict` asks for its own rules. -/
def Config.asLean (c : Config) : Bool := c.files && !c.strict

/-- Whether forked workers run single-threaded, their tasks inline. A file that `lean` checks runs the tasks
it starts on threads of their own, alongside its code: run to its end when started, a watchdog that sleeps
and then cancels fired before the tactic it watched, and Mathlib's `TacticTimeout.lean` never ended. -/
def Config.singleThreaded (c : Config) : Bool := c.singleThreadedWorkers && !c.asLean

/-- The task threads a forked worker starts at most (`resetTaskManager`'s cap). A whole file checked as `lean`
checks it gets as many as `lean` gives a file, one per hardware thread (0; `LEAN_NUM_THREADS` sets another number,
which `lean` itself does not read): with two, the tasks a file starts together beside one that an earlier command
left running ran one after the other, where `lean` runs them at once. Other workers run their tasks inline, or under
`--mt-workers` on two threads. -/
def Config.workerTaskThreads (c : Config) : UInt32 := if c.asLean then 0 else 2

structure Req where
  id  : String
  cmd : String
  /-- The dataset's part of the request -- its `open`s, `set_option`s and helper
      declarations -- elaborated before `cmd` and trusted by `--strict`. -/
  header : Option String := none
  /-- The theorem the caller asked for, if it named one. -/
  target : Option String := none
  statement : Option String := none
  /-- `deadline_ms`: this request's wall-clock budget, over the pool's `--deadline-ms`. -/
  deadlineMs : Option Nat := none
  /-- `file`, under `--files`: the path of the file the request is, which names its main module as `lean`
      names it (`checkWholeFile`). -/
  file : Option String := none
  /-- The original line. Kernel mode decodes its own schema from this. -/
  raw : String := ""
  /-- Why the pool could not read the request, when it could not: it is answered with this, unchecked. Kept
  apart from `cmd`, which is candidate text: a candidate may begin with any comment. -/
  unreadable : Option String := none
  /-- `estimateCost cmd`, when the batch is dispatched expensive-first. -/
  cost : Nat := 0
  /-- `true` in non-streaming batch mode when no other request shares this `(header, statement)`,
  so `CandidateSnaps` and `TrustedCache` can be skipped safely. -/
  singletonStmt : Bool := false
  deriving Inhabited

/-- What the slot of an answered streamed request holds once its text is let go: one value for every slot. An empty
request made for each answer was kept, all its fields, for the stream's life (B558). -/
def Req.released : Req := { id := "", cmd := "" }

/-- A streamed `race`: alternatives for one statement checked at once on different workers; the
first to pass (`ok` without `sorry`) wins, the rest are cancelled, and the client gets one verdict under the
race's id. -/
structure RaceGroup where
  id : String
  /-- The alternatives' request indices, in the order given. -/
  members : Array Nat
  /-- Members without a verdict yet. -/
  pending : Nat
  winner : Option Nat := none
  cancelled : Bool := false
  /-- One line per failed alternative, for the verdict when none passes. -/
  failures : Array String := #[]
  /-- The first alternative, in the order given, that was `ok` only with `sorry`, and its verdict line: the
  race's verdict when none passes. -/
  fallback : Option (Nat × String) := none
  /-- An alternative was undecided: stopped by its deadline or a cancellation, or answered by the pool rather than
  checked. When none passes, the race is then undecided too, a timeout, not a conclusive failure (B289). -/
  undecided : Bool := false
  /-- An alternative was answered other than as one that no worker took. When none was, the race's answer says
  `checked: false`, as that of a request no worker took does (B898). -/
  checked : Bool := false
  deriving Inhabited

/-- What a race keeps once its verdict is given or it is cancelled: the verdicts of the alternatives still being
checked change nothing, and a `cancel` of its id has nothing left to stop. -/
def RaceGroup.settled : RaceGroup := { id := "", members := #[], pending := 0, cancelled := true }

/-- The indices of the requests a pool has answered: every index below `low`, and those above it in `above`. -/
structure AnsweredSet where
  low : Nat := 0
  above : PersistentHashSet Nat := {}

def AnsweredSet.contains (s : AnsweredSet) (k : Nat) : Bool :=
  k < s.low || s.above.contains k

/-- `s` with request `k` answered. -/
def AnsweredSet.insert (s : AnsweredSet) (k : Nat) : AnsweredSet := Id.run do
  if k < s.low then return s
  if k != s.low then return { s with above := s.above.insert k }
  let mut low := k + 1
  let mut above := s.above
  while above.contains low do
    above := above.erase low
    low := low + 1
  return { low, above }

/-- Scan past a JSON string literal starting at `p` (right after its opening `"`), returning the
byte position of its closing `"`, or `none` if malformed. -/
private partial def scanJsonStringEnd (s : String) (p : String.Pos.Raw) : Option String.Pos.Raw :=
  if String.Pos.Raw.atEnd s p then none
  else
    let c := String.Pos.Raw.get s p
    if c == '"' then some p
    else if c == '\\' then
      let p1 := String.Pos.Raw.next s p
      if String.Pos.Raw.atEnd s p1 then none
      else scanJsonStringEnd s (String.Pos.Raw.next s p1)
    else scanJsonStringEnd s (String.Pos.Raw.next s p)

/-- A verdict line with its `id` replaced: a representative's verdict reported for a duplicate
request under the duplicate's own id. Uses a zero-parse prefix splice for canonical `{"id":"...",...}`
lines and falls back to `Json.parse` otherwise. -/
def withId (text id : String) : String :=
  if text.startsWith "{\"id\":\"" then
    match scanJsonStringEnd text ⟨7⟩ with
    | some endQ =>
      let tail := String.Pos.Raw.extract text (String.Pos.Raw.next text endQ) ⟨text.utf8ByteSize⟩
      "{\"id\":" ++ Json.renderString id ++ tail
    | none =>
      match Json.parse text with
      | .ok j => (j.setObjVal! "id" (.str id)).compress
      | .error _ => text
  else
    match Json.parse text with
    | .ok j => (j.setObjVal! "id" (.str id)).compress
    | .error _ => text

/-- Streamed verdicts kept for repeats; the cache starts over when full (by count or bytes). -/
def streamCacheCapacity : Nat := 100000
private def streamCacheMaxBytes : Nat := 128 * 1024 * 1024

/-- What makes two streamed requests the same check: candidate, header, statement, target, file, for one the pool
could not read, why, and its own `deadline_ms`, as for a batch's repeats: a repeat with a shorter deadline was answered
with the verdict of a check that took longer, `ok` where on its own it was stopped (B553). -/
abbrev StreamKey := String × String × String × String × Option String × Option String × Option Nat

/-- What the pool knows of streamed requests by content: the verdicts of answered ones, the index
of the representative of each one being checked, and the repeats waiting on that verdict.
Uses `PersistentHashMap` because `streamState` lives in a multi-threaded `IO.Ref` where
`lean_mark_mt` makes `Std.HashMap` copy its entire backing array on every insert/erase. -/
structure StreamState where
  answered  : PersistentHashMap StreamKey String := {}
  /-- How many verdicts `answered` holds. -/
  kept      : Nat := 0
  /-- Approximate byte footprint of cached keys and verdicts. -/
  keptBytes : Nat := 0
  inflight  : PersistentHashMap StreamKey Nat := {}
  waiting   : PersistentHashMap Nat (Array Nat) := {}

/-- The state once request `k`, of content `key`, has the verdict `text`, with the repeats that take that
verdict. A check that a deadline or a cancellation stopped says nothing of a repeat (`conclusive` false): its
verdict is not kept, and the first repeat waiting on it, returned last, is to be checked in its place while
the others wait on that one. -/
def StreamState.settle (s : StreamState) (key : StreamKey) (k : Nat) (text : String)
    (conclusive : Bool) : StreamState × Array Nat × Option Nat :=
  let dups := (s.waiting.find? k).getD #[]
  let waiting := s.waiting.erase k
  let inflight := if s.inflight.find? key == some k then s.inflight.erase key else s.inflight
  if conclusive then
    let (cmd, hdr, stmt, tgt, file?, unrd?, _) := key
    let entryBytes := cmd.utf8ByteSize + hdr.utf8ByteSize + stmt.utf8ByteSize + tgt.utf8ByteSize
      + (file?.map String.utf8ByteSize).getD 0 + (unrd?.map String.utf8ByteSize).getD 0
      + text.utf8ByteSize
    let (answered, kept, keptBytes) :=
      if s.kept ≥ streamCacheCapacity || s.keptBytes + entryBytes > streamCacheMaxBytes then ({}, 0, 0)
      else (s.answered, s.kept, s.keptBytes)
    let existed := answered.contains key
    let kept := if existed then kept else kept + 1
    let keptBytes := if existed then keptBytes else keptBytes + entryBytes
    ({ answered := answered.insert key text, kept, keptBytes, inflight, waiting }, dups, none)
  else match dups[0]? with
    | none => ({ s with inflight, waiting }, #[], none)
    | some d =>
      ({ s with inflight := inflight.insert key d, waiting := waiting.insert d (dups.extract 1 dups.size) }, #[], some d)

/-- A request's dispatch weight: its `estimateCost` (when the batch was costed), then its size. -/
def Req.weight (r : Req) : Nat :=
  r.cost * 1000 + r.cmd.utf8ByteSize + (r.header.getD "").utf8ByteSize + (r.statement.getD "").utf8ByteSize + 1

/-- `lists` with `k` added to the list under `key`. The list leaves the map for the step: read with
`getD` it stays shared with the map, and was copied whole for every index added to it. -/
private def pushUnder [BEq α] [Hashable α] (lists : Std.HashMap α (Array Nat)) (key : α) (k : Nat) :
    Std.HashMap α (Array Nat) :=
  lists.alter key fun list? => some ((list?.getD #[]).push k)

/-- Prefix bucket key of a non-empty header: its first two non-empty lines (capped at 128 bytes),
so distinct headers sharing a leading `universe`/`open`/`namespace` prefix cluster onto the same lane
and hit `Check.lean`'s command-prefix trie. -/
private partial def headerPrefixKey (h : String) : String :=
  go 0 0 0
where
  go (p : String.Pos.Raw) (lines : Nat) (nonEmpty : Nat) : String :=
    if String.Pos.Raw.atEnd h p || p.byteIdx ≥ 128 then
      String.Pos.Raw.extract h 0 p
    else
      let c := String.Pos.Raw.get h p
      let p' := String.Pos.Raw.next h p
      if c == '\n' then
        let ne := if nonEmpty > 0 then lines + 1 else lines
        if ne ≥ 2 then String.Pos.Raw.extract h 0 p
        else go p' ne 0
      else
        go p' lines (if c == ' ' || c == '\t' || c == '\r' then nonEmpty else nonEmpty + 1)

/-- The namespace of a request's target (`Nat.add_comm` → `Nat`); empty for a target at the root or none. -/
def Req.targetNamespace (r : Req) : String :=
  match r.target with
  | some t => ".".intercalate (t.splitOn ".").dropLast
  | none => ""

/-- `LEANER_DISABLE_NAMESPACE_HOMES=1`: a batch's statements are not grouped by their targets' namespace
(`batchHomes`), for comparisons. -/
private builtin_initialize namespaceHomesEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_NAMESPACE_HOMES") != some "1"

/-- The lane each request of a batch queues with, when the batch is known up front. A statement's
candidates share a lane, assigned heaviest group first (LPT) to the least-loaded lane. With `byHeader`,
statements sharing a non-empty header merge when they fit within a lane's share, and remaining small
non-empty-header units sharing leading lines cluster together (up to `share / 2`) for prefix-trie reuse.
With `byNamespace` (S224), groups whose targets share a namespace merge while they fit within a share.
An oversized group (`w > share`) splits across only `ceil(w / share)` least-loaded lanes to preserve
cache locality while balancing load. Returns `none` to queue by hash instead. -/
def batchHomes (reqs : Array Req) (order : Array Nat) (lanes : Nat) (byHeader := false)
    (byNamespace := true) : Option (Array Nat) := Id.run do
  if lanes ≤ 1 || order.isEmpty then return none
  let size := Req.weight
  let mut groups : Std.HashMap (String × String) (Array Nat) := Std.HashMap.emptyWithCapacity order.size
  for k in order do
    let r := reqs[k]!
    groups := pushUnder groups (r.header.getD "", r.statement.getD "") k
  let statements := groups.toArray.map fun ((header, _), ks) => (header, ks.foldl (fun w k => w + size reqs[k]!) 0, ks)
  let total := statements.foldl (fun t (_, w, _) => t + w) 0
  let share := max 1 (total / lanes)
  let cap := max 1 (share / 2)
  -- A header's statements as one unit when they fit in a share; small non-empty-header units sharing
  -- a leading prefix cluster up to `share / 2` for command-prefix trie reuse.
  let mut units : Array (Nat × Array Nat) := #[]
  if byHeader then
    let mut headers : Std.HashMap String (Nat × Array (Nat × Array Nat)) := {}
    for (header, w, ks) in statements do
      if header.isEmpty then units := units.push (w, ks)
      else headers := headers.alter header fun entry? =>
        let (hw, members) := entry?.getD (0, #[])
        some (hw + w, members.push (w, ks))
    let mut prefixBuckets : Std.HashMap String (Array (Nat × Array Nat)) := {}
    for (header, hw, members) in headers do
      if hw ≤ share then
        let merged := members.foldl (fun all (_, ks) => all ++ ks) #[]
        if hw < cap then
          let pk := headerPrefixKey header
          prefixBuckets := prefixBuckets.alter pk fun cur? => some ((cur?.getD #[]).push (hw, merged))
        else
          units := units.push (hw, merged)
      else
        units := units ++ members
    for (_, bucket) in prefixBuckets.toArray do
      let mut curW := 0
      let mut curKs : Array Nat := #[]
      for (w, ks) in bucket do
        if !curKs.isEmpty && curW + w > cap then
          units := units.push (curW, curKs)
          curW := 0
          curKs := #[]
        curW := curW + w
        curKs := curKs ++ ks
      if !curKs.isEmpty then
        units := units.push (curW, curKs)
  else
    units := statements.map fun (_, w, ks) => (w, ks)
  if byNamespace && namespaceHomesEnabled then
    let mut spaces : Std.HashMap String (Nat × Array (Nat × Array Nat)) := {}
    for (w, ks) in units do
      spaces := spaces.alter reqs[ks[0]!]!.targetNamespace fun entry? =>
        let (sw, members) := entry?.getD (0, #[])
        some (sw + w, members.push (w, ks))
    units := #[]
    for (_, sw, members) in spaces do
      if sw ≤ share then units := units.push (sw, members.foldl (fun all (_, ks) => all ++ ks) #[])
      else units := units ++ members
  -- Heaviest first, ties broken deterministically by first request index (strict total order).
  let weighed := units.qsort fun a b => a.1 > b.1 || (a.1 == b.1 && a.2[0]! < b.2[0]!)
  let mut load := Array.replicate lanes 0
  let mut homes := Array.replicate reqs.size 0
  for (w, ks) in weighed do
    if w > share && ks.size > 1 then
      -- Split across only `kLanes = ceil(w / share)` least-loaded lanes to retain locality.
      let kLanes := min lanes (max 2 ((w + share - 1) / share))
      let laneOrder := (Array.range lanes).qsort fun a b =>
        load[a]! < load[b]! || (load[a]! == load[b]! && a < b)
      let subset := laneOrder.extract 0 kLanes
      for k in ks do
        let mut bestIdx := subset[0]!
        for l in subset do
          if load[l]! < load[bestIdx]! then bestIdx := l
        homes := homes.set! k bestIdx
        load := load.modify bestIdx (· + size reqs[k]!)
    else
      let mut best := 0
      for i in [1:lanes] do
        if load[i]! < load[best]! then best := i
      load := load.modify best (· + w)
      for k in ks do homes := homes.set! k best
  return some homes

/-- Dispatch the heavier independent proofs first (`Req.weight`) to reduce the batch's final idle
workers. Keep original indices for IDs, retries, kernel input, and completion tracking. -/
def batchOrder (cfg : Config) (reqs : Array Req) : Array Nat :=
  let indices := (List.range reqs.size).toArray
  if cfg.mode != .pool || cfg.stream || cfg.jobs ≤ 1 then indices else
    let sizes := reqs.map Req.weight
    indices.qsort fun i j =>
      if sizes[i]! == sizes[j]! then i < j else sizes[i]! > sizes[j]!

/-- The id a request is answered under and, for an `id` that is not a string, the reason it cannot be read. A
request without one is `req-N`; one with a number is answered under the number's text, so that its sender finds
the answer. -/
private def requestId (j : Json) (n : Nat) : String × Option String :=
  match j.getObjVal? "id" with
  | .ok (.str id) => (id, none)
  | .error _ | .ok .null => (s!"req-{n}", none)
  | .ok other => (other.compress, some "`id` must be a string")

/-- Decode a `Req` from an already-parsed `Json` object (avoiding duplicate `Json.parse` calls). -/
private def reqFromJson (j : Json) (line : String) (n : Nat) (fromPool := false) : Req :=
  let (id, badId) := requestId j n
  let bad? := badId <|> textFieldError? j ["cmd", "header", "statement", "target", "file"]
  match (bad?.map Except.error).getD (budgetField? j "deadline_ms") with
  | .error e => { id, cmd := "", unreadable := some e, raw := line }
  | .ok deadlineMs =>
    { id, deadlineMs
      -- Only the pool's own lines to its workers say that a request could not be read.
      unreadable := if fromPool then (j.getObjValAs? String "unreadable").toOption else none
      cmd := (j.getObjValAs? String "cmd").toOption.getD ""
      header := (j.getObjValAs? String "header").toOption
      statement := (j.getObjValAs? String "statement").toOption
      target := (j.getObjValAs? String "target").toOption
      file := (j.getObjValAs? String "file").toOption
      raw := line }

private def parseLineJson (line : String) (fromPool := false) : Except String Json :=
  -- A number too large to read is refused before Lean's parser reads it (`Lean.Turbo.parseJson`). Not in a line of
  -- the pool's own, which writes a request's numbers out in digits (B632).
  if let some why := (if fromPool then none else oversizedJsonNumber? line) then .error why
  else match Json.parse line with
    | .error e => .error s!"not JSON: {e}"
    | .ok j => .ok j

def parseReq (line : String) (n : Nat) (fromPool := false) : Req :=
  match parseLineJson line fromPool with
  | .error e => { id := s!"parse-error-{n}", cmd := "", unreadable := some e, raw := line }
  | .ok j => reqFromJson j line n fromPool

/--
A file name derived from a request id, safe to join onto a directory.

`--export-terms` wrote `{dir}/{id}.olean` with `id` taken verbatim from the
request, and `--mode fork` did the same for its scratch file. An id of
`../outside/x` therefore wrote outside the directory -- measured, not
hypothesised. Ids come from whatever produced the batch, which for this tool is
a model or a dataset pipeline, so the directory has to be a boundary rather than
a suggestion.

Every character outside `[A-Za-z0-9._-]` becomes `_`, so no separator and no
`..` survives; the stem is truncated; and the id's hash is appended so that two
ids which sanitise to the same stem still get their own file rather than
silently overwriting one another.
-/
def safeFileName (id : String) : String :=
  let safe := fun (c : Char) => c.isAlphanum || c == '.' || c == '_' || c == '-'
  let cleaned := String.ofList (id.toList.map (fun c => if safe c then c else '_'))
  -- A leading `.` would make the export a hidden file, and `..` a confusing
  -- one, so prefix it away. It is already harmless -- `_` has replaced every
  -- separator by here -- but a directory listing should show what was written.
  let truncated := String.ofList (cleaned.toList.take 80)
  let stem := if truncated.startsWith "." then "_" ++ truncated else truncated
  -- Masked in `UInt64` before `toNat`: a value above `2^63` would otherwise
  -- allocate a bignum just to be printed.
  let h := ((hash id) &&& 0xFFFFFFFF).toNat
  if stem.isEmpty then s!"id-{h}" else s!"{stem}-{h}"

/-- Where `--export-delta` writes a request's declarations. Ids are not unique in
practice (several corpora reuse problem names), and a shared name would let one
request's file overwrite another's while the first verdict still points at it.
The process id separates pool workers and the monotonic clock separates one
worker's requests. -/
def deltaFileFor (dir id : String) (ext : String := "ndjson") : IO String := do
  let pid ← IO.Process.getPID
  let t ← IO.monoNanosNow
  return s!"{dir}/{safeFileName id}-{pid}-{t}.{ext}"

/-- Where `--export-terms` writes what the request `id` added, in every mode that checks: a name of its own, as
a delta's (`deltaFileFor`), so that a request sent again under the same id does not overwrite the first one's. -/
def termFileFor (cfg : Config) (id : String) : IO (Option String) :=
  cfg.exportDir.mapM fun dir => deltaFileFor dir id "olean"

/-- One request's check, with the exports it asks for: a whole file under `--files`, otherwise a candidate
bound to its trusted statement. The same in a pool's worker, inline and in a forked child. -/
def checkRequest (cfg : Config) (warm : Command.State) (r : Req) : IO CheckResult := do
  if let some why := r.unreadable then return { ok := false, errors := #[why] }
  if cfg.files then
    if r.target.isSome || r.statement.isSome then
      return { ok := false, errors := #["under --files a request is a whole file, without a target or statement"] }
    return ← checkWholeFile warm r.cmd cfg.strict (file := r.file)
  let dp ← cfg.deltaDir.mapM (fun d => deltaFileFor d r.id)
  let sp ← cfg.statementDir.mapM (fun d => deltaFileFor d r.id "challenge.ndjson")
  checkAgainst warm r.cmd (collectAx := cfg.axioms) (kernelBench := cfg.kernelBench)
    (autoImplicit := cfg.autoImplicit) (target := r.target) (statement := r.statement)
    (exportPath := ← termFileFor cfg r.id) (deltaPath := dp) (statementPath := sp)
    (deltaBaseId := cfg.deltaBaseId.getD "") (header := r.header) (strict := cfg.strict)
    (useSnaps := true) (cacheTrusted := !r.singletonStmt)

private def pushJsonStrArr (acc : String) (xs : Array String) : String := Id.run do
  let mut out := acc.push '['
  for i in [:xs.size] do
    if i > 0 then out := out.push ','
    out := Json.renderString xs[i]! out
  return out.push ']'

@[inline] private def pushJsonBool (acc : String) (b : Bool) : String :=
  if b then acc ++ "true" else acc ++ "false"

/-- Direct JSON serializer for `CheckResult`, emitting exact field names and RFC 8259 escaping
without constructing an intermediate `Json.mkObj` RB-tree. Always begins with `{"id":...`. -/
private def checkResultJsonStr (r : CheckResult) (id : String) : String :=
  let acc := Json.renderString id "{\"id\":"
  let acc := pushJsonBool (acc ++ ",\"ok\":") r.ok
  let acc := acc ++ ",\"ms\":" ++ toString r.elapsedMs
  let acc := pushJsonBool (acc ++ ",\"used_sorry\":") r.usedSorry
  let acc := pushJsonStrArr (acc ++ ",\"errors\":") r.errors
  let acc := pushJsonStrArr (acc ++ ",\"warnings\":") r.warnings
  let acc := pushJsonStrArr (acc ++ ",\"decls\":") r.decls
  let acc := pushJsonStrArr (acc ++ ",\"axioms\":") r.axioms
  let acc := acc ++ ",\"t_setup\":" ++ toString r.msSetup
  let acc := acc ++ ",\"t_elab\":" ++ toString r.msElab
  let acc := acc ++ ",\"t_decls\":" ++ toString r.msDecls
  let acc := acc ++ ",\"t_axioms\":" ++ toString r.msAxioms
  let acc := acc ++ ",\"t_kernel\":" ++ toString r.msKernel
  let acc := acc ++ ",\"n_kernel\":" ++ toString r.nKernel
  let acc := acc ++ ",\"src_chars\":" ++ toString r.srcChars
  let acc := acc ++ ",\"term_nodes\":" ++ toString r.termNodes
  let acc := pushJsonStrArr (acc ++ ",\"bad_axioms\":") r.badAxioms
  let acc := pushJsonBool (acc ++ ",\"declared_axiom\":") r.declaredAxiom
  let acc := pushJsonBool (acc ++ ",\"canceled\":") r.canceled
  let acc := pushJsonBool (acc ++ ",\"timeout\":") r.timedOut
  let acc := if r.undecidedBinding then acc ++ ",\"undecided_binding\":true" else acc
  let acc := match r.termsFile with
    | some path => Json.renderString path (acc ++ ",\"terms\":")
    | none => acc
  let acc := match r.deltaFile with
    | some path => Json.renderString path (acc ++ ",\"delta\":")
    | none => acc
  let acc := match r.statementFile with
    | some path => Json.renderString path (acc ++ ",\"statement\":")
    | none => acc
  let acc := match r.heartbeats with
    | some n =>
      let acc := acc ++ ",\"hb\":" ++ toString n
      if r.rechecked then acc ++ ",\"hb_rechecked\":true" else acc
    | none => acc
  let acc := match r.policy with
    | some rule => Json.renderString rule (acc ++ ",\"policy\":")
    | none => acc
  acc.push '}'

/-- An answer the engine gives a request itself, with `reason` as its error. `unchecked`: no worker checked the request:
no worker was left to take it, after the worker it was queued for had died with no spare left, or at all, so the answer
says nothing of the proof; it says so with `"checked": false`, which no other answer has (review-c36 F1). -/
def failJson (id reason : String) (canceled := false) (unchecked := false) : String :=
  let acc := Json.renderString id "{\"id\":"
  let acc := Json.renderString reason (acc ++ ",\"ok\":false,\"ms\":0,\"used_sorry\":false,\"errors\":[")
  let acc := pushJsonBool (acc ++ "],\"warnings\":[],\"decls\":[],\"axioms\":[],\"bad_axioms\":[],\"declared_axiom\":false,\"canceled\":") canceled
  let acc := acc ++ ",\"timeout\":false,\"t_setup\":0,\"t_elab\":0,\"t_decls\":0,\"t_axioms\":0"
  let acc := if unchecked then acc ++ ",\"checked\":false" else acc
  acc.push '}'

/-- A race's answer when none of its `n` alternatives passed and none passed with `sorry`: `failures` says why each
failed, `undecided`, which an alternative that was stopped or not checked makes, is its `timeout`, and `unchecked`
says that no worker checked any. -/
def raceFailedLine (id : String) (n : Nat) (failures : Array String) (undecided : Bool) (unchecked := false) :
    String :=
  (Json.mkObj ([("id", .str id), ("ok", .bool false), ("ms", .num 0),
    ("alternative", .null), ("alternatives", .num n), ("used_sorry", .bool false),
    ("errors", .arr (failures.map .str)), ("warnings", .arr #[]), ("decls", .arr #[]),
    ("axioms", .arr #[]), ("bad_axioms", .arr #[]), ("declared_axiom", .bool false),
    ("canceled", .bool false), ("timeout", .bool undecided),
    ("t_setup", .num 0), ("t_elab", .num 0), ("t_decls", .num 0), ("t_axioms", .num 0)]
    ++ (if unchecked then [("checked", .bool false)] else []))).compress

/-- The id an answer from a worker carries: every answer outside kernel mode is a JSON object with its request's. -/
def answerId (text : String) : Option String :=
  match Json.parse text with
  | .ok j => (j.getObjValAs? String "id").toOption
  | .error _ => none

/-- Fast check whether a verdict line carries `sent` as its `id`: avoids `Json.parse` for canonical
`{"id":"...",...}` lines emitted by `checkResultJsonStr`/`failJson`, falling back to `answerId`. -/
@[inline] private def matchesAnswerId (text sent : String) : Bool :=
  let pref := Json.renderString sent "{\"id\":" ++ ","
  if text.startsWith pref then true
  else answerId text == some sent

/-- A kernel-mode verdict under the id the pool gave its request. The worker reads the id off the term's own line
and writes `?` where it finds no string, so several such requests could not be told apart; a request the pool
could not read is answered with the reason. -/
private def kernelVerdict (r : Req) (text : String) : String :=
  match r.unreadable with
  | some why => ({ id := r.id, ok := false, error := some why : TermResult }).toJson.compress
  | none => if (text.splitOn "\"id\":\"?\"").length == 1 then text else withId text r.id

/-- Build Lean's library-search indexes in this process, now.

`exact?`/`apply?` and `rw?` each search a discrimination tree over every
imported declaration, built on first use and kept in a process-global `IO.Ref`
(`Lean.Meta.Tactic.LibrarySearch`, `Lean.Meta.Tactic.Rewrites`). The build is
parallel, but a pool worker is pinned to one CPU, so each worker that meets its
first search builds the whole tree alone: on the 96-core Xeon, the four of the
1,988 public prover proofs whose search builds it took a median 89–106 s each
(46 runs), against 4–17 s with the tree already built, and every worker paid it
again. Built here, before the fork, it costs the parent a few seconds with all
its threads and every worker inherits the finished tree.

Done by elaborating a search against the warm state rather than by naming the
indexes, which are private to Lean and differ across releases; the resulting
environment and messages are discarded, so nothing about any checked proof
changes except when its search index was built. The `exact?` goal is one that
`solve_by_elim` cannot close, because `exact?` tries that first and only consults
the index when it fails.

The build runs on Lean's task manager, which leaves worker threads in this
process. A fork copies the manager but not its threads, so the manager is
drained and restarted empty before anything forks; without that a worker that
later queues a task waits forever (reproduced: a proof that awaits an
`IO.asTask` lost its worker to the timeout after a prebuild, and passed
without one).

The build gets at most 16 threads. More only burn CPU: on the Xeon, with one
`exact?` index, 8 to 64 threads all took 5.6–6.9 s while the CPU grew with the
thread count (34 CPU-seconds at 8, 157 at 64), and the default 192 took 6.6–10.1 s
and 341–583 CPU-seconds. A pinned worker is the extreme case: its threads all
share one CPU. -/
def prebuildSearchIndexes (warm : Command.State) (exact rw : Bool := true) : IO Unit := do
  let t0 ← IO.monoMsNow
  -- Indexes loaded from beside a snapshot image are already built.
  let exact := exact && (← Lean.Meta.LibrarySearch.getImportCaches).1.isNone
  let rw := rw && (← Lean.Meta.Rewrites.getImportCache).isNone
  if !exact && !rw then return
  -- Up to 16 threads, as measured above; the cap of 2 the forks need comes back before any fork.
  resetTaskManager 16
  try Lean.Turbo.buildSearchIndexes warm.env exact rw catch e =>
    -- The search tactics themselves, as before this build existed: slower, but they cannot be wrong.
    IO.eprintln s!"[leaner] building the search indexes directly failed ({e}); searching instead"
    if exact then
      let _ ← try checkAgainst warm "theorem searchWarmup (n : Nat) : 0 < n.succ := by exact?" (target := some "searchWarmup") (statement := some "∀ n : Nat, 0 < n.succ") catch _ => pure default
    if rw then
      let _ ← try checkAgainst warm "theorem searchWarmup (n : Nat) : n + 0 = n := by rw?" (target := some "searchWarmup") (statement := some "∀ n : Nat, n + 0 = n") catch _ => pure default
  resetTaskManager 0
  IO.eprintln s!"[leaner] built the library-search indexes (exact?: {exact}, rw?: {rw}) in {(← IO.monoMsNow) - t0} ms"

private def waitChildren : IO Unit := do
  repeat
    let result ← waitAny
    if (result >>> 32).toUInt32 == 0xFFFFFFFF then break

/-- Live worker PIDs tracked by an active pool so `waitWorkers` can terminate straggler workers
(such as `SIGSTOP`'d workers whose `endWith` watcher thread cannot run on macOS) if they do not
exit within `limitMs` after EOF. -/
private builtin_initialize poolPidsRef : IO.Ref (Std.HashMap Nat UInt32) ← IO.mkRef {}

/-- The wait for the workers once the batch is done: whether they all left within `limitMs`. A worker leaves when
its request channel ends; if one is still running after `limitMs` (e.g. stuck or `SIGSTOP`'d so its `endWith`
watcher thread cannot run), any remaining live workers are terminated (`SIGKILL`) and reaped before the pool exits.

`hadChildren`: this process had children when it started, which are not the pool's. A shell can run `lean` in the
place of a process that has some: for an output with two targets (`lean --turbo … > FILE | tail`), zsh leaves it the
child that copies the output, which ends only once `lean` has closed it. The pool waited for that child as for a
worker: for ever at first, then for `limitMs` (B814). Now it waits for the processes it forked, and those they forked. -/
private def waitWorkers (scratch : String) (hadChildren : Bool) (limitMs : Nat := 10000) : IO Bool := do
  let start ← IO.monoMsNow
  let mut kicked := start
  let mut pause : UInt32 := 1
  let mut reaped : Std.HashSet UInt32 := {}
  repeat
    let pid := ((← tryWaitAny) >>> 32).toUInt32
    -- No child left; or one has just left, and the next may follow at once.
    if pid == 0xFFFFFFFF then
      poolPidsRef.set {}
      return true
    if pid != 0 then
      reaped := reaped.insert pid
      pause := 1
      continue
    if hadChildren then
      unless ← forksLeft do
        poolPidsRef.set {}
        return true
    let now ← IO.monoMsNow
    if now - start ≥ limitMs then
      IO.eprintln s!"[leaner] WARNING: a worker was still running {now - start} ms after the batch; the pool ends without it"
      let live ← poolPidsRef.swap {}
      for (_, wpid) in live do
        if wpid != 0 && wpid != 0xFFFFFFFF && !reaped.contains wpid then
          try Lean.Turbo.ParallelBlocks.killProcess wpid catch _ => pure ()
      for _ in [0:50] do
        let rpid := ((← tryWaitAny) >>> 32).toUInt32
        if rpid == 0xFFFFFFFF then break
        if rpid != 0 then continue
        if hadChildren then
          unless ← forksLeft do break
        IO.sleep 10
      return false
    if now - kicked ≥ 1000 then
      kicked := now
      for entry in (← try System.FilePath.readDir scratch catch _ => pure #[]) do
        if entry.fileName.endsWith ".req" then kickFifo entry.path.toString
    IO.sleep pause
    pause := min (pause * 2) 50
  poolPidsRef.set {}
  return true

/-- Elaborate the distinct trusted contexts (header and statement) of `reqs` into the checker's
cache before the workers are forked, on `cfg.jobs` dedicated threads; every worker inherits the
cache. Each worker would otherwise elaborate every statement it meets, and a statement with many
hypotheses costs as much as its proof. The standard output here is the verdict stream, so what a header
prints goes to the log, as it does in a worker. A header that changes the state the imported libraries keep leaves the
workers to prepare the contexts themselves (`Lean.Turbo.dropPreparedIfLibraryChanged`, B472). -/
def warmTrustedContexts (warm : Command.State) (reqs : Array Req) (cfg : Config) : IO Unit := do
  let mut seen : Std.HashSet (String × String) := {}
  let mut distinct : Array Req := #[]
  for r in reqs do
    let some statement := r.statement | continue
    let key := (r.header.getD "", statement)
    unless seen.contains key do
      seen := seen.insert key
      distinct := distinct.push r
  if distinct.isEmpty then return
  let t0 ← IO.monoMsNow
  let lanes := (min cfg.jobs distinct.size).max 1
  let tasks ← (List.range lanes).toArray.mapM fun lane => IO.asTask (prio := .dedicated) do
    let mut reqs : Array Lean.Turbo.Request := #[]
    let mut i := lane
    while i < distinct.size do
      let r := distinct[i]!
      i := i + lanes
      reqs := reqs.push {
        id := r.id, cmd := r.cmd, target := r.target.getD "", statement := r.statement.getD "",
        header := r.header }
    Lean.Turbo.withCandidateStreams <| Lean.Turbo.prepareTrustedMany warm reqs cfg.strict
  for t in tasks do
    discard <| IO.wait t
  if ← Lean.Turbo.dropPreparedIfLibraryChanged warm.env then
    IO.eprintln "[leaner] a trusted header changed the state that the imported libraries keep, so the workers \
      prepare the trusted contexts themselves"
    return
  IO.eprintln s!"[leaner] prepared {distinct.size} trusted contexts on {lanes} threads in {(← IO.monoMsNow) - t0} ms"

/-! ## Internal binary framing over full-duplex `socketpair` FDs -/

private def tagHello     : UInt8 := 0
private def tagIndex     : UInt8 := 1
private def tagStreamReq : UInt8 := 2
private def tagKernelRaw : UInt8 := 3
private def tagSpawn     : UInt8 := 4
private def tagAlive     : UInt8 := 5
private def tagVerdict   : UInt8 := 1

@[inline] private def pushU32LE (b : ByteArray) (v : UInt32) : ByteArray :=
  b |>.push (v &&& 0xFF).toUInt8
    |>.push ((v >>> 8) &&& 0xFF).toUInt8
    |>.push ((v >>> 16) &&& 0xFF).toUInt8
    |>.push ((v >>> 24) &&& 0xFF).toUInt8

@[inline] private def pushU64LE (b : ByteArray) (v : UInt64) : ByteArray :=
  pushU32LE (pushU32LE b (v &&& 0xFFFFFFFF).toUInt32) (v >>> 32).toUInt32

@[inline] private def readU32LE (b : ByteArray) (off : Nat) : UInt32 :=
  b[off]!.toUInt32 ||| (b[off + 1]!.toUInt32 <<< 8)
    ||| (b[off + 2]!.toUInt32 <<< 16) ||| (b[off + 3]!.toUInt32 <<< 24)

@[inline] private def readU64LE (b : ByteArray) (off : Nat) : UInt64 :=
  (readU32LE b off).toUInt64 ||| ((readU32LE b (off + 4)).toUInt64 <<< 32)

private def encodeU32Payload (v : UInt32) : ByteArray :=
  pushU32LE (ByteArray.emptyWithCapacity 4) v

private def encodeSpawnPayload (index : Nat) (cpu : Option UInt32) : ByteArray :=
  pushU32LE (pushU32LE (ByteArray.emptyWithCapacity 8) index.toUInt32) (cpu.getD 0xFFFFFFFF)

/-- Compact binary encoding of a streamed `Req`: avoids JSON escaping in parent and `Json.parse` in worker. -/
private def encodeStreamReq (r : Req) : ByteArray := Id.run do
  let idB := r.id.toUTF8
  let cmdB := r.cmd.toUTF8
  let hdrB := r.header.map String.toUTF8
  let stmtB := r.statement.map String.toUTF8
  let tgtB := r.target.map String.toUTF8
  let fileB := r.file.map String.toUTF8
  let unrdB := r.unreadable.map String.toUTF8
  let flags : UInt8 :=
    (if hdrB.isSome then 1 else 0) ||| (if stmtB.isSome then 2 else 0)
    ||| (if tgtB.isSome then 4 else 0) ||| (if r.deadlineMs.isSome then 8 else 0)
    ||| (if fileB.isSome then 16 else 0) ||| (if unrdB.isSome then 32 else 0)
  let cap := 1 + 4 + idB.size + 4 + cmdB.size
    + (hdrB.map (4 + ·.size)).getD 0 + (stmtB.map (4 + ·.size)).getD 0
    + (tgtB.map (4 + ·.size)).getD 0 + (if r.deadlineMs.isSome then 8 else 0)
    + (fileB.map (4 + ·.size)).getD 0 + (unrdB.map (4 + ·.size)).getD 0
  let mut b := ByteArray.emptyWithCapacity cap
  b := b.push flags
  b := pushU32LE b idB.size.toUInt32 ++ idB
  b := pushU32LE b cmdB.size.toUInt32 ++ cmdB
  if let some h := hdrB then b := pushU32LE b h.size.toUInt32 ++ h
  if let some s := stmtB then b := pushU32LE b s.size.toUInt32 ++ s
  if let some t := tgtB then b := pushU32LE b t.size.toUInt32 ++ t
  if let some d := r.deadlineMs then b := pushU64LE b d.toUInt64
  if let some f := fileB then b := pushU32LE b f.size.toUInt32 ++ f
  if let some u := unrdB then b := pushU32LE b u.size.toUInt32 ++ u
  return b

private def readLenStr (b : ByteArray) (off : Nat) : Option (String × Nat) :=
  if off + 4 > b.size then none
  else
    let n := (readU32LE b off).toNat
    let start := off + 4
    if start + n > b.size then none
    else some (String.fromUTF8! (b.extract start (start + n)), start + n)

private def decodeStreamReq (b : ByteArray) : Option Req := do
  if b.size < 1 then none
  let flags := b[0]!
  let (id, off) ← readLenStr b 1
  let (cmd, off) ← readLenStr b off
  let (header, off) ← if (flags &&& 1) != 0 then
      let (s, off') ← readLenStr b off; some (some s, off')
    else some (none, off)
  let (statement, off) ← if (flags &&& 2) != 0 then
      let (s, off') ← readLenStr b off; some (some s, off')
    else some (none, off)
  let (target, off) ← if (flags &&& 4) != 0 then
      let (s, off') ← readLenStr b off; some (some s, off')
    else some (none, off)
  let (deadlineMs, off) ← if (flags &&& 8) != 0 then
      if off + 8 > b.size then none else some (some (readU64LE b off).toNat, off + 8)
    else some (none, off)
  let (file, off) ← if (flags &&& 16) != 0 then
      let (s, off') ← readLenStr b off; some (some s, off')
    else some (none, off)
  let (unreadable, _) ← if (flags &&& 32) != 0 then
      let (s, off') ← readLenStr b off; some (some s, off')
    else some (none, off)
  return { id, cmd, header, statement, target, deadlineMs, file, unreadable }

/-- Encodes worker verdict reply: 5-byte binary header (`[flags:u8, ms:u32_le]`), optional
length-prefixed retiring reason (when bit 4 is set in `flags`), and raw JSON bytes.
Flags: bit 0 = `ok`, bit 1 = `canceled`, bit 2 = `timedOut`, bit 3 = `stray` (B316),
bit 4 = `retiring` (B154/B804), bit 5 = `usedSorry`.
The parent reads every flag and `ms` in O(1) without calling `Json.parse`, and worker-private
metadata (`stray`, `retiring`) never enters the client JSON payload. -/
private def encodeVerdictPayload (flags : UInt8) (ms : Nat) (retiringWhy? : Option String)
    (jsonStr : String) : ByteArray :=
  let jb := jsonStr.toUTF8
  match retiringWhy? with
  | some why =>
    let wb := why.toUTF8
    let b := (ByteArray.emptyWithCapacity (5 + 4 + wb.size + jb.size)).push (flags ||| 16)
    let b := pushU32LE b ms.toUInt32
    let b := pushU32LE b wb.size.toUInt32 ++ wb
    b ++ jb
  | none =>
    let b := (ByteArray.emptyWithCapacity (5 + jb.size)).push (flags &&& (255 - 16))
    pushU32LE b ms.toUInt32 ++ jb

private def decodeVerdictPayload (payload : ByteArray) : Option (UInt8 × Nat × Option String × String) := do
  if payload.size < 5 then none
  let flags := payload[0]!
  let ms := (readU32LE payload 1).toNat
  if (flags &&& 16) != 0 then
    let (why, off) ← readLenStr payload 5
    let text := String.fromUTF8! (payload.extract off payload.size)
    return (flags, ms, some why, text)
  else
    let text := String.fromUTF8! (payload.extract 5 payload.size)
    return (flags, ms, none, text)

/-- Whether a task is still queued or running in this process (`liveTasks`) after a file or request has been
answered: those of the file's own elaboration have ended by then, or end within a few milliseconds, so the count
is given 100 ms to fall to 0. A task that the file's or request's code started and left running, such as an
`IO.asTask` from an `#eval`, keeps it up: in `lean` it ends with the file's process, unrun or not (B520). So does
what it left on libuv's event loop (`loopBusy`), such as a timer that a task waits for, which is not a task queued
or running until it fires (B531). -/
def tasksLeft : IO Bool := do
  for _ in [0:100] do
    if (← liveTasks) == 0 && !(← loopBusy) then return false
    IO.sleep 1
  return (← liveTasks) != 0 || (← loopBusy)

/-- Why a worker ends once it has answered, for the memory it has added to the `baseBytes` it held when it began:
more than `budgetMb` MiB (`privateBytes`, `Config.workerMemoryMb`, B804); `none` within it, or without a budget (`0`).
What it held when it began is left out because on Linux it includes the pages it still shares with the process it was
forked from. -/
def overMemoryBudget? (budgetMb : Nat) (baseBytes : UInt64) : BaseIO (Option String) := do
  if budgetMb == 0 then return none
  let mb := ((← privateBytes).toNat - baseBytes.toNat) / 1048576
  return if mb > budgetMb then some s!"it has grown by {mb} MB, over its memory budget of {budgetMb} MB" else none

/-- The memory budget of a pool's workers in MiB (`Config.workerMemoryMb`): by default half the machine's memory
shared among `--jobs` workers or its hardware threads, whichever are more, at least 1,024, and none where the machine's
memory cannot be read. By the threads too, so that pools side by side, as `leaner check` runs them with a share of its
`--jobs` each, keep to about half the machine's memory together. -/
def workerMemoryBudgetMb (cfg : Config) : BaseIO Nat := do
  if let some mb := cfg.workerMemoryMb then return mb
  let machine := (← physicalBytes).toNat / 1048576
  let threads := (System.Platform.Internal.getHardwareConcurrency ()).toNat
  return if machine == 0 then 0 else max 1024 (machine / (2 * (max cfg.jobs threads).max 1))

/-- Why a worker's answer says that the worker ends after it (`tasksLeft`, B154; `overMemoryBudget?`, B804), if it
does. Kept for compatibility; socketpair verdicts carry retiring reasons in the binary header. -/
def retiringReason? (resp : String) : Option String :=
  if (resp.splitOn "\"retiring\":").length ≤ 1 then none else
    (Json.parse resp.trimAscii.toString).toOption.bind fun j => (j.getObjValAs? String "retiring").toOption

/-- The loop a forked worker runs over its full-duplex `socketpair` FD: sends its PID hello, then
reads framed requests (4-byte batch index, binary streaming request, kernel raw term, or before the
first request `tagAlive` / `SCM_RIGHTS` `tagSpawn`) and replies with binary-header-prefixed JSON verdicts.
The child of a `tagSpawn` returns its `(newFd, childCpu)` to `runWorker` so the zygote's loop frame
and socket are closed cleanly (B890). -/
partial def workerLoop (cfg : Config) (warm : Command.State) (reqs : Array Req)
    (sockFd : UInt32) (cpu : Option UInt32) : IO (Option (UInt32 × Option UInt32)) := do
  if cfg.singleThreaded then setSingleThreaded true
  if let some c := cpu then
    try pinCpu c catch e =>
      IO.eprintln s!"[leaner] WARNING: could not pin a worker to CPU {c} ({e}); it runs unpinned"
  -- The parent cancels a check by signal, so it needs the pid: sent immediately as `tagHello`.
  try installCancelHandler catch e =>
    IO.eprintln s!"[leaner] WARNING: a worker cannot be cancelled ({e})"
  -- What the kernel built for a check that a deadline or a cancellation stops is freed after the answer (B399).
  deferKernelFrees true
  endWith cfg.owner
  -- A request's code can change the working directory and the environment variables, and `lean FILE` begins every
  -- file with those it was started with: each request begins with those the worker began with (B462, B463).
  keepCheckingState
  try fdWriteFrame sockFd tagHello (encodeU32Payload (← getPid)) catch _ => exitNow 0
  if cfg.memLimitMb > 0 then
    setLimits (limitBytes cfg.memLimitMb) 0
  let mut served := false
  -- A worker whose file or request left a task running ends once it has answered, so that the task cannot write in
  -- what the next file or request reads (B520), and the pool takes a spare for it (B154). Not without spares, where
  -- the pool could not replace it, nor in a single-threaded worker, which runs each task to its end at once.
  let mayRetire := !cfg.singleThreaded && cfg.spares != some 0
  -- A worker that has grown by more than its memory budget ends too once it has answered, single-threaded or not, so
  -- that its caches start again empty in the spare that takes its place (B804).
  let budgetMb ← workerMemoryBudgetMb cfg
  let mayRetireForMemory := cfg.spares != some 0 && budgetMb != 0
  let baseBytes ← if mayRetireForMemory then privateBytes else pure 0
  repeat
    let some (tag, payload) ← (try fdReadFrame sockFd catch _ => pure none) | break
    if !served && tag == tagAlive then
      let ok ← try fdWriteFrame sockFd tagAlive .empty; pure true catch _ => pure false
      unless ok do break
      continue
    if !served && tag == tagSpawn then
      let newFd ← try fdRecvFd sockFd catch _ => do exitNow 1; pure 0
      let index := if payload.size ≥ 4 then (readU32LE payload 0).toNat else 0
      let cpuRaw := if payload.size ≥ 8 then readU32LE payload 4 else 0xFFFFFFFF
      let childCpu := if cpuRaw == 0xFFFFFFFF then none else some cpuRaw
      let pid ← forkProcess
      if pid == 0 then
        -- Close the zygote's control socket before entering `workerLoop` (strict isolation, B890).
        try fdClose sockFd catch _ => pure ()
        Lean.Turbo.ParallelBlocks.helperSlotRef.set (Lean.Turbo.ParallelBlocks.workerSlot index)
        return some (newFd, childCpu)
      try fdClose newFd catch _ => pure ()
      let replyPid := if pid == 0xFFFFFFFF then 0 else pid
      try fdWriteFrame sockFd tagSpawn (encodeU32Payload replyPid) catch _ => break
      continue
    served := true
    let (replyPayload, retire) ←
      if cfg.mode == .kernel then
        let raw :=
          if tag == tagIndex && payload.size ≥ 4 then
            (reqs[(readU32LE payload 0).toNat]?).map (·.raw) |>.getD ""
          else String.fromUTF8! payload
        if cfg.timeoutS > 0 then setLimits 0 (limitSecs cfg.timeoutS)
        -- A kernel-mode verdict cannot say it was cancelled, so there a signal left from before is dropped.
        cancelReset
        let res ← try checkTerm warm.env raw (checkAxioms := cfg.axioms) (rl := cfg.strict)
                  catch e => pure { id := "?", ok := false, error := some e.toString : TermResult }
        if cfg.timeoutS > 0 then setLimits 0 0
        cancelReset
        let flags : UInt8 := if res.ok then 1 else 0
        pure (encodeVerdictPayload flags (res.micros / 1000) none res.toJson.compress, false)
      else
        let req : Req :=
          if tag == tagIndex && payload.size ≥ 4 then
            reqs[(readU32LE payload 0).toNat]?.getD default
          else if tag == tagStreamReq then
            (decodeStreamReq payload).getD default
          else
            parseReq (String.fromUTF8! payload) 0 (fromPool := true)
        -- Build search index before the request's timeout starts; checks `req.cmd` directly (no JSON re-parse).
        if req.cmd.any (· == '?') then Lean.Turbo.ensureSearchIndexes warm.env req.cmd
        if cfg.timeoutS > 0 then setLimits 0 (limitSecs cfg.timeoutS)
        setDeadlineMs (req.deadlineMs.getD cfg.deadlineMs)
        let res ← try checkRequest cfg warm req
                  catch e => pure { ok := false, errors := #[e.toString] : CheckResult }
        setDeadlineMs 0
        -- A stop that no signal of the pool's explains: the pool answers it as a stray's (B316).
        let isStray ← if res.canceled then cancelStray else pure false
        -- Disarm alarm before checking `tasksLeft` / memory budget: wait is the pool's, not the check's (B537).
        if cfg.timeoutS > 0 then setLimits 0 0
        let tasks ← if mayRetire then tasksLeft else pure false
        let why? ← if tasks then pure (some "its request left a task running")
          else if mayRetireForMemory then overMemoryBudget? budgetMb baseBytes
          else pure none
        let why? ← match why? with
          | some why => pure (if (← sparesGet) != 0 then some why else none)
          | none => pure none
        -- A cancellation of this request is spent. Cleared before the answer and not before the next request.
        cancelReset
        let flags : UInt8 :=
          (if res.ok then 1 else 0)
          ||| (if res.canceled then 2 else 0)
          ||| (if res.timedOut then 4 else 0)
          ||| (if isStray then 8 else 0)
          ||| (if res.usedSorry then 32 else 0)
        pure (encodeVerdictPayload flags res.elapsedMs why? (checkResultJsonStr res req.id), why?.isSome)
    let ok ← try fdWriteFrame sockFd tagVerdict replyPayload; pure true catch _ => pure false
    unless ok do break
    -- The task ends with the worker, as in `lean` with the file's process: at once, without waiting for children.
    if retire then
      try fdClose sockFd catch _ => pure ()
      exitNow 0
    freeDeferredKernelStates
    restoreKeptState
  try fdClose sockFd catch _ => pure ()
  unless cfg.orphansReaped do waitChildren
  try (← IO.getStderr).flush catch _ => pure ()
  fastExit 0
  return none

/-- Runs `workerLoop` on `sockFd`, then, in the child of each `tagSpawn` that returns from it,
on the child's own socket, and ends the process. -/
def runWorker (cfg : Config) (warm : Command.State) (reqs : Array Req)
    (sockFd : UInt32) (cpu : Option UInt32) : IO Unit := do
  let mut state := (sockFd, cpu)
  -- An error ends the worker here so it never unwinds back into the parent's `finally` block (B895).
  try
    repeat
      match ← workerLoop cfg warm reqs state.1 state.2 with
      | some next => state := next
      | none => break
  catch e =>
    try IO.eprintln s!"[leaner] a worker ends: {e}" catch _ => pure ()
    exitNow 1
  fastExit 0

/-- The slot of a worker that `spawnWorkers` could not fork (`startPidSet`): it never exists. -/
def neverForked : UInt32 := 0xFFFFFFFF

/-- For each worker of `[base, base + count)`, the worker that forks it in `spawnWorkers`' tree, `parent` for `base`
itself (`none`: this process, the pool); `acc` holds the other workers'. -/
partial def forkersOf (base count : Nat) (parent : Option Nat) (acc : Array (Option Nat)) : Array (Option Nat) := Id.run do
  if count == 0 then return acc
  let mut acc := acc.set! base parent
  let mut owned := count
  while owned > 1 do
    let half := owned / 2
    owned := owned - half
    acc := forkersOf (base + owned) half (some base) acc
  return acc

/--
Fork workers `[base, base + count)`, as a binomial tree rather than a chain.

Each newly forked process hands the upper half of the indices it owns to a child, then the upper half
of what is left to the next child, and so on, so every process that exists is forking at once and the
last one exists after `⌈log₂ n⌉` forks.

Returns `none` in the process that should carry on as the parent, and
`some i` in each child, naming the worker it has become.
-/
partial def spawnWorkers (base count : Nat) (inWorker : Bool := false) : IO (Option Nat) := do
  if count == 0 then return none
  let pid ← forkProcess
  if pid == 0xFFFFFFFF then
    unless inWorker do throw (IO.userError s!"fork failed while spawning worker {base}")
    -- A worker that cannot fork its subtree goes on as itself. The workers of the subtree never exist, and their
    -- slots say so (B894).
    for k in [base:base + count] do startPidSet k.toUInt32 neverForked
    return none
  if pid != 0 then
    startPidSet base.toUInt32 pid
    return none
  startPidSet base.toUInt32 (← IO.Process.getPID)
  let mut owned := count
  while owned > 1 do
    let half := owned / 2
    owned := owned - half
    if let some i := (← spawnWorkers (base + owned) half (inWorker := true)) then
      return some i
  return some base

/-- Have the pristine zygote spare on `zygoteFd` fork replacement worker `j` over a fresh
`socketpair` passed via POSIX `SCM_RIGHTS`. Zero filesystem/FIFO dependency, even if `scratch` was
removed. Returns `(parentFd, childPid)` or `none` on failure. -/
private def forkSpareFromFd (zygoteFd : UInt32) (j : Nat) (cpu : Option UInt32)
    : IO (Option (UInt32 × UInt32)) := do
  let (pfd, cfd) ← socketpair 262144
  try
    fdWriteFrame zygoteFd tagSpawn (encodeSpawnPayload j cpu)
    fdSendFd zygoteFd cfd
    try fdClose cfd catch _ => pure ()
    match ← fdReadFrame zygoteFd with
    | some (tag, payload) =>
      if tag == tagSpawn && payload.size ≥ 4 then
        let pid := readU32LE payload 0
        if pid != 0 then return some (pfd, pid)
      try fdClose pfd catch _ => pure ()
      return none
    | none =>
      try fdClose pfd catch _ => pure ()
      return none
  catch _ =>
    try fdClose cfd catch _ => pure ()
    try fdClose pfd catch _ => pure ()
    return none

/-- A pool that cannot open sockets for its workers says so and ends, and its workers with it. -/
def unreachableWorker (cfg : Config) (e : IO.Error) : IO α := do
  IO.eprintln s!"[leaner] could not open a worker's socket ({e}): raise the open-file limit (`ulimit -n`) or lower --jobs"
  if cfg.ownScratch then try IO.FS.removeDirAll cfg.scratch catch _ => pure ()
  exitNow 1
  throw e

/-- Tactics by about the milliseconds each costs in a Mathlib proof. -/
def tacticCosts : Std.HashMap String Nat := Std.HashMap.ofList
  [("aesop", 100), ("aesop_cat", 100), ("bv_decide", 80), ("fin_cases", 80), ("module", 40),
   ("groebner", 40), ("grind", 36), ("nlinarith", 34), ("nlinarith!", 35), ("simp_all", 34),
   ("abel", 30), ("polyrith", 30), ("interval_cases", 20), ("linear_combination", 15),
   ("linarith!", 15), ("native_decide", 15), ("field_simp", 14), ("norm_num", 12), ("norm_num1", 12),
   ("ext", 12), ("filter_upwards", 12), ("linarith", 11), ("norm_cast", 10), ("ring", 10),
   ("ring1", 10), ("ring_nf", 10), ("continuity", 10), ("measurability", 10), ("bound", 10),
   ("convert", 10), ("simp_rw", 10), ("decide", 8), ("infer_instance", 8), ("induction'", 6),
   ("omega", 5), ("fun_prop", 5), ("gcongr", 5), ("calc", 5), ("induction", 5),
   ("dsimp", 4), ("push_neg", 4), ("have", 4), ("positivity", 3), ("push_cast", 3),
   ("refine'", 3), ("cases'", 3), ("simp", 2), ("tauto", 2), ("rcases", 2),
   ("obtain", 2), ("refine", 2), ("cases", 2), ("exact?", 1000), ("apply?", 1000), ("rw?", 1000)]

@[inline] private def tokenChar (c : Char) : Bool :=
  c.isAlphanum || c == '_' || c == '?' || c == '!' || c == '\''

/-- Zero-allocation byte-offset scan for `estimateCost`: avoids allocating a `String` for tokens
outside the tactic name length range `[3, 18]` and uses `utf8ByteSize` instead of O(N) `String.length`. -/
def estimateCost (cmd : String) : Nat := Id.run do
  let mut cost := cmd.utf8ByteSize / 100
  let mut p : String.Pos.Raw := 0
  let mut tokStart : String.Pos.Raw := 0
  let mut inTok := false
  while !String.Pos.Raw.atEnd cmd p do
    let c := String.Pos.Raw.get cmd p
    if tokenChar c then
      if !inTok then
        tokStart := p
        inTok := true
    else if inTok then
      let len := p.byteIdx - tokStart.byteIdx
      if len ≥ 3 && len ≤ 18 then
        cost := cost + tacticCosts.getD (String.Pos.Raw.extract cmd tokStart p) 0
      inTok := false
    p := String.Pos.Raw.next cmd p
  if inTok then
    let len := p.byteIdx - tokStart.byteIdx
    if len ≥ 3 && len ≤ 18 then
      cost := cost + tacticCosts.getD (String.Pos.Raw.extract cmd tokStart p) 0
  return cost

/-- `reqs` with their costs, parallelized only for batches large enough to amortize thread spawn. -/
def withCosts (reqs : Array Req) : IO (Array Req) := do
  let score (r : Req) : Req :=
    let hdrCost := (r.header.getD "").utf8ByteSize / 128
    { r with cost := estimateCost r.cmd + hdrCost }
  if reqs.size < 512 then
    return reqs.map score
  let workers := min 16 (max 2 (reqs.size / 256))
  let chunk := (reqs.size + workers - 1) / workers
  let tasks ← (List.range workers).mapM fun i => IO.asTask (prio := Task.Priority.dedicated) do
    let lo := i * chunk
    let hi := min reqs.size (lo + chunk)
    return (reqs.extract lo hi).map score
  let mut out := Array.mkEmpty reqs.size
  for t in tasks do
    out := out ++ (← IO.ofExcept (← IO.wait t))
  return out

private def knownRequestFieldsBase : Std.HashSet String :=
  Std.HashSet.ofList ["id", "cmd", "header", "statement", "target", "deadline_ms", "metadata", "op", "alternatives"]

private def knownRequestFieldsFiles : Std.HashSet String :=
  knownRequestFieldsBase.insert "file"

private def warnUnknownFieldsJson (j : Json) (seen : IO.Ref (Std.HashSet String)) (files : Bool) : IO Unit := do
  let .obj kvs := j | return
  let known := if files then knownRequestFieldsFiles else knownRequestFieldsBase
  for (k, _) in kvs.toList do
    unless known.contains k do
      let already ← seen.modifyGet fun s => (s.contains k, s.insert k)
      unless already do
        IO.eprintln s!"[leaner] warning: ignoring unknown request field '{k}' (put extra data under 'metadata')"

/-- A line whose `op` the pool does not know is checked as a request, as one with an unknown field is; said
once per `op`. -/
private def warnUnknownOp (op : String) (seen : IO.Ref (Std.HashSet String)) : IO Unit := do
  let already ← seen.modifyGet fun s => (s.contains s!"op {op}", s.insert s!"op {op}")
  unless already do
    IO.eprintln s!"[leaner] warning: unknown op '{op}': the line is checked as a request (a stream takes `race` and `cancel`)"

/-- Every non-empty line of stdin as a request, parsed in a single pass, costed for LPT dispatch. `race` and
`cancel` are a stream's: with `warnUnknown` (every mode but kernel's), a race line is answered with the reason, and
a cancel line, which names another request, is left out. -/
def readBatch (costed : Bool) (warnUnknown : Bool := false) (files := false) : IO (Array Req) := do
  let stdin ← IO.getStdin
  let seenUnknown ← IO.mkRef ({} : Std.HashSet String)
  let mut reqs : Array Req := #[]
  let mut n := 0
  repeat
    let line ← stdin.getLine
    if line.isEmpty then break
    let t := line.trimAscii.toString
    if !t.isEmpty then
      let idx := n
      n := n + 1
      match parseLineJson t with
      | .error e =>
        reqs := reqs.push { id := s!"parse-error-{idx}", cmd := "", unreadable := some e, raw := t }
      | .ok j =>
        let r := reqFromJson j t idx
        if warnUnknown then
          warnUnknownFieldsJson j seenUnknown files
          match (j.getObjValAs? String "op").toOption with
          | some "cancel" =>
            let already ← seenUnknown.modifyGet fun s => (s.contains "op cancel", s.insert "op cancel")
            unless already do
              IO.eprintln "[leaner] warning: `cancel` is taken only with --stream; a batch leaves its cancel lines out"
            continue
          | some "race" =>
            let named := (j.getObjVal? "id").toOption.any (!· matches .null)
            reqs := reqs.push { r with id := if named then r.id else s!"race-{idx}", cmd := "",
                                       unreadable := r.unreadable <|> some "`race` is taken only with --stream" }
            continue
          | some op => warnUnknownOp op seenUnknown
          | none => pure ()
        reqs := reqs.push r
  if costed then withCosts reqs else return reqs

/-- A batch's dispatch, planned while the imports load: the duplicates' representatives (`firstOf`,
`dupsOf`, `dup`), singleton `(header, statement)` markers, dispatch order, and each request's lane. -/
structure BatchPlan where
  firstOf    : Std.HashMap (String × String × String × String × Option Nat × Option String × Option String) Nat := {}
  dupsOf     : Std.HashMap Nat (Array Nat) := {}
  dup        : Array Bool := #[]
  singletons : Array Bool := #[]
  order      : Array Nat := #[]
  homesOf    : Option (Array Nat) := none

/-- Whether the pool writes accepted requests' exports (`--export-terms`, `--export-delta`,
`--export-statements`). Each request is then checked itself, never given the verdict of an identical one,
so that its files are its own and are written for it: a client may remove an export once it has read the
verdict that names it, before a repeat of the same text arrives. -/
def Config.exports (c : Config) : Bool :=
  c.mode == .pool && (c.exportDir.isSome || c.deltaDir.isSome || c.statementDir.isSome)

/-- Streaming does not know the batch size, so it takes `--jobs` as given. -/
def poolLanes (cfg : Config) (streaming : Bool) (size : Nat) : Nat :=
  if streaming then cfg.jobs else min cfg.jobs (max 1 size)

/-- `LEANER_DISABLE_GROUPED_ORDER=1`: a batch with lanes is dispatched by weight alone (`groupedOrder`), for
comparisons. -/
private builtin_initialize groupedOrderEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_GROUPED_ORDER") != some "1"

/-- `order` regrouped for a batch with lanes: the namespaces of the requests' targets by their total weight (heaviest
first), the headers within a namespace by theirs, then the requests by weight; ties by index. A lane takes its requests
in this order, so a worker checks related statements one after another, and the instance and unification answers they
share are fresh in what it keeps and in its caches (S224). -/
def groupedOrder (reqs : Array Req) (order : Array Nat) : Array Nat := Id.run do
  let mut spaceWeights : Std.HashMap String Nat := {}
  let mut headerWeights : Std.HashMap (String × String) Nat := {}
  for k in order do
    let r := reqs[k]!
    let space := r.targetNamespace
    let header := r.header.getD ""
    spaceWeights := spaceWeights.alter space fun w? => some (w?.getD 0 + r.weight)
    headerWeights := headerWeights.alter (space, header) fun w? => some (w?.getD 0 + r.weight)
  let keyed : Array (Nat × String × Nat × String × Nat × Nat) := order.map fun k =>
    let r := reqs[k]!
    let space := r.targetNamespace
    let header := r.header.getD ""
    (spaceWeights.getD space 0, space, headerWeights.getD (space, header) 0, header, r.weight, k)
  let sorted := keyed.qsort fun (sw, s, hw, h, w, k) (sw', s', hw', h', w', k') =>
    if sw != sw' then sw > sw' else
    if s != s' then s < s' else
    if hw != hw' then hw > hw' else
    if h != h' then h < h' else
    if w != w' then w > w' else k < k'
  return sorted.map fun (_, _, _, _, _, k) => k

/-- Identical requests (candidate, header, statement, target, deadline, file and unreadable) get one check:
the first is dispatched and its verdict is reported for each of them under their own ids. Also detects
singleton `(header, statement)` rows so workers skip unused `CandidateSnaps`/`TrustedCache` bookkeeping. -/
def planBatch (cfg : Config) (reqs : Array Req) (lanes : Nat) (dedupe : Bool) : BatchPlan := Id.run do
  let mut plan : BatchPlan := {
    firstOf := if dedupe then Std.HashMap.emptyWithCapacity reqs.size else {}
    dup := Array.replicate reqs.size false }
  if dedupe then
    for k in [0:reqs.size] do
      let r := reqs[k]!
      let key := (r.cmd, r.header.getD "", r.statement.getD "", r.target.getD "", r.deadlineMs, r.file, r.unreadable)
      match plan.firstOf[key]? with
      | some j =>
        plan := { plan with dupsOf := pushUnder plan.dupsOf j k, dup := plan.dup.set! k true }
      | none => plan := { plan with firstOf := plan.firstOf.insert key k }
  let order := (batchOrder cfg reqs).filter fun k => !plan.dup[k]!
  let mut singletons : Array Bool := #[]
  if cfg.mode == .pool && !cfg.stream && !cfg.files && !order.isEmpty then
    let mut stmtMulti : Std.HashMap (String × String) Bool := Std.HashMap.emptyWithCapacity order.size
    for k in order do
      let r := reqs[k]!
      let sk := (r.header.getD "", r.statement.getD "")
      stmtMulti := stmtMulti.alter sk fun
        | none => some false
        | some _ => some true
    singletons := Array.replicate reqs.size false
    for k in order do
      let r := reqs[k]!
      if stmtMulti[(r.header.getD "", r.statement.getD "")]? == some false then
        singletons := singletons.set! k true
  let homes := if cfg.affinity then lanes else 1
  -- Route by header whenever affinity is on (purity-guarded header cache + prefix trie + scope headers).
  let homesOf := if cfg.affinity then batchHomes reqs order homes true else none
  let order := if groupedOrderEnabled && homesOf.isSome then groupedOrder reqs order else order
  return { plan with order, homesOf, singletons }

/-- The batch and, for the pool, its plan (marking singleton `(header, statement)` rows on `reqs`). -/
def readPlanned (cfg : Config) (streaming : Bool) : IO (Array Req × BatchPlan) := do
  let pool := cfg.mode == .pool || cfg.mode == .kernel
  let reqs ← readBatch (costed := cfg.mode == .pool) (warnUnknown := cfg.mode != .kernel) (files := cfg.files)
  if !pool || streaming then return (reqs, {})
  let plan := planBatch cfg reqs (poolLanes cfg streaming reqs.size) (cfg.mode == .pool && !cfg.exports)
  let reqs := if cfg.mode == .pool && plan.singletons.size == reqs.size then
      Array.ofFn fun (i : Fin reqs.size) =>
        if plan.singletons[i.val]! then { reqs[i] with singletonStmt := true } else reqs[i]
    else reqs
  return (reqs, plan)

/-- Set by a pool whose last worker is gone while it still had requests to check: a batch's requests no worker
took, or a stream's input, still open. Its process then exits with status 1, a stream's then and there, since
nothing answers what it is sent next: a client that sees it end starts another. -/
builtin_initialize exhaustedRef : IO.Ref Bool ← IO.mkRef false

private def runBatchCore (cfg0 : Config) : IO Unit := do
  -- The tactic server resolves `turbo_capture` out of the imported environment, so tactic mode
  -- imports the module that defines it, once, whatever the caller's list says.
  let imports := String.intercalate "," <| (cfg0.imports.splitOn ",").filter
    (fun m => m.trimAscii != "Lean.Turbo.Engine.Capture")
  let cfg := if cfg0.mode == .tactic then
    { cfg0 with imports := imports ++ ",Lean.Turbo.Engine.Capture" } else cfg0
  IO.FS.createDirAll cfg.scratch
  Lean.Turbo.setReuseConfig
    { sharedInstances := cfg.sharedInstances, candidateSnapshots := cfg.candidateSnapshots, stopAtFirstError := cfg.stopAtFirstError, headerCache := cfg.headerCache, scopeHeaders := cfg.scopeHeaders, headerPrefixes := cfg.headerPrefixes,
      -- A whole file is elaborated as `lean` elaborates it, its linters included (see `asLean` below).
      linters := cfg.linters || cfg.asLean }
  Lean.Turbo.ParallelBlocks.install cfg.blockHelpers (cfg.scratch ++ "/blocks") (linters := cfg.linters || cfg.asLean)
  if let some d := cfg.exportDir then
    if cfg.mode != .types && cfg.mode != .consts then IO.FS.createDirAll d
  if let some d := cfg.deltaDir then IO.FS.createDirAll d
  if let some d := cfg.statementDir then IO.FS.createDirAll d

  -- The batch is parsed while the import runs: 10,000 requests took 100 ms after the import.
  let streaming := cfg.stream && (cfg.mode == .pool || cfg.mode == .kernel)
  -- Replay and the constant table take no requests, and so do not wait for the end of an input nobody gives
  -- them: from a terminal, they waited for a Ctrl-D.
  let takesInput := cfg.mode != .replay && cfg.mode != .consts
  let readsBatch := takesInput && cfg.mode != .tactic && !streaming && cfg.saveSnapshot.isNone
  let batchTask? ← if readsBatch then some <$> IO.asTask (prio := .dedicated) (readPlanned cfg streaming)
    else pure none

  -- ---- Phase 1: import once. Everything expensive happens here. ----
  -- Its first `[leaner]` line, before the import, which can take minutes: behind `ssh`, which exits 255 as its own
  -- failure to start the engine does where the engine ends by a signal or the connection drops, a client tells the two
  -- apart by it (`python/src/leaner/batch.py`, B941).
  -- A run that saves a snapshot imports the modules it names, and one that loads a snapshot imports it (B956).
  IO.eprintln s!"[leaner] importing {match cfg.saveSnapshot, cfg.snapshot with
    | none, some file => s!"snapshot {file}" | _, _ => s!"'{cfg.imports}'"}"
  let t0 ← IO.monoMsNow
  let bundle? ← match cfg.nativeTactics with
    | some directory => Lean.Turbo.Engine.Native.load directory
    | none => pure none
  if let some file := cfg.snapshot then Lean.Turbo.Engine.Native.checkSnapshotBundle file bundle?
  unsafe enableInitializersExecution
  if let some file := cfg.saveSnapshot then
    Cli.saveHeaderSnapshot cfg.imports file cfg.multiFileSnapshot
    Lean.Turbo.Engine.Native.recordSnapshotBundle file bundle?
    IO.eprintln s!"[leaner] saved snapshot of '{cfg.imports}' to {file} in {(← IO.monoMsNow) - t0} ms"
    -- With `--prebuild-search`, the image is loaded below, the indexes are built against it and
    -- saved beside it.
    unless cfg.prebuildSearch do return
  let snapshot? := cfg.saveSnapshot <|> cfg.snapshot
  -- `leakEnv`: mark the imported environment persistent, as `lean` itself and
  -- the language server do when they import. Reading a persistent object does
  -- not update its reference count, and every reference-count update is a
  -- write -- which, once the workers below are forked, is a copy of the page
  -- it lands on. Without this the shared Mathlib is copied page by page into
  -- each worker as the worker reads it. The environment outlives the process
  -- either way, so nothing is given up.
  let headerSource? ← cfg.headerFile.mapM IO.FS.readFile
  let warmEnv ← Cli.warmEnv cfg.imports snapshot? (leakEnv := true)
    (snapshotInMemory := cfg.snapshotInMemory) (headerSource? := headerSource?)
  let env := warmEnv.env
  let messages := warmEnv.messages
  -- The linter registries and the imported libraries' references as the imports left them, which
  -- `Lean.Turbo.checkFile` puts back before each file, and `Lean.Turbo.check` before each trusted header (B472).
  Lean.Elab.Command.Turbo.resetLinters
  Lean.Turbo.resetLibraryRefs env
  -- Bake the elaboration budget into the warm state's scope, so every check
  -- inherits it without the worker having to rebuild options per request.
  -- `autoImplicit` and its relaxed form both have to be set: the relaxed one
  -- governs whether an *applied* unknown name is invented too, and leaving it
  -- alone would close half the hole.
  let baseOpts : Options := Lean.Turbo.heartbeatOptions cfg.heartbeats
  -- A whole file (`--files`) is checked as `lean` reads it: it has no trusted statement that an invented
  -- variable could change, so it keeps Lean's own `autoImplicit` and linters, on which a file's verdict
  -- can depend (`#guard_msgs` over a linter's warning, `warningAsError`). `--strict` still asks for
  -- explicit binders, and leaves the linters off.
  let asLean := cfg.asLean
  let baseOpts : Options := if asLean then baseOpts else baseOpts.set `autoImplicit cfg.autoImplicit
  let baseOpts : Options := if asLean then baseOpts else baseOpts.set `relaxedAutoImplicit cfg.autoImplicit
  -- Off by default, and unset rather than set off, so that a site that sets it off, where `lean` checks a
  -- declaration at once in the kernel, can be told apart (`Lean.Turbo.checkedAtOnce`, B338). With it on, a
  -- declaration's body and its kernel check would run in a task the batch path never waits for, so a bad proof's
  -- error would arrive after its verdict. See `Lean.Turbo.Engine.Gate`.
  let baseOpts : Options := baseOpts.erase `Elab.async
  -- On, as `lean` sets it for a file (`runFrontend`): `#where` shows it there (B736). A whole file's scope holds it
  -- anyway (`withKernelChecks`).
  let baseOpts : Options := internal.cmdlineSnapshots.setIfNotSet baseOpts true
  -- `checkAgainst` replays every added declaration through the kernel; the elaborator's own
  -- kernel pass would check each proof and auxiliary lemma a second time. A flag tells `addDecl`, not an
  -- option, which a candidate's code would read (B337); a whole file turns it off (`Lean.Turbo.checkFile`).
  Lean.Turbo.kernelDeferredRef.set true
  -- `linter.all false` is the documented master switch: a linter not set
  -- explicitly takes its value from it.
  let baseOpts : Options :=
    if cfg.linters || asLean then baseOpts else baseOpts.set `linter.all false
  let warm0 := Command.mkState env messages baseOpts
  let warm := { warm0 with
    scopes := warm0.scopes.map (fun sc => { sc with opts := baseOpts }) }
  let t1 ← IO.monoMsNow
  let source := match snapshot? with
    | some file => s!"snapshot {file}"
    | none => s!"'{cfg.imports}'"
  IO.eprintln s!"[leaner] imported {source} in {t1 - t0} ms ({env.header.moduleNames.size} modules), mode={cfg.mode.name}, jobs={cfg.jobs}, scratch={cfg.scratch}"

  if let some file := cfg.saveSnapshot then
    let some region := warmEnv.image?
      | throw <| IO.userError s!"'{file}' is not a snapshot image; its indexes cannot be saved"
    prebuildSearchIndexes warm
    Cli.saveSearchIndexes file region
    IO.eprintln s!"[leaner] saved the library-search indexes beside {file}"
    return

  -- The tactic server is interactive: each request depends on the answer to the
  -- previous one, so it must not read the batch up front like the other modes.
  if cfg.mode == .tactic then
    let warm := { warm with env := warm.env.forceHotPoolExtensions }
    if cfg.prebuildSearch then prebuildSearchIndexes warm
    -- `--timeout` used not to be armed here at all: the pool arms RLIMIT_CPU and
    -- alarm(2) inside `workerLoop`, and this path returns before any of that, so
    -- the flag was parsed and then ignored. It is enforced cooperatively now --
    -- see `Lean.Turbo.Engine.Watchdog` for why not by signal.
    IO.eprintln s!"[leaner] tactic server ready (heartbeats={cfg.heartbeats}, timeout={cfg.timeoutS}s, isolated={cfg.isolateTactics})"
    Lean.Turbo.Engine.serverLoop warm (cfg.timeoutS * 1000) cfg.isolateTactics cfg.scratch cfg.tacticLanes
      cfg.strict cfg.ownScratch
    return

  -- ---- Read the batch up front, unless streaming. ----
  -- Streaming (`--stream`) leaves stdin to a reader task inside the pool, so that dispatch starts
  -- on the first line and verdicts flow back while input is still arriving.
  let (batch, plan) ← if streaming || !takesInput then pure (#[], {}) else
    match batchTask? with
    | some t => IO.ofExcept (← IO.wait t)
    | none => readPlanned cfg streaming
  let reqs : Array Req := batch
  if !streaming then
    IO.eprintln s!"[leaner] {reqs.size} requests"
  let totalCheckedRef ← IO.mkRef reqs.size
  -- The clock starts before the prebuild, so the reported time includes it.
  let tStart ← IO.monoMsNow
  -- Lines a streaming pool's reader answered itself once no worker was left (B898), each race counted by its
  -- alternatives as `nextStreamIdx` counts them: they are checks of the run, as those swept are.
  let lateChecks ← IO.mkRef 0
  -- Pre-force Tier-2 lazy environment extensions once in parallel before `markPersistent` and
  -- `fork()` so multi-worker pools and multi-request batches share forced extension states via COW
  -- without post-fork thunk duplication or per-request `mapLazySlotThunk` chains. Single-request
  -- `-j1` runs skip this to preserve minimal startup latency.
  let shouldPrewarmExts :=
    match cfg.mode with
    | .pool =>
      let n := poolLanes cfg streaming reqs.size
      n ≥ 2 || streaming || reqs.size ≥ 4
    | .fork => reqs.size ≥ 2
    | .inline => reqs.size ≥ 4
    | _ => false
  let warm :=
    if shouldPrewarmExts then
      { warm with env := warm.env.forceHotPoolExtensions }
    else warm
  -- Before any fork: see `prebuildSearchIndexes`. Only the modes that fork
  -- gain from it, and only when something will search; then always, pinned or
  -- not. A worker builds an index alone, single-threaded (4 to 5 s on the Mac,
  -- 90–105 s pinned to one CPU of the Xeon), and every worker that searches
  -- builds its own; the direct build here costs about 2.5 s per index with the
  -- parent's threads and every worker inherits it.
  if cfg.mode == .pool || cfg.mode == .fork then
    let used := reqs.foldl (fun (e, r) q => let (e', r') := Lean.Turbo.searchIndexesUsed q.cmd; (e || e', r || r'))
      (cfg.prebuildSearch, cfg.prebuildSearch)
    if used.1 || used.2 then
      prebuildSearchIndexes warm used.1 used.2
      -- Mark prebuilt discrimination trees persistent before forking so workers share them
      -- copy-on-write with zero page faults on read.
      let (ex?, st?) ← Lean.Meta.LibrarySearch.getImportCaches
      let rw? ← Lean.Meta.Rewrites.getImportCache
      markPersistent ex?
      markPersistent st?
      markPersistent rw?

  if cfg.sharedReductions then Lean.Turbo.setSharedReductionEnv warm.env
  -- Before any fork: see `warmTrustedContexts`. Streamed requests are not known yet.
  if (cfg.mode == .pool || cfg.mode == .fork) && !streaming then
    if cfg.warmContexts then
      warmTrustedContexts warm reqs cfg
    else
      IO.eprintln "[leaner] trusted contexts prepared in workers"

  match (if cfg.mode == .kernel then Mode.pool else cfg.mode) with
  | .inline =>
    -- A deadline stops a check only in a process that takes them, as a pool's workers do.
    try installCancelHandler catch _ => pure ()
    -- What the kernel built for a check that a deadline stops is freed after the answer, as in a worker (B404).
    deferKernelFrees true
    -- Each request begins in the folder and with the environment variables the engine began with, as in a worker.
    keepCheckingState
    for r in reqs do
      if cfg.timeoutS > 0 then setLimits 0 (limitSecs cfg.timeoutS)
      setDeadlineMs (r.deadlineMs.getD cfg.deadlineMs)
      let res ← try checkRequest cfg warm r
                catch e => pure { ok := false, errors := #[e.toString] : CheckResult }
      setDeadlineMs 0
      if cfg.timeoutS > 0 then setLimits 0 0
      IO.println (checkResultJsonStr res r.id)
      -- A later request that ends the process, at its time limit or in a crash, leaves this verdict given.
      (← IO.getStdout).flush
      freeDeferredKernelStates
      restoreKeptState

  | .types =>
    let out := cfg.exportDir.getD "/tmp/leaner-types.tsv"
    let names := reqs.map (fun r => nameOfString (if r.cmd.isEmpty then r.id else r.cmd).trimAscii.toString)
    let t0 ← IO.monoMsNow
    let n ← IO.FS.withFile out .write fun h => dumpTypes warm.env names h
    let t1 ← IO.monoMsNow
    IO.eprintln s!"[leaner] rendered {n}/{names.size} types in {t1 - t0} ms -> {out}"

  | .dag =>
    -- Intern every subterm of every requested declaration into one shared DAG.
    -- The dedup ratio is the headline number: it is how much repeated structure
    -- a batch contains, and therefore how much downstream work disappears.
    let dir := cfg.exportDir.getD "/tmp/leaner-dag"
    let names := reqs.map (fun r => nameOfString (if r.cmd.isEmpty then r.id else r.cmd).trimAscii.toString)
    let t0 ← IO.monoMsNow
    let (decls, st) := (internDecls warm.env names).run {}
    let t1 ← IO.monoMsNow
    writeDag st decls dir
    let t2 ← IO.monoMsNow
    let ratio := if st.nodes.size == 0 then 0 else (st.seen * 100) / st.nodes.size
    IO.eprintln s!"[leaner] interned {decls.size} declarations in {t1 - t0} ms, wrote in {t2 - t1} ms"
    IO.eprintln s!"[leaner] tree nodes {st.seen} -> unique nodes {st.nodes.size}  (dedup {ratio}%, i.e. {ratio / 100}.{(ratio % 100) / 10}x)"
    IO.eprintln s!"[leaner] names {st.names.size}, levels {st.levels.size}, level args {st.levelArgs.size}"

  | .consts =>
    let out := cfg.exportDir.getD "/tmp/leaner-consts.tsv"
    IO.FS.withFile out .write fun h => do
      let n ← dumpConstantTable warm.env h
      IO.eprintln s!"[leaner] wrote {n} constants to {out}"

  | .encode =>
    -- Read declaration names, emit their elaborated terms in wire format. This
    -- is the reference encoder: it defines exactly what kernel mode accepts.
    let mut n := 0
    for r in reqs do
      let nm := nameOfString (if r.cmd.isEmpty then r.id else r.cmd).trimAscii.toString
      match encodeDecl warm.env nm with
      | some j => IO.println j.compress; n := n + 1
      | none   => IO.eprintln s!"[leaner] no encodable declaration named '{nm}'"
    IO.eprintln s!"[leaner] encoded {n}/{reqs.size} declarations"
    -- With --export-terms, also emit the same declarations in Lean's binary
    -- module format, so the two encodings can be compared on identical input.
    if let some d := cfg.exportDir then
      IO.FS.createDirAll d
      let names := reqs.map (fun r => nameOfString (if r.cmd.isEmpty then r.id else r.cmd).trimAscii.toString)
      let k ← exportRenamed warm.env names "_kchk" s!"{d}/terms.olean"
      IO.eprintln s!"[leaner] wrote {k} declarations to {d}/terms.olean"

  | .kernel =>
    -- Unreachable: kernel mode is redirected to the pool above, which dispatches
    -- on `cfg.mode` inside the worker. The case exists only for totality.
    pure ()

  | .tactic =>
    -- Unreachable: tactic mode is interactive and returns above, before the
    -- batch read. The case exists only for totality.
    pure ()

  | .replay =>
    -- Kernel-only re-verification of proofs exported by an earlier run. No
    -- parsing, no elaboration: `readModuleData` mmaps a compacted region and
    -- the kernel type checks an already-explicit term.
    let dir := cfg.exportDir.getD "/tmp/leaner-terms"
    let files ← (do
      let es ← System.FilePath.readDir dir
      pure (es.map (·.path.toString) |>.filter (·.endsWith ".olean"))) <|> pure #[]
    IO.eprintln s!"[leaner] replaying {files.size} exported files from {dir}"
    let mut okN := 0
    let mut badN := 0
    let mut us := 0
    for f in files.qsort (· < ·) do
      -- Keep the reason. This used to bind `e` and drop it, so a file that
      -- could not be read came back as "1 rejected" with nothing saying why --
      -- indistinguishable from a term the kernel refused.
      let mut failure : Option String := none
      let r ← try replayFile warm.env f cfg.strict
              catch e => do
                failure := some e.toString
                pure { file := f, rejected := 1, micros := 0,
                       checked := 0 : ReplayResult }
      okN := okN + r.checked
      badN := badN + r.rejected
      us := us + r.micros
      IO.println (Json.mkObj [
        ("file", .str f), ("checked", .num r.checked),
        ("rejected", .num r.rejected), ("micros", .num r.micros),
        ("error", match failure with | some e => .str e | none => .null)]).compress
    IO.eprintln s!"[leaner] kernel replay: {okN} accepted, {badN} rejected, {us} us total kernel time"

  | .fork =>
    resetTaskManager cfg.workerTaskThreads
    let owner ← ownerPipe
    -- One fork per check. Kept only to quantify what the pool avoids.
    for r in reqs do
      let out := s!"{cfg.scratch}/f-{safeFileName r.id}.json"
      -- A child that dies writes no verdict: the file an earlier request of this id left must not be read
      -- for it. And a child that leaves through `exit` writes out what it inherited unwritten.
      try IO.FS.removeFile out catch _ => pure ()
      (← IO.getStdout).flush
      let pid ← forkProcess
      if pid == 0xFFFFFFFF then
        -- Without this the `else` branch below waits for a child that was never forked.
        IO.println (failJson r.id "fork failed")
      else if pid == 0 then
        endWith owner
        -- The child begins with the environment `lean FILE` gives a file, as a worker does (B463).
        hideLaunchSwitch
        if cfg.singleThreaded then setSingleThreaded true
        -- Both caps in the child, before it starts: this is the one place
        -- besides a pool worker where breaching them costs a single check.
        if cfg.memLimitMb > 0 then
          setLimits (limitBytes cfg.memLimitMb) 0
        if cfg.timeoutS > 0 then setLimits 0 (limitSecs cfg.timeoutS)
        try installCancelHandler catch _ => pure ()
        -- What the kernel built for a check that a deadline stops is kept, not freed before the verdict: the child
        -- ends once it has written it (B404).
        deferKernelFrees true
        setDeadlineMs (r.deadlineMs.getD cfg.deadlineMs)
        let res ← try checkRequest cfg warm r
                  catch e => pure { ok := false, errors := #[e.toString] : CheckResult }
        IO.FS.writeFile out ((res.toJson r.id).compress ++ "\n")
        exitNow 0
        return
      else
        -- Its own child, by its pid. With `--warm-contexts` this process elaborates the trusted headers itself, and a
        -- process that a header's code started and did not wait for was reaped in the child's place: the request was
        -- read before its child had answered, `child produced no result`, and so was each one after it (B543).
        let _ ← try waitPid pid true catch _ => pure 0
        let s ← try IO.FS.readFile out catch _ => pure ""
        try IO.FS.removeFile out catch _ => pure ()
        IO.println (if s.trimAscii.toString.isEmpty then failJson r.id "child produced no result" else s.trimAscii.toString)

  | .pool =>
    let n := poolLanes cfg streaming reqs.size
    -- Spares replace workers lost to a crash or timeout. Fork at most ONE pristine zygote spare
    -- upfront (defaulting to `0` for a 1-request batch unless `--spares` is given explicitly);
    -- on crash or retirement it spawns replacements via `SCM_RIGHTS` and promotes itself last.
    let spares := cfg.spares.getD (max 2 (n / 2))
    let effectiveSpares := match cfg.spares with
      | some k => k
      | none => if streaming then spares else min spares (if reqs.size ≤ 1 then 0 else reqs.size - 1)
    let resident := min effectiveSpares 1
    let total := n + resident
    let cpus ← if cfg.pin then cpusBySpeed else pure #[]
    if cfg.blockHelpers > 0 then Lean.Turbo.ParallelBlocks.loadInit 0
    -- Before the workers fork, so they share it: how many spares can take a worker's place (B532).
    sparesInit
    sparesSet effectiveSpares.toUInt32
    -- Before the workers fork, so they share it: their pids, written by the processes that fork them (B894).
    startPidsInit total.toUInt32

    -- Mark read-only pre-fork data (`warm` and batch `reqs`) persistent so workers read them
    -- copy-on-write with zero refcount writes and zero page faults.
    markPersistent warm
    if !streaming then markPersistent reqs

    let tSock0 ← IO.monoMsNow
    let mut parentFds : Array UInt32 := Array.mkEmpty total
    let mut childFds : Array UInt32 := Array.mkEmpty total
    for _ in [0:total] do
      let (pfd, cfd) ← try socketpair 262144 catch e => unreachableWorker cfg e
      parentFds := parentFds.push pfd
      childFds := childFds.push cfd
    let tSock1 ← IO.monoMsNow

    -- Fork every worker while the parent is still single-threaded: forking once tasks exist could
    -- copy a heap whose locks are held by a thread that does not survive into the child. Flush
    -- stdio so children inherit empty buffers (`fastExit`'s `fflush(NULL)` never duplicates lines).
    resetTaskManager cfg.workerTaskThreads
    try (← IO.getStdout).flush catch _ => pure ()
    try (← IO.getStderr).flush catch _ => pure ()
    let cfg := { cfg with orphansReaped := ← reapOrphans, owner := ← ownerPipe }
    -- The workers tell this process's cancellation signals from any other's (B316).
    markCanceller
    -- The active workers, then the zygote spare as a tree of its own so no active worker waits for it.
    let worker? ← match ← spawnWorkers 0 n with
      | some i => pure (some i)
      | none => spawnWorkers n resident
    match worker? with
    | some i =>
      -- Close all parent FDs and all sibling children's FDs before running any user code.
      for pfd in parentFds do try fdClose pfd catch _ => pure ()
      for h : j in [0:childFds.size] do
        if j != i then try fdClose childFds[j] catch _ => pure ()
      let myFd := childFds[i]!
      let cpu := if cpus.isEmpty then none else some cpus[i % cpus.size]!
      Lean.Turbo.ParallelBlocks.helperSlotRef.set (Lean.Turbo.ParallelBlocks.workerSlot i)
      runWorker cfg warm reqs myFd cpu
      return
    | none => pure ()
    -- Parent: close all child ends immediately. No startup rendezvous threads and no barrier!
    for cfd in childFds do try fdClose cfd catch _ => pure ()
    -- Run by `leaner check`, the pool ends when `leaner` is gone, its workers with it (B611).
    endWith cfg.ownedBy
    let tFork ← IO.monoMsNow
    IO.eprintln s!"[leaner] forked {total} workers ({n} active, {resident} zygote spare, {effectiveSpares - resident} more on demand) in {tFork - tSock1} ms, {total} socketpairs in {tSock1 - tSock0} ms, pin={cfg.pin}{if cpus.isEmpty then "" else s!" (first cpus {cpus.toList.take 8})"}"

    poolPidsRef.set {}
    let mut initFds : Std.HashMap Nat UInt32 := {}
    for h : i in [0:parentFds.size] do initFds := initFds.insert i parentFds[i]
    let fdsRef ← Lean.Turbo.Engine.Mutex.new initFds
    let pidsRef ← Lean.Turbo.Engine.Mutex.new ({} : Std.HashMap Nat UInt32)
    let helloConsumedRef ← Lean.Turbo.Engine.Mutex.new ({} : Std.HashSet Nat)
    let getFd : Nat → IO (Option UInt32) := fun idx =>
      fdsRef.atomically (do return (← get)[idx]? : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO (Option UInt32))
    let setFd : Nat → UInt32 → IO Unit := fun idx fd =>
      fdsRef.atomically (modify (·.insert idx fd) : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO Unit)
    let getPidOf : Nat → IO (Option UInt32) := fun idx =>
      pidsRef.atomically (do return (← get)[idx]? : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO (Option UInt32))
    let setPidOf : Nat → UInt32 → IO Unit := fun idx pid => do
      -- A pid of 0 or `neverForked` is never stored: `kill(0, …)` reaches the whole process group.
      if pid != 0 && pid != neverForked then
        pidsRef.atomically (do
          modify (·.insert idx pid)
          poolPidsRef.set (← get)
          : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO Unit)
    let isHelloConsumed : Nat → IO Bool := fun idx =>
      helloConsumedRef.atomically (do return (← get).contains idx : Lean.Turbo.Engine.AtomicT (Std.HashSet Nat) IO Bool)
    let markHelloConsumed : Nat → IO Unit := fun idx =>
      helloConsumedRef.atomically (modify (·.insert idx) : Lean.Turbo.Engine.AtomicT (Std.HashSet Nat) IO Unit)

    let dedupe := cfg.mode == .pool && !streaming && !cfg.exports
    let firstOf := plan.firstOf
    let dupsOf := plan.dupsOf
    let retryRef ← Lean.Turbo.Engine.Mutex.new ([] : List Nat)
    -- Requests the lanes hold: claimed, and neither answered nor handed back (B540).
    let held ← Lean.Turbo.Engine.Counter.new
    -- Requests handed back by a worker that died with no spare left: swept as queued for it.
    let noSpareRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashSet Nat)
    -- Lane stderr lines must never fail the lane that writes one (B540).
    let note : String → IO Unit := fun s => do try IO.eprintln s catch _ => pure ()
    -- Batch mode tracks answered indices in lane-local `List Nat` refs (O(1) cons, zero global lock!).
    let laneDone : Array (IO.Ref (List Nat)) ← (Array.range n).mapM fun _ => IO.mkRef []
    let outLock ← Lean.Turbo.Engine.Mutex.new ()
    -- Streaming active state: `PersistentHashMap`/`PersistentHashSet` stay O(log_32 N) under MT
    -- `IO.Ref`s, and every entry is erased upon settlement so long-running RL loops stay O(active) RAM (B558).
    let activeReqs ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap Nat Req)
    let nextStreamIdx ← IO.mkRef 0
    let streamState ← Lean.Turbo.Engine.Mutex.new ({} : StreamState)
    let streamHits ← IO.mkRef 0
    let inputEnded ← IO.mkRef false
    let readFailed ← IO.mkRef (none : Option String)
    -- Streaming shutdown protocol when all workers are gone (B898).
    let readLock ← Lean.Turbo.Engine.Mutex.new ()
    let closing ← IO.mkRef false
    let readStopped ← IO.mkRef false
    let readerBusy ← IO.mkRef false
    let lastDoneAt ← IO.mkRef 0
    let lateFailed ← IO.mkRef 0
    let streamKey : Req → StreamKey := fun r =>
      (r.cmd, r.header.getD "", r.statement.getD "", r.target.getD "", r.file, r.unreadable, r.deadlineMs)
    let homes := if cfg.affinity then n else 1
    let queues : Array (Lean.Turbo.Engine.Chan Nat) ←
      (Array.range homes).mapM fun _ => Lean.Turbo.Engine.Chan.new 0
    let tickets : Lean.Turbo.Engine.Chan Unit ← Lean.Turbo.Engine.Chan.new 0
    -- Route by non-empty header so identical headers share a worker's header cache (which also
    -- preserves `(header, statement)` affinity); fall back to statement when header is empty.
    let homeOf : Req → Nat := fun r =>
      match r.header with
      | some h =>
        if !h.isEmpty then (hash h).toNat % homes
        else (hash (r.statement.getD "")).toNat % homes
      | none => (hash (r.statement.getD "")).toNat % homes
    let feed : Nat → Nat → IO Unit := fun k home => do
      if let some q := queues[home % homes]? then
        match (← q.send k).get with
        | .ok _ => pure ()
        | .error e => note s!"[leaner] feed channel error: {e}"
      let _ := (← tickets.send ()).get
    let getReq : Nat → IO Req := fun k => do
      if !streaming then return reqs[k]?.getD default
      activeReqs.atomically (do return ((← get).find? k).getD default : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Req)

    -- Streaming cancel & race structures (cleaned up on settlement for O(active) RAM, B558; untouched in batch mode).
    let groupsRef ← Lean.Turbo.Engine.Mutex.new ((0, {}) : Nat × PersistentHashMap Nat RaceGroup)
    let raceOf ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap Nat Nat)
    let raceIds ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap String Nat)
    let idIndex ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap String Nat)
    let cancelledRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashSet Nat)
    -- How often each request was stopped by a cancellation the pool did not send (B298/B316).
    let strayRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap Nat Nat)
    -- Every stop of a request that the pool did not cancel, whoever sent the signal (B311).
    let stopsRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap Nat Nat)
    -- Fast flag so normal verdicts pay zero mutex acquisitions when no uncancelled stop has occurred.
    let hasStops ← IO.mkRef false
    let droppedRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashSet Nat)
    -- Per-lane atomic current request slot (no shared `Array` copy on every proof!).
    let laneCurrent : Array (IO.Ref (Option Nat)) ← (Array.range n).mapM fun _ => IO.mkRef none
    let laneWorker : Array (IO.Ref Nat) ← (Array.range n).mapM fun i => IO.mkRef i

    let outputGone : IO.Error → IO Unit := fun e => do
      IO.eprintln s!"[leaner] the output cannot be written ({e}): the pool ends"
      let pids ← pidsRef.atomically (get : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO (Std.HashMap Nat UInt32))
      for (_, pid) in pids do try Lean.Turbo.ParallelBlocks.killProcess pid catch _ => pure ()
      if cfg.ownScratch then try IO.FS.removeDirAll cfg.scratch catch _ => pure ()
      exitNow 1
    let printLine : String → IO Unit := fun text => outLock.atomically do
      try
        let h ← IO.getStdout
        h.putStrLn text
        h.flush
      catch e => outputGone e
    let said : Lean.Turbo.Engine.Chan String ← Lean.Turbo.Engine.Chan.new 0
    let sayer ← IO.asTask (prio := Task.Priority.dedicated) do
      repeat
        let some line := (← said.recv).get | break
        printLine line
    let say : String → IO Unit := fun line => discard <| said.send line

    let cancelRequest : Nat → IO Unit := fun k => do
      -- An answered request is already erased from `activeReqs`: lock order (`activeReqs` ->
      -- `cancelledRef` -> `droppedRef`) matches `emitLine`, so settled requests are never marked (B558).
      let lane? ← activeReqs.atomically (do
        unless (← get).contains k do return none
        let lane? ← (cancelledRef.atomically (do
          modify (·.insert k)
          let mut found : Option Nat := none
          for h : l in [0:laneCurrent.size] do
            if (← laneCurrent[l].get) == some k then
              found := some l
              break
          return found : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO (Option Nat))
          : IO (Option Nat))
        if lane?.isNone then
          (droppedRef.atomically (modify (·.insert k) : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit) : IO Unit)
        return lane? : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO (Option Nat))
      if let some lane := lane? then
        if let some wRef := laneWorker[lane]? then
          let wi ← wRef.get
          if let some pid ← getPidOf wi then
            try signalCancel pid catch e => note s!"[leaner] could not signal worker {wi}: {e}"
    let isDropped : Nat → IO Bool := fun k => do
      if !streaming then return false
      droppedRef.atomically (do return (← get).contains k : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Bool)

    if streaming then
      let stdin ← IO.getStdin
      let seenUnknown ← IO.mkRef ({} : Std.HashSet String)
      let lineNo ← IO.mkRef 0
      -- One line's handling, under `readLock`. `n`: position among the lines, as in a batch.
      let handle : String → Nat → Except String Json → Option String → IO Unit := fun t n parsed op? => do
          if op? == some "cancel" then
            let id := (parsed.toOption.bind fun j => (j.getObjValAs? String "id").toOption).getD ""
            let raceG? ← raceIds.atomically (do return (← get).find? id : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO (Option Nat))
            match raceG? with
            | some g =>
              let members ← groupsRef.atomically (modifyGet fun (nxt, gm) =>
                match gm.find? g with
                | none => (#[], (nxt, gm))
                | some grp =>
                  if grp.winner.isSome || grp.cancelled || grp.pending == 0 then (#[], (nxt, gm))
                  else (grp.members, (nxt, gm.erase g))
                : Lean.Turbo.Engine.AtomicT (Nat × PersistentHashMap Nat RaceGroup) IO (Array Nat))
              if !members.isEmpty then
                raceIds.atomically (modify fun m => if m.find? id == some g then m.erase id else m
                  : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
                say (failJson id "canceled" (canceled := true))
                for m in members do cancelRequest m
            | none =>
              let k? ← idIndex.atomically (do return (← get).find? id : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO (Option Nat))
              if let some k := k? then cancelRequest k
            return
          if op? == some "race" then
            let j := parsed.toOption.get!
            -- An `id` that is no string is refused as a plain request's is (`requestId`).
            if let .ok other := j.getObjVal? "id" then
              unless (other matches .str _ | .null) do
                say (failJson other.compress "`id` must be a string")
                return
            let id := (j.getObjValAs? String "id").toOption.getD s!"race-{n}"
            -- Kernel mode's lines are terms, and a race's alternatives are proof texts.
            if cfg.mode == .kernel then
              say ({ id, ok := false, error := some "`race` takes proof texts: in kernel mode, send each term as a line of its own" : TermResult }).toJson.compress
              return
            let alts? := (j.getObjValAs? (Array String) "alternatives").toOption
            if alts?.isNone && (j.getObjVal? "alternatives").toOption.isSome then
              say (failJson id "`alternatives` must be a list of strings")
              return
            let alts := alts?.getD #[]
            if alts.isEmpty then
              say (failJson id "race without alternatives")
              return
            if let some why := textFieldError? j ["header", "statement", "target"] then
              say (failJson id why)
              return
            let header := (j.getObjValAs? String "header").toOption
            let statement := (j.getObjValAs? String "statement").toOption
            let target := (j.getObjValAs? String "target").toOption
            let .ok deadlineMs := budgetField? j "deadline_ms"
              | say (failJson id "`deadline_ms` must be a natural number"); return
            if ← closing.get then
              -- No worker is left: answered as the race whose alternatives no worker took is (`emitRace`, B898).
              lateFailed.modify (· + alts.size)
              lateChecks.modify (· + alts.size)
              say (raceFailedLine id alts.size
                ((Array.range alts.size).map (s!"alternative {·}: not attempted (all workers exhausted)")) true
                (unchecked := true))
              return
            let mut members := Array.mkEmpty alts.size
            for i in [0:alts.size] do
              let k ← nextStreamIdx.modifyGet fun c => (c, c + 1)
              let member : Req := { id := s!"{id}#{i}", cmd := alts[i]!, header, statement, target, deadlineMs }
              activeReqs.atomically (modify (·.insert k member) : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Unit)
              members := members.push k
            let g ← groupsRef.atomically (modifyGet fun (nxt, gm) =>
              (nxt, (nxt + 1, gm.insert nxt { id, members, pending := members.size }))
              : Lean.Turbo.Engine.AtomicT (Nat × PersistentHashMap Nat RaceGroup) IO Nat)
            raceOf.atomically (modify fun m => members.foldl (fun m k => m.insert k g) m : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Unit)
            -- An id names its latest race or request: a cancel looks for races first, so each
            -- registration takes the id from the other map.
            raceIds.atomically (modify (·.insert id g) : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
            idIndex.atomically (modify (·.erase id) : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
            -- A race exists for parallelism, so the statement's affinity does not apply: the
            -- alternatives go to consecutive lanes.
            let mut i := 0
            for k in members do
              feed k ((g + i) % homes)
              i := i + 1
            return
          let r : Req := match parsed with
            | .error e => { id := s!"parse-error-{n}", cmd := "", unreadable := some e, raw := t }
            | .ok j => reqFromJson j t n
          if ← closing.get then
            -- No worker is left: unreadable lines are refused, cached repeats get their verdict,
            -- and anything else is answered `checked: false` (B898).
            lateChecks.modify (· + 1)
            if let some why := r.unreadable then
              say (if cfg.mode == .kernel then kernelVerdict r "" else failJson r.id why)
              return
            let known? ← if cfg.mode != .pool || cfg.exports then pure none else
              streamState.atomically (do return (← get).answered.find? (streamKey r)
                : Lean.Turbo.Engine.AtomicT StreamState IO (Option String))
            match known? with
            | some text =>
              streamHits.modify (· + 1)
              say (withId text r.id)
            | none =>
              lateFailed.modify (· + 1)
              let text := failJson r.id "not attempted (all workers exhausted)" (unchecked := true)
              say (if cfg.mode == .kernel then kernelVerdict r text else text)
            return
          let k ← nextStreamIdx.modifyGet fun c => (c, c + 1)
          activeReqs.atomically (modify (·.insert k r) : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Unit)
          idIndex.atomically (modify (·.insert r.id k) : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
          raceIds.atomically (modify (·.erase r.id) : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
          -- `some (some text)`: answered before; `some none`: waits on the one being checked;
          -- `none`: this one is checked, as the representative of any repeat.
          let known ← if cfg.mode != .pool || cfg.exports then pure none else
            let key := streamKey r
            streamState.atomically (modifyGet fun s =>
              match s.answered.find? key with
              | some text => (some (some text), s)
              | none =>
                match s.inflight.find? key with
                | some j =>
                  let waiting' := s.waiting.insert j (((s.waiting.find? j).getD #[]).push k)
                  (some none, { s with waiting := waiting' })
                | none =>
                  (none, { s with inflight := s.inflight.insert key k })
              : Lean.Turbo.Engine.AtomicT StreamState IO (Option (Option String)))
          match known with
          | some (some text) =>
            -- Immediate cache hit: erase immediately so zero memory is retained (B558).
            activeReqs.atomically (modify (·.erase k) : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Unit)
            idIndex.atomically (modify fun m => if m.find? r.id == some k then m.erase r.id else m
              : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
            streamHits.modify (· + 1)
            say (withId text r.id)
          -- Counted once it has that verdict (`emitLine`): an inconclusive verdict is not kept (B299).
          | some none => pure ()
          | none => feed k (homeOf r)
      -- `.dedicated`: it spends its life blocked on stdin.
      let _ ← IO.asTask (prio := Task.Priority.dedicated) do
        try
          repeat
            let line ← stdin.getLine
            if line.isEmpty then break
            readerBusy.set true
            let t := line.trimAscii.toString
            if t.isEmpty then
              readerBusy.set false
              continue
            let n ← lineNo.modifyGet fun i => (i, i + 1)
            -- Single JSON parse per streamed line (handles `cancel`, `race`, unknown field warning, and `Req`).
            let parsed := parseLineJson t
            let json? := parsed.toOption
            let op? := json?.bind fun j => (j.getObjValAs? String "op").toOption
            -- Written outside `readLock`: slow stderr holds only the reader, and closed stderr stops nothing.
            if cfg.mode != .kernel && op? != some "cancel" && op? != some "race" then
              try
                if let some j := json? then warnUnknownFieldsJson j seenUnknown cfg.files
                if let some op := op? then warnUnknownOp op seenUnknown
              catch _ => pure ()
            let stopped ← readLock.atomically (do
              if ← readStopped.get then return true
              handle t n parsed op?
              return false : Lean.Turbo.Engine.AtomicT Unit IO Bool)
            lastDoneAt.set (← IO.monoMsNow)
            readerBusy.set false
            if stopped then break
        catch e =>
          readFailed.set (some (toString e))
        finally
          readerBusy.set false
          readLock.atomically (inputEnded.set true : Lean.Turbo.Engine.AtomicT Unit IO Unit)
          try tickets.close catch _ => pure ()
    else
      for k in plan.order do
        feed k (match plan.homesOf with | some hs => hs[k]! | none => homeOf reqs[k]!)
      try tickets.close catch _ => pure ()
    let stolen ← IO.mkRef 0

    let popRetry : IO (Option Nat) :=
      retryRef.atomically do
        match ← get with
        | k :: rest => set rest; pure (some k)
        | [] => pure none

    let takeFromQueues (lane : Nat) : IO (Option Nat) := do
      if let some k ← popRetry then return some k
      if let some q := queues[lane % homes]? then
        if let some k ← q.tryRecv then return some k
      if homes > 1 then
        let mut bestIdx := (lane + 1) % homes
        let mut bestSz := 0
        for i in [1:homes] do
          let idx := (lane + i) % homes
          if let some q := queues[idx]? then
            let sz ← q.size
            if sz > bestSz then
              bestSz := sz
              bestIdx := idx
        if bestSz > 0 then
          if let some q := queues[bestIdx]? then
            if let some k ← q.tryRecvBack then
              stolen.modify (· + 1)
              return some k
        for i in [1:homes] do
          if let some q := queues[(lane + i) % homes]? then
            if let some k ← q.tryRecvBack then
              stolen.modify (· + 1)
              return some k
      return none

    -- Race-free, zero-spin `claim` combining B540 `held` tracking (lanes stay alive while another
    -- lane still holds requests that could be requeued) with `argmax` back-stealing (victims keep
    -- their active front header group warm). Returned requests are counted in `held`.
    let claim : Nat → IO.Ref Bool → IO (Option Nat) := fun lane stop => do
      let mut found : Option Nat := none
      repeat
        held.inc
        if let some k ← popRetry then
          found := some k
          break
        match (← tickets.recvUnless stop).get with
        | none =>
          held.dec
          -- Input ended and queues are empty, or this lane's worker is gone. A request another lane
          -- holds can still come back (B540): wait until retry arrives, `stop`, or `held == 0`.
          repeat
            if ← stop.get then break
            held.inc
            found ← popRetry
            if found.isSome then break
            held.dec
            let ready ← held.waitZeroOr do
              return (← stop.get) || !(← retryRef.atomically (do return (← get).isEmpty
                : Lean.Turbo.Engine.AtomicT (List Nat) BaseIO Bool))
            unless ready do break
          break
        | some () =>
          found ← takeFromQueues lane
          if found.isSome then break
          held.dec
      return found

    -- Push to `retryRef` BEFORE waking `tickets` and `held` so woken lanes never spin and closed-ticket
    -- races can never duplicate or drop a retry.
    let requeue : Array Nat → IO Unit := fun ks => do
      if ks.isEmpty then return
      retryRef.atomically (modify (ks.toList ++ ·) : Lean.Turbo.Engine.AtomicT (List Nat) IO Unit)
      for _ in ks do let _ := (← tickets.send ()).get
      held.poke

    -- A worker that has ended, or a spare found dead, is forgotten so its metadata and PID are
    -- never kept past its life (B887).
    let forget : Nat → IO Unit := fun wi => do
      fdsRef.atomically (modify (·.erase wi) : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO Unit)
      pidsRef.atomically (do
        modify (·.erase wi)
        poolPidsRef.set (← get)
        : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO Unit)
      helloConsumedRef.atomically (modify (·.erase wi) : Lean.Turbo.Engine.AtomicT (Std.HashSet Nat) IO Unit)

    let probeAlive : UInt32 → IO Bool := fun fd => do
      try
        fdWriteFrame fd tagAlive .empty
        match ← fdReadFrame fd with
        | some (tag, _) => return tag == tagAlive
        | none => return false
      catch _ => return false

    -- Atomic single-zygote spare manager: holds `(leftSpares, nextWorkerIdx, zygoteIdx?)`.
    -- Retiring workers (`retired = true`, B154/B804) fork from the zygote without consuming crash
    -- spares (`left`); dead zygotes are detected via `tagHello`/`tagAlive` (B538); returns
    -- `(taken?, deadZygote?, forkFailed)` so stderr logs stay outside `spareLock` (B533).
    let spareLock ← Lean.Turbo.Engine.Mutex.new
      (effectiveSpares, total, if resident == 1 then some n else none)
    let takeSpare : Bool → IO (Option Nat × Option Nat × Bool) := fun retired =>
      spareLock.atomically (do
        let (left, nextIdx, zygote?) ← get
        if left == 0 then return (none, none, false)
        let some zIdx := zygote? | return (none, none, false)
        let some zFd ← getFd zIdx | do
          set (0, nextIdx, (none : Option Nat))
          sparesSet 0
          return (none, none, false)
        -- Consume zygote's startup `tagHello` once before sending `tagAlive` / `tagSpawn`.
        if !(← isHelloConsumed zIdx) then
          match ← (try fdReadFrame zFd catch _ => pure none) with
          | some (tag, payload) =>
            if tag == tagHello && payload.size ≥ 4 then
              setPidOf zIdx (readU32LE payload 0)
            markHelloConsumed zIdx
          | none =>
            try fdClose zFd catch _ => pure ()
            forget zIdx
            set (0, nextIdx, (none : Option Nat))
            sparesSet 0
            return (none, some zIdx, false)
        let remaining := if retired then left else left - 1
        if !retired && remaining == 0 then
          -- Final replacement: verify zygote is still alive (`tagAlive`, B538) before promoting it.
          if ← probeAlive zFd then
            set (0, nextIdx, (none : Option Nat))
            sparesSet 0
            return (some zIdx, none, false)
          else
            try fdClose zFd catch _ => pure ()
            forget zIdx
            set (0, nextIdx, (none : Option Nat))
            sparesSet 0
            return (none, some zIdx, false)
        -- Fork a fresh worker from the pristine zygote via `SCM_RIGHTS`.
        let cpu := if cpus.isEmpty then none else some cpus[nextIdx % cpus.size]!
        match ← forkSpareFromFd zFd nextIdx cpu with
        | some (pfd, pid) =>
          setFd nextIdx pfd
          setPidOf nextIdx pid
          set (remaining, nextIdx + 1, some zIdx)
          sparesSet remaining.toUInt32
          return (some nextIdx, none, false)
        | none =>
          -- Distinguish a dead zygote (B538) from a live zygote that failed to fork.
          if ← probeAlive zFd then
            set (0, nextIdx, (none : Option Nat))
            sparesSet 0
            return (some zIdx, none, true)
          else
            try fdClose zFd catch _ => pure ()
            forget zIdx
            set (0, nextIdx, (none : Option Nat))
            sparesSet 0
            return (none, some zIdx, false)
        : Lean.Turbo.Engine.AtomicT (Nat × Nat × Option Nat) IO (Option Nat × Option Nat × Bool))

    let emitLine : Nat → Nat → String → Bool → Bool → IO Unit := fun lane k text print conclusive => do
      if !streaming then
        -- Batch fast path: zero `activeReqs`/`streamState`/`doneRef` locks! Format duplicate lines
        -- outside `outLock` and record answered indices in `laneDone[lane]` (O(1) list cons).
        let dups := dupsOf.getD k #[]
        let mut outBuf := if print then text ++ "\n" else ""
        for d in dups do
          outBuf := outBuf ++ withId text reqs[d]!.id ++ "\n"
        if !outBuf.isEmpty then
          outLock.atomically do
            try
              let h ← IO.getStdout
              h.putStr outBuf
              h.flush
            catch e => outputGone e
        if let some ref := laneDone[lane]? then
          ref.modify fun xs => dups.foldl (fun acc d => d :: acc) (k :: xs)
      else
        let rk ← getReq k
        let (streamed, next?) ← if cfg.mode != .pool || cfg.exports then pure (#[], none) else
          let sk := streamKey rk
          streamState.atomically (modifyGet fun s =>
            let (s', dups, next?) := s.settle sk k text conclusive
            ((dups, next?), s')
            : Lean.Turbo.Engine.AtomicT StreamState IO (Array Nat × Option Nat))
        if let some d := next? then
          -- Enqueue `d` cleanly through `requeue` (puts in `retryRef` before waking `tickets`/`held`).
          requeue #[d]
        -- Capture duplicate ids before freeing them from `activeReqs`.
        let mut dupIds : Array (Nat × String) := Array.mkEmpty streamed.size
        if !streamed.isEmpty then
          dupIds ← activeReqs.atomically (do
            let m ← get
            return streamed.map fun d => (d, ((m.find? d).map (·.id)).getD "")
            : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO (Array (Nat × String)))
        -- A repeat cancelled while waiting is answered as cancelled; repeats that receive the
        -- verdict are counted in `streamHits` here (B299).
        let mut outBuf := if print then text ++ "\n" else ""
        let mut served := 0
        for (d, did) in dupIds do
          if ← isDropped d then
            outBuf := outBuf ++ failJson did "canceled" (canceled := true) ++ "\n"
          else
            outBuf := outBuf ++ withId text did ++ "\n"
            served := served + 1
        if served > 0 then streamHits.modify (· + served)
        if !outBuf.isEmpty then
          outLock.atomically do
            try
              let h ← IO.getStdout
              h.putStr outBuf
              h.flush
            catch e => outputGone e
        -- Free all settled entries atomically in the same lock order as `cancelRequest` (`activeReqs`
        -- -> `cancelledRef` -> `droppedRef`) so streaming memory stays O(active) (B558).
        activeReqs.atomically do
          modify fun m => streamed.foldl (·.erase ·) (m.erase k)
          (cancelledRef.atomically (modify fun s => streamed.foldl (·.erase ·) (s.erase k)
            : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit) : IO Unit)
          (droppedRef.atomically (modify fun s => streamed.foldl (·.erase ·) (s.erase k)
            : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit) : IO Unit)
        idIndex.atomically (modify fun m =>
          let m := if m.find? rk.id == some k then m.erase rk.id else m
          dupIds.foldl (fun m (d, did) => if m.find? did == some d then m.erase did else m) m
          : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)

    -- A race member's verdict. The first to pass (`ok` without `sorry`) wins and cancels the rest.
    -- When none passes, the first `sorry`-passing alternative gives its verdict (undecided if
    -- another alternative was, B295), otherwise `raceFailedLine` with `unchecked := !grp.checked` (B898).
    let emitRace : Nat → Nat → Nat → String → Bool → IO Unit := fun lane g k text conclusive => do
      let verdict? := (Json.parse text).toOption
      let flag := fun name => (verdict?.bind fun j => (j.getObjValAs? Bool name).toOption).getD false
      let ok := flag "ok"
      let passed := ok && !flag "used_sorry"
      let (line?, losers, eraseRaceId?) ← groupsRef.atomically (modifyGet fun (nxt, gm) =>
        match gm.find? g with
        | none => ((none, #[], none), (nxt, gm))
        | some grp =>
          if grp.winner.isSome || grp.cancelled then ((none, #[], none), (nxt, gm))
          else
            let pos := (grp.members.findIdx? (· == k)).getD 0
            let line := match verdict? with
              | some j => (((j.setObjVal! "id" (.str grp.id)).setObjVal! "alternative" (.num pos)).setObjVal!
                  "alternatives" (.num grp.members.size)).compress
              | none => text
            if passed then
              ((some line, grp.members.filter (· != k), some grp.id), (nxt, gm.erase g))
            else
              let grp := { grp with
                pending := grp.pending - 1,
                checked := grp.checked ||
                  (verdict?.bind fun j => (j.getObjValAs? Bool "checked").toOption) != some false,
                undecided := grp.undecided || flag "timeout" || flag "canceled" || !conclusive }
              let grp := if ok then
                  if grp.fallback.any (·.1 < pos) then grp else { grp with fallback := some (pos, line) }
                else
                  let error := ((verdict?.bind fun j => (j.getObjValAs? (Array String) "errors").toOption).bind (·[0]?)).getD "failed"
                  { grp with failures := grp.failures.push s!"alternative {pos}: {error}" }
              if grp.pending != 0 then ((none, #[], none), (nxt, gm.insert g grp))
              else
                let outLine := match grp.fallback with
                  | some (_, fb) =>
                    if !grp.undecided then fb else match Json.parse fb with
                      | .ok j => (j.setObjVal! "timeout" (.bool true)).compress
                      | .error _ => fb
                  | none =>
                    raceFailedLine grp.id grp.members.size grp.failures grp.undecided (unchecked := !grp.checked)
                ((some outLine, #[], some grp.id), (nxt, gm.erase g))
        : Lean.Turbo.Engine.AtomicT (Nat × PersistentHashMap Nat RaceGroup) IO (Option String × Array Nat × Option String))
      if let some rid := eraseRaceId? then
        raceIds.atomically (modify fun m => if m.find? rid == some g then m.erase rid else m
          : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
      emitLine lane k text false conclusive
      if let some line := line? then printLine line
      for m in losers do cancelRequest m

    -- Uses binary reply `flags` (`bit 0 = ok, bit 1 = canceled, bit 2 = timedOut, bit 3 = stray,
    -- bit 5 = usedSorry`) directly: ZERO `Json.parse` on normal verdicts, and worker-private
    -- `stray`/`retiring` never enter the client JSON payload!
    let emit : Nat → Nat → String → UInt8 → Bool → IO Unit := fun lane k text flags checked => do
      let mut text := text
      if cfg.mode == .kernel then text := kernelVerdict (← getReq k) text
      let canceled := (flags &&& 2) != 0
      let timedOut := (flags &&& 4) != 0
      let stray := (flags &&& 8) != 0
      if canceled then
        let ours ← if !streaming then pure false else
          cancelledRef.atomically (do return (← get).contains k : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Bool)
        -- A signal meant for another request stopped this one: recheck up to stray/stop caps (B298/B302/B311/B316).
        unless ours do
          hasStops.set true
          let stops ← stopsRef.atomically (do
            let m ← get
            let c := (m.find? k).getD 0 + 1
            set (m.insert k c)
            return c : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Nat)
          let strays ← strayRef.atomically (do
            let m ← get
            let c := (m.find? k).getD 0
            if stray then set (m.insert k (c + 1))
            return c : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Nat)
          let verdict? := (Json.parse text).toOption
          if ((!stray || strays < 2) && stops < 8) || verdict?.isNone then
            requeue #[k]
            return
          let some j := verdict? | return
          let why := if stray && strays ≥ 2
            then "stopped three times by a cancellation signal that the pool did not send: undecided"
            else "stopped eight times by cancellation signals: undecided"
          text := ((j.setObjVal! "ok" (.bool false)).setObjVal! "errors" (.arr #[.str why])).compress
      if ← hasStops.get then
        stopsRef.atomically (modify (·.erase k) : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Unit)
        strayRef.atomically (modify (·.erase k) : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Unit)
      let conclusive := checked && !(canceled || timedOut)
      if streaming then
        let raceG? ← raceOf.atomically (do return (← get).find? k : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO (Option Nat))
        match raceG? with
        | some g =>
          emitRace lane g k text conclusive
          raceOf.atomically (modify (·.erase k) : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Unit)
        | none => emitLine lane k text true conclusive
      else
        emitLine lane k text true conclusive

    -- Adaptive window cached in a plain `IO.Ref Nat` (zero lock on every writer claim!) updated
    -- only on 1-in-8 sampled answers using the binary `ms` header (zero string `splitOn`).
    let checkStats ← Lean.Turbo.Engine.Mutex.new ((0, 0) : Nat × Nat)
    let windowVal ← IO.mkRef (cfg.fixedWindow?.getD 1)
    let claimStats ← Lean.Turbo.Engine.Mutex.new ((0, 0) : Nat × Nat)

    -- One pass of one lane over one worker on full-duplex `sockFd`.
    -- `writer` runs in one `.dedicated` task; `reader` runs directly on the caller's `lane` thread,
    -- saving `n` OS pthreads across the pool.
    -- Returns `(died, orphans, retiredWhy?, leftMine)`.
    let runLane : Nat → Nat → IO (Bool × Array Nat × Option String × Nat) := fun lane wi => do
      let sockFd? ← getFd wi
      let some sockFd := sockFd? | return (false, #[], none, 0)
      let inflight : Lean.Turbo.Engine.Chan (Nat × Bool) ← Lean.Turbo.Engine.Chan.new (cfg.fixedWindow?.getD 4)
      let orphans ← IO.mkRef (#[] : Array Nat)
      -- Requests this lane holds (`held`): given back by supervisor once orphans are requeued (B540).
      let mine ← Lean.Turbo.Engine.Counter.new
      let hold : IO Unit := mine.inc
      let release : IO Unit := do mine.dec; held.dec
      let retired ← IO.mkRef (none : Option String)
      let stop ← IO.mkRef false
      let outstanding ← Lean.Turbo.Engine.Counter.new
      -- Cost-gated pipelining: count of high-cost requests currently in flight on this worker;
      -- while > 0, cap pipeline depth to 1 so cheap proofs never queue behind a straggler.
      let heavyInFlight ← IO.mkRef (0 : Nat)

      let writer ← IO.asTask (prio := Task.Priority.dedicated) do
        let mut piped := 0
        let mut single := 0
        repeat
          let w ← windowVal.get
          -- Cost-gated throttling applies only under adaptive windowing (`--window` unset); an
          -- explicit `--window N` pipelines up to `N` requests even behind a heavy check (B540).
          let heavy := cfg.fixedWindow?.isNone && (← heavyInFlight.get) > 0
          let limit ←
            if w ≤ 1 || heavy then pure 1
            else
              let queued ← tickets.size
              let retried ← retryRef.atomically
                (do return (← get).length : Lean.Turbo.Engine.AtomicT (List Nat) IO Nat)
              pure (if queued + retried < n * w then 1 else w)
          outstanding.waitBelowUnless limit stop
          match ← claim lane stop with
          | none => break
          | some k =>
            hold
            if ← stop.get then
              requeue #[k]
              release
              break
            if ← isDropped k then
              emit lane k (failJson (← getReq k).id "canceled" (canceled := true)) 2 false
              release
              continue
            let r ← getReq k
            let isHeavy := r.cost ≥ 10
            if isHeavy then heavyInFlight.modify (· + 1)
            if limit > 1 then piped := piped + 1 else single := single + 1
            match (← inflight.send (k, isHeavy)).get with
            | .ok _ => pure ()
            | .error e => note s!"[leaner] in-flight channel error: {e}"
            outstanding.inc
            if cfg.blockHelpers > 0 then Lean.Turbo.ParallelBlocks.loadAdd 0 1 0
            let ok ← try
              if !streaming then
                -- Batch mode (pool & kernel): send 4-byte index `k` into COW-shared `reqs`!
                fdWriteFrame sockFd tagIndex (encodeU32Payload k.toUInt32)
              else if cfg.mode == .kernel then
                -- Only a valid JSON object travels raw; unreadable lines are answered by `kernelVerdict`.
                let raw := if r.unreadable.isNone && r.raw.trimAscii.toString.startsWith "{" then r.raw else "{}"
                fdWriteFrame sockFd tagKernelRaw raw.toUTF8
              else
                -- Streaming pool mode: compact binary framing (zero JSON encode/parse).
                fdWriteFrame sockFd tagStreamReq (encodeStreamReq r)
              pure true
            catch _ => pure false
            if !ok then break
        -- Clean half-close: signals EOF to worker while keeping `sockFd` open for reading remaining replies.
        try fdShutdownWrite sockFd catch _ => pure ()
        claimStats.atomically (modify fun (p, s) => (p + piped, s + single)
          : Lean.Turbo.Engine.AtomicT (Nat × Nat) IO Unit)
        try inflight.close catch _ => pure ()

      -- Reader runs directly on this `lane` thread (folded, zero extra OS thread!).
      let mut dead := false
      if !(← isHelloConsumed wi) then
        match ← (try fdReadFrame sockFd catch _ => pure none) with
        | some (tag, payload) =>
          if tag == tagHello && payload.size ≥ 4 then
            setPidOf wi (readU32LE payload 0)
          markHelloConsumed wi
        | none =>
          -- Worker died before sending its startup hello, or was never forked (B894).
          if wi < total then
            let slot ← startPidGet wi.toUInt32
            if slot == 0 || slot == neverForked then
              note s!"[leaner] worker {wi} was never forked; the pool goes on without it"
            else
              note s!"[leaner] worker {wi} ended before it opened its fifos; the pool goes on without it"
          dead := true
          stop.set true
          tickets.poke
          outstanding.poke
          held.poke

      repeat
        match (← inflight.recv).get with
        | none => break
        | some (k, isHeavy) =>
          let mut answerMs : Option Nat := none
          if dead then
            orphans.modify (·.push k)
          else
            if streaming then
              let cancelled ← cancelledRef.atomically (do
                if let some ref := laneCurrent[lane]? then ref.set (some k)
                return (← get).contains k : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Bool)
              if cancelled then
                if let some pid ← getPidOf wi then try signalCancel pid catch _ => pure ()
            let frame? ← try fdReadFrame sockFd catch _ => pure none
            if streaming then
              if let some ref := laneCurrent[lane]? then ref.set none
            match frame? with
            | none =>
              dead := true
              stop.set true
              if cfg.blockHelpers > 0 then
                Lean.Turbo.ParallelBlocks.loadClear (Lean.Turbo.ParallelBlocks.workerSlot wi)
              tickets.poke
              outstanding.poke
              held.poke
              emit lane k (failJson (← getReq k).id "worker died (crash, timeout, or memory limit)") 0 false
              release
            | some (_, payload) =>
              match decodeVerdictPayload payload with
              | none =>
                dead := true
                stop.set true
                if cfg.blockHelpers > 0 then
                  Lean.Turbo.ParallelBlocks.loadClear (Lean.Turbo.ParallelBlocks.workerSlot wi)
                tickets.poke
                outstanding.poke
                held.poke
                emit lane k (failJson (← getReq k).id "worker died (crash, timeout, or memory limit)") 0 false
                release
              | some (flags, ms, retiringWhy?, text) =>
                let sent := (← getReq k).id
                if !text.isEmpty && cfg.mode != .kernel && !matchesAnswerId text sent then
                  -- An answer under another request's id: stop this worker and retry `k` and its orphans.
                  note s!"[leaner] worker {wi} answered another request in place of {sent}; it is stopped"
                  dead := true
                  stop.set true
                  if let some pid ← getPidOf wi then
                    try Lean.Turbo.ParallelBlocks.killProcess pid catch _ => pure ()
                  if cfg.blockHelpers > 0 then
                    Lean.Turbo.ParallelBlocks.loadClear (Lean.Turbo.ParallelBlocks.workerSlot wi)
                  tickets.poke
                  outstanding.poke
                  held.poke
                  orphans.modify (·.push k)
                else
                  emit lane k text flags true
                  release
                  answerMs := some ms
                  -- Worker retires after a task-leaving request (B154) or memory budget (B804).
                  if let some why := retiringWhy? then
                    dead := true
                    retired.set (some why)
                    stop.set true
                    if cfg.blockHelpers > 0 then
                      Lean.Turbo.ParallelBlocks.loadClear (Lean.Turbo.ParallelBlocks.workerSlot wi)
                    tickets.poke
                    outstanding.poke
                    held.poke
          if isHeavy then heavyInFlight.modify (· - 1)
          outstanding.dec
          if cfg.blockHelpers > 0 then Lean.Turbo.ParallelBlocks.loadAdd 0 0 1
          if let some ms := answerMs then
            if cfg.fixedWindow?.isNone && k % 8 == 0 then
              let fast := ms < 20
              let newW ← checkStats.atomically (do
                let (all, f) ← get
                let all := all + 1
                let f := bif fast then f + 1 else f
                let (all, f) := if all ≥ 64 then (all / 2, f / 2) else (all, f)
                set (all, f)
                return if all ≥ 4 && 8 * all ≥ n && 2 * f > all then 4 else 1
                : Lean.Turbo.Engine.AtomicT (Nat × Nat) IO Nat)
              windowVal.set newW

      match ← IO.wait writer with
      | .ok _ => pure ()
      | .error e => note s!"[leaner] dispatch task failed: {e}"
      try fdClose sockFd catch _ => pure ()
      return (← stop.get, ← orphans.get, ← retired.get, ← mine.get)

    -- One supervisor task per active worker: pulls a spare on death or retirement, requeues orphans
    -- BEFORE releasing `held` (B540), and forgets dead workers so FDs/PIDs never accumulate (B887).
    let mut lanes := #[]
    for i in [0:n] do
      let lane ← IO.asTask (prio := Task.Priority.dedicated) do
        let mut wi := i
        repeat
          if let some ref := laneWorker[i]? then ref.set wi
          let (died, orphaned, retiredWhy, left) ← runLane i wi
          let retired := retiredWhy.isSome
          if !died then
            held.sub left
            break
          let (taken?, deadZ?, forkFailed) ← takeSpare retired
          match taken? with
          | some wi' =>
            requeue orphaned
            held.sub left
            if let some d := deadZ? then
              note s!"[leaner] spare {d} had ended before it was needed; another takes its place"
            if forkFailed then note s!"[leaner] spare {wi'} could not fork a replacement"
            if let some why := retiredWhy then
              note s!"[leaner] worker {wi} ended: {why}; spare {wi'} takes over, {orphaned.size} requests requeued"
            else
              note s!"[leaner] worker {wi} died; spare {wi'} takes over, {orphaned.size} requests requeued"
            forget wi
            wi := wi'
          | none =>
            -- Reserve exhausted: hand orphans to remaining lanes; only those no lane takes are swept (B540).
            unless retired do
              noSpareRef.atomically (modify (fun s => orphaned.foldl (·.insert ·) s)
                : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit)
            requeue orphaned
            held.sub left
            if let some d := deadZ? then
              note s!"[leaner] spare {d} had ended before it was needed"
            if let some why := retiredWhy then
              note s!"[leaner] worker {wi} ended: {why}, and no spare was left; {orphaned.size} requests requeued"
            else
              note s!"[leaner] worker {wi} died with no spare left; {orphaned.size} requests requeued"
            forget wi
            break
      lanes := lanes.push lane

    for t in lanes do
      match ← IO.wait t with
      | .ok _ => pure ()
      | .error e => note s!"[leaner] dispatch task failed: {e}"
    -- Shut down any unused zygote spare cleanly so `waitWorkers` reaps it immediately.
    -- Keep its PID in `poolPidsRef` (seeded from `startPidGet` if hello wasn't read) so a stuck
    -- or `SIGSTOP`'d unused zygote is still terminated on `waitWorkers` timeout.
    let unusedZygote? ← spareLock.atomically (do
      let (_, _, z?) ← get
      return z? : Lean.Turbo.Engine.AtomicT (Nat × Nat × Option Nat) IO (Option Nat))
    if let some zIdx := unusedZygote? then
      if zIdx < total then
        setPidOf zIdx (← startPidGet zIdx.toUInt32)
      if let some zFd ← getFd zIdx then
        try fdShutdownWrite zFd catch _ => pure ()
        try fdClose zFd catch _ => pure ()

    if cfg.fixedWindow?.isNone then
      let (p, s) ← claimStats.atomically (get : Lean.Turbo.Engine.AtomicT (Nat × Nat) IO (Nat × Nat))
      IO.eprintln s!"[leaner] adaptive window: {p} requests claimed pipelined (window 4), {s} one at a time, {← stolen.get} taken from another worker's queue"

    if dedupe && firstOf.size < reqs.size then
      IO.eprintln s!"[leaner] {reqs.size - firstOf.size} duplicate requests share the verdicts of {dupsOf.size} representatives"

    -- Guarantee one result per request even if every worker died. In streaming mode, hold `readLock`
    -- to flip `closing` so the reader answers any further arriving lines itself until EOF or `quietMs` (B898).
    let quietMs := 100
    let noSpare ← noSpareRef.atomically get
    let mut dropped := 0
    let mut inputOpen := false
    if !streaming then
      let mut answered := Array.replicate reqs.size false
      for ref in laneDone do
        for k in ← ref.get do
          if k < answered.size then answered := answered.set! k true
      for k in [0:reqs.size] do
        unless answered[k]! do
          dropped := dropped + 1
          let why := if noSpare.contains k then "worker died and no spare was available"
            else "not attempted (all workers exhausted)"
          emit 0 k (failJson reqs[k]!.id why (unchecked := true)) 0 false
          answered := answered.set! k true
          for d in dupsOf.getD k #[] do
            if d < answered.size then answered := answered.set! d true
    else
      let remaining ← readLock.atomically (do
        closing.set true
        lastDoneAt.set (← IO.monoMsNow)
        (activeReqs.atomically (do
          return (← get).toList.toArray.qsort (·.1 < ·.1)
          : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO (Array (Nat × Req)))
          : IO (Array (Nat × Req)))
        : Lean.Turbo.Engine.AtomicT Unit IO (Array (Nat × Req)))
      for (k, r) in remaining do
        let stillActive ← activeReqs.atomically (do
          return (← get).contains k
          : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Bool)
        if stillActive then
          dropped := dropped + 1
          let why := if noSpare.contains k then "worker died and no spare was available"
            else "not attempted (all workers exhausted)"
          emit 0 k (failJson r.id why (unchecked := true)) 0 false
      repeat
        if ← inputEnded.get then break
        if !(← readerBusy.get) && (← IO.monoMsNow) - (← lastDoneAt.get) ≥ quietMs then
          let ends ← readLock.atomically (do
            if (← inputEnded.get) || (← readerBusy.get) then return false
            if (← IO.monoMsNow) - (← lastDoneAt.get) < quietMs then return false
            readStopped.set true
            return true : Lean.Turbo.Engine.AtomicT Unit IO Bool)
          if ends then
            inputOpen := true
            break
        IO.sleep 5
      totalCheckedRef.set ((← nextStreamIdx.get) + (← lateChecks.get))
    -- What the reader said (including `closing` answers) is written before the pool goes on.
    said.close
    discard <| IO.wait sayer
    if (← streamHits.get) > 0 then
      IO.eprintln s!"[leaner] {← streamHits.get} streamed requests repeated an answered one and got its verdict"
    dropped := dropped + (← lateFailed.get)
    if dropped > 0 then
      IO.eprintln s!"[leaner] WARNING: {dropped} requests never attempted"
    if inputOpen then
      IO.eprintln "[leaner] every worker is gone and no spare is left: the pool ends with its input still open"
    let readError ← readFailed.get
    if let some e := readError then
      IO.eprintln s!"[leaner] reading the input stopped at an error: {e}"
    -- Either way the pool did not check what it was given, and its exit status says so.
    if dropped > 0 || inputOpen || readError.isSome then
      exhaustedRef.set true

  let tEnd ← IO.monoMsNow
  let elapsed := tEnd - tStart
  let totalChecked ← totalCheckedRef.get
  let rate := if elapsed == 0 then 0 else (totalChecked * 1000) / elapsed
  IO.eprintln s!"[leaner] {totalChecked} checks in {elapsed} ms = {rate} checks/s (import excluded)"

/-- A directory of this process's own inside `parent`, made by `mkdir`, which fails where the name is taken, so no two
processes get the same one, whatever directory they were given (B545). -/
private def privateDirIn (parent : String) : IO String := do
  IO.FS.createDirAll parent
  let pid ← IO.Process.getPID
  for n in [0:1000] do
    let dir := s!"{parent}/leaner-{pid}-{n}"
    try
      IO.FS.createDir dir
      return dir
    catch e =>
      match e with
      | .alreadyExists .. => pure ()
      | _ => throw e
  throw (IO.userError s!"no new directory could be made in {parent}")

/-- Prewarmed contexts are scoped to this batch, including its forked workers. -/
def runBatch (cfg : Config) : IO Unit := do
  -- `--mem-mb` is an address-space limit, which macOS takes and does not enforce.
  if cfg.memLimitMb > 0 && System.Platform.isOSX then
    IO.eprintln "[leaner] WARNING: --mem-mb is not enforced on macOS; a check can take any amount of memory"
  if cfg.warmContexts && !cfg.stream && (cfg.mode == .pool || cfg.mode == .fork) then
    Lean.Turbo.withTrustedBatch (runBatchCore cfg)
  else runBatchCore cfg

/--
Dispatch.

A leading subcommand selects one of the three validators; anything else is the
batch engine, whose interface is unchanged. The validators live in
`Lean.Turbo.Engine.Cli`, shared with the three standalone binaries, so a subcommand and
its binary cannot answer differently.
-/
def main (args : List String) : IO UInt32 := do
  match args with
  | "regular" :: rest    => Lean.Turbo.Engine.Cli.runRegular rest
  | "elaborated" :: rest => Lean.Turbo.Engine.Cli.runElaborated rest
  | "graph" :: rest      => Lean.Turbo.Engine.Cli.runGraph rest
  | "help" :: _ | "--help" :: _ | "-h" :: _ =>
    IO.print Lean.Turbo.Engine.Cli.usage
    return 0
  | _ =>
    -- Usage errors exit 2 and say what was wrong.
    match parseArgs args with
    | .error e =>
      IO.eprintln s!"leaner: {e}"
      IO.eprintln "run `lean --turbo help` for usage"
      return 2
    | .ok cfg0 =>
      -- A directory of this process's own, removed at its end. In the system's temporary directory it is made for
      -- this user alone, under a name nobody can guess: a fixed directory in `/tmp` belongs to whoever ran first on
      -- the host, and the next user cannot write there. With `--scratch DIR` it is made inside DIR (B545).
      let scratch ← if cfg0.scratch.isEmpty then toString <$> IO.FS.createTempDir else privateDirIn cfg0.scratch
      ownScratchDir scratch
      let cfg := { cfg0 with scratch, ownScratch := true }
      let hadChildren := ((← tryWaitAny) >>> 32).toUInt32 != 0xFFFFFFFF
      let poolPid ← IO.Process.getPID
      -- Forked workers leave through `fastExit`/`exitNow`, so only this process removes it.
      try runBatch cfg
      catch e =>
        if (← IO.Process.getPID) != poolPid then
          try IO.eprintln s!"[leaner] a forked process ends: {e}" catch _ => pure ()
        throw e
      finally
        -- A forked process that comes back here ends at once: only the pool waits for its workers and removes its
        -- scratch directory (B895).
        if (← IO.Process.getPID) != poolPid then exitNow 1
        let tWait ← IO.monoMsNow
        if ← waitWorkers cfg.scratch hadChildren then
          IO.eprintln s!"[leaner] workers exited {(← IO.monoMsNow) - tWait} ms after the batch"
        try IO.FS.removeDirAll cfg.scratch catch _ => pure ()
      try (← IO.getStdout).flush catch _ => pure ()
      try (← IO.getStderr).flush catch _ => pure ()
      if ← exhaustedRef.get then
        -- Not through `exit`, which waits for the read of the input a stream's reader is in.
        exitNow 1
      fastExit 0
      return 0

end Lean.Turbo.Engine
