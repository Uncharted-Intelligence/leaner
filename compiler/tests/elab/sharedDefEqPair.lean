module
import Lean
import all Lean.Meta.ExprDefEq

/-! Two comparisons share a result (`sharedDefEqSlot?`) where they are the same up to the names of their free variables
and the order of their sides, with the declarations that these depend on. Where the sides differ only in their
variables, as in `f x =?= f y`, they keep their order. Compares that with a reference, which abstracts the sides over
their support, for terms with binders, with large shared subterms and with constants that the scope lacks, and where
nothing may be shared. -/
open Lean Meta

class PairKeyInstance (x y : Nat) where
  value : Nat

/-- A comparison with its free variables abstracted, and the declarations of those that it depends on, likewise. -/
private structure Reference where
  lhs : Expr
  rhs : Expr
  decls : Array SharedDecl

private def Reference.same (a b : Reference) : Bool := a.lhs.equal b.lhs && a.rhs.equal b.rhs && a.decls == b.decls

private def reference? (t s : Expr) : MetaM (Option Reference) := do
  if t.approxDepth < 4 && s.approxDepth < 4 then return none
  let some scope ← sharedScope? | return none
  let some (support, decls) ← sharedSupport? (fvarsOf s (fvarsOf t #[])) | return none
  unless decls.all fun d => constantsIn scope.env d.type && d.value?.all (constantsIn scope.env) do return none
  unless constantsIn scope.env t && constantsIn scope.env s do return none
  let fvars := support.map mkFVar
  return some { lhs := t.abstract fvars, rhs := s.abstract fvars, decls }

/-- Whether the sides are the same up to the names of their variables, so that neither comes first. -/
private def tied (t s : Expr) : Bool :=
  (t.abstract ((fvarsOf t #[]).map mkFVar)).equal (s.abstract ((fvarsOf s #[]).map mkFVar))

/-- The key of the comparison, with the reference's for it and for the comparison of `s` with `t`. -/
private def keyOf? (t s : Expr) : MetaM (Option (SharedDefEqKey × Reference × Reference)) := do
  let key? := (← sharedDefEqSlot? t s).map (·.key)
  let expected? := return (← reference? t s, ← reference? s t)
  match key?, ← expected? with
  | none, (none, none) => return none
  | some key, (some a, some b) => return some (key, a, b)
  | _, _ => throwError "a key: {key?.isSome}, for{indentExpr t}\nand{indentExpr s}"

run_cmd Lean.Elab.Command.liftTermElabM do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  -- With a constant of the run's own, its terms' constants are looked up in the scope's environment.
  addDecl <| .axiomDecl { name := `PairedConstantOfRun, levelParams := [], type := mkConst ``Nat, isUnsafe := false }
  try
    withOptions (synthInstance.sharedScope.set · scope) do
      withLocalDeclD `x (mkConst ``Nat) fun x =>
      withLocalDeclD `y (mkConst ``Nat) fun y =>
      withLocalDeclD `z (mkConst ``Nat) fun z =>
      withLetDecl `w (mkConst ``Nat) z fun w =>
      withLocalDeclD `inst (mkApp2 (mkConst ``PairKeyInstance) x y) fun inst =>
      withNewLocalInstances #[inst] 0 do
        let add := mkApp2 (mkConst ``Nat.add)
        let deep (x : Expr) := add x (add x (add x (add x x)))
        let mut shared := add x y
        let mut terms := #[x, y, z, w, mkNatLit 0, add x y, add y x, add z (add x y), add w (add y x),
          deep x, deep y, deep z, deep w]
        for _ in [:14] do
          shared := add shared shared
          terms := terms.push shared
        let lambda := mkLambda `z .default (mkConst ``Nat) (add (mkBVar 0) shared)
        terms := terms ++ #[lambda, mkForall `z .default (mkConst ``Nat) (add shared (mkBVar 0)),
          mkLet `z (mkConst ``Nat) shared (add (mkBVar 0) y), mkMData {} lambda,
          mkProj ``Prod 0 (mkApp2 (mkConst ``Prod.mk [Level.zero, Level.zero]) x shared),
          add (mkConst `PairedConstantOfRun) shared]
        let keys ← terms.mapM fun t => terms.mapM fun s => keyOf? t s
        let n := terms.size
        let mut equal := 0
        for i in [:n] do
          for j in [:n] do
            let some (p, a, _) := keys[i]![j]! | continue
            -- With itself, with the sides in the other order, and with comparisons that differ in a side.
            for (i', j') in #[(i, j), (j, i), (i + 1, j), (i, j + 1), (j, i + 1), (i + 2, j), (i, j + 2)] do
              let some (q, b, flipped) := keys[i' % n]![j' % n]! | continue
              let same := a.same b || (!tied terms[i]! terms[j]! && a.same flipped)
              unless (p == q) == same do throwError "wrong equality of the keys {(i, j)} and {(i', j')}"
              if same && i' != i && j' != i then equal := equal + 1
        unless equal > 0 do throwError "no comparison was found again under other variables"
        withCanUnfoldPred (fun _ _ => pure true) do
          unless (← sharedDefEqSlot? shared shared).isNone do throwError "a key under a predicate of its own"
        withTrackingZetaDelta do
          unless (← sharedDefEqSlot? shared shared).isNone do throwError "a key where unfolded variables are tracked"
  finally unregisterSharedSynthInstanceScope scope
