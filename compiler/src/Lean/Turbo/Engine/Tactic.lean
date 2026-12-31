/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
public meta import Lean.Turbo.Engine.Prelude
public import Lean.Turbo.Engine.Axioms
public import Lean.Turbo.Engine.Capture
public import Lean.Turbo.Engine.Ffi
public import Lean.Turbo.Engine.Gate
public import Lean.Turbo.Policy
public import Lean.Turbo.Engine.Sync
import Lean.Turbo.Check
import Lean.Turbo.Json

public section

/-
A stepwise tactic server: apply one tactic sequence to one proof state, get the
state that results.

Lean.Turbo.Engine's other modes answer "is this whole proof valid?". Best-first search
asks a different question -- "what does this tactic sequence leave me with?" --
and needs it answered thousands of times per proof against states that persist
between calls. That is what this module adds. The two are complementary: search
runs here, and the assembled proof still goes through `checkAgainst` afterwards.

Design notes:

* **States are immutable.** Applying a tactic sequence never overwrites its input; it
  allocates a new id. Search backtracks constantly, and a mutable state would
  make a sibling branch destroy its neighbour's context.

* **A state is `(env, goals, mctx)`.** The goals alone are meaningless -- an
  `MVarId` is a key into a `MetavarContext`, which holds its type, local context,
  and assignment. The expressions in that context may name declarations made by
  the proof's preamble, so tactics also need the exact `Environment` in which the
  goal was created. Both structures are persistent, so snapshotting shares their
  contents rather than deep-copying them.

* **Heartbeats reset per step.** The budget baked into the warm state's scope is
  a *per-elaboration* budget. Without `withCurrHeartbeats` the count accumulates
  across every request the process ever served, and a long-lived server would
  start failing every tactic once the total was spent. A request may also carry its
  own `heartbeats`, overriding that budget for one request; see `withBudget` for
  why it has to be written into the context rather than set from source.

* **The name generator is monotonic across requests.** Every call rebuilds a
  `Command.State` from the warm one, which would restart `ngen` from the same
  value each time. Fresh metavariables would then be handed ids that already
  exist -- and are already *assigned* -- in the restored context. The symptom is
  not a crash but a wrong answer: `induction n` on `n + 0 = n` reported that its
  motive needed to be `ℕ → Type`, because the universe metavariable it allocated
  collided with an assigned one. `ngen` and `nextMacroScope` are therefore
  carried forward.

* **The environment and scope belong to the proof, not to the request.** Each
  request starts from the warm state, so one proof's declarations and `open`s
  cannot leak into the next -- but a search is a *sequence* of requests against
  one proof. Every request must restore the environment and scope in which that
  proof was opened. Resetting alone dropped both: a definition in the preamble
  became an unknown constant when a later tactic tried to unfold it; `open Nat`
  made `succ_le_succ` an unknown identifier; and `set_option maxRecDepth 8000`
  did nothing for subsequent tactics. The environment is stored on `ProofState`,
  while the lexical scope is captured in `Lean.Turbo.Engine.CapturedScope`.

* **Recovered errors are still failures.** Ordinary Lean tactic elaboration
  recovers after some nested errors so combinators can finish and report all of
  them. `runCmdM` promotes every logged error to a failed request, matching what
  compiling the same tactic text does. Disabling recovery changes combinator
  semantics: a tactic can partially succeed while suppressing the error that
  would make ordinary Lean reject the proof script.

Operations: `init` opens a proof, `apply` runs one tactic sequence, `apply_many`
runs several against the same state in one round trip (what node expansion
actually wants), `drop` releases a state, `stats` reports how many are live.

`apply` and `apply_many` accept `heartbeats` (elaboration budget) and
`timeout_ms` (wall clock) per request. Both fall back to what the server was
started with when absent; `heartbeats` 0 does too (`withBudget`), so no request
lifts the server's budget to unlimited, while `timeout_ms` 0 gives the step no
deadline (B587).

Single process, single environment. See `serverLoop` for why that is the right
shape here rather than a worker pool.
-/

open Lean Elab Meta

namespace Lean.Turbo.Engine

/-- A suspended proof: which goals remain, the environment and metavariable
context that give them meaning, and the scope they were written in. -/
structure ProofState where
  /-- The declaration environment in which this state was elaborated. -/
  env   : Environment
  goals : List MVarId
  mctx  : MetavarContext
  /-- The declaration's own scope -- its options, `open`s, namespace and universe names. See
  `Lean.Turbo.Engine.CapturedScope`. Carried on the state rather than the request because
  it belongs to the proof: every step of one proof needs it, and no step of a
  different proof should see it. -/
  scope : CapturedScope
  /-- The goals this proof opened with, carried unchanged by every step.

  A step only ever sees what is left to prove, which is not enough to say what
  has been proved: `refine <sorry, ?_>` leaves an honest-looking goal behind and
  the hole it already made is invisible from there. The root is what the whole
  proof term hangs off, so instantiating it once the goals run out recovers the
  entire term, holes included. See `Verdict`. -/
  root  : List MVarId
  /-- The environment `init` opened the proof in, after the kernel replayed everything the
  preamble and statement added to the warm one. Elaboration leaves the kernel's check to the checker
  (`Lean.Turbo.kernelDeferredRef`), so a declaration a tactic adds after this point is unchecked until
  the proof is judged. -/
  opened : Environment
  /-- Whether the preamble, the declaration or any tactic applied on the way
  here could have run code at elaboration time, in which case the finished
  proof's judgement replays every declaration added since the warm environment
  rather than since `opened`: such code could have replaced a declaration `init`
  already checked. See `Lean.Turbo.Engine.Gate`. -/
  recheck : Bool := false
  /-- Whether `--strict` governs this proof: every tactic string applied to
  it is model-written and is checked by `Lean.Turbo.Policy` before it runs. Set
  by `init` from the server's setting and inherited by every state after it,
  so each execution path checks it or consumes the syntax already checked for
  this request and this immutable proof state. -/
  strict : Bool := false
  /-- Cached `ppGoal` strings for goals in this state, reused by child states
  for untouched ground sibling goals (`ptrEq` on `env`, `opts`, and `MetavarDecl`). -/
  goalStrings : Std.HashMap MVarId String := {}
  /-- What the preamble and the declaration left in the imported libraries' references and Lean's linter registries
  (`Lean.Turbo.libraryState`), where `init` began with what the imports left there, as `lean FILE` begins, and what
  each step that led to this state left there after them: every step on this state begins with it (`runCmdM`),
  whatever the steps on other states left there (B472, B519). -/
  library : Array Nat := #[]
  /-- Whether the preamble, the declaration or a step that led to this state names what reads info trees for a verdict
  (`Lean.Turbo.readsInfoTrees`), as a macro of the preamble that runs `try?` does: every step on this state then has
  them, as every command after such a text has them in `lean`, whatever the step names (B933, B953). -/
  readsTrees : Bool := false
  /-- Whether this state's proof has its info trees off where the server keeps them (`readsTrees`): code of the
  preamble, the declaration or a step turned them off, and every step on this state begins with them off, its tactics
  keeping the goals they solve, as the tactics after it in `lean`'s proof (B953). For the declaration, they are those
  of its tactic block (`CapturedScope.infoTrees`). -/
  treesOff : Bool := false

/-- A finished term's kernel result and selected-policy verdict. `done` only
counts goals; `proved` also requires a closed, kernel-checked root term and,
under `--strict`, an axiom closure within the allowed foundation. -/
structure Verdict where
  /-- The full closure. Empty unless the proof is finished; computing it costs a
  traversal of the proof term, and there is nothing to traverse before then. -/
  axioms : Array Name := #[]
  /-- What the strict policy refused; empty when it is off. -/
  bad    : Array Name := #[]
  /-- The term still has metavariables in it after instantiation, so it is not a
  proof of anything yet however few goals are on display. -/
  openMVars : Bool := false
  /-- The kernel accepted the finished term as a proof of the goal.

  The closure is not enough on its own. It says the proof depends on nothing
  untrusted; it does not say the proof is a proof. `MVarId.assign` writes an
  assignment into the metavariable context *without typechecking it*, and
  `run_tac` puts that within reach of any tactic string, so

      run_tac do let gs <- getGoals; match gs with
                 | g :: _ => g.assign (mkConst ``trivial) | [] => pure ()

  closed `4 = 5` with `trivial : True` and reported `proved: true, axioms: []`.
  The batch checker rejects the identical proof, with `(kernel) declaration type
  mismatch`, because it hands the finished declaration to the kernel. This is
  that step, so that the two agree.

  The term alone is not enough either: `decide +kernel` leaves its whole check to an
  auxiliary lemma that the term only names, and elaboration added that lemma without
  the kernel. Every declaration the proof added is therefore replayed first, and the
  term is checked in the environment the replay built. -/
  kernelOk : Bool := false
  /-- Why a finished proof did not count, in one line. Empty when it did, or
  when there was nothing to judge yet. -/
  reason : String := ""
  /-- Closed kernel-checked term satisfying the selected axiom policy. -/
  proved : Bool := false
  /-- The finished proof rests on an axiom declared after the imports, by the preamble, the declaration or a step's
  code, which Lean accepts as the pool does (its `declared_axiom`): a proof that counts only if its own axioms do (B506).
  `--strict` refuses it (`bad`). -/
  declaredAxiom : Bool := false

/-- Modules the runtime environment must import for this mode to work.
`Lean.Turbo.Engine.Capture` is required: the sentinel tactic has to be resolvable in the
environment being elaborated against, not merely linked into this binary. -/
def defaultImports : String := "Mathlib,Lean.Turbo.Engine.Capture"

/-- Names allocated so far, carried across requests. See the note on `ngen` above. -/
abbrev Fresh := IO.Ref (NameGenerator × Nat)

/-- What the watchdog is watching: the cooperative and hard deadlines in
monotonic ms, the token to trip at the first one, and the id of the request the
step serves with the step's budget in ms, for the answer the server gives as it
exits. Named so `none` never needs annotating at a use site. -/
private abbrev Deadline := Option (Nat × Nat × IO.CancelToken × String × Nat)

/-- Exit status used when a tactic ignores cooperative cancellation. 124 is the
conventional timeout status, and lets clients distinguish this deliberate
fail-stop from a crash. -/
private def hardTimeoutExitCode : UInt32 := 124

/-- Time allowed for a tactic to observe its cancellation token and unwind.

Most elaborators check the token with their heartbeat checks and return almost
immediately. Some native or long-running tactic paths do not. They cannot be
safely interrupted in-process, so after this grace period the watchdog exits
the server and the client replaces it. -/
private def hardTimeoutGraceMs : Nat := 1000

/-- How long past its deadline a step may run while a kernel call is still running or unwinding (B412).

The kernel stops at its next interruption point, but a check stopped deep in a recursion then unwinds it one C++
frame at a time, which can take as long as the recursion did: `decide +kernel` on a count by `Nat.rec` to 1,000,000,
stopped 3.5 s into the step, outlasted the grace above, and the watchdog ended the server, although the step was
stopping. The deepest recursion the kernel's stack allows unwinds in seconds, so while a kernel call runs, the step's
grace of `hardTimeoutGraceMs` runs from the last tick of the watchdog that saw one, so from about when the call ends,
and the step ends at most this long past its deadline. The count is the process's: a kernel call that nothing stops,
such as `Lean.Kernel.isDefEq` or `Lean.Kernel.whnf`, which take no cancellation token, holds the step the same way, and
so does a kernel call in another lane. -/
private def kernelGraceMs : Nat := 30000

/--
A wall-clock deadline for whatever step is running.

`--timeout` is enforced in the pool by `RLIMIT_CPU` and `alarm(2)`, which kill
the worker; a spare replaces it and one request is lost. The tactic server has
no spare. It is one process holding every proof state a search has built, so
killing it on a slow tactic loses the search. Its deadlines are its own.

The first deadline is cooperative. One thread polls; `Core.checkSystem` tests
the cancel token wherever it tests heartbeats, so an ordinary step past its
deadline unwinds with an exception, the request is reported failed, and the
server keeps its states. A tactic that never reaches a check cannot be safely
unwound. If it is still running after a short grace period, the watchdog exits
with status 124. The clients already restart on EOF and invalidate process-local
state handles; this bounds the wall-clock timeout instead of hanging forever.

Before it exits, the watchdog answers the request whose step will not stop, with
an error that says so and `"exit": 124`, and writes the reason to standard
error: a client then learns from the server, not from a closed pipe alone, which
request took it down. The main thread is inside that request's step and writes
nothing meanwhile; a step that ends now finds the deadline cell held and never
writes its own answer.

Heartbeats cannot do this job: they count elaboration work, not seconds, so the
same budget is a different amount of time on different goals.

One thread for the server rather than one per request, since a search issues
thousands of steps.
-/
structure Watchdog where
  /-- The cooperative deadline, hard deadline, and token to trip, or `none`
  when no step is in flight. -/
  private cell : Lean.Turbo.Engine.Mutex Deadline
  private stop : Lean.Turbo.Engine.Mutex Bool
  /-- The protocol's output and the server's log, as the thread that made the watchdog had them: a request's
  own streams are the candidate's (`withCandidateStreams`), never these. -/
  private out : IO.FS.Stream
  private err : IO.FS.Stream
  /-- The server's own directory, which the process removes at its end: the watchdog removes it before it ends the
  process, which `exitNow` ends before that cleanup, so each such end left the directory behind (B577). -/
  private dir : Option String := none

def Watchdog.new (dir : Option String := none) : IO Watchdog :=
  return { cell := ← Lean.Turbo.Engine.Mutex.new none, stop := ← Lean.Turbo.Engine.Mutex.new false,
           out := ← IO.getStdout, err := ← IO.getStderr, dir }

/-- The answer to request `id`, whose step is still running `late` ms after its deadline of `ms`, and the reason on
standard error; the server exits next. -/
private def Watchdog.lastWords (w : Watchdog) (id : String) (ms late : Nat) : IO Unit := do
  let why := s!"tactic exceeded its {ms} ms deadline and did not stop within {late} ms; \
    the server exits with status {hardTimeoutExitCode}, and its proof states with it"
  -- The answer first, each write on its own: a standard error with no reader made the first write fail, and the
  -- client got no answer, only the end of the server's output (B562).
  try
    w.out.putStrLn (Json.mkObj [("id", Json.str id), ("ok", Json.bool false), ("error", Json.str why),
      ("exit", Json.num (JsonNumber.fromNat hardTimeoutExitCode.toNat))]).compress
    w.out.flush
  catch _ => pure ()
  try
    w.err.putStrLn s!"[leaner] request {id}: {why}"
    w.err.flush
  catch _ => pure ()

/-- Poll until stopped. 20 ms granularity: fine against timeouts written in
seconds, and cheap enough to ignore.

The `atomically` blocks are annotated because `Mutex.atomically` is polymorphic
in its monad and nothing else here pins it down. -/
def Watchdog.run (w : Watchdog) : IO Unit := do
  let stopped : IO Bool := w.stop.atomically (get : Lean.Turbo.Engine.AtomicT Bool IO Bool)
  repeat
    IO.sleep 20
    if ← stopped then break
    let now ← IO.monoMsNow
    let tick : IO Unit := w.cell.atomically do
      match ← (get : Lean.Turbo.Engine.AtomicT Deadline IO Deadline) with
      | none => pure ()
      | some (softDeadline, hardDeadline, tk, id, ms) =>
        if now ≥ softDeadline then
          -- A kernel call still running or unwinding will end: on every tick that sees one, the step's grace runs
          -- from now, up to `kernelGraceMs` past its deadline (B412).
          let cap := softDeadline + kernelGraceMs
          let busy ← if now < cap then (kernelBusy : IO Bool) else pure false
          let hard := if busy then max hardDeadline (min (now + hardTimeoutGraceMs) cap) else hardDeadline
          if now ≥ hard then
            w.lastWords id ms (now - softDeadline)
            if let some dir := w.dir then try IO.FS.removeDirAll dir catch _ => pure ()
            exitNow hardTimeoutExitCode
          else
            if hard != hardDeadline then
              (set (some (softDeadline, hard, tk, id, ms) : Deadline) : Lean.Turbo.Engine.AtomicT Deadline IO Unit)
            tk.set
    tick

def Watchdog.shutdown (w : Watchdog) : IO Unit :=
  w.stop.atomically (set true : Lean.Turbo.Engine.AtomicT Bool IO Unit)

/-- Arm the deadline of a step of request `id` and hand back the token to elaborate under. `0` disarms. -/
def Watchdog.arm (w : Watchdog) (ms : Nat) (id : String := "?") : IO (Option IO.CancelToken) := do
  let clear : IO Unit :=
    w.cell.atomically (set (none : Deadline) : Lean.Turbo.Engine.AtomicT Deadline IO Unit)
  if ms == 0 then
    clear
    return none
  let tk ← IO.CancelToken.new
  let now ← IO.monoMsNow
  w.cell.atomically
    (set (some (now + ms, now + ms + hardTimeoutGraceMs, tk, id, ms) : Deadline) :
      Lean.Turbo.Engine.AtomicT Deadline IO Unit)
  return some tk

def Watchdog.disarm (w : Watchdog) : IO Unit :=
  w.cell.atomically (set (none : Deadline) : Lean.Turbo.Engine.AtomicT Deadline IO Unit)

/-- `x`, with an exception logged instead of thrown. The errors logged before it are then reported with it; for
an abort, which a tactic throws once it has logged its error, they are the whole report. -/
private def logging (x : Command.CommandElabM α) : Command.CommandElabM (Option α) := do
  try some <$> x catch ex => logException ex; pure none

/-- The errors logged in `st`, one to a line; `none` when there is none. -/
private def loggedErrors (st : Command.State) : IO (Option String) := do
  let errors := (Lean.Turbo.completedMessages st).toList.filter (·.severity == .error)
  if errors.isEmpty then return none
  return some (String.intercalate "\n" (← errors.mapM (·.data.toString))).trimAscii.toString

private unsafe def ptrEqRefUnsafe {α : Type u} (a b : α) : Bool := ptrEq a b

@[implemented_by ptrEqRefUnsafe]
private def ptrEqRef {α : Type u} (_a _b : α) : Bool := false

private unsafe def envAddrUnsafe (env : Environment) : USize := ptrAddrUnsafe env

@[implemented_by envAddrUnsafe]
private opaque envAddr (env : Environment) : USize

/-- Run a command-level action against the warm state or one saved proof state,
discarding the environment it produces. Errors logged as messages are promoted
to failures -- elaboration reports most problems that way rather than by
throwing, and a search server that ignored them would hand back states built on
errors. It runs without info trees, as a checked run does, unless `text` (the request's source) or the proof's
earlier text names what reads them for a verdict (`Lean.Turbo.readsInfoTrees`, B916, B933), and then keeps them as a
candidate does (`Lean.Turbo.withInfoTreesLeftOut`, B944): off where code of the proof turned them off (B953). -/
def runCmdM (warm : Command.State) (fresh : Fresh) (proof? : Option ProofState)
    (tk? : Option IO.CancelToken) (x : Command.CommandElabM α) (source : String := "")
    (setLibrary : Bool := true) (text : String := source) : IO (Except String α) := do
  -- Diagnostics and tactic suggestions use syntax offsets into this source.
  -- An empty map makes valid UTF-8 offsets panic while rendering suggestions.
  let ictx := Lean.Turbo.mkFastInputContext source "<leaner>"
  let cmdCtx : Command.Context := { fileName := "<leaner>", fileMap := ictx.fileMap, cmdPos := 0, snap? := none, cancelTk? := tk? }
  let (ngen, macroScope) ← fresh.get
  let env := match proof? with
    | none    => warm.env
    | some ps => ps.env
  let kept := proof?.any (fun ps => ps.readsTrees || ps.treesOff) || Lean.Turbo.readsInfoTrees text
  let cs : Command.State := { warm with
    env := env
    messages := {}, infoState.enabled := kept && !proof?.any (·.treesOff)
    ngen := ngen, nextMacroScope := macroScope }
  -- Reset to the warm context, then put the *proof's* context back. Both halves
  -- matter: resetting stops one request's definitions/options/opens leaking into
  -- the next, and restoring lets a proof's own preamble reach its tactic steps.
  -- So too for the state the imported libraries keep (B472), except for a candidate in a lane: the lanes set it once for
  -- all their candidates, before any begins, so that none puts back what another wrote while that one runs (B519b).
  if setLibrary then
    match proof? with
    | none => Lean.Turbo.resetLibraryRefs warm.env
    | some ps => Lean.Turbo.setLibraryState ps.library
  let cs := match proof? with
    | none    => cs
    | some ps =>
      { cs with
        -- `maxRecDepth` is read off `Command.State`, not off the options, so
        -- setting the option alone would leave it at the default.
        maxRecDepth := maxRecDepth.get ps.scope.opts
        scopes := cs.scopes.map fun s =>
          { s with opts := ps.scope.opts, currNamespace := ps.scope.currNamespace,
                   openDecls := ps.scope.openDecls, levelNames := ps.scope.levelNames } }
  -- On this thread, which may be one of a request's lanes: where code of the step turns them off, its tactics keep the
  -- goals they solved, as `lean`'s do (B944).
  let runOpts := cs.scopes.head?.map (·.opts) |>.getD {}
  if setLibrary then
    Lean.Turbo.forgetStuckInstances runOpts
  else
    Lean.Turbo.forgetThreadVariables runOpts
  match ← Lean.Turbo.withInfoTreesLeftOut (!kept) (((logging x).run cmdCtx).run cs).toIO' with
  | .ok (a?, st) =>
    fresh.set (st.ngen, st.nextMacroScope)
    match a?, ← loggedErrors st with
    | some a, none => return .ok a
    | _, some errors => return .error errors
    | none, none => return .error "interrupted"
  | .error ex => return .error (← ex.toMessageData.toString)

/-- True when a goal's type and all local declarations contain zero expression or universe
metavariables, so its pretty-printing cannot be affected by assignments to other goals. -/
private def goalDeclIsGround (d : MetavarDecl) : Bool :=
  !d.type.hasMVar &&
    d.lctx.all fun ld =>
      !ld.type.hasMVar &&
        match ld.value? (allowNondep := true) with
        | some v => !v.hasMVar
        | none => true

/-- Preserve cached `ppGoal` strings from `prev?` for goals that remain provably invariant. -/
private def carryGoalStrings (prev? : Option ProofState) (env : Environment) (opts : Options)
    (mctx : MetavarContext) (goals : List MVarId) : Std.HashMap MVarId String := Id.run do
  let some prev := prev? | return {}
  if goals.isEmpty || prev.goalStrings.isEmpty then return {}
  unless ptrEqRef prev.env env && ptrEqRef prev.scope.opts opts do return {}
  let mut kept : Std.HashMap MVarId String := Std.HashMap.emptyWithCapacity goals.length
  for g in goals do
    if let some cached := prev.goalStrings[g]? then
      if let (some oldD, some newD) := (prev.mctx.decls.find? g, mctx.decls.find? g) then
        if ptrEqRef oldD newD && goalDeclIsGround newD then
          kept := kept.insert g cached
  return kept

/-- Render goals incrementally, reusing cached `ppGoal` strings for untouched ground sibling goals. -/
private def ppGoalsCached (prev? : Option ProofState) (goals : List MVarId) :
    MetaM (String × Std.HashMap MVarId String) := do
  if goals.isEmpty then
    return ("no goals", {})
  let env ← getEnv
  let opts ← getOptions
  let mctx ← getMCtx
  let reused := carryGoalStrings prev? env opts mctx goals
  let mut parts : Array String := Array.mkEmpty goals.length
  let mut nextCache : Std.HashMap MVarId String := Std.HashMap.emptyWithCapacity goals.length
  for g in goals do
    let s ← match reused[g]? with
      | some cached => pure cached
      | none => pure (← Meta.ppGoal g).pretty
    parts := parts.push s
    nextCache := nextCache.insert g s
  return (String.intercalate "\n\n" parts.toList, nextCache)

/-- Render goals the way the traced corpus renders them: one goal per block,
blank line between, the literal `no goals` when the proof is closed. -/
def ppGoalsStr (goals : List MVarId) : MetaM String :=
  Prod.fst <$> ppGoalsCached none goals

/-- Install a saved context, then act. Every entry point needs this pairing:
goals from one request are only interpretable under the context saved with them. -/
def withState (ps : ProofState) (k : TermElabM α) : Command.CommandElabM α :=
  Command.liftTermElabM do
    modifyThe Meta.State fun s => { s with mctx := ps.mctx }
    k

private def renderStateWithCache (warm : Command.State) (fresh : Fresh) (ps : ProofState) :
    IO (Except String (String × Std.HashMap MVarId String)) := do
  if ps.goals.isEmpty then
    return .ok ("no goals", {})
  if !ps.goalStrings.isEmpty && ps.goals.all fun g => ps.goalStrings.contains g then
    let parts := ps.goals.map fun g => ps.goalStrings[g]!
    return .ok (String.intercalate "\n\n" parts, ps.goalStrings)
  runCmdM warm fresh (some ps) none <| withState ps do
    ppGoalsCached (some ps) ps.goals

def renderState (warm : Command.State) (fresh : Fresh) (ps : ProofState) :
    IO (Except String String) := do
  match ← renderStateWithCache warm fresh ps with
  | .ok (s, _) => return .ok s
  | .error e => return .error e

/-- The parser context of the current scope. -/
private def scopeParserContext : Command.CommandElabM Parser.ParserModuleContext := do
  let scope ← Command.getScope
  return { env := ← getEnv, options := scope.opts, currNamespace := scope.currNamespace, openDecls := scope.openDecls }

/-- Elaborate one parsed command. Returns whether it needs a kernel recheck. Only the explicit strict policy
refuses options before the command runs. -/
private def elabChecked (stx : Syntax) (autoImplicit rl : Bool) : Command.CommandElabM Bool := do
  if rl then
    if let some opt := forbiddenOption? stx autoImplicit then
      throwError "option `{opt}` is not allowed in checked text"
  -- `elabCommandTopLevel` and `elabCommandUnlinted` start each command's messages afresh, as Lean reports them
  -- command by command: those of the commands before are kept, so that `runCmdM` finds an error of any of them,
  -- not only of the last (B345).
  let before := (← get).messages
  try
    if (← Lean.Turbo.reuseConfigRef.get).linters then
      Command.elabCommandTopLevel stx
    else
      Lean.Turbo.elabCommandUnlinted stx (hasMissingKnownFalse := true)
  finally
    modify fun s => { s with messages := before ++ s.messages }
  return usesMetaprogramming stx || (forbiddenOption? stx autoImplicit).isSome

/-- Elaborate every command in `src`, in sequence, at command level. Returns
whether any command needs a kernel recheck. Only the explicit strict policy
refuses options before the command runs. -/
partial def elabSourceFrom (ictx : Parser.InputContext)
    (pstate : Parser.ModuleParserState) (autoImplicit : Bool) (rl := false) (metaSeen : Bool := false) :
    Command.CommandElabM Bool := do
  let (stx, pstate', msgs) := Parser.parseCommand ictx (← scopeParserContext) pstate {}
  modify fun s => { s with messages := s.messages ++ msgs }
  if Parser.isTerminalCommand stx then
    return metaSeen
  if stx.hasMissing then
    throwError "could not parse declaration"
  elabSourceFrom ictx pstate' autoImplicit rl (metaSeen || (← elabChecked stx autoImplicit rl))

/-- Whether `--auto-implicit` is in force, read off the warm state so that the
gate agrees with what elaboration will do. -/
private def autoImplicitOn (warm : Command.State) : Bool :=
  warm.scopes.head!.opts.getBool `autoImplicit

/-- A declaration's proof or body: a term after `:=`, equations, or the fields of a structure after `where`. -/
private def isValue (s : Syntax) : Bool :=
  [``Parser.Command.declValSimple, ``Parser.Command.declValEqns, ``Parser.Command.whereStructInst].any s.isOfKind

/-- Whether the first proof or body in `stx` is the sentinel alone. That one is the declaration's own: a syntax
tree lists a declaration's value before anything nested in it, and its statement holds none. -/
private def sentinelIsProof (stx : Syntax) : Bool :=
  match stx.find? isValue with
  | some value => value.isOfKind ``Parser.Command.declValSimple &&
      (value[1].reprint.map (·.trimAscii.toString)) == some "by turbo_capture"
  | none => false

/-- Why `src` is not one declaration proved by the sentinel alone where the preamble left off, or `none` when it
is. -/
private def notSentinelDecl? (src : String) : Command.CommandElabM (Option String) := do
  let pmctx ← scopeParserContext
  let ictx := Lean.Turbo.mkFastInputContext src "<init>"
  let (stx, pstate, msgs) := Parser.parseCommand ictx pmctx {} {}
  let (rest, _, msgs) := Parser.parseCommand ictx pmctx pstate msgs
  if let some m := msgs.toList.find? (·.severity == .error) then return some (← m.data.toString)
  if stx.hasMissing || !Parser.isTerminalCommand rest then return some "text after the declaration"
  return if sentinelIsProof stx then none else some "its proof is not a term or a tactic block after `:=`"

/-- A declaration that stops short of a whole proof, with the sentinel tactic as its proof. `decl` may be a bare
statement or stop at its `:=` or `:= by`, so the sentinel goes in place of whatever follows the first `:=` that
leaves one declaration proved by the sentinel, or after the whole text when no `:=` does. The parser decides, not
the text: a `:=` inside the statement leaves no declaration, and one inside a proof that does not parse is never
reached, where cutting at it would open the goal of a `have`, a `calc` step or a `where` function instead of the
theorem's.

`#turbo_nonrec` keeps the declaration exactly while disabling the hidden recursive binding Lean creates for a
theorem, so the captured environment (header-generated auxiliaries included) does not make the target available to
its own proof. -/
private def withSentinelProof (decl : String) : Command.CommandElabM String := do
  let parts := decl.splitOn ":="
  let candidate (n : Nat) := "#turbo_nonrec " ++ String.intercalate ":=" (parts.take n) ++ " := by turbo_capture\n"
  let mut why := ""
  for n in [1:parts.length + 1] do
    match ← notSentinelDecl? (candidate n) with
    | none => return candidate n
    | some e => if n == 1 then why := e
  throwError "could not parse declaration: {why}"

/-- Elaborate `src` at command level, under its own file map: positions in its diagnostics index it. -/
private def elabText (src : String) (autoImplicit rl metaSeen : Bool) : Command.CommandElabM Bool :=
  let ictx := Lean.Turbo.mkFastInputContext src "<init>"
  withReader (fun ctx => { ctx with fileMap := ictx.fileMap }) (elabSourceFrom ictx {} autoImplicit rl metaSeen)

/-- The first command of the input, when it is whole. -/
private def firstCommand? (ictx : Parser.InputContext) : Command.CommandElabM (Option Syntax) := do
  let (stx, _, msgs) := Parser.parseCommand ictx (← scopeParserContext) {} {}
  return if stx.hasMissing || msgs.hasErrors then none else some stx

private builtin_initialize sentinelSyntaxCacheRef :
    IO.Ref (Option (USize × Environment × Syntax)) ← IO.mkRef none

private def cachedSentinelValue? : Command.CommandElabM (Option Syntax) := do
  let env ← getEnv
  let addr := envAddr env
  if let some (cachedAddr, _, stx) ← sentinelSyntaxCacheRef.get then
    if cachedAddr == addr then
      return some stx
  let template := Lean.Turbo.mkFastInputContext "theorem t : True := by turbo_capture" "<init>"
  let some sentinel := (← firstCommand? template).bind (·.find? isValue) | return none
  sentinelSyntaxCacheRef.set (some (addr, env, sentinel))
  return some sentinel

/-- The declaration the input starts with, when it is whole, with the sentinel in place of its proof. The swap
is made on the syntax, so the proof may have any form: a term or tactic block, equations, or structure fields. -/
private def wholeWithSentinel? (ictx : Parser.InputContext) : Command.CommandElabM (Option Syntax) := do
  let some sentinel ← cachedSentinelValue? | return none
  let some stx ← firstCommand? ictx | return none
  if (stx.find? isValue).isNone then return none
  return some (Id.run <| stx.replaceM fun s => pure (if isValue s then some sentinel else none))

/-- Elaborate `decl` with the sentinel as its proof, where the preamble left off. A whole declaration has its
proof swapped; one that stops short has the sentinel appended (`withSentinelProof`). Commands after the
declaration are not run. -/
private def elabOpening (decl : String) (autoImplicit rl metaSeen : Bool) : Command.CommandElabM Bool := do
  let ictx := Lean.Turbo.mkFastInputContext ("#turbo_nonrec " ++ decl) "<init>"
  match ← wholeWithSentinel? ictx with
  | none => elabText (← withSentinelProof decl) autoImplicit rl metaSeen
  | some stx => withReader (fun ctx => { ctx with fileMap := ictx.fileMap }) do
    return (← elabChecked stx autoImplicit rl) || metaSeen

/-- The state the sentinel captured, once the kernel has replayed everything the preamble and
statement added to the warm environment. Elaboration skipped the kernel for each of them, and a
proof judged later only replays what its own tactics add. The preamble is trusted text, so its
axioms are replayed as axioms; the proof's axiom closure is judged by the selected policy. -/
private def openCaptured (warm : Command.State) (metaSeen : Bool) : IO (Except String ProofState) := do
  match ← capturedState.get with
  | none => return .error "declaration elaborated without reaching a tactic block"
  | some (env, goals, mctx, scope) =>
    match ← replayAdded warm.env env with
    | .error e => return .error s!"the kernel rejected the preamble or statement: {e}"
    | .ok _ => return .ok { env, goals, mctx, scope, root := goals, opened := env, recheck := metaSeen }

/-- Open a proof: elaborate `decl` with the sentinel tactic in proof position and
keep the state it saw. `preamble` carries declarations and `open`/`set_option`
lines, which must remain available to every subsequent tactic step. -/
def initState (warm : Command.State) (fresh : Fresh) (preamble decl : String) (rl := false) :
    IO (Except String (ProofState × String)) := do
  capturedState.set none
  let auto := autoImplicitOn warm
  -- Single `runCmdM`: elaborate preamble + declaration, capture library state, then
  -- immediately render the captured goals in the captured scope; `openCaptured` still
  -- kernel-replays before any `ProofState` is returned.
  let fullText := preamble ++ "\n" ++ decl
  let opened : Except String (Bool × Array Nat × Option (String × Std.HashMap MVarId String)) ←
    runCmdM warm fresh none none (text := fullText) do
    let metaSeen ← elabText preamble auto rl false
    let metaSeen ← elabOpening decl auto rl metaSeen
    let library ← Lean.Turbo.libraryState
    if (Lean.Turbo.completedMessages (← get)).hasErrors then
      return (metaSeen, library, none)
    match ← capturedState.get with
    | none => return (metaSeen, library, none)
    | some (cEnv, cGoals, cMctx, cScope) =>
      modify fun cs => { cs with
        env := cEnv
        maxRecDepth := maxRecDepth.get cScope.opts
        scopes := cs.scopes.map fun s =>
          { s with opts := cScope.opts, currNamespace := cScope.currNamespace,
                   openDecls := cScope.openDecls, levelNames := cScope.levelNames } }
      let rendered ← Command.liftTermElabM do
        modifyThe Meta.State fun s => { s with mctx := cMctx }
        ppGoalsCached none cGoals
      return (metaSeen, library, some rendered)
  match opened with
  | .error e => return .error e
  | .ok (metaSeen, library, rendered?) =>
    match ← openCaptured warm metaSeen with
    | .error e => return .error e
    | .ok ps =>
      let readsTrees := Lean.Turbo.readsInfoTrees fullText
      let ps := { ps with library, readsTrees, treesOff := readsTrees && !ps.scope.infoTrees }
      match rendered? with
      | some (s, goalStrings) => return .ok ({ ps with goalStrings }, s)
      | none =>
        match ← renderStateWithCache warm fresh ps with
        | .error e => return .error e
        | .ok (s, goalStrings) => return .ok ({ ps with goalStrings }, s)

/-- Bound one tactic sequence's elaboration, for this request only.

This cannot be done from source. `set_option maxHeartbeats N in <tactic>` sets
`ctx.options`, while the heartbeat check reads `ctx.maxHeartbeats` -- a field
computed when the `CoreM` context was built, which for a tactic block is before
any tactic in it ran. Wrapping a tactic in `set_option` therefore does nothing
at all, and does it silently: the tactic runs exactly as it would have.

Core has the same problem and solves it the same way -- where it changes a
heartbeat limit mid-elaboration (`Elab/Tactic/Try.lean`) it writes the field.

Units follow the `--heartbeats` flag, which is a `maxHeartbeats` option value
and is multiplied by 1000 internally. 0 inherits the server's own budget. -/
private def withBudget (heartbeats : Nat) (k : TermElabM α) : TermElabM α :=
  if heartbeats == 0 then k
  else withTheReader Core.Context
    (fun c => { c with maxHeartbeats := heartbeats * 1000 }) k

-- Text after the tactics is said to be there as Lean's `runParserCategory` says it: `eoiFn`'s message is "expected
-- end of file", to which every parse error's text adds its own "expected" ("expected expected end of file", B619).
private def tacticSeqParserFn : Parser.ParserFn :=
  let eoi : Parser.ParserFn := fun c s => if c.atEnd s.pos then s else s.mkError "end of input"
  Parser.andthenFn Parser.whitespace <|
    Parser.andthenFn Parser.Tactic.tacticSeq.fn <|
      Parser.andthenFn Parser.whitespace eoi

/-- Parse a complete tactic sequence without rewriting the submitted source.

`tacticSeq` is a parser alias rather than a registered parser category, so
`runParserCategory` cannot address it by name. Running its parser value directly
also avoids wrapping the source in a synthetic indented `by` term: textual
indentation would change newline characters inside raw string literals. -/
private def parseTacticSeq (env : Environment) (input : String) : Except String Syntax :=
  let ictx := Lean.Turbo.mkFastInputContext input "<tactic>"
  let s := tacticSeqParserFn.run ictx { env, options := {} }
    (Parser.getTokenTable env) (Parser.mkParserState input)
  if !s.allErrors.isEmpty then
    .error (s.toErrorMsg ictx)
  else
    .ok s.stxStack.back

private structure CachedTactic where
  /-- Pinning `env` prevents its address from being recycled while cached. -/
  env : Environment
  parsed : Except String Syntax
  usesMeta : Bool
  reservedOpt : Option Name
  forbiddenOpt : Option Name
  policy? : Option (Option Policy.Refusal) := none

private def tacticParseCacheCapacity : Nat := 4096

private builtin_initialize tacticParseCacheRef :
    IO.Ref (Std.HashMap (USize × Bool × String) CachedTactic) ← IO.mkRef {}

/-- Cached pure tactic parse + gate + optional strict-policy analysis keyed by `(envAddr, autoImplicit, src)`. -/
private def lookupCachedTactic (env : Environment) (autoImplicit : Bool) (src : String)
    (withPolicy : Bool) : IO CachedTactic := do
  let key := (envAddr env, autoImplicit, src)
  let cache ← tacticParseCacheRef.get
  if let some entry := cache[key]? then
    if !withPolicy || entry.policy?.isSome then
      return entry
    let pol := match entry.parsed with
      | .ok stx => Policy.checkTactics stx
      | .error _ => none
    let updated := { entry with policy? := some pol }
    tacticParseCacheRef.modify fun m =>
      if m.contains key then m.insert key updated else m
    return updated
  let parsed := parseTacticSeq env src
  let (usesMeta, reservedOpt, forbiddenOpt, policy?) := match parsed with
    | .error _ => (false, none, none, if withPolicy then some none else none)
    | .ok stx =>
      (usesMetaprogramming stx, Lean.Turbo.hasReservedOption stx,
       forbiddenOption? stx autoImplicit,
       if withPolicy then some (Policy.checkTactics stx) else none)
  let entry : CachedTactic := { env, parsed, usesMeta, reservedOpt, forbiddenOpt, policy? }
  tacticParseCacheRef.modify fun m =>
    let m := if m.size ≥ tacticParseCacheCapacity then Std.HashMap.emptyWithCapacity 256 else m
    m.insert key entry
  return entry

/-- The hypotheses of the goal in context that are part of its statement; implementation details are not. -/
private def statementHyps : MetaM (Array Expr) := do
  -- Walked directly rather than through a helper: `getLocalHyps` is Mathlib's, not core's.
  let hyps := (← getLCtx).decls.toList.filterMap fun d? =>
    d?.bind fun d => if d.isImplementationDetail then none else some d.toExpr
  return hyps.toArray

/-- The goal's statement and its proof, closed over the hypotheses the way Lean closes a finished theorem. A
hypothesis may come from a `variable` whose universe the statement left open: one the proof settled is written
into both, and one still open becomes a universe parameter. -/
private def closeTheorem (m : MVarId) (proof : Expr) : TermElabM (Expr × Expr) := do
  let hyps ← statementHyps
  let type ← Term.levelMVarToParam (← instantiateMVars (← Meta.mkForallFVars hyps (← m.getType)))
  let lam ← Meta.mkLambdaFVars hyps proof
  let value ← if lam.hasMVar then instantiateMVars lam else pure lam
  return (type, value)

/-- Hand one finished goal's proof to the kernel, as a declaration of `kenv`, the
environment the kernel built when it replayed the declarations the proof added.

This is the same step the batch checker takes, and taking it here is what makes
the two agree. The construction is the one Lean itself performs when a `theorem`
finishes: `closeTheorem` turns a goal in a context back into the closed statement
the declaration was written as, and the universe parameters are collected from the
result rather than assumed empty, since a proof about a polymorphic type mentions them.

Errors are reported as one line without the kernel's own text; the batch checker
prints the detail when a proof needs diagnosing. The step's cancellation token stops the kernel, as it stops the
tactic: without it a long check of a finished proof ran on past the step's deadline, and the watchdog ended the
server with every state it held. -/
private def kernelAccepts (m : MVarId) (proof : Expr) (kenv : Environment) :
    TermElabM (Except String Unit) :=
  m.withContext do
    try
      let (type, value) ← closeTheorem m proof
      let us := (collectLevelParams (collectLevelParams {} type) value).params
      let decl : Declaration := .thmDecl { name := `_leaner_kernel_check, levelParams := us.toList, type, value }
      match kernelAdd kenv decl (← readThe Core.Context).cancelTk? with
      | .ok _    => return .ok ()
      | .error .interrupted => return .error "the kernel's check of the finished term was interrupted"
      | .error _ => return .error "the kernel rejected the finished term as a proof of the goal"
    catch e =>
      return .error s!"could not hand the finished term to the kernel: {← e.toMessageData.toString}"

/-- The root terms, instantiated, with their combined axiom closure and whether any still has
holes. `instantiateMVars` first, and the order matters: an `Expr` that is still a bare
metavariable mentions no constants, so scanning it unresolved reports an empty closure --
indistinguishable from a clean proof, and wrong in the accepting direction. -/
private def finishedTerms (root : List MVarId) :
    TermElabM (Array (MVarId × Expr) × Array Name × Bool) := do
  let env ← getEnv
  let mut terms : Array (MVarId × Expr) := Array.mkEmpty root.length
  let mut exprs : Array Expr := Array.mkEmpty root.length
  for m in root do
    let e ← instantiateMVars (mkMVar m)
    terms := terms.push (m, e)
    exprs := exprs.push e
  let axs ← Lean.Turbo.Engine.collectAxiomsOfExprs env exprs
  return (terms, axs, terms.any (·.2.hasExprMVar))

/-- Why the kernel refuses the finished proof, if it does. Every declaration added since `since`
is replayed first, in dependency order, and the root terms are then checked in the environment
that replay built, so a term naming an auxiliary lemma no longer vouches for the lemma. The step's
cancellation token stops the replay too (see `kernelAccepts`). -/
private def kernelRefusal (terms : Array (MVarId × Expr)) (since : Environment) (rl : Bool) :
    TermElabM (Option String) := do
  match ← replayAdded since (← getEnv) rl (← readThe Core.Context).cancelTk? with
  | .error e => return some s!"kernel re-check: {e}"
  | .ok kenv =>
    for (m, e) in terms do
      match ← kernelAccepts m e kenv with
      | .ok _ => pure ()
      | .error msg => return some msg
    return none

/-- Decide whether a proof that has run out of goals is actually a proof.

Only when `goals` is empty: before then there is nothing to decide and the work
would be paid on every step of every search for an answer nobody can use. At
that point the whole term is reachable from `root`, so one pass catches a hole
made twenty steps earlier as readily as one made just now.

Two questions, not one. The closure says the proof leans on nothing untrusted.
The kernel says it is a proof. Neither implies the other: `sorry` passes the
kernel and fails the closure, and a metavariable assigned by hand passes the
closure -- it has no axioms at all -- and fails the kernel. See `Verdict`.
-/
private def judge (ps : ProofState) (goals : List MVarId) (warm : Environment) (recheck : Bool) :
    TermElabM Verdict := do
  if !goals.isEmpty then
    return {}
  let (terms, axs, holes) ← finishedTerms ps.root
  let since := if recheck then warm else ps.opened
  -- With holes the kernel would reject the term for them, which `openMVars` says more precisely.
  let kernelErr ← if holes then pure none else kernelRefusal terms since ps.strict
  let bad := if ps.strict then Lean.Turbo.Engine.untrustedAxioms axs else #[]
  let reason :=
    if !bad.isEmpty then
      s!"no goals left, but the proof depends on {String.intercalate ", " (bad.map (·.toString)).toList}"
    else if holes then "no goals left, but the term still has metavariables in it"
    else kernelErr.getD ""
  return { axioms := axs, bad := bad, openMVars := holes,
           kernelOk := kernelErr.isNone && !holes, reason := reason,
           proved := bad.isEmpty && !holes && kernelErr.isNone, declaredAxiom := axs.any (!warm.contains ·) }

/-- Run `k` in the local context of the goal the proof opened with, where Lean runs every tactic of a `by`
block: a tactic that elaborates a term before entering its goal still finds the theorem's variables. -/
private def inOpeningContext (ps : ProofState) (k : TermElabM α) : TermElabM α :=
  match ps.root with
  | root :: _ => root.withContext k
  | [] => k

/-- Syntax parsed and analyzed for one request and immutable proof state. -/
private structure PreparedTactic where
  stx : Syntax
  usesMeta : Bool
  reservedOpt : Option Name
  forbiddenOpt : Option Name
  policyChecked : Bool

/-- Apply one tactic sequence to a state, yielding the state that follows.

`heartbeats` bounds this one request; 0 keeps whatever the server was started
with. A search that wants hopeless tactics abandoned quickly can tighten the
budget per request instead of restarting a pool of servers to change
`--heartbeats`, and can leave it at 0 for an evaluation that must stay
comparable with runs recorded earlier. -/
private def stepTacticCore (warm : Command.State) (fresh : Fresh) (ps : ProofState)
    (tacticSrc : String) (heartbeats : Nat := 0)
    (tk? : Option IO.CancelToken := none) (prepared? : Option PreparedTactic := none)
    (render : Bool := true) (inLane : Bool := false) :
    IO (Except String (ProofState × String × Verdict)) := do
  let stepped ← runCmdM warm fresh (some ps) tk? (source := tacticSrc) (setLibrary := !inLane) do
    let env ← getEnv
    let auto := autoImplicitOn warm
    let (tactics, usesMeta, reservedOpt, forbiddenOpt) ← match prepared? with
      | some p =>
        if ps.strict && !p.policyChecked then
          if let some r := Policy.checkTactics p.stx then
            throwError r.message
        pure (p.stx, p.usesMeta, p.reservedOpt, p.forbiddenOpt)
      | none =>
        let cached ← lookupCachedTactic env auto tacticSrc ps.strict
        match cached.parsed with
        | .error e => throwError "tactic does not parse: {e}"
        | .ok stx =>
          if ps.strict then
            if let some (some r) := cached.policy? then
              throwError r.message
          pure (stx, cached.usesMeta, cached.reservedOpt, cached.forbiddenOpt)
    if let some opt := reservedOpt then
      throwError "option `{opt}` is reserved for the checker"
    if ps.strict then
      if let some opt := forbiddenOpt then
        throwError "option `{opt}` is not allowed in checked text"
    let recheck := ps.recheck || usesMeta || forbiddenOpt.isSome
    withState ps <| inOpeningContext ps <| withBudget heartbeats <| Core.withCurrHeartbeats do
      let tctx : Tactic.Context := { elaborator := .anonymous, recover := true }
      let tst  : Tactic.State   := { goals := ps.goals }
      let (_, tst') ← (Tactic.evalTactic tactics tctx).run tst
      -- Tactic combinators such as `first`, `try` and `any_goals` catch
      -- exceptions.  A heartbeat exception caught that way used to turn a
      -- timed-out candidate into a successful but partially changed state.
      -- Re-check the request budget after the whole sequence so exhaustion
      -- remains a failure even when user tactic syntax caught the exception.
      Core.checkSystem "leaner tactic"
      Term.synthesizeSyntheticMVarsNoPostponing
      let goals ← tst'.goals.filterM fun g => return !(← g.isAssigned)
      let (rendered, nextGoalStrings) ←
        if render then
          ppGoalsCached (some ps) goals
        else
          let env' ← getEnv
          let opts' ← getOptions
          let mctx' ← getMCtx
          pure ("", carryGoalStrings (some ps) env' opts' mctx' goals)
      -- Before `getMCtx`: judging instantiates the assignments, and the state
      -- should carry the instantiated context rather than redo that work on
      -- the next step.
      let verdict ← judge ps goals warm.env recheck
      -- The full proof context travels with the state, so the next step can
      -- resolve both preamble declarations and any auxiliaries this tactic
      -- made. `root` rides along in `ps`, unchanged, which is the point of it.
      let env ← getEnv
      let mctx ← getMCtx
      -- Code of the step that turned the info trees off where the server keeps them turns them off for the steps
      -- after it, as for the tactics after it in `lean`'s proof (B953).
      let treesOff := !(← getInfoState).enabled && !(← Lean.Turbo.infoTreesLeftOut)
      return ({ ps with
                env := env, goals := goals, mctx := mctx, recheck := recheck,
                goalStrings := nextGoalStrings,
                readsTrees := ps.readsTrees || Lean.Turbo.readsInfoTrees tacticSrc, treesOff := treesOff },
              rendered, verdict)
  -- What the step left in the libraries' references and Lean's registries travels with the state too, as in `lean`,
  -- which checks the steps that led to a state as one proof: the steps on this state begin with it, the steps on any
  -- other state with what led there (B519). Read once the step is over, so that no heartbeat of the step counts it.
  match stepped with
  | .ok (next, rendered, verdict) => return .ok ({ next with library := ← Lean.Turbo.libraryState }, rendered, verdict)
  | .error e => return .error e

/-- Direct callers always parse and check their own source. Only the private
protocol path can reuse syntax it has already checked for this proof state. -/
def stepTactic (warm : Command.State) (fresh : Fresh) (ps : ProofState)
    (tacticSrc : String) (heartbeats : Nat := 0)
    (tk? : Option IO.CancelToken := none) :
    IO (Except String (ProofState × String × Verdict)) :=
  stepTacticCore warm fresh ps tacticSrc heartbeats tk?

/-- The budget of an isolated child. Its alarm takes whole seconds, so it is rounded up, never to the 0 that
means no limit, and is the backstop; the deadline of the budget itself is the cooperative one a pool worker has,
which a forked child, the only thread of its process, may arm. What the kernel built for a check that the deadline
stops is kept, not freed before the answer, and the child ends without freeing it: freed where the kernel stopped,
it held back the answer until the alarm (B411, as B399 for the server's own steps). -/
private def boundIsolated (timeoutMs : Nat) (timeoutSecs : UInt32) : IO Unit := do
  if timeoutMs == 0 then return
  setAlarm timeoutSecs
  try installCancelHandler catch _ => return
  setDeadlineMs timeoutMs
  deferKernelFrees true

/-- The isolated child's answer for a step that ended with `error?`. Past its budget by the clock, the step is
stopped by it: whether it failed, as an interruption does, or ended without having looked at the clock, which
it reads at every sixty-fourth interruption point. -/
private def isolatedAnswer (timeoutMs : Nat) (error? : Option String) : IO Json := do
  if timeoutMs > 0 && (← Lean.Turbo.deadlinePassed) then
    return Json.mkObj [("ok", .bool false), ("error", .str s!"isolated tactic exceeded its {timeoutMs} ms deadline")]
  return match error? with
    | none => Json.mkObj [("ok", .bool true)]
    | some error => Json.mkObj [("ok", .bool false), ("error", .str error)]

/-- Probe a tactic in a disposable copy of the exact live proof state.

The child cannot return a usable `MVarId`: those handles belong to its copied
metavariable context. Instead it returns only whether evaluation completed. A
successful tactic is then replayed in the parent from the identical state and
fresh-name counter, which materialises the state in the namespace the search
already owns. A crashing or timed-out child leaves both untouched.

This mode intentionally has no watchdog task. Forking a process while another
thread may hold a Lean runtime lock is unsafe; the child uses `alarm(2)` and
the parent blocks in `waitpid` until that disposable child finishes. -/
private def probeTactics (warm : Command.State) (fresh : Fresh) (ps : ProofState)
    (tacticSrcs : Array String) (heartbeats timeoutMs : Nat) (scratch : String)
    (prepared : Array (Option PreparedTactic) := #[]) :
    IO (Array (Except String Unit)) := do
  IO.FS.createDirAll scratch
  let owner ← getPid
  let server ← ownerPipe
  let stamp ← IO.monoNanosNow
  -- Capped, not taken modulo 2^32: a huge budget must not become a short alarm.
  let timeoutSecs := UInt32.ofNat (min ((timeoutMs + 999) / 1000) 0xFFFFFFFF)
  let mut probes : Array (String × Option UInt32) := #[]
  -- Fork the whole expansion before waiting. Failed candidates are the common
  -- case in search, and their deadlines must overlap rather than turning a
  -- width-eight expansion into eight serial wall-clock timeouts.
  for i in [0:tacticSrcs.size] do
    let out := s!"{scratch}/tactic-probe-{owner}-{stamp}-{i}.json"
    let pid ← forkIsolated timeoutSecs
    if pid == 0xFFFFFFFF then
      probes := probes.push (out, none)
    else if pid == 0 then
      endWith server
      setSingleThreaded true
      boundIsolated timeoutMs timeoutSecs
      let row ← try
          match ← stepTacticCore warm fresh ps tacticSrcs[i]! heartbeats none (prepared.getD i none) (render := false) with
          | .ok _    => isolatedAnswer timeoutMs none
          | .error e => isolatedAnswer timeoutMs (some e)
        catch e => pure (Json.mkObj [("ok", .bool false), ("error", .str e.toString)])
      IO.FS.writeFile out (row.compress ++ "\n")
      exitNow 0
      return #[]
    else
      probes := probes.push (out, some pid)

  -- Each probe's own child, by its pid. A child of the server that is not a probe, such as a process that a tactic
  -- replayed here started and did not wait for, was reaped as one of them, and a probe still running was then read
  -- before it had answered: `could not reap isolated tactic child` (B543).
  let mut exits : Array ChildExit := #[]
  for (_, pid?) in probes do
    let some pid := pid? | continue
    let packed ← try waitPid pid true catch _ => pure 0
    if packed == 0 then continue
    if let some status := decodeWait ((pid.toUInt64 <<< 32) ||| (packed &&& 0xFFFFFFFF)) then
      exits := exits.push status

  let mut results : Array (Except String Unit) := #[]
  for (out, pid?) in probes do
    let payload ← try IO.FS.readFile out catch _ => pure ""
    try IO.FS.removeFile out catch _ => pure ()
    match pid? with
    | none => results := results.push (.error "could not fork isolated tactic child")
    | some pid =>
      let mut status : Option ChildExit := none
      for candidate in exits do
        if candidate.pid == pid then status := some candidate
      if payload.trimAscii.toString.isEmpty then
        let why := match status with
          | some s => match s.signal, s.code with
            | some 14, _ => s!"isolated tactic exceeded its {timeoutMs} ms deadline"
            | some sig, _ => s!"isolated tactic child died on signal {sig}"
            | _, some code => s!"isolated tactic child exited with status {code}"
            | _, _ => "isolated tactic child produced no result"
          | none => "could not reap isolated tactic child"
        results := results.push (.error why)
      else
        match Json.parse payload.trimAscii.toString with
        | .error e =>
          results := results.push (.error s!"isolated tactic child returned malformed JSON: {e}")
        | .ok j =>
          if (j.getObjValAs? Bool "ok").toOption.getD false then
            results := results.push (.ok ())
          else
            results := results.push (.error
              ((j.getObjValAs? String "error").toOption.getD "isolated tactic failed"))
  return results

/-- Probe a large expansion in bounded waves.

A public JSON request is not trusted to keep its candidate list small. Forking
hundreds of copies at once would turn a robustness option into a process and
memory denial of service. Sixteen keeps the common width-eight/width-sixteen
searches fully parallel while bounding live children per server. -/
private def probeTacticsBounded (warm : Command.State) (fresh : Fresh) (ps : ProofState)
    (tacticSrcs : Array String) (heartbeats timeoutMs : Nat) (scratch : String)
    (prepared : Array (Option PreparedTactic) := #[]) :
    IO (Array (Except String Unit)) := do
  let maxChildren := 16
  let mut offset := 0
  let mut results : Array (Except String Unit) := #[]
  while offset < tacticSrcs.size do
    let stop := min tacticSrcs.size (offset + maxChildren)
    let mut wave : Array String := #[]
    let mut checked : Array (Option PreparedTactic) := #[]
    for i in [offset:stop] do
      wave := wave.push tacticSrcs[i]!
      checked := checked.push (prepared.getD i none)
    results := results ++ (← probeTactics warm fresh ps wave heartbeats timeoutMs scratch checked)
    offset := stop
  return results

/-- Replay in the server a step its isolated child completed, under a budget of its own of `timeoutMs`.

The probe and the replay begin with byte-for-byte equivalent persistent state, and ordinary Lean tactic
evaluation is deterministic, so the replay follows the successful path while allocating its result in the
server. Nothing makes it take the child's time, though: a tactic that reads the clock or the file system can
take another path, and a replay without a limit would hold the server, which isolation is there to prevent.
No watchdog thread runs in this mode (see `probeTactics`), so the limit is the cooperative deadline, which the
server's one thread reads at its interruption points; it is cleared again before the next request. -/
private def replayIsolated (timeoutMs : Nat) (replay : IO (Except String (ProofState × String × Verdict))) :
    IO (Except String (ProofState × String × Verdict)) := do
  if timeoutMs == 0 then return ← replay
  try installCancelHandler catch _ => return ← replay
  -- As for the server's own steps, what the kernel built for a check that the deadline stops is freed once the step
  -- is answered (`serverLoop`), and an earlier candidate's of `apply_many` here, before this replay's budget starts,
  -- so that the free does not count against it (B411, B411b).
  freeDeferredKernelStates
  cancelReset
  setDeadlineMs timeoutMs
  deferKernelFrees true
  try
    let r ← replay
    if ← Lean.Turbo.deadlinePassed then
      return .error s!"tactic exceeded its {timeoutMs} ms deadline"
    return r
  finally
    deferKernelFrees false
    setDeadlineMs 0

private def isolatedStep (warm : Command.State) (fresh : Fresh) (ps : ProofState)
    (tacticSrc : String) (heartbeats timeoutMs : Nat) (scratch : String)
    (prepared? : Option PreparedTactic := none) (render : Bool := true) :
    IO (Except String (ProofState × String × Verdict)) := do
  match (← probeTactics warm fresh ps #[tacticSrc] heartbeats timeoutMs scratch #[prepared?])[0]? with
  | none => return .error "isolated tactic probe returned no result"
  | some probe => match probe with
    | .error e => return .error e
    | .ok _ => replayIsolated timeoutMs (stepTacticCore warm fresh ps tacticSrc heartbeats none prepared? render)

private abbrev CandidateOutcome := Except String (ProofState × String × Verdict) × Nat

/-- Checked metaprogramming can mutate process-global state. Preserve serial
execution for an entire expansion if its source or history contains it. Returns
whether lanes are safe together with reused parsed `PreparedTactic`s so
`stepCandidates` never re-parses the same candidates. -/
private def prepareLanes (warm : Command.State) (ps : ProofState) (tactics : Array String)
    (prepared : Array (Option PreparedTactic)) : IO (Bool × Array (Option PreparedTactic)) := do
  if ps.recheck then return (false, prepared)
  let auto := autoImplicitOn warm
  let mut out : Array (Option PreparedTactic) := Array.mkEmpty tactics.size
  for i in [:tactics.size] do
    match prepared.getD i none with
    | some p =>
      if p.usesMeta then return (false, prepared)
      out := out.push (some p)
    | none =>
      let cached ← lookupCachedTactic ps.env auto tactics[i]! ps.strict
      match cached.parsed with
      | .error _ => out := out.push none
      | .ok stx =>
        if cached.usesMeta then return (false, prepared)
        let polOk := !ps.strict || match cached.policy? with
          | some none => true
          | _ => false
        out := out.push (some {
          stx, usesMeta := cached.usesMeta, reservedOpt := cached.reservedOpt,
          forbiddenOpt := cached.forbiddenOpt, policyChecked := polOk })
  return (true, out)

/-- Run independent candidates, joining every task before publishing any state.
Only the request thread touches the public state array and global name generator.
Each distinct candidate gets a deterministic, disjoint child generator before
work is scheduled, so task completion order cannot change state handles/names.
`none` when a candidate wrote in the libraries' references, which the candidates
share while they run: the caller runs them again one after another (B519b). -/
private def stepCandidates (warm : Command.State) (fresh : Fresh) (ps : ProofState)
    (tactics : Array String) (hb timeoutMs : Nat) (watchdogs : Array Watchdog)
    (prepared : Array (Option PreparedTactic)) (render : Bool := true) (id : String := "?") :
    IO (Option (Array CandidateOutcome)) := do
  let (ngen, scope) ← fresh.get
  let mut parent := ngen
  let mut children : Array (Fresh × Name) := #[]
  for _ in tactics do
    let (child, rest) := parent.mkChild
    parent := rest
    children := children.push (← IO.mkRef (child, scope), child.namePrefix)
  fresh.set (parent, scope)
  -- The libraries' references hold the state's values for the whole batch: set here, once, and not by each candidate,
  -- whose putting them back could undo what a candidate beside it wrote while that one runs (B519b).
  Lean.Turbo.setLibraryState ps.library
  let cursor ← Mutex.new 0
  let mut tasks : Array (Task (Except IO.Error (Array (Nat × CandidateOutcome)))) := #[]
  for wd in watchdogs do
    let task ← IO.asTask (prio := Task.Priority.dedicated) do
      let mut results : Array (Nat × CandidateOutcome) := #[]
      repeat
        let i ← cursor.atomically do
          let i ← get
          set (i + 1)
          pure i
        if i ≥ tactics.size then break
        let some (child, pfx) := children[i]?
          | throw (IO.userError "candidate generator missing")
        -- Each candidate begins with the heartbeat count of the lane's thread that no candidate before it set (B469).
        restoreHeartbeats
        let ts ← IO.monoMsNow
        -- As for a single step, what the kernel built for a check that the deadline stops is kept past the
        -- watchdog, but freed here, on this lane's thread, which ends with the request (B399).
        deferKernelFrees true
        let token ← wd.arm timeoutMs id
        let stepped ← try
            -- Auxiliary declarations, `native_decide`'s included, get the candidate's own prefix.
            stepTacticCore { warm with auxDeclNGen := Lean.DeclNameGenerator.ofPrefix pfx } child ps tactics[i]! hb token
              (prepared.getD i none) render (inLane := true)
          catch e => pure (.error e.toString)
          finally
            wd.disarm
            deferKernelFrees false
            freeDeferredKernelStates
        let mut result := stepped
        if let some tk := token then
          if ← tk.isSet then
            result := .error s!"tactic exceeded its {timeoutMs} ms deadline"
        results := results.push (i, result, (← IO.monoMsNow) - ts)
      return results
    tasks := tasks.push task
  let mut outcomes : Array CandidateOutcome :=
    (List.replicate tactics.size (.error "candidate task returned no result", 0)).toArray
  let mut failure : Option IO.Error := none
  for task in tasks do
    match ← IO.wait task with
    | .error e => failure := some e
    | .ok results =>
      for (i, result) in results do
        outcomes := outcomes.set! i result
  let mut nextScope := scope
  for (child, _) in children do
    nextScope := nextScope.max (← child.get).2
  fresh.set (parent, nextScope)
  if let some e := failure then throw e
  -- A candidate wrote in the libraries' references, through an imported tactic that `canUseLanes` cannot see: the
  -- references are the process's, so what the candidates beside it read there, and what their states took when their
  -- steps ended (B519), can be what it wrote. The batch runs again one candidate after another, each beginning with the
  -- state's values, as with one lane. A value written and put back within one step goes unseen here.
  if ← Lean.Turbo.libraryDiffers ps.library then return none
  return some outcomes

/- ---------------------------------------------------------------- protocol -/

private def jnat (n : Nat) : Json := Json.num (JsonNumber.fromNat n)

private def errJson (id : String) (msg : String) : Json :=
  Json.mkObj [("id", Json.str id), ("ok", Json.bool false), ("error", Json.str msg)]

/-- `ns` as a JSON array of strings. -/
private def names (ns : Array Name) : Json :=
  Json.arr (ns.map fun n => Json.str n.toString)

/-- The verdict fields, shared by `stateJson` and the per-tactic objects
`apply_many` returns, so the two cannot drift. -/
private def verdictFields (v : Verdict) : List (String × Json) :=
  [("proved", Json.bool v.proved),
   ("axioms", names v.axioms),
   ("bad_axioms", names v.bad),
   ("used_sorry", Json.bool (v.axioms.contains ``sorryAx)),
   ("declared_axiom", Json.bool v.declaredAxiom),
   ("open_mvars", Json.bool v.openMVars),
   ("kernel_ok", Json.bool v.kernelOk),
   ("reason", Json.str v.reason)]

/-- A proof state's answer. `nGoals` is the length of the state's goals, passed in rather than
recovered by splitting `rendered` on blank lines, which would hold only as long as no goal ever
renders with one. -/
private def stateJson (id : String) (sid : Nat) (rendered : String) (nGoals ms : Nat)
    (v : Verdict) : Json :=
  Json.mkObj ([
    ("id", Json.str id), ("ok", Json.bool true), ("state", jnat sid),
    ("goals", Json.str rendered), ("n_goals", jnat nGoals),
    ("done", Json.bool (nGoals == 0)), ("ms", jnat ms)] ++ verdictFields v)

private def getStr (j : Json) (k : String) (dflt : String := "") : String :=
  (j.getObjValAs? String k).toOption.getD dflt

/-- Refuse before dispatch, or retain the exact checked syntax for execution.
Malformed input still takes the normal diagnostic path, and stock mode keeps
parsing inside the execution deadline. -/
private def preparePolicyTactic (warm : Command.State) (ps : ProofState) (src : String) :
    IO (Option Policy.Refusal × Option PreparedTactic) := do
  if !ps.strict then return (none, none)
  let cached ← lookupCachedTactic ps.env (autoImplicitOn warm) src true
  match cached.parsed with
  | .ok stx => match cached.policy? with
    | some (some r) => return (some r, none)
    | _ => return (none, some {
        stx, usesMeta := cached.usesMeta, reservedOpt := cached.reservedOpt,
        forbiddenOpt := cached.forbiddenOpt, policyChecked := true })
  | .error _ => return (none, none)

private def badState : String := "`state` must be the state id an earlier response returned"

/-- The states a server holds, by id: the state with id `base + i` is `slots[i]`, `none` once dropped. Ids are never
reused. `reset` drops every state, so it moves `base` past the ids handed out and empties `slots`: a server that
resets between searches keeps no slot for each state it ever made. -/
structure StateTable where
  base : Nat := 0
  slots : Array (Option ProofState) := #[]

/-- The state with id `sid`, unless it was never made or has been dropped. -/
def StateTable.get? (t : StateTable) (sid : Nat) : Option ProofState :=
  if sid < t.base then none else t.slots[sid - t.base]?.join

/-- What the server's thread keeps of a session's proofs beyond their states, released when `reset` drops the
states: the memos that runs with `synthInstance.sharedScope` set fill, which the checker releases after each
request (`Meta.releaseDefEqFailures`), what the shared scope's code found for those runs
(`Meta.releaseRunState`), and the last opening captured. They hold the metavariable contexts and environments
of the dropped states, which no later request can reach: a client that sets the option in its preambles grew
by about 0.36 MB a session, though every session repeated an earlier one. The memos of lanes die with their
threads, which end with each `apply_many`. -/
private def releaseSession : IO Unit := do
  discard Meta.releaseDefEqFailures
  Meta.releaseRunState
  capturedState.set none

/-- The proof state (and id) a request names. `state` has no default: a request built wrong must fail,
not be answered against the first proof opened. -/
private def requestedStateWithId (states : IO.Ref StateTable) (j : Json) :
    IO (Except String (Nat × ProofState)) := do
  match j.getObjValAs? Nat "state" with
  | .error _ => return .error badState
  | .ok sid => match (← states.get).get? sid with
    | some ps => return .ok (sid, ps)
    | none => return .error s!"no such state: {sid}"

private def requestedState (states : IO.Ref StateTable) (j : Json) :
    IO (Except String ProofState) := do
  match ← requestedStateWithId states j with
  | .ok (_, ps) => return .ok ps
  | .error e => return .error e

private def renderField? (j : Json) : Except String Bool :=
  match j.getObjVal? "render" with
  | .error _ | .ok .null => pure true
  | .ok (.bool b) => pure b
  | .ok _ => throw "`render` must be a boolean"

/-- The reply to a refused `apply`: an error, and the rule as `policy`. -/
private def refusalJson (id : String) (r : Policy.Refusal) : Json :=
  Json.mkObj [("id", Json.str id), ("ok", Json.bool false), ("error", Json.str r.message),
              ("policy", Json.str r.rule.name)]

/-- One request in, one response out. Unknown state ids are reported, never fatal:
a search driver holding a stale handle should get an error line, not a dead server. -/
def handle (warm : Command.State) (fresh : Fresh) (wd : Watchdog)
    (defaultTimeoutMs : Nat) (isolateTactics : Bool) (scratch : String)
    (states : IO.Ref StateTable) (line : String)
    (laneWatchdogs : Array Watchdog := #[]) (strict : Bool := false)
    (useCWatchdog : Bool := false) : IO Json := do
  match parseJson line with
  | .error e => return errJson "parse-error" e
  | .ok j =>
    let id := getStr j "id" "?"
    let op := getStr j "op" "apply"
    let t0 ← IO.monoMsNow
    let alloc (ps : ProofState) : IO Nat := do
      -- Taking the ref's value lets push reuse its backing storage. A get/set
      -- pair retains the old array and copies all previously allocated slots.
      states.modifyGet fun ⟨base, slots⟩ => (base + slots.size, ⟨base, slots.push (some ps)⟩)
    -- A request may set its own wall-clock cap; `0` disarms, an absent field
    -- inherits `--timeout`. As `heartbeats` (whose `0` inherits instead), and
    -- for the same reason: a search tightens a step without restarting the server.
    let (timeoutMs, hb) ← match budgetField? j "timeout_ms", budgetField? j "heartbeats" with
      | .ok t, .ok h => pure (t.getD defaultTimeoutMs, h.getD 0)
      | .error e, _ | _, .error e => return errJson id e
    -- Run one step under the deadline, reporting a timeout as such rather than
    -- as whatever the interrupt happened to unwind to.
    let stepped (ps : ProofState) (tac : String) (hb : Nat)
        (prepared? : Option PreparedTactic) (render : Bool := true) :
        IO (Except String (ProofState × String × Verdict)) := do
      -- A search has its index built before the step's clock starts, as a checked request does. Built
      -- inside the step, the build is cut short by the step's budget and dropped, or outlasts the grace
      -- period and takes the server down with every state it holds; the next search starts over.
      Lean.Turbo.ensureSearchIndexes warm.env tac (step := true)
      if isolateTactics then
        return ← isolatedStep warm fresh ps tac hb timeoutMs scratch prepared? render
      -- What the kernel built for a check that the deadline stops is freed once the step is answered (`serverLoop`):
      -- freed where the kernel stops, it held back the answer, and could take longer than the grace and end the
      -- server (B399). An earlier candidate's of `apply_many` is freed first, so that one at a time is kept (and
      -- `apply_many` frees it before the candidate's clock starts).
      freeDeferredKernelStates
      if useCWatchdog then
        cancelReset
        deferKernelFrees true
        if timeoutMs > 0 then
          tacticWatchdogArm (UInt64.ofNat timeoutMs) id
        let r ← try
            stepTacticCore warm fresh ps tac hb none prepared? render
          catch e => pure (.error e.toString)
          finally
            deferKernelFrees false
        let timedOut := timeoutMs > 0 && ((← Lean.Turbo.interrupted) == 2 || (← Lean.Turbo.deadlinePassed))
        if timeoutMs > 0 then
          tacticWatchdogDisarm
        cancelReset
        if timedOut then
          return .error s!"tactic exceeded its {timeoutMs} ms deadline"
        else return r
      deferKernelFrees true
      let tk? ← wd.arm timeoutMs id
      let r ← try
          stepTacticCore warm fresh ps tac hb tk? prepared? render
        finally
          wd.disarm
          deferKernelFrees false
      match tk? with
      | some tk =>
        if ← tk.isSet then
          return .error s!"tactic exceeded its {timeoutMs} ms deadline"
        else return r
      | none => return r
    match op with
    | "init" =>
      -- `preamble` and `decl` come from the dataset and are trusted; the
      -- policy, if any, governs what is applied to the state from here on.
      match ← initState warm fresh (getStr j "preamble") (getStr j "decl") strict with
      | .error e => return errJson id e
      | .ok (ps, rendered) =>
        let ps := { ps with strict := strict }
        let sid ← alloc ps
        return stateJson id sid rendered ps.goals.length ((← IO.monoMsNow) - t0) {}
    | "apply" =>
      let render ← match renderField? j with
        | .ok b => pure b
        | .error e => return errJson id e
      match ← requestedState states j with
      | .error e => return errJson id e
      | .ok ps =>
        let (refusal, prepared) ← preparePolicyTactic warm ps (getStr j "tactic")
        if let some r := refusal then
          return refusalJson id r
        match ← stepped ps (getStr j "tactic") hb prepared render with
        | .error e => return errJson id e
        | .ok (ps', rendered, v) =>
          let sid' ← alloc ps'
          return stateJson id sid' rendered ps'.goals.length ((← IO.monoMsNow) - t0) v
    | "apply_many" =>
      -- Best-first search expands a node by trying every candidate tactic the
      -- policy proposed against the *same* state. Done one request at a time
      -- that is one stdin/stdout round trip per candidate, and the server is
      -- single-threaded, so the driver pays the latency k times to learn k
      -- independent facts. One request, k answers, same semantics: each tactic
      -- is applied to `state` independently, exactly as separate `apply`
      -- requests would have been, and each success allocates its own state id.
      let render ← match renderField? j with
        | .ok b => pure b
        | .error e => return errJson id e
      match ← requestedState states j with
      | .error e => return errJson id e
      | .ok ps =>
        let .ok tactics := j.getObjValAs? (Array String) "tactics"
          | return errJson id "`tactics` must be an array of strings"
        -- Identical candidate strings are one computation. A policy sampled K
        -- times returns the same tactic more than once as a matter of course,
        -- and applying it twice to the same immutable state gives the same
        -- answer. Each occurrence still gets its own result and, on success,
        -- its own state id -- as separate `apply` requests would have -- so a
        -- driver indexing by position or by id sees nothing different.
        let mut unique : Array String := Array.mkEmpty tactics.size
        let mut firstIdx : Array Nat := Array.mkEmpty tactics.size
        let mut seen : Std.HashMap String Nat := Std.HashMap.emptyWithCapacity tactics.size
        for tac in tactics do
          match seen[tac]? with
          | some k => firstIdx := firstIdx.push k
          | none   =>
            let k := unique.size
            seen := seen.insert tac k
            firstIdx := firstIdx.push k
            unique := unique.push tac
        -- Under `--strict` a refused candidate is answered here and never
        -- reaches a probe, a lane or the serial loop; only the rest run.
        let preparations ← if ps.strict then unique.mapM (preparePolicyTactic warm ps ·) else pure #[]
        let refusals := if ps.strict then preparations.map (·.1) else unique.map fun _ => none
        let runnable := (List.range unique.size).filter (fun i => refusals[i]!.isNone) |>.toArray
        let toRun := runnable.map (unique[·]!)
        -- Before any candidate's clock starts, in a lane or in a child: see `stepped`.
        for tac in toRun do Lean.Turbo.ensureSearchIndexes warm.env tac (step := true)
        let prepared := if ps.strict then runnable.map fun i => preparations[i]!.2 else #[]
        let probes ← if isolateTactics then
          probeTacticsBounded warm fresh ps toRun hb timeoutMs scratch prepared
        else
          pure (#[] : Array (Except String Unit))
        let (useLanes, lanePrepared) ←
          if laneWatchdogs.size > 1 && toRun.size > 1 then
            prepareLanes warm ps toRun prepared
          else
            pure (false, prepared)
        -- Lanes answer `none` for a batch whose candidates wrote in the libraries' references: it runs again here (B519b).
        let laned ← if useLanes then
          stepCandidates warm fresh ps toRun hb timeoutMs laneWatchdogs lanePrepared render id
        else
          pure none
        let ran ← if let some outcomes := laned then pure outcomes else do
          let mut outcomes : Array CandidateOutcome := Array.mkEmpty toRun.size
          for i in [0:toRun.size] do
            let tac := toRun[i]!
            -- What the kernel kept for the candidate before, stopped in the kernel, is freed before this one's clock
            -- starts, so that this one's `ms` is what it took (B417). The last one's is freed once all are answered.
            freeDeferredKernelStates
            -- And it begins with the working directory and the environment variables the server began with, which
            -- the one before may have changed (B462); lanes, which run candidates at once, get them back after the
            -- request.
            restoreKeptState
            let ts ← IO.monoMsNow
            -- Per tactic, not per request: a batch of 32 candidates should not
            -- give one runaway 32 times the budget.
            let outcome ← if isolateTactics then
                match probes[i]? with
                | none => pure (.error "isolated tactic probe returned no result")
                | some probe => match probe with
                  | .error e => pure (.error e)
                  | .ok _ => replayIsolated timeoutMs (stepTacticCore warm fresh ps tac hb none (prepared.getD i none) render)
              else
                stepped ps tac hb (prepared.getD i none) render
            outcomes := outcomes.push (outcome, (← IO.monoMsNow) - ts)
          pure outcomes
        -- Back to one outcome per unique candidate, refused ones included.
        let mut outcomes : Array CandidateOutcome := #[]
        let mut next := 0
        for r in refusals do
          match r with
          | some refusal => outcomes := outcomes.push (.error refusal.message, 0)
          | none =>
            outcomes := outcomes.push (ran[next]?.getD (.error "candidate returned no result", 0))
            next := next + 1
        let mut results : Array Json := #[]
        let mut reported : Array Bool := Array.replicate unique.size false
        for i in [0:tactics.size] do
          let tac := tactics[i]!
          let k := firstIdx[i]!
          -- A duplicate reports the time it cost, which is none.
          let ms := if reported[k]! then 0 else outcomes[k]!.2
          reported := reported.set! k true
          match outcomes[k]!.1 with
          | .error e =>
            -- `ms` on a failure too: a search spends a third of its time on
            -- candidates that fail, and without this nobody could see how much.
            let policy := match refusals[k]! with
              | some r => [("policy", Json.str r.rule.name)]
              | none => []
            results := results.push (Json.mkObj ([
              ("tactic", Json.str tac), ("ok", Json.bool false), ("error", Json.str e),
              ("ms", jnat ms)] ++ policy))
          | .ok (ps', rendered, v) =>
            let sid' ← alloc ps'
            let n := ps'.goals.length
            results := results.push (Json.mkObj ([
              ("tactic", Json.str tac), ("ok", Json.bool true), ("state", jnat sid'),
              ("goals", Json.str rendered), ("n_goals", jnat n),
              ("done", Json.bool (n == 0)),
              ("ms", jnat ms)] ++ verdictFields v))
        return Json.mkObj [
          ("id", Json.str id), ("ok", Json.bool true),
          ("results", Json.arr results), ("ms", jnat ((← IO.monoMsNow) - t0))]
    | "render" =>
      match ← requestedStateWithId states j with
      | .error e => return errJson id e
      | .ok (sid, ps) =>
        match ← renderStateWithCache warm fresh ps with
        | .error e => return errJson id e
        | .ok (rendered, goalStrings) =>
          states.modify fun ⟨base, slots⟩ =>
            if base ≤ sid && sid - base < slots.size then
              let idx := sid - base
              match slots[idx]! with
              | some cur => ⟨base, slots.set! idx (some { cur with goalStrings })⟩
              | none => ⟨base, slots⟩
            else ⟨base, slots⟩
          let n := ps.goals.length
          return Json.mkObj [
            ("id", Json.str id), ("ok", Json.bool true), ("state", jnat sid),
            ("goals", Json.str rendered), ("n_goals", jnat n),
            ("done", Json.bool (n == 0)), ("ms", jnat ((← IO.monoMsNow) - t0))]
    | "drop" =>
      let .ok sid := j.getObjValAs? Nat "state" | return errJson id badState
      -- Keep ids stable: a dropped slot is never reused for another state.
      states.modify fun ⟨base, slots⟩ =>
        if base ≤ sid && sid - base < slots.size then ⟨base, slots.set! (sid - base) none⟩ else ⟨base, slots⟩
      return Json.mkObj [("id", Json.str id), ("ok", Json.bool true)]
    | "drop_many" =>
      let .ok sids := j.getObjValAs? (Array Nat) "states"
        | return errJson id "`states` must be an array of state ids"
      let dropped ← states.modifyGet fun ⟨base, slots⟩ => Id.run do
        let mut slots := slots
        let mut count := 0
        for sid in sids do
          if base ≤ sid && sid - base < slots.size then
            let idx := sid - base
            if slots[idx]!.isSome then
              slots := slots.set! idx none
              count := count + 1
        return (count, ⟨base, slots⟩)
      return Json.mkObj [("id", Json.str id), ("ok", Json.bool true), ("dropped", jnat dropped)]
    | "reset" =>
      states.modify fun ⟨base, slots⟩ => ⟨base + slots.size, #[]⟩
      tacticParseCacheRef.set {}
      releaseSession
      return Json.mkObj [("id", Json.str id), ("ok", Json.bool true)]
    | "stats" =>
      let t ← states.get
      let live := t.slots.foldl (fun acc o => if o.isSome then acc + 1 else acc) 0
      return Json.mkObj [("id", Json.str id), ("ok", Json.bool true),
                         ("allocated", jnat (t.base + t.slots.size)), ("live", jnat live)]
    | _ => return errJson id s!"unknown op '{op}'"

/-- Read requests until stdin closes, answering each immediately.

Streaming, not batched: a search driver decides its next request from the answer
to the last one, so the batch-and-dispatch shape the other modes use cannot work
here.

One process holds one environment and all its states. Sharding across forked
workers would need requests routed back to whichever worker owns the state --
state is not transferable, since an `MVarId` means nothing in another process's
context. Run one server per search thread instead; they share nothing. -/
partial def serverLoop (warm : Command.State) (timeoutMs : Nat := 0)
    (isolateTactics : Bool := false) (scratch : String := "/tmp/leaner")
    (tacticLanes : Nat := 1) (strict : Bool := false) (ownScratch : Bool := false) : IO Unit := do
  let stdin ← IO.getStdin
  let stdout ← IO.getStdout
  -- `scratch` is removed with the process only where it is the process's own (B577).
  let ownDir := if ownScratch then some scratch else none
  let warm ← Lean.Turbo.withSharedInstances warm
  let useCWatchdog ← if tacticLanes ≤ 1 && !isolateTactics then
      try
        tacticWatchdogStart (UInt64.ofNat hardTimeoutGraceMs) (UInt64.ofNat kernelGraceMs) (ownDir.getD "")
        setSingleThreaded true
        -- Shared kernel reductions stay off by default (B335); `Engine/Main.lean` enables them when
        -- `--shared-reductions` is passed, and `type_checker.cpp` activates them once single-threaded.
        pure true
      catch _ => pure false
    else pure false
  let states ← IO.mkRef ({} : StateTable)
  let fresh : Fresh ← IO.mkRef (warm.ngen, warm.nextMacroScope)
  let wd ← Watchdog.new ownDir
  -- `.dedicated`: it spends its life asleep, and a default-priority task would
  -- hold a slot in the task thread pool to do it. When `useCWatchdog` is active,
  -- the pure-C pthread handles deadlines with zero Lean runtime threads.
  let poller? ← if isolateTactics || useCWatchdog then pure none else do
    let poller ← IO.asTask (prio := Task.Priority.dedicated) wd.run
    pure (some poller)
  let mut laneWatchdogs := #[]
  let mut lanePollers := #[]
  if tacticLanes > 1 then
    for _ in [:tacticLanes] do
      let lane ← Watchdog.new ownDir
      laneWatchdogs := laneWatchdogs.push lane
      lanePollers := lanePollers.push (← IO.asTask (prio := Task.Priority.dedicated) lane.run)
  -- A step's code can change the working directory and the environment variables: each step begins with those the
  -- server began with (B462, B463).
  keepCheckingState
  let rec go : IO Unit := do
    let line ← stdin.getLine
    if line.isEmpty then
      return
    let t := line.trimAscii.toString
    unless t.isEmpty do
      let resp ← try Lean.Turbo.withCandidateStreams <| handle warm fresh wd timeoutMs isolateTactics scratch states t laneWatchdogs strict useCWatchdog
                 catch e => pure (errJson "?" e.toString)
      stdout.putStrLn resp.compress
      stdout.flush
      -- What the kernel built for a step that its deadline stopped, kept until the step was answered (B399).
      freeDeferredKernelStates
      restoreKeptState
    go
  -- An exception no Lean code catches unwinds past the `finally` below, which stops the watchdogs, and ends this
  -- thread: the process ends with it, rather than wait for a watchdog that polls on (B367).
  endProcessWithThread true
  try go
  finally
    endProcessWithThread false
    if useCWatchdog then
      try tacticWatchdogDisarm catch _ => pure ()
    for lane in laneWatchdogs do lane.shutdown
    for poller in lanePollers do
      let _ ← IO.wait poller
    if let some poller := poller? then
      wd.shutdown
      let _ ← IO.wait poller

end Lean.Turbo.Engine
