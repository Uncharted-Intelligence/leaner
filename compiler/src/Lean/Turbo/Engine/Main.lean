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
  if Lean.Internal.isStage0 () then IO.Process.exit code.toUInt8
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
  /-- Parsed command checkpoints per cached header; disabled by default. -/
  headerPrefixes : Nat := 0
  /-- Forked workers run in the runtime's single-threaded mode: no thread-shared marking, so
      reference counts stay non-atomic, and tasks run inline (`Ffi.setSingleThreaded`). -/
  singleThreadedWorkers : Bool := true
  /-- The kernel shares the reductions and types of closed terms of the warm environment across
      the declarations a worker checks (`Lean.Turbo.setSharedReductionEnv`). -/
  sharedReductions : Bool := true
  /-- Queue each request with the worker its header and statement hash to, so one worker prepares
      a statement and keeps its candidates' snapshots; an idle worker takes from another's queue. -/
  affinity : Bool := true
  /-- Prepare the batch's distinct headers and statements on `--jobs` threads before the workers
      fork (`warmTrustedContexts`). Off by default: with affinity each worker prepares the
      statements it is sent, once each, interleaved with checking instead of serialized before it,
      which was faster on every corpus measured. -/
  warmContexts : Bool := false
  /-- `--files`: every request is a whole file after its imports, checked as `lean` checks a file, with
      no target or statement (`checkWholeFile`). -/
  files : Bool := false
  /-- `--header-file FILE`: read the Lean import header (including `module` / `prelude` / `public import`
      headers) from `FILE` instead of building one from `--imports`. -/
  headerFile : Option String := none
  /-- Set at run time: the pool's pipe (`ownerPipe`), by which its workers end when it is gone. -/
  owner : UInt32 := 0xFFFFFFFF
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
  /-- Where workers' FIFOs (pool), per-request files (fork) and tactic probes go.
      Empty means a directory of this process's own, made in the system's
      temporary directory for this user alone and removed at exit. A directory
      shared between processes is unsafe: pool
      mode names its FIFOs `w<i>.req` and `w<i>.res` and replaces whatever is
      there, so two pools starting together cross-wire their workers, and each
      can receive verdicts the other's workers computed, under the other's
      imports and options. -/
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
  ["--imports", "--jobs", "--mem-mb", "--timeout", "--scratch", "--spares",
   "--window", "--export-terms", "--heartbeats", "--mode", "--tactic-lanes", "--native-tactics",
   "--export-delta", "--delta-base-id", "--export-statements", "--snapshot",
   "--save-snapshot", "--candidate-snapshots", "--header-cache", "--header-prefixes", "--deadline-ms",
   "--block-helpers", "--header-file"]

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
    | "--no-axioms" :: t    => c := { c with axioms := false }; rest := t
    | "--auto-implicit" :: _ => throw "--auto-implicit is incompatible with trusted statement binding"
    | "--no-pin" :: t       => c := { c with pin := false }; rest := t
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
    | "--stop-at-first-error" :: t => c := { c with stopAtFirstError := true }; rest := t
    | "--block-helpers" :: v :: t => c := { c with blockHelpers := ← natArg "--block-helpers" v }; rest := t
    | "--mt-workers" :: t   => c := { c with singleThreadedWorkers := false }; rest := t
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
  /-- The original line. Kernel mode decodes its own schema from this. -/
  raw : String := ""
  /-- `estimateCost cmd`, when the batch is dispatched expensive-first. -/
  cost : Nat := 0
  /-- `true` in non-streaming batch mode when no other request shares this `(header, statement)`,
  so `CandidateSnaps` and `TrustedCache` can be skipped safely. -/
  singletonStmt : Bool := false
  deriving Inhabited

/-- A streamed `race`: alternatives for one statement checked at once on different workers; the
first to pass wins, the rest are cancelled, and the client gets one verdict under the race's id. -/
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
  deriving Inhabited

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

/-- What the pool knows of streamed requests by content: the verdicts of answered ones, the index
of the representative of each one being checked, and the repeats waiting on that verdict.
Uses `PersistentHashMap` because `streamState` lives in a multi-threaded `IO.Ref` where
`lean_mark_mt` makes `Std.HashMap` copy its entire backing array on every insert/erase. -/
structure StreamState where
  answered  : PersistentHashMap (String × String × String × String) String := {}
  /-- How many verdicts `answered` holds. -/
  kept      : Nat := 0
  /-- Approximate byte footprint of cached keys and verdicts. -/
  keptBytes : Nat := 0
  inflight  : PersistentHashMap (String × String × String × String) Nat := {}
  waiting   : PersistentHashMap Nat (Array Nat) := {}

/-- The state once request `k`, of content `key`, has the verdict `text`, with the repeats that take that
verdict. A check that a deadline or a cancellation stopped says nothing of a repeat (`conclusive` false): its
verdict is not kept, and the first repeat waiting on it, returned last, is to be checked in its place while
the others wait on that one. -/
def StreamState.settle (s : StreamState) (key : String × String × String × String) (k : Nat) (text : String)
    (conclusive : Bool) : StreamState × Array Nat × Option Nat :=
  let dups := (s.waiting.find? k).getD #[]
  let waiting := s.waiting.erase k
  let inflight := if s.inflight.find? key == some k then s.inflight.erase key else s.inflight
  if conclusive then
    let entryBytes := key.1.utf8ByteSize + key.2.1.utf8ByteSize + key.2.2.1.utf8ByteSize
      + key.2.2.2.utf8ByteSize + text.utf8ByteSize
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

/-- The lane each request of a batch queues with, when the batch is known up front. A statement's
candidates (or header-sharing theorems when `byHeader` is true) share a lane, assigned heaviest group
first (LPT) to the lane with the least weight so far; small non-empty headers sharing leading lines
cluster together for prefix-trie reuse; an oversized group (`w > share`) splits across only
`ceil(w / share)` least-loaded lanes instead of all lanes to preserve cache locality while balancing
load. Returns `none` to queue by hash instead. -/
def batchHomes (reqs : Array Req) (order : Array Nat) (lanes : Nat) (byHeader := false)
    : Option (Array Nat) := Id.run do
  if lanes ≤ 1 || order.isEmpty then return none
  let size := Req.weight
  let mut groups : Std.HashMap (String × String) (Array Nat) := Std.HashMap.emptyWithCapacity order.size
  for k in order do
    let r := reqs[k]!
    let h := r.header.getD ""
    let key :=
      if byHeader && !h.isEmpty then (h, "")
      else (h, r.statement.getD "")
    groups := pushUnder groups key k
  let rawGroups := groups.toArray.map fun (key, ks) =>
    (ks.foldl (fun w k => w + size reqs[k]!) 0, key.1, ks)
  let total := rawGroups.foldl (fun t (w, _, _) => t + w) 0
  let share := max 1 (total / lanes)
  -- Cluster small non-empty-header groups by leading prefix (capped at `share / 2` per cluster so
  -- clustering never creates a straggler) so prefix-sharing headers hit the same worker's trie.
  let cap := max 1 (share / 2)
  let mut finalGroups : Array (Nat × Array Nat) := #[]
  if byHeader then
    let mut prefixBuckets : Std.HashMap String (Array (Nat × Array Nat)) := {}
    for (w, h, ks) in rawGroups do
      if !h.isEmpty && w < cap then
        let pk := headerPrefixKey h
        prefixBuckets := prefixBuckets.alter pk fun cur? => some ((cur?.getD #[]).push (w, ks))
      else
        finalGroups := finalGroups.push (w, ks)
    for (_, bucket) in prefixBuckets.toArray do
      let mut curW := 0
      let mut curKs : Array Nat := #[]
      for (w, ks) in bucket do
        if !curKs.isEmpty && curW + w > cap then
          finalGroups := finalGroups.push (curW, curKs)
          curW := 0
          curKs := #[]
        curW := curW + w
        curKs := curKs ++ ks
      if !curKs.isEmpty then
        finalGroups := finalGroups.push (curW, curKs)
  else
    finalGroups := rawGroups.map fun (w, _, ks) => (w, ks)
  -- Heaviest first, ties broken deterministically by first request index (strict total order).
  let weighed := finalGroups.qsort fun a b => a.1 > b.1 || (a.1 == b.1 && a.2[0]! < b.2[0]!)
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
private def reqFromJson (j : Json) (line : String) (n : Nat) : Req :=
  let (id, badId) := requestId j n
  match (badId.map Except.error).getD (budgetField? j "deadline_ms") with
  | .error e => { id, cmd := unreadableMark ++ e, raw := line }
  | .ok deadlineMs =>
    { id, deadlineMs
      cmd := (j.getObjValAs? String "cmd").toOption.getD ""
      header := (j.getObjValAs? String "header").toOption
      statement := (j.getObjValAs? String "statement").toOption
      target := (j.getObjValAs? String "target").toOption
      raw := line }

def parseReq (line : String) (n : Nat) : Req :=
  match Json.parse line with
  | .error e => { id := s!"parse-error-{n}", cmd := s!"{unreadableMark}not JSON: {e}", raw := line }
  | .ok j => reqFromJson j line n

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

/-- Where `--export-terms` writes what the request `id` added, in every mode that checks. -/
def termFileFor (cfg : Config) (id : String) : Option String :=
  cfg.exportDir.map fun dir => s!"{dir}/{safeFileName id}.olean"

/-- One request's check, with the exports it asks for: a whole file under `--files`, otherwise a candidate
bound to its trusted statement. The same in a pool's worker, inline and in a forked child. -/
def checkRequest (cfg : Config) (warm : Command.State) (r : Req) : IO CheckResult := do
  if cfg.files then
    if r.target.isSome || r.statement.isSome then
      return { ok := false, errors := #["under --files a request is a whole file, without a target or statement"] }
    return ← checkWholeFile warm r.cmd cfg.strict
  let dp ← cfg.deltaDir.mapM (fun d => deltaFileFor d r.id)
  let sp ← cfg.statementDir.mapM (fun d => deltaFileFor d r.id "challenge.ndjson")
  checkAgainst warm r.cmd (collectAx := cfg.axioms) (kernelBench := cfg.kernelBench)
    (autoImplicit := cfg.autoImplicit) (target := r.target) (statement := r.statement)
    (exportPath := termFileFor cfg r.id) (deltaPath := dp) (statementPath := sp)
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
  let acc := match r.deltaFile with
    | some path => Json.renderString path (acc ++ ",\"delta\":")
    | none => acc
  let acc := match r.statementFile with
    | some path => Json.renderString path (acc ++ ",\"statement\":")
    | none => acc
  let acc := match r.policy with
    | some rule => Json.renderString rule (acc ++ ",\"policy\":")
    | none => acc
  acc.push '}'

def failJson (id reason : String) (canceled := false) : String :=
  let acc := Json.renderString id "{\"id\":"
  let acc := Json.renderString reason (acc ++ ",\"ok\":false,\"ms\":0,\"used_sorry\":false,\"errors\":[")
  let acc := pushJsonBool (acc ++ "],\"warnings\":[],\"decls\":[],\"axioms\":[],\"canceled\":") canceled
  acc ++ ",\"timeout\":false,\"t_setup\":0,\"t_elab\":0,\"t_decls\":0,\"t_axioms\":0}"

/-- A kernel-mode verdict under the id the pool gave its request. The worker reads the id off the term's own line
and writes `?` where it finds no string, so several such requests could not be told apart; a request the pool
could not read is answered with the reason. -/
private def kernelVerdict (r : Req) (text : String) : String :=
  match unreadable? r.cmd with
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

/-- Elaborate the distinct trusted contexts (header and statement) of `reqs` into the checker's
cache before the workers are forked, on `cfg.jobs` dedicated threads; every worker inherits the
cache. Each worker would otherwise elaborate every statement it meets, and a statement with many
hypotheses costs as much as its proof. -/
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
    Lean.Turbo.prepareTrustedMany warm reqs cfg.strict
  for t in tasks do
    discard <| IO.wait t
  IO.eprintln s!"[leaner] prepared {distinct.size} trusted contexts on {lanes} threads in {(← IO.monoMsNow) - t0} ms"

/-! ## Internal binary framing over full-duplex `socketpair` FDs -/

private def tagHello     : UInt8 := 0
private def tagIndex     : UInt8 := 1
private def tagStreamReq : UInt8 := 2
private def tagKernelRaw : UInt8 := 3
private def tagSpawn     : UInt8 := 4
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
  let flags : UInt8 :=
    (if hdrB.isSome then 1 else 0) ||| (if stmtB.isSome then 2 else 0)
    ||| (if tgtB.isSome then 4 else 0) ||| (if r.deadlineMs.isSome then 8 else 0)
  let cap := 1 + 4 + idB.size + 4 + cmdB.size
    + (hdrB.map (4 + ·.size)).getD 0 + (stmtB.map (4 + ·.size)).getD 0
    + (tgtB.map (4 + ·.size)).getD 0 + (if r.deadlineMs.isSome then 8 else 0)
  let mut b := ByteArray.emptyWithCapacity cap
  b := b.push flags
  b := pushU32LE b idB.size.toUInt32 ++ idB
  b := pushU32LE b cmdB.size.toUInt32 ++ cmdB
  if let some h := hdrB then b := pushU32LE b h.size.toUInt32 ++ h
  if let some s := stmtB then b := pushU32LE b s.size.toUInt32 ++ s
  if let some t := tgtB then b := pushU32LE b t.size.toUInt32 ++ t
  if let some d := r.deadlineMs then b := pushU64LE b d.toUInt64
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
  let deadlineMs ← if (flags &&& 8) != 0 then
      if off + 8 > b.size then none else some (some (readU64LE b off).toNat)
    else some none
  return { id, cmd, header, statement, target, deadlineMs }

/-- Encodes worker verdict reply: 5-byte binary header (`[flags:u8, ms:u32_le]`) + raw JSON bytes.
Combined with `fdWriteFrame`'s 4-byte length + 1-byte tag, the parent reads `ok`/`canceled`/`timeout`/`ms`
in O(1) without calling `Json.parse`. -/
private def encodeVerdictPayload (flags : UInt8) (ms : Nat) (jsonStr : String) : ByteArray :=
  let jb := jsonStr.toUTF8
  let b := (ByteArray.emptyWithCapacity (5 + jb.size)).push flags
  pushU32LE b ms.toUInt32 ++ jb

/-- The loop a forked worker runs over its full-duplex `socketpair` FD: sends its PID hello, then
reads framed requests (4-byte batch index, binary streaming request, kernel raw term, or `SCM_RIGHTS`
`#spawn`) and replies with binary-header-prefixed JSON verdicts. -/
partial def workerLoop (cfg : Config) (warm : Command.State) (reqs : Array Req)
    (sockFd : UInt32) (cpu : Option UInt32) : IO Unit := do
  if cfg.singleThreadedWorkers then setSingleThreaded true
  if let some c := cpu then
    try pinCpu c catch e =>
      IO.eprintln s!"[leaner] WARNING: could not pin a worker to CPU {c} ({e}); it runs unpinned"
  -- The parent cancels a check by signal, so it needs the pid: sent immediately as `RES_HELLO`.
  try installCancelHandler catch e =>
    IO.eprintln s!"[leaner] WARNING: a worker cannot be cancelled ({e})"
  endWith cfg.owner
  try fdWriteFrame sockFd tagHello (encodeU32Payload (← getPid)) catch _ => exitNow 0
  if cfg.memLimitMb > 0 then
    setLimits (UInt64.ofNat (cfg.memLimitMb * 1024 * 1024)) 0
  repeat
    let some (tag, payload) ← (try fdReadFrame sockFd catch _ => pure none) | break
    if tag == tagSpawn then
      let newFd ← try fdRecvFd sockFd catch _ => do exitNow 1; pure 0
      let index := if payload.size ≥ 4 then (readU32LE payload 0).toNat else 0
      let cpuRaw := if payload.size ≥ 8 then readU32LE payload 4 else 0xFFFFFFFF
      let childCpu := if cpuRaw == 0xFFFFFFFF then none else some cpuRaw
      let pid ← forkProcess
      if pid == 0 then
        -- Close the zygote's control socket before entering `workerLoop` (strict isolation).
        try fdClose sockFd catch _ => pure ()
        Lean.Turbo.ParallelBlocks.helperSlotRef.set (Lean.Turbo.ParallelBlocks.workerSlot index)
        workerLoop cfg warm reqs newFd childCpu
        exitNow 0
      try fdClose newFd catch _ => pure ()
      let replyPid := if pid == 0xFFFFFFFF then 0 else pid
      try fdWriteFrame sockFd tagSpawn (encodeU32Payload replyPid) catch _ => break
      continue
    let replyPayload ←
      if cfg.mode == .kernel then
        let raw :=
          if tag == tagIndex && payload.size ≥ 4 then
            (reqs[(readU32LE payload 0).toNat]?).map (·.raw) |>.getD ""
          else String.fromUTF8! payload
        if cfg.timeoutS > 0 then setLimits 0 (UInt32.ofNat cfg.timeoutS)
        cancelReset
        let res ← try checkTerm warm.env raw (checkAxioms := cfg.axioms) (rl := cfg.strict)
                  catch e => pure { id := "?", ok := false, error := some e.toString : TermResult }
        if cfg.timeoutS > 0 then setLimits 0 0
        cancelReset
        let flags : UInt8 := if res.ok then 1 else 0
        pure (encodeVerdictPayload flags (res.micros / 1000) res.toJson.compress)
      else
        let req : Req :=
          if tag == tagIndex && payload.size ≥ 4 then
            reqs[(readU32LE payload 0).toNat]?.getD default
          else if tag == tagStreamReq then
            (decodeStreamReq payload).getD default
          else
            parseReq (String.fromUTF8! payload) 0
        -- Build search index before the request's timeout starts; checks `req.cmd` directly (no JSON re-parse).
        if req.cmd.any (· == '?') then Lean.Turbo.ensureSearchIndexes warm.env req.cmd
        if cfg.timeoutS > 0 then setLimits 0 (UInt32.ofNat cfg.timeoutS)
        setDeadlineMs (req.deadlineMs.getD cfg.deadlineMs)
        let res ← try checkRequest cfg warm req
                  catch e => pure { ok := false, errors := #[e.toString] : CheckResult }
        setDeadlineMs 0
        if cfg.timeoutS > 0 then setLimits 0 0
        cancelReset
        let flags : UInt8 :=
          (if res.ok then 1 else 0) ||| (if res.canceled then 2 else 0) ||| (if res.timedOut then 4 else 0)
        pure (encodeVerdictPayload flags res.elapsedMs (checkResultJsonStr res req.id))
    let ok ← try fdWriteFrame sockFd tagVerdict replyPayload; pure true catch _ => pure false
    unless ok do break
  try fdClose sockFd catch _ => pure ()
  unless cfg.orphansReaped do waitChildren
  try (← IO.getStderr).flush catch _ => pure ()
  fastExit 0

/--
Fork workers `[base, base + count)`, as a tree rather than a chain.

Returns `none` in the process that should carry on as the parent, and
`some i` in each child, naming the worker it has become.
-/
partial def spawnWorkers (base count : Nat) : IO (Option Nat) := do
  if count == 0 then return none
  let pid ← forkProcess
  if pid == 0xFFFFFFFF then
    throw (IO.userError s!"fork failed while spawning worker {base}")
  if pid != 0 then
    return none
  let rest := count - 1
  let half := rest / 2
  match ← spawnWorkers (base + 1 + half) (rest - half) with
  | some i => return some i
  | none =>
    match ← spawnWorkers (base + 1) half with
    | some i => return some i
    | none   => return some base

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

private def knownRequestFields : Std.HashSet String :=
  Std.HashSet.ofList ["id", "cmd", "header", "statement", "target", "deadline_ms", "metadata", "op", "alternatives"]

private def warnUnknownFieldsJson (j : Json) (seen : IO.Ref (Std.HashSet String)) : IO Unit := do
  let .obj kvs := j | return
  for (k, _) in kvs.toList do
    unless knownRequestFields.contains k do
      let already ← seen.modifyGet fun s => (s.contains k, s.insert k)
      unless already do
        IO.eprintln s!"[leaner] warning: ignoring unknown request field '{k}' (put extra data under 'metadata')"

/-- Every non-empty line of stdin as a request, parsed in a single pass, costed for LPT dispatch. -/
def readBatch (costed : Bool) (warnUnknown : Bool := false) : IO (Array Req) := do
  let stdin ← IO.getStdin
  let seenUnknown ← IO.mkRef ({} : Std.HashSet String)
  let mut reqs : Array Req := #[]
  repeat
    let line ← stdin.getLine
    if line.isEmpty then break
    let t := line.trimAscii.toString
    if !t.isEmpty then
      let req ← match Json.parse t with
        | .error e =>
          pure { id := s!"parse-error-{reqs.size}", cmd := s!"{unreadableMark}not JSON: {e}", raw := t }
        | .ok j =>
          if warnUnknown then warnUnknownFieldsJson j seenUnknown
          pure (reqFromJson j t reqs.size)
      reqs := reqs.push req
  if costed then withCosts reqs else return reqs

/-- A batch's dispatch, planned while the imports load: the duplicates' representatives (`firstOf`,
`dupsOf`, `dup`), singleton `(header, statement)` markers, dispatch order, and each request's lane. -/
structure BatchPlan where
  firstOf    : Std.HashMap (String × String × String × String × Option Nat) Nat := {}
  dupsOf     : Std.HashMap Nat (Array Nat) := {}
  dup        : Array Bool := #[]
  singletons : Array Bool := #[]
  order      : Array Nat := #[]
  homesOf    : Option (Array Nat) := none

/-- Streaming does not know the batch size, so it takes `--jobs` as given. -/
def poolLanes (cfg : Config) (streaming : Bool) (size : Nat) : Nat :=
  if streaming then cfg.jobs else min cfg.jobs (max 1 size)

/-- Identical requests (candidate, header, statement, target and deadline) get one check: the first is
dispatched and its verdict is reported for each of them under their own ids. Also detects singleton
`(header, statement)` rows so workers skip unused `CandidateSnaps`/`TrustedCache` bookkeeping. -/
def planBatch (cfg : Config) (reqs : Array Req) (lanes : Nat) (dedupe : Bool) : BatchPlan := Id.run do
  let mut plan : BatchPlan := {
    firstOf := if dedupe then Std.HashMap.emptyWithCapacity reqs.size else {}
    dup := Array.replicate reqs.size false }
  if dedupe then
    for k in [0:reqs.size] do
      let r := reqs[k]!
      let key := (r.cmd, r.header.getD "", r.statement.getD "", r.target.getD "", r.deadlineMs)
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
  -- Route by header whenever affinity is on (purity-guarded header cache + prefix trie runs in Check.lean).
  let homesOf := if cfg.affinity then batchHomes reqs order homes true else none
  return { plan with order, homesOf, singletons }

/-- The batch and, for the pool, its plan (marking singleton `(header, statement)` rows on `reqs`). -/
def readPlanned (cfg : Config) (streaming : Bool) : IO (Array Req × BatchPlan) := do
  let pool := cfg.mode == .pool || cfg.mode == .kernel
  let reqs ← readBatch (costed := cfg.mode == .pool) (warnUnknown := cfg.mode != .kernel)
  if !pool || streaming then return (reqs, {})
  let plan := planBatch cfg reqs (poolLanes cfg streaming reqs.size) (cfg.mode == .pool)
  let reqs := if cfg.mode == .pool && plan.singletons.size == reqs.size then
      Array.ofFn fun (i : Fin reqs.size) =>
        if plan.singletons[i.val]! then { reqs[i] with singletonStmt := true } else reqs[i]
    else reqs
  return (reqs, plan)

/-- Set by a pool that streams once its last worker is gone while its input is still open. Nothing answers
what such a pool is sent next, so its process ends then and there: a client that sees it end starts another. -/
builtin_initialize streamExhaustedRef : IO.Ref Bool ← IO.mkRef false

private def runBatchCore (cfg0 : Config) : IO Unit := do
  -- The tactic server resolves `turbo_capture` out of the imported environment, so tactic mode
  -- imports the module that defines it, once, whatever the caller's list says.
  let imports := String.intercalate "," <| (cfg0.imports.splitOn ",").filter
    (fun m => m.trimAscii != "Lean.Turbo.Engine.Capture")
  let cfg := if cfg0.mode == .tactic then
    { cfg0 with imports := imports ++ ",Lean.Turbo.Engine.Capture" } else cfg0
  IO.FS.createDirAll cfg.scratch
  Lean.Turbo.setReuseConfig
    { sharedInstances := cfg.sharedInstances, candidateSnapshots := cfg.candidateSnapshots, stopAtFirstError := cfg.stopAtFirstError, headerCache := cfg.headerCache, headerPrefixes := cfg.headerPrefixes, linters := cfg.linters }
  Lean.Turbo.ParallelBlocks.install cfg.blockHelpers (cfg.scratch ++ "/blocks")
  if let some d := cfg.exportDir then
    if cfg.mode != .types && cfg.mode != .consts then IO.FS.createDirAll d
  if let some d := cfg.deltaDir then IO.FS.createDirAll d
  if let some d := cfg.statementDir then IO.FS.createDirAll d

  -- The batch is parsed while the import runs: 10,000 requests took 100 ms after the import.
  let streaming := cfg.stream && (cfg.mode == .pool || cfg.mode == .kernel)
  let readsBatch := cfg.mode != .tactic && !streaming && cfg.saveSnapshot.isNone
  let batchTask? ← if readsBatch then some <$> IO.asTask (prio := .dedicated) (readPlanned cfg streaming)
    else pure none

  -- ---- Phase 1: import once. Everything expensive happens here. ----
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
  -- Bake the elaboration budget into the warm state's scope, so every check
  -- inherits it without the worker having to rebuild options per request.
  -- `autoImplicit` and its relaxed form both have to be set: the relaxed one
  -- governs whether an *applied* unknown name is invented too, and leaving it
  -- alone would close half the hole.
  let baseOpts : Options := ({} : Options).set `maxHeartbeats cfg.heartbeats
  let baseOpts : Options := baseOpts.set `autoImplicit cfg.autoImplicit
  let baseOpts : Options := baseOpts.set `relaxedAutoImplicit cfg.autoImplicit
  -- Off explicitly, not by default: with it on, a declaration's body and its
  -- kernel check run in a task the batch path never waits for, so a bad proof's
  -- error would arrive after its verdict. See `Lean.Turbo.Engine.Gate`.
  let baseOpts : Options := baseOpts.set `Elab.async false
  -- `checkAgainst` replays every added declaration through the kernel; the elaborator's own
  -- kernel pass would check each proof and auxiliary lemma a second time.
  let baseOpts : Options := baseOpts.set `debug.skipKernelTC true
  -- `linter.all false` is the documented master switch: a linter not set
  -- explicitly takes its value from it.
  let baseOpts : Options :=
    if cfg.linters then baseOpts else baseOpts.set `linter.all false
  let warm0 := { Command.mkState env messages baseOpts with infoState.enabled := cfg.linters }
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
      cfg.strict
    return

  -- ---- Read the batch up front, unless streaming. ----
  let (batch, plan) ← if streaming then pure (#[], {}) else
    match batchTask? with
    | some t => IO.ofExcept (← IO.wait t)
    | none => readPlanned cfg streaming
  let reqs : Array Req := batch
  if !streaming then
    IO.eprintln s!"[leaner] {reqs.size} requests"
  let totalCheckedRef ← IO.mkRef reqs.size
  -- The clock starts before the prebuild, so the reported time includes it.
  let tStart ← IO.monoMsNow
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
    for r in reqs do
      if cfg.timeoutS > 0 then setLimits 0 (UInt32.ofNat cfg.timeoutS)
      setDeadlineMs (r.deadlineMs.getD cfg.deadlineMs)
      let res ← try checkRequest cfg warm r
                catch e => pure { ok := false, errors := #[e.toString] : CheckResult }
      setDeadlineMs 0
      if cfg.timeoutS > 0 then setLimits 0 0
      IO.println (checkResultJsonStr res r.id)
      -- A later request that ends the process, at its time limit or in a crash, leaves this verdict given.
      (← IO.getStdout).flush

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
    resetTaskManager 2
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
        -- Without this the `else` branch below calls `waitAny`, which blocks
        -- forever when there is no child to reap.
        IO.println (failJson r.id "fork failed")
      else if pid == 0 then
        endWith owner
        if cfg.singleThreadedWorkers then setSingleThreaded true
        -- Both caps in the child, before it starts: this is the one place
        -- besides a pool worker where breaching them costs a single check.
        if cfg.memLimitMb > 0 then
          setLimits (UInt64.ofNat (cfg.memLimitMb * 1024 * 1024)) 0
        if cfg.timeoutS > 0 then setLimits 0 (UInt32.ofNat cfg.timeoutS)
        try installCancelHandler catch _ => pure ()
        setDeadlineMs (r.deadlineMs.getD cfg.deadlineMs)
        let res ← try checkRequest cfg warm r
                  catch e => pure { ok := false, errors := #[e.toString] : CheckResult }
        IO.FS.writeFile out ((res.toJson r.id).compress ++ "\n")
        exitNow 0
        return
      else
        let _ ← waitAny
        let s ← try IO.FS.readFile out catch _ => pure ""
        try IO.FS.removeFile out catch _ => pure ()
        IO.println (if s.trimAscii.toString.isEmpty then failJson r.id "child produced no result" else s.trimAscii.toString)

  | .pool =>
    let n := poolLanes cfg streaming reqs.size
    -- Spares replace workers lost to a crash or timeout. Fork at most ONE pristine zygote spare
    -- upfront (`0` for a 1-request batch where no spare could ever be used); on crash it spawns
    -- replacements via `SCM_RIGHTS` and promotes itself for the very last spare.
    let spares := cfg.spares.getD (max 2 (n / 2))
    let effectiveSpares := if streaming then spares else min spares (if reqs.size ≤ 1 then 0 else reqs.size - 1)
    let resident := min effectiveSpares 1
    let total := n + resident
    let cpus ← if cfg.pin then cpusBySpeed else pure #[]
    if cfg.blockHelpers > 0 then Lean.Turbo.ParallelBlocks.loadInit 0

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

    -- Drain task manager and flush stdio before forking so children inherit a quiescent runtime
    -- and empty stdio buffers (ensuring `fastExit`'s `fflush(NULL)` never duplicates parent lines).
    resetTaskManager 2
    try (← IO.getStdout).flush catch _ => pure ()
    try (← IO.getStderr).flush catch _ => pure ()
    let cfg := { cfg with orphansReaped := ← reapOrphans, owner := ← ownerPipe }
    match ← spawnWorkers 0 total with
    | some i =>
      -- Close all parent FDs and all sibling children's FDs before running any user code.
      for pfd in parentFds do try fdClose pfd catch _ => pure ()
      for h : j in [0:childFds.size] do
        if j != i then try fdClose childFds[j] catch _ => pure ()
      let myFd := childFds[i]!
      let cpu := if cpus.isEmpty then none else some cpus[i % cpus.size]!
      Lean.Turbo.ParallelBlocks.helperSlotRef.set (Lean.Turbo.ParallelBlocks.workerSlot i)
      workerLoop cfg warm reqs myFd cpu
      exitNow 0
      return
    | none => pure ()
    -- Parent: close all child ends immediately. No startup rendezvous threads and no barrier!
    for cfd in childFds do try fdClose cfd catch _ => pure ()
    let tFork ← IO.monoMsNow
    IO.eprintln s!"[leaner] forked {total} workers ({n} active, {resident} zygote spare, {effectiveSpares - resident} more on demand) in {tFork - tSock1} ms, {total} socketpairs in {tSock1 - tSock0} ms, pin={cfg.pin}{if cpus.isEmpty then "" else s!" (first cpus {cpus.toList.take 8})"}"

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
    let setPidOf : Nat → UInt32 → IO Unit := fun idx pid =>
      pidsRef.atomically (modify (·.insert idx pid) : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO Unit)
    let isHelloConsumed : Nat → IO Bool := fun idx =>
      helloConsumedRef.atomically (do return (← get).contains idx : Lean.Turbo.Engine.AtomicT (Std.HashSet Nat) IO Bool)
    let markHelloConsumed : Nat → IO Unit := fun idx =>
      helloConsumedRef.atomically (modify (·.insert idx) : Lean.Turbo.Engine.AtomicT (Std.HashSet Nat) IO Unit)

    let dedupe := cfg.mode == .pool && !streaming
    let firstOf := plan.firstOf
    let dupsOf := plan.dupsOf
    let retryRef ← Lean.Turbo.Engine.Mutex.new ([] : List Nat)
    -- Batch mode tracks answered indices in lane-local `List Nat` refs (O(1) cons even under MT refs, zero global lock!).
    let laneDone : Array (IO.Ref (List Nat)) ← (Array.range n).mapM fun _ => IO.mkRef []
    let outLock ← Lean.Turbo.Engine.Mutex.new ()
    -- Streaming active state: `PersistentHashMap`/`PersistentHashSet` stay O(log_32 N) under MT
    -- `IO.Ref`s, and every entry is erased upon settlement so long-running RL loops stay O(active) RAM.
    let activeReqs ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap Nat Req)
    let nextStreamIdx ← IO.mkRef 0
    let streamState ← Lean.Turbo.Engine.Mutex.new ({} : StreamState)
    let streamHits ← IO.mkRef 0
    let inputEnded ← IO.mkRef false
    let streamKey : Req → String × String × String × String := fun r =>
      (r.cmd, r.header.getD "", r.statement.getD "", r.target.getD "")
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
        | .error e => IO.eprintln s!"[leaner] feed channel error: {e}"
      let _ := (← tickets.send ()).get
    let getReq : Nat → IO Req := fun k => do
      if !streaming then return reqs[k]?.getD default
      activeReqs.atomically (do return ((← get).find? k).getD default : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Req)

    -- Streaming cancel & race structures (cleaned up on completion; untouched in batch mode).
    let groupsRef ← Lean.Turbo.Engine.Mutex.new ((0, {}) : Nat × PersistentHashMap Nat RaceGroup)
    let raceOf ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap Nat Nat)
    let raceIds ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap String Nat)
    let idIndex ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashMap String Nat)
    let cancelledRef ← Lean.Turbo.Engine.Mutex.new ({} : PersistentHashSet Nat)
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
      let lane? ← cancelledRef.atomically (do
        modify (·.insert k)
        let mut found : Option Nat := none
        for h : l in [0:laneCurrent.size] do
          if (← laneCurrent[l].get) == some k then
            found := some l
            break
        return found : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO (Option Nat))
      match lane? with
      | some lane =>
        if let some wRef := laneWorker[lane]? then
          let wi ← wRef.get
          if let some pid ← getPidOf wi then
            try signalCancel pid catch e => IO.eprintln s!"[leaner] could not signal worker {wi}: {e}"
      | none => droppedRef.atomically (modify (·.insert k) : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit)
    let isDropped : Nat → IO Bool := fun k => do
      if !streaming then return false
      droppedRef.atomically (do return (← get).contains k : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Bool)

    if streaming then
      let stdin ← IO.getStdin
      let seenUnknown ← IO.mkRef ({} : Std.HashSet String)
      let _ ← IO.asTask (prio := Task.Priority.dedicated) do
        repeat
          let line ← stdin.getLine
          if line.isEmpty then break
          let t := line.trimAscii.toString
          if t.isEmpty then continue
          -- Single JSON parse per streamed line (handles `cancel`, `race`, unknown field warning, and `Req`).
          let parsed := Json.parse t
          let op? := parsed.toOption.bind fun j => (j.getObjValAs? String "op").toOption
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
                  else (grp.members, (nxt, gm.insert g { grp with cancelled := true }))
                : Lean.Turbo.Engine.AtomicT (Nat × PersistentHashMap Nat RaceGroup) IO (Array Nat))
              if !members.isEmpty then
                say (failJson id "canceled" (canceled := true))
                for m in members do cancelRequest m
            | none =>
              let k? ← idIndex.atomically (do return (← get).find? id : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO (Option Nat))
              if let some k := k? then cancelRequest k
            continue
          if op? == some "race" then
            let j := parsed.toOption.get!
            let curN ← nextStreamIdx.get
            let id := (j.getObjValAs? String "id").toOption.getD s!"race-{curN}"
            let alts := (j.getObjValAs? (Array String) "alternatives").toOption.getD #[]
            if alts.isEmpty then
              say (failJson id "race without alternatives")
              continue
            let header := (j.getObjValAs? String "header").toOption
            let statement := (j.getObjValAs? String "statement").toOption
            let target := (j.getObjValAs? String "target").toOption
            let .ok deadlineMs := budgetField? j "deadline_ms"
              | say (failJson id "`deadline_ms` must be a natural number"); continue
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
            raceIds.atomically (modify (·.insert id g) : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
            let mut i := 0
            for k in members do
              feed k ((g + i) % homes)
              i := i + 1
            continue
          let k ← nextStreamIdx.modifyGet fun c => (c, c + 1)
          let r : Req ← match parsed with
            | .error e =>
              pure { id := s!"parse-error-{k}", cmd := s!"{unreadableMark}not JSON: {e}", raw := t }
            | .ok j =>
              if cfg.mode != .kernel then warnUnknownFieldsJson j seenUnknown
              pure (reqFromJson j t k)
          let known ← if cfg.mode != .pool then pure none else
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
            -- Immediate cache hit: never enters `activeReqs` or `idIndex` (zero memory retained!).
            streamHits.modify (· + 1)
            say (withId text r.id)
          | some none =>
            streamHits.modify (· + 1)
            activeReqs.atomically (modify (·.insert k r) : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Unit)
            idIndex.atomically (modify (·.insert r.id k) : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
          | none =>
            activeReqs.atomically (modify (·.insert k r) : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Unit)
            idIndex.atomically (modify (·.insert r.id k) : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
            feed k (homeOf r)
        inputEnded.set true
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

    -- Race-free, zero-spin `claim` with `argmax` back-stealing:
    -- 1. Check `retryRef` first.
    -- 2. Wait on `tickets.recvUnless stop`.
    -- 3. Pop from `retryRef`, else own queue front (LPT + header locality), else steal from the
    --    BACK of the most-loaded victim lane so victims keep their active front header group warm.
    let claim : Nat → IO.Ref Bool → IO (Option Nat) := fun lane stop => do
      let mut found : Option Nat := none
      repeat
        if let some k ← popRetry then
          found := some k
          break
        match (← tickets.recvUnless stop).get with
        | none =>
          found ← popRetry
          break
        | some () =>
          if let some k ← popRetry then
            found := some k
            break
          if let some q := queues[lane % homes]? then
            if let some k ← q.tryRecv then
              found := some k
              break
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
                  found := some k
                  break
            for i in [1:homes] do
              if found.isNone then
                if let some q := queues[(lane + i) % homes]? then
                  if let some k ← q.tryRecvBack then
                    stolen.modify (· + 1)
                    found := some k
            if found.isSome then break
      return found

    -- Push to `retryRef` BEFORE sending wake tickets so woken lanes never spin and closed-ticket
    -- races can never duplicate or drop a retry.
    let requeue : Array Nat → IO Unit := fun ks => do
      if ks.isEmpty then return
      retryRef.atomically (modify (ks.toList ++ ·) : Lean.Turbo.Engine.AtomicT (List Nat) IO Unit)
      for _ in ks do let _ := (← tickets.send ()).get

    -- Atomic single-zygote spare manager: holds `(leftSpares, nextWorkerIdx, zygoteIdx?)`.
    -- Serializes concurrent crash takeovers cleanly with zero `IO.sleep` polling and zero race!
    let spareLock ← Lean.Turbo.Engine.Mutex.new
      (effectiveSpares, total, if resident == 1 then some n else none)
    let takeSpare : IO (Option Nat) :=
      spareLock.atomically (do
        let (left, nextIdx, zygote?) ← get
        if left == 0 then return none
        let some zIdx := zygote? | return none
        let remaining := left - 1
        if remaining == 0 then
          -- Final replacement: promote the pristine zygote directly (0 ms, no extra fork!).
          set (0, nextIdx, (none : Option Nat))
          return some zIdx
        -- Fork a fresh worker from the pristine zygote via `SCM_RIGHTS`.
        let some zFd ← getFd zIdx | do set (0, nextIdx, (none : Option Nat)); return none
        -- Consume zygote's startup `RES_HELLO` once before sending its first `#spawn`.
        if !(← isHelloConsumed zIdx) then
          match ← (try fdReadFrame zFd catch _ => pure none) with
          | some (tag, payload) =>
            if tag == tagHello && payload.size ≥ 4 then
              setPidOf zIdx (readU32LE payload 0)
            markHelloConsumed zIdx
          | none =>
            set (0, nextIdx, (none : Option Nat))
            return none
        let cpu := if cpus.isEmpty then none else some cpus[nextIdx % cpus.size]!
        match ← forkSpareFromFd zFd nextIdx cpu with
        | some (pfd, pid) =>
          setFd nextIdx pfd
          setPidOf nextIdx pid
          set (remaining, nextIdx + 1, some zIdx)
          return some nextIdx
        | none =>
          IO.eprintln s!"[leaner] zygote spare {zIdx} could not fork a replacement"
          set (0, nextIdx, (none : Option Nat))
          return none
        : Lean.Turbo.Engine.AtomicT (Nat × Nat × Option Nat) IO (Option Nat))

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
        let (streamed, next?) ← if cfg.mode != .pool then pure (#[], none) else
          let sk := streamKey rk
          streamState.atomically (modifyGet fun s =>
            let (s', dups, next?) := s.settle sk k text conclusive
            ((dups, next?), s')
            : Lean.Turbo.Engine.AtomicT StreamState IO (Array Nat × Option Nat))
        if let some d := next? then
          -- Enqueue `d` cleanly through `requeue` (puts in `retryRef` before waking via `tickets`).
          requeue #[d]
        -- Capture duplicate ids before freeing them from `activeReqs`.
        let mut dupIds : Array (Nat × String) := Array.mkEmpty streamed.size
        if !streamed.isEmpty then
          dupIds ← activeReqs.atomically (do
            let m ← get
            return streamed.map fun d => (d, ((m.find? d).map (·.id)).getD "")
            : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO (Array (Nat × String)))
        let mut outBuf := if print then text ++ "\n" else ""
        for (_, did) in dupIds do
          outBuf := outBuf ++ withId text did ++ "\n"
        if !outBuf.isEmpty then
          outLock.atomically do
            try
              let h ← IO.getStdout
              h.putStr outBuf
              h.flush
            catch e => outputGone e
        -- Free all settled entries so streaming memory stays O(active).
        activeReqs.atomically (modify fun m => streamed.foldl (·.erase ·) (m.erase k)
          : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Unit)
        idIndex.atomically (modify fun m =>
          let m := if m.find? rk.id == some k then m.erase rk.id else m
          dupIds.foldl (fun m (d, did) => if m.find? did == some d then m.erase did else m) m
          : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
        cancelledRef.atomically (modify fun s => streamed.foldl (·.erase ·) (s.erase k)
          : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit)
        droppedRef.atomically (modify fun s => streamed.foldl (·.erase ·) (s.erase k)
          : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Unit)

    let emitRace : Nat → Nat → Nat → String → Bool → Bool → IO Unit := fun lane g k text ok conclusive => do
      let verdict? := (Json.parse text).toOption
      let (line?, losers, cleanup?) ← groupsRef.atomically (modifyGet fun (nxt, gm) =>
        match gm.find? g with
        | none => ((none, #[], none), (nxt, gm))
        | some grp =>
          let rem := grp.pending - 1
          if grp.winner.isSome || grp.cancelled then
            if rem == 0 then ((none, #[], some (grp.id, grp.members)), (nxt, gm.erase g))
            else ((none, #[], none), (nxt, gm.insert g { grp with pending := rem }))
          else
            let pos := (grp.members.findIdx? (· == k)).getD 0
            if ok then
              let line := match verdict? with
                | some j => (((j.setObjVal! "id" (.str grp.id)).setObjVal! "alternative" (.num pos)).setObjVal!
                    "alternatives" (.num grp.members.size)).compress
                | none => text
              let losers := grp.members.filter (· != k)
              if rem == 0 then ((some line, losers, some (grp.id, grp.members)), (nxt, gm.erase g))
              else ((some line, losers, none), (nxt, gm.insert g { grp with winner := some k, pending := rem }))
            else
              let error := ((verdict?.bind fun j => (j.getObjValAs? (Array String) "errors").toOption).bind (·[0]?)).getD "failed"
              let grp' := { grp with pending := rem, failures := grp.failures.push s!"alternative {pos}: {error}" }
              if rem != 0 then ((none, #[], none), (nxt, gm.insert g grp'))
              else
                let line := (Json.mkObj [("id", .str grp.id), ("ok", .bool false), ("ms", .num 0),
                  ("alternative", .null), ("alternatives", .num grp.members.size), ("used_sorry", .bool false),
                  ("errors", .arr (grp'.failures.map .str)), ("warnings", .arr #[]), ("decls", .arr #[]),
                  ("axioms", .arr #[]), ("canceled", .bool false), ("timeout", .bool false)]).compress
                ((some line, #[], some (grp.id, grp.members)), (nxt, gm.erase g))
        : Lean.Turbo.Engine.AtomicT (Nat × PersistentHashMap Nat RaceGroup) IO (Option String × Array Nat × Option (String × Array Nat)))
      emitLine lane k text false conclusive
      if let some line := line? then printLine line
      for m in losers do cancelRequest m
      if let some (rid, members) := cleanup? then
        raceIds.atomically (modify (·.erase rid) : Lean.Turbo.Engine.AtomicT (PersistentHashMap String Nat) IO Unit)
        raceOf.atomically (modify fun m => members.foldl (·.erase ·) m : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO Unit)

    -- Uses binary reply `flags` (`bit 0 = ok`, `bit 1 = canceled`, `bit 2 = timedOut`) directly:
    -- ZERO `Json.parse` on normal verdicts!
    let emit : Nat → Nat → String → UInt8 → IO Unit := fun lane k text flags => do
      let mut text := text
      if cfg.mode == .kernel then text := kernelVerdict (← getReq k) text
      let ok := (flags &&& 1) != 0
      let canceled := (flags &&& 2) != 0
      let timedOut := (flags &&& 4) != 0
      if canceled then
        let ours ← if !streaming then pure false else
          cancelledRef.atomically (do return (← get).contains k : Lean.Turbo.Engine.AtomicT (PersistentHashSet Nat) IO Bool)
        unless ours do
          requeue #[k]
          return
      let conclusive := !(canceled || timedOut)
      if streaming then
        let raceG? ← raceOf.atomically (do return (← get).find? k : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Nat) IO (Option Nat))
        match raceG? with
        | some g => emitRace lane g k text ok conclusive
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
    let runLane : Nat → Nat → IO (Bool × Array Nat) := fun lane wi => do
      let sockFd? ← fdsRef.atomically (do return (← get)[wi]? : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO (Option UInt32))
      let some sockFd := sockFd? | return (false, #[])
      let inflight : Lean.Turbo.Engine.Chan (Nat × Bool) ← Lean.Turbo.Engine.Chan.new (cfg.fixedWindow?.getD 4)
      let orphans ← IO.mkRef (#[] : Array Nat)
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
          let heavy := (← heavyInFlight.get) > 0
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
            if ← stop.get then
              requeue #[k]
              break
            if ← isDropped k then
              emit lane k (failJson (← getReq k).id "canceled" (canceled := true)) 2
              continue
            let r ← getReq k
            let isHeavy := r.cost ≥ 10
            if isHeavy then heavyInFlight.modify (· + 1)
            if limit > 1 then piped := piped + 1 else single := single + 1
            match (← inflight.send (k, isHeavy)).get with
            | .ok _ => pure ()
            | .error e => IO.eprintln s!"[leaner] in-flight channel error: {e}"
            outstanding.inc
            if cfg.blockHelpers > 0 then Lean.Turbo.ParallelBlocks.loadAdd 0 1 0
            let ok ← try
              if !streaming then
                -- Batch mode (pool & kernel): send 4-byte index `k` into COW-shared `reqs`!
                fdWriteFrame sockFd tagIndex (encodeU32Payload k.toUInt32)
              else if cfg.mode == .kernel then
                fdWriteFrame sockFd tagKernelRaw r.raw.toUTF8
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
          dead := true
          stop.set true
          tickets.poke
          outstanding.poke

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
              emit lane k (failJson (← getReq k).id "worker died (crash, timeout, or memory limit)") 0
            | some (_, payload) =>
              if payload.size < 5 then
                dead := true
                stop.set true
                tickets.poke
                outstanding.poke
                emit lane k (failJson (← getReq k).id "worker died (crash, timeout, or memory limit)") 0
              else
                let flags := payload[0]!
                let ms := (readU32LE payload 1).toNat
                let text := String.fromUTF8! (payload.extract 5 payload.size)
                emit lane k text flags
                answerMs := some ms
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
      | .error e => IO.eprintln s!"[leaner] dispatch task failed: {e}"
      try fdClose sockFd catch _ => pure ()
      return (← stop.get, ← orphans.get)

    let mut lanes := #[]
    for i in [0:n] do
      let lane ← IO.asTask (prio := Task.Priority.dedicated) do
        let mut wi := i
        repeat
          if let some ref := laneWorker[i]? then ref.set wi
          let (died, orphaned) ← runLane i wi
          if !died then break
          match ← takeSpare with
          | some wi' =>
            IO.eprintln s!"[leaner] worker {wi} died; spare {wi'} takes over, {orphaned.size} requests requeued"
            requeue orphaned
            wi := wi'
          | none =>
            IO.eprintln s!"[leaner] worker {wi} died with no spare left; {orphaned.size} requests failed"
            for k in orphaned do
              emit i k (failJson (← getReq k).id "worker died and no spare was available") 0
            break
      lanes := lanes.push lane

    for t in lanes do
      match ← IO.wait t with
      | .ok _ => pure ()
      | .error e => IO.eprintln s!"[leaner] dispatch task failed: {e}"
    -- Shut down any unused zygote spare cleanly so `waitChildren` reaps it immediately.
    let unusedZygote? ← spareLock.atomically (do
      let (_, _, z?) ← get
      return z? : Lean.Turbo.Engine.AtomicT (Nat × Nat × Option Nat) IO (Option Nat))
    if let some zIdx := unusedZygote? then
      let zFd? ← fdsRef.atomically (do return (← get)[zIdx]? : Lean.Turbo.Engine.AtomicT (Std.HashMap Nat UInt32) IO (Option UInt32))
      if let some zFd := zFd? then
        try fdShutdownWrite zFd catch _ => pure ()
        try fdClose zFd catch _ => pure ()

    said.close
    discard <| IO.wait sayer

    if cfg.fixedWindow?.isNone then
      let (p, s) ← claimStats.atomically (get : Lean.Turbo.Engine.AtomicT (Nat × Nat) IO (Nat × Nat))
      IO.eprintln s!"[leaner] adaptive window: {p} requests claimed pipelined (window 4), {s} one at a time, {← stolen.get} taken from another worker's queue"

    if dedupe && firstOf.size < reqs.size then
      IO.eprintln s!"[leaner] {reqs.size - firstOf.size} duplicate requests share the verdicts of {dupsOf.size} representatives"
    if (← streamHits.get) > 0 then
      IO.eprintln s!"[leaner] {← streamHits.get} streamed requests repeated an answered one and got its verdict"

    -- Guarantee one result per request even if every worker died.
    let mut dropped := 0
    if !streaming then
      let mut answered := Array.replicate reqs.size false
      for ref in laneDone do
        for k in ← ref.get do
          if k < answered.size then answered := answered.set! k true
      for k in [0:reqs.size] do
        unless answered[k]! do
          dropped := dropped + 1
          emit 0 k (failJson reqs[k]!.id "not attempted (all workers exhausted)") 0
    else
      let remaining ← activeReqs.atomically (do
        return (← get).toList.toArray.qsort (·.1 < ·.1)
        : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO (Array (Nat × Req)))
      for (k, r) in remaining do
        let stillActive ← activeReqs.atomically (do
          return (← get).contains k
          : Lean.Turbo.Engine.AtomicT (PersistentHashMap Nat Req) IO Bool)
        if stillActive then
          dropped := dropped + 1
          emit 0 k (failJson r.id "not attempted (all workers exhausted)") 0
      totalCheckedRef.set (← nextStreamIdx.get)
    if dropped > 0 then
      IO.eprintln s!"[leaner] WARNING: {dropped} requests never attempted"
    if streaming && !(← inputEnded.get) then
      IO.eprintln "[leaner] every worker is gone and no spare is left: the pool ends with its input still open"
      streamExhaustedRef.set true

  let tEnd ← IO.monoMsNow
  let elapsed := tEnd - tStart
  let totalChecked ← totalCheckedRef.get
  let rate := if elapsed == 0 then 0 else (totalChecked * 1000) / elapsed
  IO.eprintln s!"[leaner] {totalChecked} checks in {elapsed} ms = {rate} checks/s (import excluded)"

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
      let own := cfg0.scratch.isEmpty
      -- Made for this user alone, under a name nobody can guess: a fixed directory in `/tmp` belongs to
      -- whoever ran first on the host, and the next user cannot write there.
      let scratch ← if own then toString <$> IO.FS.createTempDir else pure cfg0.scratch
      let cfg := { cfg0 with scratch, ownScratch := own }
      -- Forked workers leave through `fastExit`/`exitNow`, so only this process removes it.
      try runBatch cfg
      finally
        let tWait ← IO.monoMsNow
        waitChildren
        IO.eprintln s!"[leaner] workers exited {(← IO.monoMsNow) - tWait} ms after the batch"
        if own then try IO.FS.removeDirAll cfg.scratch catch _ => pure ()
      try (← IO.getStdout).flush catch _ => pure ()
      try (← IO.getStderr).flush catch _ => pure ()
      if ← streamExhaustedRef.get then
        -- Not through `exit`, which waits for the read of the input the reader is in.
        exitNow 1
      fastExit 0
      return 0

end Lean.Turbo.Engine
