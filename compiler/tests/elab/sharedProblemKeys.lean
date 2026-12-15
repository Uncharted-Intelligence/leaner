import Lean
open Lean Meta

/-! The keys of what runs share (`SharedProblem`) are made and compared natively, in one pass over the terms that a run
holds. Here they are compared with a reference, which writes a whole problem out with numbers for names: random problems
in random contexts have equal keys exactly where the reference writes the same. That is also checked without the keys'
hashes, so that their comparison decides. And a problem that the scope cannot hold has no key. -/

deriving instance Inhabited for SharedProblemDecl, SharedProblemContext, SharedProblem

/-! ## The reference -/

/-- The names of the free variables and of the universe parameters, each in the order in which they are first met. -/
structure Seen where
  fvars : Array Name := #[]
  levels : Array Name := #[]

def add (names : Array Name) (n : Name) : Array Name := if names.contains n then names else names.push n

/-- Names that the tables of instance searches use, which stand for themselves. -/
def isTable (n : Name) : Bool := n.getPrefix == `_tc

partial def Seen.level (s : Seen) : Level → Seen
  | .succ l => s.level l
  | .max a b | .imax a b => (s.level a).level b
  | .param n => if isTable n then s else { s with levels := add s.levels n }
  | _ => s

partial def Seen.term (s : Seen) : Expr → Seen
  | .fvar f => if f.name == `__wild__ then s else { s with fvars := add s.fvars f.name }
  | .sort l => s.level l
  | .const _ ls => ls.foldl Seen.level s
  | .app f a => (s.term f).term a
  | .lam _ t b _ | .forallE _ t b _ => (s.term t).term b
  | .letE _ t v b _ => ((s.term t).term v).term b
  | .mdata _ e | .proj _ _ e => s.term e
  | _ => s

/-- Whether universe parameters stand for themselves, as in the keys of whole problems and comparisons. -/
abbrev Named := Bool

partial def Seen.showLevel (s : Seen) (named : Named) : Level → String
  | .zero => "0"
  | .succ l => s!"S({s.showLevel named l})"
  | .max a b => s!"max({s.showLevel named a},{s.showLevel named b})"
  | .imax a b => s!"imax({s.showLevel named a},{s.showLevel named b})"
  | .param n => if named || isTable n then s!"p{n}" else s!"p#{s.levels.idxOf n}"
  | .mvar m => s!"?{m.name}"

partial def Seen.show (s : Seen) (named : Named) : Expr → String
  | .fvar f => if f.name == `__wild__ then "wild" else s!"x#{s.fvars.idxOf f.name}"
  | .bvar i => s!"b{i}"
  | .sort l => s!"Sort {s.showLevel named l}"
  | .const n ls => s!"{n}.\{{ls.map (s.showLevel named)}}"
  | .app f a => s!"({s.show named f} {s.show named a})"
  | .lam n t b i => s!"(lam {n} {repr i} {s.show named t} {s.show named b})"
  | .forallE n t b i => s!"(pi {n} {repr i} {s.show named t} {s.show named b})"
  | .letE n t v b nd => s!"(let {n} {nd} {s.show named t} {s.show named v} {s.show named b})"
  | .mdata d e => s!"(mdata {d} {s.show named e})"
  | .proj n i e => s!"(proj {n} {i} {s.show named e})"
  | .lit (.natVal n) => s!"{n}"
  | .lit (.strVal n) => s!"{repr n}"
  | .mvar m => s!"?{m.name}"

/-- The problem of `terms` under `insts`, with the declarations that it depends on; `none` where one is missing or names
a metavariable. -/
def reference? (terms : Array Expr) (insts : LocalInstances) (named : Named) : MetaM (Option String) := do
  let mut s : Seen := terms.foldl Seen.term {}
  s := insts.foldl (fun s li => s.term li.fvar) s
  let mut decls : Array (LocalDeclKind × Expr × Option Expr) := #[]
  while decls.size < s.fvars.size do
    let some d := (← getLCtx).find? ⟨s.fvars[decls.size]!⟩ | return none
    let type ← instantiateMVars d.type
    -- That of a `have` is hidden.
    let value? ← d.value?.mapM instantiateMVars
    if type.hasMVar || value?.any (·.hasMVar) then return none
    s := s.term type
    if let some v := value? then s := s.term v
    decls := decls.push (d.kind, type, value?)
  let mut out := ""
  for t in terms do out := out ++ s.show named t ++ "\n"
  for li in insts do out := out ++ s!"{li.className} {s.show named li.fvar}\n"
  for (kind, type, value?) in decls do
    let kind := match kind with | .default => 0 | .implDetail => 1 | .auxDecl => 2
    out := out ++ s!"{kind} {s.show named type} {value?.map (s.show named)}\n"
  return some out

/-! ## Random problems -/

/-- Random numbers. The one numbered `change`, if any, is another than it would be. -/
structure Draws where
  gen : StdGen
  count : Nat := 0
  change : Option Nat := none

abbrev Gen := StateM Draws

def below (n : Nat) : Gen Nat := modifyGet fun g =>
  let (v, gen) := randNat g.gen 0 (n - 1)
  (if g.change == some g.count then (v + 1) % n else v, { g with gen, count := g.count + 1 })

partial def genLevel (ps : Array Name) (d : Nat) : Gen Level := do
  match ← below (if d == 0 then 3 else 6) with
  | 0 => return .zero
  | 1 | 2 => return .param ps[← below ps.size]!
  | 3 => return .succ (← genLevel ps (d - 1))
  | 4 => return .max (← genLevel ps (d - 1)) (← genLevel ps (d - 1))
  | _ => return .imax (← genLevel ps (d - 1)) (← genLevel ps (d - 1))

/-- A term, not well-typed, over the variables `xs` and the parameters `ps` and under `b` binders. -/
partial def genTerm (xs : Array Expr) (ps : Array Name) (b d : Nat) : Gen Expr := do
  if d == 0 then
    match ← below 8 with
    | 0 => return mkNatLit (← below 2)
    | 1 => return .sort (← genLevel ps 1)
    | 2 => return .const ``Prod [← genLevel ps 1, ← genLevel ps 0]
    | 3 => return .const ``Nat []
    | 4 => if b > 0 then return .bvar (← below b) else return .const ``Nat []
    | _ => if xs.size > 0 then return xs[← below xs.size]! else return .const ``Nat []
  else
    let sub := genTerm xs ps b (d - 1)
    let body := genTerm xs ps (b + 1) (d - 1)
    match ← below 10 with
    | 0 => return .lam (← binder) (← sub) (← body) (← info)
    | 1 => return .forallE (← binder) (← sub) (← body) (← info)
    | 2 => return .letE (← binder) (← sub) (← sub) (← body) ((← below 2) == 0)
    | 3 => return .mdata (KVMap.empty.insert `k (.ofNat (← below 2))) (← sub)
    | 4 => return .proj ``Prod (← below 2) (← sub)
    | 5 => do let t ← sub; return .app t t
    | _ => return .app (← sub) (← sub)
where
  binder : Gen Name := return if (← below 4) == 0 then `y else `x
  info : Gen BinderInfo := return if (← below 4) == 0 then .instImplicit else .default

/-- A way to pose a problem. The first three change its names and what surrounds it only, and so not its key. -/
structure Pose where
  /-- The names of the two universe parameters, which the keys of whole problems and comparisons do tell apart. -/
  params : Array Name := #[`u, `v]
  /-- With variables between the others that the problem does not depend on. -/
  padding : Bool := false
  /-- With assigned metavariables for the types of the variables. -/
  assigned : Bool := false
  /-- How deep the terms are. -/
  depth : Nat := 2
  /-- The random number that is another one. -/
  change : Option Nat := none

/-- Two random terms and local instances, the same ones for each call with the same `seed`, in a context with names of
their own. -/
partial def withProblem (seed : Nat) (p : Pose) (k : Expr → Expr → LocalInstances → MetaM α) : MetaM α := do
  let (n, g) := (below 5).run { gen := mkStdGen (seed * 7919 + 13), change := p.change }
  declare n #[] #[] g
where
  declare (n : Nat) (xs : Array Expr) (insts : LocalInstances) (g : Draws) : MetaM α := do
    if p.padding && xs.size % 2 == 0 && (← getLCtx).decls.size % 3 != 2 then
      return ← withLocalDeclD `pad (mkConst ``Bool) fun _ => declare n xs insts g
    if xs.size > n then
      let last : Gen (Expr × Expr × Nat) :=
        return (← genTerm xs p.params 0 p.depth, ← genTerm xs p.params 0 p.depth, ← below 3)
      let ((t, s, bare), _) := last.run g
      return ← k t s (if bare == 0 then #[] else insts)
    let decl : Gen (Expr × Expr × Nat × Nat × Nat) :=
      return (← genTerm xs p.params 0 (← below 2), ← genTerm xs p.params 0 1, ← below 8, ← below 4, ← below 6)
    let ((type, value, form, cls, kind), g) := decl.run g
    let kind := if kind == 0 then LocalDeclKind.implDetail else .default
    let type ← if p.assigned then
        let m ← mkFreshExprMVar (mkSort 1)
        m.mvarId!.assign type
        pure m
      else pure type
    let next (x : Expr) : MetaM α :=
      declare n (xs.push x) (match cls with
        | 0 => insts.push { className := `A, fvar := x }
        | 1 => insts.push { className := `B, fvar := x }
        | _ => insts) g
    match form with
    | 0 => withLetDecl `l type value next (kind := kind)
    | 1 => withLetDecl `l type value next (nondep := true) (kind := kind)
    | _ => withLocalDecl `h .default type next kind

def poses : Array Pose := #[{}, { padding := true }, { assigned := true, padding := true }, { params := #[`v, `u] },
  { params := #[`v, `u], padding := true }, { params := #[`a, .num `_tc 1] }]

/-! ## Keys against the reference -/

def key? (t s : Expr) (insts : LocalInstances) (named : Named) : MetaM (Option SharedProblem) := do
  let env ← getEnv
  mkSharedProblem t s insts named (← getLCtx) (← getMCtx) env env

/-- `p` without its hashes. -/
def bare (p : SharedProblem) : SharedProblem :=
  let c := p.context
  { p with hash := 0, context := { c with hash := 0, decls := c.decls.map ({ · with hash := 0 }) } }

/-- A problem as the reference writes it, and its key, with its hashes and without. -/
structure Found where
  written : String
  key : SharedProblem
  unhashed : SharedProblem

/-- Checks that keys are equal where the reference writes the same, at least `pairs` pairs of them. -/
def compare (found : Array Found) (pairs : Nat) : MetaM Unit := do
  let mut equal := 0
  for a in found, i in [0:found.size] do
    for b in found, j in [0:found.size] do
      let same := a.written == b.written
      unless (a.key == b.key) == same && (a.unhashed == b.unhashed) == same do
        throwError "wrong equality of\n{a.written}and\n{b.written}"
      if same then
        unless a.key.hash == b.key.hash do throwError "two hashes of\n{a.written}"
        if i != j then equal := equal + 1
  unless equal ≥ pairs do throwError "only {equal} pairs of equal problems"

/-- Compares the keys of the problems of the first `seeds` seeds with one another, at least `pairs` pairs of equal ones
among them. With `changes`, the poses are those of one problem and those with one of the first `changes` random numbers
changed, which differ in little. With `under`, the local instances are added to the key of the terms. -/
def checkProblems (seeds : Nat) (named : Named) (under := false) (depth := 2) (changes := 0) (pairs := 500) :
    MetaM Unit := do
  let poses : Array Pose := if changes == 0 then poses else
    #[({} : Pose), { padding := true }, { params := #[`v, `u] }] ++ (Array.range changes).map ({ change := some · })
  let mut found : Array Found := #[]
  for seed in [:seeds] do
    for pose in poses do
      let problem? ← withProblem seed { pose with depth } fun t _ insts => do
        let expected? ← reference? #[t] insts named
        let key? ← if !under then key? t t insts named else do
          let some base ← key? t t #[] named | pure none
          let env ← getEnv
          base.under insts (← getLCtx) (← getMCtx) env env
        match expected?, key? with
        | none, none => return none
        | some written, some key =>
          let c := key.context
          unless key.named == named && c.fvars.size == c.decls.size && c.classes == insts.map (·.className) do
            throwError "a malformed key"
          return some { written, key, unhashed := bare key : Found }
        | _, _ => throwError "seed {seed}: a key: {key?.isSome}, the reference: {expected?.isSome}"
      if let some problem := problem? then found := found.push problem
    -- What the thread keeps for a run's keys goes with it.
    if seed % 7 == 3 then discard releaseDefEqFailures
  compare found pairs

/-- Compares the keys of problems over one variable after another, whose type is assigned anew each time: to the random
type of each of the first `seeds` seeds, also with one of the first `changes` random numbers changed. -/
def checkAssignments (seeds changes : Nat) (pairs := 500) : MetaM Unit := do
  let type ← mkFreshExprMVar (mkSort 1)
  let mut found : Array Found := #[]
  let k := fun (x y : Expr) => do
    let start ← getMCtx
    let mut found : Array Found := #[]
    for seed in [:seeds] do
      for change in [:changes] do
        setMCtx start
        let draws := { gen := mkStdGen seed, change := if change == 0 then none else some change }
        type.mvarId!.assign ((genTerm #[x] #[`u, `v] 0 3).run draws).1
        let (some written, some key) := (← reference? #[y] #[] true, ← key? y y #[] true) | throwError "no key"
        found := found.push { written, key, unhashed := bare key }
    return found
  found := found ++ (← withLocalDeclD `x (mkConst ``Nat) fun x => withLocalDeclD `y type fun y => k x y)
  found := found ++ (← withLocalDeclD `x (mkConst ``Nat) fun x => withLetDecl `y (mkConst ``Nat) type fun y => k x y)
  compare found pairs

/-- Terms over `x` that differ in one part only, or little more. -/
def variants (x : Expr) : Array Expr :=
  let n := mkConst ``Nat
  let (u, v) := (mkLevelParam `u, mkLevelParam `v)
  let table (i : Nat) := mkLevelParam (.num `_tc i)
  let data (i : Nat) : MData := KVMap.empty.insert `k (.ofNat i)
  -- Deep enough for the pairs that were compared to be kept.
  let (t, t') := (mkApp n (mkApp n (mkApp n x)), mkApp n (mkApp n (mkApp x n)))
  #[x, .app n x, .app x n, .app x x, mkApp2 n t t, mkApp2 n t t', mkApp2 n t' t, mkApp2 n t' t',
    .lam `x n x .default, .lam `y n x .default, .lam `x n x .instImplicit, .lam `x x n .default,
    .forallE `x n x .default, .letE `x n n x false, .letE `y n n x false, .letE `x n n x true,
    .letE `x n x n false, .letE `x x n n false, .mdata (data 0) x, .mdata (data 1) x,
    .proj ``Prod 0 x, .proj ``Prod 1 x, .proj ``Sigma 0 x, mkApp x (.fvar ⟨`__wild__⟩)] ++
  #[[u, v], [v, u], [u, u], [v, v], [.succ u, v], [table 1, v], [table 2, v]].map
    (fun us => mkApp (.const ``Prod us) x) ++
  #[u, v, .succ u, .max u v, .max v u, .imax u v, .max u .zero, table 1, table 2].map
    (fun u => mkApp x (.sort u)) ++
  #[mkApp (.const ``PProd [u, v]) x]

/-- Compares the keys of `variants`, of variables with them for their types, and of variables with them for their
values, each over two variables. -/
def checkVariants (named : Named) : MetaM Unit :=
  withLocalDeclsD #[(`x, fun _ => return mkConst ``Nat), (`y, fun _ => return mkConst ``Nat)] fun xs => do
    let mut found : Array Found := #[]
    let pose (t : Expr) : MetaM Found := do
      let (some written, some key) := (← reference? #[t] #[] named, ← key? t t #[] named) | throwError "no key"
      return { written, key, unhashed := bare key }
    for x in xs do
      for t in variants x do
        found := found.push (← pose t)
        found := found.push (← withLocalDeclD `z t pose)
        found := found.push (← withLetDecl `z (mkConst ``Nat) t pose)
    compare found (2 * 3 * (variants xs[0]!).size)

/-- Compares comparisons with one another, whose sides can be in either order. -/
def checkComparisons (seeds : Nat) (depth : Nat) : MetaM Unit := do
  let mut found : Array (String × String × SharedProblem) := #[]
  for seed in [:seeds] do
    for pose in poses do
      found := found ++ (← withProblem seed { pose with depth } fun t s _ => do
        let (some a, some b) := (← reference? #[t, s] #[] true, ← reference? #[s, t] #[] true) | return #[]
        let (some p, some q) := (← key? t s #[] true, ← key? s t #[] true) | throwError "a comparison without a key"
        unless p == q do throwError "the order of its sides changes the key of\n{a}"
        return #[(a, b, p)])
  for (a, _, p) in found do
    for (b, b', q) in found do
      unless (p == q) == (a == b || a == b') do throwError "wrong equality of the comparisons\n{a}and\n{b}"

set_option maxHeartbeats 0 in
set_option maxRecDepth 100000 in
run_meta do
  checkProblems 9 false (changes := 45)
  checkProblems 9 true (changes := 45)
  checkProblems 5 false (changes := 60) (depth := 3)
  checkProblems 9 false (changes := 45) (under := true)
  checkProblems 60 true
  checkProblems 60 false
  checkProblems 60 true (under := true)
  checkProblems 60 false (under := true)
  checkProblems 40 false (depth := 4)
  checkVariants true
  checkVariants false
  checkAssignments 8 40
  checkComparisons 60 2
  checkComparisons 80 1

/-! ## What has no key -/

def expectKey (what : String) (expected : Bool) (t : Expr) (insts : LocalInstances := #[])
    (scope? : Option Environment := none) : MetaM Unit := do
  let env ← getEnv
  let p ← mkSharedProblem t t insts true (← getLCtx) (← getMCtx) env (scope?.getD env)
  unless p.isSome == expected do throwError "{what}: {if expected then "no key" else "a key"}"

/-- The type of the first variable that the key of `x` depends on. -/
def typeInKey (x : Expr) : MetaM Expr := do
  let some p ← key? x x #[] true | throwError "no key"
  return p.context.decls[0]!.type

-- Variables that the context does not declare, and local instances that are none.
run_meta do
  let nat := mkConst ``Nat
  withLocalDeclD `x nat fun x => do
    expectKey "a declared variable" true x
    expectKey "an undeclared variable" false (mkApp x (.fvar ⟨`nowhere⟩))
    expectKey "the variable that stands for an output parameter" true (mkApp x (.fvar ⟨`__wild__⟩))
    expectKey "a local instance that is no variable" false x #[{ className := `A, fvar := nat }]
    withLocalDeclD `y (mkApp nat (.fvar ⟨`nowhere⟩)) fun y => do
      expectKey "a variable whose type names an undeclared one" false y
      expectKey "a local instance whose type does" false x #[{ className := `A, fvar := y }]
      expectKey "a variable beside it" true x

-- A metavariable in the problem itself, with a value or without: it stands for something else in another run.
run_meta withLocalDeclD `x (mkConst ``Nat) fun x => do
  let m ← mkFreshExprMVar (mkConst ``Nat)
  let l ← mkFreshLevelMVar
  let expect (what : String) := do
    for t in [m, mkApp x m, mkApp x (.sort l)] do
      expectKey what false t
      if (← key? x t #[] true).isSome || (← key? t x #[] true).isSome then
        throwError "{what}, on one side of a comparison: a key"
  expect "a metavariable without a value"
  m.mvarId!.assign (mkNatLit 0)
  assignLevelMVar l.mvarId! .zero
  expect "a metavariable with a value"

-- Too many variables to look them up in a list.
run_meta do
  let mut lctx ← getLCtx
  let mut xs := #[]
  for _ in [:5000] do
    let id ← mkFreshFVarId
    lctx := lctx.mkLocalDecl id `x (mkConst ``Nat)
    xs := xs.push (mkFVar id)
  -- A balanced term.
  let rec sum (xs : Array Expr) (fuel : Nat) : Expr :=
    match fuel with
    | 0 => xs[0]!
    | fuel + 1 =>
      if xs.size ≤ 1 then xs[0]! else
      mkApp (sum (xs.extract 0 (xs.size / 2)) fuel) (sum (xs.extract (xs.size / 2) xs.size) fuel)
  withLCtx lctx #[] do
    expectKey "a thousand variables" true (sum (xs.extract 0 1000) 20)
    expectKey "five thousand variables" false (sum xs 20)

-- Terms are read and compared as deep as the stack allows.
run_meta do
  let nest (x : Expr) : Expr := Id.run do
    let mut e := x
    for _ in [:5000] do e := mkApp (mkConst ``Nat.succ) e
    return e
  withLocalDeclD `x (mkConst ``Nat) fun x => withLocalDeclD `y (mkConst ``Nat) fun y => do
    let keyOf (t s : Expr) : MetaM SharedProblem := do
      let some p ← key? t s #[] true | throwError "a deep term without a key"
      return p
    let p ← keyOf (nest x) x
    unless p == (← keyOf (nest y) y) do throwError "a deep term not found again under another variable"
    if p == (← keyOf (nest x) y) then throwError "deep terms of other variables found the same"
    if p == (← keyOf (nest (nest x)) x) then throwError "a deeper term found the same"

-- A variable that the run declared anew (B805), until the run ends.
run_meta withLocalDeclD `x (mkConst ``Nat) fun x => do
  expectKey "a variable" true x
  noteRedeclared (synthInstance.sharedScope.set {} 1) x.fvarId!
  expectKey "a variable declared anew" false x
  discard releaseDefEqFailures
  expectKey "a variable in the next run" true x

-- The metavariables of the declarations stand for what they are assigned now, also after backtracking.
run_meta do
  let nat := mkConst ``Nat
  let type ← mkFreshExprMVar (mkSort 1)
  withLocalDeclD `x type fun x => withLetDecl `y nat (mkApp nat x) fun y => do
    expectKey "an unassigned type" false x
    expectKey "a value that names a variable of one" false y
    let start ← getMCtx
    for c in [``Nat, ``Bool, ``Nat] do
      type.mvarId!.assign (mkConst c)
      unless (← typeInKey x) == mkConst c do throwError "the type of an earlier assignment"
      setMCtx start
      expectKey "an assignment that was undone" false y

-- Through the values of metavariables, of universe levels too.
run_meta do
  let elem ← mkFreshExprMVar (mkSort 1)
  let list ← mkFreshExprMVar (mkSort 1)
  let u ← mkFreshLevelMVar
  let v ← mkFreshLevelMVar
  withLocalDeclD `x (mkApp2 (mkConst ``Prod [u, u]) list list) fun x => do
    let start ← getMCtx
    for c in [``Nat, ``Bool, ``Nat, ``String] do
      for l in [.zero, .succ .zero, .zero] do
        setMCtx start
        expectKey "no assignment" false x
        assignLevelMVar u.mvarId! (.succ v)
        expectKey "a level without a value" false x
        assignLevelMVar v.mvarId! l
        list.mvarId!.assign (mkApp (mkConst ``List [.zero]) elem)
        expectKey "a value that names a metavariable without one" false x
        elem.mvarId!.assign (mkConst c)
        let some p ← key? x x #[] true | throwError "no key"
        let arg := mkApp (mkConst ``List [.zero]) (mkConst c)
        unless p.context.decls[0]!.type.equal (mkApp2 (mkConst ``Prod [.succ l, .succ l]) arg arg) do
          throwError "wrong values"
        -- `instantiateMVars` leaves the same values in other objects.
        discard <| instantiateMVars (← inferType x)
        let some q ← key? x x #[] true | throwError "no key"
        unless p == q do throwError "another key for the same values"

-- Through a delayed assignment.
run_meta do
  let (body, saved) ← withLocalDeclD `y (mkConst ``Nat) fun y => do
    let m ← mkFreshExprMVar (mkSort 1) .syntheticOpaque
    return (← mkLambdaFVars #[y] m, m)
  withLocalDeclD `x (mkApp body (mkNatLit 0)) fun x => do
    expectKey "a delayed assignment without a value" false x
    let start ← getMCtx
    for c in [``Nat, ``Bool, ``Nat] do
      setMCtx start
      saved.mvarId!.assign (mkConst c)
      let type ← typeInKey x
      unless type.equal (← instantiateMVars (← inferType x)) && (type.find? (·.isConstOf c)).isSome do
        throwError "the value of an earlier assignment"

-- Constants that the scope's environment does not have, in a problem and in the declarations that it depends on.
run_meta do
  let old ← getEnv
  let nat := mkConst ``Nat
  let new := mkConst `SharedProblemKeys.new
  addDecl <| .axiomDecl { name := new.constName!, levelParams := [], type := mkSort 1, isUnsafe := false }
  for _ in [:2] do
    expectKey "a constant of the scope" true nat (scope? := old)
    expectKey "another constant" false new (scope? := old)
    expectKey "a constant of its own scope" true new
    withLocalDeclD `x new fun x => withLetDecl `y nat (mkApp nat new) fun y => withLocalDeclD `z nat fun z => do
      expectKey "a variable whose type names it" false x (scope? := old)
      expectKey "a variable whose value names it" false y (scope? := old)
      expectKey "a local instance whose type names it" false z #[{ className := `A, fvar := x }] (scope? := old)
      expectKey "a variable beside them" true z (scope? := old)
      expectKey "a variable whose type names it, in its scope" true x
    discard releaseDefEqFailures

-- Scopes with different constants, asked in turn about one declaration.
run_meta do
  let without ← getEnv
  let new := mkConst `SharedProblemKeys.inOne
  addDecl <| .axiomDecl { name := new.constName!, levelParams := [], type := mkSort 1, isUnsafe := false }
  let with_ ← getEnv
  addDecl <| .axiomDecl { name := `SharedProblemKeys.ofRun, levelParams := [], type := mkSort 1, isUnsafe := false }
  withLocalDeclD `x new fun x => do
    for _ in [:2] do
      expectKey "a scope without the constant" false x (scope? := without)
      expectKey "the same scope again" false x (scope? := without)
      expectKey "a scope with it" true x (scope? := with_)
      expectKey "the same scope again" true x (scope? := with_)

-- An environment that is made on top of a kernel's has the run's constants there and declares none itself, as any other
-- one that is made so.
run_meta do
  let scope := Environment.ofKernelEnv (← getEnv).toKernelEnv
  let new := mkConst `SharedProblemKeys.onTop
  addDecl <| .axiomDecl { name := new.constName!, levelParams := [], type := mkSort 1, isUnsafe := false }
  withEnv (.ofKernelEnv (← getEnv).toKernelEnv) do
    expectKey "a constant that both have" true (mkConst ``Nat) (scope? := scope)
    expectKey "a constant of the run" false new (scope? := scope)
    withLocalDeclD `x new fun x => expectKey "a variable whose type names it" false x (scope? := scope)
