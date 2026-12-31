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
checked change nothing, and a `cancel` of its id has nothing left to stop. One value for all such races, so that a
stream keeps a slot for each race it was sent, not its alternatives and their verdicts (B558). -/
def RaceGroup.settled : RaceGroup := { id := "", members := #[], pending := 0, cancelled := true }

/-- The indices of the requests a pool has answered: every index below `low`, and those above it in `above`. A pool
answers about in the order it is sent requests, so this holds about as many indices as are being checked, where a set
of every answered index grew with each request of a stream for the pool's life (B558). -/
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

/-- A verdict line with its `id` replaced: a representative's verdict reported for a duplicate
request under the duplicate's own id. -/
def withId (text id : String) : String :=
  match Json.parse text with
  | .ok j => (j.setObjVal! "id" (.str id)).compress
  | .error _ => text

/-- Streamed verdicts kept for repeats; the cache starts over when it is full. -/
def streamCacheCapacity : Nat := 100000

/-- What makes two streamed requests the same check: candidate, header, statement, target, file, for one the pool
could not read, why, and its own `deadline_ms`, as for a batch's repeats: a repeat with a shorter deadline was answered
with the verdict of a check that took longer, `ok` where on its own it was stopped (B553). -/
abbrev StreamKey := String × String × String × String × Option String × Option String × Option Nat

/-- What the pool knows of streamed requests by content: the verdicts of answered ones, the index
of the representative of each one being checked, and the repeats waiting on that verdict. The maps are
persistent: the state lives in a reference the lanes share, where a hash map's array is never updated
in place, and was copied whole for every request. -/
structure StreamState where
  answered : PersistentHashMap StreamKey String := {}
  /-- How many verdicts `answered` holds. -/
  kept : Nat := 0
  inflight : PersistentHashMap StreamKey Nat := {}
  waiting : PersistentHashMap Nat (Array Nat) := {}

/-- The state once request `k`, of content `key`, has the verdict `text`, with the repeats that take that
verdict. A check that a deadline or a cancellation stopped says nothing of a repeat (`conclusive` false): its
verdict is not kept, and the first repeat waiting on it, returned last, is to be checked in its place while
the others wait on that one. -/
def StreamState.settle (s : StreamState) (key : StreamKey) (k : Nat) (text : String)
    (conclusive : Bool) : StreamState × Array Nat × Option Nat :=
  let dups := s.waiting.findD k #[]
  let waiting := s.waiting.erase k
  let inflight := if s.inflight.find? key == some k then s.inflight.erase key else s.inflight
  if conclusive then
    let (answered, kept) := if s.kept ≥ streamCacheCapacity then ({}, 0) else (s.answered, s.kept)
    let kept := if answered.contains key then kept else kept + 1
    ({ answered := answered.insert key text, kept, inflight, waiting }, dups, none)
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
candidates share a lane, assigned heaviest statement first to the lane with the least weight so
far (weight: the requests' sizes, as `batchOrder` orders them); a statement heavier than a lane's
average share would hold the batch's end on its lane, so its candidates spread over all lanes in
the batch's order. With `byHeader` (headers shared between statements), the statements under one
header share a lane too, so that its worker elaborates the header once, as long as together they fit
in a lane's share; otherwise each of them is placed on its own. Requests without a header share
nothing, so they are grouped by statement alone. Then the groups whose targets have one namespace
share a lane while together they fit in a share (`byNamespace`, unless
`LEANER_DISABLE_NAMESPACE_HOMES=1`): related theorems pose related
instance and unification problems, whose answers a worker keeps for its later requests. Returns
`none` to queue by hash instead. -/
def batchHomes (reqs : Array Req) (order : Array Nat) (lanes : Nat) (byHeader := false)
    (byNamespace := true) : Option (Array Nat) := Id.run do
  if lanes ≤ 1 || order.isEmpty then return none
  let size := Req.weight
  let mut groups : Std.HashMap (String × String) (Array Nat) := {}
  for k in order do
    let r := reqs[k]!
    groups := pushUnder groups (r.header.getD "", r.statement.getD "") k
  let statements := groups.toArray.map fun ((header, _), ks) => (header, ks.foldl (fun w k => w + size reqs[k]!) 0, ks)
  let total := statements.foldl (fun t (_, w, _) => t + w) 0
  let share := total / lanes
  -- A header's statements as one unit when they fit in a share. Grouped by header alone, a batch without
  -- a header, or with one header for all its statements, was one group heavier than a share, dealt out
  -- request by request: each statement's candidates lost their lane.
  let mut units : Array (Nat × Array Nat) := #[]
  if byHeader then
    let mut headers : Std.HashMap String (Nat × Array (Nat × Array Nat)) := {}
    for (header, w, ks) in statements do
      if header.isEmpty then units := units.push (w, ks)
      else headers := headers.alter header fun entry? =>
        let (hw, members) := entry?.getD (0, #[])
        some (hw + w, members.push (w, ks))
    for (_, hw, members) in headers do
      if hw ≤ share then units := units.push (hw, members.foldl (fun all (_, ks) => all ++ ks) #[])
      else units := units ++ members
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
  -- Heaviest first, and groups of one weight by their first request: left without an order between
  -- them, the sort took time by the square of their number.
  let weighed := units.qsort fun a b => a.1 > b.1 || (a.1 == b.1 && a.2[0]! < b.2[0]!)
  let mut load := Array.replicate lanes 0
  let mut homes := Array.replicate reqs.size 0
  let mut spread := 0
  for (w, ks) in weighed do
    if w > share then
      for k in ks do
        homes := homes.set! k (spread % lanes)
        load := load.modify (spread % lanes) (· + size reqs[k]!)
        spread := spread + 1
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

def parseReq (line : String) (n : Nat) (fromPool := false) : Req :=
  -- A number too large to read is refused before Lean's parser reads it (`Lean.Turbo.parseJson`). Not in a line of
  -- the pool's own, which writes a request's numbers out in digits: a `deadline_ms` of 9,501 digits and `e1000` that
  -- the pool read came to the worker in 10,501 digits, which it refused, answering for another id; the pool then ended
  -- the worker and gave the request to the next, which ended the same way, until no worker was left (B632).
  if let some why := (if fromPool then none else oversizedJsonNumber? line) then
    { id := s!"parse-error-{n}", cmd := "", unreadable := some why, raw := line } else
  match Json.parse line with
  | .error e => { id := s!"parse-error-{n}", cmd := "", unreadable := some s!"not JSON: {e}", raw := line }
  | .ok j =>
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

/-- An answer the engine gives a request itself, with `reason` as its error. `unchecked`: no worker checked the request:
no worker was left to take it, after the worker it was queued for had died with no spare left, or at all, so the answer
says nothing of the proof; it says so with `"checked": false`, which no other answer has. Without it, these answers
read as rejections, `ok: false` with neither `timeout` nor `canceled`, and `leaner check` reported a proof that `lean`
accepts as wrong (review-c36 F1). -/
def failJson (id reason : String) (canceled := false) (unchecked := false) : String :=
  (Json.mkObj ([
    ("id", .str id), ("ok", .bool false), ("ms", .num 0),
    ("used_sorry", .bool false),
    ("errors", .arr #[.str reason]),
    ("warnings", .arr #[]), ("decls", .arr #[]), ("axioms", .arr #[]), ("bad_axioms", .arr #[]),
    ("declared_axiom", .bool false), ("canceled", .bool canceled), ("timeout", .bool false),
    ("t_setup", .num 0), ("t_elab", .num 0), ("t_decls", .num 0), ("t_axioms", .num 0)
  ] ++ (if unchecked then [("checked", .bool false)] else []))).compress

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

/-- The wait for the workers once the batch is done: whether they all left within `limitMs`. A worker leaves when
its request FIFO ends, and macOS now and then loses that end: a reader blocked in `read` on a FIFO whose last
writer closes stays blocked, though nothing writes to the FIFO any more (a model of the pool in C saw it about
once in 5,000 closes on a loaded Mac, and a `leaner check` waited on such a worker for 17 minutes). So once a
second while it waits, the pool ends each request FIFO of its scratch directory again (`kickFifo`), which wakes
such a worker and leaves every other as it is. A worker still running after `limitMs`, for example one waiting
for a program a candidate started, ends with the pool (`endWith`).

`hadChildren`: this process had children when it started, which are not the pool's. A shell can run `lean` in the
place of a process that has some: for an output with two targets (`lean --turbo … > FILE | tail`), zsh leaves it the
child that copies the output, which ends only once `lean` has closed it. The pool waited for that child as for a
worker: for ever at first, then for `limitMs` (B814). Now it waits for the processes it forked, and those they forked. -/
private def waitWorkers (scratch : String) (hadChildren : Bool) (limitMs : Nat := 10000) : IO Bool := do
  let start ← IO.monoMsNow
  let mut kicked := start
  let mut pause : UInt32 := 1
  repeat
    let pid := ((← tryWaitAny) >>> 32).toUInt32
    -- No child left; or one has just left, and the next may follow at once.
    if pid == 0xFFFFFFFF then return true
    if pid != 0 then
      pause := 1
      continue
    if hadChildren then
      unless ← forksLeft do return true
    let now ← IO.monoMsNow
    if now - start ≥ limitMs then
      IO.eprintln s!"[leaner] WARNING: a worker was still running {now - start} ms after the batch; the pool ends without it"
      return false
    if now - kicked ≥ 1000 then
      kicked := now
      for entry in (← try System.FilePath.readDir scratch catch _ => pure #[]) do
        if entry.fileName.endsWith ".req" then kickFifo entry.path.toString
    IO.sleep pause
    pause := min (pause * 2) 50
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
does. A message's own quotes are escaped in the answer, so the text is read only where the field's own text is found. -/
def retiringReason? (resp : String) : Option String :=
  if (resp.splitOn "\"retiring\":").length ≤ 1 then none else
    (Json.parse resp.trimAscii.toString).toOption.bind fun j => (j.getObjValAs? String "retiring").toOption

/-- The loop a forked worker runs: read a request, check it, write the result. A spare that is taken over
first reads `#spawn JSON`: having run no task yet, it forks the next spare as safely as the parent
forked it, answers `spawned PID` and only then takes requests; the child becomes the worker on those fifos.
Or it reads `#alive`, the pool's look at whether it still runs, and answers `alive` (B538).
`#spawn` and `#alive` are read only before the first request: a line that comes after one is a request.

A worker never returns: it ends the process. The child of a `#spawn` returns its fifos and its CPU instead, and
`runWorker` runs this loop again on them. Leaving its parent's loop drops the parent's handles, which closes them:
run inside that loop, each spare kept its parent's two, and those its parent kept, so that a pool that replaced its
workers long enough forked a spare that could not open its fifos, and waited for it for ever (B890). -/
partial def workerLoop (cfg : Config) (warm : Command.State) (reqs : Array Req)
    (reqPath resPath : String) (cpu : Option UInt32) : IO (Option (String × String × Option UInt32)) := do
  if cfg.singleThreaded then setSingleThreaded true
  if let some c := cpu then
    try pinCpu c catch e =>
      IO.eprintln s!"[leaner] WARNING: could not pin a worker to CPU {c} ({e}); it runs unpinned"
  -- The parent cancels a check by signal, so it needs the pid: the first line on the result pipe.
  try installCancelHandler catch e =>
    IO.eprintln s!"[leaner] WARNING: a worker cannot be cancelled ({e})"
  -- What the kernel built for a check that a deadline or a cancellation stops is freed after the answer (B399).
  deferKernelFrees true
  endWith cfg.owner
  -- A request's code can change the working directory and the environment variables, and `lean FILE` begins every
  -- file with those it was started with: each request begins with those the worker began with (B462, B463).
  keepCheckingState
  -- Open order must mirror the parent's, or both sides block on the FIFO.
  let hIn  ← IO.FS.Handle.mk reqPath IO.FS.Mode.read
  let hOut ← IO.FS.Handle.mk resPath IO.FS.Mode.write
  hOut.putStr s!"{← getPid}\n"
  hOut.flush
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
    let line ← hIn.getLine
    if line.isEmpty then break          -- parent closed the pipe: shut down
    let t := line.trimAscii.toString
    if t.isEmpty then continue
    if !served && t == "#alive" then
      hOut.putStr "alive\n"
      hOut.flush
      continue
    if let some rest := if served then none else t.dropPrefix? "#spawn " then
      let pid ← forkProcess
      if pid == 0 then
        detachHandle hIn
        detachHandle hOut
        let .ok j := Json.parse rest.toString | exitNow 1
        let .ok rp := j.getObjValAs? String "req" | exitNow 1
        let .ok sp := j.getObjValAs? String "res" | exitNow 1
        let .ok index := j.getObjValAs? Nat "index" | exitNow 1
        let cpu := (j.getObjValAs? Nat "cpu").toOption.map (·.toUInt32)
        Lean.Turbo.ParallelBlocks.helperSlotRef.set (Lean.Turbo.ParallelBlocks.workerSlot index)
        return some (rp, sp, cpu)
      hOut.putStr s!"spawned {if pid == 0xFFFFFFFF then 0 else pid}\n"
      hOut.flush
      continue
    -- A search's index is built before the request's time limit starts. The limit is for the check: a worker
    -- killed in the build leaves it to the next one to begin again, and to be killed in.
    if cfg.mode != .kernel && t.any (· == '?') then
      Lean.Turbo.ensureSearchIndexes warm.env (parseReq t 0 (fromPool := true)).cmd
    served := true
    if cfg.timeoutS > 0 then setLimits 0 (limitSecs cfg.timeoutS)
    -- A kernel-mode verdict cannot say it was cancelled, so there a signal left from before is dropped.
    if cfg.mode == .kernel then cancelReset
    let (outLine, retire) ←
      if cfg.mode == .kernel then
        -- Kernel mode: the parent sends only an index. The whole input was read
        -- before the fork, so every worker already shares it copy-on-write --
        -- sending 83 KB terms over the pipe made the transport the bottleneck
        -- and parallelism actively counterproductive.
        let raw := match t.toNat? with
          | some i => (reqs[i]?).map (·.raw) |>.getD ""
          | none   => t
        -- Nothing in this path parses Lean syntax or runs the elaborator.
        let res ← try checkTerm warm.env raw (checkAxioms := cfg.axioms) (rl := cfg.strict)
                  catch e => pure { id := "?", ok := false, error := some e.toString : TermResult }
        pure (res.toJson.compress, false)
      else
        let req := parseReq t 0 (fromPool := true)
        setDeadlineMs (req.deadlineMs.getD cfg.deadlineMs)
        let res ← try checkRequest cfg warm req
                  catch e => pure { ok := false, errors := #[e.toString] : CheckResult }
        setDeadlineMs 0
        let answer := res.toJson req.id
        -- A stop that no signal of the pool's explains: the pool answers it as a stray's, and drops the field (B316).
        let answer := if res.canceled && (← cancelStray) then answer.setObjVal! "stray" (.bool true) else answer
        -- The worker's word that it ends after this answer, which the pool drops too (B154), given only when a spare
        -- can take its place: once crashes have used the spares up, it goes on with what the request left, as it
        -- did before, and does not leave the requests after it to nobody (B532).
        -- The alarm is disarmed first: the wait for what the request left is the pool's, not the check's, and a check
        -- that ended within `--timeout` was killed in it, its verdict lost (B537).
        if cfg.timeoutS > 0 && mayRetire then setLimits 0 0
        let tasks ← if mayRetire then tasksLeft else pure false
        let why? ← if tasks then pure (some "its request left a task running")
          else if mayRetireForMemory then overMemoryBudget? budgetMb baseBytes
          else pure none
        let why? ← match why? with
          | some why => pure (if (← sparesGet) != 0 then some why else none)
          | none => pure none
        match why? with
        | some why => pure ((answer.setObjVal! "retiring" (.str why)).compress, true)
        | none => pure (answer.compress, false)
    if cfg.timeoutS > 0 then setLimits 0 0   -- disarm before blocking on read
    -- A cancellation of this request is spent. Cleared before the answer and not before the next request:
    -- the pool signals for a request once it has read the answer to the one before, which can be before the
    -- worker has begun it, and the signal must still stop it. One that comes after this stops the next
    -- request instead, which the pool, having asked no such thing, checks again.
    cancelReset
    hOut.putStr (outLine ++ "\n")
    hOut.flush
    -- The task ends with the worker, as in `lean` with the file's process: at once, without waiting for the workers
    -- that this one forked (`waitChildren`), which go on and end as they would, so that the task stops now and not
    -- once they have ended, with the run.
    if retire then exitNow 0
    freeDeferredKernelStates
    restoreKeptState
  unless cfg.orphansReaped do waitChildren
  exitNow 0
  return none

/-- Runs `workerLoop` on the fifos `reqPath` and `resPath`, then, in the child of each `#spawn` that returns from it,
on the child's own, and ends the process. -/
def runWorker (cfg : Config) (warm : Command.State) (reqs : Array Req)
    (reqPath resPath : String) (cpu : Option UInt32) : IO Unit := do
  let mut fifos := (reqPath, resPath, cpu)
  -- An error ends the worker here. Raised further, back through the code that forked it, it ran what follows there in
  -- this process, down to the removal of the pool's scratch directory with every worker's fifos in it (B895).
  try
    repeat
      match ← workerLoop cfg warm reqs fifos.1 fifos.2.1 fifos.2.2 with
      | some next => fifos := next
      | none => break
  catch e =>
    try IO.eprintln s!"[leaner] a worker ends: {e}" catch _ => pure ()
    exitNow 1
  exitNow 0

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
Fork workers `[base, base + count)`, as a tree rather than a chain.

Forking is not cheap here. The parent holds the whole warm Mathlib environment,
so every `fork(2)` copies the page tables for a ~7 GB address space -- measured
at ~20 ms per worker on a Xeon 8581C, and the batch is charged for all of it
before the first proof is checked. A serial loop therefore costs `O(n)`
sequential forks: at `--jobs 128` (192 processes, spares included) that was
13 s of startup on a 500-proof batch whose checking takes 2.5 s.

The work is the same `n` forks either way, but they do not have to be
sequential. Each newly forked process forks the rest of its own subtree before
becoming a worker: it hands the upper half of the indices it owns to a child,
then the upper half of what is left to the next child, and so on, so every
process that exists is forking at once and the last one exists after
`⌈log₂ n⌉` forks. Splitting the indices in two and forking both halves from the
same process, as this did before, put about twice that on the critical path:
the second subtree started one fork after the first at every level. For 96
workers (64 active, 32 spares) with Mathlib imported on a 64-core EPYC 9V45, at
about 40 ms a fork, the last worker was ready 557 ms after the first fork that
way (the median 390 ms), and 335 ms after it this way (the median 334 ms).

Returns `none` in the process that should carry on as the parent, and
`some i` in each child, naming the worker it has become.
-/
partial def spawnWorkers (base count : Nat) (inWorker : Bool := false) : IO (Option Nat) := do
  if count == 0 then return none
  let pid ← forkProcess
  if pid == 0xFFFFFFFF then
    unless inWorker do throw (IO.userError s!"fork failed while spawning worker {base}")
    -- A worker that cannot fork its subtree goes on as itself. The workers of the subtree never exist, and their
    -- slots say so, for the pool's watch of the first opens (B894).
    for k in [base:base + count] do startPidSet k.toUInt32 neverForked
    return none
  if pid != 0 then
    -- The child becomes worker `base`: its pid, for the pool's watch of the first opens (B894).
    startPidSet base.toUInt32 pid
    return none
  -- Child: its pid too, which the process that forked it may have ended before writing.
  startPidSet base.toUInt32 (← IO.Process.getPID)
  -- It owns `[base, base + count)`. While it owns more than itself, it forks the upper half
  -- of what it owns as a subtree of its own. Each recursive call returns `none` here, in the forking
  -- process; the processes it creates return their own index up through it.
  let mut owned := count
  while owned > 1 do
    let half := owned / 2
    owned := owned - half
    if let some i := (← spawnWorkers (base + owned) half (inWorker := true)) then
      return some i
  return some base

/-- Have the spare behind `hw`/`hr`, taken over and still pristine, fork worker `j` on fresh fifos: its
handles and pid, or `none` when the fork failed or the worker ended before it gave its pid. The spare's reply
comes before the fifos are opened, in the order the worker opens them.

Each open waits for the worker's open of the other end, and a worker that ended before it opened both, killed from
outside or out of file descriptors, left the pool waiting in that open for ever (B891). So while the pool opens them, a
task watches the worker, by the pid in the spare's reply, and once it has ended opens their other ends itself
(`meetFifo`): the pool's opens return, and the worker's first line, its pid, reads empty. -/
def forkSpareFrom (cfg : Config) (hw hr : IO.FS.Handle) (j : Nat) (cpu : Option UInt32)
    : IO (Option (IO.FS.Handle × IO.FS.Handle × UInt32)) := do
  let rp := s!"{cfg.scratch}/w{j}.req"
  let sp := s!"{cfg.scratch}/w{j}.res"
  -- A pool that runs for days outlives its directory where old temporary files are cleared.
  IO.FS.createDirAll cfg.scratch
  mkFifo rp
  mkFifo sp
  let payload := Json.mkObj [
    ("req", .str rp),
    ("res", .str sp),
    ("cpu", (cpu.map (fun c => .num c.toNat)).getD .null),
    ("index", .num j)
  ]
  -- A fork that failed leaves no fifos behind, in a pool that may run for days.
  let removeFifos : IO Unit := do
    for path in [rp, sp] do
      try IO.FS.removeFile path catch _ => pure ()
  hw.putStr s!"#spawn {payload.compress}\n"
  hw.flush
  let reply := (← hr.getLine).trimAscii.toString
  unless reply.startsWith "spawned " && reply != "spawned 0" do
    removeFifos
    return none
  let child := (((reply.splitOn " ").getD 1 "").toNat?.getD 0).toUInt32
  let opened ← IO.mkRef false
  if child != 0 then
    let _ ← IO.asTask (prio := Task.Priority.dedicated) do
      while !(← opened.get) do
        if ← pidEnded child then
          meetFifo rp
          meetFifo sp
        IO.sleep 5
  try
    let hw' ← IO.FS.Handle.mk rp IO.FS.Mode.write
    let hr' ← IO.FS.Handle.mk sp IO.FS.Mode.read
    let pid := ((← hr'.getLine).trimAscii.toString.toNat?.getD 0).toUInt32
    if pid == 0 then
      removeFifos
      return none
    return some (hw', hr', pid)
  catch e =>
    removeFifos
    throw e
  finally
    opened.set true

/-- A pool that cannot open the fifos of a worker it forked says so and ends, and its workers with it.
The worker waits in its own open for ever, so the pool waited for it at its end: with too few file
descriptors for two per worker, a pool answered nothing and stayed. -/
def unreachableWorker (cfg : Config) (e : IO.Error) : IO α := do
  IO.eprintln s!"[leaner] could not open a worker's fifos ({e}): each worker takes two file descriptors of the pool; raise the limit (`ulimit -n`) or lower --jobs"
  if cfg.ownScratch then try IO.FS.removeDirAll cfg.scratch catch _ => pure ()
  exitNow 1
  throw e

/-- Tactics by about the milliseconds each costs in a Mathlib proof. -/
def tacticCosts : Std.HashMap String Nat := Std.HashMap.ofList
  [("aesop", 100), ("aesop_cat", 100), ("fin_cases", 80), ("module", 40), ("grind", 36),
   ("nlinarith", 34), ("simp_all", 34), ("abel", 30), ("polyrith", 30), ("interval_cases", 20),
   ("linear_combination", 15), ("field_simp", 14), ("norm_num", 12), ("ext", 12), ("linarith", 11),
   ("norm_cast", 10), ("ring", 10), ("ring_nf", 10), ("continuity", 10), ("measurability", 10),
   ("bound", 10), ("omega", 5), ("fun_prop", 5), ("gcongr", 5), ("calc", 5), ("induction", 5),
   ("positivity", 3), ("push_cast", 3), ("simp", 2), ("decide", 2), ("tauto", 2), ("rcases", 2),
   ("obtain", 2), ("refine", 2), ("cases", 2), ("exact?", 1000), ("apply?", 1000), ("rw?", 1000)]

private def tokenChar (c : Char) : Bool := c.isAlphanum || c == '_' || c == '?' || c == '!'

/-- A rough cost of `cmd`: one per hundred characters plus `tacticCosts` of every word in it. The
pool dispatches the expensive requests first (`batchOrder`), which shortens a batch's tail: the
last long proof then begins early instead of after the queue has emptied around it. -/
def estimateCost (cmd : String) : Nat :=
  let (cost, tok) := cmd.foldl (init := (cmd.length / 100, "")) fun (cost, tok) c =>
    if tokenChar c then (cost, tok.push c)
    else if tok.isEmpty then (cost, tok)
    else (cost + tacticCosts.getD tok 0, "")
  cost + tacticCosts.getD tok 0

/-- `reqs` with their costs, estimated on 16 threads. -/
def withCosts (reqs : Array Req) : IO (Array Req) := do
  let chunk := reqs.size / 16 + 1
  let tasks ← (List.range 16).mapM fun i => IO.asTask (prio := Task.Priority.dedicated) do
    return (reqs.extract (i * chunk) ((i + 1) * chunk)).map fun r => { r with cost := estimateCost r.cmd }
  let mut out := #[]
  for t in tasks do
    out := out ++ (← IO.ofExcept (← IO.wait t))
  return out

/-- The request fields the pool reads; `file` only under `--files`. -/
private def knownRequestFields (files : Bool) : List String :=
  ["id", "cmd", "header", "statement", "target", "deadline_ms", "metadata", "op", "alternatives"]
    ++ (if files then ["file"] else [])

private def warnUnknownFields (line : String) (seen : IO.Ref (Std.HashSet String)) (files : Bool) : IO Unit := do
  let .ok (.obj kvs) := parseJson line | return
  for (k, _) in kvs.toList do
    unless (knownRequestFields files).contains k do
      let already ← seen.modifyGet fun s => (s.contains k, s.insert k)
      unless already do
        IO.eprintln s!"[leaner] warning: ignoring unknown request field '{k}' (put extra data under 'metadata')"

/-- A line whose `op` the pool does not know is checked as a request, as one with an unknown field is; said
once per `op`. -/
private def warnUnknownOp (op : String) (seen : IO.Ref (Std.HashSet String)) : IO Unit := do
  let already ← seen.modifyGet fun s => (s.contains s!"op {op}", s.insert s!"op {op}")
  unless already do
    IO.eprintln s!"[leaner] warning: unknown op '{op}': the line is checked as a request (a stream takes `race` and `cancel`)"

/-- Every non-empty line of stdin as a request, in order, costed for the pool's dispatch order. `race` and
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
      let r := parseReq t n
      n := n + 1
      if warnUnknown then
        warnUnknownFields t seenUnknown files
        let json? := (parseJson t).toOption
        match json?.bind fun j => (j.getObjValAs? String "op").toOption with
        | some "cancel" =>
          let already ← seenUnknown.modifyGet fun s => (s.contains "op cancel", s.insert "op cancel")
          unless already do
            IO.eprintln "[leaner] warning: `cancel` is taken only with --stream; a batch leaves its cancel lines out"
          continue
        | some "race" =>
          let named := (json?.bind fun j => (j.getObjVal? "id").toOption).any (!· matches .null)
          reqs := reqs.push { r with id := if named then r.id else s!"race-{n - 1}", cmd := "",
                                     unreadable := r.unreadable <|> some "`race` is taken only with --stream" }
          continue
        | some op => warnUnknownOp op seenUnknown
        | none => pure ()
      reqs := reqs.push r
  if costed then withCosts reqs else return reqs

/-- A batch's dispatch, planned while the imports load: the duplicates' representatives (`firstOf`,
`dupsOf`, `dup`), the dispatch order and each request's lane. -/
structure BatchPlan where
  firstOf : Std.HashMap (String × String × String × String × Option Nat × Option String × Option String) Nat := {}
  dupsOf : Std.HashMap Nat (Array Nat) := {}
  dup : Array Bool := #[]
  order : Array Nat := #[]
  homesOf : Option (Array Nat) := none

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
share are fresh in what it keeps and in its caches (S224: about 0.5 % fewer cycles on the 10,000 Mathlib proofs at 12
jobs). The lightest namespaces come last, and the lightest requests last within each, so the batch's tail stays light,
as by weight alone. -/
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

/-- Identical requests (candidate, header, statement, target, deadline and file) get one check: the first is
dispatched and its verdict is reported for each of them under their own ids. Only for a batch read
up front; streamed requests are paired as they come (`StreamKey`, `StreamState`): a repeat waits for the verdict of
the one being checked. -/
def planBatch (cfg : Config) (reqs : Array Req) (lanes : Nat) (dedupe : Bool) : BatchPlan := Id.run do
  let mut plan : BatchPlan := { dup := Array.replicate reqs.size false }
  if dedupe then
    for k in [0:reqs.size] do
      let r := reqs[k]!
      let key := (r.cmd, r.header.getD "", r.statement.getD "", r.target.getD "", r.deadlineMs, r.file, r.unreadable)
      match plan.firstOf[key]? with
      | some j =>
        plan := { plan with dupsOf := pushUnder plan.dupsOf j k, dup := plan.dup.set! k true }
      | none => plan := { plan with firstOf := plan.firstOf.insert key k }
  let order := (batchOrder cfg reqs).filter fun k => !plan.dup[k]!
  let homes := if cfg.affinity then lanes else 1
  let homesOf := if cfg.affinity then batchHomes reqs order homes (cfg.headerCache > 0 || cfg.scopeHeaders) else none
  let order := if groupedOrderEnabled && homesOf.isSome then groupedOrder reqs order else order
  return { plan with order, homesOf }

/-- The batch and, for the pool, its plan. -/
def readPlanned (cfg : Config) (streaming : Bool) : IO (Array Req × BatchPlan) := do
  let pool := cfg.mode == .pool || cfg.mode == .kernel
  let reqs ← readBatch (costed := cfg.mode == .pool) (warnUnknown := cfg.mode != .kernel) (files := cfg.files)
  if !pool || streaming then return (reqs, {})
  return (reqs, planBatch cfg reqs (poolLanes cfg streaming reqs.size) (cfg.mode == .pool && !cfg.exports))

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
  -- Streaming (`--stream`) leaves stdin to a reader task inside the pool, so
  -- that dispatch starts on the first line and verdicts flow back while input
  -- is still arriving. `reqsRef` is the one place requests live either way:
  -- the pool reads it, and so does the final one-result-per-request sweep.
  -- A persistent array: the reference is shared with the dispatch tasks, where an ordinary
  -- array could not be extended in place and would be copied for every streamed request.
  let reqsRef ← IO.mkRef ({} : PersistentArray Req)
  let (batch, plan) ← if streaming || !takesInput then pure (#[], {}) else
    match batchTask? with
    | some t => IO.ofExcept (← IO.wait t)
    | none => readPlanned cfg streaming
  if !streaming then
    let reqs := batch
    reqsRef.set reqs.toPArray'
    IO.eprintln s!"[leaner] {reqs.size} requests"
  let reqs := (← reqsRef.get).toArray
  -- The clock starts before the prebuild, so the reported time includes it.
  let tStart ← IO.monoMsNow
  -- Lines a streaming pool's reader answered itself once no worker was left (B898), each race counted by its
  -- alternatives as `reqsRef` counts them: they are checks of the run, as those swept are.
  let lateChecks ← IO.mkRef 0
  -- Before any fork: see `prebuildSearchIndexes`. Only the modes that fork
  -- gain from it, and only when something will search; then always, pinned or
  -- not. A worker builds an index alone, single-threaded (4 to 5 s on the Mac,
  -- 90–105 s pinned to one CPU of the Xeon), and every worker that searches
  -- builds its own; the direct build here costs about 2.5 s per index with the
  -- parent's threads and every worker inherits it (two workers, two `exact?`:
  -- 17–20 s each building their own, against a 3–8 s prebuild and searches of
  -- about a second, on a loaded Mac).
  if cfg.mode == .pool || cfg.mode == .fork then
    let used := reqs.foldl (fun (e, r) q => let (e', r') := Lean.Turbo.searchIndexesUsed q.cmd; (e || e', r || r'))
      (cfg.prebuildSearch, cfg.prebuildSearch)
    if used.1 || used.2 then
      prebuildSearchIndexes warm used.1 used.2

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
      IO.println ((res.toJson r.id).compress)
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
    -- Spares replace workers lost to a crash or timeout, so one bad proof costs
    -- a single request rather than the rest of the batch.
    let spares := cfg.spares.getD (max 2 (n / 2))
    -- As many spares resident as there are workers; the rest are forked on demand by a spare taken
    -- over, so `--spares 60` on a small host no longer holds 60 copies of the page tables.
    let resident := min spares n
    let total := n + resident
    let cpus ← if cfg.pin then cpusBySpeed else pure #[]
    -- Before the workers fork, so they share it: the load their block helpers fit into.
    if cfg.blockHelpers > 0 then Lean.Turbo.ParallelBlocks.loadInit 0
    -- Before the workers fork, so they share it: how many spares can take a worker's place (B532).
    sparesInit
    sparesSet resident.toUInt32
    -- Before the workers fork, so they share it: their pids, written by the processes that fork them (B894).
    startPidsInit total.toUInt32

    let tFifo0 ← IO.monoMsNow
    let mut paths : Array (String × String) := #[]
    for i in [0:total] do
      let rp := s!"{cfg.scratch}/w{i}.req"
      let sp := s!"{cfg.scratch}/w{i}.res"
      -- `mkFifo`, not `IO.Process.run "mkfifo"`: the latter is a fork+exec of
      -- this ~7 GB process, twice per worker, and dominated pool startup.
      mkFifo rp
      mkFifo sp
      paths := paths.push (rp, sp)
    let tFifo1 ← IO.monoMsNow

    -- Fork every worker while the parent is still single-threaded: forking once
    -- tasks exist could copy a heap whose locks are held by a thread that does
    -- not survive into the child. `spawnWorkers` keeps that property -- every
    -- process that forks is single-threaded when it does.
    resetTaskManager cfg.workerTaskThreads
    let cfg := { cfg with orphansReaped := ← reapOrphans, owner := ← ownerPipe }
    -- The workers tell this process's cancellation signals from any other's (B316).
    markCanceller
    -- The active workers, then the spares as a tree of their own: half as many, one fork fewer deep, so
    -- they are ready about when the active ones are, and no active worker waits for a spare's fork.
    let worker? ← match ← spawnWorkers 0 n with
      | some i => pure (some i)
      | none => spawnWorkers n resident
    match worker? with
    | some i =>
      let (rp, sp) := paths[i]!
      let cpu := if cpus.isEmpty then none else some cpus[i % cpus.size]!
      Lean.Turbo.ParallelBlocks.helperSlotRef.set (Lean.Turbo.ParallelBlocks.workerSlot i)
      runWorker cfg warm reqs rp sp cpu
      return
    | none => pure ()
    -- Run by `leaner check`, the pool ends when `leaner` is gone, its workers with it. Killed, `leaner` left them
    -- running until their next verdict, whose write failed: for a proof that never looks up, until `--timeout`
    -- (B611). A thread of its own waits for that, started once every worker is forked.
    endWith cfg.ownedBy
    let tFork ← IO.monoMsNow
    IO.eprintln s!"[leaner] forked {total} workers ({n} active, {resident} spare, {spares - resident} more on demand) in {tFork - tFifo1} ms, {total * 2} fifos in {tFifo1 - tFifo0} ms, pin={cfg.pin}{if cpus.isEmpty then "" else s!" (first cpus {cpus.toList.take 8})"}"

    -- Open the parent ends in the same order the workers do, or both block. One thread per
    -- worker: 96 rendezvous in sequence with freshly forked workers took 165 ms.
    -- Each worker's first line is its pid, which cancellation signals go to.
    -- A worker that ended before it opened its own ends, killed from outside or by an out-of-memory killer, left its
    -- open, and so the pool, waiting for ever (B894). While the opens wait, a task watches the workers whose pids the
    -- processes that forked them have written (`startPidSet`), and opens both ends of the fifos of one that has ended
    -- (`meetFifo`, as for a spare forked on demand, B891): its open returns, and its first line reads empty, pid 0.
    -- A worker whose forker ended before forking it, or could not fork it, never exists, and is met so too: its slot
    -- says so, or stays empty once its forker has ended or never existed itself. A forker that ended just after its
    -- fork leaves its child to write its own pid, so an empty slot counts only after a second.
    let forkers := forkersOf n resident none (forkersOf 0 n none (Array.replicate total none))
    let opened ← paths.mapM fun _ => IO.mkRef false
    let opens ← (paths.zip opened).mapM fun ((rp, sp), done) => IO.asTask (prio := Task.Priority.dedicated) do
      try
        let hw ← IO.FS.Handle.mk rp IO.FS.Mode.write
        let hr ← IO.FS.Handle.mk sp IO.FS.Mode.read
        let line ← hr.getLine
        return (hw, hr, (line.trimAscii.toString.toNat?.getD 0).toUInt32, (← IO.monoMsNow) - tFork)
      finally
        done.set true
    let _ ← IO.asTask (prio := Task.Priority.dedicated) do
      let mut emptySince : Std.HashMap Nat Nat := {}
      repeat
        let mut waiting : Array Nat := #[]
        for i in [0:paths.size] do
          if let some done := opened[i]? then
            unless ← done.get do waiting := waiting.push i
        if waiting.isEmpty then break
        -- A forker's index is below those of the workers it forks, so one pass in index order settles each worker:
        -- `never`, it will not exist; `ended`, it existed and has ended.
        let now ← IO.monoMsNow
        let mut never := Array.replicate total false
        let mut ended := Array.replicate total false
        for i in [0:total] do
          let pid ← startPidGet i.toUInt32
          if pid == neverForked then
            never := never.set! i true
          else if pid != 0 then
            ended := ended.set! i (← pidEnded pid)
          else if let some (some f) := forkers[i]? then
            if never[f]! then
              never := never.set! i true
            else if ended[f]! then
              let since := emptySince.getD i now
              emptySince := emptySince.insert i since
              if now - since ≥ 1000 then never := never.set! i true
        for i in waiting do
          if never[i]! || ended[i]! then
            let some (rp, sp) := paths[i]? | continue
            meetFifo rp
            meetFifo sp
        IO.sleep 20
    let mut hs : Array (IO.FS.Handle × IO.FS.Handle) := #[]
    let mut pids : Array UInt32 := #[]
    let mut readyAt : Array Nat := #[]
    for t in opens do
      let (hw, hr, pid, ready) ← match ← IO.wait t with
        | .ok opened => pure opened
        | .error e => unreachableWorker cfg e
      hs := hs.push (hw, hr)
      pids := pids.push pid
      readyAt := readyAt.push ready
    let sortedReady := readyAt.qsort (· < ·)
    IO.eprintln s!"[leaner] workers ready {(← IO.monoMsNow) - tFork} ms after the fork (first {sortedReady[0]?.getD 0}, median {sortedReady[sortedReady.size / 2]?.getD 0}, last {sortedReady.back?.getD 0} ms)"
    -- The workers that ended before they opened their fifos, or were never forked (B894): the pool goes on without
    -- them. A spare among them is not among the free spares, and its place goes back to the spares forked on demand,
    -- which a spare still there forks; an active one's lane takes a spare before it sends anything, as for a worker
    -- that died (`runLane`). A pid of 0 is never signalled: `kill(0, …)` reaches the whole process group.
    let deadAtStart : Std.HashSet Nat := Std.HashSet.ofList ((List.range pids.size).filter fun i => pids[i]! == 0)
    let deadSpares := ((List.range total).drop n).countP deadAtStart.contains
    for i in [0:total] do
      if deadAtStart.contains i then
        let slot ← startPidGet i.toUInt32
        if slot == 0 || slot == neverForked then
          IO.eprintln s!"[leaner] worker {i} was never forked; the pool goes on without it"
        else
          IO.eprintln s!"[leaner] worker {i} ended before it opened its fifos; the pool goes on without it"
        if i ≥ n then
          for path in [s!"{cfg.scratch}/w{i}.req", s!"{cfg.scratch}/w{i}.res"] do
            try IO.FS.removeFile path catch _ => pure ()
    if deadSpares > 0 then sparesSet (resident - deadSpares).toUInt32
    -- Grown by the spares forked on demand; indexed by worker number.
    let hsRef ← IO.mkRef (Std.HashMap.ofList
      ((hs.toList.zipIdx.filter fun (_, i) => !deadAtStart.contains i).map fun (h, i) => (i, h)))
    let pidsRef ← IO.mkRef (Std.HashMap.ofList
      ((pids.toList.zipIdx.filter fun (_, i) => !deadAtStart.contains i).map fun (p, i) => (i, p)))

    -- The work queue is a channel of request indices plus a retry list: indices
    -- a lane claimed but whose worker died before answering them. Retries come
    -- out first, so a request orphaned by a crash is re-dispatched immediately
    -- rather than queueing behind the rest of the batch. The channel is fed
    -- from the batch read up front, or -- streaming -- by a reader task as
    -- lines arrive, and closed at end of input; a lane blocks on it while the
    -- input is still open, and leaves once it is closed and drained.
    --
    -- Duplicates and the dispatch order were planned with the batch (`planBatch`).
    let dedupe := cfg.mode == .pool && !streaming && !cfg.exports
    let firstOf := plan.firstOf
    let dupsOf := plan.dupsOf
    let retryRef ← Lean.Turbo.Engine.Mutex.new ([] : List Nat)
    -- Requests the lanes hold: claimed, and neither answered nor handed back. A worker that dies, or ends after a
    -- request that left a task running, hands back those it held behind the one it ended on, so a lane that finds the
    -- input ended and the queues empty ends only once none is held: the lanes had ended, and left them to the sweep
    -- below (B540). A request counts from before a lane takes it (`claim`), so a lane that looks for one to take sees
    -- the request or the count, never neither.
    let held ← Lean.Turbo.Engine.Counter.new
    -- Requests handed back by a worker that died with no spare left: those that no worker is left to take are answered
    -- by the sweep below as queued for it.
    let noSpareRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashSet Nat)
    -- The lanes' lines on standard error, which cannot fail the lane that writes one: the other lanes wait for the count
    -- it gives back (B540).
    let note : String → IO Unit := fun s => do try IO.eprintln s catch _ => pure ()
    -- Answered request indices. Persistent, for the same reason as `reqsRef`: an array held
    -- in a shared reference was copied and re-marked for sharing once per answer.
    let doneRef ← Lean.Turbo.Engine.Mutex.new ({} : AnsweredSet)
    let outLock ← Lean.Turbo.Engine.Mutex.new ()
    -- Streamed requests cannot be deduplicated up front, so the verdicts of the last
    -- `streamCacheCapacity` distinct streamed requests are kept, and a repeat is answered from
    -- them under its own id, with the representative's timings, as a batch duplicate is; a repeat
    -- of a request still being checked waits for that verdict.
    let streamState ← Lean.Turbo.Engine.Mutex.new ({} : StreamState)
    let streamHits ← IO.mkRef 0
    -- Whether a stream's input has ended: a pool whose lanes end before it has no worker left.
    let inputEnded ← IO.mkRef false
    -- The error its reader stopped at, if any: its input then ended without its end being read.
    let readFailed ← IO.mkRef (none : Option String)
    -- A pool whose last worker is gone answers every line its reader takes until its input ends, or until the reader
    -- has waited `quietMs` for a line (B898). The reader handles each line under `readLock`, so that the pool's look at
    -- its requests comes before or after a line, never inside one: a request half registered, a race whose
    -- alternatives are not yet its own, a repeat answered from the stream's verdicts but not yet marked answered.
    -- Once `closing` is set (the lanes ended), the reader answers what it takes itself, through `say`; once
    -- `readStopped` is set (the pool ends with its input open), it takes nothing more. `readerBusy`: whether the reader
    -- holds a line it took; `lastDoneAt`: when it last finished one, or when `closing` was set if that is later
    -- (`IO.monoMsNow`).
    let readLock ← Lean.Turbo.Engine.Mutex.new ()
    let closing ← IO.mkRef false
    let readStopped ← IO.mkRef false
    let readerBusy ← IO.mkRef false
    let lastDoneAt ← IO.mkRef 0
    -- Requests the reader answered itself as not attempted once the lanes had ended, a race by its alternatives.
    let lateFailed ← IO.mkRef 0
    let streamKey : Req → StreamKey := fun r =>
      (r.cmd, r.header.getD "", r.statement.getD "", r.target.getD "", r.file, r.unreadable, r.deadlineMs)
    -- A queue per lane: a request goes to the lane its header and statement hash to, so one
    -- worker prepares the statement and keeps its candidates' snapshots, and a lane whose queue
    -- is empty takes from the others. `tickets` holds one unit per request queued anywhere; a
    -- lane waits on it before it looks, and a ticket guarantees a request somewhere.
    let homes := if cfg.affinity then n else 1
    let queues : Array (Lean.Turbo.Engine.Chan Nat) ←
      (Array.range homes).mapM fun _ => Lean.Turbo.Engine.Chan.new 0
    let tickets : Lean.Turbo.Engine.Chan Unit ← Lean.Turbo.Engine.Chan.new 0
    let homeOf : Req → Nat := fun r =>
      (mixHash (hash (r.header.getD "")) (hash (r.statement.getD ""))).toNat % homes
    let feed : Nat → Nat → IO Unit := fun k home => do
      if let some q := queues[home % homes]? then
        match (← q.send k).get with
        | .ok _ => pure ()
        | .error e => IO.eprintln s!"[leaner] feed channel error: {e}"
      let _ := (← tickets.send ()).get
    -- Races and cancellations (streaming): the groups, each member's group, the ids of groups and
    -- of plain requests, the indices the pool cancelled, those cancelled before a worker took them,
    -- the request each lane's worker is checking, and the worker each lane drives.
    -- Persistent, as `reqsRef` is: they grow with the requests, in references the lanes share. What they hold of a
    -- request or a race is let go once it is answered (`emitLine`, `emitRace`), and a race's group becomes
    -- `RaceGroup.settled`: a stream kept all of it for its life, a few hundred bytes a request and kilobytes a
    -- race (B558).
    let groupsRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentArray RaceGroup)
    let raceOf ← IO.mkRef ({} : PersistentHashMap Nat Nat)
    let raceIds ← IO.mkRef ({} : PersistentHashMap String Nat)
    let idIndex ← IO.mkRef ({} : PersistentHashMap String Nat)
    let cancelledRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashSet Nat)
    -- How often each request was stopped by a cancellation the pool did not send (B298): its worker says so (B316).
    let strayRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap Nat Nat)
    -- Every stop of a request that the pool did not cancel, whoever sent the signal (review-c32 F2, B311).
    let stopsRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap Nat Nat)
    let droppedRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashSet Nat)
    let laneCurrent ← IO.mkRef (Array.replicate n (none : Option Nat))
    let laneWorker ← IO.mkRef (Array.range n)
    -- A pool whose output cannot be written answers nobody, and ends, its workers with it. A lane that
    -- failed in such a write left its other half waiting and the pool never ended: `... | head -2`, or a
    -- client that went away, left the pool and every worker behind.
    let outputGone : IO.Error → IO Unit := fun e => do
      IO.eprintln s!"[leaner] the output cannot be written ({e}): the pool ends"
      for (_, pid) in (← pidsRef.get) do try Lean.Turbo.ParallelBlocks.killProcess pid catch _ => pure ()
      if cfg.ownScratch then try IO.FS.removeDirAll cfg.scratch catch _ => pure ()
      exitNow 1
    let printLine : String → IO Unit := fun text => outLock.atomically do
      try
        let h ← IO.getStdout
        h.putStrLn text
        h.flush
      catch e => outputGone e
    -- What the reader of the requests has to say waits in a queue for a task of its own to write: the
    -- reader goes on reading while the client is not. A client that writes a batch before it reads an
    -- answer otherwise waits on the pool for ever, and the pool on it.
    let said : Lean.Turbo.Engine.Chan String ← Lean.Turbo.Engine.Chan.new 0
    let sayer ← IO.asTask (prio := Task.Priority.dedicated) do
      repeat
        let some line := (← said.recv).get | break
        printLine line
    let say : String → IO Unit := fun line => discard <| said.send line
    -- Stop a request: a signal to the worker checking it, or a mark that keeps a queued one from
    -- being taken; one sent to a worker and not yet taken up by its lane's reader is signalled then.
    let cancelRequest : Nat → IO Unit := fun k => do
      -- An answered request has nothing to stop: it is marked for nothing, under the lock under which `emitLine` lets
      -- go of the marks of the requests it answers, or a race's alternatives that were answered before the winner
      -- were marked for the stream's life (B558).
      let lane? ← doneRef.atomically (do
        if (← get).contains k then return none
        -- One step with the look at the lanes: a reader that takes `k` up after it sees the mark and signals.
        let lane? ← (cancelledRef.atomically (do
          modify (·.insert k)
          return (← laneCurrent.get).findIdx? (· == some k) : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO (Option Nat))
          : IO (Option Nat))
        if lane?.isNone then
          (droppedRef.atomically (modify (·.insert k) : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit) : IO Unit)
        return lane? : Lean.Turbo.Engine.AtomicT AnsweredSet IO (Option Nat))
      if let some lane := lane? then
        let wi := (← laneWorker.get).getD lane lane
        if let some pid := (← pidsRef.get)[wi]? then
          try signalCancel pid catch e => IO.eprintln s!"[leaner] could not signal worker {wi}: {e}"
    let isDropped : Nat → IO Bool := fun k =>
      droppedRef.atomically (do return (← get).contains k : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Bool)
    if streaming then
      let stdin ← IO.getStdin
      let seenUnknown ← IO.mkRef ({} : Std.HashSet String)
      let lineNo ← IO.mkRef 0
      -- One line's handling, under `readLock`. `n`: what names a line without an `id` (`req-N`, `parse-error-N`,
      -- `race-N`), its position among the lines, as in a batch, where races and cancels count as one line each.
      let handle : String → Nat → Option Json → Option String → IO Unit := fun t n json? op? => do
          if op? == some "cancel" then
            let id := (json?.bind fun j => (j.getObjValAs? String "id").toOption).getD ""
            match (← raceIds.get).find? id with
            | some g =>
              let members ← groupsRef.atomically (do
                let gs ← get
                let grp := gs.get! g
                if grp.winner.isSome || grp.cancelled || grp.pending == 0 then return #[]
                set (gs.set g RaceGroup.settled)
                return grp.members : Lean.Turbo.Engine.AtomicT (PersistentArray RaceGroup) IO (Array Nat))
              if !members.isEmpty then
                raceIds.modify fun m => if m.find? id == some g then m.erase id else m
                say (failJson id "canceled" (canceled := true))
                for m in members do cancelRequest m
            | none =>
              if let some k := (← idIndex.get).find? id then cancelRequest k
            return
          if op? == some "race" then
            let j := json?.get!
            -- An `id` that is no string is refused as a plain request's is (`requestId`), under its own text, rather
            -- than the race being checked and answered under a name the client never sent.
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
              -- No worker is left: answered as the race whose alternatives no worker took is (`emitRace`, B898), and
              -- counted by its alternatives, as a race the pool swept is.
              lateFailed.modify (· + alts.size)
              lateChecks.modify (· + alts.size)
              say (raceFailedLine id alts.size
                ((Array.range alts.size).map (s!"alternative {·}: not attempted (all workers exhausted)")) true
                (unchecked := true))
              return
            let mut members := #[]
            for i in [0:alts.size] do
              let member : Req := { id := s!"{id}#{i}", cmd := alts[i]!, header, statement, target, deadlineMs }
              members := members.push (← reqsRef.modifyGet fun a => (a.size, a.push member))
            let g ← groupsRef.atomically (do
              let gs ← get
              set (gs.push { id, members, pending := members.size })
              return gs.size : Lean.Turbo.Engine.AtomicT (PersistentArray RaceGroup) IO Nat)
            raceOf.modify fun m => members.foldl (fun m k => m.insert k g) m
            -- An id names its latest race or request: a cancel looks for races first, so each
            -- registration takes the id from the other map.
            raceIds.modify (·.insert id g)
            idIndex.modify (·.erase id)
            -- A race exists for parallelism, so the statement's affinity does not apply: the
            -- alternatives go to consecutive lanes.
            let mut i := 0
            for k in members do
              feed k ((g + i) % homes)
              i := i + 1
            return
          if ← closing.get then
            -- No worker is left: a line that cannot be read is refused as a worker refuses it, a repeat of an
            -- answered request has its verdict, as before, and anything else is answered as a request no worker
            -- took (B898).
            let r := parseReq t n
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
          let k ← reqsRef.modifyGet fun a => (a.size, a.push (parseReq t n))
          let r := (← reqsRef.get).get! k
          idIndex.modify (·.insert r.id k)
          raceIds.modify (·.erase r.id)
          -- `some (some text)`: answered before; `some none`: waits on the one being checked;
          -- `none`: this one is checked, as the representative of any repeat.
          let known ← if cfg.mode != .pool || cfg.exports then pure none else
            streamState.atomically (do
              let key := streamKey r
              let s ← get
              match s.answered.find? key with
              | some text => return some (some text)
              | none =>
                match s.inflight.find? key with
                | some j =>
                  set { s with waiting := s.waiting.insert j ((s.waiting.findD j #[]).push k) }
                  return some none
                | none =>
                  set { s with inflight := s.inflight.insert key k }
                  return none
              : Lean.Turbo.Engine.AtomicT StreamState IO (Option (Option String)))
          match known with
          | some (some text) =>
            streamHits.modify (· + 1)
            say (withId text r.id)
            doneRef.atomically do modify (·.insert k)
            idIndex.modify fun m => if m.find? r.id == some k then m.erase r.id else m
            reqsRef.modify (·.set k Req.released)
          -- Counted once it has that verdict (`emitLine`): one that a deadline stopped is not kept, and the repeat
          -- is then checked itself (B299).
          | some none => pure ()
          | none => feed k (homeOf r)
      -- `.dedicated`: it spends its life blocked on stdin.
      let _ ← IO.asTask (prio := Task.Priority.dedicated) do
        -- However the reading ends, an error included, the input counts as ended: the lanes and the pool's end wait
        -- for that (rev-m80 A4).
        try
          repeat
            let line ← stdin.getLine
            if line.isEmpty then break
            -- Busy from the moment a line is in hand, so that the pool does not end while it is handled; the pool can
            -- still end between the line's arrival and this mark, which bounds its wait for a line (B898).
            readerBusy.set true
            let t := line.trimAscii.toString
            if t.isEmpty then
              readerBusy.set false
              continue
            let n ← lineNo.modifyGet fun i => (i, i + 1)
            let json? := (parseJson t).toOption
            let op? := json?.bind fun j => (j.getObjValAs? String "op").toOption
            -- Written outside the lock: a client that is slow to read standard error holds only the reader. A
            -- standard error that cannot be written to stops nothing.
            if cfg.mode != .kernel && op? != some "cancel" && op? != some "race" then
              try
                warnUnknownFields t seenUnknown cfg.files
                if let some op := op? then warnUnknownOp op seenUnknown
              catch _ => pure ()
            let stopped ← readLock.atomically (do
              if ← readStopped.get then return true
              handle t n json? op?
              return false : Lean.Turbo.Engine.AtomicT Unit IO Bool)
            lastDoneAt.set (← IO.monoMsNow)
            readerBusy.set false
            if stopped then break
        catch e =>
          -- An input whose read fails, as a non-blocking one with no line ready does, has not ended: the pool says so
          -- at its end, and exits 1 (found by a review of the fixes).
          readFailed.set (some (toString e))
        finally
          readerBusy.set false
          -- Under the lock, so that the pool's decision that its input stayed open is not overtaken by its end.
          readLock.atomically (inputEnded.set true : Lean.Turbo.Engine.AtomicT Unit IO Unit)
          try tickets.close catch _ => pure ()
    else
      for k in plan.order do
        feed k (match plan.homesOf with | some hs => hs[k]! | none => homeOf reqs[k]!)
      try tickets.close catch _ => pure ()
    let stolen ← IO.mkRef 0
    -- Grown as requests arrive, so it serves streaming and batch alike.
    -- Workers that were forked but are not dispatching. A lane claims one when
    -- its own worker dies. This is what `--spares` has always promised.
    let freeRef ← Lean.Turbo.Engine.Mutex.new (((List.range total).drop n).filter (!deadAtStart.contains ·))

    -- `stop` is the lane's own death flag: a writer waiting on an open but
    -- empty feed leaves as soon as its reader raises it. See `Chan.recvUnless`.
    -- A request it returns is already counted in `held`: the count is taken before the request, and given back when
    -- there was none to take (B540).
    let claim : Nat → IO.Ref Bool → IO (Option Nat) := fun lane stop => do
      let takeRetry : IO (Option Nat) := retryRef.atomically do
        match ← get with
        | k :: rest => set rest; pure (some k)
        | [] => pure none
      held.inc
      match ← takeRetry with
      | some k => pure (some k)
      | none =>
        match (← tickets.recvUnless stop).get with
        | none =>
          held.dec
          -- The input has ended and the queues are empty, or this lane's worker is gone. A request another lane holds
          -- can still come back (B540): the lane takes one that does, and ends once none is held.
          let mut back : Option Nat := none
          repeat
            if ← stop.get then break
            held.inc
            back ← takeRetry
            if back.isSome then break
            held.dec
            let ready ← held.waitZeroOr do
              return (← stop.get) || !(← retryRef.atomically (do return (← get).isEmpty
                : Lean.Turbo.Engine.AtomicT (List Nat) BaseIO Bool))
            unless ready do break
          pure back
        | some () =>
          -- The lane's own queue first, then the others from the next one on. The ticket says a
          -- request is queued somewhere; another lane's take between two looks only moves it.
          let mut found := none
          repeat
            for i in [0:homes] do
              if found.isNone then
                if let some q := queues[(lane + i) % homes]? then
                  if let some k ← q.tryRecv then
                    found := some k
                    if i > 0 then stolen.modify (· + 1)
            if found.isSome then break
          if found.isNone then held.dec
          pure found

    -- Requests to check again. While the input is open each is queued as a request just read, so that a
    -- lane asleep on the queue wakes for it; once it has ended they are left for the next lane that looks.
    let requeue : Array Nat → IO Unit := fun ks => do
      let mut left := #[]
      for k in ks do
        match (← tickets.send ()).get with
        | .ok _ => if let some q := queues[homeOf ((← reqsRef.get).get! k) % homes]? then discard <| q.send k
        | .error _ => left := left.push k
      unless left.isEmpty do
        retryRef.atomically (modify (left.toList ++ ·) : Lean.Turbo.Engine.AtomicT (List Nat) IO Unit)

    -- Spares still to fork and forks under way: a lane finding no spare waits for one in flight.
    let demandRef ← Lean.Turbo.Engine.Mutex.new (total, spares - resident + deadSpares, 0)
    -- The spares that can take a worker's place now, free or being forked, for the workers to read (B532).
    let publishSpares : IO Unit := do
      let free ← freeRef.atomically (do return (← get).length : Lean.Turbo.Engine.AtomicT (List Nat) IO Nat)
      let busy ← demandRef.atomically (do return (← get).2.2 : Lean.Turbo.Engine.AtomicT (Nat × Nat × Nat) IO Nat)
      sparesSet (free + busy).toUInt32
    -- Takes a free spare and, in the same step, claims the fork of the spare that replaces it, after giving a
    -- retiring worker's spare back to the budget (B154): a lane that finds no free spare meanwhile sees that fork under
    -- way and waits for it. Taken one after the other, such a lane gave up while the budget had room, and its worker's
    -- requests went unchecked (B533). demandRef's lock is taken around freeRef's, an order no other code reverses.
    let takeOne : Bool → IO (Option (Nat × Option Nat)) := fun retired =>
      demandRef.atomically do
        let w? ← (freeRef.atomically do
            match ← get with
            | []      => pure none
            | w :: ws => set ws; pure (some w)
          : IO (Option Nat))
        let some w := w? | return none
        let (j, left, busy) ← get
        let left := if retired then left + 1 else left
        if left == 0 then
          set (j, left, busy)
          return some (w, none)
        set (j + 1, left - 1, busy + 1)
        return some (w, some j)
    -- A free spare and the index claimed for its replacement, if the budget has room; `none` when no spare is free and
    -- none is being forked.
    let takeSpare : Bool → IO (Option (Nat × Option Nat)) := fun retired => do
      repeat
        if let some taken ← takeOne retired then
          publishSpares
          return some taken
        let pending ← demandRef.atomically (do return (← get).2.2 > 0 : Lean.Turbo.Engine.AtomicT (Nat × Nat × Nat) IO Bool)
        unless pending do
          -- A fork that ended added its spare to the list before it stopped counting as under way: one more look.
          let taken ← takeOne retired
          if taken.isSome then publishSpares
          return taken
        IO.sleep 5
      return none
    -- Whether spare `wi'` answers `#alive`: one that died while it waited, killed from outside, fails the write or
    -- answers nothing (B538).
    let answers : Nat → IO Bool := fun wi' => do
      let some (hw, hr) := (← hsRef.get)[wi']? | return false
      try
        hw.putStr "#alive\n"
        hw.flush
        return (← hr.getLine).trimAscii.toString == "alive"
      catch _ => return false
    -- Forks spare `j`, claimed when spare `wi'` was taken, from `wi'`. The claim ends either way, and a fork that did
    -- not happen gives its unit back to the budget. Says whether `wi'` is alive, which a fork it made shows and
    -- `answers` tells otherwise, and whether a claimed fork failed (B538).
    let replenish : Nat → Option Nat → IO (Bool × Bool) := fun wi' j? => do
      let some j := j? | return (← answers wi', false)
      let forked ← match (← hsRef.get)[wi']? with
        | none => pure false
        | some (hw, hr) => do
          let cpu := if cpus.isEmpty then none else some cpus[j % cpus.size]!
          match ← (try forkSpareFrom cfg hw hr j cpu catch _ => pure none) with
          | some (hw', hr', pid) =>
            hsRef.modify (·.insert j (hw', hr'))
            pidsRef.modify (·.insert j pid)
            freeRef.atomically (modify (· ++ [j]) : Lean.Turbo.Engine.AtomicT (List Nat) IO Unit)
            pure true
          | none => pure false
      demandRef.atomically (modify (fun (j, left, busy) => (j, if forked then left else left + 1, busy - 1))
        : Lean.Turbo.Engine.AtomicT (Nat × Nat × Nat) IO Unit)
      publishSpares
      if forked then return (true, false)
      return (← answers wi', true)

    -- A verdict's bookkeeping: the stream cache, the duplicates waiting on it, and the done set.
    -- `print`: whether the request's own line is written; a race member's is not. `conclusive`:
    -- whether the verdict holds for a repeat of the request (`StreamState.settle`).
    let emitLine : Nat → String → Bool → Bool → IO Unit := fun k text print conclusive => do
      -- Batch duplicates were paired up front; streamed ones waited on this verdict. The requests
      -- are read after the waiting ones are taken: a repeat is in `reqsRef` before it waits.
      let (streamed, next?) ← if !(streaming && cfg.mode == .pool) then pure (#[], none) else
        streamState.atomically (do
          let (s, dups, next?) := (← get).settle (streamKey ((← reqsRef.get).get! k)) k text conclusive
          set s
          return (dups, next?) : Lean.Turbo.Engine.AtomicT StreamState IO (Array Nat × Option Nat))
      let all ← reqsRef.get
      if let some d := next? then
        -- Queued like a request just read; once the input has ended, left for the next lane that looks.
        match (← tickets.send ()).get with
        | .ok _ => if let some q := queues[homeOf (all.get! d) % homes]? then discard <| q.send d
        | .error _ => requeue #[d]
      let dups := (dupsOf.getD k #[]) ++ streamed
      -- A repeat cancelled while it waited is answered as cancelled, as a queued request is. A streamed repeat that
      -- gets the verdict is counted here, not when it began to wait (B299).
      let mut lines := #[]
      let mut served := 0
      for d in dups do
        let id := (all.get! d).id
        if ← isDropped d then
          lines := lines.push (failJson id "canceled" (canceled := true))
        else
          lines := lines.push (withId text id)
          if streamed.contains d then served := served + 1
      if served > 0 then streamHits.modify (· + served)
      outLock.atomically do
        try
          let h ← IO.getStdout
          if print then h.putStrLn text
          for line in lines do h.putStrLn line
          h.flush
        catch e => outputGone e
      let answered := dups.push k
      doneRef.atomically do
        modify fun d => dups.foldl (·.insert ·) (d.insert k)
        -- An answered request is not taken, checked or stopped again, and `cancelRequest` marks none: what a
        -- cancellation marked of these is let go with them (B558).
        (cancelledRef.atomically (modify fun s => answered.foldl (·.erase ·) s
          : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit) : IO Unit)
        (droppedRef.atomically (modify fun s => answered.foldl (·.erase ·) s
          : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit) : IO Unit)
      -- An answered request is not read again, and a stream has no end: its text is let go here, or the
      -- pool holds every request it was ever sent; so is its id, unless a later request took it (B558).
      if streaming then
        idIndex.modify fun ids => answered.foldl (fun ids d =>
          let id := (all.get! d).id
          if ids.find? id == some d then ids.erase id else ids) ids
        reqsRef.modify fun reqs => answered.foldl (·.set · Req.released) reqs
    -- A race member's verdict. The first to pass, `ok` without `sorry` (what `leaner check` counts as
    -- correct), is the race's verdict and cancels the rest: a `sorry` is quick and would otherwise beat
    -- every proof that takes longer. When none passes, the verdict is that of the first alternative, in the
    -- order given, that was `ok` only with `sorry`, and otherwise the failures; either is undecided
    -- (`timeout`) when an alternative was.
    let emitRace : Nat → Nat → String → Option Json → Bool → IO Unit := fun g k text verdict? conclusive => do
      let flag := fun name => (verdict?.bind fun j => (j.getObjValAs? Bool name).toOption).getD false
      let ok := flag "ok"
      let passed := ok && !flag "used_sorry"
      let (line?, losers) ← groupsRef.atomically (do
        let gs ← get
        let grp := gs.get! g
        if grp.winner.isSome || grp.cancelled then return (none, #[])
        let pos := (grp.members.findIdx? (· == k)).getD 0
        let line := match verdict? with
          | some j => (((j.setObjVal! "id" (.str grp.id)).setObjVal! "alternative" (.num pos)).setObjVal!
              "alternatives" (.num grp.members.size)).compress
          | none => text
        -- The race's verdict is given now: the alternatives still out change nothing (B558).
        let settle : Lean.Turbo.Engine.AtomicT (PersistentArray RaceGroup) IO Unit := do
          set (gs.set g RaceGroup.settled)
          raceIds.modify fun m => if m.find? grp.id == some g then m.erase grp.id else m
        if passed then
          settle
          return (some line, grp.members.filter (· != k))
        -- An alternative the pool answered because no worker was left to take it says `checked: false`; one whose
        -- worker died during its check does not, as a request's does not: the alternative may have ended it.
        let grp := { grp with pending := grp.pending - 1,
                              checked := grp.checked ||
                                (verdict?.bind fun j => (j.getObjValAs? Bool "checked").toOption) != some false,
                              undecided := grp.undecided || flag "timeout" || flag "canceled" || !conclusive }
        let grp := if ok then
            if grp.fallback.any (·.1 < pos) then grp else { grp with fallback := some (pos, line) }
          else
            let error := ((verdict?.bind fun j => (j.getObjValAs? (Array String) "errors").toOption).bind (·[0]?)).getD "failed"
            { grp with failures := grp.failures.push s!"alternative {pos}: {error}" }
        if grp.pending != 0 then
          set (gs.set g grp)
          return (none, #[])
        settle
        -- An alternative that passed only with `sorry` gives its verdict, undecided when another alternative was: that
        -- one might have passed (review-c29 D1, B295).
        if let some (_, line) := grp.fallback then
          let line := if !grp.undecided then line else match Json.parse line with
            | .ok j => (j.setObjVal! "timeout" (.bool true)).compress
            | .error _ => line
          return (some line, #[])
        return (some (raceFailedLine grp.id grp.members.size grp.failures grp.undecided (unchecked := !grp.checked)), #[]) : Lean.Turbo.Engine.AtomicT (PersistentArray RaceGroup) IO (Option String × Array Nat))
      emitLine k text false conclusive
      if let some line := line? then printLine line
      for m in losers do cancelRequest m
    -- `checked`: whether the verdict is a check's. One the pool made for a request whose worker died, or that
    -- no worker took, says nothing of the same text sent again, as a deadline's does not.
    let emit : Nat → String → Bool → IO Unit := fun k text checked => do
      let mut text := text
      if cfg.mode == .kernel then text := kernelVerdict ((← reqsRef.get).get! k) text
      let mut verdict? := (Json.parse text).toOption
      let mut canceled := (verdict?.bind fun j => (j.getObjValAs? Bool "canceled").toOption).getD false
      -- The worker's word that no signal of the pool's stopped this check (`cancelStray`, B316), which is the pool's
      -- alone: dropped from the answer.
      let mut stray := false
      if let some (.obj fields) := verdict? then
        if fields.contains "stray" then
          stray := (verdict?.bind fun j => (j.getObjValAs? Bool "stray").toOption).getD false
          verdict? := some (.obj (fields.erase "stray"))
          text := (Json.obj (fields.erase "stray")).compress
      -- The worker's word that it ends after this answer (B154), the pool's alone too.
      if let some (.obj fields) := verdict? then
        if fields.contains "retiring" then
          verdict? := some (.obj (fields.erase "retiring"))
          text := (Json.obj (fields.erase "retiring")).compress
      if canceled then
        let ours ← cancelledRef.atomically (do return (← get).contains k : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Bool)
        -- A signal meant for another request stopped this one: it is checked again. The pool's own signal, for a
        -- request its worker had already answered, can land on this one (review-c31 E1, B302), and a stop that a
        -- signal of the pool's explains is checked again without counting as a stray's. Any other stop is a stray's,
        -- as the worker tells by who sent the signals (B316): the pool once counted its signals instead, and a request
        -- that stopped itself could use up the excuse of the next request's stop, which then counted as a stray's
        -- (review-c34 F1). A request stopped by strays every time it runs, one whose commands signal the worker's own
        -- process (which only a check without `--strict` can make), was checked again without end, and the stream
        -- answered nothing after it (review-c29 X1, B298): checked again twice at most, it is then answered undecided,
        -- `canceled` as it was stopped, which neither the stream nor a race keeps (B302), and `lean` accepts nothing
        -- of a process that such a signal ends. Whoever sent them, eight stops of one request end it the same way
        -- (review-c32 F2, B311): a check can also make the pool's signal its own (on Linux, `rt_sigqueueinfo` to
        -- itself names any sender).
        unless ours do
          let stops ← stopsRef.atomically (do
            let m ← get
            let n := (m.find? k).getD 0 + 1
            set (m.insert k n)
            return n : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Nat)
          let strays ← strayRef.atomically (do
            let m ← get
            let n := (m.find? k).getD 0
            if stray then set (m.insert k (n + 1))
            return n : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Nat)
          if ((!stray || strays < 2) && stops < 8) || verdict?.isNone then
            requeue #[k]
            return
          let some j := verdict? | return
          let why := if stray && strays ≥ 2
            then "stopped three times by a cancellation signal that the pool did not send: undecided"
            else "stopped eight times by cancellation signals: undecided"
          let j := (j.setObjVal! "ok" (.bool false)).setObjVal! "errors" (.arr #[.str why])
          text := j.compress
          verdict? := some j
      stopsRef.atomically (modify (·.erase k) : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Unit)
      let flag := fun name => (verdict?.bind fun j => (j.getObjValAs? Bool name).toOption).getD false
      -- A check stopped by a cancellation or a deadline says nothing of the same text sent again.
      let conclusive := checked && !(canceled || flag "timeout")
      match (← raceOf.get).find? k with
      | some g =>
        emitRace g k text verdict? conclusive
        -- Answered, as each request is, once (B558).
        raceOf.modify (·.erase k)
      | none => emitLine k text true conclusive

    -- The adaptive window's evidence: one answer in eight (by request index)
    -- and how many of those took under 20 ms by the worker's own clock, halved
    -- every 64 so they follow the batch as it changes. Pipelining pays only
    -- while proofs are near-instant (on 20,000 trivial 3.3 ms proofs a window of
    -- 1 lost 6.7%); on longer proofs a request queued behind a slow one waits
    -- for it (on the 1,988 public prover proofs a window of 1 was 41% faster at
    -- 48 workers). Before about a round of answers, or while most checks are
    -- slower, a worker gets its next request only when it is free. A sample
    -- keeps this lock off most answers, which arrive 10,000 a second on
    -- trivial proofs.
    let checkStats ← Lean.Turbo.Engine.Mutex.new ((0, 0) : Nat × Nat)
    let claimStats ← Lean.Turbo.Engine.Mutex.new ((0, 0) : Nat × Nat)   -- (pipelined, one at a time)
    let windowNow : IO Nat := do
      match cfg.fixedWindow? with
      | some w => return w
      | none =>
        let (all, fast) ← checkStats.atomically (get : Lean.Turbo.Engine.AtomicT (Nat × Nat) IO (Nat × Nat))
        -- At least 4 samples: with a few workers a round of answers is one sample.
        return if all ≥ 4 && 8 * all ≥ n && 2 * fast > all then 4 else 1

    -- One pass of one lane over one worker.
    --
    -- Two tasks, because keeping the reader independent of the writer is what
    -- makes pipelining safe: the reader always drains the response pipe, so the
    -- worker can never block writing while the writer blocks writing requests.
    --
    -- Returns whether the worker died, and the indices this lane claimed but
    -- could not get an answer for, which are still owed a result by someone, and
    -- why the worker ended after an answer, if it did: its request left a task running (B154), or it had grown by more
    -- than its memory budget (B804).
    -- A death need not leave any: with a window of 1 the request that killed
    -- the worker was its only one, and that one is already reported failed.
    let runLane : Nat → Nat → IO (Bool × Array Nat × Option String × Nat) := fun lane wi => do
      -- `hs[wi]?`, not `hs[wi]!`: `IO.FS.Handle` has no `Inhabited` instance,
      -- so there is no panic value to fall back on.
      -- A worker that ended before it opened its fifos has none: its lane takes a spare, as for one that died (B894).
      let some (hw, hr) := (← hsRef.get)[wi]? | return (deadAtStart.contains wi, #[], none, 0)
      -- Bounded: `send` blocks once `window` requests are outstanding.
      let inflight ← Lean.Turbo.Engine.Chan.new (cfg.fixedWindow?.getD 4)
      let orphans ← IO.mkRef (#[] : Array Nat)
      -- The requests this lane holds (`held`): what is left when it returns, its orphans and any that an error lost, is
      -- given back by its supervisor once the orphans are requeued, so that no other lane waits for them (B540).
      let mine ← Lean.Turbo.Engine.Counter.new
      -- `claim` counted it in `held` already.
      let hold : IO Unit := mine.inc
      let release : IO Unit := do mine.dec; held.dec
      -- Set by the reader when the worker answers that it ends after that answer, to why (B154, B804).
      let retired ← IO.mkRef (none : Option String)
      -- Raised by the reader when the worker's pipe closes; read by the writer
      -- both in `claim` and before every send, so a request claimed in the
      -- moment of death is handed back rather than written to a dead pipe.
      let stop ← IO.mkRef false
      -- Requests sent to this lane's worker and not yet answered.
      let outstanding ← Lean.Turbo.Engine.Counter.new

      -- `.dedicated`, not the default priority: both of these tasks spend
      -- their lives blocked on a pipe or on the bounded channel, and a
      -- default-priority task holds a slot in Lean's fixed task thread pool
      -- while it blocks. With `2 * jobs` such tasks the pool has to be at
      -- least that large or dispatch serialises -- which is why this used to
      -- need `LEAN_NUM_THREADS > 2 * --jobs` set by hand, worth 8.5x at
      -- `--jobs 32`. A dedicated task gets its own thread, so the sizing
      -- relationship disappears instead of having to be documented.
      let writer ← IO.asTask (prio := Task.Priority.dedicated) do
        -- The window this lane last read and the claims since: while it is
        -- above 1 it is read again every 8 claims rather than for each one.
        let mut w := 1
        let mut sinceRead := 0
        let mut piped := 0
        let mut single := 0
        repeat
          -- Pipelining (`--window`) hides a ~1 ms round trip per request, which
          -- only matters while there is plenty of work left. Once fewer requests
          -- are queued than the workers could take between them, piling more
          -- onto a busy worker just parks them behind whatever it is running
          -- while other workers go idle: with heavy-tailed proofs that set the
          -- batch's end. So a lane holds at most `window` requests for its
          -- worker, sent and not yet answered, and waits for room before it
          -- claims the next one; near the end of the queue it takes the next
          -- request only when its own worker has nothing outstanding.
          let queued ← tickets.size
          let retried ← retryRef.atomically
            (do return (← get).length : Lean.Turbo.Engine.AtomicT (List Nat) IO Nat)
          if w == 1 || sinceRead ≥ 8 then
            w ← windowNow
            sinceRead := 0
          sinceRead := sinceRead + 1
          let limit := if queued + retried < n * w then 1 else w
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
              emit k (failJson ((← reqsRef.get).get! k).id "canceled" (canceled := true)) false
              release
              continue
            -- Counted once claimed and kept, by the limit it was claimed under.
            if limit > 1 then piped := piped + 1 else single := single + 1
            -- Announce the index before sending, so the reader can pair
            -- responses with requests in order.
            -- The `.get` must be forced. Binding it with `let _ :=` lets the
            -- compiler drop it as dead pure code, so the writer never waits on
            -- the bounded channel and in-flight indices race with the reader.
            match (← inflight.send k).get with
            | .ok _ => pure ()
            | .error e => note s!"[leaner] in-flight channel error: {e}"
            outstanding.inc
            Lean.Turbo.ParallelBlocks.loadAdd 0 1 0
            let r := (← reqsRef.get).get! k
            -- Kernel mode sends an index into the batch the workers were forked
            -- with; a streamed request arrived after the fork, so it travels
            -- whole, which the worker already accepts. Only a JSON object travels
            -- so: the client wrote the line, and a worker reads one that starts
            -- with `#spawn ` as the pool's instruction to fork a process on the
            -- paths it names. Any other line is answered from what the pool read
            -- of it (`kernelVerdict`); its worker is sent an empty object.
            let line := if cfg.mode == .kernel && !streaming then toString k
                        else if cfg.mode == .kernel then
                          if r.unreadable.isNone && r.raw.trimAscii.toString.startsWith "{" then r.raw
                          else "{}"
                        else (Json.mkObj ([("id", .str r.id), ("cmd", .str r.cmd)] ++
                                (match r.header with
                                  | some h => [("header", .str h)]
                                  | none => []) ++
                                (match r.statement with
                                  | some t => [("statement", Json.str t)]
                                  | none => []) ++
                                (match r.target with
                                 | some t => [("target", Json.str t)]
                                 | none => []) ++
                                (match r.deadlineMs with
                                 | some d => [("deadline_ms", Json.num d)]
                                 | none => []) ++
                                (match r.file with
                                 | some f => [("file", Json.str f)]
                                 | none => []) ++
                                (match r.unreadable with
                                 | some why => [("unreadable", Json.str why)]
                                 | none => []))).compress
            let ok ← try hw.putStr (line ++ "\n"); hw.flush; pure true
                     catch _ => pure false
            if !ok then break
        -- Nothing more will be sent: end the worker's input now. A lane gets here only once no lane holds a request,
        -- since a request that a dying worker hands back must find a lane to take it (B540): a worker idle in the
        -- batch's tail tears itself down after the last proofs, not while they run.
        try detachHandle hw catch _ => pure ()
        claimStats.atomically (modify fun (p, s) => (p + piped, s + single)
          : Lean.Turbo.Engine.AtomicT (Nat × Nat) IO Unit)
        try inflight.close catch _ => pure ()

      let reader ← IO.asTask (prio := Task.Priority.dedicated) do
        let mut dead := false
        repeat
          match (← inflight.recv).get with
          | none => break
          | some k =>
            let mut answer : Option String := none
            if dead then
              -- Claimed, possibly sent, never answered. Nothing about this
              -- request is known to be wrong, so it is handed back to the queue
              -- rather than reported failed.
              orphans.modify (·.push k)
            else
              -- A cancel that came once the request was sent and before this found no worker to signal.
              let cancelled ← cancelledRef.atomically (do
                laneCurrent.modify (·.set! lane (some k))
                return (← get).contains k : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Bool)
              if cancelled then
                if let some pid := (← pidsRef.get)[wi]? then try signalCancel pid catch _ => pure ()
              let resp ← try hr.getLine catch _ => pure ""
              laneCurrent.modify (·.set! lane none)
              let sent := ((← reqsRef.get).get! k).id
              if !resp.trimAscii.toString.isEmpty && cfg.mode != .kernel && answerId resp.trimAscii.toString != some sent then
                -- An answer under another request's id: something besides the worker answers on its pipe, or the
                -- worker skipped a request. Answers are paired with requests by order, so nothing more from this
                -- worker can be paired with its request: it is stopped, and this request and those behind it go to
                -- another worker, as when a worker dies with requests outstanding.
                note s!"[leaner] worker {wi} answered another request in place of {sent}; it is stopped"
                dead := true
                stop.set true
                if let some pid := (← pidsRef.get)[wi]? then
                  try Lean.Turbo.ParallelBlocks.killProcess pid catch _ => pure ()
                Lean.Turbo.ParallelBlocks.loadClear (Lean.Turbo.ParallelBlocks.workerSlot wi)
                tickets.poke
                outstanding.poke
                held.poke
                orphans.modify (·.push k)
              else if resp.trimAscii.toString.isEmpty then
                dead := true
                stop.set true
                -- The helpers it had alive are no longer the pool's load: it cannot take them off itself.
                Lean.Turbo.ParallelBlocks.loadClear (Lean.Turbo.ParallelBlocks.workerSlot wi)
                tickets.poke
                outstanding.poke
                held.poke
                -- A worker answers in the order it was sent, so the request the
                -- reader is waiting on when the pipe closes is the one that
                -- killed it. That one is reported failed; the requests still
                -- outstanding behind it are not, and are retried elsewhere.
                emit k (failJson ((← reqsRef.get).get! k).id "worker died (crash, timeout, or memory limit)") false
                release
              else
                emit k resp.trimAscii.toString true
                release
                answer := some resp
                -- Its request left a task running (B154), or it has grown by more than its memory budget (B804), and
                -- the worker ends now: what it was sent after that request goes to another worker, as when a worker
                -- dies, but no request failed.
                if let some why := retiringReason? resp then
                  dead := true
                  retired.set (some why)
                  stop.set true
                  Lean.Turbo.ParallelBlocks.loadClear (Lean.Turbo.ParallelBlocks.workerSlot wi)
                  tickets.poke
                  outstanding.poke
                  held.poke
            -- Only now: the reader takes `k` off the channel before its answer
            -- arrives, and the worker is busy with it until then.
            outstanding.dec
            Lean.Turbo.ParallelBlocks.loadAdd 0 0 1
            -- After the decrement, so the writer can already send the worker its
            -- next request: the worker's own check time (`"ms":` in its verdict).
            if let some resp := answer then
              if cfg.fixedWindow?.isNone && k % 8 == 0 then
                let fast : Bool := match (resp.splitOn "\"ms\":")[1]? with
                  | some rest => decide ((rest.takeWhile Char.isDigit).toNat?.getD 20 < 20)
                  | none => false
                checkStats.atomically (modify fun (all, f) =>
                    let all := all + 1
                    let f := bif fast then f + 1 else f
                    if all ≥ 64 then (all / 2, f / 2) else (all, f)
                  : Lean.Turbo.Engine.AtomicT (Nat × Nat) IO Unit)

      for t in [writer, reader] do
        match ← IO.wait t with
        | .ok _ => pure ()
        | .error e => note s!"[leaner] dispatch task failed: {e}"
      return (← stop.get, ← orphans.get, ← retired.get, ← mine.get)

    -- One supervisor task per active worker. It runs its lane, and if the lane's
    -- worker died it pulls a spare out of reserve, hands any orphans back to the
    -- queue and carries on. Whether it died, not whether it left orphans: it
    -- used to take a spare only for orphans, so a death under a window of 1
    -- ended the lane, and with one worker the rest of the batch went unanswered.
    -- Each death permanently resolves at least the request that caused it, and
    -- each takeover consumes a spare, so this terminates.
    -- A worker that has ended, or a spare found dead, is forgotten: its pipes closed (by dropping their handles), its
    -- fifos removed and its pid dropped. Each worker that ended kept two file descriptors open, so a pool that replaces
    -- its workers for hours, as B804's memory budget makes it, ran out of them and could fork no more spares; and a
    -- pid kept was killed when the output went away, by then perhaps another process's (B887).
    let forget : Nat → IO Unit := fun wi => do
      hsRef.modify (·.erase wi)
      pidsRef.modify (·.erase wi)
      for path in [s!"{cfg.scratch}/w{wi}.req", s!"{cfg.scratch}/w{wi}.res"] do
        try IO.FS.removeFile path catch _ => pure ()
    let mut lanes := #[]
    for i in [0:n] do
      let lane ← IO.asTask (prio := Task.Priority.dedicated) do
        let mut wi := i
        repeat
          laneWorker.modify (·.set! i wi)
          let (died, orphaned, retiredWhy, left) ← runLane i wi
          let retired := retiredWhy.isSome
          if !died then
            held.sub left
            break
          -- Not a crash: `takeSpare` gives the spare back to the budget before it claims the next one's fork, so
          -- files that leave tasks running, and workers over their memory budget, do not use up the spares that
          -- crashes need (B154, B804).
          let mut taken ← takeSpare retired
          -- A spare that died while it waited is passed over for the next free one: the first request sent to it was
          -- blamed for its death (B538).
          let mut dead := #[]
          let mut forkFailed := false
          repeat
            let some (wi', j?) := taken | break
            let (alive, failed) ← replenish wi' j?
            if alive then
              forkFailed := failed
              break
            dead := dead.push wi'
            taken ← takeSpare false
          match taken with
          | some (wi', _) =>
            -- The fork it claimed and the requests first, the log lines last: a line can wait on a full pipe, or fail
            -- on a closed one, and the other lanes wait for the fork (B533).
            requeue orphaned
            held.sub left
            for d in dead do note s!"[leaner] spare {d} had ended before it was needed; another takes its place"
            if forkFailed then note s!"[leaner] spare {wi'} could not fork a replacement"
            if let some why := retiredWhy then
              note s!"[leaner] worker {wi} ended: {why}; spare {wi'} takes over, {orphaned.size} requests requeued"
            else
              note s!"[leaner] worker {wi} died; spare {wi'} takes over, {orphaned.size} requests requeued"
            forget wi
            for d in dead do forget d
            wi := wi'
          | none =>
            -- Reserve exhausted. Nothing about the requests it held behind the one it ended on is known to be wrong:
            -- they go to the other workers, those of a retiring worker as before. A dead worker's were answered `worker
            -- died and no spare was available` while workers that could check them were left (B540); now only those
            -- that no worker is left to take are, by the sweep below. The requests first, the log lines last, as above.
            unless retired do
              noSpareRef.atomically (modify (fun s => orphaned.foldl (·.insert ·) s)
                : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit)
            requeue orphaned
            held.sub left
            for d in dead do note s!"[leaner] spare {d} had ended before it was needed"
            if let some why := retiredWhy then
              note s!"[leaner] worker {wi} ended: {why}, and no spare was left; {orphaned.size} requests requeued"
            else
              note s!"[leaner] worker {wi} died with no spare left; {orphaned.size} requests requeued"
            forget wi
            for d in dead do forget d
            break
      lanes := lanes.push lane

    for t in lanes do
      match ← IO.wait t with
      | .ok _ => pure ()
      | .error e => note s!"[leaner] dispatch task failed: {e}"

    if cfg.fixedWindow?.isNone then
      let (p, s) ← claimStats.atomically (get : Lean.Turbo.Engine.AtomicT (Nat × Nat) IO (Nat × Nat))
      IO.eprintln s!"[leaner] adaptive window: {p} requests claimed pipelined (window 4), {s} one at a time, {← stolen.get} taken from another worker's queue"

    if dedupe && firstOf.size < reqs.size then
      IO.eprintln s!"[leaner] {reqs.size - firstOf.size} duplicate requests share the verdicts of {dupsOf.size} representatives"
    -- Guarantee one result per request even if every worker died. Through `emit`: a race whose alternatives
    -- were never attempted is answered under its own id, and a repeat waiting on such a request with it.
    -- A streaming pool's lanes end once its last worker is gone, while its reader may still be taking lines: a batch
    -- the client sent, or the end of its input. The pool looks at its requests once more, under `readLock`, and from
    -- that look on the reader answers each line it takes itself (`closing`), until the input ends or the reader has
    -- waited `quietMs` for a line with nothing in hand (B898). While lines keep coming the pool answers them, a batch
    -- however long; the Python client starts another pool once one answers that no worker checked a request.
    let quietMs := 100
    let noSpare ← noSpareRef.atomically get
    let mut dropped := 0
    -- The wait for a line counts from here at the earliest: a client whose last request ended the last worker gets
    -- its answer and has `quietMs` to send the next, which is answered `checked: false` (rev-m80 A1).
    let reqs ← readLock.atomically (do
      closing.set true
      lastDoneAt.set (← IO.monoMsNow)
      reqsRef.get : Lean.Turbo.Engine.AtomicT Unit IO (PersistentArray Req))
    for k in [0:reqs.size] do
      let done ← doneRef.atomically get
      unless done.contains k do
        dropped := dropped + 1
        let why := if noSpare.contains k then "worker died and no spare was available"
          else "not attempted (all workers exhausted)"
        emit k (failJson (reqs.get! k).id why (unchecked := true)) false
    let mut inputOpen := false
    if streaming then
      repeat
        if ← inputEnded.get then break
        if !(← readerBusy.get) && (← IO.monoMsNow) - (← lastDoneAt.get) ≥ quietMs then
          -- The reader waits for a line: the pool ends here, unless the reader took one, handled one or reached the end
          -- meanwhile (rev-m80 A2).
          let ends ← readLock.atomically (do
            if (← inputEnded.get) || (← readerBusy.get) then return false
            if (← IO.monoMsNow) - (← lastDoneAt.get) < quietMs then return false
            readStopped.set true
            return true : Lean.Turbo.Engine.AtomicT Unit IO Bool)
          if ends then
            inputOpen := true
            break
        IO.sleep 5
    -- What the reader said is written before the pool goes on: all of it.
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
    -- Either way the pool did not check what it was given, and its exit status says so: a batch too, whose
    -- other answers are all there.
    if dropped > 0 || inputOpen || readError.isSome then
      exhaustedRef.set true
    for (_, (hw, _)) in (← hsRef.get) do
      try hw.flush catch _ => pure ()

  let tEnd ← IO.monoMsNow
  let elapsed := tEnd - tStart
  let checks := (← reqsRef.get).size + (← lateChecks.get)
  let rate := if elapsed == 0 then 0 else (checks * 1000) / elapsed
  IO.eprintln s!"[leaner] {checks} checks in {elapsed} ms = {rate} checks/s (import excluded)"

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
      -- Forked workers leave through `exitNow`, so only this process removes it.
      try runBatch cfg
      catch e =>
        if (← IO.Process.getPID) != poolPid then
          try IO.eprintln s!"[leaner] a forked process ends: {e}" catch _ => pure ()
        throw e
      finally
        -- A forked process that comes back here ends at once: only the pool waits for its workers and removes its
        -- scratch directory. One that an error brought back removed it, with every worker's fifos in it, and the pool
        -- waited for ever in its open of a spare's (B895).
        if (← IO.Process.getPID) != poolPid then exitNow 1
        let tWait ← IO.monoMsNow
        if ← waitWorkers cfg.scratch hadChildren then
          IO.eprintln s!"[leaner] workers exited {(← IO.monoMsNow) - tWait} ms after the batch"
        try IO.FS.removeDirAll cfg.scratch catch _ => pure ()
      if ← exhaustedRef.get then
        -- Not through `exit`, which waits for the read of the input a stream's reader is in.
        (← IO.getStdout).flush
        exitNow 1
      return 0

end Lean.Turbo.Engine
