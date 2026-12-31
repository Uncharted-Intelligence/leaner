import Lean

/-!
Regression suite for Wave 2 IR bytecode VM, generalized TCO, expanded primitive table,
and direct unboxed C ABI dispatch (`library/ir_interpreter.cpp`, `library/ir_bytecode.h`).
Covers:
  1. Generalized mutual TCO (`OP_TAIL_FAP`, varying arities, 100k+ steps)
  2. Self-aliasing join-point loops (`OP_JMP_N`, both <= 16 and > 16 variables)
  3. Higher-order closures (`OP_AP_1/2/N`, `OP_TAIL_AP_1/N`, exclusive & shared,
     under/over-application, erased proof closures, 50k tail-applied bounce)
  4. Closure env/options switching & freed compacted region epoch invalidation
  5. Exception & heartbeat unwinding across VM <-> native <-> VM frames
  6. Expanded primitives & direct unboxed C calls (direct vs boxed closure agreement)
  7. Dense/sparse `Case`, `Reset`/`Reuse` exclusivity, `ST.Prim` refs
-/

open Lean

namespace W2IrVmTest

@[noinline] def unaryClosure (f : α → β) (a : α) : β := f a
@[noinline] def binaryClosure (f : α → β → γ) (a : α) (b : β) : γ := f a b
@[noinline] def ternaryClosure (f : α → β → γ → δ) (a : α) (b : β) (c : γ) : δ := f a b c

def checkEq [BEq α] [ToString α] (what : String) (actual expected : α) : IO Unit :=
  unless actual == expected do
    throw (.userError s!"{what}: got {actual}, expected {expected}")

/-! ## 1. Generalized Mutual TCO (including varying parameter counts) -/

mutual
  @[noinline] partial def stateA (n acc : UInt64) : UInt64 :=
    if n == 0 then acc else stateB (n - 1) (acc + 1) (n % 7) (acc % 5)

  @[noinline] partial def stateB (n acc x y : UInt64) : UInt64 :=
    if n == 0 then acc + x + y else stateC (n - 1) (acc + x + 2) y

  @[noinline] partial def stateC (n acc z : UInt64) : UInt64 :=
    if n == 0 then acc + z else stateA (n - 1) (acc + z + 3)
end

/-- Reference check matching `stateA` for small `n` and verifying deep true mutual `OP_TAIL_FAP` TCO. -/
def testMutualTCO : IO Unit := do
  checkEq "mutualTCO(0)" (stateA 0 10) 10
  -- 3 steps: A(3,0) -> B(2,1,3,0) -> C(1,6,0) -> A(0,9) = 9
  checkEq "mutualTCO(3)" (stateA 3 0) 9
  -- Deep mutual recursion: 200,000 true IR tail calls across 3 functions of arities 2, 4, 3
  let deep := stateA 200000 0
  unless deep > 200000 do
    throw (.userError s!"mutualTCO(200000) unexpectedly small: {deep}")
  checkEq "mutualTCO(200000) deterministic" (stateA 200000 0) deep

/-! ## 2. Self-Aliasing Join-Point Loops (both <= 16 and > 16 variables) -/

/-- Cyclic 3-variable swap inside a loop (exercises `OP_JMP_N` alias detection). -/
@[noinline] def swapLoop3 (n : Nat) : Nat × Nat × Nat := Id.run do
  let mut a := 1
  let mut b := 2
  let mut c := 3
  for _ in [0:n] do
    let a' := b
    let b' := c
    let c' := a + 1
    a := a'
    b := b'
    c := c'
  return (a, b, c)

/-- Cyclic 18-variable rotation (exercises `OP_JMP_N` with `k > 16`, using `m_tmp_vals`). -/
@[noinline] def rotateLoop18 (n : Nat) : Array Nat := Id.run do
  let mut v0 := 0;  let mut v1 := 1;  let mut v2 := 2;  let mut v3 := 3
  let mut v4 := 4;  let mut v5 := 5;  let mut v6 := 6;  let mut v7 := 7
  let mut v8 := 8;  let mut v9 := 9;  let mut v10 := 10; let mut v11 := 11
  let mut v12 := 12; let mut v13 := 13; let mut v14 := 14; let mut v15 := 15
  let mut v16 := 16; let mut v17 := 17
  for _ in [0:n] do
    let t := v0
    v0 := v1;  v1 := v2;  v2 := v3;  v3 := v4
    v4 := v5;  v5 := v6;  v6 := v7;  v7 := v8
    v8 := v9;  v9 := v10; v10 := v11; v11 := v12
    v12 := v13; v13 := v14; v14 := v15; v15 := v16
    v16 := v17; v17 := t
  return #[v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17]

def testAliasingLoops : IO Unit := do
  -- After 300 iterations (100 full cycles), (a,b,c) = (1+100, 2+100, 3+100)
  checkEq "swapLoop3(300)" (swapLoop3 300) (101, 102, 103)
  checkEq "swapLoop3(301)" (swapLoop3 301) (102, 103, 102)
  -- After 18*5 + 3 = 93 rotations, element i becomes (i + 3) % 18
  let expected := (List.range 18).map (fun i => (i + 3) % 18) |>.toArray
  checkEq "rotateLoop18(93)" (rotateLoop18 93) expected

/-! ## 3. Higher-Order Closures, Direct Stub Fastpath, Tail-Ap Bounce & Erased Proof Closures -/

@[noinline] def add5 (a b c d e : Nat) : Nat := a + b * 2 + c * 3 + d * 4 + e * 5

@[noinline] def makeAdder (k : Nat) : Nat → Nat := fun x => x + k

/-- Deep tail-applied 1-arg closure trampoline (true IR `OP_TAIL_AP_1` + `OP_TAIL_FAP`, O(1) stack). -/
@[noinline] partial def tailApBounce1 (xs : List Nat) (k : List Nat → Nat) : Nat :=
  match xs with
  | [] => 0
  | _ :: t => k t

@[noinline] partial def tailApLoop1 (xs : List Nat) : Nat :=
  match xs with
  | [] => 42
  | _ :: t => tailApBounce1 t tailApLoop1

/-- Multi-arg tail-applied closure step (true IR `OP_TAIL_AP_N`). -/
@[noinline] partial def tailApStep2 (xs : List Nat) (acc : Nat) (k : List Nat → Nat → Nat) : Nat :=
  match xs with
  | [] => acc
  | h :: t => k t (acc + h)

@[noinline] partial def tailApDrive2 (xs : List Nat) (acc : Nat) : Nat :=
  match xs with
  | [] => acc
  | h :: t => tailApStep2 t (acc + h) tailApDrive2

@[noinline] def applyErased (h : True → True) : Bool :=
  let _ := h trivial
  true

def testClosures : IO Unit := do
  -- Exclusive closure (`AP_1`, `AP_2`, `AP_N`)
  checkEq "exclusive AP_1" ((makeAdder 7) 35) 42
  let f2 : Nat → Nat → Nat := fun a b => add5 1 2 3 a b
  checkEq "exclusive AP_2" (f2 4 5) (1 + 4 + 9 + 16 + 25)
  -- Shared closure called repeatedly (non-exclusive `cls` RC path!)
  let shared := makeAdder 10
  let mut sum := 0
  for i in [0:50] do
    sum := sum + shared i
  checkEq "shared closure sum" sum (50 * 10 + 49 * 50 / 2)
  -- Shared multi-arg partial application (under-application & over-application)
  let p1 := add5 1
  let p2 := p1 2
  let p3 := p2 3
  checkEq "partial chain 1" (p3 4 5) 55
  checkEq "partial chain 2" (p3 10 20) (1 + 4 + 9 + 40 + 100)
  checkEq "over-application" ((fun x => makeAdder x) 12 30) 42
  -- Deep tail-applied closure chain (40,000 elements via true `OP_TAIL_AP_1` + `OP_TAIL_FAP`)
  checkEq "tailApLoop1(40000)" (tailApLoop1 (List.replicate 40000 1)) 42
  -- Multi-arg `OP_TAIL_AP_N` check
  checkEq "tailApDrive2(500)" (tailApDrive2 (List.range 500) 0) (499 * 500 / 2)
  -- Erased proof closure (verifies `!is_scalar(cls)` guard in `OP_AP_1`)
  checkEq "erased proof closure" (applyErased id) true
  -- Monadic `StateT` + `List.foldlM` (heavy `AP_1`/`AP_2` + `CTOR_2`)
  let m : StateT Nat Id Nat := do
    let xs ← (List.range 100).foldlM (init := #[]) fun acc i => do
      modify (· + i)
      return acc.push (i * 2)
    return xs.size
  let (res, st) := m.run 0
  checkEq "StateT foldlM" (res, st) (100, 4950)

/-! ## 4. Closure Env/Options Switch & Freed Compacted Region Epoch Invalidation -/

private def optsInterpreted : Options := Options.empty.set `interpreter.prefer_native false
private def optsNative : Options := Options.empty.set `interpreter.prefer_native true

private unsafe def testEnvSwitchAndRegions : CoreM Unit := do
  let env1 ← getEnv
  -- Create an interpreted closure under `optsInterpreted` (`prefer_native = false`)
  let rangeFn ← IO.ofExcept <| env1.evalConst (Nat → List Nat) optsInterpreted ``List.range (checkMeta := false)
  let digitsFn ← IO.ofExcept <| env1.evalConst (Nat → Nat → List Char) optsInterpreted ``Nat.toDigits (checkMeta := false)
  -- Invoke the `optsInterpreted` closure from our current `CoreM` (`optsNative` / different options)
  checkEq "envSwitch range" ((rangeFn 50).foldl (· + ·) 0) 1225
  checkEq "envSwitch digits" (digitsFn 16 255) ['f', 'f']
  -- Interleave `withImportModules` (which resets `imported_interp_cache` and frees compacted regions)
  -- with invocations of outer closures and fresh inner `evalConst` calls!
  let mut total := 0
  for _ in [0:3] do
    let inner ← withImportModules #[{ module := `Init }] {} fun env2 => do
      let innerRange ← IO.ofExcept <| env2.evalConst (Nat → List Nat) optsInterpreted ``List.range (checkMeta := false)
      let innerNative ← IO.ofExcept <| env2.evalConst (Nat → List Nat) optsNative ``List.range (checkMeta := false)
      -- Call outer `env1` closure INSIDE `env2` (env mismatch -> `with_interpreter` fallback!)
      let outerVal := (rangeFn 20).length
      return (innerRange 30).length + (innerNative 40).length + outerVal
    -- After `env2`'s compacted regions are freed, outer closures & outer `evalConst` must still work!
    let outerRange ← IO.ofExcept <| env1.evalConst (Nat → List Nat) optsInterpreted ``List.range (checkMeta := false)
    total := total + inner + (outerRange 10).length + (digitsFn 10 12345).length
  checkEq "envSwitchAndRegions total" total (3 * (30 + 40 + 20 + 10 + 5))

/-! ## 5. Exceptions & Heartbeat Checks Across VM <-> Native <-> VM Frames -/

@[noinline] def deepThrow : Nat → IO Nat
  | 0 => throw (.userError "boom-from-vm")
  | n + 1 => do
    let x ← deepThrow n
    return x + 1

def testExceptionsAndHeartbeats : CoreM Unit := do
  -- Unwind across 50 VM frames
  let caught1 ← try
    let _ ← deepThrow 50
    pure false
  catch e =>
    let msg ← e.toMessageData.toString
    pure (msg.endsWith "boom-from-vm")
  checkEq "deepThrow unwind" caught1 true
  -- Unwind through native `Array.mapM` -> interpreted closure -> VM frames
  let caught2 ← try
    let _ ← (#[1, 2, 3, 4]).mapM fun i => do
      if i == 3 then deepThrow 10 else pure i
    pure false
  catch e =>
    let msg ← e.toMessageData.toString
    pure (msg.endsWith "boom-from-vm")
  checkEq "native->VM->throw unwind" caught2 true
  -- Verify VM stack & caches are completely healthy after unwinding
  checkEq "post-throw healthy" (stateA 1000 0) (stateA 1000 0)
  -- Heartbeat check inside an interpreted CoreM loop
  let timedOut ← tryCatchRuntimeEx
    (withCurrHeartbeats do
      withReader (fun ctx => { ctx with maxHeartbeats := 100 }) do
        let mut acc := 0
        for i in [0:100000] do
          Core.checkMaxHeartbeats "w2_ir_vm"
          acc := acc + i
        pure false)
    (fun _ => pure true)
  checkEq "heartbeat check unwind" timedOut true

/-! ## 6. Expanded Primitives & Direct Unboxed Native Dispatch -/

def natEdges : List Nat :=
  [0, 1, 2, 3, 7, 15, 31, 63, 64, 255, 65535, 4294967295,
   18446744073709551615, 18446744073709551616, 340282366920938463463374607431768211456]

def intEdges : List Int :=
  [-340282366920938463463374607431768211456, -18446744073709551616, -4294967296,
   -100, -7, -2, -1, 0, 1, 2, 7, 100, 4294967296, 18446744073709551616,
   340282366920938463463374607431768211456]

def floatEdges : List Float :=
  [-1e100, -3.5, -1.0, -0.0, 0.0, 0.5, 1.0, 42.25, 1e100, 1.0 / 0.0, -1.0 / 0.0, 0.0 / 0.0]

def float32Edges : List Float32 :=
  [-100.5, -1.0, -0.0, 0.0, 0.5, 42.25, 1.0 / 0.0, 0.0 / 0.0]

def testPrimitives : IO Unit := do
  -- Scalar unary (`complement`, `neg`), `Bool.toUInt*`, `mixHash`
  for n in natEdges do
    let a8 := UInt8.ofNat n; let a16 := UInt16.ofNat n
    let a32 := UInt32.ofNat n; let a64 := UInt64.ofNat n; let aS := USize.ofNat n
    checkEq "UInt8.complement" (~~~a8) (unaryClosure UInt8.complement a8)
    checkEq "UInt8.neg" (-a8) (unaryClosure UInt8.neg a8)
    checkEq "UInt16.complement" (~~~a16) (unaryClosure UInt16.complement a16)
    checkEq "UInt16.neg" (-a16) (unaryClosure UInt16.neg a16)
    checkEq "UInt32.complement" (~~~a32) (unaryClosure UInt32.complement a32)
    checkEq "UInt32.neg" (-a32) (unaryClosure UInt32.neg a32)
    checkEq "UInt64.complement" (~~~a64) (unaryClosure UInt64.complement a64)
    checkEq "UInt64.neg" (-a64) (unaryClosure UInt64.neg a64)
    checkEq "USize.complement" (~~~aS) (unaryClosure USize.complement aS)
    checkEq "USize.neg" (-aS) (unaryClosure USize.neg aS)
    checkEq "mixHash" (mixHash a64 (a64 + 17)) (binaryClosure mixHash a64 (a64 + 17))
  for b in [false, true] do
    checkEq "Bool.toUInt8" b.toUInt8 (unaryClosure Bool.toUInt8 b)
    checkEq "Bool.toUInt16" b.toUInt16 (unaryClosure Bool.toUInt16 b)
    checkEq "Bool.toUInt32" b.toUInt32 (unaryClosure Bool.toUInt32 b)
    checkEq "Bool.toUInt64" b.toUInt64 (unaryClosure Bool.toUInt64 b)
    checkEq "Bool.toUSize" b.toUSize (unaryClosure Bool.toUSize b)

  -- Float & Float32 (compare via `toBits` so NaN/±0.0 match bit-for-bit!)
  for x in floatEdges do
    checkEq "Float.neg" (-x).toBits (unaryClosure Float.neg x).toBits
    checkEq "Float.toUInt64" x.toUInt64 (unaryClosure Float.toUInt64 x)
    for y in floatEdges do
      checkEq "Float.add" (x + y).toBits (binaryClosure Float.add x y).toBits
      checkEq "Float.sub" (x - y).toBits (binaryClosure Float.sub x y).toBits
      checkEq "Float.mul" (x * y).toBits (binaryClosure Float.mul x y).toBits
      checkEq "Float.div" (x / y).toBits (binaryClosure Float.div x y).toBits
      checkEq "Float.beq" (x == y) (binaryClosure Float.beq x y)
      checkEq "Float.decLt" (decide (x < y)) (binaryClosure (fun a b => decide (a < b)) x y)
      checkEq "Float.decLe" (decide (x ≤ y)) (binaryClosure (fun a b => decide (a ≤ b)) x y)
  for x in float32Edges do
    checkEq "Float32.neg" (-x).toBits (unaryClosure Float32.neg x).toBits
    for y in float32Edges do
      checkEq "Float32.add" (x + y).toBits (binaryClosure Float32.add x y).toBits
      checkEq "Float32.sub" (x - y).toBits (binaryClosure Float32.sub x y).toBits
      checkEq "Float32.mul" (x * y).toBits (binaryClosure Float32.mul x y).toBits
      checkEq "Float32.div" (x / y).toBits (binaryClosure Float32.div x y).toBits
      checkEq "Float32.beq" (x == y) (binaryClosure Float32.beq x y)
      checkEq "Float32.decLt" (decide (x < y)) (binaryClosure (fun a b => decide (a < b)) x y)
      checkEq "Float32.decLe" (decide (x ≤ y)) (binaryClosure (fun a b => decide (a ≤ b)) x y)

  -- Expanded Nat primitives
  for a in natEdges do
    checkEq "Nat.pred" (Nat.pred a) (unaryClosure Nat.pred a)
    for b in [0, 1, 2, 5, 17, 64] do
      checkEq "Nat.pow" (Nat.pow (a % 1000) (b % 12)) (binaryClosure Nat.pow (a % 1000) (b % 12))
      checkEq "Nat.shiftLeft" (Nat.shiftLeft a b) (binaryClosure Nat.shiftLeft a b)
      checkEq "Nat.shiftRight" (Nat.shiftRight a b) (binaryClosure Nat.shiftRight a b)
    for b in natEdges do
      checkEq "Nat.gcd" (Nat.gcd a b) (binaryClosure Nat.gcd a b)
      checkEq "Nat.land" (Nat.land a b) (binaryClosure Nat.land a b)
      checkEq "Nat.lor" (Nat.lor a b) (binaryClosure Nat.lor a b)
      checkEq "Nat.xor" (Nat.xor a b) (binaryClosure Nat.xor a b)

  -- Int primitives (small + GMP)
  for a in intEdges do
    checkEq "Int.neg" (-a) (unaryClosure Int.neg a)
    checkEq "Int.natAbs" a.natAbs (unaryClosure Int.natAbs a)
    for b in intEdges do
      checkEq "Int.add" (a + b) (binaryClosure Int.add a b)
      checkEq "Int.sub" (a - b) (binaryClosure Int.sub a b)
      checkEq "Int.mul" (a * b) (binaryClosure Int.mul a b)
      checkEq "Int.ediv" (Int.ediv a b) (binaryClosure Int.ediv a b)
      checkEq "Int.emod" (Int.emod a b) (binaryClosure Int.emod a b)
      checkEq "Int.tdiv" (Int.tdiv a b) (binaryClosure Int.tdiv a b)
      checkEq "Int.tmod" (Int.tmod a b) (binaryClosure Int.tmod a b)
      checkEq "Int.decEq" (decide (a = b)) (binaryClosure (fun x y => decide (x = y)) a b)
      checkEq "Int.decLt" (decide (a < b)) (binaryClosure (fun x y => decide (x < y)) a b)
      checkEq "Int.decLe" (decide (a ≤ b)) (binaryClosure (fun x y => decide (x ≤ y)) a b)
  for n in natEdges do
    checkEq "Int.ofNat" (Int.ofNat n) (unaryClosure Int.ofNat n)
    checkEq "Int.negSucc" (Int.negSucc n) (unaryClosure Int.negSucc n)

  -- Name & Expr primitives + unboxed compiled Lean calls (`Expr.hash`, `Expr.hasFVar`, `Name.cmp`)
  let n1 := `Lean.Meta.whnf
  let n2 := `Lean.Meta.isDefEq
  checkEq "Name.beq same" (n1 == n1) (binaryClosure Name.beq n1 n1)
  checkEq "Name.beq diff" (n1 == n2) (binaryClosure Name.beq n1 n2)
  checkEq "Name.cmp" (n1.cmp n2 == .gt) true
  let e1 := Expr.app (Expr.const ``Nat.add []) (Expr.bvar 0)
  let e2 := Expr.lam `x (Expr.const ``Nat []) e1 .default
  let e3 := Expr.fvar ⟨`f0⟩
  checkEq "Expr.eqv" (Expr.eqv e1 e1) (binaryClosure Expr.eqv e1 e1)
  checkEq "Expr.equal" (Expr.equal e2 e2) (binaryClosure Expr.equal e2 e2)
  checkEq "Expr.quickLt" (Expr.quickLt e1 e2) (binaryClosure Expr.quickLt e1 e2)
  checkEq "Expr.lt" (Expr.lt e1 e2) (binaryClosure Expr.lt e1 e2)
  checkEq "Expr.hash" e2.hash (unaryClosure Expr.hash e2)
  checkEq "Expr.hasFVar" e3.hasFVar (unaryClosure Expr.hasFVar e3)
  let inst1 := e1.instantiate1 (Expr.const ``Nat.zero [])
  checkEq "Expr.instantiate1" inst1 (binaryClosure Expr.instantiate1 e1 (Expr.const ``Nat.zero []))
  checkEq "Expr.instantiate" (e1.instantiate #[e3]) (binaryClosure Expr.instantiate e1 #[e3])
  checkEq "Expr.instantiateRev" (e1.instantiateRev #[e3]) (binaryClosure Expr.instantiateRev e1 #[e3])
  checkEq "Expr.abstract" (e3.abstract #[e3]) (binaryClosure Expr.abstract e3 #[e3])
  checkEq "Expr.liftLooseBVars" (e1.liftLooseBVars 0 2) (ternaryClosure Expr.liftLooseBVars e1 0 2)
  checkEq "Expr.lowerLooseBVars" ((e1.liftLooseBVars 0 2).lowerLooseBVars 1 2)
    (ternaryClosure Expr.lowerLooseBVars (e1.liftLooseBVars 0 2) 1 2)

  -- String & ByteArray primitives (ASCII + multi-byte UTF-8)
  let s := "héllo🌍!"
  checkEq "String.utf8ByteSize" s.utf8ByteSize (unaryClosure String.utf8ByteSize s)
  checkEq "String.hash" s.hash (unaryClosure String.hash s)
  checkEq "String.decEq" (decide (s = "héllo🌍!")) true
  let mut pos : String.Pos.Raw := 0
  let mut chars : List Char := []
  while !pos.atEnd s do
    chars := chars ++ [pos.get s]
    pos := pos.next s
  checkEq "String.Pos.Raw iter" chars s.toList

  let mut ba := ByteArray.mk #[10, 20, 30, 40]
  checkEq "ByteArray.size" ba.size (unaryClosure ByteArray.size ba)
  checkEq "ByteArray.hash" ba.hash (unaryClosure ByteArray.hash ba)
  if h : (2 : USize).toNat < ba.size then
    checkEq "ByteArray.uget" (ba.uget 2 h) 30
    ba := ba.uset 2 99 h
  else
    throw (.userError "ByteArray size unexpectedly small")
  if h : (2 : USize).toNat < ba.size then
    checkEq "ByteArray.uset" (ba.uget 2 h) 99
  else
    throw (.userError "ByteArray size unexpectedly small after uset")

  -- Array primitives (exclusive + shared RC discipline)
  let mut arr : Array Nat := Array.mkEmpty 8
  for i in [0:10] do
    arr := arr.push (i * 10)
  let sharedArr := arr
  if h3 : 3 < arr.size then
    arr := arr.set 3 333 h3
  if h0 : 0 < arr.size then
    if h9 : 9 < arr.size then
      arr := arr.swap 0 9 h0 h9
  let popped := arr.pop
  checkEq "Array.size" arr.size 10
  checkEq "Array.pop size" popped.size 9
  checkEq "Array.set/swap exclusive" arr[0]! 90
  checkEq "Array.set/swap shared intact" sharedArr[3]! 30
  if hu : (3 : USize).toNat < arr.size then
    checkEq "Array.uget" (arr.uget 3 hu) 333
    let arr2 := arr.uset 3 444 hu
    checkEq "Array.uset" arr2[3]! 444
    checkEq "Array.uset original intact" arr[3]! 333
  else
    throw (.userError "Array size unexpectedly small")

  -- ST.Prim refs (via portable `IO.mkRef`/`get`/`set`/`swap`/`modify`)
  let r ← IO.mkRef (100 : Nat)
  checkEq "Ref.get" (← r.get) 100
  let prev ← r.swap 200
  checkEq "Ref.swap prev" prev 100
  checkEq "Ref.get after swap" (← r.get) 200
  r.set 300
  r.modify (· + 50)
  checkEq "Ref.modify" (← r.get) 350

/-! ## 7. Dense & Sparse Case Dispatch + Reset/Reuse -/

inductive BigEnum where
  | c0 | c1 | c2 | c3 | c4 | c5 | c6 | c7 | c8 | c9 | c10 | c11

@[noinline] def scoreEnum : BigEnum → Nat
  | .c0 => 10 | .c1 => 20 | .c2 => 30 | .c3 => 40
  | .c4 => 50 | .c5 => 60 | .c6 => 70 | .c7 => 80
  | .c8 => 90 | .c9 => 100 | .c10 => 110 | .c11 => 120

@[noinline] def sparseMatch (x : UInt32) : Nat :=
  match x with
  | 0 => 1
  | 500 => 2
  | 100000 => 3
  | 0xFFFFFFFE => 4
  | _ => 99

def testCasesAndReuse : IO Unit := do
  let es := [BigEnum.c0, .c3, .c7, .c11, .c5, .c9]
  checkEq "CASE_TABLE" (es.map scoreEnum) [10, 40, 80, 120, 60, 100]
  checkEq "CASE_SPARSE" ([0, 500, 100000, 0xFFFFFFFE, 42].map sparseMatch) [1, 2, 3, 4, 99]
  -- Reset/Reuse on exclusive vs shared lists
  let xs := List.range 50
  let sharedXs := xs
  let ys := xs.map (· + 1)
  checkEq "Reset/Reuse shared intact" (sharedXs.foldl (· + ·) 0) 1225
  checkEq "Reset/Reuse mapped" (ys.foldl (· + ·) 0) 1275
  let excl := (List.range 50).map (· * 2)
  checkEq "Reset/Reuse exclusive" (excl.foldl (· + ·) 0) 2450

unsafe def runAll : CoreM String := do
  testMutualTCO
  testAliasingLoops
  testClosures
  testEnvSwitchAndRegions
  testExceptionsAndHeartbeats
  testPrimitives
  testCasesAndReuse
  return "w2_ir_vm: ok"

end W2IrVmTest

/-- info: "w2_ir_vm: ok" -/
#guard_msgs in
#eval unsafe W2IrVmTest.runAll

set_option interpreter.prefer_native false in
/-- info: "w2_ir_vm: ok" -/
#guard_msgs in
#eval unsafe W2IrVmTest.runAll
