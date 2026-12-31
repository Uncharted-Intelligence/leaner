/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Elab.Import
public import Lean.Data.Json
import Lean.Turbo.Engine.Main
import Init.Data.String.Legacy
import Init.Data.String.Modify
public import Init.System.Platform
import Lean.Compiler.FFI
import Lean.Turbo.Json

/-!
# The `leaner` command

`leaner check`, `serve`, `tactics` and `build` in front of the checking engine (`lean --turbo`) and Lake.
`check` reads `.lean` files, directories and `.jsonl` proof lists, groups the files that share their
imports, and runs one engine pool per group, several groups at once within `--jobs` workers: the imports
are loaded once and the files are checked in parallel, each in isolation. It reports each proof that is
not correct and a summary. The other commands
start the engine or Lake with the user's arguments and pass their exit status on.
-/

public section
namespace Lean.Turbo.Leaner
open Lean

/-- One of the `leaner` command's lines on standard error. One that cannot be written, as where standard error has no
reader, is dropped, as the engine's log drops it (`Lean.Turbo.logStream`): the exit status still says what was
checked, 2 for proofs not checked rather than 1, which says a proof is wrong, and a group whose snapshot the engine
refuses is still checked without it (B561). Within this namespace this is what `IO.eprintln` names. -/
protected def IO.eprintln [ToString α] (line : α) : IO Unit :=
  try _root_.IO.eprintln line catch _ => pure ()

def version := "0.7.0"

structure Settings where
  jobs : Nat := (System.Platform.Internal.getHardwareConcurrency ()).toNat
  timeoutS : Nat := 60
  deadlineMs : Option Nat := none
  spares : Option Nat := none
  /-- `--worker-memory-mb`: the memory a worker may own before a spare takes its place (B804). -/
  workerMemoryMb : Option Nat := none
  strict : Bool := false
  stopAtFirstError : Bool := false
  blockHelpers : Option Nat := none
  headerCache : Option Nat := none
  snapshot : Option String := none
  snapshotInMemory : Bool := false
  multiFileSnapshot : Bool := false
  tacticsSnapshot : Bool := false
  nativeTactics : Option String := none
  prebuildSearch : Bool := false
  tacticLanes : Option Nat := none
  isolateTactics : Bool := false
  imports : Option String := none
  json : Bool := false
  quiet : Bool := false
  inputs : Array String := #[]
  /-- Whether the pool may pin its workers to CPUs, as it does on Linux: not when another pool can run beside it. -/
  pin : Bool := true
  /-- The changes to the environment of the engines a run starts (`environment`), asked for once per run. -/
  env : Array (String × Option String) := #[]

private def positive (flag value : String) : Except String Nat :=
  match value.toNat? with
  | some n => if n > 0 then pure n else throw s!"{flag} needs a positive number, not `{value}`"
  | none => throw s!"{flag} needs a positive number, not `{value}`"

private def nonNeg (flag value : String) : Except String Nat :=
  match value.toNat? with
  | some n => pure n
  | none => throw s!"{flag} needs a non-negative number, not `{value}`"

private def valueFlags : List String :=
  ["--jobs", "--timeout", "--deadline-ms", "--spares", "--worker-memory-mb", "--block-helpers", "--header-cache",
   "--snapshot", "--native-tactics", "--tactic-lanes", "--imports"]

private def parseSettings : List String → Settings → Except String Settings
  | [], s => pure s
  | "--strict" :: rest, s => parseSettings rest { s with strict := true }
  | "--stop-at-first-error" :: rest, s => parseSettings rest { s with stopAtFirstError := true }
  | "--snapshot-in-memory" :: rest, s => parseSettings rest { s with snapshotInMemory := true }
  | "--multi-file" :: rest, s => parseSettings rest { s with multiFileSnapshot := true }
  | "--tactics" :: rest, s => parseSettings rest { s with tacticsSnapshot := true }
  | "--prebuild-search" :: rest, s => parseSettings rest { s with prebuildSearch := true }
  | "--isolate-tactics" :: rest, s => parseSettings rest { s with isolateTactics := true }
  | "--json" :: rest, s => parseSettings rest { s with json := true }
  | "--quiet" :: rest, s => parseSettings rest { s with quiet := true }
  | "--jobs" :: v :: rest, s => do parseSettings rest { s with jobs := ← positive "--jobs" v }
  | "--timeout" :: v :: rest, s => do parseSettings rest { s with timeoutS := ← positive "--timeout" v }
  | "--deadline-ms" :: v :: rest, s => do parseSettings rest { s with deadlineMs := some (← nonNeg "--deadline-ms" v) }
  | "--spares" :: v :: rest, s => do parseSettings rest { s with spares := some (← nonNeg "--spares" v) }
  | "--worker-memory-mb" :: v :: rest, s => do
      parseSettings rest { s with workerMemoryMb := some (← nonNeg "--worker-memory-mb" v) }
  | "--block-helpers" :: v :: rest, s => do parseSettings rest { s with blockHelpers := some (← nonNeg "--block-helpers" v) }
  | "--header-cache" :: v :: rest, s => do parseSettings rest { s with headerCache := some (← nonNeg "--header-cache" v) }
  | "--snapshot" :: v :: rest, s => parseSettings rest { s with snapshot := some v }
  | "--native-tactics" :: v :: rest, s => parseSettings rest { s with nativeTactics := some v }
  | "--tactic-lanes" :: v :: rest, s => do
      let n ← positive "--tactic-lanes" v
      if n > 4 then throw s!"--tactic-lanes must be between 1 and 4, not `{v}`"
      parseSettings rest { s with tacticLanes := some n }
  | "--imports" :: v :: rest, s => parseSettings rest { s with imports := some v }
  | flag :: rest, s =>
    if valueFlags.contains flag then throw s!"{flag} needs a value"
    else if flag.startsWith "-" then throw s!"unknown option `{flag}`"
    else parseSettings rest { s with inputs := s.inputs.push flag }

/-! ## Inputs -/

/-- One proof to check: a request line for the engine, and how the report names it. -/
structure Job where
  id : String
  request : Json
  /-- Pre-serialized JSON line when already encoded, avoiding redundant re-serialization in `send`. -/
  line? : Option String := none
  /-- The proof's own deadline in ms (a list's `deadline_ms`), which the engine applies instead of
  `--deadline-ms`. -/
  deadlineMs : Option Nat := none

private partial def leanFilesIn (read : IO.Ref (Std.HashSet String))
    (unlisted : IO.Ref (Array (System.FilePath × String)))
    (acc : IO.Ref (Array System.FilePath)) (path : System.FilePath) : IO Unit := do
  unless ← path.isDir do
    if path.extension == some "lean" then acc.modify (·.push path)
    return
  let entries? ← (do
    let real := (← IO.FS.realPath path).toString
    if (← read.get).contains real then return none
    read.modify (·.insert real)
    return some ((← path.readDir).qsort (·.fileName < ·.fileName)) : IO (Option (Array IO.FS.DirEntry))).toBaseIO
  match entries? with
  | .error e =>
    unlisted.modify (·.push (path, toString e))
  | .ok none => pure ()
  | .ok (some entries) =>
    for entry in entries do
      unless entry.fileName.startsWith "." do
        leanFilesIn read unlisted acc entry.path

/-- The `.lean` files at `path`: the file itself, or those of a directory and its subdirectories, in
name order, and the directories that could not be listed, with why. Files and directories whose names start
with `.`, such as Lake's `.lake`, are skipped. A directory is read once, however many paths lead to it: a
symbolic link to the directory itself or to one above it listed every file again on each turn of the loop,
and two such links never ended. A directory that cannot be listed, say for want of permission, ended the
whole run (B598). -/
def leanFiles (path : System.FilePath) : IO (Array System.FilePath × Array (System.FilePath × String)) := do
  let unlisted ← IO.mkRef #[]
  let acc ← IO.mkRef #[]
  leanFilesIn (← IO.mkRef {}) unlisted acc path
  return (← acc.get, ← unlisted.get)

/-- How a group of files or proof lists imports its environment: either a comma-separated list of
modules (legacy files and proof lists) or a header in canonical form, which the engine reads as Lean
reads a file's: `module` files, and `prelude` files, which import only what they name. -/
inductive HeaderSpec where
  | imports (list : String)
  | moduleHeader (source : String)
  deriving BEq, Hashable

private def HeaderSpec.sortKey : HeaderSpec → String
  | .imports s => "0:" ++ s
  | .moduleHeader s => "1:" ++ s

private def HeaderSpec.describe : HeaderSpec → String
  | .imports s => s
  | .moduleHeader s =>
    let lines := (s.splitOn "\n").filter (!·.trimAscii.isEmpty)
    "; ".intercalate lines

/-- A group's proofs, by their imports or by their header. -/
private def HeaderSpec.proofs (spec : HeaderSpec) : String :=
  match spec with
  | .imports s => s!"proofs that import {s}"
  | .moduleHeader _ => s!"proofs with the header `{spec.describe}`"

private def formatModuleImport (imp : Import) : String :=
  let pub := if imp.isExported then "public " else ""
  let m := if imp.isMeta then "meta " else ""
  let all := if imp.importAll then "all " else ""
  s!"{pub}{m}import {all}{imp.module}"

private def hasPrelude (header : Elab.HeaderSyntax) : Bool :=
  !header.raw[1].isNone

/-- The header in canonical form: `module` for a module file, `prelude`, then the imports. -/
private def headerSource (header : Elab.HeaderSyntax) : String :=
  let isModule := Elab.HeaderSyntax.isModule header
  let imps := (Elab.HeaderSyntax.imports header (includeInit := false)).toList.map fun imp =>
    if isModule then formatModuleImport imp else s!"import {imp.module}"
  let lines := (if isModule then ["module"] else []) ++ (if hasPrelude header then ["prelude"] else []) ++ imps
  "\n".intercalate lines ++ "\n"

/-- A file's import specification, and the text the engine is given for it: the whole file. The engine
reads its header again, as `lean` does, in a pool that has loaded its imports, so its line and column
numbers are the file's, and a command or linter that reads the file's text, such as Mathlib's header
linter, sees its header. A header that Lean cannot read gives Lean's error at its place, as `lean` reports it: the
error need not be in an import (a tab on the line after the imports, a comment that never ends), and a file reported
as one whose "imports cannot be read" left its reader to find it (B615). -/
def splitHeader (path text : String) : IO (Except String (HeaderSpec × String)) := do
  let (header, _, messages) ← Parser.parseHeader (Parser.mkInputContext text path)
  if messages.hasErrors then
    let some m := messages.toList.find? (·.severity == .error) | return .error "its imports cannot be read"
    return .error s!"{m.pos.line}:{m.pos.column}: {(← m.data.toString).trimAscii}"
  -- A `prelude` file imports only the modules it names, not `Init`: its header goes to the engine whole,
  -- as a module's does. Its imports alone gave the file all of `Init`.
  if Elab.HeaderSyntax.isModule header || hasPrelude header then
    return .ok (.moduleHeader (headerSource header), text)
  let names := (Elab.headerToImports header (includeInit := false)).map (·.module.toString)
  let imports := if names.isEmpty then "Init" else ",".intercalate names.toList
  return .ok (.imports imports, text)

/-- The fields of a proof-list line that the engine reads for a proof, besides `id`. A list holds proofs, which
the engine checks as a batch: a stream's `op` and `alternatives` are left out like any other field of the caller's,
since with them the engine dropped a proof (`"op": "cancel"`) or refused it (`"op": "race"`). -/
private def engineFields : List String :=
  ["cmd", "target", "statement", "header", "deadline_ms"]

/-- The proofs of a `.jsonl` list, under their own ids or their line numbers (blank lines count, as in
an editor), prefixed with the file's name when there are several lists. An id is a string, or a number
named by its text, and no two proofs of a list have the same name: a verdict is matched to its proof by it. -/
def jsonlJobs (path : String) (qualify : Bool) : IO (Array Job) := do
  let lines ← IO.FS.lines path
  let mut jobs := Array.mkEmpty lines.size
  let mut named : Std.HashMap String Nat := {}
  for h : i in [0:lines.size] do
    if lines[i].trimAscii.isEmpty then continue
    let request ← IO.ofExcept <| parseJson lines[i]
      |>.mapError (s!"{path}:{i + 1}: not a JSON object: " ++ ·)
    -- Other JSON (`[1]`, `3`) is no proof either; giving it an `id` panicked, and its verdict went astray.
    unless request matches .obj _ do throw <| IO.userError s!"{path}:{i + 1}: not a JSON object"
    -- A number names the proof by its text, as the engine and the Python package name it. It was replaced by
    -- the line number, which can be another proof's id, and the two verdicts were then reported under one name.
    let (id, own) ← match request.getObjVal? "id" with
      | .ok (.str id) => pure (id, true)
      | .ok (.num n) => pure ((Json.num n).compress, true)
      | .ok .null | .error _ => pure (s!"{i + 1}", false)
      | .ok _ => throw <| IO.userError s!"{path}:{i + 1}: `id` must be a string or a number"
    if let some first := named[id]? then
      throw <| IO.userError <| if own then
        s!"{path}:{i + 1}: the id `{id}` already names line {first}; each proof needs a name of its own"
      else
        s!"{path}:{i + 1}: a proof without an `id` is named by its line number, `{id}`, which already names line {first}; give it an id"
    named := named.insert id (i + 1)
    let id := if qualify then s!"{path}:{id}" else id
    -- The engine is sent the fields it reads and none that it ignores (`metadata`, unknown ones): Lean's
    -- JSON writer spells a positive exponent out in digits, so a number that this reader takes could come
    -- back longer than the engine reads, which then answered for the line it could not read, not the proof.
    let fields := engineFields.filterMap fun k => (request.getObjVal? k).toOption.map (k, ·)
    let line := Json.mkObj (("id", .str id) :: fields)
    let compressed := line.compress
    if let some why := oversizedJsonNumber? compressed then
      throw <| IO.userError s!"{path}:{i + 1}: {why}"
    -- Read as the engine reads it, which takes `1500.0` too (B579).
    jobs := jobs.push {
      id, request := line, line? := some compressed
      deadlineMs := (budgetField? request "deadline_ms").toOption.join }
  return jobs

/-! ## Verdicts -/

/-- `unchecked`: the engine answered without a verdict, so the proof is counted as not checked, as one it did not
answer is, and the report gives it no line of its own. -/
inductive Outcome where
  | correct | incomplete | wrong | unchecked
  deriving BEq

structure Verdict where
  id : String
  outcome : Outcome
  /-- Why a proof is not correct, or not checked, on one line. -/
  reason : String := ""

/-- The first error, or "rejected" when the engine gave none. -/
private def firstError (v : Json) : String :=
  let errors := (v.getObjValAs? (Array String) "errors").toOption.getD #[]
  match errors[0]? with
  | some e => e.trimAscii.toString
  | none => "rejected"

/-- A time limit as the report gives it: in seconds when it is whole seconds, else in milliseconds. -/
def limitText (ms : Nat) : String :=
  if ms % 1000 == 0 then s!"{ms / 1000} s" else s!"{ms} ms"

/-- Why a proof that the engine answered with `"checked": false` was not checked. -/
def noWorkerLeft : String :=
  "no worker was left to check them: each worker that crashed or ran past `--timeout` took one of the `--spares`, \
  and none was left"

/-- The verdict of an engine line. The engine answers `timeout` only for a proof it did not decide within its
deadline, which `deadlineMs` gives for each id: one stopped there, or one that the time left could not decide
(an elaboration to be made again doing the work, B281, B288). The report said `--timeout`'s seconds instead,
whatever `--deadline-ms` or the proof's own `deadline_ms` had been. A proof without a deadline (`0`) is answered
`timeout` only in the second case, when too little was left before its worker's hard limit, `--timeout` + 30 s: the
report said it took longer than 0 s (B593). A binding that Lean's elaborator would decide only deeper than Leaner
lets it recurse is undecided too, and answered `timeout`, however early: the report gives the engine's error for it,
which says so, where it said the proof took longer than its deadline (B872). The engine flags such a verdict
(`undecided_binding`); the report went by whether the first error began with "binding not decided", which in an
unsettled run (B281, B288) is the candidate's own message, and gave a candidate's message as the reason (B884).

Two answers are not verdicts, and leave the proof not checked: the engine's own, `"checked": false`, for a proof that
no worker was left to check, once crashes and `--timeout` kills had used up its spares; and `canceled`, a check that
cancellation signals stopped until it was undecided, which `leaner check`, as it sends no cancellation, gets only
from signals that other processes sent. Both were counted as wrong, and the run exited with 1 (review-c36 F1). -/
def readVerdict (line : String) (deadlineMs : String → Nat) : Except String Verdict := do
  let v ← Json.parse line
  let id ← v.getObjValAs? String "id"
  let get (key : String) := (v.getObjValAs? Bool key).toOption.getD false
  if (v.getObjValAs? Bool "checked").toOption == some false then
    return { id, outcome := .unchecked, reason := noWorkerLeft }
  if get "canceled" then return { id, outcome := .unchecked, reason := firstError v }
  if get "timeout" then
    if get "undecided_binding" then return { id, outcome := .wrong, reason := firstError v }
    let ms := deadlineMs id
    let reason := if ms == 0 then "was not decided before its worker's hard limit, `--timeout` + 30 s"
      else s!"took longer than {limitText ms}"
    return { id, outcome := .wrong, reason }
  if !get "ok" then return { id, outcome := .wrong, reason := firstError v }
  if get "used_sorry" then return { id, outcome := .incomplete, reason := "uses sorry" }
  return { id, outcome := .correct }

/-- How the report names a proof that is not correct: `file:line:col: why` for a file, `id: why` else,
with the rest of a long message indented below, as `lean` prints it. -/
def describe (v : Verdict) : String :=
  let mark := if v.outcome == .incomplete then "!" else "✗"
  let pos := if v.reason.front.isDigit && v.reason.contains ':' then "" else " "
  let reason := "\n  ".intercalate (v.reason.splitOn "\n" |>.map (·.trimAsciiEnd.toString))
  s!"{mark} {v.id}:{pos}{reason}"

/-! ## Running the engine -/

/-- The toolchain's `bin` directory, where `lean` and `lake` are. -/
def binDir : IO System.FilePath := do
  return (← IO.appPath).parent.getD "."

/-- The Lake project `dir` is in: the nearest folder at or above it with a lakefile. -/
partial def lakeProject (dir : System.FilePath) : IO (Option System.FilePath) := do
  if (← (dir / "lakefile.lean").pathExists) || (← (dir / "lakefile.toml").pathExists) then
    return some dir
  match dir.parent with
  | some up => if up == dir then return none else lakeProject up
  | none => return none

/-- The search path for the imports: `LEAN_PATH` when it is set; otherwise, in a Lake project, what
`lake env` gives, which includes Mathlib in a project that depends on it; otherwise Lean's own. -/
def leanPath : IO (Option String) := do
  if let some path ← IO.getEnv "LEAN_PATH" then return some path
  let some project ← lakeProject (← IO.currentDir) | return none
  let out ← IO.Process.output {
    cmd := ((← binDir) / "lake").toString, args := #["env", "printenv", "LEAN_PATH"], cwd := project }
  if out.exitCode == 0 then return some out.stdout.trimAscii.toString
  IO.eprintln s!"leaner: `lake env` failed in {project}, so its dependencies cannot be imported:\n{out.stderr.trimAscii}"
  return none

def environment : IO (Array (String × Option String)) := do
  return match ← leanPath with
    | some path => #[("LEAN_PATH", some path)]
    | none => #[]

/-- A proof's deadline in ms, unless it gives its own: `--deadline-ms`, else `--timeout`. -/
def Settings.deadline (s : Settings) : Nat := s.deadlineMs.getD (s.timeoutS * 1000)

def budgetArgs (s : Settings) : Array String :=
  #["--deadline-ms", toString s.deadline, "--timeout", toString (s.timeoutS + 30)]
    ++ (if s.strict then #["--strict"] else #[])
    ++ (if s.stopAtFirstError then #["--stop-at-first-error"] else #[])
    ++ (match s.spares with | some n => #["--spares", toString n] | none => #[])
    ++ (match s.workerMemoryMb with | some n => #["--worker-memory-mb", toString n] | none => #[])
    ++ (match s.blockHelpers with | some n => #["--block-helpers", toString n] | none => #[])
    ++ (match s.headerCache with | some n => #["--header-cache", toString n] | none => #[])
    ++ (match s.nativeTactics with | some d => #["--native-tactics", d] | none => #[])
    ++ (if s.prebuildSearch then #["--prebuild-search"] else #[])

private def snapshotArgs (s : Settings) : Array String :=
  (match s.snapshot with | some f => #["--snapshot", f] | none => #[])
    ++ (if s.snapshotInMemory then #["--snapshot-in-memory"] else #[])

def poolArgs (s : Settings) (spec : HeaderSpec) (headerFile? : Option System.FilePath) (files : Bool) : Array String :=
  let importArgs := match spec, headerFile? with
    | .imports imports, _ => #["--imports", imports] ++ snapshotArgs s
    | .moduleHeader _, some path => #["--header-file", path.toString]
    | .moduleHeader _, none => #["--imports", "Init"]
  #["-j2", "--turbo", "--mode", "pool", "--jobs", toString s.jobs]
    ++ (if files then #["--no-affinity"] else #[])
    ++ importArgs ++ budgetArgs s ++ (if files then #["--files"] else #[])
    ++ (if s.pin then #[] else #["--no-pin"])

/-- Sends every request and closes the engine's input, after which it answers. An engine that stopped
before it read them all leaves the rest unanswered, which its exit status explains: the error of writing to
it ended the whole run. -/
private def send (stdin : IO.FS.Handle) (jobs : Array Job) : IO Unit := do
  try
    for job in jobs do stdin.putStrLn (job.line?.getD job.request.compress)
    stdin.flush
  catch _ => pure ()

/-- A message of several lines on one line. -/
private def oneLine (message : String) : String :=
  " ".intercalate ((message.splitOn "\n").map (·.trimAscii.toString) |>.filter (!·.isEmpty))

/-- The last message on standard error, if there is one: its last line that is not indented, on one line with the
indented lines after it, which continue it. An error with a file name ends with `  file: …`, which was all that
was left of it. -/
private def lastLogLine? (log : String) : Option String := Id.run do
  let lines := ((log.splitOn "\n").filter (!·.trimAscii.isEmpty)).toArray
  if lines.isEmpty then return none
  let mut start := lines.size - 1
  while start > 0 && (lines[start]!.startsWith " " || lines[start]!.startsWith "\t") do
    start := start - 1
  return some (oneLine ("\n".intercalate (lines.extract start lines.size).toList))

/-- The engine's last line on standard error, for a run that ended without its verdicts. -/
private def lastLogLine (log : String) : String :=
  (lastLogLine? log).getD "the engine stopped"

/-- Passes each verdict on `stdout` to `report` until the engine ends, and returns the ids answered. -/
private partial def readVerdicts (stdout : IO.FS.Handle) (deadlineMs : String → Nat)
    (report : Verdict → String → IO Unit) (seen : Std.HashSet String := {}) : IO (Std.HashSet String) := do
  let line ← stdout.getLine
  if line.isEmpty then return seen
  match readVerdict line deadlineMs with
  | .ok v => report v line; readVerdicts stdout deadlineMs report (seen.insert v.id)
  | .error _ => readVerdicts stdout deadlineMs report seen

private def withTempHeaderFile (spec : HeaderSpec) (k : Option System.FilePath → IO α) : IO α := do
  match spec with
  | .imports _ => k none
  | .moduleHeader src =>
    -- A file of its own, which no group checked at the same time can take.
    IO.FS.withTempFile fun handle path => do
      handle.putStr src
      handle.flush
      k (some path)

/-- The read end of this process's pipe, which a process it spawns inherits, and by which that process ends when this
one is gone (`--owner`). -/
@[extern "lean_turbo_owner_pipe"] private opaque ownerPipe : IO UInt32

/-- Checks `jobs` in one engine pool and passes each verdict, with the engine's line, to `report` as it
comes; returns the ids answered, the engine's exit status and its last log line, if it wrote one. The pool ends when
this process does, whatever ends it: killed, `leaner check` left the pool and its workers running until their next
verdict, for a proof that never looks up until `--timeout` (B611). -/
private def runPool (s : Settings) (spec : HeaderSpec) (files : Bool) (jobs : Array Job)
    (report : Verdict → String → IO Unit) : IO (Std.HashSet String × UInt32 × Option String) := do
  withTempHeaderFile spec fun headerFile? => do
    let child ← IO.Process.spawn {
      cmd := (← IO.appPath).toString, env := s.env
      args := poolArgs s spec headerFile? files ++ #["--owner", toString (← ownerPipe)]
      stdin := .piped, stdout := .piped, stderr := .piped }
    -- A thread of its own: the reads of pools checked side by side must not wait for each other.
    let log ← IO.asTask (prio := .dedicated) child.stderr.readToEnd
    let (stdin, child) ← child.takeStdin
    let writer ← IO.asTask (prio := .dedicated) do send stdin jobs
    let own : Std.HashMap String Nat := jobs.foldl (init := {}) fun m j =>
      match j.deadlineMs with | some d => m.insert j.id d | none => m
    let seen ← readVerdicts child.stdout (fun id => own.getD id s.deadline) report
    discard <| IO.wait writer
    let status ← child.wait
    return (seen, status, lastLogLine? ((← IO.wait log).toOption.getD ""))

/-- Checks `jobs` in one engine pool and passes each verdict, with the engine's line, to `report` as it
comes. Returns the proofs that the engine did not answer, with its exit status and last log line: all of
them when the imports cannot be loaded, and those it had not answered when it stopped, say killed or out
of memory.

A snapshot is only a faster way to the imports it was saved for: the engine refuses one saved for other
imports than the group's, since the proofs would see modules their imports do not provide, and the group
is then checked without it, as it is when the snapshot cannot be loaded at all. -/
def runGroup (s : Settings) (spec : HeaderSpec) (files : Bool) (jobs : Array Job)
    (report : Verdict → String → IO Unit) : IO (Array Job × UInt32 × Option String) := do
  let (seen, status, why) ← runPool s spec files jobs report
  let (seen, status, why) ←
    if seen.isEmpty && !jobs.isEmpty && s.snapshot.isSome && spec matches .imports _ then do
      IO.eprintln s!"leaner check: {why.getD "the engine stopped"}: checking without it"
      runPool { s with snapshot := none, snapshotInMemory := false } spec files jobs report
    else pure (seen, status, why)
  return (jobs.filter (!seen.contains ·.id), status, why)

/-! ## `leaner check` -/

structure Tally where
  correct : Nat := 0
  incomplete : Nat := 0
  wrong : Nat := 0
  /-- Proofs the engine did not check: their imports could not be loaded, it stopped first, or it answered without a
  verdict. -/
  unchecked : Nat := 0

def Tally.add (t : Tally) (v : Verdict) : Tally :=
  match v.outcome with
  | .correct => { t with correct := t.correct + 1 }
  | .incomplete => { t with incomplete := t.incomplete + 1 }
  | .wrong => { t with wrong := t.wrong + 1 }
  | .unchecked => { t with unchecked := t.unchecked + 1 }

def Tally.summary (t : Tally) (ms : Nat) : String :=
  let total := t.correct + t.incomplete + t.wrong + t.unchecked
  let parts := [s!"{t.correct} of {total} correct"]
    ++ (if t.wrong > 0 then [s!"{t.wrong} wrong"] else [])
    ++ (if t.incomplete > 0 then [s!"{t.incomplete} incomplete"] else [])
    ++ (if t.unchecked > 0 then [s!"{t.unchecked} not checked"] else [])
  s!"{", ".intercalate parts} ({ms / 1000}.{ms % 1000 / 100} s)"

/-- A proof the engine never saw, such as a file whose imports cannot be read, as its JSON verdict. -/
private def verdictJson (v : Verdict) : String :=
  (Json.mkObj [("id", .str v.id), ("ok", .bool false), ("errors", .arr #[.str v.reason])]).compress

/-- A proof's line in the report, if it has one: one that is not checked has none, as standard error says why. -/
def output (s : Settings) (v : Verdict) (line : String) : IO Unit := do
  if v.outcome == .unchecked then return
  if s.json then IO.println (if line.isEmpty then verdictJson v else line.trimAscii.toString)
  else if v.outcome != .correct && !s.quiet then IO.println (describe v)

/-- A source file's text as `lean` reads it (`Lean.Shell` decodes files the same way): bytes that are not
UTF-8 become U+FFFD, so that a stray byte, say in a comment, does not end the whole run. -/
@[extern "lean_decode_lossy_utf8"] private opaque decodeLossyUTF8 (a : @& ByteArray) : String

/-- An input as the report names it and as it is read, the same however it is written: runs of `/` as one, no `/` at
its end (but in `/` itself) and no `./` before it. A folder given as `Solutions/` named its files
`Solutions//Two.lean`, and `./` named them `/Two.lean`, as if they were at the root (B609). -/
def inputName (input : String) : String :=
  let chars := input.toList.foldr (init := []) fun c rest =>
    if c == '/' && rest.head? == some '/' then rest else c :: rest
  let chars := if chars.length > 1 && chars.getLast? == some '/' then chars.dropLast else chars
  (dropDots chars).foldl String.push ""
where
  dropDots : List Char → List Char
    | '.' :: '/' :: rest => if rest.isEmpty then ['.', '/'] else dropDots rest
    | chars => chars

private def parseOneFile (file : System.FilePath) : IO (Except Verdict (HeaderSpec × Job)) := do
  let id := if file.toString.startsWith "./" then file.toString.drop 2 |>.toString else file.toString
  match ← (IO.FS.readBinFile file).toBaseIO with
  | .error e => return .error { id, outcome := .wrong, reason := oneLine (toString e) }
  | .ok bytes =>
    match ← splitHeader id (decodeLossyUTF8 bytes) with
    -- The path names the file's main module as `lean FILE` names it, run from this directory.
    | .ok (spec, body) =>
      return .ok (spec, { id, request := Json.mkObj [("id", .str id), ("cmd", .str body), ("file", .str file.toString)] })
    | .error why => return .error { id, outcome := .wrong, reason := why }

/-- The `.lean` files of one input, as requests grouped by their imports, and the files that cannot be. A file that
cannot be read, or a directory that cannot be listed, say for want of permission, is reported as a wrong proof with
why, as one that does not exist is, and the input's other files are still checked: either ended the whole run with
its error, the other inputs unchecked (B598). -/
def fileJobs (input : String) : IO (Array (HeaderSpec × Job) × Array Verdict) := do
  unless ← System.FilePath.pathExists input do
    return (#[], #[{ id := input, outcome := .wrong, reason := "no such file or directory" }])
  let idOf (path : System.FilePath) : String :=
    if path.toString.startsWith "./" then path.toString.drop 2 |>.toString else path.toString
  let (files, unlisted) ← leanFiles input
  if files.isEmpty && unlisted.isEmpty then
    return (#[], #[{ id := input, outcome := .wrong, reason := "not a .lean file, a directory or a .jsonl list" }])
  let mut jobs := Array.mkEmpty files.size
  let mut failed : Array Verdict := unlisted.map fun (dir, why) => { id := idOf dir, outcome := .wrong, reason := oneLine why }
  if files.size ≤ 16 then
    for file in files do
      match ← parseOneFile file with
      | .ok j => jobs := jobs.push j
      | .error v => failed := failed.push v
  else
    let workers := min 8 ((files.size + 15) / 16)
    let chunk := (files.size + workers - 1) / workers
    let tasks ← (Array.range workers).mapM fun w => IO.asTask (prio := .dedicated) do
      let lo := w * chunk
      let hi := min files.size (lo + chunk)
      let mut localJobs := #[]
      let mut localFailed := #[]
      for i in [lo:hi] do
        match ← parseOneFile files[i]! with
        | .ok j => localJobs := localJobs.push j
        | .error v => localFailed := localFailed.push v
      return (localJobs, localFailed)
    for t in tasks do
      let (lj, lf) ← IO.ofExcept (← IO.wait t)
      jobs := jobs ++ lj
      failed := failed ++ lf
  return (jobs, failed)

/-- Every input as groups of requests that share their imports, whether they are whole files, the inputs that
cannot be checked, and the proof lists that cannot be read, each with why and how many proofs it holds (its lines that
are not blank, none if it cannot be read at all). Such a list's proofs are not checked, and the other files and lists
still are: one list that does not exist, or has a line that is not a JSON object, ended the run before it checked
anything (B591). -/
def collect (s : Settings) :
    IO (Array (HeaderSpec × Bool × Array Job) × Array Verdict × Array (String × Nat)) := do
  -- Each input once, however it is written, and each file once, given or in a folder given: one given twice was
  -- checked twice and reported twice under one name (B609).
  let inputs := s.inputs.foldl (init := #[]) fun seen input =>
    let input := inputName input
    if seen.contains input then seen else seen.push input
  let lists := inputs.filter (·.endsWith ".jsonl")
  let mut proofs := #[]
  let mut unread := #[]
  for list in lists do
    try
      proofs := proofs ++ (← jsonlJobs list (lists.size > 1))
    catch e =>
      let n ← try pure ((← IO.FS.lines list).filter (!·.trimAscii.isEmpty)).size catch _ => pure 0
      -- An error of the file system need not name the list (reading a directory: "inappropriate type"), and the
      -- report must say which input it is about (B597).
      let why := toString e
      unread := unread.push (if (why.splitOn list).length > 1 then why else s!"{list}: {why}", n)
  let mut byImports : Std.HashMap HeaderSpec (Array Job) := {}
  let mut failed := #[]
  let mut named : Std.HashSet String := {}
  for input in inputs.filter (!·.endsWith ".jsonl") do
    let (jobs, bad) ← fileJobs input
    for v in bad do
      unless named.contains v.id do
        named := named.insert v.id
        failed := failed.push v
    for (spec, job) in jobs do
      unless named.contains job.id do
        named := named.insert job.id
        byImports := byImports.alter spec (some <| ·.getD #[] |>.push job)
  let files := byImports.toArray.qsort (·.1.sortKey < ·.1.sortKey) |>.map fun (spec, jobs) => (spec, true, jobs)
  let lists := if proofs.isEmpty then #[] else #[(.imports (s.imports.getD "Mathlib"), false, proofs)]
  return (files ++ lists, failed, unread)

/-- What to do about imports that cannot be loaded: a problem with the setup, not with the proofs. -/
def importHelp (spec : HeaderSpec) : String :=
  s!"leaner check: cannot import {spec.describe}. Run Leaner inside a Lake project that provides it, after \
  `lake exe cache get` or `lake build`, or set LEAN_PATH to where it is built."

/-- Checks one group and reports its verdicts. Returns whether the engine gave a verdict on every proof: those it
did not, because the imports did not load, because it stopped first, say killed or out of memory, because it
could not be run, or because it answered without a verdict (`readVerdict`), are counted as not checked, and
standard error says why. A stopped engine's proofs were reported as wrong instead, with its last log line as the
reason, and the run exited with 1, as if Lean had rejected them; an engine that could not be run ended the whole
run with its error. -/
def checkGroup (s : Settings) (tally : IO.Ref Tally) (report : Verdict → String → IO Unit)
    (spec : HeaderSpec) (files : Bool) (jobs : Array Job) : IO Bool := do
  let answered ← IO.mkRef ({} : Std.HashSet String)
  -- The engine's answers that are not verdicts, by why, in the order of the first of each.
  let notVerdicts ← IO.mkRef (#[] : Array (String × Nat))
  let reportError ← IO.mkRef (none : Option IO.Error)
  let track := fun (v : Verdict) (line : String) => do
    answered.modify (·.insert v.id)
    if v.outcome == .unchecked then
      notVerdicts.modify fun whys => match whys.findIdx? (·.1 == v.reason) with
        | some i => whys.modify i fun (why, n) => (why, n + 1)
        | none => whys.push (v.reason, 1)
    try report v line catch e => reportError.set (some e); throw e
  let result ← (runGroup s spec files jobs track).toBaseIO
  -- Writing the report failed, say into a closed pipe: that ends the run, as before.
  if let some e ← reportError.get then throw e
  let lead (n : Nat) := s!"leaner check: {n} of the {jobs.size} {spec.proofs} were not checked"
  let (left, why) ← match result with
    | .ok (left, status, why) =>
      -- `why` is the engine's own last message, which says so when it could not load the imports.
      pure (left, if (why.getD "").startsWith "failed to import" then importHelp spec else
        s!"{lead left.size}: their engine stopped (exit status {status}) before it answered them.\
        {(why.map (s!" Its last message: {·}")).getD ""}")
    | .error e => do
      -- Its engine could not be run, say with no temporary directory to write the group's header to.
      let seen ← answered.get
      let left := jobs.filter (!seen.contains ·.id)
      pure (left, s!"{lead left.size}: {oneLine (toString e)}")
  -- Counted as they came, by `report`.
  let notVerdicts ← notVerdicts.get
  for (why, n) in notVerdicts do IO.eprintln s!"{lead n}: {why}"
  if left.isEmpty then return notVerdicts.isEmpty
  tally.modify fun t => { t with unchecked := t.unchecked + left.size }
  IO.eprintln why
  return false

/-- The workers of a group of `n` proofs: one per proof, up to `--jobs`. -/
def Settings.workersFor (s : Settings) (n : Nat) : Nat := max 1 (min n s.jobs)

def check (s : Settings) : IO UInt32 := do
  let start ← IO.monoMsNow
  let (groups, failed, unread) ← try collect s catch e => IO.eprintln s!"leaner check: {e}"; return 2
  let tally ← IO.mkRef ({} : Tally)
  let reportLock ← Lean.Turbo.Engine.Mutex.new ()
  let report : Verdict → String → IO Unit := fun v line =>
    reportLock.atomically (do
      tally.modify (·.add v)
      output s v line : Lean.Turbo.Engine.AtomicT Unit IO Unit)
  for v in failed do report v ""
  for (why, n) in unread do
    IO.eprintln s!"leaner check: {why}"
    tally.modify fun t => { t with unchecked := t.unchecked + n }
  -- The groups are checked side by side, each by a pool of its own with a worker per proof, as long as
  -- their workers add up to at most `--jobs`; the largest start first. One group at a time, files with
  -- other imports each waited for their own imports to load, one after another, with the other workers idle.
  -- Imports that cannot be loaded, and an engine that stops before it answers, leave proofs not checked
  -- (exit 2), but the other groups are still checked and reported.
  let order := groups.qsort fun (a, _, x) (b, _, y) =>
    x.size > y.size || (x.size == y.size && a.sortKey < b.sortKey)
  -- The pipe by which the pools end with this process, made before any pool starts: a pool started from another
  -- thread while it was being made could take its other end, and outlive this process as before (B611).
  let _ ← ownerPipe
  -- The search path, which in a Lake project is `lake env`'s answer: asked for once, for every group. Each group asked
  -- again, so a folder of files with G sets of imports ran `lake env` G times, about 0.6 s each in a project that
  -- depends on Mathlib, at the same time for the groups that start together, and when it failed said so G times (S119).
  -- An error in looking for it, as in a working folder that was removed, is said, and Lean's own search path is used,
  -- as when `lake env` fails: thrown, it would end the run with exit 1 and no summary (B626).
  let mut env : Array (String × Option String) := #[]
  unless order.isEmpty do
    try env ← environment
    catch e => IO.eprintln s!"leaner: the search path could not be found ({oneLine (toString e)}), so a Lake \
      project's dependencies cannot be imported"
  let s := { s with env }
  let mut running : List (Task (Nat × Except IO.Error Bool)) := []
  let mut free := s.jobs
  let mut answered := true
  let mut error? : Option IO.Error := none
  for (spec, files, jobs) in order do
    let workers := s.workersFor jobs.size
    while free < workers do
      if h : 0 < running.length then
        let ((n, r), rest) ← IO.waitAny' running h
        running := rest
        free := free + n
        match r with
        | .ok ok => answered := answered && ok
        | .error e => error? := error? <|> some e
      else break
    free := free - workers
    -- On Linux a pool pins its worker i to the i-th CPU of one order, the same for every pool: pools side by side
    -- pinned their workers to the same CPUs, two to a CPU while others stood idle (B612). A pool pins its workers only
    -- when no other can run beside it: the run's only one, or one that takes every worker of `--jobs`.
    let pin := order.size == 1 || workers == s.jobs
    let group := checkGroup { s with jobs := workers, pin } tally report spec files jobs
    running := (← BaseIO.asTask (prio := .dedicated) do return (workers, ← group.toBaseIO)) :: running
  for t in running do
    match (← IO.wait t).2 with
    | .ok ok => answered := answered && ok
    | .error e => error? := error? <|> some e
  if let some e := error? then throw e
  let t ← tally.get
  unless s.json do IO.println (t.summary ((← IO.monoMsNow) - start))
  return if !answered || !unread.isEmpty then 2 else if t.wrong + t.incomplete == 0 then 0 else 1

/-! ## The other commands -/

/-- Replaces this process with `cmd`, a path, given `args` and this process's environment changed by `env` as
`IO.Process.spawn` changes a child's. Returns only when that cannot be done, with why. -/
@[extern "lean_turbo_exec"]
private opaque execInPlace (cmd : @& String) (args : @& Array String) (env : @& Array (String × Option String)) :
  IO Unit

/-- Runs `cmd` with the terminal's input and output, and returns its exit status. It runs in this process, in place of
`leaner`: run as a child and waited for, it outlived a signal or a kill that ended `leaner`, as a program ends a server
it started, and went on with the same input and output, for `leaner serve` a whole pool of workers (B606). Where this
process cannot be replaced, it runs as a child, as before. -/
def passThrough (cmd : String) (args : Array String) (env : Array (String × Option String) := #[]) :
    IO UInt32 := do
  try execInPlace cmd args env catch _ => pure ()
  let child ← IO.Process.spawn { cmd, args, env, stdin := .inherit, stdout := .inherit, stderr := .inherit }
  child.wait

/-- Runs the checking engine directly in this `lean` process, avoiding a redundant `fork+exec` and
idle wrapper process. Sets Lean's search path from `lake env` when `LEAN_PATH` is not set. -/
private def runEngineInProcess (args : Array String) : IO UInt32 := do
  -- Checked text does not know the options Leaner adds, as Lean does not (`addedOptionsKnown`, B734).
  unless Lean.Turbo.addedOptionsKnown do Lean.forgetOptionDecls Lean.Turbo.addedOptions
  if (← IO.getEnv "LEAN_PATH").isNone then
    if let some path ← leanPath then
      Lean.initSearchPath (← Lean.getBuildDir) (System.SearchPath.parse path)
  Lean.Turbo.Engine.keepStreams
  -- Every mode checks many requests in one process: the search tactics' import trees must serve each of them as a
  -- tree of its own would.
  Lean.Meta.LazyDiscrTree.setSharedImportTrees true
  Lean.Turbo.Engine.resetTaskManager 2
  Lean.Turbo.Engine.main args.toList

def serve (s : Settings) : IO UInt32 := do
  let args := #["--mode", "pool", "--stream", "--jobs", toString s.jobs,
    "--imports", s.imports.getD "Mathlib"] ++ snapshotArgs s ++ budgetArgs s
  runEngineInProcess args

def tactics (s : Settings) : IO UInt32 := do
  let args := #["--mode", "tactic", "--imports", s.imports.getD "Mathlib",
    "--timeout", toString s.timeoutS]
    ++ (if s.strict then #["--strict"] else #[])
    ++ snapshotArgs s
    ++ (match s.nativeTactics with | some d => #["--native-tactics", d] | none => #[])
    ++ (if s.prebuildSearch then #["--prebuild-search"] else #[])
    ++ (match s.tacticLanes with | some n => #["--tactic-lanes", toString n] | none => #[])
    ++ (if s.isolateTactics then #["--isolate-tactics"] else #[])
  runEngineInProcess args

def snapshot (s : Settings) : IO UInt32 := do
  let some file := s.inputs[0]?
    | do IO.eprintln "leaner snapshot: missing output file\n\nUsage: leaner snapshot FILE [--imports M,...] [--tactics] [--multi-file] [--prebuild-search]"; return 2
  if s.inputs.size > 1 then
    IO.eprintln "leaner snapshot: expected a single output file"; return 2
  -- The tactic server imports its own module on top of `--imports`, so it needs a snapshot of both.
  let args := #["--mode", if s.tacticsSnapshot then "tactic" else "pool",
    "--imports", s.imports.getD "Mathlib", "--save-snapshot", file]
    ++ (if s.multiFileSnapshot then #["--multi-file-snapshot"] else #[])
    ++ (if s.prebuildSearch then #["--prebuild-search"] else #[])
    ++ (match s.nativeTactics with | some d => #["--native-tactics", d] | none => #[])
  runEngineInProcess args

private def whichCmd (name : String) : IO (Option String) := do
  try
    let out ← IO.Process.output { cmd := "which", args := #[name] }
    if out.exitCode == 0 then
      let p := out.stdout.trimAscii.toString
      return if p.isEmpty then none else some p
    else return none
  catch _ => return none

private def normalizeToolchainToken (raw : String) : String :=
  let trimmed := raw.trimAscii.toString
  let withoutRepo := match trimmed.dropPrefix? "leanprover/lean4:" with
    | some rest => rest.toString
    | none => trimmed
  match withoutRepo.dropPrefix? "v" with
  | some rest => rest.toString
  | none => withoutRepo

def doctor : IO UInt32 := do
  let mut problems := 0
  let bin ← binDir
  let sysroot := bin.parent.getD bin
  IO.println s!"✓ Leaner {version} (Lean {Lean.versionString})"
  IO.println s!"✓ Toolchain: {bin}"
  -- Check PATH shadowing for `lean` and `lake`.
  for tool in #["lean", "lake"] do
    let expected := (bin / tool).toString
    match ← whichCmd tool with
    | some found =>
      if found == expected then
        IO.println s!"✓ `{tool}` on PATH: {found}"
      else
        IO.println s!"! `{tool}` on PATH is {found} (not Leaner's {expected}; e.g. elan shadows it)"
    | none =>
      IO.println s!"! `{tool}` is not on PATH (add {bin} to PATH)"
  -- Check python3 (needed for `leaner build`).
  try
    let py ← IO.Process.output { cmd := "python3", args := #["--version"] }
    if py.exitCode == 0 then
      IO.println s!"✓ {py.stdout.trimAscii}"
    else
      IO.println "! `python3` failed (`leaner build` requires Python 3)"
  catch _ =>
    IO.println "! `python3` not found (`leaner build` requires Python 3)"
  -- Check resident Lake helpers.
  let helperDir := sysroot / "libexec" / "leaner" / "lake"
  let helpers := #["broker.py", "client", "worker"]
  let mut missingHelpers := #[]
  for h in helpers do
    unless ← (helperDir / h).pathExists do missingHelpers := missingHelpers.push h
  if missingHelpers.isEmpty then
    IO.println s!"✓ Resident build helpers installed in {helperDir}"
  else
    IO.println s!"! Resident build helpers missing in {helperDir}: {", ".intercalate missingHelpers.toList} (`leaner build` will fall back to fresh `lean`)"
  -- Lake compiles an executable's C and links it with a C compiler, `LEAN_CC` or one the toolchain bundles, as
  -- Lean's releases do and Leaner's do not, or else `CC` or `cc`: the system's, which also needs the linker and the
  -- libraries' development files this toolchain was built with. A program that only returns links the same way.
  let cc ← do
    if let some cc ← IO.getEnv "LEAN_CC" then pure cc
    else if ← (sysroot / "bin" / "clang").pathExists then pure (sysroot / "bin" / "clang").toString
    else pure ((← IO.getEnv "CC").getD "cc")
  let linkError? ← try
      let dir ← IO.FS.createTempDir
      try
        IO.FS.writeFile (dir / "probe.c") "int main(void) { return 0; }\n"
        let out ← IO.Process.output {
          cmd := cc, args := #[(dir / "probe.c").toString, "-o", (dir / "probe").toString] ++
            Lean.Compiler.FFI.getLinkerFlags sysroot }
        pure (if out.exitCode == 0 then none else some (lastLogLine out.stderr))
      finally
        IO.FS.removeDirAll dir
    catch e => pure (some (toString e))
  match linkError? with
  | none => IO.println s!"✓ `{cc}` links executables against this toolchain (`lake build` of an executable)"
  | some e =>
    IO.println s!"! `{cc}` cannot link executables against this toolchain, which `lake build` of an executable needs: {e}"
    if System.Platform.isOSX then
      IO.println "  Install Xcode's command line tools (xcode-select --install) and: brew install gmp libuv openssl@3"
    else
      IO.println "  On Ubuntu: sudo apt install clang lld libgmp-dev libuv1-dev libssl-dev"
  -- Check Lake project, lean-toolchain, and LEAN_PATH.
  let cwd ← IO.currentDir
  if let some lp ← IO.getEnv "LEAN_PATH" then
    IO.println s!"✓ LEAN_PATH is set ({lp.splitOn ":" |>.length} entries)"
  match ← lakeProject cwd with
  | some project =>
    IO.println s!"✓ Lake project: {project}"
    let tcFile := project / "lean-toolchain"
    if ← tcFile.pathExists then
      let tc := (← IO.FS.readFile tcFile).trimAscii.toString
      if normalizeToolchainToken tc == Lean.versionString then
        IO.println s!"✓ lean-toolchain matches Lean {Lean.versionString}: {tc}"
      else
        IO.println s!"! lean-toolchain is `{tc}`, while Leaner is Lean {Lean.versionString}"
    let envOut ← IO.Process.output {
      cmd := (bin / "lake").toString, args := #["env", "printenv", "LEAN_PATH"], cwd := project }
    if envOut.exitCode == 0 then
      let lp := envOut.stdout.trimAscii.toString
      let hasMathlib := (lp.splitOn "mathlib").length > 1
      IO.println s!"✓ `lake env` resolved LEAN_PATH ({if hasMathlib then "Mathlib found" else "no Mathlib in path"})"
    else
      IO.println s!"✗ `lake env` failed in {project}: {envOut.stderr.trimAscii}"
      problems := problems + 1
  | none =>
    IO.println s!"! Not inside a Lake project ({cwd}); only Lean's core libraries (`Init`, `Std`, `Lean`) are available unless LEAN_PATH is set"
  -- Quick smoke check of `Init`.
  let smoke ← IO.Process.output {
    cmd := (← IO.appPath).toString
    args := #["-j2", "--turbo", "--mode", "inline", "--imports", "Init", "--files"]
    env := (← environment) }
  if smoke.exitCode == 0 then
    IO.println "✓ Checking engine (`lean --turbo`) initialized `Init`"
  else
    IO.println s!"✗ Checking engine failed to initialize `Init`: {lastLogLine smoke.stderr}"
    problems := problems + 1
  return if problems == 0 then 0 else 1

def help : String := "Leaner checks Lean proofs, fast.

Usage:
  leaner check FILE...    check .lean files, directories of them, or .jsonl proof lists
  leaner serve            check proofs sent as JSON lines on standard input
  leaner tactics          apply tactics to proof states, for proof search (JSON lines)
  leaner snapshot FILE    save a header snapshot of --imports for fast startup
  leaner build [ARGS]     build a Lake project, sharing imports between files
  leaner doctor           check the toolchain, PATH, Lake project and engine setup
  leaner version
  leaner help             print this summary, as --help or -h after a command does

Options of check, serve, tactics and snapshot:
  --jobs N                proofs checked at a time (default: the number of hardware threads; check, serve)
  --timeout S             seconds a proof, or a tactic step, may take (default 60; check, serve, tactics)
  --deadline-ms N         cooperative wall-clock limit per proof in ms (check, serve)
  --spares N              replacement workers on crash/timeout (check, serve)
  --worker-memory-mb N    memory in MB a worker may add before a spare takes its place (default: half the
                          machine's over --jobs or its hardware threads, whichever are more, at least
                          1024; 0 for none; check, serve)
  --strict                accept only proofs from Lean's standard axioms that run no code (check, serve, tactics)
  --stop-at-first-error   stop checking a proof on its first error (check, serve)
  --block-helpers N       fork up to N helpers for long proofs' have/calc blocks (check, serve)
  --header-cache N        cache up to N elaborated trusted headers across statements (check, serve)
  --snapshot FILE         load a header snapshot saved for the same imports, instead of importing
                          (check, serve, tactics; check checks other imports without it)
  --snapshot-in-memory    copy snapshot into RAM on load (check, serve, tactics)
  --multi-file            write the smaller multi-file snapshot form (snapshot)
  --tactics               save the snapshot for `leaner tactics` (snapshot)
  --native-tactics DIR    load a compiled native tactic bundle (check, serve, tactics, snapshot)
  --prebuild-search       prebuild exact?/apply?/rw? indexes before serving (or save with snapshot;
                          check, serve, tactics, snapshot)
  --tactic-lanes N        concurrent candidates for apply_many, 1..4 (tactics)
  --isolate-tactics       run each tactic candidate in a forked process (tactics)
  --imports M,...         the modules proof lists/snapshots use (default Mathlib;
                          check, serve, tactics, snapshot)
  --json                  one JSON verdict per proof instead of the report (check)
  --quiet                 report only the summary (check)

check exits with 0 when every proof is correct, 1 when any is not, and 2 when it cannot check them:
a usage error, a list that is not JSON, imports that cannot be loaded, or an engine that could not
be run, stopped before it answered, or had no worker left to check them.
"

/-- A usage error for an argument that `command` does not take. -/
def unexpected (command arg : String) (why := "") : IO UInt32 := do
  IO.eprintln s!"leaner {command}: unexpected argument `{arg}`{why}\n\n{help}"; return 2

/-- The options each command takes, as `help` gives them. -/
private def optionsOf : String → List String
  | "check" => ["--jobs", "--timeout", "--deadline-ms", "--spares", "--worker-memory-mb", "--strict",
      "--stop-at-first-error", "--block-helpers", "--header-cache", "--snapshot", "--snapshot-in-memory",
      "--native-tactics", "--prebuild-search", "--imports", "--json", "--quiet"]
  | "serve" => ["--jobs", "--timeout", "--deadline-ms", "--spares", "--worker-memory-mb", "--strict",
      "--stop-at-first-error", "--block-helpers", "--header-cache", "--snapshot", "--snapshot-in-memory",
      "--native-tactics", "--prebuild-search", "--imports"]
  | "tactics" => ["--timeout", "--strict", "--snapshot", "--snapshot-in-memory", "--native-tactics",
      "--prebuild-search", "--tactic-lanes", "--isolate-tactics", "--imports"]
  | "snapshot" => ["--imports", "--tactics", "--multi-file", "--prebuild-search", "--native-tactics"]
  | _ => []

/-- The options in `args`, which `parseSettings` has read, without their values: as there, an option of
`valueFlags` takes the argument after it as its value, whatever that is. -/
private def givenOptions (args : List String) : List String := Id.run do
  let mut given := #[]
  let mut isValue := false
  for arg in args do
    if isValue then
      isValue := false
    else if valueFlags.contains arg then
      given := given.push arg
      isValue := true
    else if arg.startsWith "-" then
      given := given.push arg
  return given.toList

/-- Why `command` cannot take the options of `s` together, if it cannot. The engine refused them too, but in its own
words, which name a flag of its own (`--multi-file-snapshot`) and `lean --turbo help`, a command not run (B614). -/
private def conflict (command : String) (s : Settings) : Option String :=
  if command == "tactics" && s.tacticLanes.getD 1 > 1 && s.isolateTactics then
    some "--tactic-lanes above 1 cannot be combined with --isolate-tactics"
  else if command == "snapshot" && s.multiFileSnapshot && s.prebuildSearch then
    some "--prebuild-search saves its indexes beside a snapshot image, which --multi-file does not write"
  else none

/-- Runs `run` with the settings of `args`, the arguments of `command`. An option that `command` does not take is
refused: it was read and then left unused, so that `leaner tactics --deadline-ms 500` ran each step up to
`--timeout`, and `leaner serve --isolate-tactics` as without it, without a word (B576). So are options it takes but
not together (`conflict`). -/
def withSettings (command : String) (args : List String) (run : Settings → IO UInt32) : IO UInt32 := do
  -- Asked for the usage, as `leaner help` is, not given an option it does not know (B703). Not an option's value.
  if (givenOptions args).any (fun flag => flag == "--help" || flag == "-h") then
    IO.println help; return 0
  match parseSettings args {} with
  | .ok s =>
    match (givenOptions args).find? (!(optionsOf command).contains ·) with
    | some flag =>
      let takers := ["check", "serve", "tactics", "snapshot"].filter fun c => (optionsOf c).contains flag
      let names := match takers.reverse with
        | last :: earlier@(_ :: _) => ", ".intercalate earlier.reverse ++ " and " ++ last
        | _ => " and ".intercalate takers
      unexpected command flag s!" (an option of {names}, not of {command})"
    | none =>
      match conflict command s with
      | some why => IO.eprintln s!"leaner {command}: {why}\n\n{help}"; return 2
      | none => run s
  | .error e => IO.eprintln s!"leaner: {e}\n\n{help}"; return 2

/-- Runs `run`, unless `command`, which reads its requests on standard input, was given a file: it was ignored,
and the command waited for input instead. -/
def noInputs (command : String) (s : Settings) (run : IO UInt32) : IO UInt32 :=
  match s.inputs[0]? with
  | some arg => unexpected command arg " (it reads its requests on standard input)"
  | none => run

def main (args : List String) : IO UInt32 := do
  match args with
  | "check" :: rest => withSettings "check" rest fun s => do
      if s.inputs.isEmpty then IO.eprintln s!"leaner check: no file given\n\n{help}"; return 2
      check s
  | "serve" :: rest => withSettings "serve" rest fun s => noInputs "serve" s (serve s)
  | "tactics" :: rest => withSettings "tactics" rest fun s => noInputs "tactics" s (tactics s)
  | "snapshot" :: rest => withSettings "snapshot" rest snapshot
  | "doctor" :: [] => doctor
  | ["doctor", "--help"] | ["doctor", "-h"] | ["version", "--help"] | ["version", "-h"] => do IO.println help; return 0
  | "doctor" :: other :: _ => unexpected "doctor" other
  | "build" :: rest => do passThrough ((← binDir) / "lake").toString ("build" :: rest).toArray
  | ["version"] | ["--version"] => do IO.println s!"Leaner {version} (Lean {Lean.versionString})"; return 0
  | "version" :: other :: _ | "--version" :: other :: _ => unexpected "version" other
  | [] | ["help"] | ["--help"] | ["-h"] => do IO.println help; return 0
  | other :: _ => do IO.eprintln s!"leaner: unknown command `{other}`\n\n{help}"; return 2

end Lean.Turbo.Leaner
