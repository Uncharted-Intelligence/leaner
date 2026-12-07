/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init.System.Platform
public import Init.Data.String.Legacy
public import Init.Data.String.Modify
public import Lean.Elab.Frontend
public import Lean.Elab.Tactic
public import Lean.Util
public import Lean.Compiler
public import Lean.LoadDynlib

public section

namespace Lean.Turbo.Engine
open Lean

/-- Lean's kernel check of `decl`, adding it to `env`, with no heartbeat limit and a recursion depth
of 1000. Setting `cancelTk?` stops the check, which then fails with `Kernel.Exception.interrupted`. -/
def kernelAdd (env : Environment) (decl : Declaration) (cancelTk? : Option IO.CancelToken := none) :
    Except Kernel.Exception Environment :=
  env.addDeclCore 0 1000 decl cancelTk?

/-- Module data holding exactly `constants`: no imports, extra names or extension entries. -/
def moduleDataOf (constants : Array ConstantInfo) : ModuleData :=
  { isModule := false, imports := #[], constNames := constants.map (·.name), constants,
    extraConstNames := #[], entries := #[] }

/-!
## A kernel rejection, in the kernel's words, without the pretty printer

Kernel mode, the `elaborated` validator and graph replay give the kernel terms a client wrote, and an
ill-typed one is what they exist to reject. `Kernel.Exception.toMessageData` prints the terms it names with
the delaborator, which assumes well-typed terms: a `match` application whose alternative is not a function
made it panic (an index out of bounds in `skippingBinders`), which prints a backtrace and, under
`LEAN_ABORT_ON_PANIC`, ends the process. Lean's raw printer (`pp.raw`) is no way out: it recurses in C++
over a term's whole depth, and prints a shared subterm again at each place it occurs, so a small graph can
print as an enormous tree.

So these paths say what the kernel said, in the same words, and print each term themselves, raw: at most
`rejectionTermNodes` nodes of it, names and literals cut short. The printer recurses only as deep as that
budget, and nothing in it can fail.
-/

/-- How many nodes of each term a rejection's text prints, at most. -/
def rejectionTermNodes : Nat := 200

private def cutText (s : String) (n : Nat) : String :=
  if s.length ≤ n then s else String.ofList (s.toList.take n) ++ "…"

private partial def namePartsRev (n : Name) (acc : Array String) : Array String :=
  match n with
  | .anonymous => acc
  | .str p s => namePartsRev p (acc.push s)
  | .num p k => namePartsRev p (acc.push (toString k))

/-- A name, root first, cut to 80 characters: a client's names can be of any length. -/
def rejectionName (n : Name) : String :=
  let parts := namePartsRev n #[]
  if parts.isEmpty then "[anonymous]" else cutText (".".intercalate parts.reverse.toList) 80

/-- Spends one node of the budget; `false` once it is used up. -/
private def spend : StateM Nat Bool := do
  let left ← get
  if left == 0 then return false
  set (left - 1)
  return true

private def parenthesized (atomic : Bool) (s : String) : String :=
  if atomic then s else s!"({s})"

private partial def levelText (l : Level) : StateM Nat String := do
  unless ← spend do return "…"
  let atomic (l : Level) : Bool := !(l matches .max .. | .imax .. | .succ ..)
  match l with
  | .zero => return "0"
  | .succ .. =>
    let base := l.getLevelOffset
    if base.isZero then return toString l.getOffset
    return s!"{parenthesized (atomic base) (← levelText base)}+{l.getOffset}"
  | .max a b =>
    return s!"max {parenthesized (atomic a) (← levelText a)} {parenthesized (atomic b) (← levelText b)}"
  | .imax a b =>
    return s!"imax {parenthesized (atomic a) (← levelText a)} {parenthesized (atomic b) (← levelText b)}"
  | .param n => return rejectionName n
  | .mvar _ => return "?u"

private def binderBrackets : BinderInfo → String × String
  | .implicit => ("{", "}") | .strictImplicit => ("⦃", "⦄") | .instImplicit => ("[", "]") | .default => ("(", ")")

/-- Whether `e` prints as one word, so that it needs no parentheses as an argument. -/
private def printsAtomic (e : Expr) : Bool :=
  match e.consumeMData with
  | .app .. | .lam .. | .forallE .. | .letE .. | .proj .. => false
  | .sort l => l.isZero || (l matches .succ .zero)
  | _ => true

/-- `e` printed raw, at most as many nodes as the budget holds and `…` for the rest. `names` are the bound
variables' names, innermost first. -/
private partial def termText (lctx : LocalContext) (names : List String) (e : Expr) : StateM Nat String := do
  unless ← spend do return "…"
  let arg (a : Expr) : StateM Nat String := return parenthesized (printsAtomic a) (← termText lctx names a)
  match e with
  | .bvar i => return names[i]?.getD s!"#{i}"
  | .fvar id => return rejectionName ((lctx.find? id).map (·.userName.eraseMacroScopes) |>.getD id.name)
  | .mvar id => return "?" ++ rejectionName id.name
  | .sort l =>
    if l.isZero then return "Prop"
    if l matches .succ .zero then return "Type"
    return s!"Sort {parenthesized (l matches .zero | .param _) (← levelText l)}"
  | .const n ls =>
    if ls.isEmpty then return rejectionName n
    let mut parts : Array String := #[]
    for l in ls do
      if (← get) == 0 then
        parts := parts.push "…"
        break
      parts := parts.push (← levelText l)
    return rejectionName n ++ ".{" ++ ", ".intercalate parts.toList ++ "}"
  | .app .. =>
    let mut s ← arg e.getAppFn
    for a in e.getAppArgs do
      if (← get) == 0 then return s ++ " …"
      s := s ++ " " ++ (← arg a)
    return s
  | .lam n t b bi =>
    let x := rejectionName n.eraseMacroScopes
    let (o, c) := binderBrackets bi
    return s!"fun {o}{x} : {← termText lctx names t}{c} => {← termText lctx (x :: names) b}"
  | .forallE n t b bi =>
    let x := rejectionName n.eraseMacroScopes
    if b.looseBVarRange == 0 && bi == .default then
      return s!"{← arg t} → {← termText lctx (x :: names) b}"
    let (o, c) := binderBrackets bi
    return s!"∀ {o}{x} : {← termText lctx names t}{c}, {← termText lctx (x :: names) b}"
  | .letE n t v b _ =>
    let x := rejectionName n.eraseMacroScopes
    return s!"let {x} : {← termText lctx names t} := {← termText lctx names v}; {← termText lctx (x :: names) b}"
  | .lit (.natVal k) => return if k < 10 ^ 30 then toString k else s!"<a numeral of {k.log2 + 1} bits>"
  | .lit (.strVal s) => return (cutText s 40).quote
  | .mdata _ b => termText lctx names b
  | .proj _ i b => return s!"{← arg b}.{i + 1}"

/-- `e` for a rejection's text: on a line of its own, indented, at most `rejectionTermNodes` nodes. -/
private def rejectionTerm (lctx : LocalContext) (e : Expr) : String :=
  "\n  " ++ Id.run ((termText lctx [] e).run' rejectionTermNodes)

/-- What the kernel said, in the words of `Kernel.Exception.toMessageData`, with each term it names printed
by `termText` rather than by the pretty printer. -/
def kernelRejection (ex : Kernel.Exception) : String :=
  match ex with
  | .unknownConstant _ n => s!"(kernel) unknown constant '{rejectionName n}'"
  | .alreadyDeclared _ n => s!"(kernel) constant has already been declared '{rejectionName n}'"
  | .declTypeMismatch _ decl givenType =>
    let mismatch (n : Name) (expected : Expr) : String :=
      s!"(kernel) declaration type mismatch, '{rejectionName n}' has type{rejectionTerm {} givenType}\n" ++
      s!"but it is expected to have type{rejectionTerm {} expected}"
    match decl with
    | .defnDecl v => mismatch v.name v.type
    | .thmDecl v => mismatch v.name v.type
    | _ => "(kernel) declaration type mismatch"
  | .declHasMVars _ n _ => s!"(kernel) declaration has metavariables '{rejectionName n}'"
  | .declHasFVars _ n e => s!"(kernel) declaration has free variables '{rejectionName n}', expression: {rejectionTerm {} e}"
  | .funExpected _ lctx e => s!"(kernel) function expected{rejectionTerm lctx e}"
  | .typeExpected _ lctx e => s!"(kernel) type expected{rejectionTerm lctx e}"
  | .letTypeMismatch _ _ n _ _ => s!"(kernel) let-declaration type mismatch '{rejectionName n}'"
  | .exprTypeMismatch _ lctx e _ => s!"(kernel) type mismatch at{rejectionTerm lctx e}"
  | .appTypeMismatch _ lctx e fnType argType =>
    s!"(kernel) application type mismatch{rejectionTerm lctx e}\nargument has type{rejectionTerm lctx argType}\n" ++
    s!"but function has type{rejectionTerm lctx fnType}"
  | .invalidProj _ lctx e => s!"(kernel) invalid projection{rejectionTerm lctx e}"
  | .thmTypeIsNotProp _ n type => s!"(kernel) type of theorem '{rejectionName n}' is not a proposition{rejectionTerm {} type}"
  | .other msg => s!"(kernel) {cutText msg 1000}"
  | .deterministicTimeout => "(kernel) deterministic timeout"
  | .excessiveMemory => "(kernel) excessive memory consumption detected"
  | .deepRecursion => "(kernel) deep recursion detected, use `set_option maxRecDepth <num>` to increase the limit"
  | .interrupted => "(kernel) interrupted"

end Lean.Turbo.Engine
