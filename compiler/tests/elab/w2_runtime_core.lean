import Std
import Lean

/-!
Regression tests for Wave 2 `w2-runtime-core` C++ runtime optimizations:
- Division-free `Nat.mul` / `Nat.add` & `lean_nat_overflow_mul`
- Scalar/bignum `Nat.shiftLeft`, `Nat.pow`, `Nat.powMod`, `Nat.gcd`, `Nat.log2`, `UInt*.log2`, `USize.log2`
- Zero-alloc `mpz::mod8/16/32/64` & `smod*` on positive/negative/multi-limb values
- Single-limb 64-bit `Int` & `Int.toNat` & `Rat` arithmetic (small/word/big)
- `apply.cpp` TCO / no-canary / exclusive+shared+over-app+under-app+big-arity (>16) closures
- Fused `mimalloc.cpp` `lean_dec_ref_cold` tail-chaining, batching, and >1 KiB large ctors
- 2-way symmetric `Name.beq`, `String.beq` byte-0 fastpath, SWAR UTF-8 validation & length
- POSIX `Handle.getLine` (long lines, embedded NUL, no trailing newline, EOF, lossy UTF-8)
- Multi-threaded `Task` + `IO.Ref` + `lean_mark_mt` + `lean_obj_once`
-/

-- Huge constructor (> 1024 bytes, > 128 pointer fields) to test `m_cs_sz > MI_SMALL_SIZE_MAX`
-- fallback in both `lean_dec_ref_known` and `lean_dec_ref_cold` worklist.
inductive HugeCtor where
  | mk
    (f000 f001 f002 f003 f004 f005 f006 f007 f008 f009 f010 f011 f012 f013 f014 f015
     f016 f017 f018 f019 f020 f021 f022 f023 f024 f025 f026 f027 f028 f029 f030 f031
     f032 f033 f034 f035 f036 f037 f038 f039 f040 f041 f042 f043 f044 f045 f046 f047
     f048 f049 f050 f051 f052 f053 f054 f055 f056 f057 f058 f059 f060 f061 f062 f063
     f064 f065 f066 f067 f068 f069 f070 f071 f072 f073 f074 f075 f076 f077 f078 f079
     f080 f081 f082 f083 f084 f085 f086 f087 f088 f089 f090 f091 f092 f093 f094 f095
     f096 f097 f098 f099 f100 f101 f102 f103 f104 f105 f106 f107 f108 f109 f110 f111
     f112 f113 f114 f115 f116 f117 f118 f119 f120 f121 f122 f123 f124 f125 f126 f127
     f128 f129 f130 f131 f132 f133 f134 f135 : Nat)

@[noinline] def HugeCtor.f000 : HugeCtor → Nat
  | .mk f000 _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _
        _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _
        _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _
        _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ => f000

@[noinline] def HugeCtor.f135 : HugeCtor → Nat
  | .mk _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _
        _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _
        _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _
        _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ f135 => f135

@[noinline] def mkHuge (v : Nat) : HugeCtor :=
  .mk v (v+1) (v+2) (v+3) (v+4) (v+5) (v+6) (v+7) v v v v v v v v
      v v v v v v v v v v v v v v v v v v v v v v v v v v v v v v v v
      v v v v v v v v v v v v v v v v v v v v v v v v v v v v v v v v
      v v v v v v v v v v v v v v v v v v v v v v v v v v v v v v v v
      v v v v v v v v v v v v v v v v v v v v v v v (v + 135)

-- Ctor with 2 object fields + 127 UInt64 scalars (1016 B < 1024 B max scalar size, total 1040 B > MI_SMALL_SIZE_MAX!)
-- Specifically exercises `objs <= 2` AND `m_cs_sz > MI_SMALL_SIZE_MAX` in `lean_dec_ref_known` and `lean_dec_ref_cold`.
inductive HugeScalarCtor where
  | mk (head1 head2 : Nat)
    (s00 s01 s02 s03 s04 s05 s06 s07 s08 s09 s10 s11 s12 s13 s14 s15
     s16 s17 s18 s19 s20 s21 s22 s23 s24 s25 s26 s27 s28 s29 s30 s31
     s32 s33 s34 s35 s36 s37 s38 s39 s40 s41 s42 s43 s44 s45 s46 s47
     s48 s49 s50 s51 s52 s53 s54 s55 s56 s57 s58 s59 s60 s61 s62 s63
     s64 s65 s66 s67 s68 s69 s70 s71 s72 s73 s74 s75 s76 s77 s78 s79
     s80 s81 s82 s83 s84 s85 s86 s87 s88 s89 s90 s91 s92 s93 s94 s95
     s96 s97 s98 s99 sa0 sa1 sa2 sa3 sa4 sa5 sa6 sa7 sa8 sa9 sb0 sb1
     sb2 sb3 sb4 sb5 sb6 sb7 sb8 sb9 sc0 sc1 sc2 sc3 sc4 sc5 sc6 : UInt64)

@[noinline] def HugeScalarCtor.sc6 : HugeScalarCtor → UInt64
  | .mk _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _
        _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _
        _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _
        _ _ _ _ _ _ _ _ sc6 => sc6

@[noinline] def mkHugeScalar (v : Nat) : HugeScalarCtor :=
  .mk v (v + 1)
      1 2 3 4 5 6 7 8 0 0 0 0 0 0 0 0
      0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
      0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
      0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
      0 0 0 0 0 0 0 0 0 0 0 0 0 0 99

inductive BinTree where
  | leaf (n : Nat)
  | node (l r : BinTree)

def mkTree : Nat → Nat → BinTree
  | 0, acc => .leaf acc
  | d + 1, acc => .node (mkTree d (acc * 2 + 1)) (mkTree d (acc * 2 + 2))

def sumTree : BinTree → Nat
  | .leaf n => n
  | .node l r => sumTree l + sumTree r

-- Arity-18 function (> LEAN_CLOSURE_MAX_ARGS = 16) to exercise `apply_big_*` and `lean_apply_m`
@[noinline] def sum18
    (a01 a02 a03 a04 a05 a06 a07 a08 a09 a10 a11 a12 a13 a14 a15 a16 a17 a18 : Nat) : Nat :=
  a01 + a02 + a03 + a04 + a05 + a06 + a07 + a08 + a09 +
  a10 + a11 + a12 + a13 + a14 + a15 + a16 + a17 + a18

@[noinline] def mkOverApp (base : Nat) : Nat → (Nat → Nat → Nat) :=
  fun x => fun y z => base + x * 10 + y * 100 + z * 1000

@[noinline] def apply1 {α β : Type} (f : α → β) (x : α) : β := f x
@[noinline] def apply2 {α β γ : Type} (f : α → β → γ) (x : α) (y : β) : γ := f x y
@[noinline] def apply3 {α β γ δ : Type} (f : α → β → γ → δ) (x : α) (y : β) (z : γ) : δ := f x y z
@[noinline] def apply4 {α β γ δ ε : Type} (f : α → β → γ → δ → ε) (a : α) (b : β) (c : γ) (d : δ) : ε := f a b c d

def testNatBoundary : IO Unit := do
  let maxSmall : Nat := (1 <<< 63) - 1
  -- Division-free Nat.mul & Nat.add around 2^63 - 1
  assert! (0 * maxSmall == 0)
  assert! (maxSmall * 0 == 0)
  assert! (1 * maxSmall == maxSmall)
  assert! (maxSmall * 1 == maxSmall)
  let a := (1 <<< 32) - 1
  let b := 1 <<< 31
  assert! (a * b == (1 <<< 63) - (1 <<< 31))
  assert! ((1 <<< 32) * (1 <<< 31) == (1 <<< 63))
  assert! (maxSmall * 2 == (1 <<< 64) - 2)
  assert! (maxSmall * 3 == 3 * (1 <<< 63) - 3)
  assert! (maxSmall * maxSmall == (1 <<< 126) - (1 <<< 64) + 1)
  assert! (maxSmall + 0 == maxSmall)
  assert! (maxSmall + 1 == (1 <<< 63))
  assert! (maxSmall + maxSmall == (1 <<< 64) - 2)
  -- Nat.shiftLeft
  assert! ((0 <<< 0) == 0)
  assert! ((0 <<< (1 <<< 100)) == 0)
  assert! ((1 <<< 0) == 1)
  assert! ((1 <<< 62) == 4611686018427387904)
  assert! ((1 <<< 63) == 9223372036854775808)
  assert! ((3 <<< 61) == 6917529027641081856)
  assert! ((3 <<< 62) == 13835058055282163712)
  assert! (((1 <<< 70) <<< 5) == (1 <<< 75))
  -- Nat.pow
  assert! ((0 ^ 0) == 1)
  assert! ((0 ^ 1) == 0)
  assert! ((2 ^ 0) == 1)
  assert! ((2 ^ 1) == 2)
  assert! ((2 ^ 62) == (1 <<< 62))
  assert! ((2 ^ 63) == (1 <<< 63))
  assert! ((3 ^ 39) == 4052555153018976267)
  assert! ((3 ^ 40) == 12157665459056928801)
  assert! (((1 <<< 40) ^ 2) == (1 <<< 80))
  -- Nat.gcd
  assert! (Nat.gcd 0 (1 <<< 80) == (1 <<< 80))
  assert! (Nat.gcd (1 <<< 80) 0 == (1 <<< 80))
  assert! (Nat.gcd 1 (1 <<< 80) == 1)
  assert! (Nat.gcd (1 <<< 80) 1 == 1)
  assert! (Nat.gcd ((1 <<< 80) * 6) 9 == 3)
  assert! (Nat.gcd 9 ((1 <<< 80) * 6) == 3)
  assert! (Nat.gcd ((1 <<< 70) * 15) ((1 <<< 70) * 21) == (1 <<< 70) * 3)
  -- log2 (CLZ)
  assert! (Nat.log2 0 == 0)
  assert! (Nat.log2 1 == 0)
  assert! (Nat.log2 2 == 1)
  assert! (Nat.log2 3 == 1)
  assert! (Nat.log2 4 == 2)
  assert! (Nat.log2 255 == 7)
  assert! (Nat.log2 maxSmall == 62)
  assert! (Nat.log2 (1 <<< 63) == 63)
  assert! (Nat.log2 (1 <<< 100) == 100)
  assert! (UInt8.log2 0 == 0 && UInt8.log2 1 == 0 && UInt8.log2 2 == 1 && UInt8.log2 255 == 7)
  assert! (UInt16.log2 0 == 0 && UInt16.log2 1 == 0 && UInt16.log2 65535 == 15)
  assert! (UInt32.log2 0 == 0 && UInt32.log2 1 == 0 && UInt32.log2 0xffffffff == 31)
  assert! (UInt64.log2 0 == 0 && UInt64.log2 1 == 0 && UInt64.log2 0xffffffffffffffff == 63)
  assert! (USize.log2 0 == 0 && USize.log2 1 == 0 && USize.log2 1024 == 10)

def testMpzModAndIntRat : IO Unit := do
  -- mpz::mod8/16/32/64 & smod* on big positive & negative values
  let bigPos : Nat := (1 <<< 100) + 0x123456789abcdef0
  assert! (UInt64.ofNat bigPos == 0x123456789abcdef0)
  assert! (UInt32.ofNat bigPos == 0x9abcdef0)
  assert! (UInt16.ofNat bigPos == 0xdef0)
  assert! (UInt8.ofNat bigPos == 0xf0)
  assert! (UInt64.ofNat (1 <<< 64) == 0)
  assert! (UInt64.ofNat ((1 <<< 64) - 1) == 0xffffffffffffffff)
  let neg1 : Int := -1
  let neg2p63 : Int := -((1 : Int) <<< 63)
  let neg2p64 : Int := -((1 : Int) <<< 64)
  let negBig : Int := -(((1 : Int) <<< 64) + 5)
  let negHuge : Int := -(((1 : Int) <<< 100) + 42)
  assert! (Int64.ofInt neg1 == -1)
  assert! (Int64.ofInt neg2p63 == Int64.minValue)
  assert! (Int64.ofInt neg2p64 == 0)
  assert! (Int64.ofInt negBig == -5)
  assert! (Int64.ofInt negHuge == -42)
  assert! (Int32.ofInt negHuge == -42)
  assert! (Int16.ofInt negHuge == -42)
  assert! (Int8.ofInt negHuge == -42)
  assert! (ISize.ofInt negBig == -5)
  -- Single-limb 33..63-bit Int fastpaths & overflow boundaries
  let i32max : Int := 2147483647
  let i32min : Int := -2147483648
  let w1 : Int := ((1 : Int) <<< 40) + 17
  let w2 : Int := -(((1 : Int) <<< 40) - 5)
  let wmax : Int := ((1 : Int) <<< 63) - 1
  let wmin : Int := -wmax
  assert! (i32max + 1 == 2147483648)
  assert! (i32min - 1 == -2147483649)
  assert! (-(i32min) == 2147483648)
  assert! (-(2147483648 : Int) == i32min)
  assert! (w1 + w2 == 22)
  assert! (w1 - w2 == ((1 : Int) <<< 41) + 12)
  assert! (wmax + wmax == ((1 : Int) <<< 64) - 2)
  assert! (wmin - wmax == -(((1 : Int) <<< 64) - 2))
  assert! (w1 * 3 == 3 * ((1 : Int) <<< 40) + 51)
  assert! (wmax * 2 == ((1 : Int) <<< 64) - 2)
  assert! (w1 / (-7) == -(w1 / 7))
  assert! (w1 % (-7) == w1 % 7)
  assert! ((-w1).tdiv 7 == -(w1.tdiv 7))
  assert! ((-w1).tmod 7 == -(w1.tmod 7))
  assert! ((-w1).ediv 7 * 7 + (-w1).emod 7 == -w1)
  assert! ((-w1).ediv (-7) * (-7) + (-w1).emod (-7) == -w1)
  assert! (0 <= (-w1).emod 7 && (-w1).emod 7 < 7)
  assert! (0 <= (-w1).emod (-7) && (-w1).emod (-7) < 7)
  assert! (w1 / 0 == 0 && w1 % 0 == w1 && w1.ediv 0 == 0 && w1.emod 0 == w1)
  assert! (w1 > w2 && w2 < w1 && w1 <= w1 && w1 != w2)
  -- `lean_big_int_to_nat` (both 33..63-bit -> scalar and >= 2^63 -> zero-copy bignum!)
  assert! (w1.toNat == (1 <<< 40) + 17)
  assert! (((1 : Int) <<< 80).toNat == (1 <<< 80))
  -- Rat arithmetic (small, word 33..63-bit, and big >64-bit)
  let rSmall1 : Rat := (3 : Rat) / 7
  let rSmall2 : Rat := (-5 : Rat) / 14
  assert! (rSmall1 + rSmall2 == (1 : Rat) / 14)
  assert! (rSmall1 - rSmall2 == (11 : Rat) / 14)
  assert! (rSmall1 * rSmall2 == (-15 : Rat) / 98)
  let rWord1 : Rat := ((1 : Int) <<< 40 : Rat) / (((1 : Nat) <<< 35) + 1)
  let rWord2 : Rat := (-((1 : Int) <<< 39) : Rat) / (((1 : Nat) <<< 35) + 1)
  assert! (rWord1 + rWord2 == (((1 : Int) <<< 39) : Rat) / (((1 : Nat) <<< 35) + 1))
  let rBig1 : Rat := ((1 : Int) <<< 80 : Rat) / (((1 : Nat) <<< 70) + 3)
  let rBig2 : Rat := ((1 : Int) <<< 80 : Rat) / (((1 : Nat) <<< 70) + 5)
  assert! ((rBig1 + rBig2) - rBig2 == rBig1)
  assert! (rBig1 * (0 : Rat) == 0)
  let rBig3 : Rat := (3 : Rat) / (((1 : Nat) <<< 70) * 6)
  let rBig4 : Rat := (5 : Rat) / (((1 : Nat) <<< 70) * 9)
  assert! (rBig3 + rBig4 == (19 : Rat) / (((1 : Nat) <<< 70) * 18))

def testClosuresAndApply : IO Unit := do
  -- Saturated exclusive & shared closures (arity 1..4)
  let mut acc : Nat := 0
  for i in [0:500] do
    let f1 : Nat → Nat := fun x => x + i
    acc := acc + apply1 f1 10
    let f2 : Nat → Nat → Nat := fun x y => x + y + i
    acc := acc + apply2 f2 1 2 + apply2 f2 3 4 -- shared!
    let f3 : Nat → Nat → Nat → Nat := fun x y z => x + y + z + i
    acc := acc + apply3 f3 1 2 3
    let f4 : Nat → Nat → Nat → Nat → Nat := fun a b c d => a + b + c + d + i
    acc := acc + apply4 f4 1 2 3 4
  assert! (acc > 0)
  -- Over-application (arity < fixed + n)
  let g := mkOverApp 5
  assert! (apply3 g 1 2 3 == 5 + 10 + 200 + 3000)
  assert! (apply3 g 2 3 4 == 5 + 20 + 300 + 4000) -- shared over-app!
  -- Under-application (`fix_args` exclusive & shared)
  let h := sum18 1 2 3 4 5
  let h1 := h 6 7 8 9 10
  let h2 := h 10 20 30 40 50 -- shared `h`!
  assert! (h1 11 12 13 14 15 16 17 18 == 171)
  assert! (h2 1 2 3 4 5 6 7 8 == 201)
  -- Direct arity-18 saturated call via closure (`apply_big_1`, `apply_big_2`)
  let h17 := sum18 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17
  assert! (apply1 h17 18 == 171)
  let h16 := sum18 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
  assert! (apply2 h16 17 18 == 171)
  assert! (apply2 h16 1 2 == 139) -- shared `apply_big_2`!

def testDeletionCascades : IO Unit := do
  -- Deep singly-chained list (50k nodes, exercises tail-chaining `next_o` + same-page batching)
  let mut xs : List Nat := []
  for i in [0:50000] do
    xs := i :: xs
  assert! (xs.length == 50000)
  -- Binary tree (depth 13 = 16383 nodes, exercises `todo` worklist + LSB `is_small` tag)
  let t := mkTree 13 0
  assert! (sumTree t > 0)
  -- Huge constructors (>1 KiB, `m_cs_sz > MI_SMALL_SIZE_MAX`, fixed upstream in v4.34.0; stock v4.33.0
  -- calls `mi_malloc_small` unconditionally and segfaults on >1 KiB constructors)
  if !(Lean.versionString.startsWith "4.33.") then
    let mut hs : List (HugeCtor × HugeScalarCtor) := []
    for i in [0:64] do
      let h := mkHuge i
      let hs1 := mkHugeScalar i
      assert! (h.f135 == i + 135 && hs1.sc6 == 99)
      hs := (h, hs1) :: hs
    assert! (hs.length == 64)
  -- Mixed cascade: Array + ByteArray + String + Thunk + IO.Ref
  let r ← IO.mkRef (Array.replicate 200 "hello world")
  if !(Lean.versionString.startsWith "4.33.") then
    let th := Thunk.mk fun _ => (mkHuge 7, mkTree 8 1)
    assert! ((th.get).1.f000 == 7)
  else
    let th := Thunk.mk fun _ => (7, mkTree 8 1)
    assert! ((th.get).1 == 7)
  let arr ← r.get
  assert! (arr.size == 200)

def testNameStringUtf8 : IO Unit := do
  -- Symmetric Name.beq
  let n1 := Lean.Name.mkStr (Lean.Name.mkStr (Lean.Name.mkStr .anonymous "Foo") "Bar") "baz"
  let n2 := Lean.Name.mkStr (Lean.Name.mkStr (Lean.Name.mkStr .anonymous "Foo") "Bar") "baz"
  let n3 := Lean.Name.mkStr (Lean.Name.mkStr (Lean.Name.mkStr .anonymous "Foo") "Bar") "qux"
  assert! (n1 == n2 && n2 == n1)
  assert! (n1 != n3 && n3 != n1)
  -- String.beq byte-0 & length <= 2 fastpaths
  let sEmpty1 := String.ofList []
  let sEmpty2 := String.ofList []
  assert! (sEmpty1 == sEmpty2)
  let s1a := String.ofList ['a']
  let s1b := String.ofList ['a']
  let s1c := String.ofList ['b']
  assert! (s1a == s1b && s1a != s1c)
  let sNull1 := String.ofList ['\x00', 'a']
  let sNull2 := String.ofList ['\x00', 'b']
  let sNull3 := String.ofList ['\x00', 'a']
  assert! (sNull1 == sNull3 && sNull1 != sNull2)
  -- SWAR UTF-8 across all alignments 0..7 and multi-byte + invalid sequences
  let asciiLong := String.ofList (List.replicate 97 'A')
  assert! (asciiLong.length == 97 && asciiLong.utf8ByteSize == 97)
  for pad in [0:10] do
    let prefixStr := String.ofList (List.replicate pad 'x')
    let s := prefixStr ++ "∀α→β⟨🚀⟩" ++ prefixStr
    let bs := s.toUTF8
    assert! (String.fromUTF8? bs == some s)
    assert! (String.fromUTF8! bs == s)
    -- Inject invalid UTF-8 byte 0xFF at offset `pad`
    let bad := (prefixStr.toUTF8.push 0xFF) ++ "ok".toUTF8
    assert! (String.fromUTF8? bad == none)

def testHandleGetLine : IO Unit := do
  let path := System.FilePath.mk "/tmp/leaner_w2_runtime_core_getline.tmp"
  let longLine := String.ofList (List.replicate 9000 'z')
  let content : ByteArray :=
    "first\n".toUTF8 ++
    "\n".toUTF8 ++
    (longLine ++ "\n").toUTF8 ++
    ("pre".toUTF8.push 0 ++ "post\n".toUTF8) ++
    ("utf8∀🚀\n".toUTF8) ++
    ("bad".toUTF8.push 0xFF ++ "\n".toUTF8) ++
    "no_newline_eof".toUTF8
  IO.FS.writeBinFile path content
  try
    let h ← IO.FS.Handle.mk path .read
    assert! ((← h.getLine) == "first\n")
    assert! ((← h.getLine) == "\n")
    assert! ((← h.getLine) == longLine ++ "\n")
    let nulLine ← h.getLine
    assert! (nulLine.utf8ByteSize == 9) -- "pre\0post\n"
    assert! (nulLine == String.ofList ['p','r','e','\x00','p','o','s','t','\n'])
    assert! ((← h.getLine) == "utf8∀🚀\n")
    assert! ((← h.getLine) == "bad\ufffd\n")
    assert! ((← h.getLine) == "no_newline_eof")
    assert! ((← h.getLine) == "")
    assert! ((← h.getLine) == "")
  finally
    try IO.FS.removeFile path catch _ => pure ()

def testMultiThreaded : IO Unit := do
  let ref ← IO.mkRef (0 : Nat)
  let tasks := (List.range 8).map fun tid =>
    Task.spawn fun _ => Id.run do
      -- Exercises `lean_g_tls_key` (`TPIDRRO_EL0`), MT closures, `lean_mark_mt`, and local freeing
      let mut s : Nat := 0
      let useHuge := !(Lean.versionString.startsWith "4.33.")
      for i in [0:1000] do
        let v := if useHuge then (mkHuge (tid + i)).f000 else tid + i
        let f : Nat → Nat := fun x => x + v
        s := s + apply1 f i
      return s
  let totals := tasks.map Task.get
  for t in totals do
    ref.modify (· + t)
  let total ← ref.get
  assert! (total > 0)

def main : IO Unit := do
  testNatBoundary
  testMpzModAndIntRat
  testClosuresAndApply
  testDeletionCascades
  testNameStringUtf8
  testHandleGetLine
  testMultiThreaded

#eval main

-- Nat.powMod and big-exponent 0^e / 1^e fast paths were added in Lean v4.35.0; test when available.
local elab "test_powmod_if_avail" : command => do
  if (← Lean.getEnv).contains `Nat.powMod then
    Lean.Elab.Command.elabCommand (← `(command|
      #eval show IO Unit from do
        assert! ((0 ^ (1 <<< 100)) == 0)
        assert! ((1 ^ (1 <<< 100)) == 1)
        assert! (Nat.powMod 3 4 0 == 81)
        assert! (Nat.powMod 3 4 1 == 0)
        assert! (Nat.powMod 2 62 1000000007 == (2 ^ 62) % 1000000007)
        let bigMod : Nat := (1 <<< 62) + 13
        assert! (Nat.powMod ((1 <<< 61) + 7) 100 bigMod == (((1 <<< 61) + 7) ^ 100) % bigMod)
        assert! (Nat.powMod ((1 <<< 70) + 3) 17 ((1 <<< 65) + 9) == (((1 <<< 70) + 3) ^ 17) % ((1 <<< 65) + 9))))

test_powmod_if_avail
