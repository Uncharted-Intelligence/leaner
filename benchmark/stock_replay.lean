import Lean
open Lean Elab

/-!
Re-checks with standard Lean what Leaner accepted. Run it with standard Lean, Mathlib on `LEAN_PATH`:

    LEAN_PATH=... lean --run benchmark/stock_replay.lean DIR [ROWS]

`DIR` holds the files a Leaner pool wrote with `--export-terms DIR`: for every proof it accepted, the
declarations the proof and its header added, as Leaner's elaborator made them and its kernel passed them. Each
file's declarations are added to Mathlib's environment by `Kernel.Environment.replay`, which sends every one
through the kernel of the `lean` running this.

With `ROWS`, the requests as JSON lines (`id`, `target`, `statement`, `header`), each export is also bound to
its row's statement as standard Lean elaborates it: after the row's header, as Lean closes a theorem stated
there, in Mathlib's environment. The theorem `statement := @target`, at the statement's universes, then goes
through the kernel as well. So neither Leaner's kernel nor its elaborator of the statement is trusted for what
this accepts. A statement standard Lean does not elaborate is counted as `unbound`, not refused.

Prints one JSON line per file refused or unbound, then a summary; exits 1 if any was refused.
-/

/-- A copy of the export at `path`, at `copy`, whose header names the commit of the `lean` running this. A Leaner
built in the source tree writes its own commit there, where standard Lean expects its own and refuses the file
otherwise; what follows the header, the declarations, is in the format both read. The header is `olean`, a
version byte, a flags byte, the 33-byte version string, then the 40-byte commit hash. -/
def withOurCommit (path copy : System.FilePath) : IO System.FilePath := do
  let bytes ← IO.FS.readBinFile path
  let commit := Lean.githash.toUTF8
  if bytes.size < 88 || commit.size != 40 then throw <| IO.userError s!"{path}: not an .olean file"
  let mut patched := bytes
  for i in [0:40] do
    patched := patched.set! (40 + i) commit[i]!
  IO.FS.writeBinFile copy patched
  return copy

/-- The name Leaner gives the export of the request `id` (`Lean.Turbo.Engine.safeFileName`). -/
def safeFileName (id : String) : String :=
  let safe := fun (c : Char) => c.isAlphanum || c == '.' || c == '_' || c == '-'
  let cleaned := String.ofList (id.toList.map (fun c => if safe c then c else '_'))
  let truncated := String.ofList (cleaned.toList.take 80)
  let stem := if truncated.startsWith "." then "_" ++ truncated else truncated
  let h := ((hash id) &&& 0xFFFFFFFF).toNat
  if stem.isEmpty then s!"id-{h}" else s!"{stem}-{h}"

/-- The statement as standard Lean states a theorem after `header` in `env`, with the options Leaner checks
with: its universe parameters and type. -/
def statementOf (env : Environment) (header statement : String) : IO (Except String (List Name × Expr)) := do
  let text := header ++ "\ntheorem _root_._stock_statement : " ++ statement ++ " := sorry\n"
  let opts := ({} : Options).setBool `autoImplicit false |>.setBool `relaxedAutoImplicit false
    |>.setBool `Elab.async false
  let (env, messages) ← Elab.process text env opts "<statement>"
  if let some error := messages.toList.find? (·.severity == .error) then
    return .error s!"the statement does not elaborate: {← error.data.toString}"
  match env.find? `_stock_statement with
  | some (.thmInfo info) =>
    if info.type.hasSorry then return .error "the statement elaborates with `sorry`"
    return .ok (info.levelParams, info.type)
  | _ => return .error "the statement was not added"

/-- What the universe parameters of a pattern stand for, where its levels and another term's run in parallel. -/
partial def matchLevel (p l : Level) (found : NameMap Level) : NameMap Level :=
  match p, l with
  | .param n, l => if found.contains n then found else found.insert n l
  | .succ p, .succ l => matchLevel p l found
  | .max p q, .max l m | .imax p q, .imax l m => matchLevel q m (matchLevel p l found)
  | _, _ => found

/-- `matchLevel` over two terms of the same shape, for at most `budget` nodes. -/
partial def matchLevels (p e : Expr) : StateM (NameMap Level × Nat) Unit := do
  let (found, budget) ← get
  if budget == 0 then return
  set (found, budget - 1)
  match p, e with
  | .sort u, .sort v => modify fun (found, n) => (matchLevel u v found, n)
  | .const _ us, .const _ vs =>
    modify fun (found, n) => ((us.zip vs).foldl (fun f (u, v) => matchLevel u v f) found, n)
  | .app f a, .app g b => matchLevels f g; matchLevels a b
  | .forallE _ d b _, .forallE _ d' b' _ | .lam _ d b _, .lam _ d' b' _ => matchLevels d d'; matchLevels b b'
  | .letE _ t v b _, .letE _ t' v' b' _ => matchLevels t t'; matchLevels v v'; matchLevels b b'
  | .mdata _ p, e => matchLevels p e
  | p, .mdata _ e => matchLevels p e
  | .proj _ _ p, .proj _ _ e => matchLevels p e
  | _, _ => pure ()

/-- Adds `theorem _stock_bound.{params} : type := @target.{levels}` to `env`: the kernel decides whether the
target proves the statement. -/
def bind (env : Kernel.Environment) (target : Name) (params : List Name) (type : Expr) (levels : List Level) :
    IO (Except String Unit) := do
  let decl := Declaration.thmDecl { name := `_stock_bound, levelParams := params, type, value := mkConst target levels }
  match env.addDecl (Lean.Option.set {} maxHeartbeats 0) decl with
  | .ok _ => return .ok ()
  | .error e => return .error s!"the target does not prove the statement: {← (e.toMessageData {}).toString}"

/-- Binds `target`, a theorem of `env`, to the statement: at the statement's universes in order, as Leaner
proposes first, or else at those its type matches. -/
def bindStatement (env : Kernel.Environment) (target : Name) (actual : TheoremVal) (params : List Name)
    (type : Expr) : IO (Except String Unit) := do
  let inOrder : Except String Unit ← if actual.levelParams.length == params.length
    then bind env target params type (params.map mkLevelParam)
    else pure (.error "the target's universe parameters differ in number from the statement's")
  let .error e := inOrder | return .ok ()
  let found := ((matchLevels actual.type type).run ({}, 100000)).2.1
  let some levels := actual.levelParams.mapM found.find? | return .error e
  return match ← bind env target params type levels with
    | .ok () => .ok ()
    | .error _ => .error e

structure Row where
  id : String
  target : Name
  statement : String
  header : String

def readRows (path : System.FilePath) : IO (Array Row) := do
  let mut rows := #[]
  for line in ← IO.FS.lines path do
    if line.trimAscii.isEmpty then continue
    let j ← IO.ofExcept (Json.parse line)
    rows := rows.push { id := ← IO.ofExcept (j.getObjValAs? String "id"),
                        target := (← IO.ofExcept (j.getObjValAs? String "target")).toName,
                        statement := ← IO.ofExcept (j.getObjValAs? String "statement"),
                        header := (j.getObjValAs? String "header").toOption.getD "" }
  return rows

def main (args : List String) : IO UInt32 := do
  let some dir := args.head? | IO.eprintln "usage: lean --run stock_replay.lean DIR [ROWS]"; return 2
  let dir : System.FilePath := dir
  initSearchPath (← findSysroot)
  -- With its extensions and their initializers, as `lean` imports for a file: statements are elaborated.
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := `Mathlib }] {} (loadExts := true)
  let kenv := env.toKernelEnv
  -- What to check: every export, or each row's when `ROWS` is given.
  let checks : Array (String × Option Row) ← match args.drop 1 |>.head? with
    | none => do
      let entries := (← dir.readDir).filter fun e => e.fileName.endsWith ".olean" && !e.fileName.startsWith "."
      pure <| (entries.qsort (·.fileName < ·.fileName)).map (·.fileName, none)
    | some rows => do
      let mut found := #[]
      for row in ← readRows rows do
        let file := safeFileName row.id ++ ".olean"
        if ← (dir / file).pathExists then found := found.push (file, some row)
      pure found
  let mut refused := 0
  let mut bound := 0
  let mut unbound := 0
  let mut constants := 0
  let start ← IO.monoMsNow
  for (file, row?) in checks do
    let report (what why : String) : IO Unit :=
      IO.println (Json.mkObj ([("file", toJson file), (what, toJson why)] ++
        (row?.map fun r => [("id", toJson r.id)]).getD [])).compress
    -- A copy of its own for each file, removed once read: the region read from it is never freed, since what the
    -- replay made of its objects outlives the loop body, and it may be a mapping of the file.
    let copy ← withOurCommit (dir / file) (dir / s!".stock-replay-{file}")
    let (md, _) ← readModuleData copy
    IO.FS.removeFile copy
    let added : Std.HashMap Name ConstantInfo := md.constants.foldl (fun m ci => m.insert ci.name ci) {}
    constants := constants + added.size
    match ← (kenv.replay added).toBaseIO with
    | .error e =>
      refused := refused + 1
      report "error" s!"replay: {e}"
    | .ok replayed =>
      let some row := row? | continue
      let some (.thmInfo actual) := replayed.find? row.target
        | refused := refused + 1; report "error" "the target is not a theorem of the export"; continue
      match ← statementOf env row.header row.statement with
      | .error e =>
        unbound := unbound + 1
        report "unbound" e
      | .ok (params, type) =>
        match ← bindStatement replayed row.target actual params type with
        | .ok () => bound := bound + 1
        | .error e =>
          refused := refused + 1
          report "error" e
  IO.println (Json.mkObj [("files", toJson checks.size), ("constants", toJson constants),
    ("bound", toJson bound), ("unbound", toJson unbound), ("refused", toJson refused),
    ("ms", toJson ((← IO.monoMsNow) - start))]).compress
  return if refused == 0 then 0 else 1
