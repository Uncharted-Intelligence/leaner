/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Meta.Basic

public section

open Lean

namespace Lean.Meta

def hasAssignableLevelMVar : Level → MetaM Bool
  | .succ lvl       => pure lvl.hasMVar <&&> hasAssignableLevelMVar lvl
  | .max lvl₁ lvl₂  => (pure lvl₁.hasMVar <&&> hasAssignableLevelMVar lvl₁) <||> (pure lvl₂.hasMVar <&&> hasAssignableLevelMVar lvl₂)
  | .imax lvl₁ lvl₂ => (pure lvl₁.hasMVar <&&> hasAssignableLevelMVar lvl₁) <||> (pure lvl₂.hasMVar <&&> hasAssignableLevelMVar lvl₂)
  | .mvar mvarId    => isLevelMVarAssignable mvarId
  | .zero           => return false
  | .param _        => return false

private unsafe def hasAssignableMVarImp (e : Expr) : MetaM Bool := do
  checkSystem "hasAssignableMVar"
  go e |>.run' (mkPtrSet 64, 0)
where
  stepCheck : StateRefT (PtrSet Expr × UInt32) MetaM Unit := do
    let (visited, steps) ← get
    let steps := steps + 1
    if (steps &&& 255) == 0 then
      set (visited, steps)
      checkSystem "hasAssignableMVar"
    else
      set (visited, steps)
  go (e : Expr) : StateRefT (PtrSet Expr × UInt32) MetaM Bool :=
    match e with
    | .const _ lvls    => lvls.anyM fun lvl => if lvl.hasMVar then hasAssignableLevelMVar lvl else return false
    | .sort lvl        => hasAssignableLevelMVar lvl
    | .app f a         => do stepCheck; visit f <||> visit a
    | .letE _ t v b _  => do stepCheck; visit t <||> visit v <||> visit b
    | .forallE _ d b _ => do stepCheck; visit d <||> visit b
    | .lam _ d b _     => do stepCheck; visit d <||> visit b
    | .fvar _          => return false
    | .bvar _          => return false
    | .lit _           => return false
    | .mdata _ e       => visit e
    | .proj _ _ e      => visit e
    | .mvar mvarId     => mvarId.isAssignable
  visit (e : Expr) : StateRefT (PtrSet Expr × UInt32) MetaM Bool := do
    if !e.hasMVar then return false
    let (visited, steps) ← get
    if visited.contains e then return false
    set (visited.insert e, steps)
    go e

/-- Return `true` iff expression contains a metavariable that can be assigned. -/
partial def hasAssignableMVar (e : Expr) : MetaM Bool :=
  if !e.hasMVar then
    return false
  else
    match e with
    | .mvar mvarId  => mvarId.isAssignable
    | .sort lvl     => hasAssignableLevelMVar lvl
    | .const _ lvls => lvls.anyM fun lvl => if lvl.hasMVar then hasAssignableLevelMVar lvl else return false
    | _             => unsafe hasAssignableMVarImp e

end Lean.Meta

end
