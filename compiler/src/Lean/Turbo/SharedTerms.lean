/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Expr

/-! Constructors of terms that return the object built last from the same parts.

Compiled tactic code such as `ring` builds the operations and instances of every term anew, so a proof holds one
subterm in thousands of objects. A native tactic bundle is compiled to call these functions in place of the
constructors (`scripts/build-native-tactics.py`). Each is the constructor it stands for: only the identity of the
object returned differs. The tables are per thread and are emptied with the run. -/

public section

namespace Lean.Turbo

/-- `Expr.app f a`: the application built last from these two objects, if the thread still has it. -/
@[extern "lean_turbo_shared_app"]
def sharedApp (f a : Expr) : Expr := .app f a

/-- `Expr.const declName us`: the constant built last with this name and these levels, if the thread still has it. -/
@[extern "lean_turbo_shared_const"]
def sharedConst (declName : Name) (us : List Level) : Expr := .const declName us

/-- `Expr.lit v`: for a small natural number, the literal built last for it, if the thread still has it. -/
@[extern "lean_turbo_shared_lit"]
def sharedLit (v : Literal) : Expr := .lit v

/-- `Expr.lam`: the function built last from this name, these two objects and this binder information. -/
@[extern "lean_turbo_shared_lam"]
def sharedLam (binderName : Name) (binderType body : Expr) (binderInfo : BinderInfo) : Expr :=
  .lam binderName binderType body binderInfo

/-- `Expr.forallE`: the type built last from this name, these two objects and this binder information. -/
@[extern "lean_turbo_shared_forall"]
def sharedForall (binderName : Name) (binderType body : Expr) (binderInfo : BinderInfo) : Expr :=
  .forallE binderName binderType body binderInfo

end Lean.Turbo
