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

/-- Two-argument shared application (`mkAppB`). -/
@[extern "lean_turbo_shared_app2"]
def sharedApp2 (f a b : Expr) : Expr := .app (.app f a) b

/-- Three-argument shared application (`mkApp3`). -/
@[extern "lean_turbo_shared_app3"]
def sharedApp3 (f a b c : Expr) : Expr := .app (.app (.app f a) b) c

/-- Four-argument shared application (`mkApp4`). -/
@[extern "lean_turbo_shared_app4"]
def sharedApp4 (f a b c d : Expr) : Expr := .app (.app (.app (.app f a) b) c) d

/-- Five-argument shared application (`mkApp5`). -/
@[extern "lean_turbo_shared_app5"]
def sharedApp5 (f a b c d e : Expr) : Expr := .app (.app (.app (.app (.app f a) b) c) d) e

/-- Six-argument shared application (`mkApp6`). -/
@[extern "lean_turbo_shared_app6"]
def sharedApp6 (f a b c d e g : Expr) : Expr := .app (.app (.app (.app (.app (.app f a) b) c) d) e) g

/-- N-argument shared application (`mkAppN`). -/
@[extern "lean_turbo_shared_app_n"]
def sharedAppN (f : Expr) (args : @& Array Expr) : Expr := args.foldl .app f

/-- `Expr.const declName us`: the constant built last with this name and these levels, if the thread still has it. -/
@[extern "lean_turbo_shared_const"]
def sharedConst (declName : Name) (us : List Level) : Expr := .const declName us

/-- `Expr.lit v`: for a small natural number, the literal built last for it, if the thread still has it. -/
@[extern "lean_turbo_shared_lit"]
def sharedLit (v : Literal) : Expr := .lit v

/-- Raw natural-number literal, reusing cached small literals without allocating an intermediate `Literal`. -/
@[extern "lean_turbo_shared_raw_nat_lit"]
def sharedRawNatLit (n : Nat) : Expr := .lit (.natVal n)

/-- `Expr.lam`: the function built last from this name, these two objects and this binder information. -/
@[extern "lean_turbo_shared_lam"]
def sharedLam (binderName : Name) (binderType body : Expr) (binderInfo : BinderInfo) : Expr :=
  .lam binderName binderType body binderInfo

/-- `Expr.forallE`: the type built last from this name, these two objects and this binder information. -/
@[extern "lean_turbo_shared_forall"]
def sharedForall (binderName : Name) (binderType body : Expr) (binderInfo : BinderInfo) : Expr :=
  .forallE binderName binderType body binderInfo

end Lean.Turbo
