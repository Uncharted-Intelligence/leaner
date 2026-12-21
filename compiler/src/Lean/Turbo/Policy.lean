/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Elab.Command
import Init.Data.String.Modify
import Init.Data.String.Legacy

/-!
`--strict`: what model-written text may say.

Without the flag Leaner checks what real Lean would accept, and real Lean runs
code while it elaborates: `#eval` writes files and starts processes, `run_tac` does
the same from inside a proof, `include_str` reads a host file into the
statement, `set_option maxHeartbeats 0 in` lifts the budget, and `polyrith`
calls a web service. A model trained against the verdict can use all of that.
Under `--strict` the text a model wrote may only state and prove theorems:
everything else is refused before it is elaborated, so a refusal costs nothing
and nothing in the refused text has run.

The trust boundary is the caller's: the pool's request `header` and the tactic
server's `init` (`preamble`, `decl`) come from the dataset and are elaborated
as they are; the pool's `cmd` and the tactic server's `apply`/`apply_many`
strings come from the model and are checked here.

What is refused, all on the parsed syntax:

* Commands outside an allowlist: `theorem`, `lemma`, `example`, `def` and
  `abbrev` (without `partial`, `unsafe`, `meta`, attributes or `deriving`),
  `open` and `… in`, `namespace`/`section`/`end`, `variable`, `universe`,
  `noncomputable section` and comments. Everything else -- `#eval`, `set_option`,
  `instance`, `axiom`, `macro`, `syntax`, `import`, `run_cmd`, any attribute --
  is refused.
* Anywhere in a command, a tactic or a term, including nested `by` blocks:
  syntax kinds that run code, read files or start processes, change a budget,
  give up or prove by native evaluation, reach the network, or search for a
  proof instead of writing one (`deniedKinds`); every tactic whose keyword ends
  in `?` and every `#` tactic or term (`atomRefusal?`); the constants native
  evaluation goes through and the `IO` namespaces (`identRefusal?`).
* Tactic options whose value Lean or Mathlib evaluates natively. Linarith's
  options and Aesop's `config`/`simp_config` are compiled and run at
  elaboration time, so `linarith (oracle := o)` runs a model-written `o`. An
  option value may therefore only be a literal, a name the checked text did not
  declare, or a structure instance of those (`optionValueRefusal?`).

The batch checker and the tactic server both check against this one rule set. The kind names are
taken from the parser tables of Lean and the Mathlib it is pinned to; a name that does not exist
never matches, and the atom and identifier rules do not depend on names. This is a syntax policy,
not an operating-system sandbox.
-/

public section

open Lean

namespace Lean.Turbo.Policy

/-- Which rule refused a construct. Reported as the verdict's `policy` field. -/
inductive Rule where
  | command | attribute | codeExecution | budget | unsound | network | search | optionValue
  deriving Inhabited, BEq, Repr

def Rule.name : Rule → String
  | .command       => "command"
  | .attribute     => "attribute"
  | .codeExecution => "code-execution"
  | .budget        => "budget"
  | .unsound       => "unsound"
  | .network       => "network"
  | .search        => "search"
  | .optionValue   => "option-value"

structure Refusal where
  rule      : Rule
  /-- The construct as the message names it, e.g. "`run_tac`". -/
  construct : String
  deriving Inhabited

def Refusal.message (r : Refusal) : String :=
  s!"refused by --strict: {r.construct}"

/-- Syntax kinds refused wherever they occur. The names are Lean's and Mathlib's;
each line says why. `grind =>` and `sym =>` blocks read a tactic language of their own (the `grind` syntax
category), whose `set_option … in`, `sorry`, `admit`, `show_term`, `bv_decide` and `bv_check` are kinds of their
own (`Grind.setOption` and so on), listed next to the tactic-level ones (B245). -/
private def deniedKinds : List (Name × Rule × String) := [
  -- Run code at elaboration time, read host files or start processes.
  (`Lean.Parser.Tactic.runTac, .codeExecution, "`run_tac`"),
  (`Lean.byElab, .codeExecution, "`by_elab`"),
  (`Lean.includeStr, .codeExecution, "`include_str`"),
  (`Lean.Parser.Term.unsafe, .codeExecution, "`unsafe`"),
  (`Lean.Parser.Term.elabToSyntax, .codeExecution, "`elabToSyntax%`"),
  (`Mathlib.Meta.eval_expr, .codeExecution, "`eval%`"),
  (`Mathlib.Tactic.Conv.convRun_conv_, .codeExecution, "`run_conv`"),
  -- Qq's `by_elab` and `run_tac`, which `open Qq in` makes available: they run a `TermElabM` or `TacticM`
  -- program the candidate writes, with that monad's access to files and processes.
  (`Qq.termBy_elabq_, .codeExecution, "`by_elabq`"),
  (`Qq.«tacticRun_tacq_=>_», .codeExecution, "`run_tacq`"),
  -- Evaluates the widget instances it is given, props included, natively.
  (`ProofWidgets.withPanelWidgetsTacticStx, .codeExecution, "`with_panel_widgets`"),
  -- Mathlib's `trace e` evaluates `toString e` natively; core's `trace "msg"`
  -- (`traceMessage`) takes a string literal and stays allowed.
  (`Lean.Parser.Tactic.trace, .codeExecution, "`trace` with a term"),
  (`Mathlib.Tactic.successIfFailWithMsg, .codeExecution, "`success_if_fail_with_msg`"),
  (`Real.«tacticPi_lower_bound[_,,]», .codeExecution, "`pi_lower_bound`"),
  (`Real.«tacticPi_upper_bound[_,,]», .codeExecution, "`pi_upper_bound`"),
  (`Mathlib.Tactic.Sat.termFrom_lrat___, .codeExecution, "`from_lrat`"),
  (`Inclusion.inclusion, .codeExecution, "`inclusion`"),
  (`Inclusion.dyadicInterval, .codeExecution, "`dyadic_interval`"),
  (`plausibleSyntax, .codeExecution, "`plausible`"),
  -- Runs the CaDiCaL binary and proves through `Lean.ofReduceBool`.
  (`Lean.Parser.Tactic.bvDecide, .codeExecution, "`bv_decide`"),
  -- Reads an LRAT proof from a file on the host.
  (`Lean.Parser.Tactic.bvCheck, .codeExecution, "`bv_check`"),
  -- The same in `grind =>` and `sym =>` blocks (Lean v4.34.0 and later).
  (`Lean.Parser.Tactic.Grind.bvDecide, .codeExecution, "`bv_decide`"),
  (`Lean.Parser.Tactic.Grind.bvCheck, .codeExecution, "`bv_check`"),
  (`Lean.Parser.Term.idbg, .codeExecution, "`idbg`"),
  (`Lean.Parser.Term.doIdbg, .codeExecution, "`idbg`"),
  (`Lean.Parser.Tactic.dbgTrace, .codeExecution, "`dbg_trace`"),
  (`Lean.Parser.Term.dbgTrace, .codeExecution, "`dbg_trace`"),
  (`Lean.Parser.Term.doDbgTrace, .codeExecution, "`dbg_trace`"),
  -- Change a budget.
  (`Lean.Parser.Command.set_option, .budget, "`set_option`"),
  (`Lean.Parser.Tactic.set_option, .budget, "`set_option … in`"),
  (`Lean.Parser.Term.set_option, .budget, "`set_option … in`"),
  (`Lean.Parser.Tactic.Grind.setOption, .budget, "`set_option … in`"),
  (`termSudoSet_option___In_, .budget, "`sudo set_option`"),
  (`commandSudoSet_option___, .budget, "`sudo set_option`"),
  (`Lean.Parser.Command.unlock_limits, .budget, "`unlock_limits`"),
  (`Lean.Parser.Tactic.sleep, .budget, "`sleep`"),
  (`tacticSleep_heartbeats_, .budget, "`sleep_heartbeats`"),
  -- Lean's server test tactics (`Lean.Server.Test.Cancel`, which `import Lean` brings in): each waits, without an
  -- interruption point, for an editor's next version to unblock or cancel it, which a check never has. A worker that
  -- runs one is held past the check's deadline until `--timeout` ends it.
  (`Lean.Server.Test.Cancel.tacticWait_for_unblock_async, .budget, "`wait_for_unblock_async`"),
  (`Lean.Server.Test.Cancel.tacticWait_for_unblock, .budget, "`wait_for_unblock`"),
  (`Lean.Server.Test.Cancel.tacticWait_for_cancel_once, .budget, "`wait_for_cancel_once`"),
  (`Lean.Server.Test.Cancel.tacticWait_for_cancel_once_async, .budget, "`wait_for_cancel_once_async`"),
  (`Lean.Server.Test.Cancel.tacticWait_for_main_cancel_once_async, .budget, "`wait_for_main_cancel_once_async`"),
  (`Lean.Server.Test.Cancel.tacticWait_for_test_task_, .budget, "`wait_for_test_task`"),
  (`Lean.Server.Test.Cancel.tacticWait_for_sync_, .budget, "`wait_for_sync`"),
  (`Lean.Server.Test.Cancel.tacticBlock_until_cancelled_, .budget, "`block_until_cancelled`"),
  -- Give up, or prove by native evaluation.
  (`Lean.Parser.Tactic.tacticSorry, .unsound, "`sorry`"),
  (`Lean.Parser.Term.sorry, .unsound, "`sorry`"),
  (`Lean.Parser.Tactic.tacticAdmit, .unsound, "`admit`"),
  (`Lean.Parser.Tactic.Grind.sorry, .unsound, "`sorry`"),
  (`Lean.Parser.Tactic.Grind.grindAdmit, .unsound, "`admit`"),
  (`Lean.Parser.Tactic.tacticStop_, .unsound, "`stop`"),
  (`CategoryTheory.sorryIfSorry, .unsound, "`sorry_if_sorry`"),
  (`Lean.Parser.Tactic.nativeDecide, .unsound, "`native_decide`"),
  -- Reach the network.
  (`Mathlib.Tactic.Polyrith.«tacticPolyrithOnly[_]», .network, "`polyrith`"),
  (`LeanSearchClient.leansearch_search_tactic, .network, "`#leansearch`"),
  (`LeanSearchClient.leansearch_search_term, .network, "`#leansearch`"),
  (`LeanSearchClient.just_loogle_tactic, .network, "`#loogle`"),
  (`LeanSearchClient.loogle_tactic, .network, "`#loogle`"),
  (`LeanSearchClient.loogle_term, .network, "`#loogle`"),
  (`LeanSearchClient.search_tactic, .network, "`#search`"),
  (`LeanSearchClient.search_term, .network, "`#search`"),
  (`LeanSearchClient.statesearch_search_tactic, .network, "`#statesearch`"),
  -- Search for a proof, or suggest one, instead of writing it. The `?` forms
  -- are caught by `atomRefusal?`; these are the ones without a `?`.
  (`Mathlib.Tactic.LibrarySearch.observe, .search, "`observe`"),
  (`Mathlib.Tactic.Says.says, .search, "`says`"),
  (`Mathlib.Tactic.Hint.hintStx, .search, "`hint`"),
  (`Lean.Parser.Tactic.showTerm, .search, "`show_term`"),
  (`Lean.Parser.Tactic.showTermElab, .search, "`show_term`"),
  (`Lean.Parser.Tactic.Grind.showTerm, .search, "`show_term`"),
  (`Lean.Parser.Term.showTermElabImpl, .search, "`show_term_elab`"),
  (`Mathlib.Tactic.ExtractGoal.extractGoal, .search, "`extract_goal`"),
  -- Lists the library's lemmas that apply to the goal, as messages.
  (`Mathlib.Tactic.Find.tacticFind, .search, "`find`"),
  -- Lists the lemmas the library suggestion engine selects for the goal, as messages (B936).
  (`Lean.Parser.Tactic.suggestions, .search, "`suggestions`"),
  -- Suggest the proof they ran, as `simp?` does: Batteries' `squeeze_scope` the `simp` calls in it, Mathlib's
  -- `try_this` its tactic (B940).
  (`Batteries.Tactic.squeezeScope, .search, "`squeeze_scope`"),
  (`Mathlib.Tactic.tacticTry_this__, .search, "`try_this`"),
  (`Mathlib.Tactic.convTry_this__, .search, "`try_this`"),
  -- Attributes change how everything after them elaborates.
  (`Lean.Parser.Term.attributes, .attribute, "an attribute"),
  -- Commands that run code, refused by name so the verdict says why.
  (`Lean.Parser.Command.eval, .codeExecution, "`#eval`"),
  (`Lean.Parser.Command.evalBang, .codeExecution, "`#eval!`"),
  (`Lean.runCmd, .codeExecution, "`run_cmd`"),
  (`Lean.runElab, .codeExecution, "`run_elab`"),
  (`Lean.runMeta, .codeExecution, "`run_meta`"),
  (`Lean.Parser.Command.initialize, .codeExecution, "`initialize`")]

private def deniedTable : NameMap (Rule × String) :=
  deniedKinds.foldl (fun m (k, r, s) => m.insert k (r, s)) {}

/-- Kinds whose atoms are text, not syntax: a string, a docstring or a comment
that happens to read `exact?` must not trip the atom rules. -/
private def textKinds : List Name :=
  [strLitKind, charLitKind, numLitKind, scientificLitKind, nameLitKind,
   `Lean.Parser.Command.docComment, `Lean.Parser.Command.moduleDoc,
   `Lean.Parser.Term.quotedName, `Lean.Parser.Term.doubleQuotedName]

/-- Kinds whose keyword `tactic` only opens a tactic block: `conv`'s
`tactic => …` and the `tactic => …` step of `grind =>` and `sym =>` blocks.
`scan` skips that keyword, which is not Aesop's rule builder, and reads the
block like any other. -/
private def nestedTacticKinds : List Name :=
  [`Lean.Parser.Tactic.Conv.nestedTactic, `Lean.Parser.Tactic.Grind.nestedTacticCore]

/-- Refusals read off an atom alone.

A tactic whose keyword ends in `?` searches for a proof or suggests one
(`exact?`, `simp?`, `aesop?`, `rw??`, `try?`, `by?` and some forty more in
Mathlib), and so does the term `exact?%`, and `∎`, which runs `try?` (B935);
`?` alone is the synthetic hole `?_` and stays allowed. A keyword
that starts with `#` and a letter is a query or a diagnostic (`#check`,
`#find`, `#count_heartbeats` in tactic position); `#[` and `#v[` are array
and vector literals. `tactic` is Aesop's rule builder, which runs the named
declaration as a tactic: outside Aesop it is the keyword of the blocks of
`nestedTacticKinds`, which `scan` does not pass here, and it occurs in commands
that are refused anyway. -/
def atomRefusal? (val : String) : Option Refusal :=
  let v := val.trimAscii.toString
  if v.length > 1 && (v.endsWith "?" || v.endsWith "?!" || v.endsWith "?%") then
    some { rule := .search, construct := s!"`{v}`" }
  else if v == "∎" then
    some { rule := .search, construct := "`∎`, which runs `try?`" }
  else if (match v.toList with | '#' :: c :: _ => c.isAlpha | _ => false) && !v.endsWith "[" then
    some { rule := .search, construct := s!"`{v}`" }
  else if v == "tactic" then
    some { rule := .codeExecution, construct := "an Aesop `tactic` rule" }
  else none

/-- Identifiers native evaluation goes through, and the `IO` namespaces.

`Lean.reduceBool c` makes the kernel compile and run `c`, and the elaborator's
`whnf` does the same; the axiom gate reports `Lean.ofReduceBool` afterwards,
but by then the code has run. Matched on the last component, so `open Lean`
and `_root_` spellings are caught too. The `IO` namespaces are refused as a
second barrier: nothing in a proof needs them, and an `IO` action is what a
missed evaluation path would run. -/
def identRefusal? (n : Name) : Option Refusal :=
  let n := n.eraseMacroScopes
  let last := match n with
    | .str _ s => s
    | _ => ""
  if ["reduceBool", "reduceNat", "ofReduceBool", "ofReduceNat", "trustCompiler"].contains last then
    some { rule := .unsound, construct := s!"`{n}` (native evaluation)" }
  else if last == "sorryAx" then
    some { rule := .unsound, construct := s!"`{n}`" }
  -- For `autoParam α stx` the elaborator evaluates the constant `stx` and runs the tactic it evaluates to,
  -- and a candidate's own `def stx : Syntax` can build any tactic out of names it only quotes, which this
  -- scan reads as text. A binder's `:= by tac` makes its own constant, of the `tac` scanned here.
  else if last == "autoParam" then
    some { rule := .codeExecution, construct := s!"`{n}` (runs the tactic a syntax constant evaluates to)" }
  else if ["unsafeBaseIO", "unsafeIO", "unsafeEIO", "unsafePerformIO", "unsafeCast",
           "ptrAddrUnsafe", "withPtrAddrUnsafe"].contains last
       || n.components.any (fun c => c == `IO || c == `EIO || c == `BaseIO) then
    some { rule := .codeExecution, construct := s!"`{n}` (IO)" }
  else none

/-- The identifier of a node such as `posConfigItem` (`+native`), if any. -/
private def firstIdent? (args : Array Syntax) : Option Name :=
  args.findSome? fun a => match a with
    | .ident _ _ n _ => some n.eraseMacroScopes
    | _ => none

/-- Whether an option name sets a heartbeat budget, in any spelling. -/
private def isBudgetOption (n : Name) : Bool :=
  (n.toString.toLower.splitOn "heartbeat").length > 1

/-- Whether `stx` is the literal `false`. -/
private partial def isFalse (stx : Syntax) : Bool :=
  match stx with
  | .ident _ _ n _ => n.eraseMacroScopes == `false || n.eraseMacroScopes == `Bool.false
  | .node _ _ args => args.size == 1 && isFalse args[0]!
  | _ => false

/-- The refusal for an option `name := value`, before the value's own check. `suggestions` has `grind` and
`solve_by_elim` take their lemmas from a search of the library, and Aesop's `traceScript` has it suggest the proof it
found, as `aesop?` does. The name is read by its last component, which a parent's path, as in
`toConfig.suggestions`, leaves the option's (B940). -/
private def optionNameRefusal? (name : Name) (value : Option Syntax) : Option Refusal :=
  let off := value.map isFalse |>.getD false
  let last := match name.eraseMacroScopes with
    | .str _ s => s
    | _ => ""
  if last == "native" && !off then
    some { rule := .unsound, construct := "a `native` option (native evaluation)" }
  else if last == "suggestions" && !off then
    some { rule := .search, construct := "a `suggestions` option (library search)" }
  else if last == "traceScript" && !off then
    some { rule := .search, construct := "a `traceScript` option (suggests the proof found)" }
  else if isBudgetOption name then
    some { rule := .budget, construct := s!"the option `{name}`" }
  else none

/-- Whether a value may be handed to an option evaluator: a literal, a name the
checked text did not declare or a structure instance of such values, possibly
negated or parenthesised. `local` holds the last components of everything the
checked text declares; a match is refused, since that declaration's code is
what the evaluator would run. A `by` block is refused as well: the term it
builds would be evaluated. So is an anonymous constructor, which sets fields by
position: `⟨false, true, true, false⟩` is `decide`'s configuration with `native`
on, and no field name says so. -/
partial def optionValueRefusal? (locals : NameSet) (stx : Syntax) : Option Refusal :=
  let bad (what : String) : Option Refusal :=
    some { rule := .optionValue, construct := s!"an option value {what}" }
  match stx with
  | .missing => none
  | .atom .. => none
  | .ident _ _ n _ =>
    let n := n.eraseMacroScopes
    match identRefusal? n with
    | some r => some r
    | none =>
      match n with
      | .str _ s => if locals.contains (Name.mkSimple s) then
          bad s!"naming `{n}`, which the checked text declares" else none
      | _ => none
  | .node _ kind args =>
    if textKinds.contains kind then none
    else if kind == `Lean.Parser.Term.dotIdent then
      match firstIdent? args with
      | some (.str _ s) => if locals.contains (Name.mkSimple s) then
          bad s!"naming `.{s}`, which the checked text declares" else none
      | _ => none
    else if kind == `Lean.Parser.Term.structInstField then
      -- `x := v`: the field name gets the option-name rule (`native`, heartbeats)
      -- and `v` the value rule. Binders (`f x := …`) and equations (`f | … => …`)
      -- define a function, which the evaluator would run. `{ x }` alone sets
      -- `x` from a variable of that name.
      let name := firstIdentDeep? (args.getD 0 Syntax.missing)
      let rest := args.getD 1 Syntax.missing
      -- `4 := v` or `toConfig.4 := v` set a field by its number, which no name rule reads: `{ 4 := true }` is
      -- `grind`'s `suggestions` (B940).
      if hasFieldIdx (args.getD 0 Syntax.missing) then bad "set by a field's number, which names no field"
      else if rest.getNumArgs == 0 then
        name.bind (optionNameRefusal? · none)
      else if !(rest.getArg 0).isNone then bad "with binders, which make it a function"
      else
        let decl := rest.getArg 2
        if decl.isOfKind `Lean.Parser.Term.structInstFieldDef then
          let value := decl.getArg (decl.getNumArgs - 1)
          (name.bind (optionNameRefusal? · (some value))).orElse fun _ =>
            optionValueRefusal? locals value
        else bad "given by equations, which make it a function"
    else if kind == `Lean.Parser.Term.anonymousCtor then
      bad "given as an anonymous constructor, which names no field"
    else if kind == `Lean.Parser.Term.paren
        || kind == `«term-_» || kind == nullKind
        || kind == `Lean.Parser.Term.structInst || kind == `Lean.Parser.Term.structInstFields
        -- `{}`, the structure instance that sets nothing.
        || kind == `«term{}»
        || kind == `Lean.Parser.Term.optEllipsis || kind == `Lean.Parser.Term.typeAscription
        || kind == `Lean.Parser.Term.hygienicLParen || kind == hygieneInfoKind
        -- An ambiguous value is refused if any reading is: elaboration tries them all.
        || kind == choiceKind then
      args.findSome? (optionValueRefusal? locals)
    else if kind == `Lean.Parser.Term.byTactic then bad "built by `by`"
    else bad s!"of kind `{kind}`; only literals, names and structure instances are allowed"
where
  firstIdentDeep? : Syntax → Option Name
    | .ident _ _ n _ => some n.eraseMacroScopes
    | .node _ _ args => args.findSome? firstIdentDeep?
    | _ => none
  hasFieldIdx : Syntax → Bool
    | .node _ kind args => kind == fieldIdxKind || args.any hasFieldIdx
    | _ => false

/-- Option clauses whose value is a term: Lean's `(name := value)` config items
and old-style `(config := value)`, and Aesop's `(config := …)` and
`(simp_config := …)`, which are atoms followed by `:=`. Returns the option's
name and its value. -/
private def optionClause? (kind : Name) (args : Array Syntax) : Option (Name × Syntax) :=
  if kind == `Lean.Parser.Tactic.valConfigItem then
    match firstIdent? args, args[3]? with
    | some n, some v => some (n, v)
    | _, _ => none
  else
    -- `(` `config` `:=` value `)`, with `config` an atom (non-reserved symbol).
    let atomAt (i : Nat) : String := match args[i]? with
      | some (.atom _ v) => v.trimAscii.toString
      | _ => ""
    if atomAt 0 == "(" && atomAt 2 == ":=" && ["config", "simp_config"].contains (atomAt 1) then
      args[3]?.map (Name.mkSimple (atomAt 1), ·)
    else none

/-- The first refused construct anywhere in `stx`. `locals` holds the last
components of the names the checked text declares (see `declaredNames`). -/
partial def scan (locals : NameSet) (stx : Syntax) : Option Refusal :=
  match stx with
  | .missing => none
  | .atom _ v => atomRefusal? v
  | .ident _ _ n _ => identRefusal? n
  | .node _ kind args =>
    if textKinds.contains kind then none
    else match deniedTable.find? kind with
    | some (rule, construct) => some { rule, construct }
    | none =>
      -- `+native`, `-native` and the option names of `(name := value)`.
      let configRefusal :=
        -- `simpa ?`: the `?` of `simpa?`, which suggests the `simpa only` call it made, as a token of its own, which
        -- `atomRefusal?` leaves to `?_` (B940).
        if (kind == `Lean.Parser.Tactic.simpa || kind == `Lean.Parser.Tactic.simpaUsingBang) &&
            !((args[1]?.map (·.isNone)).getD true) then
          some { rule := .search, construct := "`simpa ?`" }
        else if kind == `Lean.Parser.Tactic.posConfigItem then
          firstIdent? args |>.bind (optionNameRefusal? · none)
        else if kind == `Lean.Parser.Tactic.negConfigItem then
          firstIdent? args |>.bind fun n => if isBudgetOption n then optionNameRefusal? n none else none
        else match optionClause? kind args with
          | some (n, v) => (optionNameRefusal? n (some v)).orElse fun _ => optionValueRefusal? locals v
          | none => none
      match configRefusal with
      | some r => some r
      | none =>
        -- The keyword of `tactic => …` in `conv`, `grind =>` and `sym =>`; what follows it is scanned.
        let args := if nestedTacticKinds.contains kind && (args[0]?.map (·.isToken "tactic")).getD false then
          args.extract 1 args.size else args
        args.findSome? (scan locals)

/-- Last components of every name the checked text declares: the declaration
ids of its commands, the names of its `let rec` and `where` functions, and the
names `open … renaming a → b` gives, which may stand for any of those.
Used by `optionValueRefusal?`. Conservative by design: a name merely equal to
one of these in the last component is refused as an option value. An array
rather than a set: `NameSet`'s folds differ between the toolchains this builds
on, and `nameSet` only needs `insert`. -/
partial def declaredNames (stx : Syntax) : Array Name :=
  go stx #[]
where
  go (stx : Syntax) (acc : Array Name) : Array Name :=
    match stx with
    | .node _ kind args =>
      let acc :=
        if kind == `Lean.Parser.Command.declId || kind == `Lean.Parser.Term.letIdDecl
            || kind == `Lean.Parser.Term.letPatDecl || kind == `Lean.Parser.Term.letEqnsDecl then
          match firstName? (args.getD 0 Syntax.missing) with
          | some (.str _ s) => acc.push (Name.mkSimple s)
          | _ => acc
        else if kind == `Lean.Parser.Command.openRenamingItem then
          match firstName? (args.getD 2 Syntax.missing) with
          | some (.str _ s) => acc.push (Name.mkSimple s)
          | _ => acc
        else acc
      args.foldl (fun a s => go s a) acc
    | _ => acc
  /-- The declared name: the node's own identifier, or the first one inside it
  (a `letId` wraps its binder). -/
  firstName? : Syntax → Option Name
    | Syntax.ident _ _ n _ => some n.eraseMacroScopes
    | Syntax.node _ _ inner => match inner.getD 0 Syntax.missing with
      | Syntax.ident _ _ n _ => some n.eraseMacroScopes
      | _ => none
    | _ => none

/-- The command's leading keyword, for messages: `#eval`, `instance`, `@[`. -/
private partial def leadAtom? (stx : Syntax) : Option String :=
  match stx with
  | .atom _ v => some v.trimAscii.toString
  | .node _ _ args => args.findSome? leadAtom?
  | _ => none

/-- Whether a `declModifiers` node is one the allowlist accepts: a doc comment,
`private`/`public`, `protected`, `noncomputable` and `nonrec`, nothing else. -/
private def modifiersRefusal? (mods : Syntax) : Option Refusal :=
  -- docComment, attributes, visibility, protected, meta|noncomputable, unsafe, partial|nonrec
  let slot (i : Nat) : Syntax := mods.getArg i
  if !(slot 1).isNone then some { rule := .attribute, construct := "an attribute" }
  else if (slot 4).getNumArgs > 0 && (slot 4)[0].isOfKind `Lean.Parser.Command.meta then
    some { rule := .codeExecution, construct := "`meta`" }
  else if !(slot 5).isNone then some { rule := .codeExecution, construct := "`unsafe`" }
  else if (slot 6).getNumArgs > 0 && (slot 6)[0].isOfKind `Lean.Parser.Command.partial then
    some { rule := .command, construct := "`partial`" }
  else none

/-- The inner declaration kinds the allowlist accepts. -/
private def allowedDecls : List Name :=
  [`Lean.Parser.Command.theorem, `Lean.Parser.Command.definition,
   `Lean.Parser.Command.abbrev, `Lean.Parser.Command.example]

/-- Whether `cmd`, a whole command, is on the allowlist. The deny walk
(`scan`) runs over it separately. -/
partial def commandRefusal? (cmd : Syntax) : Option Refusal :=
  let refuse (rule : Rule) : Option Refusal :=
    some { rule, construct := s!"command `{(leadAtom? cmd).getD cmd.getKind.toString}`" }
  match cmd with
  | .node _ kind args =>
    if kind == `Lean.Parser.Command.declaration then
      match modifiersRefusal? (args[0]?.getD .missing) with
      | some r => some r
      | none =>
        let inner := args[1]?.getD .missing
        if !allowedDecls.contains inner.getKind then refuse .command
        -- `def … deriving C`: a deriving handler adds instances.
        else if inner.isOfKind `Lean.Parser.Command.definition && !(inner.getArg 4).isNone then
          some { rule := .command, construct := "`deriving`" }
        else none
    else if kind == `lemma || kind == `Batteries.Tactic.Lemma.lemmaCmd then
      modifiersRefusal? (args[0]?.getD .missing)
    else if kind == `Lean.Parser.Command.in then
      (commandRefusal? (args[0]?.getD .missing)).orElse fun _ =>
        commandRefusal? (args[2]?.getD .missing)
    -- `open IO` is refused by `scan`: the namespace is an identifier, and so is
    -- caught by the `IO` rule, at command, term and tactic level alike.
    else if kind == `Lean.Parser.Command.open then none
    else if kind == `Lean.Parser.Command.section then
      -- `sectionHeader`: `@[expose]`, `public`, `noncomputable`, `meta`.
      let header := args[0]?.getD .missing
      if !(header.getArg 0).isNone then some { rule := .attribute, construct := "`@[expose]`" }
      else if !(header.getArg 3).isNone then some { rule := .codeExecution, construct := "`meta section`" }
      else none
    else if [`Lean.Parser.Command.namespace, `Lean.Parser.Command.end,
             `Lean.Parser.Command.variable, `Lean.Parser.Command.universe,
             `Lean.Parser.Command.moduleDoc].contains kind then none
    else refuse .command
  | _ => refuse .command

/-- The first refusal for a whole command of checked text: the deny walk first,
so that `set_option … in theorem …` says `budget` rather than `command`, then
the allowlist. -/
def checkCommand (locals : NameSet) (cmd : Syntax) : Option Refusal :=
  (scan locals cmd).orElse fun _ => commandRefusal? cmd

/-- `declaredNames` as a set. -/
def nameSet (names : Array Name) : NameSet :=
  names.foldl (fun s n => s.insert n) {}

/-- The first refusal for a tactic sequence of checked text. -/
def checkTactics (tactics : Syntax) : Option Refusal :=
  scan (nameSet (declaredNames tactics)) tactics

end Lean.Turbo.Policy
