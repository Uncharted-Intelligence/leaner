/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
public import Lean.Turbo.Engine.Check
public import Lean.Turbo.Engine.Ffi
public import Lean.Turbo.Engine.Term
public import Lean.Turbo.Engine.GraphIn
public import Lean.Elab.Frontend
public import Lean.Meta.Tactic.LibrarySearch
public import Lean.Meta.Tactic.Rewrites
import Lean.Turbo.Json

public section


/-!
# The three validators, as callable functions

Each of `lean-regular-turbo`, `lean-elaborated-turbo` and `lean-graph-turbo` is
a thin `main` over one of these. `lean --turbo` dispatches to the same three by
subcommand, so there is exactly one implementation of each and the standalone
binary and the subcommand cannot drift apart.

They differ only in what they must do to answer:

| function | input | elaborates |
|---|---|---|
| `runRegular`    | tactic source        | yes -- a tactic is a program |
| `runElaborated` | core `Expr`          | no  -- straight to the kernel |
| `runGraph`      | hash-consed DAG      | no  -- rebuild, then the kernel |

All three answer the question Lean answers: the kernel accepts the term, and the
verdict lists its axioms, `sorryAx` and declared axioms included. With
`--strict`, a term validates only when its axiom closure stays within
`{propext, Classical.choice, Quot.sound}`.
-/

open Lean Elab Lean.Turbo.Engine

namespace Lean.Turbo.Engine.Cli

/-- Parse a `Nat`-valued flag.

`String.toNat!` panics to zero rather than throwing, so `--heartbeats abc`
silently meant "unlimited" -- the opposite of what the caller asked for. -/
private def natArg (flag v : String) : Except String Nat :=
  match v.toNat? with
  | some n => .ok n
  | none   => .error s!"{flag}: expected a number, got '{v}'"

/-- Report a usage error and the exit code to leave with. The parsers refuse an
argument they do not recognise rather than skip it, so that a typo cannot run
with the default the caller meant to change. -/
def usageError (who : String) (e : String) : IO UInt32 := do
  IO.eprintln s!"{who}: {e}"
  IO.eprintln "run `lean --turbo help` for usage"
  return 2

structure RegularArgs where
  imports    : String := "Std"
  file       : Option String := none
  /-- The trusted theorem a `--file` must prove: a file names none, and a JSON line carries its own. -/
  target     : Option String := none
  statement  : Option String := none
  quiet      : Bool := false
  axioms     : Bool := true
  /-- Elaboration budget per fragment. Lean's default is 200000; 10000 caps the
      tail at about a second and costs one valid proof in 223. -/
  heartbeats : Nat := 200000
  /-- Wall-clock cap per fragment, in seconds. 0 disables. -/
  timeoutS   : Nat := 60
  /-- See `Config.autoImplicit` in `Main`: off by default, matching Mathlib
      rather than Lean, because leaving it on accepts statements about invented
      variables. -/
  autoImplicit : Bool := false
  /-- `--strict`; see `Config.strict` in `Main` and `Lean.Turbo.Policy`. -/
  strict : Bool := false

def parseRegularArgs (args : List String) : Except String RegularArgs := do
  let mut c : RegularArgs := {}
  let mut rest := args
  while true do
    match rest with
    | [] => break
    | "--imports" :: v :: t    => c := { c with imports := v }; rest := t
    | "--file" :: v :: t       => c := { c with file := some v }; rest := t
    | "--target" :: v :: t     => c := { c with target := some v }; rest := t
    | "--statement" :: v :: t  => c := { c with statement := some v }; rest := t
    | "--heartbeats" :: v :: t => c := { c with heartbeats := ← natArg "--heartbeats" v }; rest := t
    | "--timeout" :: v :: t    => c := { c with timeoutS := ← natArg "--timeout" v }; rest := t
    | "--quiet" :: t           => c := { c with quiet := true }; rest := t
    | "--no-axioms" :: t       => c := { c with axioms := false }; rest := t
    | "--auto-implicit" :: t   => c := { c with autoImplicit := true }; rest := t
    | "--strict" :: t => c := { c with strict := true }; rest := t
    | f :: _ =>
      if ["--imports", "--file", "--target", "--statement", "--heartbeats", "--timeout"].contains f then
        .error s!"{f}: missing value"
      else .error s!"unknown argument '{f}'"
  if c.strict && !c.axioms then throw "--no-axioms is incompatible with --strict"
  -- The checker refuses the pair for the same reason, but only where it is told of the option.
  if c.strict && c.autoImplicit then throw "--auto-implicit is incompatible with --strict: it requires explicit binders"
  if c.file.isSome != (c.target.isSome && c.statement.isSome) || c.target.isSome != c.statement.isSome then
    throw "--file takes --target and --statement, the trusted theorem the file must prove"
  return c

/-- The `import` lines of a comma-separated module list. -/
def headerSource (imports : String) : String :=
  let modules := (imports.splitOn ",").map (·.trimAscii.toString) |>.filter (!·.isEmpty)
  (modules.map (fun m => s!"import {m}") |> String.intercalate "\n") ++ "\n"

/-- The header of an import list (`headerSource`, or a module's own header), refused before anything is
imported when Lean cannot read it, as Lean refuses a file whose header does not parse. Text after the
last import is refused too: the header ends there, so `--imports "A B"` would import `A` alone. -/
def readImportHeader (ctx : Parser.InputContext) : IO (HeaderSyntax × MessageLog) := do
  let (hdr, ps, messages) ← Parser.parseHeader ctx
  if messages.hasErrors then
    for m in messages.toList do IO.eprintln (← m.data.toString)
    throw (IO.userError "failed to import requested modules")
  let rest := (String.Pos.Raw.extract ctx.inputString ps.pos ctx.endPos).trimAscii.toString
  unless rest.isEmpty do
    throw (IO.userError s!"failed to import requested modules: cannot read `{rest}`; separate modules with commas")
  return (hdr, messages)

/-- The warm imported environment, with the snapshot image it was mapped from, if any. -/
structure WarmEnv where
  env : Environment
  messages : MessageLog := {}
  image? : Option CompactedRegion := none

/--
The library-search indexes saved beside a snapshot image (`FILE.search`): the `exact?`/`apply?`
tree with its star-indexed lemmas and the `rw?` tree, whose entries point into the image, plus the
image's size and modification time, so that indexes built against another image are refused.
-/
structure SearchIndexes where
  imageSize : Nat
  imageSec : Int
  imageNsec : Nat
  exact? : Option (Lean.Meta.LazyDiscrTree (Name × Lean.Meta.LibrarySearch.DeclMod))
  starLemmas? : Option (Array (Name × Lean.Meta.LibrarySearch.DeclMod))
  rw? : Option (Lean.Meta.LazyDiscrTree (Name × Lean.Meta.Rewrites.RwDirection))

private def searchIndexesFile (image : String) : System.FilePath := image ++ ".search"

private def imageStamp (image : String) : IO (Nat × Int × Nat) := do
  let md ← (image : System.FilePath).metadata
  return (md.byteSize.toNat, md.modified.sec, md.modified.nsec.toNat)

/-- Writes this process's library-search indexes (see `prebuildSearchIndexes`) beside `image`. -/
def saveSearchIndexes (image : String) (region : CompactedRegion) : IO Unit := do
  let (exact?, starLemmas?) ← Lean.Meta.LibrarySearch.getImportCaches
  let rw? ← Lean.Meta.Rewrites.getImportCache
  let (imageSize, imageSec, imageNsec) ← imageStamp image
  let indexes : SearchIndexes := { imageSize, imageSec, imageNsec, exact?, starLemmas?, rw? }
  -- In the format that says how much it holds, so that a file cut short is told from a whole one.
  let compactor ← unsafe CompactedRegion.save (searchIndexesFile image) `_search indexes #[region] none
    (allowClosures := true)
  Runtime.forget compactor

/-- Installs the indexes saved beside `image`, if any, if they can be read and if the image is the one
they were built against; a search then finds them built instead of building them. -/
def loadSearchIndexes (image : String) (region : CompactedRegion) : IO Unit := do
  let file := searchIndexesFile image
  unless ← file.pathExists do return
  let some (indexes, _) ← try some <$> unsafe CompactedRegion.read (α := SearchIndexes) file #[region]
      catch e => IO.eprintln s!"[leaner] ignoring {file}: {e}"; pure none
    | return
  let (size, sec, nsec) ← imageStamp image
  if (indexes.imageSize, indexes.imageSec, indexes.imageNsec) != (size, sec, nsec) then
    IO.eprintln s!"[leaner] ignoring {file}: the image changed since the indexes were saved"
    return
  Lean.Meta.LibrarySearch.setImportCaches indexes.exact? indexes.starLemmas?
  Lean.Meta.Rewrites.setImportCache indexes.rw?
  IO.eprintln s!"[leaner] loaded the library-search indexes from {file}"

/-- `imports` without repeats, the first of each kept: importing a module again changes nothing. -/
private def distinctImports (imports : Array Import) : Array Import :=
  imports.foldl (fun kept i => if kept.contains i then kept else kept.push i) #[]

/-- The modules of `imports`, each once (Lean imports `Init` twice, the second time for `meta` code). -/
private def importList (imports : Array Import) : String :=
  ", ".intercalate (imports.foldl (fun ms i => if ms.contains i.module then ms else ms.push i.module) #[]
    |>.toList.map toString)

/--
The warm imported environment: the modules of `imports` (comma-separated) through `importModules`,
or, with `snapshot?`, the environment a header snapshot holds (`--save-snapshot`, or `lean
--incr-header-save`). A snapshot must have been saved for exactly these imports: one of more
modules would let a proof use what its imports do not provide. It is mapped from the `.olean` files
and Lean libraries it was saved against, which must be unchanged, in a fraction of the import time:
one `mmap` brings back the module data together with the finished constant maps and extension
states. Library-search indexes saved beside an image are installed as well.
-/
def warmEnv (imports : String) (snapshot? : Option String := none) (opts : Options := {})
    (leakEnv := true) (snapshotInMemory := false) (headerSource? : Option String := none) : IO WarmEnv := do
  let inputCtx := Parser.mkInputContext (headerSource?.getD (headerSource imports)) "<header>"
  let (hdr, messages) ← readImportHeader inputCtx
  if let some file := snapshot? then
    let (env, image?) ← unsafe Lean.Elab.loadIncrHeaderEnv file opts snapshotInMemory
    -- The imports `processHeader` would import for this header, `Init` first.
    let requested := headerToImports hdr
    for i in requested do
      if (env.getModuleIdx? i.module).isNone then
        let hint := if i.module == `Lean.Turbo.Engine.Capture then
          ", which the tactic server needs: save one for it with `leaner snapshot FILE --tactics`" else ""
        throw <| IO.userError s!"snapshot '{file}' does not import {i.module}{hint}"
    let (saved, requested) := (distinctImports env.header.imports, distinctImports requested)
    unless saved == requested do
      throw <| IO.userError s!"snapshot '{file}' was saved for the imports {importList saved}, not {importList requested}"
    if let some region := image? then loadSearchIndexes file region
    return { env := env.setMainModule .anonymous, image? }
  let (env, messages) ← processHeader hdr opts messages inputCtx (leakEnv := leakEnv)
  if messages.hasErrors then
    for m in messages.toList do IO.eprintln (← m.data.toString)
    throw (IO.userError "failed to import requested modules")
  return { env, messages }

/-- Writes the header snapshot of `imports` that `warmEnv` loads: a `lean --incr-header-save`
snapshot packed with its dependency regions into one image by `Lean.Elab.packIncrSnapshot` (the
default), or with `multiFile` the snapshot alone beside the stamps of the `.olean` files it
points into, which the loader maps in turn. The image loads with one `mmap` but is as large as the
imported library; the multi-file form is the environment alone and shares the library's files with
every other process that has them mapped. -/
def saveHeaderSnapshot (imports : String) (file : String) (multiFile := false) : IO Unit := do
  let parts : System.FilePath := if multiFile then file else file ++ ".parts"
  let some _ ← Lean.Elab.runFrontend (headerSource imports) {} "<header>" .anonymous
      (incrHeaderSaveFileName? := some parts)
    | throw <| IO.userError "failed to import requested modules"
  -- The frontend's import ran under `withImporting`, which clears the initializer-execution flag
  -- on exit; the caller may go on to load the snapshot, which runs the imported `[init]`s.
  unsafe enableInitializersExecution
  unless multiFile do
    try Lean.Elab.packIncrSnapshot parts file
    catch e =>
      -- Only the pack reads the snapshot and its stamps: a pack that fails, on a full disk for one, removes them
      -- rather than leave them beside `file` (B644).
      for f in [parts, parts.addExtension "deps"] do
        try IO.FS.removeFile f catch _ => pure ()
      throw e

/-- A source file names its own imports, but the environment is already built and cannot absorb
another one. So the file's header, as Lean's own parser reads it (`module`, `prelude` and the
`import` lines), is blanked, as `leaner check` blanks it (`splitHeader`), which keeps every later
position where `lean` reports it, and the rest is checked as written: an `import` inside a string
or a comment is text there, and one after the header is the error it is for `lean`. A header that
does not parse is kept, so that the file is refused as `lean` refuses it. -/
private def withoutHeader (src : String) (path : String) : IO String := do
  let ctx := Parser.mkInputContext src path
  let (_, ps, messages) ← Parser.parseHeader ctx
  if messages.hasErrors then return src
  -- The parser's positions are positions in the text Lean reads, where `\r\n` is `\n`, not in `src`.
  let text := ctx.inputString
  let blank := String.map (fun c => if c == '\n' then c else ' ') (String.Pos.Raw.extract text ⟨0⟩ ps.pos)
  return blank ++ String.Pos.Raw.extract text ps.pos ctx.endPos

def runRegular (args : List String) : IO UInt32 := do
  let cfg ← match parseRegularArgs args with
    | .error e => return ← usageError "lean-regular-turbo" e
    | .ok c => pure c

  let t0 ← IO.monoMsNow
  let { env, messages, .. } ← warmEnv cfg.imports (leakEnv := true)
  -- Bake the budget into the warm scope, so every fragment inherits it without
  -- rebuilding options per check.
  let baseOpts : Options := Lean.Turbo.heartbeatOptions cfg.heartbeats
  let baseOpts : Options := baseOpts.set `autoImplicit cfg.autoImplicit
  let baseOpts : Options := baseOpts.set `relaxedAutoImplicit cfg.autoImplicit
  -- On, as `lean` sets it for a file (`runFrontend`): `#where` shows it there (B736).
  let baseOpts : Options := internal.cmdlineSnapshots.setIfNotSet baseOpts true
  -- `checkAgainst` replays every added declaration through the kernel (see `Engine.Main`).
  Lean.Turbo.kernelDeferredRef.set true
  let warm0 := Command.mkState env messages baseOpts
  let warm := { warm0 with scopes := warm0.scopes.map (fun sc => { sc with opts := baseOpts }) }
  let t1 ← IO.monoMsNow
  IO.eprintln s!"[lean-regular-turbo] imported '{cfg.imports}' in {t1 - t0} ms ({env.header.moduleNames.size} modules)"

  -- Gather the fragments: either one source file, or one JSON object per line. A line that cannot be read
  -- carries the reason, and is refused with it, unchecked.
  let mut frags : Array (String × String × Option String × Option String × Option String × Option String) := #[]
  match cfg.file with
  | some path =>
    let src ← IO.FS.readFile path
    -- With the strict policy, the entire file is model text. Only an explicit JSON header
    -- is trusted, so the stock file convenience must not strip its imports.
    let text ← if cfg.strict then pure src else withoutHeader src path
    frags := #[(path, text, cfg.target, none, cfg.statement, none)]
  | none =>
    let stdin ← IO.getStdin
    repeat
      let line ← stdin.getLine
      if line.isEmpty then break
      let t := line.trimAscii.toString
      if t.isEmpty then continue
      match parseJson t with
      | .error e => frags := frags.push (s!"parse-error-{frags.size}", "", none, none, none, some e)
      | .ok j =>
        let id := (j.getObjValAs? String "id").toOption.getD s!"req-{frags.size}"
        let cmd := (j.getObjValAs? String "cmd").toOption.getD ""
        let target := (j.getObjValAs? String "target").toOption
        let header := (j.getObjValAs? String "header").toOption
        frags := frags.push (id, cmd, target, header, (j.getObjValAs? String "statement").toOption,
          textFieldError? j ["cmd", "header", "statement", "target"])

  let mut okN := 0
  let mut badN := 0
  for (id, cmd, target, header, statement, unreadable) in frags do
    -- SIGALRM backstop: heartbeats bound elaboration, but not every way a
    -- tactic can hang goes through the heartbeat counter.
    if cfg.timeoutS > 0 then setLimits 0 (limitSecs cfg.timeoutS)
    let res ← if let some why := unreadable then pure { ok := false, errors := #[why] : CheckResult } else
              try checkAgainst warm cmd (collectAx := cfg.axioms) (target := target)
                    (header := header) (statement := statement) (strict := cfg.strict)
              catch e => pure { ok := false, errors := #[e.toString] : CheckResult }
    if cfg.timeoutS > 0 then setLimits 0 0
    if res.ok then okN := okN + 1 else badN := badN + 1
    -- Each verdict is out before the next check, whose `--timeout` ends the process (SIGALRM) without
    -- flushing what is buffered: the verdicts already given were lost with it.
    if !cfg.quiet then
      IO.println (res.toJson id).compress
      (← IO.getStdout).flush
  let t2 ← IO.monoMsNow
  let rate := if t2 == t1 then 0 else (frags.size * 1000) / (t2 - t1)
  IO.eprintln s!"[lean-regular-turbo] {okN} validated, {badN} rejected in {t2 - t1} ms ({rate} checks/s)"
  IO.eprintln (if badN == 0 then "[lean-regular-turbo] YES" else "[lean-regular-turbo] NO")
  return (if badN == 0 then 0 else 1)

structure ElabArgs where
  strict : Bool := false
  imports : String := "Std"
  quiet   : Bool := false
  axioms  : Bool := true
  /-- Wall-clock cap per declaration, in seconds. 0 disables.

      `regular` has had one; this and `graph` did not, which is the wrong way
      round -- they are the two validators fed *pre-elaborated model output*,
      and they hand it to `addDeclCore` with no heartbeat budget and nothing
      that can interrupt it. Probing did not find an input that makes the kernel
      run away (deep nesting, huge literals and deep well-typed reduction are
      all refused, the last by the kernel's own recursion guard), so this is a
      backstop rather than a fix for a known hang. Like `regular`'s, it is
      `SIGALRM`: it ends the run rather than skipping one declaration. -/
  timeoutS : Nat := 0

def parseElabArgs (args : List String) : Except String ElabArgs := do
  let mut c : ElabArgs := {}
  let mut rest := args
  while true do
    match rest with
    | [] => break
    | "--strict" :: t => c := { c with strict := true }; rest := t
    | "--imports" :: v :: t => c := { c with imports := v }; rest := t
    | "--quiet" :: t        => c := { c with quiet := true }; rest := t
    | "--no-axioms" :: t    => c := { c with axioms := false }; rest := t
    | "--timeout" :: v :: t => c := { c with timeoutS := ← natArg "--timeout" v }; rest := t
    | f :: _ =>
      if ["--imports", "--timeout"].contains f then .error s!"{f}: missing value"
      else .error s!"unknown argument '{f}'"
  if c.strict && !c.axioms then throw "--no-axioms is incompatible with --strict"
  return c

def runElaborated (args : List String) : IO UInt32 := do
  let cfg ← match parseElabArgs args with
    | .error e => return ← usageError "lean-elaborated-turbo" e
    | .ok c => pure c
  let t0 ← IO.monoMsNow
  let headerSrc := headerSource cfg.imports
  let inputCtx := Parser.mkInputContext headerSrc "<header>"
  let (hdr, messages) ← readImportHeader inputCtx
  let (env, messages) ← Elab.processHeader hdr {} messages inputCtx (leakEnv := true)
  if messages.hasErrors then
    for m in messages.toList do IO.eprintln (← m.data.toString)
    throw (IO.userError "failed to import requested modules")
  let t1 ← IO.monoMsNow
  IO.eprintln s!"[lean-elaborated-turbo] imported '{cfg.imports}' in {t1 - t0} ms"

  let stdin ← IO.getStdin
  let mut okN := 0
  let mut badN := 0
  repeat
    let line ← stdin.getLine
    if line.isEmpty then break
    let t := line.trimAscii.toString
    if t.isEmpty then continue
    if cfg.timeoutS > 0 then setLimits 0 (limitSecs cfg.timeoutS)
    let r ← try checkTerm env t (checkAxioms := cfg.axioms) (rl := cfg.strict)
            catch e => pure { id := "?", ok := false, error := some e.toString : TermResult }
    if cfg.timeoutS > 0 then setLimits 0 0
    if r.ok then okN := okN + 1 else badN := badN + 1
    -- Out before the next check, which `--timeout` can end (see `runRegular`).
    if !cfg.quiet then
      IO.println r.toJson.compress
      (← IO.getStdout).flush
  let t2 ← IO.monoMsNow
  IO.eprintln s!"[lean-elaborated-turbo] {okN} validated, {badN} rejected in {t2 - t1} ms"
  IO.eprintln (if badN == 0 then "[lean-elaborated-turbo] YES" else "[lean-elaborated-turbo] NO")
  return (if badN == 0 then 0 else 1)

structure GraphArgs where
  strict : Bool := false
  /-- Wall-clock cap per declaration, in seconds. 0 disables. See
      `ElabArgs.timeoutS`. -/
  timeoutS : Nat := 0
  dir     : String := ""
  /-- Appended to every declaration name before checking. Re-validating a graph
      of Mathlib's own declarations needs this, or the kernel rejects each one
      as already declared -- which says nothing about whether the term is
      valid. -/
  suffix  : String := ""
  imports : String := "Std"
  quiet   : Bool := false

def parseGraphArgs (args : List String) : Except String GraphArgs := do
  let mut c : GraphArgs := {}
  let mut rest := args
  while true do
    match rest with
    | [] => break
    | "--strict" :: t => c := { c with strict := true }; rest := t
    | "--graph" :: v :: t   => c := { c with dir := v }; rest := t
    | "--suffix" :: v :: t  => c := { c with suffix := v }; rest := t
    | "--imports" :: v :: t => c := { c with imports := v }; rest := t
    | "--quiet" :: t        => c := { c with quiet := true }; rest := t
    | "--timeout" :: v :: t => c := { c with timeoutS := ← natArg "--timeout" v }; rest := t
    | f :: _ =>
      if ["--graph", "--suffix", "--imports", "--timeout"].contains f then
        .error s!"{f}: missing value"
      else .error s!"unknown argument '{f}'"
  return c

/-- A graph that cannot be read or rebuilt does not validate: said once, for the whole graph, rather than
pretending to a verdict for each declaration. -/
private def refuseGraph (reason : String) : IO UInt32 := do
  IO.println (Json.mkObj [("ok", .bool false), ("error", .str reason)]).compress
  IO.eprintln s!"[lean-graph-turbo] NO -- {reason}"
  return 1

def runGraph (args : List String) : IO UInt32 := do
  let cfg ← match parseGraphArgs args with
    | .error e => return ← usageError "lean-graph-turbo" e
    | .ok c => pure c
  if cfg.dir.isEmpty then
    IO.eprintln "usage: lean-graph-turbo --graph DIR [--suffix S] [--quiet]"
    return 2

  let t0 ← IO.monoMsNow
  let headerSrc := headerSource cfg.imports
  let inputCtx := Parser.mkInputContext headerSrc "<header>"
  let (hdr, messages) ← readImportHeader inputCtx
  let (env, messages) ← Elab.processHeader hdr {} messages inputCtx (leakEnv := true)
  if messages.hasErrors then
    for m in messages.toList do IO.eprintln (← m.data.toString)
    throw (IO.userError "failed to import requested modules")
  let t1 ← IO.monoMsNow
  IO.eprintln s!"[lean-graph-turbo] imported '{cfg.imports}' in {t1 - t0} ms"

  let g ← try GraphIn.readGraph cfg.dir catch e => return ← refuseGraph e.toString
  let tRead ← IO.monoMsNow
  IO.eprintln s!"[lean-graph-turbo] read {g.nodeCount} nodes, {g.decls.size} declarations in {tRead - t1} ms"

  match GraphIn.toExprs g with
  | .error e => refuseGraph e
  | .ok exprs =>
    let tBuild ← IO.monoMsNow
    IO.eprintln s!"[lean-graph-turbo] rebuilt terms in {tBuild - tRead} ms"
    let mut okN := 0
    let mut badN := 0
    for d in g.decls do
      if cfg.timeoutS > 0 then setLimits 0 (limitSecs cfg.timeoutS)
      let v ← GraphIn.validateDecl env cfg.suffix d exprs cfg.strict
      if cfg.timeoutS > 0 then setLimits 0 0
      if v.ok then okN := okN + 1 else badN := badN + 1
      -- Out before the next check, which `--timeout` can end (see `runRegular`).
      if !cfg.quiet then
        IO.println v.toJson.compress
        (← IO.getStdout).flush
    let tEnd ← IO.monoMsNow
    IO.eprintln s!"[lean-graph-turbo] {okN} validated, {badN} rejected in {tEnd - tBuild} ms"
    IO.eprintln (if badN == 0 then "[lean-graph-turbo] YES" else "[lean-graph-turbo] NO")
    return (if badN == 0 then 0 else 1)


/-- What `lean --turbo help` prints. -/
def usage : String :=
  "lean --turbo: Leaner's checking engine. The leaner command runs it for most uses;\n" ++
  "see `leaner help`.\n" ++
  "\n" ++
  "VALIDATORS -- each takes one input form and answers whether it validates.\n" ++
  "  lean --turbo regular [--file F --target T --statement S] [--heartbeats N] [--timeout S]\n" ++
  "        Regular Lean: ordinary source with tactic proofs. Reads\n" ++
  "        {\"id\",\"cmd\",\"target\",\"statement\",\"header\"?} JSON lines on stdin, or\n" ++
  "        one file with --file, which must prove the theorem T of statement S.\n" ++
  "        The only one that elaborates, because a tactic script is a\n" ++
  "        program that builds a proof and must be run to be checked.\n" ++
  "\n" ++
  "  lean --turbo elaborated [--timeout S]\n" ++
  "        Elaborated Lean: core terms in the wire format --mode encode writes.\n" ++
  "        Reads JSON lines on stdin. No parser, no elaborator.\n" ++
  "\n" ++
  "  lean --turbo graph --graph DIR [--suffix S] [--timeout S]\n" ++
  "        A Lean graph: the hash-consed Expr DAG written by --mode dag.\n" ++
  "\n" ++
  "  Checking modes take --strict for opt-in syntax/option/axiom restrictions.\n" ++
  "  Common: --imports M1,M2 (default Std), --quiet. regular also takes\n" ++
  "          --auto-implicit (let Lean invent binders for unknown names;\n" ++
  "          off by default, as in Mathlib, because leaving it on accepts\n" ++
  "          statements about invented variables).\n" ++
  "  Each prints one JSON verdict per declaration and exits 0 only if every\n" ++
  "  one validated, so any of them gates a pipeline without being parsed.\n" ++
  "  Validated means: the term is kernel-accepted; only --strict restricts it to\n" ++
  "  {propext, Classical.choice, Quot.sound}.\n" ++
  "\n" ++
  "BATCH ENGINE\n" ++
  "  lean --turbo [--mode pool|fork|inline|kernel|replay|encode|dag|types|consts|tactic]\n" ++
  "               [--jobs N] [--window N] [--heartbeats N] [--export-terms DIR]\n" ++
  "               [--timeout S]        # hard limit per check in seconds; the worker is replaced\n" ++
  "                                    # (default 60; 0 for none)\n" ++
  "               [--spares N]         # replacements for workers that die (default max(2, workers/2))\n" ++
  "               [--worker-memory-mb N] # pool: a worker that grows by more ends once it has answered,\n" ++
  "                                    # and a spare takes its place (default: half the machine's\n" ++
  "                                    # memory over --jobs or its hardware threads, whichever are\n" ++
  "                                    # more, at least 1024; 0 for none)\n" ++
  "               [--mem-mb N]         # address-space limit per worker (pool/fork/kernel; not\n" ++
  "                                    # enforced on macOS)\n" ++
  "               [--no-pin]           # do not pin workers to CPUs\n" ++
  "               [--stream]           # pool/kernel: dispatch as lines arrive, stay up to EOF\n" ++
  "               [--export-delta DIR --delta-base-id ID] # pool/fork/inline: write each accepted\n" ++
  "                                    # request's declarations for an independent kernel\n" ++
  "               [--export-statements DIR] # with --delta-base-id: write each request's target\n" ++
  "                                    # statement as a challenge (trusted statements; sorry is fine)\n" ++
  "               [--native-tactics DIR] # validated opt-in native tactic bundle\n" ++
  "               [--snapshot FILE]    # map the warm imports from a header snapshot\n" ++
  "               [--snapshot-in-memory] # copy the snapshot image into (huge-page) memory instead\n" ++
  "               [--save-snapshot FILE] # write the header snapshot of --imports, then exit\n" ++
  "               [--multi-file-snapshot] # ... as the environment alone beside the .olean stamps\n" ++
  "                                    # (with --prebuild-search: also the library-search indexes)\n" ++
  "               [--tactic-lanes 1..4] # concurrent apply_many candidates (default 1)\n" ++
  "               [--linters]          # run Lean's linters on checked commands (off by default)\n" ++
  "               [--stop-at-first-error] # end a candidate at its first error, reporting only it\n" ++
  "               [--block-helpers N]  # processes forked per candidate to prove its have-blocks\n" ++
  "                                    # alongside the worker (default 0: in order); only by a\n" ++
  "                                    # single-threaded worker\n" ++
  "               [--no-shared-instances] # do not share closed instance answers between a\n" ++
  "                                    # statement's candidates\n" ++
  "               [--header-cache N] # exact trusted headers reused across statements; default 0\n" ++
  "               [--no-scope-header-cache] # elaborate even a header of scope commands (namespace,\n" ++
  "                                    # section, end, open, variable, universe, set_option) again\n" ++
  "                                    # for each statement; by default a worker elaborates it once\n" ++
  "               [--header-prefixes N] # parsed checkpoints per cached header; default 0\n" ++
  "               [--candidate-snapshots N] # recent candidates kept per statement for\n" ++
  "                                    # elaboration reuse (default 4; 0 disables reuse)\n" ++
  "               [--mt-workers]       # keep forked workers in multi-threaded mode (atomic\n" ++
  "                                    # reference counts, tasks on threads), as whole files\n" ++
  "                                    # without --strict always are\n" ++
  "               [--shared-reductions] # let the kernel share closed-term reductions of the warm\n" ++
  "                                    # environment across a worker's checks (off: a shared answer\n" ++
  "                                    # skips the heartbeats that Lean's kernel spends)\n" ++
  "               [--no-affinity]      # one request queue for all workers instead of one per\n" ++
  "                                    # worker by statement (idle workers take from others)\n" ++
  "               [--deadline-ms N]    # stop a check after N ms of wall-clock time (verdict\n" ++
  "                                    # \"timeout\": true); a request's deadline_ms overrides it\n" ++
  "               [--warm-contexts]    # prepare the batch's statements on --jobs threads before\n" ++
  "                                    # the fork (default: each worker prepares its own)\n" ++
  "               [--isolate-tactics]  # tactic mode: fork each candidate\n" ++
  "               [--strict]           # pool/fork/inline/tactic: model-written text may only\n" ++
  "                                    # state and prove theorems (no code execution, budget\n" ++
  "                                    # changes, network, sorry/native_decide or search tactics);\n" ++
  "                                    # a request's `header` and tactic `init` are trusted;\n" ++
  "                                    # kernel/replay: Lean's three standard axioms only\n" ++
  "        Forks isolated workers and checks a batch, guaranteeing exactly one\n" ++
  "        result per request. Use this, not `regular`, for untrusted input at\n" ++
  "        scale: a worker that dies is replaced, where `regular` elaborates\n" ++
  "        in-process and a hard crash takes the run with it.\n"

end Lean.Turbo.Engine.Cli
