#!/usr/bin/env python3
"""Regression tests for Wave 2 `w2-compact-io`:
- `object_compactor` (lazy `m_libs`, flat tables, `alloc_uninit`+`realloc`, deterministic `.olean`)
- `region_reader` (standalone `self_delta`, <=4 linear, >4 MRU + chunk-hash relocation)
- `region_registry` & `compacted_region_lookup` (`[min,max)`, >=16 MiB `m_large`, MRU, erase)
- `sharecommon_quick_fn` / `lean_sharecommon_{eq,hash}` / `sharecommon_persistent_fn`
- `module.cpp` (POSIX `write_all`, `in_memory` single-mmap, `lean_compacted_region_read_module_parts`,
  parallel `lean_pack_snapshot_image`)
"""
import argparse
import hashlib
import os
from pathlib import Path
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]

LEAN_SHARECOMMON_AND_COMPACT_TEST = r'''
import Lean

open Lean

-- Medium ctor (12 object fields + scalars -> ~120 bytes, exercises visit_ctor_medium)
structure MedRec where
  f0  : Nat
  f1  : String
  f2  : Nat
  f3  : String
  f4  : Nat
  f5  : String
  f6  : Nat
  f7  : String
  f8  : Nat
  f9  : String
  f10 : Nat
  f11 : String
  s0  : UInt64
  s1  : UInt8
  deriving BEq, Inhabited, Repr

-- Large ctor (36 object fields -> ~296 bytes, exercises visit_ctor_large)
structure BigRec where
  a0  : String
  a1  : String
  a2  : String
  a3  : String
  a4  : String
  a5  : String
  a6  : String
  a7  : String
  a8  : String
  a9  : String
  a10 : String
  a11 : String
  a12 : String
  a13 : String
  a14 : String
  a15 : String
  a16 : String
  a17 : String
  a18 : String
  a19 : String
  a20 : String
  a21 : String
  a22 : String
  a23 : String
  a24 : String
  a25 : String
  a26 : String
  a27 : String
  a28 : String
  a29 : String
  a30 : String
  a31 : String
  a32 : String
  a33 : String
  a34 : String
  a35 : String
  deriving BEq, Inhabited

-- Scalar-only ctor (0 object fields, scalar payload)
structure ScalarOnly where
  x : UInt64
  y : UInt32
  z : Bool
  deriving BEq, Inhabited

@[noinline] def mkStr (k : Nat) : String := s!"payload_{k}_" ++ String.ofList (List.replicate 5 'a')
@[noinline] def mkBytes (k : Nat) : ByteArray :=
  ByteArray.mk #[k.toUInt8, (k + 7).toUInt8, (k + 13).toUInt8, (k + 29).toUInt8]
@[noinline] def mkBigNat (k : Nat) : Nat := (1 <<< 130) + k * 997 + 17

@[noinline] def mkMed (k : Nat) : MedRec :=
  { f0 := mkBigNat k, f1 := mkStr k, f2 := mkBigNat (k + 1), f3 := mkStr (k + 1)
    f4 := k, f5 := mkStr k, f6 := k + 2, f7 := mkStr (k + 2)
    f8 := mkBigNat k, f9 := mkStr k, f10 := k + 3, f11 := mkStr (k + 3)
    s0 := k.toUInt64 * 1234567, s1 := (k % 251).toUInt8 }

@[noinline] def mkBig (k : Nat) : BigRec :=
  let s := mkStr k
  { a0 := s, a1 := s, a2 := s, a3 := s, a4 := s, a5 := s
    a6 := s, a7 := s, a8 := s, a9 := s, a10 := s, a11 := s
    a12 := s, a13 := s, a14 := s, a15 := s, a16 := s, a17 := s
    a18 := s, a19 := s, a20 := s, a21 := s, a22 := s, a23 := s
    a24 := s, a25 := s, a26 := s, a27 := s, a28 := s, a29 := s
    a30 := s, a31 := s, a32 := s, a33 := s, a34 := s, a35 := s }

@[noinline] def mkScalarOnly (k : Nat) : ScalarOnly :=
  { x := k.toUInt64 + 99, y := k.toUInt32 + 7, z := k % 2 == 0 }

-- Exercises ShareCommon.shareCommon' across all size tiers, DAGs, RC edge cases, and opaque objects.
def testShareCommon : IO Unit := do
  let ref ← IO.mkRef 5
  let k ← ref.get

  -- 1. Scalars and empty arrays
  assert! ShareCommon.shareCommon' (0 : Nat) == 0
  assert! ShareCommon.shareCommon' true == true
  let e1 : Array Nat := #[]
  let e2 : Array Nat := #[]
  let es := ShareCommon.shareCommon' (e1, e2)
  assert! (unsafe ptrEq es.1 es.2)

  -- 2. Shared DAG node appearing twice in same parent C(x, x) and across structurally equal parents D(P1(x), P2(x))
  let sharedLeaf := (mkStr (← ref.get), mkBigNat (← ref.get), mkBytes (← ref.get))
  let p1 := (sharedLeaf, sharedLeaf)
  let p2 := (sharedLeaf, sharedLeaf)
  let dag := ShareCommon.shareCommon' (p1, p2)
  assert! dag == (p1, p2)
  assert! (unsafe ptrEq dag.1 dag.2)
  assert! (unsafe ptrEq dag.1.1 dag.1.2)
  assert! (unsafe ptrEq dag.1.1 dag.2.1)

  -- 3. Scalar-only ctors (use fresh `ref.get` calls so LCNF CSE does not fold the inputs)
  let sc1 := mkScalarOnly (← ref.get)
  let sc2 := mkScalarOnly (← ref.get)
  let sc3 := mkScalarOnly ((← ref.get) + 1)
  assert! !(unsafe ptrEq sc1 sc2)
  let scs := ShareCommon.shareCommon' #[sc1, sc2, sc3]
  assert! scs == #[sc1, sc2, sc3]
  assert! (unsafe ptrEq scs[0]! scs[1]!)
  assert! !(unsafe ptrEq scs[0]! scs[2]!)

  -- 4. Medium ctors (65..256B) and Large ctors (>256B)
  let m1 := mkMed (← ref.get)
  let m2 := mkMed (← ref.get)
  let m3 := mkMed ((← ref.get) + 1)
  assert! !(unsafe ptrEq m1 m2)
  let ms := ShareCommon.shareCommon' #[m1, m2, m3]
  assert! ms == #[m1, m2, m3]
  assert! (unsafe ptrEq ms[0]! ms[1]!)
  assert! !(unsafe ptrEq ms[0]! ms[2]!)

  let b1 := mkBig (← ref.get)
  let b2 := mkBig (← ref.get)
  let b3 := mkBig ((← ref.get) + 1)
  assert! !(unsafe ptrEq b1 b2)
  let bs := ShareCommon.shareCommon' #[b1, b2, b3]
  assert! bs == #[b1, b2, b3]
  assert! (unsafe ptrEq bs[0]! bs[1]!)
  assert! !(unsafe ptrEq bs[0]! bs[2]!)

  -- 5. Large arrays (>16 elems) sharing
  let k1 ← ref.get
  let k2 ← ref.get
  let la1 := Array.ofFn (n := 25) fun i => mkStr (k1 + i.val % 4)
  let la2 := Array.ofFn (n := 25) fun i => mkStr (k2 + i.val % 4)
  assert! !(unsafe ptrEq la1 la2)
  let las := ShareCommon.shareCommon' (la1, la2)
  assert! las.1 == la1
  assert! (unsafe ptrEq las.1 las.2)
  assert! (unsafe ptrEq las.1[0]! las.1[4]!)

  -- 6. Opaque children (closure, thunk, ref) inside shared containers
  let fn : Nat → Nat := fun x => x + k
  let th : Thunk Nat := Thunk.mk fun _ => k * 3
  let rCell ← IO.mkRef k
  let op1 := (fn, th, rCell, mkStr (← ref.get))
  let op2 := (fn, th, rCell, mkStr (← ref.get))
  let ops := ShareCommon.shareCommon' (op1, op2)
  assert! (unsafe ptrEq ops.1 ops.2)
  assert! ops.1.1 10 == 10 + k
  assert! ops.1.2.1.get == k * 3
  assert! (← ops.1.2.2.1.get) == k

  -- 7. Deep recursion (2000-element list with repeated tails)
  let mut xs : List (String × Nat) := []
  let mut ys : List (String × Nat) := []
  for i in [:2000] do
    xs := (mkStr (i % 7), mkBigNat (i % 5)) :: xs
    ys := (mkStr (i % 7), mkBigNat (i % 5)) :: ys
  let deep := ShareCommon.shareCommon' (xs, ys)
  assert! deep.1 == xs
  assert! (unsafe ptrEq deep.1 deep.2)

  -- 8. Mutation isolation after sharing
  let mutated := ms.set! 0 m3
  assert! mutated[0]! == m3
  assert! ms[0]! == m1

  -- 9. `sharecommon_persistent_fn` via Kernel `Environment.addDecl` (`theorem`)
  let env ← mkEmptyEnvironment
  let prop := Expr.sort Level.zero
  let t1 := Expr.forallE `p prop (Expr.bvar 0) .default
  let t2 := Expr.forallE `p prop (Expr.bvar 0) .default
  let bigType := Expr.forallE `h t1 t2 .default
  let bigVal  := Expr.lam `h t1 (Expr.bvar 0) .default
  let decl := Declaration.thmDecl {
    name := `W2SharedThm, levelParams := [], type := bigType, value := bigVal
  }
  match env.addDeclCore (maxHeartbeats := 0) (maxRecDepth := 1000) decl (cancelTk? := none) with
  | .ok env' => assert! (env'.find? `W2SharedThm).isSome
  | .error _ => throw <| IO.userError "kernel addDeclCore failed"

  IO.println "PASS_SHARECOMMON"

@[extern "lean_compacted_region_read_module_parts"]
private unsafe opaque readModuleParts {α : Type} (fnames : @& Array System.FilePath)
    (allowMissingFirst : Bool := false) : IO (Option (Array (α × CompactedRegion)))

@[extern "lean_pack_snapshot_image"]
private opaque packSnapshotImage (image snapshot : @& String)
    (groups : @& Array (Array String)) : IO Unit

unsafe def testCompactorAndModuleIO (dir : System.FilePath) : IO Unit := do
  -- 1. Save a complex v2 payload (realloc growth + max_sharing + MPZ/String/ByteArray/Array/Ctor)
  let bigPayload : Array (Nat × String × ByteArray × MedRec) :=
    Array.ofFn (n := 400) fun i =>
      (mkBigNat (i.val % 19), mkStr (i.val % 23), mkBytes (i.val % 17), mkMed (i.val % 11))

  let pA := dir / "det_a.olean"
  let pB := dir / "det_b.olean"
  let _ ← CompactedRegion.save pA `W2.Det bigPayload #[] none false
  let _ ← CompactedRegion.save pB `W2.Det bigPayload #[] none false
  let bytesA ← IO.FS.readBinFile pA
  let bytesB ← IO.FS.readBinFile pB
  assert! bytesA == bytesB

  -- 2. Read in-place AND force relocation by loading the SAME file twice concurrently
  let (val1, reg1) ← CompactedRegion.read (α := Array (Nat × String × ByteArray × MedRec)) pA #[]
  let (val2, reg2) ← CompactedRegion.read (α := Array (Nat × String × ByteArray × MedRec)) pA #[]
  assert! val1 == bigPayload
  assert! val2 == bigPayload
  assert! reg1.isMemoryMapped
  -- Second concurrent load of the same base_addr forces malloc + standalone region_reader relocation
  assert! !reg2.isMemoryMapped

  -- Verify sharing between compacted MPZ and heap MPZ (different `m_cs_sz`!) and between
  -- in-place compacted String and relocated compacted String (`m_capacity == m_size`).
  let sharedMpz := ShareCommon.shareCommon' (val1[0]!.1, mkBigNat 0)
  assert! sharedMpz.1 == mkBigNat 0
  assert! (unsafe ptrEq sharedMpz.1 sharedMpz.2)
  let sharedStr := ShareCommon.shareCommon' (val1[0]!.2.1, val2[0]!.2.1)
  assert! sharedStr.1 == mkStr 0
  assert! (unsafe ptrEq sharedStr.1 sharedStr.2)

  -- Also test `CompactedRegion.readInMemory` (single anonymous mmap + read_parallel)
  reg1.free
  reg2.free
  let (valMem, regMem) ← CompactedRegion.readInMemory (α := Array (Nat × String × ByteArray × MedRec)) pA #[]
  assert! valMem == bigPayload
  regMem.free

  -- 3. Chained 3-part save/read + `lean_compacted_region_read_module_parts`
  let part0Path := dir / "chain.olean"
  let part1Path := dir / "chain.olean.server"
  let part2Path := dir / "chain.olean.private"
  let d0 : Array String := Array.ofFn (n := 60) fun i => mkStr i.val
  let d1 : Array String × Nat := (d0, mkBigNat 42)
  let d2 : (Array String × Nat) × MedRec := (d1, mkMed 7)
  let c0 ← CompactedRegion.save part0Path `W2.Chain d0 #[] none false
  let c1 ← CompactedRegion.save part1Path `W2.Chain d1 #[] (some c0) false
  let _  ← CompactedRegion.save part2Path `W2.Chain d2 #[] (some c1) false

  -- Missing-first probe returns `none` without throwing
  let miss ← readModuleParts (α := Array String) #[dir / "does_not_exist.olean"] true
  assert! miss.isNone

  -- Missing-first with allowMissingFirst := false throws
  let mut threwMissing := false
  try
    let _ ← readModuleParts (α := Array String) #[dir / "does_not_exist.olean"] false
  catch _ =>
    threwMissing := true
  assert! threwMissing

  -- Partial failure on part 2 cleans up part 0 cleanly (rollback guard)
  let mut threwPartial := false
  try
    let _ ← readModuleParts (α := NonScalar) #[part0Path, dir / "missing_part1.olean"] true
  catch _ =>
    threwPartial := true
  assert! threwPartial

  -- Valid 3-part batch load under one region_registry lock (in-place AND relocated second copy!)
  let some loaded1 ← readModuleParts (α := NonScalar) #[part0Path, part1Path, part2Path] false
    | throw <| IO.userError "expected some from readModuleParts"
  let #[p0, p1, p2] := loaded1
    | throw <| IO.userError s!"expected 3 parts, got {loaded1.size}"
  assert! ((unsafe unsafeCast p0.1 : Array String) == d0)
  assert! ((unsafe unsafeCast p1.1 : Array String × Nat) == d1)
  assert! ((unsafe unsafeCast p2.1 : (Array String × Nat) × MedRec) == d2)
  -- Drop pairs holding pointers into the regions before freeing them.
  let regs1 := #[p0.2, p1.2, p2.2]
  -- Second concurrent 3-part load forces multi-dep relocation!
  let some loaded2 ← readModuleParts (α := NonScalar) #[part0Path, part1Path, part2Path] false
    | throw <| IO.userError "expected some from relocated readModuleParts"
  let #[q0, q1, q2] := loaded2
    | throw <| IO.userError s!"expected 3 relocated parts, got {loaded2.size}"
  assert! ((unsafe unsafeCast q2.1 : (Array String × Nat) × MedRec) == d2)
  let regs2 := #[q0.2, q1.2, q2.2]
  for reg in regs2 do reg.free
  for reg in regs1 do reg.free

  -- 4. v3 with closures (lazy `used_libs` + stamp-on-match + closure relocation)
  let v3Path := dir / "closures.olean"
  let baseNum := mkBigNat 11
  let fnVal : Nat → Nat := fun x => x + baseNum + 5
  let _ ← CompactedRegion.save v3Path `W2.Closures (fnVal, mkStr 99) #[] none true
  let ((f1, s1), rV3_1) ← CompactedRegion.read (α := (Nat → Nat) × String) v3Path #[]
  let ((f2, s2), rV3_2) ← CompactedRegion.read (α := (Nat → Nat) × String) v3Path #[]
  assert! s1 == mkStr 99 && s2 == mkStr 99
  assert! f1 37 == 37 + baseNum + 5
  assert! f2 37 == 37 + baseNum + 5
  rV3_2.free
  rV3_1.free

  -- 5. Parallel `lean_pack_snapshot_image` across 12 independent 2-part groups + v3 snapshot
  let mut groupPaths : Array (Array String) := #[]
  let mut allRegs : Array CompactedRegion := #[]
  let mut groupRoots : Array (Array String × Nat) := #[]
  for g in [:12] do
    let gp0 := dir / s!"grp_{g}.olean"
    let gp1 := dir / s!"grp_{g}.olean.server"
    let gd0 : Array String := Array.ofFn (n := 20) fun i => mkStr (g * 100 + i.val)
    let gd1 : Array String × Nat := (gd0, mkBigNat (g + 100))
    let gc0 ← CompactedRegion.save gp0 (Name.mkSimple s!"W2Grp{g}") gd0 #[] none false
    let _   ← CompactedRegion.save gp1 (Name.mkSimple s!"W2Grp{g}") gd1 #[] (some gc0) false
    let (_, gr0) ← CompactedRegion.read (α := Array String) gp0 #[]
    let (gv1, gr1) ← CompactedRegion.read (α := Array String × Nat) gp1 #[gr0]
    groupPaths := groupPaths.push #[gp0.toString, gp1.toString]
    allRegs := allRegs.push gr0 |>.push gr1
    groupRoots := groupRoots.push gv1

  let snapPath := dir / "snap.olean"
  let snapFn : Nat → Nat := fun x => x * 2 + 13
  let snapObj := (groupRoots, snapFn, mkMed 55)
  let _ ← CompactedRegion.save snapPath `W2.Snap snapObj allRegs none true
  for reg in allRegs do reg.free

  let imgPath := dir / "snap.img"
  packSnapshotImage imgPath.toString snapPath.toString groupPaths

  -- Load packed image in-place, relocated (concurrent second load), and via readInMemory!
  let ((roots1, sf1, sm1), imgR1) ←
    CompactedRegion.read (α := Array (Array String × Nat) × (Nat → Nat) × MedRec) imgPath #[]
  let ((roots2, sf2, sm2), imgR2) ←
    CompactedRegion.read (α := Array (Array String × Nat) × (Nat → Nat) × MedRec) imgPath #[]
  assert! roots1.size == 12 && roots2.size == 12
  for g in [:12] do
    assert! roots1[g]!.2 == mkBigNat (g + 100)
    assert! roots2[g]!.2 == mkBigNat (g + 100)
    assert! roots1[g]!.1[3]! == mkStr (g * 100 + 3)
    assert! roots2[g]!.1[3]! == mkStr (g * 100 + 3)
  assert! sf1 20 == 53 && sf2 20 == 53
  assert! sm1 == mkMed 55 && sm2 == mkMed 55
  imgR2.free
  imgR1.free

  let ((rootsMem, sfMem, _), imgRMem) ←
    CompactedRegion.readInMemory (α := Array (Array String × Nat) × (Nat → Nat) × MedRec) imgPath #[]
  assert! rootsMem.size == 12 && rootsMem[11]!.2 == mkBigNat 111
  assert! sfMem 20 == 53
  imgRMem.free

  -- 6. Large region (>= 16 MiB) exercising `region_registry::m_large`, MRU, `markPersistent`, and bounds recompute
  let largePath := dir / "large_18m.olean"
  let largeBytes := ByteArray.mk (Array.replicate (18 * 1024 * 1024) (0x5A : UInt8))
  let _ ← CompactedRegion.save largePath `W2.Large (largeBytes, mkStr 777) #[] none false
  let ((lb, ls), largeReg) ← CompactedRegion.read (α := ByteArray × String) largePath #[]
  let (smallVal, smallReg) ← CompactedRegion.read (α := Array (Nat × String × ByteArray × MedRec)) pA #[]
  assert! lb.size == 18 * 1024 * 1024
  assert! lb.get! 0 == 0x5A && lb.get! (lb.size - 1) == 0x5A
  assert! ls == mkStr 777
  -- Mix heap wrapper + large-region ptr + small-region ptr and markPersistent
  let mixed := (ls, smallVal[0]!.2.1, mkStr 888)
  let _ ← Runtime.markPersistent mixed
  assert! mixed.1 == mkStr 777
  assert! mixed.2.1 == mkStr 0
  assert! mixed.2.2 == mkStr 888
  -- Free large region first (forces `m_large` erase + `recompute_bounds`), then small region
  largeReg.free
  smallReg.free

  IO.println "PASS_COMPACT_IO"

def main (args : List String) : IO Unit := do
  let [dir] := args | throw <| IO.userError "expected tempdir argument"
  testShareCommon
  unsafe testCompactorAndModuleIO dir
'''


def default_lean() -> Path:
    stage = os.environ.get("LEANER_STAGE")
    if stage:
        return Path(stage) / "bin" / "lean"
    return ROOT / "compiler" / "build" / "release" / "stage1" / "bin" / "lean"


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("lean", nargs="?", type=Path, default=default_lean())
    args = parser.parse_args()
    lean = args.lean.resolve()
    env = {k: v for k, v in os.environ.items() if k not in {"LEAN_PATH", "LEAN_SYSROOT"}}
    # Put stage1/bin and /usr/bin ahead of PATH so `leanc` finds Apple/system clang cleanly.
    env["PATH"] = str(lean.parent) + os.pathsep + "/usr/bin" + os.pathsep + env.get("PATH", "")

    with tempfile.TemporaryDirectory(prefix="w2-compact-io-") as tmpdir:
        tmp = Path(tmpdir)
        src = tmp / "w2_compact_io.lean"
        cfile = tmp / "w2_compact_io.c"
        exe = tmp / "w2_compact_io"
        src.write_text(LEAN_SHARECOMMON_AND_COMPACT_TEST)

        # Compile to a native executable so `@[extern "lean_compacted_region_read_module_parts"]`
        # (with unboxed `Bool` parameter) is called through the exact compiled Lean C ABI.
        comp = subprocess.run(
            [str(lean), "-R", str(tmp), "-c", str(cfile), str(src)],
            env=env,
            capture_output=True,
            text=True,
            timeout=120,
        )
        if comp.returncode != 0:
            sys.stderr.write(comp.stdout)
            sys.stderr.write(comp.stderr)
            raise RuntimeError(f"lean -c failed (rc={comp.returncode})")

        link = subprocess.run(
            [str(lean.with_name("leanc")), "-O2", "-o", str(exe), str(cfile)],
            env=env,
            capture_output=True,
            text=True,
            timeout=120,
        )
        if link.returncode != 0:
            sys.stderr.write(link.stdout)
            sys.stderr.write(link.stderr)
            raise RuntimeError(f"leanc failed (rc={link.returncode})")

        work1 = tmp / "run1"
        work2 = tmp / "run2"
        work1.mkdir()
        work2.mkdir()

        # Run twice in separate fresh processes to verify cross-process `.olean` determinism
        for work in (work1, work2):
            res = subprocess.run(
                [str(exe), str(work)],
                env=env,
                capture_output=True,
                text=True,
                timeout=120,
            )
            if res.returncode != 0:
                sys.stderr.write(res.stdout)
                sys.stderr.write(res.stderr)
                raise RuntimeError(f"w2_compact_io failed (rc={res.returncode})")
            assert "PASS_SHARECOMMON" in res.stdout, res.stdout
            assert "PASS_COMPACT_IO" in res.stdout, res.stdout

        # Cross-process bit-for-bit `.olean` determinism check
        for name in ("det_a.olean", "chain.olean", "chain.olean.server", "chain.olean.private"):
            h1 = hashlib.sha256((work1 / name).read_bytes()).hexdigest()
            h2 = hashlib.sha256((work2 / name).read_bytes()).hexdigest()
            assert h1 == h2, f"non-deterministic .olean for {name}: {h1} != {h2}"

    print("PASS: w2_compact_io (sharecommon, deterministic .olean, relocation, readModuleParts, "
          "readInMemory, parallel packSnapshotImage, >=16 MiB region_registry)")


if __name__ == "__main__":
    main()
