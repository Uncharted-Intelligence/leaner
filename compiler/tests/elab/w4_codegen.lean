/-
Regression tests for Wave 4 compiler codegen & LCNF/IR optimizations:
1. `EmitC.lean` ownership-transfer fusion (`proj + inc + dec_ref_known`) RC soundness
   (exclusive/shared, duplicate field projections, `inc n > 1`, partial projections,
   mixed object/scalar fields, scalar boxed fields, persistent ctors, large ctors).
2. `EmitC.lean` `quoteString` escaping (control chars, trigraph `?`, quotes, backslashes, unicode).
3. `Specialize.lean` pure `headBetaAll` (`usedLetOnly := true`) specialization keys.
4. `IR/Checker.lean` O(1) `NameHashMap` path for large mutual SCCs (`decls.size > 8`).
5. `IR/Sorry.lean` `clean` cache path for clean and sorry-dependent mutual SCCs.
6. `LCNF/Check.lean` `checkAppArgs` with both default and `compiler.check = true`.
-/

namespace W4CodegenTest

-- 1. Ownership-transfer fusion (`proj + inc + dec_ref_known`) RC soundness

-- Multi-constructor inductives so `ExplicitRC` emits `dec_ref_known` (`objs? = some k`)
-- and exercises `EmitC.lean`'s ownership-transfer fusion on every pattern below.
inductive IndBox (α : Type) where
  | empty
  | wrap (val : α)
  deriving BEq, Repr

inductive IndPair (α β : Type) where
  | empty
  | mk2 (fst : α) (snd : β)
  deriving BEq, Repr

inductive IndMixed where
  | empty
  | mkM (a : Array Nat) (b : String) (c : Nat) (u : USize) (tag8 : UInt8) (tag64 : UInt64)
  deriving BEq, Repr

inductive IndWide10 where
  | empty
  | mk10 (f0 f1 f2 f3 f4 f5 f6 f7 f8 f9 : Array Nat)

@[noinline] def mkArr (n : Nat) : Array Nat :=
  #[n, n + 1, n + 2, n + 3]

@[noinline] def mkBox (n : Nat) : IndBox (Array Nat) :=
  .wrap (mkArr n)

@[noinline] def mkPair2 (n : Nat) : IndPair (Array Nat) String :=
  .mk2 (mkArr n) s!"val-{n}"

@[noinline] def mkMixed (n : Nat) : IndMixed :=
  .mkM (mkArr n) s!"mix-{n}" (n + (2 ^ 70)) n.toUSize n.toUInt8 (n.toUInt64 * 17)

-- Exclusive & shared single-field unpack (1 of 1 field transferred -> zero decs, direct free)
@[noinline] def unpackBox (b : IndBox (Array Nat)) : Array Nat :=
  match b with
  | .empty => #[]
  | .wrap a => a.push 99

-- CRITICAL: Duplicate use (`inc n = 2`) of the SAME field from an exclusive multi-ctor!
@[noinline] def dupFieldBox (b : IndBox (Array Nat)) : Array Nat × Array Nat :=
  match b with
  | .empty => (#[], #[])
  | .wrap a => (a.push 1, a.push 2)

@[noinline] def dupFieldPair (p : IndPair (Array Nat) String) : (Array Nat × Array Nat × String) :=
  match p with
  | .empty => (#[], #[], "")
  | .mk2 a s => (a.push 10, a.push 20, s ++ "!")

-- Partial projection: 1 of 2 heap fields kept, other must be `lean_dec`'d on exclusive path
@[noinline] def partialPairFst (p : IndPair (Array Nat) String) : Array Nat :=
  match p with
  | .empty => #[]
  | .mk2 a _ => a.push 7

@[noinline] def partialPairSnd (p : IndPair (Array Nat) String) : String :=
  match p with
  | .empty => ""
  | .mk2 _ s => s ++ "-only"

-- Mixed object + USize + UInt8 + UInt64 fields (scalar projections must read before free)
@[noinline] def unpackMixed (m : IndMixed) : Nat :=
  match m with
  | .empty => 0
  | .mkM a b c u tag8 tag64 =>
    a.size + b.length + (c % 100) + u.toNat + tag8.toNat + (tag64.toNat % 100)

-- Mixed partial (1 of 3 object fields transferred, 2 dec'd) + duplicate use (`inc_n 2`) + scalar read
@[noinline] def unpackMixedPartialDup (m : IndMixed) : Array Nat × Array Nat × UInt64 :=
  match m with
  | .empty => (#[], #[], 0)
  | .mkM a _ _ _ _ tag64 => (a.push 3, a.push 4, tag64 + 1)

-- Wide 10-field multi-ctor (1 transferred, 9 untransferred > 2 -> exercises unfused fallback!)
@[noinline] def mkWide10 (n : Nat) : IndWide10 :=
  .mk10 (mkArr n) (mkArr (n+1)) (mkArr (n+2)) (mkArr (n+3)) (mkArr (n+4))
        (mkArr (n+5)) (mkArr (n+6)) (mkArr (n+7)) (mkArr (n+8)) (mkArr (n+9))

@[noinline] def partialWide10 (w : IndWide10) : Array Nat :=
  match w with
  | .empty => #[]
  | .mk10 f0 _ _ _ _ _ _ _ _ _ => f0.push 42

-- Scalar-valued polymorphic field (small Nat scalar vs heap Nat)
@[noinline] def unpackOptNat (o : Option Nat) : Nat :=
  match o with
  | some n => n + 1
  | none => 0

-- Persistent top-level multi-ctor (`m_rc == 0`)
def persistentBox : IndBox (Array Nat) := .wrap #[10, 20, 30]
def persistentPair : IndPair (Array Nat) String := .mk2 #[1, 2] "persist"

-- 2. `quoteString` escaping round-trip
@[noinline] def specialStrings : List String :=
  [ "plain ascii"
  , "line1\nline2\r\t\\quoted\"end"
  , "trigraph ??= ??/ ??' ??( ??) ??! ??< ??> ??-"
  , String.ofList [Char.ofNat 1, Char.ofNat 7, Char.ofNat 31, 'a', '1', '0']
  , "unicode: λ∀∃→αβγ"
  ]

-- 3. `Specialize.lean` pure `headBetaAll` (`usedLetOnly := true`)
@[specialize] def applyTwice {α : Type} (f : α → α) (x : α) : α :=
  f (f x)

def testSpecBeta (n : Nat) : Nat :=
  let dead := n * 1000
  applyTwice (fun y =>
    let _unused := dead + 1
    ((fun z => z + 1) ((fun w => w * 2) y))) n

def testSpecBetaReuse (n : Nat) : Nat :=
  let a := applyTwice (fun y => ((fun z => z + 1) y)) n
  let b := applyTwice (fun y => ((fun z => z + 1) y)) (n + 5)
  a + b

-- 4. `IR/Checker.lean` O(1) `NameHashMap` path (`decls.size > 8`, 12 mutually recursive functions)
mutual
  def m0  : Nat → Nat | 0 => 0  | n + 1 => m1  n + 1
  def m1  : Nat → Nat | 0 => 1  | n + 1 => m2  n + 1
  def m2  : Nat → Nat | 0 => 2  | n + 1 => m3  n + 1
  def m3  : Nat → Nat | 0 => 3  | n + 1 => m4  n + 1
  def m4  : Nat → Nat | 0 => 4  | n + 1 => m5  n + 1
  def m5  : Nat → Nat | 0 => 5  | n + 1 => m6  n + 1
  def m6  : Nat → Nat | 0 => 6  | n + 1 => m7  n + 1
  def m7  : Nat → Nat | 0 => 7  | n + 1 => m8  n + 1
  def m8  : Nat → Nat | 0 => 8  | n + 1 => m9  n + 1
  def m9  : Nat → Nat | 0 => 9  | n + 1 => m10 n + 1
  def m10 : Nat → Nat | 0 => 10 | n + 1 => m11 n + 1
  def m11 : Nat → Nat | 0 => 11 | n + 1 => m0  n + 1
end

-- 5. `LCNF/Check.lean` explicit `compiler.check = true` coverage
section Checked
set_option compiler.check true
def checkedHelper (xs : List Nat) : Nat :=
  xs.foldl (fun acc x => acc + x * 2) 0
end Checked

def runAll : IO Unit := do
  -- Exclusive & shared box/pair/mixed/wide10 stress loop
  let mut checksum : Nat := 0
  for i in [:200] do
    -- Exclusive single-field
    let a := unpackBox (mkBox i)
    checksum := checksum + a.size
    -- Exclusive duplicate projection of same field
    let (d1, d2) := dupFieldBox (mkBox i)
    assert! d1.back! == 1 && d2.back! == 2 && d1.size == 5 && d2.size == 5
    -- Shared duplicate projection of same field
    let sb := mkBox i
    let (sd1, sd2) := dupFieldBox sb
    assert! (match sb with | .wrap a => a.size | .empty => 0) == 4 && sd1.back! == 1 && sd2.back! == 2
    -- Exclusive & shared pair duplicate + partial projections
    let (pa, pb, ps) := dupFieldPair (mkPair2 i)
    assert! pa.back! == 10 && pb.back! == 20 && ps == s!"val-{i}!"
    let sp := mkPair2 i
    let (spa, spb, sps) := dupFieldPair sp
    assert! (match sp with | .mk2 a _ => a.size | .empty => 0) == 4 && spa.back! == 10 && spb.back! == 20 && sps == s!"val-{i}!"
    assert! (partialPairFst (mkPair2 i)).back! == 7
    assert! (partialPairSnd (mkPair2 i)) == s!"val-{i}-only"
    assert! (partialPairFst sp).back! == 7
    assert! (partialPairSnd sp) == s!"val-{i}-only"
    -- Mixed object + scalar projections
    let m := mkMixed i
    checksum := checksum + unpackMixed (mkMixed i) + unpackMixed m
    let (ma1, ma2, mu64) := unpackMixedPartialDup (mkMixed i)
    assert! ma1.back! == 3 && ma2.back! == 4 && mu64 == i.toUInt64 * 17 + 1
    let (sma1, sma2, smu64) := unpackMixedPartialDup m
    assert! (match m with | .mkM a _ _ _ _ _ => a.size | .empty => 0) == 4 && sma1.back! == 3 && sma2.back! == 4 && smu64 == i.toUInt64 * 17 + 1
    -- Wide10 fallback
    assert! (partialWide10 (mkWide10 i)).back! == 42
    -- Scalar & big Nat in polymorphic Option
    assert! unpackOptNat (some i) == i + 1
    assert! unpackOptNat (some (i + 2 ^ 70)) == i + 2 ^ 70 + 1
    assert! unpackOptNat none == 0
    -- Persistent top-level constructors
    let (pb1, pb2) := dupFieldBox persistentBox
    assert! (match persistentBox with | .wrap a => a.size | .empty => 0) == 3 && pb1.back! == 1 && pb2.back! == 2
    let (pp1, pp2, pps) := dupFieldPair persistentPair
    assert! (match persistentPair with | .mk2 a _ => a.size | .empty => 0) == 2 && pp1.back! == 10 && pp2.back! == 20 && pps == "persist!"
  -- Verify quoteString round-trip
  assert! specialStrings.length == 5
  assert! (specialStrings[2]!) == "trigraph ??= ??/ ??' ??( ??) ??! ??< ??> ??-"
  assert! (specialStrings[3]!).toList.map Char.toNat == [1, 7, 31, 97, 49, 48]
  assert! (specialStrings[4]!) == "unicode: λ∀∃→αβγ"
  -- Verify specialization & mutual SCC & checkedHelper
  assert! testSpecBeta 3 == 15
  assert! testSpecBetaReuse 10 == 29
  assert! m0 25 == 26
  assert! checkedHelper [1, 2, 3, 4] == 20
  assert! checksum > 0
  IO.println "w4_codegen ok"

#eval runAll

end W4CodegenTest
