/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Environment
public import Lean.Data.Options
import Lean.Meta.WHNF
import Lean.Meta.ExprDefEq
import Lean.Meta.SharedScope

/-! What the native weak-head reduction (`library/weak_head.h`) reads of an environment and of options, as Lean's
functions find it. Each thread asks once about a constant, an environment and an `Options` object, and keeps the
answer. -/

public section
namespace Lean.Turbo.ReductionFacts
open Meta

/-- Runs `x` in `env`, outside of any elaboration. -/
private def inEnv (env : Environment) (failed : α) (x : CoreM α) : BaseIO α := do
  match ← (x.run' { fileName := "", fileMap := default } { env }).toBaseIO with
  | .ok a => return a
  | .error _ => return failed

private def transparencies : List TransparencyMode := [.all, .default, .reducible, .instances, .none, .implicit]

/-- Of the imported definition or theorem `c`: at which settings it is unfolded, two bits for each transparency (its
number, as in `Config.toKey`): `canUnfoldDefault` and `canUnfoldAtMatcher`; whether it is a projection function (1, or 2
of a class) or an auxiliary projection to a parent (3, 4); the number of parameters of its structure, or of the matcher
that it is; whether it is a matcher, with the numbers of its discriminants and alternatives; whether it is an auxiliary
recursor; and one more than the argument that its structural recursion is on, or 0. Empty where that cannot be told. -/
@[export lean_turbo_reduction_facts]
def reductionFacts (env : Environment) (c : Name) : BaseIO (Array Nat) := inEnv env #[] do
  let info ← getConstInfo c
  let mut unfolds := 0
  for m in transparencies do
    let cfg : Config := { transparency := m }
    let place := 2 * m.toUInt64.toNat
    if ← canUnfoldDefault cfg info then unfolds := unfolds ||| (1 <<< place)
    if ← canUnfoldAtMatcher cfg info then unfolds := unfolds ||| (2 <<< place)
  let (projection, params) :=
    match env.getProjectionFnInfo? c with
    | some p => (if p.fromClass then 2 else 1, p.numParams)
    | none =>
      match env.getAuxParentProjectionInfo? c with
      | some p => (if p.fromClass then 4 else 3, p.numParams)
      | none => (0, 0)
  let recArg := match ← getStructuralRecArgPos? c with
    | some i => i + 1
    | none => 0
  match getMatcherInfoCore? env c with
  | some i => return #[unfolds, projection, i.numParams, 1, i.numDiscrs, i.numAlts, 0, recArg]
  | none => return #[unfolds, projection, params, 0, 0, 0, if isAuxRecursor env c then 1 else 0, recArg]

/-- Whether `env` unfolds the constants that it imports as any environment on the same imports does that declares
nothing about them: no `reducible`, `irreducible` or such attribute given to one after the imports, and no definition
for its smart unfolding. -/
@[export lean_turbo_unfolds_as_imported]
def unfoldsAsImported (env : Environment) : BaseIO Bool := do
  unless (reducibilityExtraExt.getState env).map₂.isEmpty do return false
  return !(← declaresImportedSmartUnfolding env)

/-- Bit 0: whether reductions under these options may be answered natively: in a checked run, without traces and
diagnostics. Bits 1 to 3: the options `smartUnfolding`, `backward.whnf.reducibleClassField` and
`backward.isDefEq.lazyWhnfCore`. Bit 4: whether a `FunInfo` can be realized as they are (`agreesWithImports` in
Lean/Meta/FunInfo.lean). -/
@[export lean_turbo_reduction_options]
def reductionOptions (opts : Options) : UInt64 :=
  let bit (b : Bool) (n : Nat) : Nat := if b then 1 <<< n else 0
  (bit (opts.natNeZero Options.sharedScopeName && !opts.hasTrace && !diagnostics.get opts) 0 |||
    bit (smartUnfolding.get opts) 1 ||| bit (backward.whnf.reducibleClassField.get opts) 2 |||
    bit (backward.isDefEq.lazyWhnfCore.get opts) 3 |||
    bit (smartUnfolding.get opts && backward.whnf.reducibleClassField.get opts &&
      exponentiation.threshold.get opts == exponentiation.threshold.defValue) 4).toUInt64

/-- What `whnf` reads, besides the transparency, of the configuration under which a `FunInfo` is realized
(`whnfConfigBits` in Lean/Meta/FunInfo.lean). -/
@[export lean_turbo_realizing_config]
def realizingConfig (_ : Unit) : UInt64 := (default : ConfigWithKey).key &&& 0xFE7000

/-- The universe of `(a₁ : α₁) → … → β`, from those of the `αᵢ`, the last one first, and that of `β`
(`inferForallType` in Lean/Meta/InferType.lean). -/
@[export lean_turbo_arrow_universe]
def arrowUniverse (us : List Level) (u : Level) : Level :=
  (us.foldl (init := u) fun u v => mkLevelIMax' v u).normalize

end Lean.Turbo.ReductionFacts
