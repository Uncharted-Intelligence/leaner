import Lean

/-! `Rat.add`, `Rat.sub`, `Rat.mul` and `Rat.subMul` are compiled natively. These tests compare them with `mkRat` of the
schoolbook formula, on values around the limits of the native fast paths (31 bits, and a machine word) and of small numbers, and check that a result
is in normal form and that the arguments are left intact, whether shared or not. The kernel still unfolds the
definitions: `decide +kernel` below reduces them. -/

def edges : List Int :=
  [0, 1, -1, 2, -2, 3, 6, -6, 7, 1000, -1000, 2147483647, -2147483647, 2147483648, -2147483648, 2147483649, 4294967296,
   -4294967296, 4611686018427387904, -4611686018427387904, 9223372036854775807, 9223372036854775808,
   -9223372036854775809, 18446744073709551616, 340282366920938463463374607431768211456]

def dens : List Nat :=
  [1, 2, 3, 4, 6, 7, 12, 1000, 2147483646, 2147483647, 2147483648, 2147483649, 4294967296, 9223372036854775807,
   9223372036854775808, 18446744073709551616]

def values : Array Rat := Id.run do
  let mut out := #[]
  for n in edges do
    for d in dens do
      out := out.push (mkRat n d)
  return out

def wellFormed (r : Rat) : Bool :=
  r.den != 0 && Nat.gcd r.num.natAbs r.den == 1

def checkPair (a b : Rat) : Except String Unit := do
  let same (what : String) (actual : Rat) (num : Int) (den : Nat) : Except String Unit := do
    let expected := mkRat num den
    unless wellFormed actual do throw s!"{what} {a.num}/{a.den} {b.num}/{b.den}: not reduced {actual.num}/{actual.den}"
    unless actual.num == expected.num && actual.den == expected.den do
      throw s!"{what} {a.num}/{a.den} {b.num}/{b.den}: {actual.num}/{actual.den}, expected {expected.num}/{expected.den}"
  same "add" (a + b) (a.num * b.den + b.num * a.den) (a.den * b.den)
  same "sub" (a - b) (a.num * b.den - b.num * a.den) (a.den * b.den)
  same "mul" (a * b) (a.num * b.num) (a.den * b.den)
  for c in [mkRat 1 1, mkRat (-3) 7, mkRat 2147483647 2, mkRat (-2147483648) 2147483647, mkRat 4294967296 3] do
    same s!"subMul by {c.num}/{c.den}" (a.subMul c b) (a.num * c.den * b.den - c.num * b.num * a.den) (a.den * c.den * b.den)

/- Every pair of values, with `a` and `b` shared with the array. -/
#eval show IO Unit from do
  let vs := values
  for a in vs do
    for b in vs do
      match checkPair a b with
      | .ok _ => pure ()
      | .error e => throw (IO.userError e)
  -- The arguments stayed as they were.
  unless values.size == vs.size && (values.zip vs).all (fun (x, y) => x.num == y.num && x.den == y.den) do
    throw (IO.userError "an argument changed")

/-- A step of a fixed linear congruential generator, for reproducible random values. -/
def nextRandom (s : UInt64) : UInt64 := s * 6364136223846793005 + 1442695040888963407

/-- A random rational from `s`: numerator and denominator of a random size up to 100 bits, so every fast path
(31 bits, a machine word) and the general one are taken, with denominators that share factors as often as not. -/
def randomRat (s : UInt64) : Rat × UInt64 := Id.run do
  let s1 := nextRandom s; let s2 := nextRandom s1; let s3 := nextRandom s2; let s4 := nextRandom s3
  let wide (a b : UInt64) : Nat := a.toNat * 2 ^ 64 + b.toNat
  let sizes := [0, 4, 30, 31, 32, 62, 63, 64, 100]
  let numBits := sizes[(s1 >>> 40).toNat % sizes.length]!
  let denBits := sizes[(s1 >>> 20).toNat % sizes.length]!
  let num : Int := wide s2 s3 % 2 ^ numBits
  let num := if s1 &&& 1 == 0 then num else -num
  -- A power of two or of three times the rest, as often as not, so that denominators share factors.
  let den := wide s3 s4 % 2 ^ denBits + 1
  let den := if s4 &&& 1 == 0 then den else den * 2 ^ (s4 >>> 58).toNat * 3 ^ ((s4 >>> 52).toNat % 8)
  return (mkRat num den, s4)

/- Random pairs, from a fixed seed. -/
#eval show IO Unit from do
  let mut s : UInt64 := 20261202
  for _ in [0:20000] do
    let (a, s') := randomRat s
    let (b, s'') := randomRat s'
    s := s''
    match checkPair a b with
    | .ok _ => pure ()
    | .error e => throw (IO.userError e)

/-- A fresh rational, which the native functions may update in place. -/
@[noinline] def fresh (n : Int) (d : Nat) : Rat := mkRat n d

/- Unshared arguments, reused for the result, also when `a` and `b` are one object. -/
#eval show IO Unit from do
  for n in edges do
    for d in dens do
      for m in [(0 : Int), 1, -3, 2147483647, 18446744073709551616] do
        for e in [1, 2, 3, 2147483647, 4294967296] do
          let a := fresh n d; let b := fresh m e
          let expected := mkRat (a.num * b.den - b.num * a.den) (a.den * b.den)
          let r := fresh n d - fresh m e
          unless r.num == expected.num && r.den == expected.den do throw (IO.userError s!"sub {n}/{d} {m}/{e}")
          let r := fresh n d * fresh m e
          let expected := mkRat (a.num * b.num) (a.den * b.den)
          unless r.num == expected.num && r.den == expected.den do throw (IO.userError s!"mul {n}/{d} {m}/{e}")
      let a := fresh n d
      let r := a + a
      let expected := mkRat (2 * a.num) a.den
      unless r.num == expected.num && r.den == expected.den do throw (IO.userError s!"double {n}/{d}")
      -- `a - c * b` on a fresh `a`, with `c` and `b` the same object as `a` too.
      let r := (fresh n d).subMul a a
      let expected := mkRat (a.num * a.den - a.num * a.num) (a.den * a.den)
      unless r.num == expected.num && r.den == expected.den do throw (IO.userError s!"subMul {n}/{d}")
      unless a.num == (mkRat n d).num && a.den == (mkRat n d).den do throw (IO.userError s!"subMul changed {n}/{d}")

/- The definitions still reduce in the kernel. -/
example : ((1 : Rat) / 2 + 1 / 3) = 5 / 6 := by decide +kernel
example : ((3 : Rat) / 4 - 1 / 4) = 1 / 2 := by decide +kernel
example : ((2 : Rat) / 3 * (3 / 4)) = 1 / 2 := by decide +kernel
example : ((1 : Rat) / 2).subMul (1 / 3) (3 / 4) = 1 / 4 := by decide +kernel
