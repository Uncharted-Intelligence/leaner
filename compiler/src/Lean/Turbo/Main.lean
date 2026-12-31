/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Check
import Lean.Turbo.Engine.Main
import Lean.Turbo.ParallelBlocks
import Lean.Turbo.Leaner
import Init.Data.String.Legacy
import Std.Sync.Channel
import Lean.Turbo.Json

/-! JSONL batch mode compiled into Lean. A supervisor owns the protocol and a
replaceable worker owns the warm imports. Hard deadlines cover
writing, elaboration, kernel replay, axiom collection, and reading the response. -/

public section
namespace Lean.Turbo

private structure Config where
  imports : String := "Std"
  heartbeats : Nat := 200000
  timeoutMs : Nat := 60000
  startupTimeoutMs : Nat := 120000
  strict : Bool := false
  worker : Bool := false
  maxPrepared : Nat := 64
  /-- Map the warm imports from a header snapshot; see `Engine.Cli.warmEnv`. -/
  snapshot : Option String := none
  snapshotInMemory : Bool := false
  /-- `--native-tactics DIR`: a validated native tactic bundle (see the pool's flag); the image
      must have been saved with the same bundle. -/
  nativeTactics : Option String := none
  sharedInstances : Bool := true
  candidateSnapshots : Nat := 4
  stopAtFirstError : Bool := false
  headerCache : Nat := 0
  /-- Share the trusted headers made only of scope commands across statements (`ReuseConfig.scopeHeaders`). -/
  scopeHeaders : Bool := true
  headerPrefixes : Nat := 0
  singleThreaded : Bool := true
  /-- `--shared-reductions`: the kernel answers a closed term's reduction or type from an earlier check of the worker
      (`setSharedReductionEnv`). Off by default: such an answer skips the heartbeats and recursion depth that `lean`'s
      kernel spends on it, so a check could pass under limits `lean` exceeds (B335). -/
  sharedReductions : Bool := false
  /-- `--deadline-ms N`: a check stops once `N` ms have passed unless its request names its own
      `deadline_ms`; `0` for none. The worker answers `"status": "timeout"` and keeps its state. -/
  deadlineMs : Nat := 0
  /-- `--cancel-grace-ms N`: after `--timeout-ms`, how long the supervisor waits for the worker to
      stop the check at its next interruption point before killing and restarting it. -/
  cancelGraceMs : Nat := 3000
  /-- `--block-helpers N`: processes forked per candidate to prove its `have … := by` blocks alongside
      the worker (`Lean.Turbo.ParallelBlocks`); `0` proves them in order. -/
  blockHelpers : Nat := 0
  /-- `--blocks-dir DIR`, from a supervisor to its workers: where their block helpers leave their files. -/
  blocksDir : Option String := none
  /-- `--owner PIPE`, from a supervisor to its workers: its pipe, by which they end when it is gone. -/
  owner : UInt32 := 0xFFFFFFFF

private def positive (flag value : String) : Except String Nat := do
  let some n := value.toNat? | throw s!"{flag}: expected a positive integer"
  if n == 0 then throw s!"{flag}: expected a positive integer"
  return n

private def option (cfg : Config) (flag value : String) : Except String Config := do
  match flag with
  | "--imports" =>
    if (value.splitOn ",").any (·.trimAscii.isEmpty) then throw "--imports: empty module name"
    return { cfg with imports := value }
  | "--heartbeats" => return { cfg with heartbeats := ← positive flag value }
  | "--candidate-snapshots" =>
    let some n := value.toNat? | throw s!"{flag}: expected a nonnegative integer"
    return { cfg with candidateSnapshots := n }
  | "--header-prefixes" =>
    let some n := value.toNat? | throw s!"{flag}: expected a nonnegative integer"
    return { cfg with headerPrefixes := n }
  | "--header-cache" =>
    let some n := value.toNat? | throw s!"{flag}: expected a nonnegative integer"
    return { cfg with headerCache := n }
  | "--block-helpers" =>
    let some n := value.toNat? | throw s!"{flag}: expected a nonnegative integer"
    return { cfg with blockHelpers := n }
  | "--blocks-dir" => return { cfg with blocksDir := some value }
  | "--owner" => return { cfg with owner := (value.toNat?.getD 0xFFFFFFFF).toUInt32 }
  | "--timeout-ms" => return { cfg with timeoutMs := ← positive flag value }
  | "--deadline-ms" => return { cfg with deadlineMs := ← positive flag value }
  | "--cancel-grace-ms" => return { cfg with cancelGraceMs := ← positive flag value }
  | "--startup-timeout-ms" => return { cfg with startupTimeoutMs := ← positive flag value }
  | "--max-prepared" => return { cfg with maxPrepared := ← positive flag value }
  | "--snapshot" => return { cfg with snapshot := some value }
  | "--native-tactics" => return { cfg with nativeTactics := some value }
  | _ => throw s!"unknown turbo option `{flag}`"

private def parseArgs : List String → Config → Except String Config
  | [], cfg => pure cfg
  | "--strict" :: rest, cfg => parseArgs rest { cfg with strict := true }
  | "--stop-at-first-error" :: rest, cfg => parseArgs rest { cfg with stopAtFirstError := true }
  | "--worker" :: rest, cfg => parseArgs rest { cfg with worker := true }
  | "--snapshot-in-memory" :: rest, cfg => parseArgs rest { cfg with snapshotInMemory := true }
  | "--no-shared-instances" :: rest, cfg => parseArgs rest { cfg with sharedInstances := false }
  | "--no-scope-header-cache" :: rest, cfg => parseArgs rest { cfg with scopeHeaders := false }
  | "--mt-worker" :: rest, cfg => parseArgs rest { cfg with singleThreaded := false }
  | "--shared-reductions" :: rest, cfg => parseArgs rest { cfg with sharedReductions := true }
  | "--no-shared-reductions" :: rest, cfg => parseArgs rest { cfg with sharedReductions := false }
  | flag :: value :: rest, cfg => do parseArgs rest (← option cfg flag value)
  | [flag], _ => throw s!"missing value for turbo option `{flag}`"

private def help : String :=
  "Usage: lean [Lean options] --turbo [batch options]\n\
  Read JSONL requests {id, cmd, target, statement, header?, deadline_ms?} from stdin.\n\
  Prepared operations: prepare, check-prepared, check-proof, drop, reset (see README).\n\
  --imports MODULES          comma-separated warm imports (default Std)\n\
  --snapshot FILE            map the warm imports from a header snapshot (--mode pool --save-snapshot)\n\
  --snapshot-in-memory       copy the snapshot image into (huge-page) memory instead of mapping it\n\
  --native-tactics DIR       load a native tactic bundle (built by scripts/build-native-tactics.py);\n\
                             an image must have been saved with the same bundle\n\
  --no-shared-instances      do not share closed instance answers between a statement's candidates\n\
  --candidate-snapshots N    recent candidates kept per statement (default 4; 0 disables reuse)\n\
  --header-prefixes N        parsed command checkpoints per cached header (default 0)\n\
  --header-cache N           identical trusted headers retained across statements (default 0)\n\
  --no-scope-header-cache    elaborate even a header of scope commands (namespace, section, end, open,\n\
                             variable, universe, set_option) again for each statement\n\
  --block-helpers N          processes forked per candidate to prove its have-blocks alongside the\n\
                             worker (default 0: in order)\n\
  --mt-worker                keep the worker in multi-threaded mode (atomic reference counts)\n\
  --shared-reductions        let the kernel share closed-term reductions across checks (off by default:\n\
                             a shared answer skips the heartbeats Lean's kernel spends)\n\
  --heartbeats N             per-command heartbeat budget (default 200000)\n\
  --timeout-ms N             per-request wall deadline (default 60000); past it the worker is asked\n\
                             to stop the check and keeps its state (status timeout or canceled)\n\
  --cancel-grace-ms N        how long to wait for that before killing the worker (default 3000)\n\
  --deadline-ms N            every check's own wall-clock budget, unless the request names\n\
                             deadline_ms (default none); a prepare takes only its own\n\
  --startup-timeout-ms N     import/restart deadline (default 120000)\n\
  --max-prepared N           retained theorem limit (default 64); drop/reset release them\n\
  --stop-at-first-error      end a candidate at its first error; reports only that one\n\
  --strict                   accept only Lean's standard axioms and refuse code that runs while checking"

private def resultJson (id : Json) (r : Result) (status := "checked") : Json :=
  let status := if r.canceled then "canceled" else if r.timedOut then "timeout" else status
  Json.mkObj <| [
    ("id", id), ("ok", toJson r.ok), ("status", toJson status),
    ("ms", toJson r.elapsedMs), ("errors", toJson r.errors),
    ("warnings", toJson r.warnings), ("decls", toJson r.decls),
    ("axioms", toJson r.axioms), ("bad_axioms", toJson r.badAxioms),
    ("used_sorry", toJson (r.axioms.contains "sorryAx")),
    ("canceled", toJson r.canceled), ("timeout", toJson r.timedOut)] ++
    (if r.undecidedBinding then [("undecided_binding", toJson true)] else []) ++
    (r.policy.toList.map fun p => ("policy", toJson p))

private def decodeRequest (json : Json) : Except String Request := do
  let fields ← json.getObj?
  for (key, _) in fields.toArray do
    unless ["id", "cmd", "target", "statement", "header", "deadline_ms"].contains key do
      throw s!"unknown request field `{key}`"
  let req : Request ← fromJson? json
  if req.target.isEmpty || req.statement.trimAscii.isEmpty then
    throw "target and statement must be nonempty"
  return req

private inductive Operation where
  | check (req : Request)
  | prepare (id target statement : String) (header : String)
  | candidate (id handle cmd : String)
  | proof (id handle proof : String)
  | drop (id handle : String)
  | reset (id : String)

private def decodeOperation (json : Json) : Except String Operation := do
  let fields ← json.getObj?
  discard <| budgetField? json "deadline_ms"
  if !(fields.contains "op") then return .check (← decodeRequest json)
  let op ← json.getObjValAs? String "op"
  let allowed ← match op with
    | "prepare" => pure ["id", "op", "target", "statement", "header", "deadline_ms"]
    | "check-prepared" => pure ["id", "op", "handle", "cmd", "deadline_ms"]
    | "check-proof" => pure ["id", "op", "handle", "proof", "deadline_ms"]
    | "drop" => pure ["id", "op", "handle"]
    | "reset" => pure ["id", "op"]
    | _ => throw s!"unknown operation `{op}`"
  for (key, _) in fields.toArray do
    unless allowed.contains key do throw s!"unknown request field `{key}`"
  let id ← json.getObjValAs? String "id"
  match op with
  | "prepare" =>
    let target ← json.getObjValAs? String "target"
    let statement ← json.getObjValAs? String "statement"
    if target.isEmpty || statement.trimAscii.isEmpty then throw "target and statement must be nonempty"
    let header ← if fields.contains "header" then json.getObjValAs? String "header" else pure ""
    return .prepare id target statement header
  | "check-prepared" => return .candidate id (← json.getObjValAs? String "handle") (← json.getObjValAs? String "cmd")
  | "check-proof" => return .proof id (← json.getObjValAs? String "handle") (← json.getObjValAs? String "proof")
  | "drop" => return .drop id (← json.getObjValAs? String "handle")
  | _ => return .reset id

private structure PreparedStore where
  nonce : String
  next : Nat := 0
  entries : Std.HashMap String PreparedTheorem := {}
  /-- Verdicts of `check-prepared` by handle and candidate: a client that asks about the same
  candidate again gets the answer at once. Interrupted checks are not kept. -/
  verdicts : Std.HashMap (String × String) Json := {}

/-- How many `check-prepared` verdicts a worker remembers before starting over. -/
private def verdictCacheCapacity : Nat := 20000

private def execute (base : Elab.Command.State) (cfg : Config) (store : IO.Ref PreparedStore)
    (op : Operation) : IO Json := do
  match op with
  | .check req => return resultJson (toJson req.id) (← check base req cfg.strict)
  | .prepare id target statement header =>
    let s ← store.get
    if s.entries.size ≥ cfg.maxPrepared then
      return resultJson (toJson id) { errors := #["prepared context limit reached; drop or reset contexts"] } "prepare-failed"
    let (result, prepared) ← prepare base target statement header cfg.strict
    match prepared with
    | none => return resultJson (toJson id) result "prepare-failed"
    | some prepared =>
      let handle := s!"{s.nonce}:{s.next}"
      store.set { s with next := s.next + 1, entries := s.entries.insert handle prepared }
      return (resultJson (toJson id) result "prepared").setObjVal! "handle" (toJson handle)
  | .candidate id handle cmd =>
    match (← store.get).entries[handle]? with
    | none => return resultJson (toJson id) { errors := #["unknown or expired prepared handle"] } "invalid-handle"
    | some prepared =>
      if let some verdict := (← store.get).verdicts[(handle, cmd)]? then
        return (verdict.setObjVal! "id" (toJson id)).setObjVal! "cached" (toJson true)
      ensureSearchIndexes base.env cmd
      let result ← checkPrepared prepared cmd
      let verdict := resultJson (toJson id) result
      unless result.canceled || result.timedOut do
        store.modify fun s => { s with verdicts :=
          (if s.verdicts.size ≥ verdictCacheCapacity then {} else s.verdicts).insert (handle, cmd) verdict }
      return verdict
  | .proof id handle proof =>
    match (← store.get).entries[handle]? with
    | none => return resultJson (toJson id) { errors := #["unknown or expired prepared handle"] } "invalid-handle"
    | some prepared =>
      ensureSearchIndexes base.env proof
      return resultJson (toJson id) (← checkProof prepared proof)
  | .drop id handle =>
    let s ← store.get
    if !s.entries.contains handle then
      return resultJson (toJson id) { errors := #["unknown or expired prepared handle"] } "invalid-handle"
    store.set { s with entries := s.entries.erase handle,
                       verdicts := s.verdicts.filter fun (h, _) _ => h != handle }
    return resultJson (toJson id) { ok := true } "dropped"
  | .reset id =>
    clearHeaderCache
    store.modify fun s => { s with entries := {}, verdicts := {} }
    return resultJson (toJson id) { ok := true } "reset"

private def writeJson (out : IO.FS.Stream) (json : Json) : IO Unit := do
  out.putStrLn json.compress
  out.flush

/-- Where a worker's block helpers leave their files: the directory its supervisor made for its workers, or one
of the worker's own. A fixed directory in `/tmp` is shared with every other user of the host, and belongs to the
first of them. -/
private def blocksDir (cfg : Config) : IO System.FilePath :=
  match cfg.blocksDir with
  | some dir => pure dir
  | none => if cfg.blockHelpers > 0 then IO.FS.createTempDir else pure "/tmp"

private def warmState (cfg : Config) (opts : Options) : IO Elab.Command.State := do
  setReuseConfig { sharedInstances := cfg.sharedInstances, candidateSnapshots := cfg.candidateSnapshots, stopAtFirstError := cfg.stopAtFirstError, headerCache := cfg.headerCache, scopeHeaders := cfg.scopeHeaders, headerPrefixes := cfg.headerPrefixes }
  ParallelBlocks.install cfg.blockHelpers (← blocksDir cfg)
  let bundle? ← match cfg.nativeTactics with
    | some directory => Engine.Native.load directory
    | none => pure none
  if let some file := cfg.snapshot then Lean.Turbo.Engine.Native.checkSnapshotBundle file bundle?
  -- Loading the bundle ran under `withImporting`, which clears the flag the snapshot load needs.
  unsafe enableInitializersExecution
  -- `Elab.async` unset, so off (its default), not set off: a site that sets it off, where `lean` checks a declaration
  -- at once in the kernel, can then be told apart (`Lean.Turbo.checkedAtOnce`, B338).
  let opts := (heartbeatOptions cfg.heartbeats opts)
    |>.set `autoImplicit false |>.set `relaxedAutoImplicit false
    |>.erase `Elab.async
  -- On unless the command line sets it, as `lean` sets it for a file (`runFrontend`): `#where` shows it there (B736).
  let opts := internal.cmdlineSnapshots.setIfNotSet opts true
  -- Every declaration a check adds is replayed through the kernel by `Lean.Turbo.check`, so the
  -- elaborator's own kernel pass would check each proof and auxiliary lemma a second time. A flag tells
  -- `addDecl`, not an option, which a candidate's code would read (B337).
  kernelDeferredRef.set true
  let warm ← Engine.Cli.warmEnv cfg.imports cfg.snapshot opts (leakEnv := false)
    (snapshotInMemory := cfg.snapshotInMemory)
  return { Elab.Command.mkState warm.env {} opts with infoState.enabled := false }

private def workerMain (cfg : Config) (opts : Options) : IO UInt32 := do
  Engine.endWith cfg.owner
  let output ← IO.getStdout
  let base ← IO.withStdout (← logStream) (warmState cfg opts)
  -- The worker's import is done and nothing else runs in this process (`Elab.async` is off).
  if cfg.singleThreaded then Engine.setSingleThreaded true
  if cfg.sharedReductions then setSharedReductionEnv base.env
  -- The supervisor stops an overlong check with a signal; see `awaitReply`.
  try Engine.installCancelHandler catch e => IO.eprintln s!"[leaner] WARNING: the worker cannot be cancelled ({e})"
  -- What the kernel built for a check that a deadline or the supervisor's signal stops is freed after the answer, as in
  -- the pool: freed where the kernel stopped, it held back the answer by seconds, past `--cancel-grace-ms` (B404).
  Engine.deferKernelFrees true
  -- Each request begins in the folder and with the environment variables the worker began with, as `lean FILE`
  -- begins every file (B462, B463).
  Engine.keepCheckingState
  writeJson output <| Json.mkObj [("event", toJson "ready"), ("protocol", toJson (1 : Nat))]
  let store ← IO.mkRef { nonce := toString (← IO.getRandomBytes 16).data.toList : PreparedStore }
  let input ← IO.getStdin
  repeat
    let line ← input.getLine
    if line.isEmpty then break
    let (response, freeing) ← withCandidateStreams do
      match parseJson line with
      | .error e => pure (resultJson .null { errors := #[e] } "invalid-request", false)
      | .ok json =>
        match decodeOperation json with
        | .error e => pure (resultJson .null { errors := #[e] } "invalid-request", false)
        | .ok op =>
          Engine.cancelReset
          -- `--deadline-ms` is each check's budget. A `prepare` builds what later checks use, which is not
          -- charged to them, so it takes only a deadline it names itself.
          let deadline? := (budgetField? json "deadline_ms").toOption.join
          Engine.setDeadlineMs (if op matches .prepare .. then deadline?.getD 0 else deadline?.getD cfg.deadlineMs)
          let response ← execute base cfg store op
          -- The kernel keeps what it built only for a check that a stop reached: the deadline, the supervisor's
          -- signal, or a cancellation token, such as one that the candidate's code passes to the kernel itself (B410c).
          let freeing ← Engine.kernelStatesKept
          Engine.setDeadlineMs 0
          pure (response, freeing)
    -- After such a check the worker says it frees what the kernel kept, and reports when it is done: the supervisor
    -- sends the next request only then, so that the free, which takes seconds after a long reduction, does not count
    -- against that request's `--timeout-ms` (B410).
    writeJson output (if freeing then response.setObjVal! "freeing" (toJson true) else response)
    Engine.freeDeferredKernelStates
    if freeing then writeJson output <| Json.mkObj [("event", toJson "freed")]
    Engine.restoreKeptState
  if cfg.blocksDir.isNone then ParallelBlocks.removeOwnFiles
  return 0

private structure Worker where
  child : IO.Process.Child { stdin := .piped, stdout := .piped, stderr := .inherit }
  stopped : IO.Ref Bool
  /-- The worker's reply lines, delivered by one reader task for the worker's lifetime; an empty
  line marks the end of the stream. -/
  replies : Std.CloseableChannel String
  /-- Set by the reader task once the worker's output has ended, which is when the worker has exited. -/
  exited : IO.Ref Bool
  /-- The pending request's deadline and the promise the timer task resolves once it passes. -/
  deadline : IO.Ref (Option (Nat × IO.Promise Unit))

private def stop (worker : Worker) : IO Unit := do
  if ← worker.stopped.get then return
  worker.stopped.set true
  try worker.child.kill catch _ => pure ()
  discard <| worker.child.wait

/-- Forwards the worker's output lines to its channel. One task per worker: spawning a reader task
per request cost tens of microseconds, a sizeable share of a short check. -/
private def readReplies (worker : Worker) : IO Unit := do
  repeat
    let line ← try worker.child.stdout.getLine catch _ => pure ""
    if line.isEmpty then worker.exited.set true
    discard <| worker.replies.send line
    if line.isEmpty then break
  try worker.replies.close catch _ => pure ()

/-- Resolves the pending deadline promise once its deadline passes, checking every few
milliseconds. One task per worker, for the same reason as `readReplies`. -/
private def runTimer (worker : Worker) : IO Unit := do
  repeat
    if ← worker.stopped.get then break
    IO.sleep 20
    if let some (deadline, promise) ← worker.deadline.get then
      if (← IO.monoMsNow) ≥ deadline then promise.resolve ()

/-- The worker's reply, or `none` once `timeoutMs` have passed without one. -/
private def awaitUntil (worker : Worker) (reply : Task (Option String)) (timeoutMs : Nat) :
    IO (Option (Option String)) := do
  let promise ← IO.Promise.new
  worker.deadline.set (some ((← IO.monoMsNow) + timeoutMs, promise))
  let outcome ← IO.waitAny [
    reply.map (sync := true) fun r => some r,
    promise.result?.map (sync := true) fun _ => none]
  worker.deadline.set none
  match outcome with
  | some line? => return some line?
  | none => return if ← IO.hasFinished reply then some reply.get else none

/-- Waits for the worker's next reply line. Past `timeoutMs` the worker is asked to stop its check
(`Engine.signalCancel`): it answers with status `canceled` at its next interruption point and
keeps its prepared contexts and caches. Only a worker that does not answer within `graceMs` more
is killed. -/
private def awaitReply (worker : Worker) (timeoutMs graceMs : Nat) : IO (Except String Json) := do
  let reply ← worker.replies.recv
  let decode (line? : Option String) : Except String Json :=
    match line? with
    | some line =>
      if line.isEmpty then .error "worker-exited"
      else (Json.parse line).mapError fun _ => "worker-protocol-error"
    | none => .error "worker-exited"
  match ← awaitUntil worker reply timeoutMs with
  | some line? => return decode line?
  | none =>
    try Engine.signalCancel worker.child.pid catch _ => pure ()
    match ← awaitUntil worker reply graceMs with
    | some line? => return decode line?
    | none =>
      stop worker
      return .error "timeout"

private def start (cfg : Config) (args : List String) (forwarded : Array String) : IO Worker := do
  let child ← IO.Process.spawn {
    cmd := (← IO.appPath).toString
    args := #["-j1"] ++ forwarded ++ #["--turbo", "--worker", "--owner", toString (← Engine.ownerPipe)] ++ args.toArray
    stdin := .piped, stdout := .piped, stderr := .inherit, setsid := true }
  let replies : Std.CloseableChannel String ← Std.CloseableChannel.new
  let deadline : IO.Ref (Option (Nat × IO.Promise Unit)) ← IO.mkRef none
  let worker : Worker := { child, stopped := ← IO.mkRef false, replies, exited := ← IO.mkRef false, deadline }
  discard <| (readReplies worker).asTask .dedicated
  discard <| (runTimer worker).asTask .dedicated
  let ready ← awaitReply worker cfg.startupTimeoutMs 0
  match ready with
  | .ok json =>
    if (json.getObjValAs? String "event").toOption == some "ready" then return worker
    stop worker
    throw <| IO.userError "invalid worker startup response"
  | .error e =>
    stop worker
    throw <| IO.userError s!"worker startup failed: {e}"

/-- Forwards the client's request line as received; the worker parses it again, so
re-serializing it here would only cost time. -/
private def send (worker : Worker) (line : String) : IO Unit := do
  worker.child.stdin.putStr (if line.endsWith "\n" then line else line ++ "\n")
  worker.child.stdin.flush

private def withPid (json : Json) (pid : UInt32) : Json :=
  json.setObjVal! "worker_pid" (toJson pid.toNat)

/-- Sends a request that `decodeOperation` accepted, whose id is `id`. The reply for the client and whether the worker
must be replaced; then whether the worker is freeing what the kernel kept for a stopped check (`awaitFreed`), which its
reply says in a field of the worker protocol, removed here. -/
private def dispatch (worker : Worker) (line : String) (id : Json) (timeoutMs graceMs : Nat) :
    IO (Json × Bool × Bool) := do
  let start ← IO.monoMsNow
  -- Writing to a worker that exited after `serve` looked fails, the runtime ignoring SIGPIPE, and the error ended the
  -- resident checker (B420): the request is answered as one whose worker exits during its check, with
  -- `checked: false` and no `worker_pid`, as one for which no worker starts (`serve`): the worker had ended, and
  -- never read it.
  try send worker line
  catch _ => return ((resultJson id { errors := #["worker-exited"] } "worker-exited").setObjVal! "checked" (toJson false),
    true, false)
  let reply ← awaitReply worker timeoutMs graceMs
  match reply with
  | .ok json =>
    if (json.getObjVal? "id").toOption == some id && (json.getObjValAs? Bool "ok").isOk then
      match json with
      | .obj fields =>
        if (json.getObjValAs? Bool "freeing").toOption == some true then
          return (withPid (.obj (fields.erase "freeing")) worker.child.pid, false, true)
      | _ => pure ()
      return (withPid json worker.child.pid, false, false)
    return (withPid (resultJson id { errors := #["invalid worker response"] } "worker-protocol-error") worker.child.pid,
      true, false)
  | .error e =>
    -- A check whose worker was ended at its timeout is undecided, as one that its deadline stopped is: `timeout`
    -- says so, where it said `false`, as for a refusal. The answer says how long the request took, where it said 0
    -- (found by an audit of the docs).
    let elapsedMs := (← IO.monoMsNow) - start
    return (withPid (resultJson id { errors := #[e], timedOut := e == "timeout", elapsedMs } e) worker.child.pid,
      true, false)

/-- After a reply that said the worker frees what the kernel kept for a stopped check: whether the worker reported the
free done within `boundMs`. The free takes about two thirds as long as the check took to fill what it frees, and the
check ran for at most `--timeout-ms` and `--cancel-grace-ms`, which is the bound the caller gives. -/
private def awaitFreed (worker : Worker) (boundMs : Nat) : IO Bool := do
  match ← awaitUntil worker (← worker.replies.recv) boundMs with
  | some (some line) =>
    match Json.parse line with
    | .ok json => return (json.getObjValAs? String "event").toOption == some "freed"
    | .error _ => return false
  | _ => return false

private def serve (cfg : Config) (args : List String) (forwarded : Array String) : IO UInt32 := do
  let current ← IO.mkRef (← start cfg args forwarded)
  let output ← IO.getStdout
  let input ← IO.getStdin
  -- Puts a new worker in place of the current one. One that did not start, as when it exits while it loads its
  -- imports, ended the resident checker with status 2, and the request in hand got no answer (B899). Now the error is
  -- returned, and the current worker, stopped, stays in place until a later request starts another.
  let replace : IO (Option String) := do
    stop (← current.get)
    try
      current.set (← start cfg args forwarded)
      return none
    catch e => return some (toString e)
  try
    writeJson output <| withPid (Json.mkObj [("event", toJson "ready"), ("protocol", toJson (1 : Nat)),
      ("imports", toJson cfg.imports)]) (← current.get).child.pid
    -- Whether the worker is freeing what the kernel kept for a stopped check, as its last reply said.
    let freeing ← IO.mkRef false
    repeat
      let line ← input.getLine
      if line.isEmpty then break
      if line.trimAscii.isEmpty then continue
      match parseJson line with
      | .error e => writeJson output <| resultJson .null { errors := #[e] } "invalid-request"
      | .ok req =>
        let id := (req.getObjVal? "id").toOption.getD .null
        match decodeOperation req with
        | .error e => writeJson output <| resultJson id { errors := #[e] } "invalid-request"
        | .ok _ =>
          -- The next request is sent, and its `--timeout-ms` begins, once the worker has freed what the kernel kept
          -- for a stopped check (B410); a worker that does not report it in time is replaced. The report is awaited
          -- only once there is a request to send, so that neither a client that closes stdin (B410b) nor a request
          -- refused here (B416) waits for the free; waiting takes the worker's next line, the one after its reply.
          let mut failed : Option String := none
          if ← freeing.swap false then
            unless ← awaitFreed (← current.get) (cfg.timeoutMs + cfg.cancelGraceMs) do
              failed ← replace
          -- A worker that exited between requests, killed by the system for instance, is replaced before the request
          -- is sent: writing to it ended the resident checker (B420). So is a stopped one, which a worker that did not
          -- start in its place left.
          let worker ← current.get
          if failed.isNone && ((← worker.exited.get) || (← worker.stopped.get)) then
            failed ← replace
          if let some e := failed then
            -- No worker took the request: it is answered as one whose worker exits during its check, with
            -- `checked: false`, as a pool answers a request that no worker took: the answer says nothing of the
            -- request, which can be sent again, where a worker that exits during a check may have been ended by it.
            writeJson output <| (resultJson id { errors := #[e] } "worker-exited").setObjVal! "checked" (toJson false)
          else
            let worker ← current.get
            let (reply, restart, frees) ← dispatch worker line id cfg.timeoutMs cfg.cancelGraceMs
            writeJson output reply
            if restart then
              -- A worker that does not start here is started again for the next request.
              discard replace
            else
              freeing.set frees
    return 0
  finally stop (← current.get)

/-- `serve`, with one directory for the block helpers of its workers when there are helpers. A worker is
stopped by a signal and cleans nothing up, so the directory is the supervisor's to remove: when its input ends, and
when SIGTERM, SIGINT or SIGHUP ends the supervisor itself, which left it behind (B602). -/
private def supervise (cfg : Config) (args : List String) (forwarded : Array String) : IO UInt32 := do
  if cfg.blockHelpers == 0 then return ← serve cfg args forwarded
  let dir ← IO.FS.createTempDir
  Engine.ownScratchDir dir.toString
  try serve cfg (args ++ ["--blocks-dir", dir.toString]) forwarded
  finally try IO.FS.removeDirAll dir catch _ => pure ()

/-- Entry point for `lean --turbo`; ordinary frontend behavior is unchanged. -/
@[export lean_turbo_main]
def main (args : List String) (opts : Options) (forwarded : Array String) : IO UInt32 := do
  -- The `leaner` command runs no checked code itself, and hands the terminal to what it starts.
  if args.head? == some "leaner" then return ← Leaner.main args.tail
  -- Checked text does not know the options Leaner adds, as Lean does not (`addedOptionsKnown`). The command line's
  -- were read before.
  unless addedOptionsKnown do forgetOptionDecls addedOptions
  Engine.keepStreams
  -- Every mode checks many requests in one process: the search tactics' import trees must serve each of them as a
  -- tree of its own would.
  Lean.Meta.LazyDiscrTree.setSharedImportTrees true
  if args == ["--help"] then
    IO.println (help ++ "\nUse --mode pool|tactic|kernel|replay|encode|dag for the migrated engine; `help` lists its flags.")
    return 0
  if args.contains "--mode" || args.head?.any (fun s => ["help", "regular", "elaborated", "graph"].contains s) then
    return ← Engine.main args
  match parseArgs args {} with
  | .error e => IO.eprintln s!"{e}\n{help}"; return 2
  | .ok cfg =>
    try
      if cfg.worker then workerMain cfg opts else supervise cfg args forwarded
    catch e => IO.eprintln s!"lean --turbo: {e}"; return 2

end Lean.Turbo
