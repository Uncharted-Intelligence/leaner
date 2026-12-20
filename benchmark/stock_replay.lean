import Lean
open Lean Elab

/-!
Re-checks with standard Lean what Leaner accepted. Run it with standard Lean, Mathlib on `LEAN_PATH`:

    LEAN_PATH=... lean --run benchmark/stock_replay.lean DIR [ROWS]

`DIR` holds the files a Leaner pool wrote with `--export-terms DIR`: for every proof it accepted, the
declarations the proof and its header added, as Leaner's elaborator made them and its kernel passed them. Each
file's declarations are added to the imported environment by `Kernel.Environment.replay`, which sends every one
through the kernel of the `lean` running this. The pool must have imported what this imports: `Mathlib`, or the
modules named in `STOCK_REPLAY_IMPORTS` (separated by spaces or commas), as its `--imports`.

With `ROWS`, the requests as JSON lines (`id`, `target`, `statement`, `header`), each export is also bound to
its row's statement as standard Lean elaborates it: after the row's header, as Lean closes a theorem stated
there, in the imported environment. The theorem `statement := @target` then goes through the kernel as well, at
the statement's universes: the target's at those in order, or else at levels that the two types match or the
statement's universes, nearest first to those matched first (`bindStatement`), after the levels Leaner bound it at
(the export's `.challenge.json`). Lean's elaborator binds the target where unification puts its universes, which the
kernel does not search for; whatever levels the kernel takes, the target proves the statement. So neither Leaner's
kernel nor its elaborator of the statement is trusted for what this accepts. The kernel binds each row within
`STOCK_REPLAY_ROW_SECONDS` (120 by default), with no limit on heartbeats or depth; a row it has not bound by then is
`undecided`.

The export of the request `id` is the file `{safeFileName id}-{pid}-{time}.olean`
(`Lean.Turbo.Engine.termFileFor`; files Leaner named `{safeFileName id}.olean` before are found as well), so an
id the pool checked several times has an export for every check it accepted. The exports and rows of an id are
paired one to one: as many exports as can be with a row whose statement they prove (`bound`), then an export
left over with a row left over whose statement standard Lean does not elaborate (`unbound`: not checked against
a statement); an export left over after that is refused. So two exports of an id that prove one statement do not
pass for two rows that state different things. The rows of an id must all be in the same `ROWS`.

Prints one JSON line per export refused, undecided or unbound, then a summary: the exports checked (`files`), the
constants replayed, `bound`, `unbound`, `refused` and `undecided`, and with `ROWS` also the rows read, the rows no
export is paired with (`rows_without_export`: Leaner did not accept them, they were not sent, or their exports were
refused or undecided) and the exports named for no row, which are not checked (`exports_without_row`). Exits 1 if an
export was refused or undecided, or if nothing was checked: `DIR` holds no export, or none named for a row of
`ROWS`. A re-check that checks nothing has not checked what the pool accepted.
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

/-- The names (`safeFileName id`) of the requests the export `file` may be of: Leaner names the export of the
request `id` `{safeFileName id}-{pid}-{time}.olean`, the pid and time in decimal, and named it
`{safeFileName id}.olean` before. -/
def requestsOf (file : String) : List String :=
  if !file.endsWith ".olean" then [] else
  let base := file.toList.take (file.length - ".olean".length)
  let reversed := base.reverse
  let time := reversed.takeWhile Char.isDigit
  let named : Option (List Char) := match reversed.drop time.length with
    | '-' :: rest =>
      let pid := rest.takeWhile Char.isDigit
      match rest.drop pid.length with
      | '-' :: stem => if time.isEmpty || pid.isEmpty || stem.isEmpty then none else some stem.reverse
      | _ => none
    | _ => none
  String.ofList base :: (named.map String.ofList).toList

/-- The words of `text`, separated by spaces or commas. -/
def words (text : String) : List String :=
  let (word, found) := text.toList.foldr (init := ([], [])) fun c (word, found) =>
    if c == ' ' || c == ',' then ([], if word.isEmpty then found else String.ofList word :: found)
    else (c :: word, found)
  if word.isEmpty then found else String.ofList word :: found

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

/-- What the universe parameters of a pattern may stand for, where its levels and another term's run in parallel:
every level found for each, in the order found. -/
partial def matchLevel (p l : Level) (found : NameMap (Array Level)) : NameMap (Array Level) :=
  match p, l with
  | .param n, l =>
    let levels := found.getD n #[]
    if levels.contains l then found else found.insert n (levels.push l)
  | .succ p, .succ l => matchLevel p l found
  | .max p q, .max l m | .imax p q, .imax l m => matchLevel q m (matchLevel p l found)
  | _, _ => found

/-- `matchLevel` over two terms of the same shape, for at most `budget` nodes. -/
partial def matchLevels (p e : Expr) : StateM (NameMap (Array Level) × Nat) Unit := do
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
target proves the statement, with no limit on heartbeats or depth, as `Kernel.Environment.replay` checks the export
(the candidate may have lifted `maxRecDepth` for what its proof needs: B871). -/
def bind (env : Kernel.Environment) (target : Name) (params : List Name) (type : Expr) (levels : List Level)
    (tk : IO.CancelToken) : IO (Except String Unit) := do
  let decl := Declaration.thmDecl { name := `_stock_bound, levelParams := params, type, value := mkConst target levels }
  match env.addDecl (Lean.Option.set (Lean.Option.set {} maxHeartbeats 0) maxRecDepth 0) decl (some tk) with
  | .ok _ => return .ok ()
  | .error e => return .error s!"the target does not prove the statement: {← (e.toMessageData {}).toString}"

/-- How many lists of levels `bindStatement` tries at most after the statement's universes in order. -/
def maxLevelTries := 16

/-- The lists of positions, one below each of `sizes`, that add up to `sum`. -/
def positionsSummingTo : List Nat → Nat → List (List Nat)
  | [], sum => if sum == 0 then [[]] else []
  | size :: rest, sum =>
    (List.range (min size (sum + 1))).flatMap fun i => (positionsSummingTo rest (sum - i)).map (i :: ·)

/-- What `bindStatement` found: the target proves the statement, does not at any levels tried, or the kernel had not
decided when the row's time ran out. -/
inductive Binding where
  | bound
  | refused (why : String)
  | undecided (why : String)

/-- Binds `target`, a theorem of `env`, to the statement: at `hint`, the levels Leaner bound it at, then at the
statement's universes in order, or else at levels that its type matches or the statement's universes, at most
`maxLevelTries` lists of them, nearest first to the levels each parameter matched first (by the sum of their
positions among each parameter's choices). Lean's elaborator binds the target where unification puts its universes:
`max a b` against `max u v` and `a` against `v` give `[v, u]`, where matching keeps `a := u` first (B871). Stops
once `tk` is set. -/
def bindStatement (env : Kernel.Environment) (target : Name) (actual : TheoremVal) (params : List Name)
    (type : Expr) (hint : Option (List Level)) (tk : IO.CancelToken) (seconds : Nat) : IO Binding := do
  let inOrder := params.map mkLevelParam
  let undecided := Binding.undecided s!"the kernel had not bound the target to the statement within {seconds} s"
  let arity := actual.levelParams.length
  let mut tried : Array (List Level) := #[]
  -- Why the statement's universes in order fail, and why the last levels tried did.
  let mut first : Option String := none
  let mut last : Option String := none
  for levels in hint.toList ++ [inOrder] do
    if levels.length != arity || tried.contains levels then continue
    if ← tk.isSet then return undecided
    tried := tried.push levels
    match ← bind env target params type levels tk with
    | .ok () => return .bound
    | .error e => last := some e; if levels == inOrder then first := some e
  let refused (last : Option String) : Binding := match first, last with
    | some e, _ => .refused e
    | none, some e => .refused s!"the target's universe parameters differ in number from the statement's, and \
      it proves the statement at none of the levels tried: {e}"
    | none, none => .refused "the target's universe parameters differ in number from the statement's, and no \
      levels are found for some of them"
  let found := ((matchLevels actual.type type).run ({}, 100000)).2.1
  let choices := actual.levelParams.map fun p =>
    inOrder.foldl (fun levels l => if levels.contains l then levels else levels.push l) (found.getD p #[])
  if choices.any (·.isEmpty) then return refused last
  let sizes := choices.map (·.size)
  let mut searched := 0
  for sum in [0:sizes.foldl (· + · - 1) 0 + 1] do
    for positions in positionsSummingTo sizes sum do
      if searched == maxLevelTries then return refused last
      let levels := (choices.zip positions).map fun (c, i) => c[i]!
      if tried.contains levels then continue
      if ← tk.isSet then return undecided
      searched := searched + 1
      match ← bind env target params type levels tk with
      | .ok () => return .bound
      | .error e => last := some e
  return if ← tk.isSet then undecided else refused last

/-- A level as `--export-terms` writes it in a challenge (`encodeLevel`). -/
partial def decodeLevel : Json → Option Level
  | .arr #[.str "zero"] => some .zero
  | .arr #[.str "succ", l] => (decodeLevel l).map .succ
  | .arr #[.str "max", a, b] => return .max (← decodeLevel a) (← decodeLevel b)
  | .arr #[.str "imax", a, b] => return .imax (← decodeLevel a) (← decodeLevel b)
  | .arr #[.str "param", .str n] => some (.param (.mkSimple n))
  | _ => none

/-- The levels Leaner bound the target at, from the export's challenge (`instance`), if it has them. -/
def challengeLevels (path : System.FilePath) : IO (Option (List Level)) := do
  let .ok text ← (IO.FS.readFile path).toBaseIO | return none
  let .ok j := Json.parse text | return none
  let .ok (.arr levels) := j.getObjVal? "instance" | return none
  return levels.toList.mapM decodeLevel

/-- A token set `seconds` from now, by a task that ends once cancelled (at once for 0). -/
def deadline (seconds : Nat) : IO (IO.CancelToken × Task (Except IO.Error Unit)) := do
  let tk ← IO.CancelToken.new
  if seconds == 0 then tk.set
  let start ← IO.monoMsNow
  let timer ← IO.asTask (prio := .dedicated) do
    while !(← IO.checkCanceled) do
      if (← IO.monoMsNow) - start ≥ seconds * 1000 then
        tk.set
        return
      IO.sleep 50
  return (tk, timer)

/-- Kuhn's augmenting path from the export `f` along `edges` (for each export, the rows it may be paired with):
whether `f` was paired, with `seen` (the rows this search visited, marked `stamp`) and `exportOf` (each row's
export) updated. A search moves exports already paired to other rows of theirs, and never unpairs one. -/
partial def augment (edges : Array (Array Nat)) (stamp f : Nat) (seen : Array Nat) (exportOf : Array (Option Nat)) :
    Bool × Array Nat × Array (Option Nat) := Id.run do
  let mut seen := seen
  let mut exportOf := exportOf
  for r in edges[f]! do
    if seen[r]! == stamp then continue
    seen := seen.set! r stamp
    let mut free := true
    if let some g := exportOf[r]! then
      let (moved, seen', exportOf') := augment edges stamp g seen exportOf
      seen := seen'
      exportOf := exportOf'
      free := moved
    if free then
      return (true, seen, exportOf.set! r (some f))
  return (false, seen, exportOf)

/-- `exportOf` (each row's export) extended to a maximum pairing of exports with rows along `edges`, keeping every
pair it has (Kuhn's algorithm: one search from each export). -/
def extendPairing (edges : Array (Array Nat)) (exportOf : Array (Option Nat)) : Array (Option Nat) := Id.run do
  let mut seen := Array.replicate exportOf.size 0
  let mut exportOf := exportOf
  for f in [0:edges.size] do
    let (_, seen', exportOf') := augment edges (f + 1) f seen exportOf
    seen := seen'
    exportOf := exportOf'
  return exportOf

/-- Each export's row in the pairing `exportOf` (each row's export), for `n` exports. -/
def rowOf (n : Nat) (exportOf : Array (Option Nat)) : Array (Option Nat) := Id.run do
  let mut rowOf := Array.replicate n none
  for r in [0:exportOf.size] do
    if let some f := exportOf[r]! then
      rowOf := rowOf.set! f (some r)
  return rowOf

structure Row where
  id : String
  target : Name
  statement : String
  header : String
  deriving Inhabited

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
  let modules := match words ((← IO.getEnv "STOCK_REPLAY_IMPORTS").getD "") with
    | [] => ["Mathlib"]
    | modules => modules
  let env ← importModules (modules.toArray.map fun m => { module := m.toName }) {} (loadExts := true)
  let kenv := env.toKernelEnv
  let exports := ((← dir.readDir).filter fun e => e.fileName.endsWith ".olean" && !e.fileName.startsWith ".")
    |>.map (·.fileName) |>.qsort (· < ·)
  let rows? : Option (Array Row) ← match args.drop 1 |>.head? with
    | none => pure none
    | some rows => some <$> readRows rows
  let rows : Array Row := rows?.getD #[]
  let seconds := ((← IO.getEnv "STOCK_REPLAY_ROW_SECONDS").bind String.toNat?).getD 120
  let mut rowsNamed : Std.HashMap String (Array Nat) := {}
  for r in [0:rows.size] do
    let name := safeFileName rows[r]!.id
    rowsNamed := rowsNamed.insert name ((rowsNamed.getD name #[]).push r)
  -- What to check: every export, or, with `ROWS`, every export named for a row, with the rows it is named for.
  let checks : Array (String × Array Nat) := match rows? with
    | none => exports.map (·, #[])
    | some _ => exports.filterMap fun file =>
      let named := (requestsOf file).foldl (fun named name => named ++ rowsNamed.getD name #[]) #[]
      if named.isEmpty then none else some (file, named)
  -- Each export is replayed once, and bound to each row it is named for; each row's statement is elaborated once.
  let pid ← IO.Process.getPID
  let mut statements : Std.HashMap Nat (Except String (List Name × Expr)) := {}
  let mut replayErrors : Array (Option String) := #[]
  let mut proves : Array (Array Nat) := #[]
  let mut notElaborated : Array (Array Nat) := #[]
  -- The rows each export fails on, with why, and whether undecided.
  let mut errors : Array (Array (Nat × String × Bool)) := #[]
  let mut constants := 0
  let start ← IO.monoMsNow
  for (file, named) in checks do
    -- A copy of its own for each file (and each process: several may replay one directory), removed once read: the
    -- region read from it is never freed, since what the replay made of its objects outlives the loop body, and it
    -- may be a mapping of the file.
    let copy ← withOurCommit (dir / file) (dir / s!".stock-replay-{pid}-{file}")
    let (md, _) ← readModuleData copy
    IO.FS.removeFile copy
    let added : Std.HashMap Name ConstantInfo := md.constants.foldl (fun m ci => m.insert ci.name ci) {}
    constants := constants + added.size
    let mut proved := #[]
    let mut unelaborated := #[]
    let mut failed := #[]
    let hint ← challengeLevels (dir / (file ++ ".challenge.json"))
    match ← (kenv.replay added).toBaseIO with
    | .error e => replayErrors := replayErrors.push (some s!"replay: {e}")
    | .ok replayed =>
      replayErrors := replayErrors.push none
      for r in named do
        let row := rows[r]!
        let some (.thmInfo actual) := replayed.find? row.target
          | failed := failed.push (r, "the target is not a theorem of the export", false); continue
        if !statements.contains r then
          statements := statements.insert r (← statementOf env row.header row.statement)
        match statements.getD r (.error "") with
        | .error _ => unelaborated := unelaborated.push r
        | .ok (params, type) =>
          let (tk, timer) ← deadline seconds
          let binding ← bindStatement replayed row.target actual params type hint tk seconds
          IO.cancel timer
          match binding with
          | .bound => proved := proved.push r
          | .refused e => failed := failed.push (r, e, false)
          | .undecided e => failed := failed.push (r, e, true)
    proves := proves.push proved
    notElaborated := notElaborated.push unelaborated
    errors := errors.push failed
  -- The pairing: as many exports as can be with a row whose statement they prove, then the exports left over with
  -- the rows left over whose statement does not elaborate. (Another pairing of the first kind could leave other rows
  -- over; this one may then refuse an export that another would leave unbound, never the other way.)
  let bound₁ := extendPairing proves (Array.replicate rows.size none)
  let paired₁ := rowOf checks.size bound₁
  let leftOver := (Array.range checks.size).map fun f =>
    if paired₁[f]!.isSome then #[] else notElaborated[f]!.filter (bound₁[·]!.isNone)
  let exportOf := extendPairing leftOver bound₁
  let paired := rowOf checks.size exportOf
  let mut refused := 0
  let mut undecided := 0
  let mut bound := 0
  let mut unbound := 0
  for f in [0:checks.size] do
    let (file, named) := checks[f]!
    let report (what why : String) (r? : Option Nat) : IO Unit := do
      let id? : Option String := (r?.orElse fun _ => named[0]?).map fun (r : Nat) => Row.id rows[r]!
      IO.println (Json.mkObj ([("file", toJson file), (what, toJson why)] ++
        (id?.map fun id => [("id", toJson id)]).getD [])).compress
    if let some e := replayErrors[f]! then
      refused := refused + 1
      report "error" e none
    else if rows?.isNone then
      continue
    else if paired₁[f]!.isSome then
      bound := bound + 1
    else if let some r := paired[f]! then
      unbound := unbound + 1
      match statements.getD r (.error "") with
      | .error e => report "unbound" e r
      | .ok _ => report "unbound" "the statement does not elaborate" r
    else
      -- A row left over is one this export fails on; with none, the rows it is named for are paired with other exports.
      match errors[f]!.find? (exportOf[·.1]!.isNone) with
      | some (r, e, true) => undecided := undecided + 1; report "undecided" e r
      | some (r, e, false) => refused := refused + 1; report "error" e r
      | none =>
        refused := refused + 1
        report "error" s!"the {named.size} rows it is named for are paired with other exports of their id" none
  let named : List (String × Json) := match rows? with
    | none => []
    | some rows => [("rows", toJson rows.size), ("rows_without_export", toJson (rows.size - bound - unbound)),
        ("exports_without_row", toJson (exports.size - checks.size))]
  IO.println (Json.mkObj ([("files", toJson checks.size), ("constants", toJson constants),
    ("bound", toJson bound), ("unbound", toJson unbound), ("refused", toJson refused),
    ("undecided", toJson undecided)] ++ named ++
    [("ms", toJson ((← IO.monoMsNow) - start))])).compress
  if checks.isEmpty then
    if exports.isEmpty then
      IO.eprintln s!"{dir} holds no exports: nothing was checked"
    else
      IO.eprintln s!"{dir} holds {exports.size} exports, and none is named for a row of {args[1]!}: nothing was checked"
    return 1
  return if refused == 0 && undecided == 0 then 0 else 1
