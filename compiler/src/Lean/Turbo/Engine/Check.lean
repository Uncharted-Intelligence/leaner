/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
public import Lean.Turbo.Check
public import Lean.Turbo.Engine.Term
public import Lean.Elab.Frontend
public import Lean.CoreM
public import Lean.Turbo.Engine.Axioms
public import Lean.Turbo.Engine.Gate
public import Lean.Turbo.Policy
public import Lean.Turbo.Engine.ExportDelta
import Lean.Turbo.Json
-- Leaner: a file's own store of realizations (`Environment.importRealizationCtx?`), for `withOwnRealizations`
import all Lean.Environment

public section


/-!
# Proof checking against a warm environment

`checkAgainst` elaborates a source fragment on top of an already-imported
`Command.State`. Everything expensive -- reading Mathlib's oleans, building the
environment -- happened once in the parent process, so the cost here is the
proof itself.

We drive `Parser.parseCommand` and `Command.elabCommandTopLevel` directly rather
than calling `IO.processCommands`. That wrapper routes through
`Language.Lean.processCommands`, the incremental snapshot engine built for the
language server: it spawns tasks, builds snapshot trees and collects info trees
for every command. For batch checking that machinery is pure overhead (it cost a
fixed ~440 ms per check, dwarfing most proofs) and it panics when handed a
synthetic parser state with no header.

A fragment must elaborate without errors, independently pass the kernel, and
prove its separately supplied statement. Axiom dependencies remain visible in
all modes. The syntax and option restrictions and the axiom allowlist require `--strict`.
-/

open Lean Elab

namespace Lean.Turbo.Engine

structure CheckResult where
  ok        : Bool
  errors    : Array String := #[]
  warnings  : Array String := #[]
  /-- Declarations added by this fragment. -/
  decls     : Array String := #[]
  /-- Axioms the new declarations depend on. `sorryAx` means the proof is a stub. -/
  axioms    : Array String := #[]
  usedSorry : Bool := false
  /-- Axioms outside the trusted set that the proof depends on. Non-empty means
      the proof is unsound as a training signal. -/
  badAxioms : Array String := #[]
  /-- An accepted request added an `axiom` of its own to the warm environment, in its header or its candidate; a whole
  file, in its text or its `example`s (B505). -/
  declaredAxiom : Bool := false
  /-- Where `--export-terms` wrote this request's declarations and challenge, if it did. -/
  termsFile : Option String := none
  /-- Where `--export-delta` wrote this request's declarations, if it did. -/
  deltaFile : Option String := none
  /-- Where `--export-statements` wrote this request's target statement, if it did. -/
  statementFile : Option String := none
  /-- The `--strict` rule that refused the text, if one did. -/
  policy : Option String := none
  /-- Stopped by the supervisor's cancellation signal. -/
  canceled : Bool := false
  /-- Stopped by its wall-clock deadline (`deadline_ms`, `--deadline-ms`). -/
  timedOut : Bool := false
  elapsedMs : Nat := 0
  /-- Phase breakdown in ms: setup, parse+elab, new-decl diff, axiom walk. -/
  msSetup   : Nat := 0
  msElab    : Nat := 0
  msDecls   : Nat := 0
  msAxioms  : Nat := 0
  /-- Microseconds to re-check the elaborated proof term through the kernel
      alone. This is what a model emitting `Lean.Expr` directly would cost. -/
  msKernel  : Nat := 0
  /-- Number of declarations that were kernel-rechecked. -/
  nKernel   : Nat := 0
  /-- Characters of surface source the model would have to emit. -/
  srcChars  : Nat := 0
  /-- Nodes in the elaborated proof term, i.e. the size of the `Expr` a model
      would have to emit instead of the tactic script. -/
  termNodes : Nat := 0
  /-- The heartbeats that the candidate's elaboration was charged (`LEANER_ROW_HEARTBEATS`). -/
  heartbeats : Option Nat := none
  /-- The candidate was elaborated again without shared instances (`Lean.Turbo.Result.rechecked`). -/
  rechecked : Bool := false
  /-- The binding of the target is undecided (`Lean.Turbo.Result.undecidedBinding`): `undecided_binding`, written only
  when true. -/
  undecidedBinding : Bool := false
  deriving Inhabited

private abbrev SizeM := StateM (Std.HashMap Expr Nat)

/-- Structural size, memoised on the subterm.

The size of an `Expr` is a pure function of it, so caching changes nothing about
the answer and a great deal about the cost. An elaborated proof term is a DAG --
`Expr` shares aggressively, and a repeated type or instance argument is one node
reached from many parents -- so walking it as a tree is exponential in the
sharing depth. This is reached only under `--kernel-bench`, which is exactly
where the terms are largest. -/
private partial def exprSizeM (e : Expr) : SizeM Nat := do
  match (← get).get? e with
  | some n => return n
  | none =>
    -- `pure`, not `return`: `return` in a match arm leaves the whole `do`, so
    -- the `modify` below would never run and the memo would stay empty -- the
    -- traversal would still be a tree walk, silently.
    let n ← match e with
      | .app f a         => do let x ← exprSizeM f; let y ← exprSizeM a; pure (1 + x + y)
      | .lam _ t b _     => do let x ← exprSizeM t; let y ← exprSizeM b; pure (1 + x + y)
      | .forallE _ t b _ => do let x ← exprSizeM t; let y ← exprSizeM b; pure (1 + x + y)
      | .letE _ t v b _  =>
        do let x ← exprSizeM t; let y ← exprSizeM v; let z ← exprSizeM b; pure (1 + x + y + z)
      | .mdata _ x       => do let a ← exprSizeM x; pure (1 + a)
      | .proj _ _ x      => do let a ← exprSizeM x; pure (1 + a)
      | _                => pure 1
    modify (·.insert e n)
    return n

/-- Structural size of an `Expr`, counting shared subterms once per occurrence. -/
private def exprSize (e : Expr) : Nat := (exprSizeM e).run' {}

/--
Persist the elaborated declarations of an accepted proof in Lean's own module
format, so they can later be re-verified by the kernel alone.

Elaboration of a Mathlib-scale proof costs tens of milliseconds; kernel-checking
the resulting term costs tens of microseconds. Anything that verifies the same
proof more than once -- dataset revalidation, an RL replay buffer, CI over a
generated corpus -- should elaborate once and replay from here.
-/
def exportTerms (env : Environment) (added : Array Name) (path : String) : IO Unit := do
  let mut cis : Array ConstantInfo := #[]
  for n in added do
    if let some ci := env.find? n then
      cis := cis.push ci
  if cis.isEmpty then return
  let md : ModuleData := moduleDataOf cis
  Lean.saveModuleData path `Lean.Turbo.EngineReplay md

/-- Removes what a check exported when it was accepted, for a verdict that refuses it after all: an export
that fails, a deadline or a cancellation comes after files were written, and a replay would count them. -/
private def retractExports (paths : List (Option String)) : IO Unit := do
  for path in paths.filterMap id do
    try IO.FS.removeFile path catch _ => pure ()

/-- Outcome of replaying one exported file through the kernel. -/
structure ReplayResult where
  file     : String
  checked  : Nat := 0
  rejected : Nat := 0
  micros   : Nat := 0
  deriving Inhabited

/-- The environment after the kernel has taken the constants of an exported file, or why it refused them. They
come out of a hash map in no order, with the inductive types and the blocks of recursive definitions the request
added: the checker's own replay orders them and gives the kernel each as it was declared. -/
private def replayExported (base : Environment) (constants : Array ConstantInfo) (rl : Bool) :
    IO (Except String Environment) := do
  if constants.isEmpty then return .error "no declarations"
  let table : Std.HashMap Name ConstantInfo := constants.foldl (fun table ci => table.insert ci.name ci) {}
  Lean.Turbo.replayConstants base (table[·]?) (constants.map (·.name)) rl

/-- How many of an accepted file's declarations the strict policy's axiom rule refuses. -/
private def untrustedCount (env : Environment) (constants : Array ConstantInfo) : IO Nat := do
  let mut count := 0
  for ci in constants do
    unless (untrustedAxioms (← collectAxiomsOf env ci.name)).isEmpty do count := count + 1
  return count

/--
Re-verify exported declarations using only the kernel.

This is the whole point of the export: no parsing, no elaboration, no tactic
execution -- `readModuleData` mmaps a compacted region, and the kernel type
checks already-explicit terms.
-/
def replayFile (base : Environment) (path : String) (rl := false) : IO ReplayResult := do
  let (md, _region) ← Lean.readModuleData path
  let t0 ← IO.monoNanosNow
  -- A file the kernel refuses counts every declaration as rejected.
  let (okN, env) ← match ← replayExported base md.constants rl with
    | .ok env => pure (md.constants.size, env)
    | .error _ => pure (0, base)
  let mut badN := if okN == 0 then max md.constants.size 1 else 0
  if rl && okN != 0 then badN := badN + (← untrustedCount env md.constants)
  let challenge ← IO.ofExcept (parseJson (← IO.FS.readFile (path ++ ".challenge.json")))
  let target ← IO.ofExcept (challenge.getObjValAs? String "target")
  let expected ← IO.ofExcept (challenge.getObjVal? "type" >>= decodeExpr)
  let levels ← IO.ofExcept (challenge.getObjValAs? (Array String) "levels")
  -- As `decodeLevel` reads the universe names in `expected`.
  let params := levels.toList.map Name.mkSimple
  -- The target's universes, as the statement's: what the check bound it at. A challenge without them names the
  -- target's own universes in `levels`.
  let inst ← match challenge.getObjVal? "instance" with
    | .ok (.arr ls) => some <$> IO.ofExcept (ls.toList.mapM decodeLevel)
    | _ => pure none
  let target := Lean.Turbo.boundTarget env (nameOfString target)
  match env.toKernelEnv.find? target with
  | some (.thmInfo actual) =>
    let inst := inst.getD (params.map mkLevelParam)
    if base.contains target || actual.levelParams.length != inst.length then badN := badN + 1
    else
      -- `replayExported` already kernel-checked `target`; bind via `mkConst target inst` so the kernel
      -- verifies `isDefEq` against `expected` without re-checking the entire proof term `actual.value`.
      -- Under the limits the constants were replayed under (`replayLimits`): the value is the target's, which
      -- passed there.
      let boundName := target.appendAfter "_turbo_replay_bound"
      let bound : Declaration := .thmDecl {
        name := boundName, levelParams := params, type := expected,
        value := mkConst target inst }
      match env.addDeclCore 0 0 bound none with
      | .error _ => badN := badN + 1
      | .ok checked =>
        if rl then
          unless (untrustedAxioms (← collectAxiomsOf checked boundName)).isEmpty do badN := badN + 1
  | _ => badN := badN + 1
  let t1 ← IO.monoNanosNow
  return { file := path, checked := okN, rejected := badN, micros := (t1 - t0) / 1000 }

/-- Whole-proof fast modes share the resident mode's mandatory validation. -/
def checkAgainst (cmdState : Command.State) (src : String) (_fileName : String := "<check>")
    (collectAx : Bool := true) (kernelBench : Bool := false)
    (exportPath : Option String := none) (autoImplicit : Bool := false)
    (target : Option String := none) (statement : Option String := none)
    (deltaPath : Option String := none) (deltaBaseId : String := "")
    (statementPath : Option String := none)
    (header : Option String := none) (strict : Bool := false)
    (useSnaps : Bool := true) (cacheTrusted : Bool := true) : IO CheckResult := do
  if strict && (!collectAx || autoImplicit) then
    return { ok := false, errors := #["--strict requires axiom checking and explicit binders"] }
  let some target := target | return { ok := false, errors := #["missing trusted target"] }
  let some statement := statement | return { ok := false, errors := #["missing trusted statement"] }
  if target.isEmpty || statement.trimAscii.isEmpty then
    return { ok := false, errors := #["target and statement must be nonempty"] }
  let kernelUs ← IO.mkRef 0
  let nodes ← IO.mkRef 0
  let accepted ← IO.mkRef false
  let declared ← IO.mkRef false
  let result ← Lean.Turbo.withCandidateStreams <| Lean.Turbo.check cmdState { id := "", cmd := src, target, statement, header } strict
    (fun env names binding => do
      declared.set (names.any fun name => (env.find? name).any (· matches .axiomInfo _))
      if kernelBench then
        let start ← IO.monoNanosNow
        -- The checker's own replay, a second time: it takes every kind of declaration the first took, under Lean's
        -- replay limits (`replayLimits`), which take what passed under the limits `lean` gave each.
        if let .error e ← Lean.Turbo.replayConstants cmdState.env env.find? names strict then throw <| IO.userError e
        kernelUs.set (((← IO.monoNanosNow) - start) / 1000)
        for name in names do
          if let some ci := env.find? name then
            if let some value := ci.value? then nodes.modify (· + exprSize value)
      accepted.set true
      -- The exports state what the target was checked to prove, the trusted statement, not the target's own type:
      -- the kernel took the two to be the same, and a check of the exports checks that again.
      if let some path := exportPath then
        let challenge := Json.mkObj [("target", toJson target), ("type", encodeExpr binding.type),
          ("levels", toJson (binding.levelParams.map toString)),
          ("instance", .arr (binding.levels.toArray.map encodeLevel))]
        exportTerms env names path
        IO.FS.writeFile (path ++ ".challenge.json") challenge.compress
      if let some path := deltaPath then
        ExportDelta.exportDelta cmdState.env env names deltaBaseId path
      if let some path := statementPath then
        let bound := Lean.Turbo.boundTarget env target.toName
        let some ci := env.find? bound | throw <| IO.userError "missing export target"
        let some type := binding.over ci.levelParams | throw (IO.userError
          "the target's universe parameters do not stand one to one for the statement's: no statement export states it")
        ExportDelta.exportStatement cmdState.env env bound type deltaBaseId path)
    (useSnaps := useSnaps) (cacheTrusted := cacheTrusted)
  let exported := result.ok && (← accepted.get)
  if (← accepted.get) && !exported then
    retractExports [exportPath, exportPath.map (· ++ ".challenge.json"), deltaPath, statementPath]
  return {
    ok := result.ok, errors := result.errors, warnings := result.warnings,
    decls := result.decls, axioms := if collectAx then result.axioms else #[], badAxioms := result.badAxioms,
    usedSorry := result.axioms.contains "sorryAx", declaredAxiom := ← declared.get, policy := result.policy,
    canceled := result.canceled, timedOut := result.timedOut,
    elapsedMs := result.elapsedMs, msSetup := result.msSetup, msElab := result.msElab,
    msDecls := result.msDecls, msAxioms := result.msAxioms,
    msKernel := ← kernelUs.get, nKernel := if kernelBench then result.decls.size else 0,
    srcChars := src.length, termNodes := ← nodes.get, heartbeats := result.heartbeats, rechecked := result.rechecked,
    undecidedBinding := result.undecidedBinding,
    termsFile := if exported then exportPath else none,
    deltaFile := if exported then deltaPath else none,
    statementFile := if exported then statementPath else none }

/-- The main module `lean FILE` gives a file (`Lean.Shell`): its path relative to the working directory, read
as a module name, or `_stdin` when the file is outside that directory. -/
def mainModuleOfFile (path : String) : IO Name := do
  try moduleNameOfFileName path none catch _ => pure `_stdin

/-- `cs` with `m` as its main module, as `lean` starts a file's commands (`Command.mkState`): private names
and auxiliary declarations are then named under `m`, and `getMainModule` answers `m`. -/
def withMainModule (cs : Command.State) (m : Name) : Command.State :=
  let env := cs.env.setMainModule m
  { cs with env, auxDeclNGen := .ofPrefix (mkPrivateName env .anonymous) }

/-- `env` with a store of its own for what it realizes from imported declarations (`Environment.realizeConst`), as
`lean` has one for each file. A worker's requests share the store of the environment they start from, which holds
while they share its main module; but a realization names the private declarations it makes under its module, so a
file checked after another in the same worker took that one's (the match equations of an imported matcher, say),
and its own then panicked in `AsyncConsts.add` and were dropped (B539). -/
def withOwnRealizations (env : Environment) : BaseIO Environment := do
  let some ctx := env.importRealizationCtx? | return env
  return { env with importRealizationCtx? := some { ctx with realizeMapRef := ← IO.mkRef {} } }

/-- A whole file checked as `lean` checks it, its header included (`Lean.Turbo.checkFile`): there is no
target or statement to bind, and a `sorry` anywhere in it, an `example`'s included, is reported. With its
path (`file`), it gets the main module and the file name `lean FILE` gives it, run from the same directory, and a
store of realizations of its own (`withOwnRealizations`). -/
def checkWholeFile (cmdState : Command.State) (src : String) (strict : Bool) (file : Option String := none) :
    IO CheckResult := do
  let warm := cmdState
  let cmdState ← match file with
    | some path => do
      let cs := withMainModule cmdState (← mainModuleOfFile path)
      pure { cs with env := ← withOwnRealizations cs.env }
    | none => pure cmdState
  let r ← Lean.Turbo.withCandidateStreams <|
    Lean.Turbo.checkFile cmdState src strict (fileName := file.getD "<check>") (warm := warm)
  let stub := r.usedSorry || r.axioms.contains "sorryAx"
    || r.warnings.any (fun w => w.endsWith "declaration uses `sorry`" || w.endsWith "declaration uses 'sorry'")
  return { ok := r.ok, errors := r.errors, warnings := r.warnings, decls := r.decls, axioms := r.axioms,
           badAxioms := r.badAxioms, usedSorry := stub, declaredAxiom := r.declaredAxiom, policy := r.policy,
           canceled := r.canceled, timedOut := r.timedOut, elapsedMs := r.elapsedMs, msElab := r.elapsedMs,
           heartbeats := r.heartbeats, rechecked := r.rechecked, undecidedBinding := r.undecidedBinding,
           srcChars := src.length }

def CheckResult.toJson (r : CheckResult) (id : String) : Lean.Json :=
  Lean.Json.mkObj ([
    ("id", .str id),
    ("ok", .bool r.ok),
    ("ms", .num r.elapsedMs),
    ("used_sorry", .bool r.usedSorry),
    ("errors",   .arr (r.errors.map .str)),
    ("warnings", .arr (r.warnings.map .str)),
    ("decls",    .arr (r.decls.map .str)),
    ("axioms",   .arr (r.axioms.map .str)),
    ("t_setup", .num r.msSetup), ("t_elab", .num r.msElab),
    ("t_decls", .num r.msDecls), ("t_axioms", .num r.msAxioms),
    ("t_kernel", .num r.msKernel), ("n_kernel", .num r.nKernel),
    ("src_chars", .num r.srcChars), ("term_nodes", .num r.termNodes),
    ("bad_axioms", .arr (r.badAxioms.map .str)),
    ("declared_axiom", .bool r.declaredAxiom),
    ("canceled", .bool r.canceled), ("timeout", .bool r.timedOut)
  ] ++ (if r.undecidedBinding then [("undecided_binding", .bool true)] else [])
    ++ (match r.termsFile with
        | some path => [("terms", .str path)]
        | none => [])
    ++ (match r.deltaFile with
        | some path => [("delta", .str path)]
        | none => [])
    ++ (match r.statementFile with
        | some path => [("statement", .str path)]
        | none => [])
    ++ (match r.heartbeats with
        | some n => [("hb", .num n)] ++ (if r.rechecked then [("hb_rechecked", .bool true)] else [])
        | none => [])
    ++ (match r.policy with
        | some rule => [("policy", .str rule)]
        | none => []))

end Lean.Turbo.Engine
