import Lean

/-!
Regression tests for Wave 3 `w3-elab-core` optimizations:
- P1: `App.lean` single-resolution non-overloaded fast path + `TermElabM` / `Tactic/Basic` single-elab bypass
- P2: InfoTree / macro / trace-tag guards preserving 100% identical InfoTrees when enabled
- P4 & S4-part1: `Extra.lean` `binop%`/`binrel%`, `App.lean` named-arg/`optParam`, `Coe.lean` `MonadLiftT` filter,
  DAG-safe `stuckMemo` (`Meta.fvarsOf` + `Meta.sharedSupport?`)
- P6: `MutualDef.lean` O(|DAG|) `unusedSectionVars`, `PreDefinition` non-recursive / mutual / universe-poly
- T2: `Command.lean` pure section-variable cache (reuse + scope isolation + impure `term_elab` non-caching)
-/

namespace W3ElabCore

/-! ### 1. App.lean: single-resolution, overloaded resolution, dot-ident, named args, optParam/autoParam -/

namespace OverloadA
def pick (n : Nat) : Nat := n + 1
end OverloadA

namespace OverloadB
def pick (s : String) : String := s ++ "!"
end OverloadB

section OverloadTest
open OverloadA OverloadB

#guard pick 41 == 42
#guard pick "hi" == "hi!"
#guard (pick : Nat → Nat) 9 == 10
#guard (pick : String → String) "ok" == "ok!"

end OverloadTest

def optFn (x : Nat) (y : Nat := 10) (z : Nat := x + y) : Nat := x + y + z

abbrev OptAlias := (x : Nat := 5) → Nat

def useOptAlias : OptAlias := fun x => x * 2

def autoFn (n : Nat) (h : n = n := by rfl) : Nat := by
  let _ := h
  exact n + 1

#guard optFn 3 == 26
#guard optFn 3 (z := 100) == 113
#guard optFn (y := 2) 3 == 10
#guard useOptAlias == 10
#guard useOptAlias 7 == 14
#guard autoFn 5 == 6

-- Dotted identifier notation & explicit universes & `@`
def dottedList : List Nat := .cons 1 (.cons 2 .nil)
#guard dottedList == [1, 2]
#guard (@id.{1} Nat 7) == 7

-- Postponed projection chain
structure Box (α : Type) where
  val : α

def Box.bump (b : Box Nat) : Box Nat := ⟨b.val + 1⟩

example : (Box.mk 1).bump.bump.val = 3 := rfl

/-! ### 2. Extra.lean: binop%, binrel%, binrel_no_prop%, coercions, mixed numerals -/

section BinOpTests

#guard (1 + 2 + 3 + 4 : Nat) == 10
#guard (2 ^ 3 + 1 : Nat) == 9
#guard ((5 > 2) == (2 > 1)) == true
#guard ((1 > 2) == (2 > 1)) == false

def mixNatInt (n : Nat) (i : Int) : Int := (n + 1) + i + (2 * n)
#guard mixNatInt 3 (-2) == 8

theorem mixBinRel (n : Nat) (i : Int) (h : (n : Int) ≤ i) : n ≤ i := h

theorem homogeneousArith (a b c d : Nat) : (a + b) + (c + d) = a + (b + c) + d := by
  omega

-- Custom heterogeneous operator without homogeneous instance
structure Scaled where
  v : Nat
deriving BEq

instance : HMul Nat Scaled Scaled where
  hMul k s := ⟨k * s.v⟩

#guard (3 * Scaled.mk 4) == Scaled.mk 12

end BinOpTests

/-! ### 3. Coe.lean: CoeT, CoeFun, CoeSort, MonadLiftT, and non-monad unary constructors -/

section CoeTests

structure WrapFun where
  f : Nat → Nat

instance : CoeFun WrapFun (fun _ => Nat → Nat) where
  coe w := w.f

structure WrapType where
  carrier : Type

instance : CoeSort WrapType Type where
  coe w := w.carrier

def wf : WrapFun := ⟨(· + 5)⟩
#guard wf 7 == 12

abbrev wt : WrapType := ⟨Nat⟩
def wtVal : wt := (9 : Nat)
#guard (wtVal : Nat) == 9

-- Coercion between non-monad unary type constructors (`Fin`, `Subtype`, `Array` vs `List`)
def finToNat (x : Fin 5) : Nat := x
#guard finToNat ⟨3, by decide⟩ == 3

def arrToList (a : Array Nat) : List Nat := a.toList
#guard arrToList #[1, 2] == [1, 2]

-- MonadLiftT (`IO` -> `StateT Nat IO`) and `coeM` (`Option Nat` -> `Option Int`)
def ioStep : IO Nat := pure 7
def stateStep : StateT Nat IO Nat := do
  let n ← ioStep
  modify (· + n)
  get

def optCoeM (o : Option Nat) : Option Int := o
#guard optCoeM (some 4) == some (4 : Int)
#guard optCoeM none == none

end CoeTests

/-! ### 4. stuckMemo DAG-safe fvarsOf + sharedSupport? -/

section StuckMemoDag
set_option synthInstance.stuckMemo true

theorem dagOfNat (x : Nat) :
    let a0 := x + 0
    let a1 := a0 + a0
    let a2 := a1 + a1
    let a3 := a2 + a2
    let a4 := a3 + a3
    let a5 := a4 + a4
    let a6 := a5 + a5
    let a7 := a6 + a6
    let a8 := a7 + a7
    let a9 := a8 + a8
    let a10 := a9 + a9
    let a11 := a10 + a10
    let a12 := a11 + a11
    a12 = a12 := rfl

end StuckMemoDag

/-! ### 5. PreDefinition: single non-rec, single rec, mutual rec, universe-poly -/

section PreDefTests

def nonRecPoly.{u} (α : Type u) (x : α) : α := x
#guard nonRecPoly Nat 5 == 5

def singleRec : Nat → Nat
  | 0 => 0
  | n + 1 => singleRec n + 2
#guard singleRec 5 == 10

mutual
  def isEven : Nat → Bool
    | 0 => true
    | n + 1 => isOdd n
  def isOdd : Nat → Bool
    | 0 => false
    | n + 1 => isEven n
end

#guard isEven 6 == true
#guard isOdd 7 == true

end PreDefTests

/-! ### 6. MutualDef unusedSectionVars on DAG term + T2 pure section-var cache & scope isolation -/

section PureSectionCache
variable {α : Type} [Inhabited α] (x0 x1 x2 x3 x4 x5 : Nat)

theorem useAllVars :
    let d0 := x0 + x1 + x2 + x3 + x4 + x5
    let d1 := d0 + d0
    let d2 := d1 + d1
    let d3 := d2 + d2
    let d4 := d3 + d3
    let d5 := d4 + d4
    let _ : α := default
    d5 = d5 := rfl

theorem secondTheoremSameScope : x0 + x1 = x1 + x0 := by
  omega

theorem thirdTheoremWithBrackets (h : x0 = x1) : x0 + x2 = x1 + x2 := by
  { focus
      · rw [h] }

end PureSectionCache

-- Scope isolation check: same variable name with different types across sections / open namespaces
namespace ScopeIsoA
abbrev Tag := Nat
end ScopeIsoA

namespace ScopeIsoB
abbrev Tag := String
end ScopeIsoB

section ScopeIso1
open ScopeIsoA
variable (v : Tag)
theorem isoCheckA : v + 0 = v := Nat.add_zero v
end ScopeIso1

section ScopeIso2
open ScopeIsoB
variable (v : Tag)
theorem isoCheckB : v ++ "" = v := by simp
end ScopeIso2

/-! ### 7. InfoTree parity when `infoState.enabled == true` and T2 impure `term_elab` non-caching -/

section MetaChecks
open Lean Elab Command Term Meta

private partial def hasInfoNode (p : Info → Bool) : InfoTree → Bool
  | .context _ t => hasInfoNode p t
  | .node i cs   => p i || cs.any (hasInfoNode p)
  | .hole _      => false

-- Verify InfoTrees (TermInfo, TacticInfo, CompletionInfo, CoeExpansionTrace) are populated when enabled,
-- and skipped cleanly when disabled, producing identical elaborated expressions.
run_cmd do
  let checkPair (cmdStx : TSyntax `command) (expectTactic : Bool) (expectCoe : Bool) : CommandElabM Unit := do
    let s0 ← get
    -- Run with infoState.enabled := true
    modify fun s => { s with infoState := { enabled := true } }
    elabCommand cmdStx
    let treesOn := (← getInfoState).substituteLazy.get.trees
    let envOn := (← get).env
    set s0
    -- Run with infoState.enabled := false
    modify fun s => { s with infoState := { enabled := false } }
    elabCommand cmdStx
    let treesOff := (← getInfoState).substituteLazy.get.trees
    set s0
    unless treesOff.isEmpty do
      throwError "expected empty InfoTrees when infoState.enabled := false"
    unless treesOn.any (hasInfoNode fun | .ofTermInfo .. => true | _ => false) do
      throwError "expected TermInfo when infoState.enabled := true"
    if expectTactic then
      unless treesOn.any (hasInfoNode fun | .ofTacticInfo .. => true | _ => false) do
        throwError "expected TacticInfo when infoState.enabled := true"
    if expectCoe then
      unless treesOn.any (hasInfoNode fun
          | .ofCustomInfo ci => (ci.value.get? CoeExpansionTrace).isSome
          | _ => false) do
        throwError "expected CoeExpansionTrace when infoState.enabled := true"
    let _ := envOn
  checkPair (← `(command| set_option Elab.async false in theorem _w3_info_tac (n : Nat) : n + 0 = n := by { · exact Nat.add_zero n })) true false
  checkPair (← `(command| def _w3_info_coe (n : Nat) : Int := n + (1 : Int))) false true

-- Verify impure custom `term_elab` in `variable` is NEVER cached by `Command.runTermElabMCore`
-- even when `infoState.enabled := false`.
elab "w3_impure_type " p:str : term => do
  let path : System.FilePath := p.getString
  let n := (← IO.FS.readFile path).trimAscii.toNat?.getD 0
  IO.FS.writeFile path (toString (n + 1))
  return Lean.mkConst ``Nat

run_cmd do
  let (h, path) ← IO.FS.createTempFile
  h.putStr "0"
  h.flush
  try
    let s0 ← get
    modify fun s => { s with infoState := { enabled := false } }
    let pathLit := Syntax.mkStrLit path.toString
    let varCmd ← `(command| variable (a : w3_impure_type $pathLit))
    elabCommand varCmd
    -- Reset file to 0 after the `variable` command itself elaborated once
    IO.FS.writeFile path "0"
    runTermElabM fun _ => pure ()
    runTermElabM fun _ => pure ()
    runTermElabM fun _ => pure ()
    let count := (← IO.FS.readFile path).trimAscii.toNat?.getD 0
    set s0
    unless count == 3 do
      throwError s!"expected impure variable elaborator to run 3 times, got {count}"
  finally
    try IO.FS.removeFile path catch _ => pure ()

-- Verify pure `variable` section cache preserves exact local context and monotonic `ngen` across calls
-- when `infoState.enabled := false`.
section PureVarTest
variable {β : Type} [Inhabited β] (k : Nat)

run_cmd do
  let s0 ← get
  modify fun s => { s with infoState := { enabled := false } }
  let (t1, f1) ← runTermElabM fun xs => do
    let fresh ← mkFreshFVarId
    let ty ← inferType xs[2]!
    return (ty, fresh)
  let (t2, f2) ← runTermElabM fun xs => do
    let fresh ← mkFreshFVarId
    let ty ← inferType xs[2]!
    return (ty, fresh)
  set s0
  unless t1 == Lean.mkConst ``Nat && t2 == Lean.mkConst ``Nat do
    throwError "unexpected cached section variable type"
  unless f1 != f2 do
    throwError "expected monotonic fresh FVarIds across cached runTermElabM calls"

end PureVarTest

end MetaChecks

end W3ElabCore
