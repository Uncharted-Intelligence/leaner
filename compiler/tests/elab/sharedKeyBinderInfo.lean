import Lean
open Lean Meta

/-! Shared instance answers under local instances whose types differ only in a binder annotation
(B217). A search reads the annotation: under `inst : ∀ n, [Foo n] → Bar n` the problem `Bar 3` gets the
subgoal `Foo 3` and is found, under `inst : ∀ n, Foo n → Bar n` the argument is a metavariable that
nothing assigns, and Lean's search fails. The shared keys compared expressions with `BEq Expr`, which
ignores binder annotations, so in a shared scope the second form got the first one's answer, in either
order. They now compare them with `Expr.equal`. -/

class Foo (n : Nat) : Prop where
class Bar (n : Nat) : Prop where
instance instFoo3 : Foo 3 := ⟨⟩

def withScopeId (id : Nat) (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope id }) x

/-- Whether `Bar 3` is found under `inst : ∀ n, [Foo n] → Bar n` (`instImplicit`) or
`inst : ∀ n, Foo n → Bar n`, with an empty cache, as a new run starts. -/
def solve (instImplicit : Bool) : MetaM Bool := do
  modify fun s => { s with cache := {} }
  let ty ← withLocalDeclD `n (mkConst ``Nat) fun n =>
    withLocalDecl `h (if instImplicit then .instImplicit else .default) (mkApp (mkConst ``Foo) n) fun h =>
      mkForallFVars #[n, h] (mkApp (mkConst ``Bar) n)
  withLocalDecl `inst .instImplicit ty fun _ =>
    return (← synthInstance? (mkApp (mkConst ``Bar) (mkNatLit 3))).isSome

run_meta do
  let lean := (← solve true, ← solve false)
  unless lean == (true, false) do throwError "Lean's searches: {lean}"
  let mut wrong : Array String := #[]
  for implicitFirst in [true, false] do
    let scope ← registerSharedSynthInstanceScope (← getEnv)
    let shared ← try
        withScopeId scope do
          if implicitFirst then
            let a ← solve true
            return (a, ← solve false)
          else
            let b ← solve false
            return (← solve true, b)
      finally unregisterSharedSynthInstanceScope scope
    unless shared == lean do
      wrong := wrong.push s!"{if implicitFirst then "instance-implicit" else "explicit"} form first: a shared scope finds {shared}, Lean {lean}"
  unless wrong.isEmpty do throwError String.intercalate "\n" wrong.toList
