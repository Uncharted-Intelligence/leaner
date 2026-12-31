/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Author: Leonardo de Moura
-/
module

prelude
public import Lean.HeadIndex
public import Lean.Meta.Basic

public section

namespace Lean.Meta

/-- Compute `(e.toHeadIndex, e.headNumArgs)` in a single pass along an application spine. -/
private def headIndexAndNumArgs (e : Expr) : HeadIndex × Nat :=
  go e 0
where
  go (cur : Expr) (n : Nat) : HeadIndex × Nat :=
    match cur with
    | .app f _        => go f (n + 1)
    | .mdata _ b      => go b n
    | .letE _ _ _ b _ => go b n
    | .mvar id        => (.mvar id, n)
    | .fvar id        => (.fvar id, n)
    | .const c _      => (.const c, n)
    | .proj s i _     => (.proj s i, n)
    | .sort _         => (.sort, n)
    | .lam ..         => (.lam, n)
    | .forallE ..     => (.forallE, n)
    | .lit v          => (.lit v, n)
    | _               => (e.toHeadIndex, n)

private partial def kabstractAll (p : Expr) (pHeadIdx : HeadIndex) (pNumArgs : Nat)
    (e : Expr) (offset : Nat) (knownHead? : Option (HeadIndex × Nat) := none) : MetaM Expr := do
  if e.hasLooseBVars then
    visitChildren e offset none
  else
    let (hIdx, nArgs) := knownHead?.getD (headIndexAndNumArgs e)
    if hIdx == pHeadIdx && nArgs == pNumArgs then
      if (← isDefEq e p) then
        return mkBVar offset
    visitChildren e offset (some (hIdx, nArgs))
where
  @[inline] visitChildren (e : Expr) (offset : Nat) (head? : Option (HeadIndex × Nat)) : MetaM Expr := do
    match e with
    | .app f a =>
      let fHead? := head?.map fun (h, n) => (h, n - 1)
      return e.updateApp! (← kabstractAll p pHeadIdx pNumArgs f offset fHead?) (← kabstractAll p pHeadIdx pNumArgs a offset none)
    | .mdata _ b       => return e.updateMData! (← kabstractAll p pHeadIdx pNumArgs b offset head?)
    | .proj _ _ b      => return e.updateProj! (← kabstractAll p pHeadIdx pNumArgs b offset none)
    | .letE _ t v b _  => return e.updateLetE! (← kabstractAll p pHeadIdx pNumArgs t offset none) (← kabstractAll p pHeadIdx pNumArgs v offset none) (← kabstractAll p pHeadIdx pNumArgs b (offset+1) none)
    | .lam _ d b _     => return e.updateLambdaE! (← kabstractAll p pHeadIdx pNumArgs d offset none) (← kabstractAll p pHeadIdx pNumArgs b (offset+1) none)
    | .forallE _ d b _ => return e.updateForallE! (← kabstractAll p pHeadIdx pNumArgs d offset none) (← kabstractAll p pHeadIdx pNumArgs b (offset+1) none)
    | e                => return e

private partial def kabstractAllMemo (p : Expr) (pHeadIdx : HeadIndex) (pNumArgs : Nat)
    (e : Expr) (offset : Nat) (knownHead? : Option (HeadIndex × Nat) := none) :
    StateRefT (Std.HashMap (ExprStructEq × Nat) Expr) MetaM Expr := do
  let isCompound := match e with
    | .app .. | .lam .. | .forallE .. | .letE .. | .proj .. | .mdata .. => true
    | _ => false
  if isCompound then
    if let some cached := (← get)[({ val := e : ExprStructEq }, offset)]? then
      return cached
  let res ←
    if e.hasLooseBVars then
      visitChildren e offset none
    else
      let (hIdx, nArgs) := knownHead?.getD (headIndexAndNumArgs e)
      if hIdx == pHeadIdx && nArgs == pNumArgs then
        if (← isDefEq e p) then
          pure (mkBVar offset)
        else
          visitChildren e offset (some (hIdx, nArgs))
      else
        visitChildren e offset (some (hIdx, nArgs))
  if isCompound then
    modify fun m => m.insert ({ val := e : ExprStructEq }, offset) res
  return res
where
  @[inline] visitChildren (e : Expr) (offset : Nat) (head? : Option (HeadIndex × Nat)) :
      StateRefT (Std.HashMap (ExprStructEq × Nat) Expr) MetaM Expr := do
    match e with
    | .app f a =>
      let fHead? := head?.map fun (h, n) => (h, n - 1)
      return e.updateApp! (← kabstractAllMemo p pHeadIdx pNumArgs f offset fHead?) (← kabstractAllMemo p pHeadIdx pNumArgs a offset none)
    | .mdata _ b       => return e.updateMData! (← kabstractAllMemo p pHeadIdx pNumArgs b offset head?)
    | .proj _ _ b      => return e.updateProj! (← kabstractAllMemo p pHeadIdx pNumArgs b offset none)
    | .letE _ t v b _  => return e.updateLetE! (← kabstractAllMemo p pHeadIdx pNumArgs t offset none) (← kabstractAllMemo p pHeadIdx pNumArgs v offset none) (← kabstractAllMemo p pHeadIdx pNumArgs b (offset+1) none)
    | .lam _ d b _     => return e.updateLambdaE! (← kabstractAllMemo p pHeadIdx pNumArgs d offset none) (← kabstractAllMemo p pHeadIdx pNumArgs b (offset+1) none)
    | .forallE _ d b _ => return e.updateForallE! (← kabstractAllMemo p pHeadIdx pNumArgs d offset none) (← kabstractAllMemo p pHeadIdx pNumArgs b (offset+1) none)
    | e                => return e

private partial def kabstractOccs (p : Expr) (pHeadIdx : HeadIndex) (pNumArgs : Nat) (occs : Occurrences)
    (e : Expr) (offset : Nat) (knownHead? : Option (HeadIndex × Nat) := none) : StateRefT Nat MetaM Expr := do
  if e.hasLooseBVars then
    visitChildren e offset none
  else
    let (hIdx, nArgs) := knownHead?.getD (headIndexAndNumArgs e)
    if hIdx != pHeadIdx || nArgs != pNumArgs then
      visitChildren e offset (some (hIdx, nArgs))
    else
      -- We save the metavariable context here,
      -- so that it can be rolled back unless `occs.contains i`.
      let mctx ← getMCtx
      if (← isDefEq e p) then
        let i ← get
        set (i+1)
        if occs.contains i then
          return mkBVar offset
        else
          -- Revert the metavariable context,
          -- so that other matches are still possible.
          setMCtx mctx
          visitChildren e offset (some (hIdx, nArgs))
      else
        visitChildren e offset (some (hIdx, nArgs))
where
  @[inline] visitChildren (e : Expr) (offset : Nat) (head? : Option (HeadIndex × Nat)) : StateRefT Nat MetaM Expr := do
    match e with
    | .app f a =>
      let fHead? := head?.map fun (h, n) => (h, n - 1)
      return e.updateApp! (← kabstractOccs p pHeadIdx pNumArgs occs f offset fHead?) (← kabstractOccs p pHeadIdx pNumArgs occs a offset none)
    | .mdata _ b       => return e.updateMData! (← kabstractOccs p pHeadIdx pNumArgs occs b offset head?)
    | .proj _ _ b      => return e.updateProj! (← kabstractOccs p pHeadIdx pNumArgs occs b offset none)
    | .letE _ t v b _  => return e.updateLetE! (← kabstractOccs p pHeadIdx pNumArgs occs t offset none) (← kabstractOccs p pHeadIdx pNumArgs occs v offset none) (← kabstractOccs p pHeadIdx pNumArgs occs b (offset+1) none)
    | .lam _ d b _     => return e.updateLambdaE! (← kabstractOccs p pHeadIdx pNumArgs occs d offset none) (← kabstractOccs p pHeadIdx pNumArgs occs b (offset+1) none)
    | .forallE _ d b _ => return e.updateForallE! (← kabstractOccs p pHeadIdx pNumArgs occs d offset none) (← kabstractOccs p pHeadIdx pNumArgs occs b (offset+1) none)
    | e                => return e

/--
Abstract occurrences of `p` in `e`. We detect subterms equivalent to `p` using key-matching.
That is, only perform `isDefEq` tests when the head symbol of subterm is equivalent to head symbol of `p`.

By default, all occurrences are abstracted,
but this behavior can be controlled using the `occs` parameter.

All matches of `p` in `e` are considered for occurrences,
but for each match that is included by the `occs` parameter,
metavariables appearing in `p` (or `e`) may become instantiated,
affecting the possibility of subsequent matches.
For matches that are not included in the `occs` parameter, the metavariable context is rolled back
to prevent blocking subsequent matches which require different instantiations.
-/
def kabstract (e : Expr) (p : Expr) (occs : Occurrences := .all) : MetaM Expr := do
  let e ← instantiateMVars e
  if occs == Occurrences.all then
    if p.isFVar then
      return e.abstract #[p] -- Easy case
    let (pHeadIdx, pNumArgs) := headIndexAndNumArgs p
    if !p.hasMVar && !e.hasMVar && e.approxDepth >= 6 then
      kabstractAllMemo p pHeadIdx pNumArgs e 0 |>.run' {}
    else
      kabstractAll p pHeadIdx pNumArgs e 0
  else
    let (pHeadIdx, pNumArgs) := headIndexAndNumArgs p
    kabstractOccs p pHeadIdx pNumArgs occs e 0 |>.run' 1

end Lean.Meta
