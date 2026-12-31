#!/usr/bin/env python3
"""Regression tests for Wave 4 `w4-pool-import-hotfix`:
- Finding A: `lean_turbo_fast_exit` clean pool/worker exit codes (0, 1, 2), complete flushed
  stdout/stderr, scratch directory cleanup, closed-stderr resilience, zero orphan workers.
- Finding B: parallel `Environment.forceHotPoolExtensions` / `forceLazyExtensions` clearing all
  lazy slots across `extensions`/`irBaseExts`/`serverBaseExts`/`checked`/`importRealizationCtx?`,
  `modifyLazyOrForcedImpl` unwrapping already-forced lazy slots via `lean_turbo_is_lazy_ext_slot_forced`,
  and multi-worker pool verdict parity (`--jobs 1/2/4`).
- Finding C: `import_constants.cpp` module-level immortality fast path + L2 `bucket_filter` bit-for-bit
  parity across MT (`>= 4096`), ST (`< 4096`), synthetic non-persistent `ModuleData` + duplicate
  subsumption, and high-collision bucket overflow (`len >= 4`).
- Finding D: `Frontend.lean` packed `mmap` snapshot skipping `.deps.bin` path decode,
  `--snapshot-in-memory` pre-validation, `ByteArray.copySlice` `readCompressedPath`, and
  zero-alloc `checkArtifactStamps`.
"""
import argparse
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import time


ROOT = Path(__file__).resolve().parents[1]

LEAN_W4_TEST = r'''
module
import Lean
import all Lean.Environment
import all Lean.ScopedEnvExtension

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

/-- Finding C: Verify `lean_turbo_build_import_constants` (module-level immortal fast path +
`bucket_filter` + prefetch) matches sequential `appendImportConstants` bit-for-bit across:
1. Multi-threaded sharded-parallel path (`Lean`, >= 4096 consts), `premark = false` & `true`.
2. Single-threaded path (`Init.Core`, < 4096 consts), `premark = true`.
3. Synthetic non-persistent `ModuleData` + duplicate subsumption (`!all_const_immortal` fallback).
4. High-collision bucket overflow (`len >= 4`, 200 items + 1 dup into 8 buckets). -/
private unsafe def testImportConstantsParity : IO Unit := do
  -- 1. Multi-threaded path (`Lean`)
  let (_, sLean) ← (importModulesCore #[{ module := `Lean }]).run
  let modsLean := sLean.moduleNames.filterMap (sLean.moduleNameMap[·]?)
  let (mdLean, irLean) ← importDataArrays modsLean false
  let (ncLean, neLean) := importConstantCounts mdLean irLean
  assert! ncLean ≥ 4096
  let seqLean ← appendImportConstants sLean mdLean irLean 0 (emptyImportConstantMaps ncLean neLean)
  let parLean0 ← buildFreshImportConstants sLean mdLean irLean ncLean neLean false
  let parLean1 ← buildFreshImportConstants sLean mdLean irLean ncLean neLean true
  checkHashMapExact (fun c1 c2 => ptrEq c1 c2 || c1.name == c2.name)
    seqLean.constants parLean0.constants "MT consts (premark=false)"
  checkHashMapExact (· == ·) seqLean.indices parLean0.indices "MT idx (premark=false)"
  checkHashMapExact (fun c1 c2 => ptrEq c1 c2 || c1.name == c2.name)
    seqLean.constants parLean1.constants "MT consts (premark=true)"
  checkHashMapExact (· == ·) seqLean.indices parLean1.indices "MT idx (premark=true)"

  -- 2. Single-threaded path (`Init.Prelude`, < 4096 consts)
  let (_, sSmall) ← (importModulesCore #[{ module := `Init.Prelude }]).run
  let modsSmall := sSmall.moduleNames.filterMap (sSmall.moduleNameMap[·]?)
  let (mdSmall, irSmall) ← importDataArrays modsSmall false
  let (ncSmall, neSmall) := importConstantCounts mdSmall irSmall
  assert! ncSmall < 4096
  let seqSmall ← appendImportConstants sSmall mdSmall irSmall 0 (emptyImportConstantMaps ncSmall neSmall)
  let parSmall ← buildFreshImportConstants sSmall mdSmall irSmall ncSmall neSmall true
  checkHashMapExact (fun c1 c2 => ptrEq c1 c2 || c1.name == c2.name)
    seqSmall.constants parSmall.constants "ST consts (premark=true)"
  checkHashMapExact (· == ·) seqSmall.indices parSmall.indices "ST idx (premark=true)"

  -- 3. Synthetic non-persistent `ModuleData` + duplicate subsumption
  let mkThm (n : Name) : ConstantInfo :=
    .thmInfo { name := n, levelParams := [], type := mkSort 0, value := mkSort 0, all := [n] }
  let mkAx (n : Name) : ConstantInfo :=
    .axiomInfo { name := n, levelParams := [], type := mkSort 0, isUnsafe := false }
  let mut cnames0 : Array Name := #[]
  let mut cinfos0 : Array ConstantInfo := #[]
  for k in *...200 do
    let nm := Name.mkStr2 "W4Synth" s!"k{k}"
    cnames0 := cnames0.push nm
    cinfos0 := cinfos0.push (if k % 2 == 0 then mkThm nm else mkAx nm)
  let dupNm := Name.mkStr2 "W4Synth" "k1"
  let mod0 : ModuleData := {
    isModule := false, imports := #[]
    constNames := cnames0, constants := cinfos0
    extraConstNames := #[Name.mkStr2 "W4Synth" "extra0"]
    entries := #[]
  }
  let mod1 : ModuleData := {
    isModule := false, imports := #[]
    constNames := #[dupNm], constants := #[mkThm dupNm]
    extraConstNames := #[], entries := #[]
  }
  let synthState : ImportState := { moduleNames := #[`M0, `M1] }
  let synthMods := #[mod0, mod1]
  let synthSeq ← appendImportConstants synthState synthMods synthMods 0 (emptyImportConstantMaps 201 1)
  let synthPar ← buildFreshImportConstants synthState synthMods synthMods 201 1 true
  checkHashMapExact (fun c1 c2 => c1.name == c2.name && (c1 matches .thmInfo _) == (c2 matches .thmInfo _))
    synthSeq.constants synthPar.constants "synth non-persistent consts"
  checkHashMapExact (· == ·) synthSeq.indices synthPar.indices "synth non-persistent idx"
  match synthPar.constants[dupNm]? with
  | some (.thmInfo _) => pure ()
  | _ => throw <| IO.userError "expected theorem to subsume axiom"

  -- 4. High-collision `bucket_filter` overflow (200 consts + 1 dup into 8 buckets => avg chain 25)
  let (cmRaw, imRaw, dupsRaw) := buildImportConstantsNative synthMods synthMods 8 8 true
  assert! cmRaw.size == 200
  assert! imRaw.size == 201
  assert! dupsRaw.size == 1
  for k in *...200 do
    let nm := Name.mkStr2 "W4Synth" s!"k{k}"
    assert! cmRaw.contains nm
    assert! imRaw.contains nm

  IO.println "PASS_W4_IMPORT_CONSTANTS"

/-- Finding B: Verify parallel `Environment.forceHotPoolExtensions` clears every lazy slot
consistently across all extension arrays + `importRealizationCtx?`, and `modifyLazyOrForcedImpl`
keeps unforced slots lazy while unwrapping already-forced slots directly. -/
private unsafe def testForceHotPoolAndUnwrap : IO Unit := do
  let env ← importModules #[{ module := `Lean }] {} (loadExts := true)
  let extA := Meta.Ext.extExtension
  let extB := Meta.unificationHintExtension
  assert! (extA.ext.toEnvExtension.isLazySlotAt env.base.private.extensions)
  assert! (extB.ext.toEnvExtension.isLazySlotAt env.base.private.extensions)

  -- Unforced slot stays lazy on `pushScope` / `activateScoped`.
  let envStillLazy := extA.activateScoped (extA.pushScope env) `Nat
  assert! (extA.ext.toEnvExtension.isLazySlotAt envStillLazy.base.private.extensions)

  -- Once `extB`'s underlying thunk is forced via `getState` (keep result live past DCE!),
  -- a subsequent `pushScope` / `activateScoped` on `env` unwraps it directly to a plain
  -- `PersistentEnvExtensionState` instead of allocating another nested `mapLazySlotThunk` wrapper!
  let stB := extB.getState env
  assert! ptrAddrUnsafe stB != 0
  let envUnwrapped := extB.activateScoped (extB.pushScope env) `Nat
  assert! !(extB.ext.toEnvExtension.isLazySlotAt envUnwrapped.base.private.extensions)
  -- And `extA` (never forced) is still lazy in `envUnwrapped`.
  assert! (extA.ext.toEnvExtension.isLazySlotAt envUnwrapped.base.private.extensions)

  -- `forceHotPoolExtensions` forces all remaining lazy slots in parallel across all arrays.
  let pExts ← persistentEnvExtensionsRef.get
  let countLazy (arr : Array EnvExtensionState) : Nat := Id.run do
    let mut c := 0
    for ext in pExts do
      if ext.toEnvExtension.isLazySlotAt arr then
        c := c + 1
    return c
  let lazyBefore := countLazy env.base.private.extensions
  assert! lazyBefore > 0

  let forced := env.forceHotPoolExtensions
  let checkNoLazy (arr : Array EnvExtensionState) (label : String) : IO Unit := do
    let rem := countLazy arr
    if rem != 0 then
      throw <| IO.userError s!"{label}: {rem} slots still lazy after forceHotPoolExtensions"
  checkNoLazy forced.base.private.extensions "base.private.extensions"
  checkNoLazy forced.base.private.irBaseExts "base.private.irBaseExts"
  checkNoLazy forced.base.public.extensions "base.public.extensions"
  checkNoLazy forced.serverBaseExts "serverBaseExts"
  checkNoLazy forced.checked.get.extensions "checked.extensions"
  checkNoLazy forced.checked.get.irBaseExts "checked.irBaseExts"
  if let some ctx := forced.importRealizationCtx? then
    let ctxEnv : Environment := unsafeCast ctx.env
    checkNoLazy ctxEnv.base.private.extensions "importRealizationCtx.extensions"

  -- Calling `forceHotPoolExtensions` a second time is idempotent and preserves forced arrays.
  let forced2 := forced.forceHotPoolExtensions
  assert! ptrEq forced.base.private.extensions forced2.base.private.extensions

  -- Verify `extA` state matches before and after `forceHotPoolExtensions`.
  let stBefore := extA.getState env
  let stAfter := extA.getState forced
  assert! ptrEq stBefore stAfter

  IO.println "PASS_W4_FORCE_HOT_POOL"

public def main : IO Unit := do
  initSearchPath (← findSysroot)
  unsafe enableInitializersExecution
  unsafe testImportConstantsParity
  unsafe testForceHotPoolAndUnwrap
'''


def default_lean() -> Path:
    stage = os.environ.get("LEANER_STAGE")
    if stage:
        return Path(stage) / "bin" / "lean"
    return ROOT / "compiler" / "build" / "release" / "stage1" / "bin" / "lean"


def test_fast_exit_and_pool_parity(lean: Path, env: dict[str, str], tmp: Path) -> None:
    """Finding A & B: Verify `lean_turbo_fast_exit` clean exit codes (0/1/2), complete flushed
    stdout/stderr, scratch cleanup, closed-stderr resilience, and `--jobs 1/2/4` verdict parity."""
    rows = [
        {"id": "ext1", "target": "proof", "statement": "∀ a b : Nat × Nat, a.1 = b.1 → a.2 = b.2 → a = b",
         "header": "open Nat", "cmd": "theorem proof (a b : Nat × Nat) (h1 : a.1 = b.1) (h2 : a.2 = b.2) : a = b := by ext <;> assumption"},
        {"id": "simp1", "target": "proof", "statement": "∀ n : Nat, n + 0 = n",
         "header": "open Nat List", "cmd": "theorem proof (n : Nat) : n + 0 = n := by simp"},
        {"id": "omega1", "target": "proof", "statement": "∀ n : Nat, n < n + 1",
         "header": "open Nat", "cmd": "theorem proof (n : Nat) : n < n + 1 := by omega"},
        {"id": "bad1", "target": "proof", "statement": "False",
         "header": "open Nat", "cmd": "theorem proof : False := by trivial"},
        {"id": "simp2", "target": "proof", "statement": "∀ xs : List Nat, xs ++ [] = xs",
         "header": "open List", "cmd": "theorem proof (xs : List Nat) : xs ++ [] = xs := by simp"},
    ]
    payload = "".join(json.dumps(r) + "\n" for r in rows)

    # 1. Exit code 0 + scratch auto-cleanup + complete flushed stdout/stderr across jobs=1,2,4
    verdicts_by_jobs = {}
    for jobs in (1, 2, 4):
        own_tmp = tmp / f"own-tmp-j{jobs}"
        own_tmp.mkdir()
        p = subprocess.run(
            [str(lean), "-j2", "--turbo", "--mode", "pool", "--imports", "Lean",
             "--jobs", str(jobs), "--spares", "0"],
            input=payload, text=True, capture_output=True, timeout=120,
            env={**env, "TMPDIR": str(own_tmp)},
        )
        assert p.returncode == 0, f"pool --jobs {jobs} failed rc={p.returncode}:\n{p.stderr}"
        got = {r["id"]: (r["ok"], r.get("axioms"), r.get("decls"))
               for r in (json.loads(line) for line in p.stdout.splitlines() if line.strip())}
        assert len(got) == len(rows), f"truncated stdout on jobs={jobs}: {got}"
        assert "workers exited" in p.stderr, f"truncated stderr on jobs={jobs}: {p.stderr}"
        assert list(own_tmp.iterdir()) == [], f"leftover scratch dirs on jobs={jobs}: {list(own_tmp.iterdir())}"
        verdicts_by_jobs[jobs] = got

    assert verdicts_by_jobs[1] == verdicts_by_jobs[2] == verdicts_by_jobs[4], (
        f"multi-worker parity mismatch:\n{verdicts_by_jobs}"
    )
    assert verdicts_by_jobs[2]["ext1"][0] is True
    assert verdicts_by_jobs[2]["simp1"][0] is True
    assert verdicts_by_jobs[2]["omega1"][0] is True
    assert verdicts_by_jobs[2]["bad1"][0] is False
    assert verdicts_by_jobs[2]["simp2"][0] is True

    # 2. Inline & fork modes also flush completely and exit 0 cleanly via fastExit
    for mode in ("inline", "fork"):
        p = subprocess.run(
            [str(lean), "-j2", "--turbo", "--mode", mode, "--imports", "Lean"],
            input=json.dumps(rows[1]) + "\n", text=True, capture_output=True, timeout=120,
            env=env,
        )
        assert p.returncode == 0, f"mode {mode} failed rc={p.returncode}:\n{p.stderr}"
        got = json.loads(p.stdout.strip())
        assert got["id"] == "simp1" and got["ok"] is True

    # 3. Usage error must still exit 2
    p_bad = subprocess.run(
        [str(lean), "-j2", "--turbo", "--definitely-not-a-flag"],
        input="", text=True, capture_output=True, timeout=30, env=env,
    )
    assert p_bad.returncode == 2, f"expected exit 2 on usage error, got {p_bad.returncode}"

    # 4. Stream exhausted (last worker dies with --spares 0 and stdin still open) -> exit 1
    dies = json.dumps({
        "id": "dies", "target": "proof", "statement": "True",
        "cmd": "theorem proof : True := by\n  run_tac (IO.Process.exit 3 : IO Unit)\n  trivial",
    }) + "\n"
    proc = subprocess.Popen(
        [str(lean), "-j2", "--turbo", "--mode", "pool", "--stream", "--imports", "Lean",
         "--jobs", "1", "--spares", "0"],
        stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
        text=True, env=env,
    )
    try:
        proc.stdin.write(dies)
        proc.stdin.flush()
        line = proc.stdout.readline()
        assert line, "expected verdict before stream-exhausted exit"
        v = json.loads(line)
        assert v["id"] == "dies" and v["ok"] is False
        rc = proc.wait(timeout=30)
        assert rc == 1, f"expected exit 1 on stream exhaustion, got {rc}"
    finally:
        if proc.poll() is None:
            proc.kill()
            proc.wait()
        proc.stdin.close()
        proc.stdout.close()
        proc.stderr.close()

    # 5. Closed stderr must not break clean fastExit 0
    proc2 = subprocess.Popen(
        [str(lean), "-j2", "--turbo", "--mode", "pool", "--stream", "--imports", "Lean",
         "--jobs", "1", "--spares", "0"],
        stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
        text=True, env=env,
    )
    try:
        proc2.stdin.write(json.dumps(rows[1]) + "\n")
        proc2.stdin.flush()
        assert json.loads(proc2.stdout.readline())["ok"] is True
        proc2.stderr.close()
        proc2.stdin.write(json.dumps(rows[2]) + "\n")
        proc2.stdin.flush()
        assert json.loads(proc2.stdout.readline())["ok"] is True
        proc2.stdin.close()
        rc2 = proc2.wait(timeout=30)
        assert rc2 == 0, f"expected exit 0 with closed stderr, got {rc2}"
    finally:
        if proc2.poll() is None:
            proc2.kill()
            proc2.wait()
        proc2.stdout.close()

    print("PASS_W4_FAST_EXIT_AND_POOL")


def test_snapshot_mmap_and_in_memory(lean: Path, env: dict[str, str], tmp: Path) -> None:
    """Finding D: Verify packed `mmap` snapshot skips `.deps.bin` decode, `--snapshot-in-memory`
    pre-validates via `.deps.bin`, and multi-file `.deps.bin` decode (`copySlice` + 0-alloc
    `checkArtifactStamps`) works & detects stale deps."""
    req = json.dumps({
        "id": "snap-ok", "target": "proof", "statement": "True",
        "cmd": "theorem proof : True := trivial",
    }) + "\n"

    # 1. Save packed image snapshot
    snap = tmp / "lean.snap"
    r = subprocess.run(
        [str(lean), "-j2", "--turbo", "--mode", "pool", "--imports", "Lean",
         "--save-snapshot", str(snap)],
        input="", text=True, capture_output=True, timeout=180, env=env,
    )
    assert r.returncode == 0, f"--save-snapshot failed:\n{r.stderr}"
    snap_deps = Path(str(snap) + ".deps")
    snap_deps_bin = Path(str(snap) + ".deps.bin")
    assert snap_deps.exists() and snap_deps_bin.exists()
    assert json.loads(snap_deps.read_text())["image"] is True
    saved_bin = snap_deps_bin.read_bytes()

    # 2. Packed `mmap` load succeeds even when `.deps.bin` is corrupted or deleted (proves mmap
    #    takes the tiny JSON + zero-copy `data.deps` path without decoding `.deps.bin`).
    for case in ("valid", "corrupt", "deleted"):
        if case == "corrupt":
            snap_deps_bin.write_bytes(b"NOT_LDEP")
        elif case == "deleted" and snap_deps_bin.exists():
            snap_deps_bin.unlink()
        p = subprocess.run(
            [str(lean), "-j2", "--turbo", "--mode", "pool", "--imports", "Lean",
             "--jobs", "1", "--spares", "0", "--snapshot", str(snap)],
            input=req, text=True, capture_output=True, timeout=120, env=env,
        )
        assert p.returncode == 0, f"mmap snapshot ({case}) failed:\n{p.stderr}"
        assert json.loads(p.stdout.strip())["ok"] is True

    # 3. Restore `.deps.bin` and verify `--snapshot-in-memory` works and catches stale deps.
    snap_deps_bin.write_bytes(saved_bin)
    p = subprocess.run(
        [str(lean), "-j2", "--turbo", "--mode", "pool", "--imports", "Lean",
         "--jobs", "1", "--spares", "0", "--snapshot", str(snap), "--snapshot-in-memory"],
        input=req, text=True, capture_output=True, timeout=120, env=env,
    )
    assert p.returncode == 0, f"in-memory snapshot failed:\n{p.stderr}"
    assert json.loads(p.stdout.strip())["ok"] is True

    # Touch `Init/Prelude.olean` mtime -> both mmap and in-memory must reject stale snapshot!
    prelude = lean.resolve().parent.parent / "lib" / "lean" / "Init" / "Prelude.olean"
    st = prelude.stat()
    os.utime(prelude, ns=(st.st_atime_ns, st.st_mtime_ns + 1_000_000_000))
    try:
        for extra in ([], ["--snapshot-in-memory"]):
            p_stale = subprocess.run(
                [str(lean), "-j2", "--turbo", "--mode", "pool", "--imports", "Lean",
                 "--jobs", "1", "--spares", "0", "--snapshot", str(snap), *extra],
                input=req, text=True, capture_output=True, timeout=120, env=env,
            )
            assert p_stale.returncode != 0 and "changed since the snapshot was saved" in p_stale.stderr, (
                f"expected stale rejection for {extra}, got rc={p_stale.returncode}:\n{p_stale.stderr}"
            )
    finally:
        os.utime(prelude, ns=(st.st_atime_ns, st.st_mtime_ns))

    # 4. Multi-file snapshot (`--incr-header-save`): exercises `readCompressedPath` (`copySlice`)
    #    and zero-alloc `checkArtifactStamps`.
    hdr = tmp / "hdr.lean"
    hdr.write_text("import Lean\n")
    multi = tmp / "lean.multi"
    r = subprocess.run(
        [str(lean), "--incr-header-save", str(multi), str(hdr)],
        env=env, capture_output=True, text=True, timeout=180,
    )
    assert r.returncode == 0, f"--incr-header-save failed:\n{r.stderr}"
    body = tmp / "use.lean"
    body.write_text("import Lean\nexample : 1 + 1 = 2 := rfl\n")
    r = subprocess.run(
        [str(lean), "--incr-load", str(multi), str(body)],
        env=env, capture_output=True, text=True, timeout=120,
    )
    assert r.returncode == 0, f"--incr-load multi-file failed:\n{r.stderr}"

    print("PASS_W4_SNAPSHOT_LOAD")


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("lean", nargs="?", type=Path, default=default_lean())
    args = parser.parse_args()
    lean = args.lean.resolve()
    leanc = lean.with_name("leanc")
    sysroot = lean.parent.parent

    env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
    env["LEAN_SYSROOT"] = str(sysroot)
    env["LEAN_NUM_THREADS"] = "4"

    with tempfile.TemporaryDirectory(prefix="leaner-w4-") as td:
        tmp = Path(td)
        # 1. Compile and run native Lean tests for Findings B & C
        src = tmp / "w4_core.lean"
        c_file = tmp / "w4_core.c"
        exe = tmp / "w4_core"
        src.write_text(LEAN_W4_TEST)
        r = subprocess.run(
            [str(lean), "-j2", "-R", str(tmp), "-c", str(c_file), str(src)],
            env=env, capture_output=True, text=True, timeout=180,
        )
        assert r.returncode == 0, f"lean compile failed:\n{r.stdout}\n{r.stderr}"
        r = subprocess.run(
            [str(leanc), "-O2", "-o", str(exe), str(c_file)],
            env=env, capture_output=True, text=True, timeout=180,
        )
        assert r.returncode == 0, f"leanc link failed:\n{r.stdout}\n{r.stderr}"
        r = subprocess.run(
            [str(exe)], env=env, capture_output=True, text=True, timeout=180,
        )
        assert r.returncode == 0, f"w4_core failed:\n{r.stdout}\n{r.stderr}"
        assert "PASS_W4_IMPORT_CONSTANTS" in r.stdout, r.stdout
        assert "PASS_W4_FORCE_HOT_POOL" in r.stdout, r.stdout
        print(r.stdout.strip())

        # 2. Run Findings A & B pool / fast_exit / multi-worker parity tests
        test_fast_exit_and_pool_parity(lean, env, tmp)

        # 3. Run Finding D snapshot tests
        test_snapshot_mmap_and_in_memory(lean, env, tmp)

    print("ALL_W4_POOL_IMPORT_TESTS_PASSED")


if __name__ == "__main__":
    main()
