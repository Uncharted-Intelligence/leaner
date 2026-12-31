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
import Lean.Turbo.Json

/-! JSONL batch mode compiled into Lean. A supervisor owns the protocol and a
replaceable worker owns the warm imports. Hard deadlines cover
writing, elaboration, kernel replay, axiom collection, and reading the response. -/

public section
namespace Lean.Turbo

@[extern "lean_turbo_handle_fd"]
private opaque handleFd (h : @& IO.FS.Handle) : IO UInt32

@[extern "lean_turbo_poll_handle"]
private opaque pollHandle (h : @& IO.FS.Handle) (timeoutMs : UInt32) : IO UInt8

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

private def pushJsonStr (acc s : String) : String :=
  Json.renderString s acc

private def pushJsonStrArr (acc : String) (xs : Array String) : String := Id.run do
  let mut out := acc.push '['
  for i in [:xs.size] do
    if i > 0 then out := out.push ','
    out := Json.renderString xs[i]! out
  return out.push ']'

private def pushBool (acc : String) (b : Bool) : String :=
  if b then acc ++ "true" else acc ++ "false"

/-- Direct JSON object body (everything after `{"id":...,`) for `Result`, bypassing `Json.mkObj`
RB-tree construction and re-serialization. -/
private def resultBodyStr (r : Result) (status := "checked") (extra : String := "") : String :=
  let status := if r.canceled then "canceled" else if r.timedOut then "timeout" else status
  let acc := pushBool "\"ok\":" r.ok
  let acc := pushJsonStr (acc ++ ",\"status\":") status
  let acc := acc ++ ",\"ms\":" ++ toString r.elapsedMs
  let acc := pushJsonStrArr (acc ++ ",\"errors\":") r.errors
  let acc := pushJsonStrArr (acc ++ ",\"warnings\":") r.warnings
  let acc := pushJsonStrArr (acc ++ ",\"decls\":") r.decls
  let acc := pushJsonStrArr (acc ++ ",\"axioms\":") r.axioms
  let acc := pushJsonStrArr (acc ++ ",\"bad_axioms\":") r.badAxioms
  let acc := pushBool (acc ++ ",\"used_sorry\":") (r.axioms.contains "sorryAx")
  let acc := pushBool (acc ++ ",\"canceled\":") r.canceled
  let acc := pushBool (acc ++ ",\"timeout\":") r.timedOut
  let acc := if r.undecidedBinding then acc ++ ",\"undecided_binding\":true" else acc
  let acc := match r.policy with
    | some p => pushJsonStr (acc ++ ",\"policy\":") p
    | none => acc
  acc ++ extra

private def resultLine (idJson body : String) : String :=
  "{\"id\":" ++ idJson ++ "," ++ body ++ "}"

private def resultStrLine (id : String) (r : Result) (status := "checked") (extra : String := "") : String :=
  resultLine (Json.renderString id) (resultBodyStr r status extra)

private def resultJsonLine (id : Json) (r : Result) (status := "checked") (extra : String := "") : String :=
  resultLine id.compress (resultBodyStr r status extra)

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

private def decodeOperation (json : Json) : Except String (Operation × Option Nat) := do
  let fields ← json.getObj?
  let deadlineMs ← budgetField? json "deadline_ms"
  if !(fields.contains "op") then return (.check (← decodeRequest json), deadlineMs)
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
  let parsed ← match op with
  | "prepare" =>
    let target ← json.getObjValAs? String "target"
    let statement ← json.getObjValAs? String "statement"
    if target.isEmpty || statement.trimAscii.isEmpty then throw "target and statement must be nonempty"
    let header ← if fields.contains "header" then json.getObjValAs? String "header" else pure ""
    pure <| .prepare id target statement header
  | "check-prepared" => pure <| .candidate id (← json.getObjValAs? String "handle") (← json.getObjValAs? String "cmd")
  | "check-proof" => pure <| .proof id (← json.getObjValAs? String "handle") (← json.getObjValAs? String "proof")
  | "drop" => pure <| .drop id (← json.getObjValAs? String "handle")
  | _ => pure <| .reset id
  return (parsed, deadlineMs)

private structure PreparedEntry where
  prepared : PreparedTheorem
  /-- Per-handle cached verdict bodies (everything after `{"id":...,`) keyed by `(isProof, text)`:
  `false` for `check-prepared`, `true` for `check-proof`. Keeping verdicts inside the handle makes
  `drop` O(1) and cache hits zero-parse/zero-serialize. -/
  verdicts : Std.HashMap (Bool × String) String := {}

private structure PreparedStore where
  nonce : String
  next : Nat := 0
  entries : Std.HashMap String PreparedEntry := {}
  totalVerdicts : Nat := 0

/-- How many prepared verdicts (`check-prepared` and `check-proof`) a worker remembers before clearing. -/
private def verdictCacheCapacity : Nat := 20000

private def cacheVerdict (store : IO.Ref PreparedStore) (handle : String) (isProof : Bool)
    (text : String) (body : String) : IO Unit :=
  store.modify fun s =>
    let s := if s.totalVerdicts ≥ verdictCacheCapacity then
        { s with
          entries := s.entries.fold (fun m k e => m.insert k { e with verdicts := {} }) {}
          totalVerdicts := 0 }
      else s
    match s.entries[handle]? with
    | none => s
    | some entry =>
      let existed := entry.verdicts.contains (isProof, text)
      let entry' := { entry with verdicts := entry.verdicts.insert (isProof, text) body }
      { s with
        entries := s.entries.insert handle entry'
        totalVerdicts := if existed then s.totalVerdicts else s.totalVerdicts + 1 }

private def execute (base : Elab.Command.State) (cfg : Config) (store : IO.Ref PreparedStore)
    (op : Operation) : IO String := do
  match op with
  | .check req => return resultStrLine req.id (← check base req cfg.strict)
  | .prepare id target statement header =>
    let s ← store.get
    if s.entries.size ≥ cfg.maxPrepared then
      return resultStrLine id { errors := #["prepared context limit reached; drop or reset contexts"] } "prepare-failed"
    let (result, prepared) ← prepare base target statement header cfg.strict
    match prepared with
    | none => return resultStrLine id result "prepare-failed"
    | some prepared =>
      let handle := s!"{s.nonce}:{s.next}"
      store.set { s with next := s.next + 1, entries := s.entries.insert handle { prepared } }
      return resultStrLine id result "prepared" (pushJsonStr ",\"handle\":" handle)
  | .candidate id handle cmd =>
    match (← store.get).entries[handle]? with
    | none => return resultStrLine id { errors := #["unknown or expired prepared handle"] } "invalid-handle"
    | some entry =>
      if let some body := entry.verdicts[(false, cmd)]? then
        return resultLine (Json.renderString id) (body ++ ",\"cached\":true")
      ensureSearchIndexes base.env cmd
      let result ← checkPrepared entry.prepared cmd
      let body := resultBodyStr result
      unless result.canceled || result.timedOut do
        cacheVerdict store handle false cmd body
      return resultLine (Json.renderString id) body
  | .proof id handle proof =>
    match (← store.get).entries[handle]? with
    | none => return resultStrLine id { errors := #["unknown or expired prepared handle"] } "invalid-handle"
    | some entry =>
      if let some body := entry.verdicts[(true, proof)]? then
        return resultLine (Json.renderString id) (body ++ ",\"cached\":true")
      ensureSearchIndexes base.env proof
      let result ← checkProof entry.prepared proof
      let body := resultBodyStr result
      unless result.canceled || result.timedOut do
        cacheVerdict store handle true proof body
      return resultLine (Json.renderString id) body
  | .drop id handle =>
    let s ← store.get
    match s.entries[handle]? with
    | none => return resultStrLine id { errors := #["unknown or expired prepared handle"] } "invalid-handle"
    | some entry =>
      store.set { s with
        entries := s.entries.erase handle
        totalVerdicts := s.totalVerdicts - entry.verdicts.size }
      return resultStrLine id { ok := true } "dropped"
  | .reset id =>
    clearHeaderCache
    store.modify fun s => { s with entries := {}, totalVerdicts := 0 }
    return resultStrLine id { ok := true } "reset"

private def writeJson (out : IO.FS.Stream) (json : Json) : IO Unit := do
  out.putStrLn json.compress
  out.flush

private def writeLine (out : IO.FS.Stream) (line : String) : IO Unit := do
  out.putStrLn line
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
  -- Mark the warm environment persistent: it lives for the worker's lifetime, skips RC writes on
  -- every read, and keeps `--block-helpers` forks copy-on-write clean.
  let warm ← Engine.Cli.warmEnv cfg.imports cfg.snapshot opts (leakEnv := true)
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
      | .error e => pure (resultJsonLine .null { errors := #[e] } "invalid-request", false)
      | .ok json =>
        match decodeOperation json with
        | .error e => pure (resultJsonLine .null { errors := #[e] } "invalid-request", false)
        | .ok (op, deadlineMs?) =>
          Engine.cancelReset
          -- `--deadline-ms` is each check's budget. A `prepare` builds what later checks use, which is not
          -- charged to them, so it takes only a deadline it names itself.
          Engine.setDeadlineMs (if op matches .prepare .. then deadlineMs?.getD 0 else deadlineMs?.getD cfg.deadlineMs)
          let response ← execute base cfg store op
          -- The kernel keeps what it built only for a check that a stop reached: the deadline, the supervisor's
          -- signal, or a cancellation token, such as one that the candidate's code passes to the kernel itself (B410c).
          let freeing ← Engine.kernelStatesKept
          Engine.setDeadlineMs 0
          pure (response, freeing)
    -- After such a check the worker says it frees what the kernel kept, and reports when it is done: the supervisor
    -- sends the next request only then, so that the free, which takes seconds after a long reduction, does not count
    -- against that request's `--timeout-ms` (B410).
    let wireResponse :=
      if freeing && response.endsWith "}" then
        String.Pos.Raw.extract response 0 ⟨response.utf8ByteSize - 1⟩ ++ ",\"freeing\":true}"
      else response
    writeLine output wireResponse
    Engine.freeDeferredKernelStates
    if freeing then writeLine output "{\"event\":\"freed\"}"
    Engine.restoreKeptState
  if cfg.blocksDir.isNone then ParallelBlocks.removeOwnFiles
  return 0

private structure Worker where
  child : IO.Process.Child { stdin := .piped, stdout := .piped, stderr := .inherit }
  stopped : IO.Ref Bool

private def stop (worker : Worker) : IO Unit := do
  if ← worker.stopped.get then return
  worker.stopped.set true
  try worker.child.kill catch _ => pure ()
  discard <| worker.child.wait

/-- Reads the worker's next reply line using `pollHandle` (checks `FILE*` read-ahead buffer first,
then POSIX `poll(2)`), returning `none` if `timeoutMs` elapses before data or EOF arrives. Avoids
background reader/timer threads and per-request `Promise`/`waitAny` allocations. -/
private def readLineUntil (worker : Worker) (timeoutMs : Nat) : IO (Option String) := do
  let ms : UInt32 := if timeoutMs ≥ 0xFFFFFFFE then 0xFFFFFFFE else timeoutMs.toUInt32
  let ready ← pollHandle worker.child.stdout ms
  if ready == 0 then return none
  let line ← try worker.child.stdout.getLine catch _ => pure ""
  return some line

/-- Whether the worker has already stopped or closed its stdout pipe (e.g. killed between requests, B420). -/
private def workerExited (worker : Worker) : IO Bool := do
  if ← worker.stopped.get then return true
  try return (← pollHandle worker.child.stdout 0) != 0
  catch _ => return true

/-- Waits for the worker's next raw reply line. Past `timeoutMs` the worker is asked to stop its
check (`Engine.signalCancel`): it answers with status `canceled` at its next interruption point and
keeps its prepared contexts and caches. Only a worker that does not answer within `graceMs` more
is killed. -/
private def awaitReplyLine (worker : Worker) (timeoutMs graceMs : Nat) : IO (Except String String) := do
  match ← readLineUntil worker timeoutMs with
  | some line =>
    if line.isEmpty then return .error "worker-exited" else return .ok line
  | none =>
    if graceMs == 0 then
      stop worker
      return .error "timeout"
    try Engine.signalCancel worker.child.pid catch _ => pure ()
    match ← readLineUntil worker graceMs with
    | some line =>
      if line.isEmpty then return .error "worker-exited" else return .ok line
    | none =>
      stop worker
      return .error "timeout"

private def start (cfg : Config) (args : List String) (forwarded : Array String) : IO Worker := do
  let child ← IO.Process.spawn {
    cmd := (← IO.appPath).toString
    args := #["-j1"] ++ forwarded ++ #["--turbo", "--worker", "--owner", toString (← Engine.ownerPipe)] ++ args.toArray
    stdin := .piped, stdout := .piped, stderr := .inherit, setsid := true }
  discard <| handleFd child.stdout
  let worker : Worker := { child, stopped := ← IO.mkRef false }
  match ← awaitReplyLine worker cfg.startupTimeoutMs 0 with
  | .ok line =>
    match Json.parse line with
    | .ok json =>
      if (json.getObjValAs? String "event").toOption == some "ready" then return worker
      stop worker
      throw <| IO.userError "invalid worker startup response"
    | .error _ =>
      stop worker
      throw <| IO.userError "worker startup failed: worker-protocol-error"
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

/-- Splices `"worker_pid"` into the worker's canonical `{"id":...,"ok":true|false,...}` line in O(|id|)
without re-parsing or re-serializing, also stripping the worker-private `"freeing":true` marker if
present; falls back to full `Json.parse` for any non-canonical reply. -/
private def injectPidFast (line : String) (id : Json) (pid : UInt32) : Option (String × Bool) :=
  let t := line.trimAscii.toString
  if t.endsWith "}" then
    let pfx := "{\"id\":" ++ id.compress ++ ",\"ok\":"
    if t.startsWith (pfx ++ "true,") || t.startsWith (pfx ++ "false,") then
      let freeingSuffix := ",\"freeing\":true}"
      let (body, freeing) :=
        if t.endsWith freeingSuffix then
          (String.Pos.Raw.extract t 0 ⟨t.utf8ByteSize - freeingSuffix.utf8ByteSize⟩, true)
        else
          (String.Pos.Raw.extract t 0 ⟨t.utf8ByteSize - 1⟩, false)
      some (body ++ ",\"worker_pid\":" ++ toString pid.toNat ++ "}", freeing)
    else none
  else none

/-- Sends a request that `decodeOperation` accepted, whose id is `id`. Returns the reply line for the client,
whether the worker must be replaced, and whether the worker is freeing what the kernel kept for a stopped check
(`awaitFreed`), which its reply says in a field of the worker protocol, removed here. -/
private def dispatch (worker : Worker) (line : String) (id : Json) (timeoutMs graceMs : Nat) :
    IO (String × Bool × Bool) := do
  let start ← IO.monoMsNow
  -- Writing to a worker that exited after `serve` looked fails, the runtime ignoring SIGPIPE, and the error ended the
  -- resident checker (B420): the request is answered as one whose worker exits during its check, with
  -- `checked: false` and no `worker_pid`, as one for which no worker starts (`serve`): the worker had ended, and
  -- never read it.
  try send worker line
  catch _ =>
    return (resultJsonLine id { errors := #["worker-exited"] } "worker-exited" ",\"checked\":false", true, false)
  match ← awaitReplyLine worker timeoutMs graceMs with
  | .ok rawLine =>
    if let some (fast, frees) := injectPidFast rawLine id worker.child.pid then
      return (fast, false, frees)
    match Json.parse rawLine with
    | .ok json =>
      if (json.getObjVal? "id").toOption == some id && (json.getObjValAs? Bool "ok").isOk then
        match json with
        | .obj fields =>
          if (json.getObjValAs? Bool "freeing").toOption == some true then
            return ((withPid (.obj (fields.erase "freeing")) worker.child.pid).compress, false, true)
        | _ => pure ()
        return ((withPid json worker.child.pid).compress, false, false)
      return (resultJsonLine id { errors := #["invalid worker response"] } "worker-protocol-error"
        (",\"worker_pid\":" ++ toString worker.child.pid.toNat), true, false)
    | .error _ =>
      return (resultJsonLine id { errors := #["worker-protocol-error"] } "worker-protocol-error"
        (",\"worker_pid\":" ++ toString worker.child.pid.toNat), true, false)
  | .error e =>
    -- A check whose worker was ended at its timeout is undecided, as one that its deadline stopped is: `timeout`
    -- says so, where it said `false`, as for a refusal. The answer says how long the request took, where it said 0
    -- (found by an audit of the docs).
    let elapsedMs := (← IO.monoMsNow) - start
    return (resultJsonLine id { errors := #[e], timedOut := e == "timeout", elapsedMs } e
      (",\"worker_pid\":" ++ toString worker.child.pid.toNat), true, false)

/-- After a reply that said the worker frees what the kernel kept for a stopped check: whether the worker reported the
free done within `boundMs`. The free takes about two thirds as long as the check took to fill what it frees, and the
check ran for at most `--timeout-ms` and `--cancel-grace-ms`, which is the bound the caller gives. -/
private def awaitFreed (worker : Worker) (boundMs : Nat) : IO Bool := do
  match ← readLineUntil worker boundMs with
  | some line =>
    match Json.parse line with
    | .ok json => return (json.getObjValAs? String "event").toOption == some "freed"
    | .error _ => return false
  | none => return false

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
      | .error e => writeLine output <| resultJsonLine .null { errors := #[e] } "invalid-request"
      | .ok req =>
        let id := (req.getObjVal? "id").toOption.getD .null
        match decodeOperation req with
        | .error e => writeLine output <| resultJsonLine id { errors := #[e] } "invalid-request"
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
          if failed.isNone && (← workerExited worker) then
            failed ← replace
          if let some e := failed then
            -- No worker took the request: it is answered as one whose worker exits during its check, with
            -- `checked: false`, as a pool answers a request that no worker took: the answer says nothing of the
            -- request, which can be sent again, where a worker that exits during a check may have been ended by it.
            writeLine output <| resultJsonLine id { errors := #[e] } "worker-exited" ",\"checked\":false"
          else
            let worker ← current.get
            let (reply, restart, frees) ← dispatch worker line id cfg.timeoutMs cfg.cancelGraceMs
            writeLine output reply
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
