module
import Lean

/-! Wide projection telescopes preserve dependent field types, parameters, universes,
local variables, metadata, and rejection of malformed or forbidden projections. -/
open Lean Meta
set_option maxRecDepth 100000
set_option maxHeartbeats 0

private def sumTerms (terms : Array Expr) : Expr :=
  terms.foldl (mkApp2 (mkConst ``Nat.add)) (mkRawNatLit 0)

def projectionTelescopeFixture (kind : String) (n : Nat) : CoreM (Name × Expr × Nat) := do
  let name := Name.num (Name.str `ProjectionTelescope kind) n
  let nat := mkConst ``Nat
  if kind == "parameters" then
    let args := (Array.range n).map fun i => mkBVar (n - i)
    let mut ctor := mkForall `value .default (mkBVar (n-1)) (mkAppN (mkConst name) args)
    for _ in [:n] do ctor := mkForall `α .default (mkSort 1) ctor
    let type := n.repeat (mkForall `α .default (mkSort 1)) (mkSort 1)
    addDecl <| .inductDecl [] n [{ name, type, ctors := [{ name := name ++ `mk, type := ctor }] }] false
    return (name, mkAppN (mkConst name) (Array.replicate n nat), 0)
  else if kind == "dense" then
    let sum := sumTerms ((Array.range n).map fun i => mkBVar (n-i-1))
    let eq := mkApp3 (mkConst ``Eq [1]) nat sum sum
    let ctor := n.repeat (mkForall `x .default nat) (mkForall `p .default eq (mkConst name))
    addDecl <| .inductDecl [] 0 [{ name, type := mkSort 1, ctors := [{ name := name ++ `mk, type := ctor }] }] false
    return (name, mkConst name, n)
  else
    let mut ctor := mkConst name
    for i in (Array.range n).reverse do
      ctor := mkForall `x .default (if kind == "dependent" then mkBVar i else nat) ctor
    if kind == "dependent" then ctor := mkForall `α .default (mkSort 1) ctor
    addDecl <| .inductDecl [] 0 [{
      name, type := mkSort (if kind == "dependent" then 2 else 1)
      ctors := [{ name := name ++ `mk, type := ctor }] }] false
    return (name, mkConst name, if kind == "dependent" then n else n-1)

private def checkProjection (name : Name) (idx : Nat) (value expected : Expr) : MetaM Unit := do
  let env ← getEnv
  let lctx ← getLCtx
  let .ok actual := Kernel.check env lctx (mkProj name idx value)
    | throwError "valid projection rejected: {name}/{idx}"
  let .ok _ := Kernel.check env lctx actual | throwError "ill-typed projection result"
  unless Kernel.isDefEqGuarded env lctx actual expected do throwError "wrong projection type"

run_meta do
  for kind in #["parameters", "dependent", "dense", "flat"] do
    for n in #[1, 7, 8, 9, 16, 64, 256] do
      let (name, type, idx) ← projectionTelescopeFixture kind n
      withLocalDeclD `x type fun x => do
        let nat := mkConst ``Nat
        let sum := sumTerms ((Array.range n).map fun i => mkProj name i x)
        let expected := if kind == "dependent" then mkProj name 0 x
          else if kind == "dense" then mkApp3 (mkConst ``Eq [1]) nat sum sum else nat
        checkProjection name idx x expected
        checkProjection name idx (mkMData {} x) expected
        if kind == "dependent" then
          checkProjection name 0 x (mkSort 1)
          for i in #[1, n/2+1] do checkProjection name i x expected
        let env ← getEnv
        let lctx ← getLCtx
        if kind == "dense" then
          let refl := mkApp2 (mkConst ``Eq.refl [1]) nat sum
          unless Kernel.isDefEqGuarded env lctx (mkProj name idx x) refl do
            throwError "dependent proof projection lost proof irrelevance"
        for bad in #[idx+1, 2^32, 2^64] do
          if let .ok _ := Kernel.check env lctx (mkProj name bad x) then
            throwError "out-of-range projection accepted"
        if let .ok _ := Kernel.check env lctx (mkProj ``Prod idx x) then
          throwError "wrong structure name accepted"
        if let .ok _ := Kernel.check env lctx (mkProj name idx (mkConst ``True.intro)) then
          throwError "wrong source type accepted"

universe u v
structure ProjectionUniverse (α : Type u) where
  x : α
  p : x = x

structure ProjectionDependentParams (α : Type u) (β : α → Type v) (x : α) where
  value : β x

structure ProjectionPropParams (α : Type u) (x : α) (p : α → Prop) : Prop where
  proof : p x

structure ProjectionCombined (α₀ α₁ α₂ α₃ α₄ α₅ α₆ α₇ : Type) where
  value : α₀
  p₁ : value = value
  p₂ : value = value
  p₃ : value = value
  p₄ : value = value
  p₅ : value = value
  p₆ : value = value
  p₇ : value = value
  p₈ : value = value

run_meta do
  let nat := mkConst ``Nat
  let combined := mkAppN (mkConst ``ProjectionCombined) (#[nat] ++ Array.replicate 7 (mkConst ``Bool))
  withLocalDeclD `s combined fun s => do
    let value := mkProj ``ProjectionCombined 0 s
    let expected := mkApp3 (mkConst ``Eq [1]) nat value value
    checkProjection ``ProjectionCombined 0 s nat
    checkProjection ``ProjectionCombined 1 s expected
    checkProjection ``ProjectionCombined 8 s expected
    unless Kernel.isDefEqGuarded (← getEnv) (← getLCtx)
        (mkProj ``ProjectionCombined 8 s) (mkApp2 (mkConst ``Eq.refl [1]) nat value) do
      throwError "combined parameter/field projection changed proof irrelevance"
  withLocalDeclD `x (mkApp (mkConst ``ProjectionUniverse [0]) nat) fun x => do
    checkProjection ``ProjectionUniverse 0 x nat
    let p := mkProj ``ProjectionUniverse 0 x
    checkProjection ``ProjectionUniverse 1 x (mkApp3 (mkConst ``Eq [1]) nat p p)
  withLocalDeclD `h (mkApp2 (mkConst ``And) (mkConst ``True) (mkConst ``True)) fun h => do
    checkProjection ``And 0 h (mkConst ``True)
    checkProjection ``And 1 h (mkConst ``True)
  let family := mkLambda `n .default nat (mkApp (mkConst ``Fin) (mkApp (mkConst ``Nat.succ) (mkBVar 0)))
  let paramType := mkApp3 (mkConst ``ProjectionDependentParams [0,0]) nat family (mkRawNatLit 3)
  withLocalDeclD `s paramType fun s => do
    checkProjection ``ProjectionDependentParams 0 s (mkApp family (mkRawNatLit 3))
  let typeFamily := mkLambda `α .default (mkSort 1) (mkBVar 0)
  withLocalDeclD `s (mkApp3 (mkConst ``ProjectionDependentParams [1,0]) (mkSort 1) typeFamily nat) fun s => do
    checkProjection ``ProjectionDependentParams 0 s nat
  withLocalDeclD `α (mkSort 1) fun α => do
    withLocalDeclD `β (mkForall `x .default α (mkSort 1)) fun β => do
      withLocalDeclD `x α fun x => do
        withLocalDeclD `s (mkApp3 (mkConst ``ProjectionDependentParams [0,0]) α β x) fun s => do
          checkProjection ``ProjectionDependentParams 0 s (mkApp β x)
  let predicate := mkLambda `n .default nat (mkApp3 (mkConst ``Eq [1]) nat (mkBVar 0) (mkBVar 0))
  let propType := mkApp3 (mkConst ``ProjectionPropParams [0]) nat (mkRawNatLit 3) predicate
  withLocalDeclD `s propType fun s => do
    checkProjection ``ProjectionPropParams 0 s (mkApp predicate (mkRawNatLit 3))
  let existsType := mkApp2 (mkConst ``Exists [1]) nat (mkLambda `x .default nat (mkConst ``True))
  withLocalDeclD `h existsType fun h => do
    let env ← getEnv
    let lctx ← getLCtx
    for i in #[0, 1] do
      if let .ok _ := Kernel.check env lctx (mkProj ``Exists i h) then
        throwError "forbidden projection from Exists accepted"
