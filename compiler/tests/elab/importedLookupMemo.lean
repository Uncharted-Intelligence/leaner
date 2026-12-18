import Lean
open Lean

/-!
Leaner answers lookups of imported names through a per-thread memo (S212): `Environment.find?`,
`getModuleIdxFor?` and `containsOnBranch` probe the imported constant map through it, and so do the binary searches
of an imported module's entries in `TagDeclarationExtension.isTagged`, `MapDeclarationExtension.find?`,
`TagAttribute.hasTag`, `ParametricAttribute.getParam?`, `EnumAttributes.getValue` and `getReducibilityStatusCore`.

On imported names, in two passes (the memo answers the second), this test checks two things:
* every answer is the one the map or the search gives directly;
* a lookup in an extension where the name's module has no entries costs one heartbeat more than
  `getModuleIdxFor?`, as in `lean`. `Array.binSearch` answers an empty array before it uses its key, so `lean`
  builds no key `(name, default)` there, and neither may the memo's path.
-/

/-- The first `k` names of the imported constant map: persistent objects, like the names in imported terms. -/
def importedNames (env : Environment) (k : Nat) : Array Name := Id.run do
  let mut out := #[]
  for (n, _) in env.constants.map₁.toList do
    if out.size ≥ k then break
    out := out.push n
  return out

/-- The entries that `entries` gives for the module of `n`. -/
def entriesAt (env : Environment) (entries : ModuleIdx → Array α) (n : Name) : Array α :=
  match env.getModuleIdxFor? n with
  | some i => entries i
  | none => #[]

/-- What the extensions' lookups compute: the binary search of a module's entries. -/
def search [Inhabited α] (as : Array (Name × α)) (n : Name) : Option α :=
  (as.binSearch (n, default) (fun a b => Name.quickLt a.1 b.1)).map (·.2)

/-- The heartbeats that `f` takes on all of `names`. The loop's own cost is the same for every `f`. -/
def loopHeartbeats (names : Array Name) (f : Name → Bool) : IO Nat := do
  let h0 ← IO.getNumHeartbeats
  let mut hits := 0
  for n in names do
    if f n then hits := hits + 1
  let h1 ← IO.getNumHeartbeats
  -- `hits` is used, so that the loop is not dropped
  return h1 - h0 + (if hits > names.size then 1 else 0)

run_meta do
  let env ← getEnv
  let names := importedNames env 3000
  let reducibility (n : Name) : ReducibilityStatus :=
    match (reducibilityExtraExt.getState env).find? n with
    | some s => s
    | none => (search (entriesAt env (reducibilityCoreExt.getModuleEntries env ·) n) n).getD .semireducible
  for pass in [(0 : Nat), 1] do
    for n in names do
      let fail (what : String) : MetaM Unit := throwError "pass {pass}, {n}: {what}"
      unless (env.find? n).map (·.name) == some n do fail "find?"
      unless (env.getModuleIdxFor? n).isSome do fail "getModuleIdxFor?"
      unless env.containsOnBranch n do fail "containsOnBranch"
      if env.containsOnBranch (n ++ `leanerAbsent) then fail "containsOnBranch of an absent name"
      unless isProtected env n == (entriesAt env (protectedExt.getModuleEntries env ·) n).binSearchContains n Name.quickLt do
        fail "TagDeclarationExtension.isTagged"
      unless defeqAttr.hasTag env n == (entriesAt env (defeqAttr.ext.getModuleEntries env ·) n).binSearchContains n Name.quickLt do
        fail "TagAttribute.hasTag"
      unless docStringExt.find? env n == search (entriesAt env (docStringExt.getModuleEntries env ·) n) n do
        fail "MapDeclarationExtension.find?"
      unless Compiler.implementedByAttr.getParam? env n == search (entriesAt env (Compiler.implementedByAttr.ext.getModuleEntries env ·) n) n do
        fail "ParametricAttribute.getParam?"
      unless Compiler.inlineAttrs.getValue env n == search (entriesAt env (Compiler.inlineAttrs.ext.getModuleEntries env ·) n) n do
        fail "EnumAttributes.getValue"
      unless getReducibilityStatusCore env n == reducibility n do fail "getReducibilityStatusCore"
  -- Heartbeats, on names whose module has no entries in the extension: each of these lookups then costs one
  -- heartbeat per name more than `getModuleIdxFor?` (in `lean` too), whether or not it builds a key for a search,
  -- as `Array.binSearch` answers an empty array before it uses its key. The loops' own constant cost cancels out
  -- between one pass over the names and two, each measured after a first pass.
  let base (ns : Array Name) : IO Nat := loopHeartbeats ns fun n => (env.getModuleIdxFor? n).isSome
  let check (what : String) (empty : Name → Bool) (f : Name → Bool) : MetaM Unit := do
    let ns := names.filter empty
    if ns.size < 100 then throwError "{what}: only {ns.size} names in modules without entries"
    discard <| loopHeartbeats ns f; discard <| base ns
    let c₁ ← loopHeartbeats ns f
    let c₂ ← loopHeartbeats (ns ++ ns) f
    let b₁ ← base ns
    let b₂ ← base (ns ++ ns)
    let e : Int := ((c₂ : Int) - c₁) - ((b₂ : Int) - b₁)
    unless e == ns.size do
      throwError "{what}: {e} heartbeats more than `getModuleIdxFor?` on {ns.size} names in modules without entries, \
        where one per name gives {ns.size}"
  check "TagDeclarationExtension.isTagged" (entriesAt env (protectedExt.getModuleEntries env ·) · |>.isEmpty)
    (isProtected env ·)
  check "TagAttribute.hasTag" (entriesAt env (defeqAttr.ext.getModuleEntries env ·) · |>.isEmpty)
    (defeqAttr.hasTag env ·)
  check "MapDeclarationExtension.find?" (entriesAt env (docStringExt.getModuleEntries env ·) · |>.isEmpty)
    (docStringExt.find? env · |>.isSome)
  check "ParametricAttribute.getParam?" (entriesAt env (Compiler.implementedByAttr.ext.getModuleEntries env ·) · |>.isEmpty)
    (Compiler.implementedByAttr.getParam? env · |>.isSome)
  check "EnumAttributes.getValue" (entriesAt env (Compiler.inlineAttrs.ext.getModuleEntries env ·) · |>.isEmpty)
    (Compiler.inlineAttrs.getValue env · |>.isSome)
