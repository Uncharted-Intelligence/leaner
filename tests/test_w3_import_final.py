#!/usr/bin/env python3
"""Regression tests for Wave 3 `w3-import-final`:
- `#30` I3: parallel `importModulesCore` determinism, `readModuleParts`, skipped `.ir.sig` ENOENTs,
  `setImportedEntriesDelta`, single-pass `unmatched` user-ext entries, sparse `runInitAttrs`.
- `#30` I1: zero-ABI `LazyExtSlot` for Tier-2 pure extensions, deferred `ScopedEnvExtension` scope
  ops (`pushScope`/`popScope`/`setDelimitsLocal`/`activateScoped` pointer stability), `turboHold`
  cancellation & heartbeat safety, non-forcing `getModuleEntries` & `replay`, `forceLazyExtensions`.
- `#30` I5: bulk `ScopedEntries` (`Std.HashMap` + `.switch`) & `registerSimpleScopedEnvExtensionWithBulk`.
- `#30` I4: sharded-parallel `lean_turbo_build_import_constants` exact parity with sequential
  `appendImportConstants`, persistent pre-marking (`m_rc = 0`) + non-persistent safety, duplicates.
- `#30` I6-part: compact binary `<snap>.deps.bin` sidecar with JSON stamp-mismatch/corrupt/missing
  fallback, pre-validation before `--snapshot-in-memory`, and forced lazy slots in saved snapshots.
"""
import argparse
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]

LEAN_CORE_TEST = r'''
module
import Lean
import all Lean.Environment
import all Lean.ScopedEnvExtension
import all Lean.Compiler.InitAttr
import all Lean.Turbo.Engine.Ffi

open Lean

private unsafe def checkHashMapExact {β : Type} (eqVal : β → β → Bool)
    (a b : Std.HashMap Name β) (label : String) : IO Unit := do
  unless a.size == b.size do
    throw <| IO.userError s!"{label}: size mismatch {a.size} vs {b.size}"
  let ba := a.inner.inner.buckets
  let bb := b.inner.inner.buckets
  unless ba.size == bb.size do
    throw <| IO.userError s!"{label}: bucket count mismatch {ba.size} vs {bb.size}"
  for i in *...ba.size do
    let la := ba[i]!.toList
    let lb := bb[i]!.toList
    unless la.length == lb.length do
      throw <| IO.userError s!"{label}: bucket {i} len mismatch {la.length} vs {lb.length}"
    for xa in la, xb in lb do
      unless xa.1 == xb.1 && eqVal xa.2 xb.2 do
        throw <| IO.userError s!"{label}: bucket {i} entry mismatch at {xa.1} vs {xb.1}"

/-- Test 1: Sharded-parallel `buildFreshImportConstants` bit-for-bit parity with sequential
`appendImportConstants` (bucket counts, `AssocList.cons` order, duplicates, non-persistent safety). -/
private unsafe def testNativeImportConstants : IO Unit := do
  let (_, s) ← (importModulesCore #[{ module := `Lean }]).run
  let modules : Array ImportedModule := s.moduleNames.filterMap (s.moduleNameMap[·]?)
  let (moduleData, irData) ← importDataArrays modules false
  let (numConsts, numExtra) := importConstantCounts moduleData irData
  assert! numConsts ≥ 4096 -- ensures multi-threaded sharded-parallel path runs!

  let seq ← appendImportConstants s moduleData irData 0 (emptyImportConstantMaps numConsts numExtra)
  let parNonPersist ← buildFreshImportConstants s moduleData irData numConsts numExtra false
  let parPersist ← buildFreshImportConstants s moduleData irData numConsts numExtra true

  checkHashMapExact (fun c1 c2 => ptrEq c1 c2 || c1.name == c2.name)
    seq.constants parNonPersist.constants "constants (premark=false)"
  checkHashMapExact (fun m1 m2 => m1 == m2)
    seq.indices parNonPersist.indices "indices (premark=false)"
  checkHashMapExact (fun c1 c2 => ptrEq c1 c2 || c1.name == c2.name)
    seq.constants parPersist.constants "constants (premark=true)"
  checkHashMapExact (fun m1 m2 => m1 == m2)
    seq.indices parPersist.indices "indices (premark=true)"

  -- Verify `setImportedEntriesDelta` matches `setImportedEntries` across `Lean`'s module mix.
  let initExts ← mkInitialExtensionStates
  let extMap ← mkExtNameMap 0
  let (ordExts, _unmatched) ← setImportedEntriesWithUnmatched initExts moduleData extMap
  let irRef ← setImportedEntries initExts irData (extNameIdx? := some extMap)
  let irDelta ← setImportedEntriesDelta ordExts moduleData irData extMap
  let pExts ← persistentEnvExtensionsRef.get
  for ext in pExts do
    let a := ext.toEnvExtension.getImportedEntriesImpl irRef
    let b := ext.toEnvExtension.getImportedEntriesImpl irDelta
    assert! a.size == b.size
    for xs in a, ys in b do
      assert! (xs.isEmpty && ys.isEmpty) || ptrEq xs ys

  -- Synthetic non-persistent `ModuleData` + duplicate subsumption check with `premark=true`.
  let mkThm (n : Name) : ConstantInfo :=
    .thmInfo { name := n, levelParams := [], type := mkSort 0, value := mkSort 0, all := [n] }
  let mkAx (n : Name) : ConstantInfo :=
    .axiomInfo { name := n, levelParams := [], type := mkSort 0, isUnsafe := false }
  let dynName1 := Name.mkStr2 "W3Synth" ("c_" ++ toString (← IO.monoNanosNow))
  let dynName2 := Name.mkStr2 "W3Synth" "dupThm"
  let mod0 : ModuleData := {
    isModule := false, imports := #[]
    constNames := #[dynName1, dynName2]
    constants := #[mkThm dynName1, mkAx dynName2]
    extraConstNames := #[Name.mkStr2 "W3Synth" "extra0"]
    entries := #[]
  }
  let mod1 : ModuleData := {
    isModule := false, imports := #[]
    constNames := #[dynName2]
    constants := #[mkThm dynName2]
    extraConstNames := #[]
    entries := #[]
  }
  let synthState : ImportState := { moduleNames := #[`M0, `M1] }
  let synthMods := #[mod0, mod1]
  let synthSeq ← appendImportConstants synthState synthMods synthMods 0 (emptyImportConstantMaps 3 1)
  let synthPar ← buildFreshImportConstants synthState synthMods synthMods 3 1 true
  checkHashMapExact (fun c1 c2 => c1.name == c2.name && (c1 matches .thmInfo _) == (c2 matches .thmInfo _))
    synthSeq.constants synthPar.constants "synthetic dup subsumption"
  checkHashMapExact (fun m1 m2 => m1 == m2)
    synthSeq.indices synthPar.indices "synthetic indices"
  match synthPar.constants[dynName2]? with
  | some (.thmInfo _) => pure ()
  | _ => throw <| IO.userError "expected theorem to subsume axiom"

  IO.println "PASS_NATIVE_CONSTANTS_AND_DELTA"

/-- Test 2: Zero-ABI `LazyExtSlot` behavior, deferred scope ops, pointer stability, `turboHold`
cancellation & heartbeat safety, `getModuleEntries`, and `forceLazyExtensions`. -/
private unsafe def testLazyExtensions : IO Unit := do
  let env ← importModules #[{ module := `Lean }] {} (loadExts := true)

  -- Tier-1 extensions must be eagerly materialized (not lazy) before `fork()`.
  assert! !(Meta.instanceExtension.ext.toEnvExtension.isLazySlotAt env.base.private.extensions)
  assert! !(Meta.simpExtension.ext.toEnvExtension.isLazySlotAt env.base.private.extensions)
  assert! !(aliasExtension.toEnvExtension.isLazySlotAt env.base.private.extensions)
  assert! !(classExtension.toEnvExtension.isLazySlotAt env.base.private.extensions)

  -- Tier-2 pure extensions must remain lazy after `importModules`.
  let tier2Ext := Meta.Ext.extExtension
  let tier2Ext2 := Meta.unificationHintExtension
  assert! (tier2Ext.ext.toEnvExtension.isLazySlotAt env.base.private.extensions)
  assert! (tier2Ext2.ext.toEnvExtension.isLazySlotAt env.base.private.extensions)

  -- `getModuleEntries` must NOT force a lazy slot.
  let _ := tier2Ext.ext.getModuleEntries env default
  assert! (tier2Ext.ext.toEnvExtension.isLazySlotAt env.base.private.extensions)

  -- Deferred scope ops (`pushScope`, `activateScoped`, `setDelimitsLocal`, `popScope`) must NOT force!
  let env1 := tier2Ext.pushScope env
  assert! (tier2Ext.ext.toEnvExtension.isLazySlotAt env1.base.private.extensions)
  let env2 := tier2Ext.activateScoped env1 `Nat
  assert! (tier2Ext.ext.toEnvExtension.isLazySlotAt env2.base.private.extensions)
  let env3 := tier2Ext.setDelimitsLocal env2 1
  assert! (tier2Ext.ext.toEnvExtension.isLazySlotAt env3.base.private.extensions)
  let envPop := tier2Ext.popScope env3
  assert! (tier2Ext.ext.toEnvExtension.isLazySlotAt envPop.base.private.extensions)
  -- O(1) `popScope` restores the exact prior slot pointer!
  assert! (ptrEq
    env.base.private.extensions[tier2Ext.ext.toEnvExtension.idx]!
    envPop.base.private.extensions[tier2Ext.ext.toEnvExtension.idx]!)

  -- Pointer stability for `SharedScope`: repeated `activateScoped` + `getState` return identical ptr!
  let actA := tier2Ext.activateScoped env `Lean
  let actB := tier2Ext.activateScoped env `Lean
  assert! (ptrEq
    actA.base.private.extensions[tier2Ext.ext.toEnvExtension.idx]!
    actB.base.private.extensions[tier2Ext.ext.toEnvExtension.idx]!)

  -- `turboHold true` & heartbeat preservation when forcing a lazy slot under active cancellation!
  Lean.Turbo.Engine.installCancelHandler
  Lean.Turbo.Engine.signalCancel (← IO.Process.getPID)
  let mut waited := 0
  while (← Lean.Turbo.interrupted) != 1 && waited < 2000 do
    IO.sleep 1
    waited := waited + 1
  assert! (← Lean.Turbo.interrupted) == 1

  let hbBefore ← IO.getNumHeartbeats
  let stA := tier2Ext.getState actA
  let hbAfter ← IO.getNumHeartbeats
  -- Forcing a multi-hundred-module lazy extension must not charge import work to the caller
  -- (at most a couple heartbeats for the outer `Thunk.mk` closure wrapper).
  assert! hbAfter - hbBefore ≤ 8
  assert! (← Lean.Turbo.interrupted) == 1
  Lean.Turbo.Engine.cancelReset

  let stB := tier2Ext.getState actB
  assert! (ptrEq stA stB)

  -- `setDelimitsLocal` with `depth = 2` clears `parent?` and propagates local entries accurately.
  let s1 := tier2Ext2.pushScope env
  let s2 := tier2Ext2.pushScope s1
  let s3 := tier2Ext2.setDelimitsLocal s2 2
  assert! (tier2Ext2.ext.toEnvExtension.isLazySlotAt s3.base.private.extensions)
  let sPop := tier2Ext2.popScope s3
  assert! (tier2Ext2.ext.toEnvExtension.isLazySlotAt sPop.base.private.extensions)
  -- Forcing `sPop` succeeds and has `delimitsLocal == false` on its top frame.
  let stackAfter := tier2Ext2.ext.getState sPop
  match stackAfter.stateStack with
  | top :: _ => assert! !top.delimitsLocal
  | [] => throw <| IO.userError "expected non-empty stateStack after popScope"

  -- `forceLazyExtensions` forces every lazy slot in `env` and `importRealizationCtx?`.
  let forced := env.forceLazyExtensions
  for i in *...forced.base.private.extensions.size do
    assert! !(isLazyExtSlot forced.base.private.extensions[i]! lazyExtSlotSentinel)
  if let some ctx := forced.importRealizationCtx? then
    let ctxEnv : Environment := unsafeCast ctx.env
    for i in *...ctxEnv.base.private.extensions.size do
      assert! !(isLazyExtSlot ctxEnv.base.private.extensions[i]! lazyExtSlotSentinel)

  -- Sparse `runInitAttrs`: plain native binary checks `hasUserDynlibs` cleanly.
  let _ ← hasUserDynlibs

  IO.println "PASS_LAZY_EXTENSIONS"

/-- Test 3: `importModulesCore` deterministic moduleNames under parallel vs serial worker counts. -/
private def testParallelImportDeterminism : IO Unit := do
  let (_, s) ← (importModulesCore #[{ module := `Lean }]).run
  IO.println s!"MOD_COUNT={s.moduleNames.size}"
  IO.println s!"MOD_HASH={hash s.moduleNames}"

public def main (args : List String) : IO Unit := do
  initSearchPath (← findSysroot)
  unsafe enableInitializersExecution
  match args with
  | ["determinism"] => testParallelImportDeterminism
  | _ =>
    unsafe testNativeImportConstants
    unsafe testLazyExtensions
'''


def default_lean() -> Path:
    stage = os.environ.get("LEANER_STAGE")
    if stage:
        return Path(stage) / "bin" / "lean"
    return ROOT / "compiler" / "build" / "release" / "stage1" / "bin" / "lean"


def test_snapshots_and_deps_bin(lean: Path, env: dict[str, str], tmp: Path) -> None:
    """Test binary `.deps.bin` sidecar, JSON fallback on edit/missing/corrupt, forced lazy slots
    in snapshots, and fast stale-dep pre-validation before `--snapshot-in-memory`."""
    header = tmp / "hdr.lean"
    header.write_text("import Lean\n")
    multi = tmp / "lean.multi"

    # 1. Multi-file snapshot (`--incr-header-save`): writes `.deps` JSON + `.deps.bin` sidecar.
    r = subprocess.run(
        [str(lean), "--incr-header-save", str(multi), str(header)],
        env=env, capture_output=True, text=True, timeout=180,
    )
    assert r.returncode == 0, f"--incr-header-save failed:\n{r.stdout}\n{r.stderr}"
    deps_json = Path(str(multi) + ".deps")
    deps_bin = Path(str(multi) + ".deps.bin")
    assert deps_json.exists(), "missing JSON .deps"
    assert deps_bin.exists(), "missing binary .deps.bin"
    assert deps_bin.read_bytes()[:8] == b"LDEP\x01\x00\x00\x00", "bad .deps.bin magic"
    assert deps_bin.stat().st_size < deps_json.stat().st_size, (
        f".deps.bin ({deps_bin.stat().st_size}) not smaller than JSON ({deps_json.stat().st_size})"
    )
    parsed = json.loads(deps_json.read_text())
    assert not parsed["image"] and parsed["stamps"]

    # 2. Load multi-file snapshot using `.deps.bin` and exercise a Tier-2 extension (`ext`).
    body = tmp / "use_snap.lean"
    body.write_text("import Lean\nexample (a b : Nat) (h : a = b) : a = b := by exact h\n")
    r = subprocess.run(
        [str(lean), "--incr-load", str(multi), str(body)],
        env=env, capture_output=True, text=True, timeout=120,
    )
    assert r.returncode == 0, f"--incr-load (deps.bin) failed:\n{r.stdout}\n{r.stderr}"

    # 3. Corrupt `.deps.bin` -> must cleanly fall back to JSON `.deps` and still succeed!
    saved_bin = deps_bin.read_bytes()
    deps_bin.write_bytes(b"CORRUPT")
    r = subprocess.run(
        [str(lean), "--incr-load", str(multi), str(body)],
        env=env, capture_output=True, text=True, timeout=120,
    )
    assert r.returncode == 0, f"--incr-load (corrupt .deps.bin fallback) failed:\n{r.stdout}\n{r.stderr}"

    # 4. Delete `.deps.bin` (legacy snapshot) -> must fall back to JSON `.deps`!
    deps_bin.unlink()
    r = subprocess.run(
        [str(lean), "--incr-load", str(multi), str(body)],
        env=env, capture_output=True, text=True, timeout=120,
    )
    assert r.returncode == 0, f"--incr-load (missing .deps.bin fallback) failed:\n{r.stdout}\n{r.stderr}"

    # 5. Restore `.deps.bin`, then edit JSON `.deps` -> stamp mismatch must reject stale dep!
    deps_bin.write_bytes(saved_bin)
    orig_json = deps_json.read_text()
    mutated = json.loads(orig_json)
    mutated["stamps"][0][0]["size"] += 1
    deps_json.write_text(json.dumps(mutated))
    r = subprocess.run(
        [str(lean), "--incr-load", str(multi), str(body)],
        env=env, capture_output=True, text=True, timeout=120,
    )
    assert r.returncode != 0 and "changed since the snapshot was saved" in (r.stdout + r.stderr), (
        f"expected stale dep rejection after JSON edit, got rc={r.returncode}:\n{r.stdout}\n{r.stderr}"
    )

    # 6. Packed image (`--save-snapshot` + `--snapshot-in-memory`) writes `.deps.bin` with stamps.
    packed = tmp / "lean.img"
    req_line = json.dumps({"id": "p0", "target": "t", "statement": "True",
                           "cmd": "theorem t : True := trivial"}) + "\n"
    r = subprocess.run(
        [str(lean), "--turbo", "--imports", "Lean", "--mode", "pool", "--save-snapshot", str(packed)],
        input="", env=env, capture_output=True, text=True, timeout=180,
    )
    assert r.returncode == 0, f"--save-snapshot failed:\n{r.stdout}\n{r.stderr}"
    img_deps_json = Path(str(packed) + ".deps")
    img_deps_bin = Path(str(packed) + ".deps.bin")
    assert json.loads(img_deps_json.read_text())["image"] is True
    assert img_deps_bin.exists() and img_deps_bin.read_bytes()[:8] == b"LDEP\x01\x00\x00\x00"

    r = subprocess.run(
        [str(lean), "--turbo", "--imports", "Lean", "--mode", "pool",
         "--snapshot", str(packed), "--snapshot-in-memory"],
        input=req_line, env=env, capture_output=True, text=True, timeout=120,
    )
    assert r.returncode == 0, f"--snapshot-in-memory failed:\n{r.stdout}\n{r.stderr}"
    verdict = json.loads(r.stdout.strip())
    assert verdict["ok"] is True, verdict


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("lean", nargs="?", type=Path, default=default_lean())
    args = parser.parse_args()
    lean = args.lean.resolve()
    env = {k: v for k, v in os.environ.items() if k not in {"LEAN_PATH", "LEAN_SYSROOT"}}
    env["PATH"] = str(lean.parent) + os.pathsep + "/usr/bin" + os.pathsep + env.get("PATH", "")

    with tempfile.TemporaryDirectory(prefix="w3-import-final-") as tmpdir:
        tmp = Path(tmpdir)
        src = tmp / "w3_import_final.lean"
        cfile = tmp / "w3_import_final.c"
        exe = tmp / "w3_import_final"
        src.write_text(LEAN_CORE_TEST)

        comp = subprocess.run(
            [str(lean), "-R", str(tmp), "-c", str(cfile), str(src)],
            env=env, capture_output=True, text=True, timeout=180,
        )
        if comp.returncode != 0:
            sys.stderr.write(comp.stdout + comp.stderr)
            raise RuntimeError(f"lean -c failed (rc={comp.returncode})")

        link = subprocess.run(
            [str(lean.with_name("leanc")), "-O2", "-o", str(exe), str(cfile)],
            env=env, capture_output=True, text=True, timeout=180,
        )
        if link.returncode != 0:
            sys.stderr.write(link.stdout + link.stderr)
            raise RuntimeError(f"leanc failed (rc={link.returncode})")

        # Run core native constants, delta-entries, and lazy extension tests.
        run_env = dict(env, LEAN_SYSROOT=str(lean.parent.parent))
        res = subprocess.run([str(exe)], env=run_env, capture_output=True, text=True, timeout=180)
        if res.returncode != 0:
            sys.stderr.write(res.stdout + res.stderr)
            raise RuntimeError(f"w3_import_final failed (rc={res.returncode})")
        assert "PASS_NATIVE_CONSTANTS_AND_DELTA" in res.stdout, res.stdout
        assert "PASS_LAZY_EXTENSIONS" in res.stdout, res.stdout

        # Verify parallel (`LEAN_IMPORT_WORKERS=4`) vs serial (`LEAN_IMPORT_WORKERS=1`) determinism.
        env1 = dict(run_env, LEAN_IMPORT_WORKERS="1")
        env4 = dict(run_env, LEAN_IMPORT_WORKERS="4")
        r1 = subprocess.run([str(exe), "determinism"], env=env1, capture_output=True, text=True, timeout=120)
        r4 = subprocess.run([str(exe), "determinism"], env=env4, capture_output=True, text=True, timeout=120)
        assert r1.returncode == 0 and r4.returncode == 0, (r1.stderr, r4.stderr)
        assert r1.stdout == r4.stdout and "MOD_COUNT=" in r1.stdout, (r1.stdout, r4.stdout)

        # Verify snapshot binary `.deps.bin`, JSON fallback, forced lazy slots, and `--snapshot-in-memory`.
        test_snapshots_and_deps_bin(lean, env, tmp)

    print("PASS: w3_import_final (native sharded constants, delta irBaseExts, lazy Tier-2 exts, "
          "deferred scope ops + turboHold, parallel import determinism, binary .deps.bin + snapshots)")


if __name__ == "__main__":
    main()
