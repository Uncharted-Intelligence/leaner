/-! The interpreter runs operations on scalars and natural numbers directly, without boxing them for a
native wrapper. A partial application still goes through that wrapper, so each operation must agree with
it, including on overflow, division by zero, large shifts and big numbers. -/

@[noinline] def unaryClosure (f : α → β) (a : α) : β := f a
@[noinline] def binaryClosure (f : α → β → γ) (a : α) (b : β) : γ := f a b

def same [BEq α] [ToString α] (what : String) (direct closure : α) : IO Unit :=
  unless direct == closure do
    throw (.userError s!"{what}: {direct} directly and {closure} through the wrapper")

def edges : List Nat :=
  [0, 1, 2, 3, 7, 8, 9, 31, 32, 33, 63, 64, 65, 127, 128, 255, 256, 257, 65535, 65536, 2147483648, 4294967295,
   4294967296, 9223372036854775807, 9223372036854775808, 18446744073709551615, 18446744073709551616,
   36893488147419103232, 340282366920938463463374607431768211456]

open Lean in
macro "scalar_checks " T:ident : command => do
  let op (s : Name) := mkIdentFrom T (T.getId ++ s)
  let name := mkIdentFrom T (T.getId ++ `check)
  let binary (s : Name) : MacroM (TSyntax `doElem) := do
    let str := Syntax.mkStrLit s.toString
    `(doElem| same $str ($(op s) a b) (binaryClosure $(op s) a b))
  let test (s : Name) : MacroM (TSyntax `doElem) := do
    let str := Syntax.mkStrLit s.toString
    `(doElem| same $str (decide ($(op s) a b |> (·.decide))) (binaryClosure (fun a b => decide ($(op s) a b |> (·.decide))) a b))
  let ops ← [`add, `sub, `mul, `div, `mod, `land, `lor, `xor, `shiftLeft, `shiftRight].mapM binary
  `(def $name (values : List Nat) : IO Unit := do
      for n in values do
        same "ofNat" ($(op `ofNat) n) (unaryClosure $(op `ofNat) n)
        same "toNat" ($(op `toNat) ($(op `ofNat) n)) (unaryClosure $(op `toNat) ($(op `ofNat) n))
        for m in values do
          let a := $(op `ofNat) n
          let b := $(op `ofNat) m
          $[$(ops.toArray):doElem]*
          same "==" (a == b) (binaryClosure (· == ·) a b)
          same "<" (decide (a < b)) (binaryClosure (fun a b => decide (a < b)) a b)
          same "≤" (decide (a ≤ b)) (binaryClosure (fun a b => decide (a ≤ b)) a b))

scalar_checks UInt8
scalar_checks UInt16
scalar_checks UInt32
scalar_checks UInt64
scalar_checks USize

def conversionChecks (values : List Nat) : IO Unit := do
  for n in values do
    let a8 := UInt8.ofNat n
    let a16 := UInt16.ofNat n
    let a32 := UInt32.ofNat n
    let a64 := UInt64.ofNat n
    let aS := USize.ofNat n
    same "UInt8.toUInt16" a8.toUInt16 (unaryClosure UInt8.toUInt16 a8)
    same "UInt8.toUInt32" a8.toUInt32 (unaryClosure UInt8.toUInt32 a8)
    same "UInt8.toUInt64" a8.toUInt64 (unaryClosure UInt8.toUInt64 a8)
    same "UInt16.toUInt8" a16.toUInt8 (unaryClosure UInt16.toUInt8 a16)
    same "UInt16.toUInt32" a16.toUInt32 (unaryClosure UInt16.toUInt32 a16)
    same "UInt16.toUInt64" a16.toUInt64 (unaryClosure UInt16.toUInt64 a16)
    same "UInt32.toUInt8" a32.toUInt8 (unaryClosure UInt32.toUInt8 a32)
    same "UInt32.toUInt16" a32.toUInt16 (unaryClosure UInt32.toUInt16 a32)
    same "UInt32.toUInt64" a32.toUInt64 (unaryClosure UInt32.toUInt64 a32)
    same "UInt32.toUSize" a32.toUSize (unaryClosure UInt32.toUSize a32)
    same "UInt64.toUInt8" a64.toUInt8 (unaryClosure UInt64.toUInt8 a64)
    same "UInt64.toUInt16" a64.toUInt16 (unaryClosure UInt64.toUInt16 a64)
    same "UInt64.toUInt32" a64.toUInt32 (unaryClosure UInt64.toUInt32 a64)
    same "UInt64.toUSize" a64.toUSize (unaryClosure UInt64.toUSize a64)
    same "USize.toUInt32" aS.toUInt32 (unaryClosure USize.toUInt32 aS)
    same "USize.toUInt64" aS.toUInt64 (unaryClosure USize.toUInt64 aS)

def natChecks (values : List Nat) : IO Unit := do
  for a in values do
    for b in values do
      same "Nat.add" (Nat.add a b) (binaryClosure Nat.add a b)
      same "Nat.sub" (Nat.sub a b) (binaryClosure Nat.sub a b)
      same "Nat.mul" (Nat.mul a b) (binaryClosure Nat.mul a b)
      same "Nat.div" (Nat.div a b) (binaryClosure Nat.div a b)
      same "Nat.mod" (Nat.mod a b) (binaryClosure Nat.mod a b)
      same "Nat.beq" (Nat.beq a b) (binaryClosure Nat.beq a b)
      same "Nat.ble" (Nat.ble a b) (binaryClosure Nat.ble a b)
      same "Nat.decEq" (decide (a = b)) (binaryClosure (fun a b => decide (a = b)) a b)
      same "Nat.decLt" (decide (a < b)) (binaryClosure (fun a b => decide (a < b)) a b)
      same "Nat.decLe" (decide (a ≤ b)) (binaryClosure (fun a b => decide (a ≤ b)) a b)

/-- The results of `Nat` operations are owned: using them twice and dropping them must leave them intact. -/
def natResultsAreOwned (a b : Nat) : Nat :=
  let x := Nat.add a b
  let y := Nat.mul x x
  let z := Nat.sub y x
  (x + y + z) + (x + y + z)

#eval do
  UInt8.check edges
  UInt16.check edges
  UInt32.check edges
  UInt64.check edges
  USize.check edges
  conversionChecks edges
  natChecks edges

/-- info: 5444517870735015415118845813728938557444 -/
#guard_msgs in
#eval natResultsAreOwned 18446744073709551615 18446744073709551616
