/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude

public section

/-
The optional strict policy rejects debugging and asynchronous-elaboration options
on parsed syntax. Without it, those options are permitted: callers join async
diagnostics and independently kernel-check completed terms. Tactic paths replay
every declaration a proof adds, and widen that to the preamble when an option or
metaprogram can bypass frontend checks. A macro can synthesize an option not visible in the input syntax, so
metaprogramming detection remains necessary even with the strict policy enabled.
-/
open Lean

namespace Lean.Turbo.Engine

private def isSetOptionKind : Name → Bool
  | .str _ s => s == "set_option" || s == "setOption" || s.endsWith "set_option" || s.endsWith "setOption"
  | _ => false

/-- The option name of a `set_option` node, at any of its three levels. The
command, term and tactic forms all read `"set_option " ident …`, so the name is
the first identifier child; the kind check keeps `set_option` appearing in,
say, a string or a `notation` from matching. -/
private def setOptionName? (stx : Syntax) : Option Name :=
  match stx with
  | .node _ kind args =>
    if isSetOptionKind kind then
      args.findSome? fun a => match a with
        | .ident _ _ n _ => some n
        | _ => none
    else none
  | _ => none

/-- Whether the `set_option` node sets its option to the literal `false`. The
value is the atom after the name, sometimes wrapped in a node of its own. -/
private def setsToFalse (stx : Syntax) : Bool :=
  match stx with
  | .node _ _ args => args.any fun a => match a with
    | .atom _ v => v.trimAscii == "false"
    | .node _ _ inner => inner.any fun b => match b with
      | .atom _ v => v.trimAscii == "false"
      | _ => false
    | _ => false
  | _ => false

/-- Whether `opt` may be set in checked text. Setting any option to `false`
is allowed under the optional strict policy; `autoImplicit` is otherwise
allowed only where it is the setting already in force (`autoImplicit`, read off
the warm state; neither the pool nor the tactic server takes `--auto-implicit`). -/
def optionAllowed (opt : Name) (autoImplicit : Bool) (toFalse : Bool := false) : Bool :=
  toFalse
  || !(opt.getRoot == `debug
       || opt == `Elab.async
       || (!autoImplicit && (opt == `autoImplicit || opt == `relaxedAutoImplicit)))

/-- The first option set anywhere in `stx` that checked text may not set. -/
partial def forbiddenOption? (stx : Syntax) (autoImplicit : Bool) : Option Name :=
  let here := match setOptionName? stx with
    | some n => if optionAllowed n autoImplicit (setsToFalse stx) then none else some n
    | none   => none
  match here with
  | some n => some n
  | none =>
    match stx with
    | .node _ _ args => args.findSome? (forbiddenOption? · autoImplicit)
    | _ => none

/-- Keywords that run or define code at elaboration time, and so could produce
a `set_option` the syntax check never saw. Compared against the atoms of the
parsed tree, trimmed, so it is independent of node kinds, which have moved
between releases. `unsafe`, `implemented_by` and `extern` are here because they
are how compiled code is substituted for a definition. -/
private def metaKeywords : List String :=
  ["macro", "macro_rules", "syntax", "elab", "elab_rules", "notation", "infix", "infixl",
   "infixr", "prefix", "postfix", "declare_syntax_cat", "#eval", "run_tac", "run_cmd",
   "run_elab", "by_elab", "simproc", "dsimproc", "simproc_decl", "dsimproc_decl",
   "initialize", "builtin_initialize", "unsafe", "implemented_by", "extern"]

private def metaKeywordsSet : Std.HashSet String :=
  Std.HashSet.ofList metaKeywords

/-- Whether `stx` contains any of `metaKeywords` as an atom. -/
partial def usesMetaprogramming (stx : Syntax) : Bool :=
  match stx with
  | .atom _ val =>
    let t := val.trimAscii
    let len := t.utf8ByteSize
    len ≥ 4 && len ≤ 18 && metaKeywordsSet.contains t.toString
  | .node _ _ args => args.any usesMetaprogramming
  | _ => false

end Lean.Turbo.Engine
