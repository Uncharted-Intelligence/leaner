module
import Lean

/-! Quick sharing preserves values and input isolation while canonicalizing duplicate
constructors, arrays, strings, byte arrays, and large natural numbers. -/
open Lean

@[noinline] def makeBytes (n : Nat) : ByteArray :=
  ⟨#[n.toUInt8, (n + 1).toUInt8, (n + 2).toUInt8]⟩

@[noinline] def makeRow (n : Nat) : String × ByteArray × List Nat :=
  (s!"row {n}", makeBytes n, [n, n + 1, 2 ^ 100 + n])

#eval show IO Unit from do
  let seed ← IO.mkRef 3
  let a := makeRow (← seed.get)
  let b := makeRow (← seed.get)
  let c := makeRow ((← seed.get) + 1)
  assert! !(unsafe ptrEq a b)
  let original := #[a, b, c]
  let shared := ShareCommon.shareCommon' original
  assert! shared == original
  assert! (unsafe ptrEq shared[0]! shared[1]!)
  assert! !(unsafe ptrEq shared[0]! shared[2]!)
  assert! !(unsafe ptrEq original[0]! original[1]!)
  let changed := shared.set! 0 c
  assert! changed[0]! == c
  assert! shared[0]! == a
  let repeated := ShareCommon.shareCommon' (shared, original)
  assert! (unsafe ptrEq repeated.1 repeated.2)
  let strings := ShareCommon.shareCommon' #[a.1, b.1, c.1]
  assert! strings == #[a.1, b.1, c.1]
  assert! (unsafe ptrEq strings[0]! strings[1]!)
  let bytes := ShareCommon.shareCommon' #[a.2.1, b.2.1, c.2.1]
  assert! bytes == #[a.2.1, b.2.1, c.2.1]
  assert! (unsafe ptrEq bytes[0]! bytes[1]!)
  let huge := ShareCommon.shareCommon' #[a.2.2[2]!, b.2.2[2]!, c.2.2[2]!]
  assert! huge == #[a.2.2[2]!, b.2.2[2]!, c.2.2[2]!]
  assert! (unsafe ptrEq huge[0]! huge[1]!)
  assert! ShareCommon.shareCommon' (#[] : Array Nat) == #[]
  assert! ShareCommon.shareCommon' (0 : Nat) == 0
