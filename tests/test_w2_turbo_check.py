#!/usr/bin/env python3
"""Regression and soundness tests for Wave 2 Turbo checking, tactics, policy, and dispatch."""
from __future__ import annotations

import json
import os
from pathlib import Path
import select
import shutil
import subprocess
import sys
import tempfile
import unittest


REPO_ROOT = Path(__file__).resolve().parents[1]
DISPATCH = REPO_ROOT / "scripts" / "leaner-dispatch"
BIN_LEANER = REPO_ROOT / "compiler" / "src" / "bin" / "leaner"


def _resolve_lean() -> str:
    if len(sys.argv) > 1 and not sys.argv[1].startswith("-"):
        return str(Path(sys.argv.pop(1)).resolve())
    stage = os.environ.get("LEANER_STAGE")
    if stage:
        cand = Path(stage) / "bin" / "lean"
        if cand.is_file():
            return str(cand.resolve())
    default = REPO_ROOT / "compiler" / "build" / "release" / "stage1" / "bin" / "lean"
    if default.is_file():
        return str(default.resolve())
    return "lean"


LEAN = _resolve_lean()
CLEAN_ENV = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}


def _req(cmd: str = "theorem t : True := by trivial", statement: str = "True", **extra) -> dict:
    return {"id": "test", "cmd": cmd, "target": "t", "statement": statement, **extra}


class ResidentClient:
    def __init__(self, *args: str):
        self.proc = subprocess.Popen(
            [LEAN, "-j1", "--turbo", "--imports", "Lean", *args],
            stdin=subprocess.PIPE,
            stdout=subprocess.PIPE,
            stderr=subprocess.PIPE,
            text=True,
            env=CLEAN_ENV,
        )
        self._buf = b""
        self._lines: list[bytes] = []
        self.ready = self._recv()
        assert self.ready.get("event") == "ready", self.ready

    def _recv(self, timeout: float = 45.0) -> dict:
        while not self._lines:
            ready, _, _ = select.select([self.proc.stdout], [], [], timeout)
            assert ready, "resident server timed out"
            chunk = os.read(self.proc.stdout.fileno(), 1 << 16)
            if not chunk:
                err = self.proc.stderr.read() if self.proc.stderr else ""
                raise AssertionError(f"resident exited early ({self.proc.poll()}): {err}")
            self._buf += chunk
            *lines, self._buf = self._buf.split(b"\n")
            self._lines.extend(line for line in lines if line.strip())
        return json.loads(self._lines.pop(0))

    def send(self, row: dict) -> dict:
        assert self.proc.stdin is not None
        self.proc.stdin.write(json.dumps(row) + "\n")
        self.proc.stdin.flush()
        return self._recv()

    def close(self) -> None:
        if self.proc.stdin:
            self.proc.stdin.close()
        try:
            code = self.proc.wait(timeout=15)
        finally:
            if self.proc.poll() is None:
                self.proc.kill()
                self.proc.wait()
            if self.proc.stdout:
                self.proc.stdout.close()
            if self.proc.stderr:
                self.proc.stderr.close()
        assert code == 0, f"resident exited with {code}"


class TacticClient:
    def __init__(self, *args: str):
        self.scratch = tempfile.TemporaryDirectory(prefix="leaner-w2-tactic-")
        self.log = tempfile.TemporaryFile(mode="w+t")
        self.proc = subprocess.Popen(
            [LEAN, "-j2", "--turbo", "--mode", "tactic", "--imports", "Lean",
             "--scratch", self.scratch.name, *args],
            stdin=subprocess.PIPE,
            stdout=subprocess.PIPE,
            stderr=self.log,
            text=True,
            bufsize=1,
            env={**CLEAN_ENV, "LEAN_NUM_THREADS": "2"},
        )
        self._buf = b""
        self._lines: list[bytes] = []

    def __enter__(self) -> "TacticClient":
        return self

    def __exit__(self, *_) -> None:
        if self.proc.stdin:
            self.proc.stdin.close()
        try:
            self.proc.wait(timeout=15)
        finally:
            if self.proc.poll() is None:
                self.proc.kill()
                self.proc.wait()
            if self.proc.stdout:
                self.proc.stdout.close()
            self.log.close()
            self.scratch.cleanup()

    def call(self, **row) -> dict:
        assert self.proc.stdin is not None
        self.proc.stdin.write(json.dumps({"id": "c", **row}) + "\n")
        self.proc.stdin.flush()
        while not self._lines:
            ready, _, _ = select.select([self.proc.stdout], [], [], 45.0)
            assert ready, "tactic server timed out"
            chunk = os.read(self.proc.stdout.fileno(), 1 << 16)
            if not chunk:
                self.log.seek(0)
                raise AssertionError(f"tactic server exited ({self.proc.poll()}): {self.log.read()}")
            self._buf += chunk
            *lines, self._buf = self._buf.split(b"\n")
            self._lines.extend(line for line in lines if line.strip())
        return json.loads(self._lines.pop(0))


def _run_engine(rows: list[dict], *args: str) -> list[dict]:
    with tempfile.TemporaryDirectory(prefix="leaner-w2-engine-") as scratch:
        proc = subprocess.run(
            [LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "2",
             "--scratch", scratch, *args],
            input="".join(json.dumps(r) + "\n" for r in rows),
            text=True,
            capture_output=True,
            timeout=90,
            env={**CLEAN_ENV, "LEAN_NUM_THREADS": "2"},
        )
        assert proc.returncode == 0, proc.stderr + proc.stdout
        return [json.loads(line) for line in proc.stdout.splitlines() if line.strip()]


class WrapperAndDispatchTests(unittest.TestCase):
    """#21 R8: zero-fork POSIX leaner-dispatch & fast #!/bin/sh bin/leaner."""

    def test_leaner_dispatch_works_with_empty_path(self) -> None:
        with tempfile.TemporaryDirectory(prefix="leaner-w2-disp-") as tmp:
            root = Path(tmp)
            home = root / "home"
            work = root / "work" / "sub"
            work.mkdir(parents=True)

            def make_tc(ver: str, manifest_ver: str | None = None) -> Path:
                b = home / "toolchains" / ver / "bin"
                b.mkdir(parents=True, exist_ok=True)
                leaner = b / "leaner"
                leaner.write_text(
                    f"#!/bin/sh\nprintf 'VER=%s ARGS=%s\\n' '{ver}' \"$*\"\n",
                    encoding="utf-8",
                )
                leaner.chmod(0o755)
                if manifest_ver is not None:
                    (home / "toolchains" / ver / "manifest.json").write_text(
                        json.dumps({"schema_version": 2, "lean_version": manifest_ver}, indent=2) + "\n",
                        encoding="utf-8",
                    )
                return leaner

            make_tc("v4.34.0-rc.2")
            make_tc("v4.34.0-rc.10")
            make_tc("v4.35.0", manifest_ver="v4.35.0")
            make_tc("v4.32.0", manifest_ver="v4.32.0")
            # Intentionally empty PATH proves no cat/awk/tr/sed/pwd external binary is invoked!
            env_empty = {"PATH": "", "LC_ALL": "C", "LEANER_HOME": str(home), "HOME": str(root)}

            # 1. +ver override
            p1 = subprocess.run(["/bin/sh", str(DISPATCH), "+v4.34.0-rc.10", "version"],
                                cwd=work, env=env_empty, text=True, capture_output=True, timeout=15)
            self.assertEqual(p1.returncode, 0, p1.stderr)
            self.assertEqual(p1.stdout.strip(), "VER=v4.34.0-rc.10 ARGS=version")

            # 2. $LEANER_TOOLCHAIN
            p2 = subprocess.run(["/bin/sh", str(DISPATCH), "version"],
                                cwd=work, env={**env_empty, "LEANER_TOOLCHAIN": "4.35.0"},
                                text=True, capture_output=True, timeout=15)
            self.assertEqual(p2.returncode, 0, p2.stderr)
            self.assertEqual(p2.stdout.strip(), "VER=v4.35.0 ARGS=version")

            # 3. Upward lean-toolchain walk (no external cat or pwd)
            (root / "work" / "lean-toolchain").write_text("leanprover/lean4:v4.34.0-rc.2\n", encoding="utf-8")
            p3 = subprocess.run(["/bin/sh", str(DISPATCH), "check", "A.lean"],
                                cwd=work, env=env_empty, text=True, capture_output=True, timeout=15)
            self.assertEqual(p3.returncode, 0, p3.stderr)
            self.assertEqual(p3.stdout.strip(), "VER=v4.34.0-rc.2 ARGS=check A.lean")

            # 4. Fallback SemVer 2.0 comparison without awk (v4.35.0 > v4.34.0-rc.10 > v4.34.0-rc.2)
            (root / "work" / "lean-toolchain").unlink()
            p4 = subprocess.run(["/bin/sh", str(DISPATCH), "version"],
                                cwd=work, env=env_empty, text=True, capture_output=True, timeout=15)
            self.assertEqual(p4.returncode, 0, p4.stderr)
            self.assertEqual(p4.stdout.strip(), "VER=v4.35.0 ARGS=version")

            # 5. Fallback current with manifest.json lean_version < v4.33.0 is rejected without tr/sed
            bad_tc = home / "toolchains" / "custom-old" / "bin"
            bad_tc.mkdir(parents=True)
            (bad_tc / "leaner").write_text("#!/bin/sh\necho BAD\n", encoding="utf-8")
            (bad_tc / "leaner").chmod(0o755)
            (home / "toolchains" / "custom-old" / "manifest.json").write_text(
                '{\n  "lean_version": "v4.32.0"\n}\n', encoding="utf-8"
            )
            (home / "current").symlink_to(home / "toolchains" / "custom-old")
            p5 = subprocess.run(["/bin/sh", str(DISPATCH), "version"],
                                cwd=work, env=env_empty, text=True, capture_output=True, timeout=15)
            self.assertEqual(p5.returncode, 0, p5.stderr)
            self.assertEqual(p5.stdout.strip(), "VER=v4.35.0 ARGS=version")

    def test_bin_leaner_build_shortcut_and_symlinks(self) -> None:
        with tempfile.TemporaryDirectory(prefix="leaner-w2-bin-") as tmp:
            root = Path(tmp)
            bin_dir = root / "stage" / "bin"
            bin_dir.mkdir(parents=True)
            leaner_copy = bin_dir / "leaner"
            shutil.copy2(BIN_LEANER, leaner_copy)
            leaner_copy.chmod(0o755)

            mock_lake = bin_dir / "lake"
            mock_lake.write_text("#!/bin/sh\nprintf 'LAKE:%s\\n' \"$*\"\n", encoding="utf-8")
            mock_lake.chmod(0o755)

            mock_lean = bin_dir / "lean"
            mock_lean.write_text("#!/bin/sh\nprintf 'LEAN:%s\\n' \"$*\"\n", encoding="utf-8")
            mock_lean.chmod(0o755)

            # Direct `build` shortcut hits lake without booting lean
            p_build = subprocess.run([str(leaner_copy), "build", "MyPkg", "-v"],
                                     text=True, capture_output=True, timeout=15)
            self.assertEqual(p_build.returncode, 0, p_build.stderr)
            self.assertEqual(p_build.stdout.strip(), "LAKE:build MyPkg -v")

            # Other commands still invoke `lean --turbo leaner ...`
            p_check = subprocess.run([str(leaner_copy), "check", "Main.lean"],
                                     text=True, capture_output=True, timeout=15)
            self.assertEqual(p_check.returncode, 0, p_check.stderr)
            self.assertEqual(p_check.stdout.strip(), "LEAN:--turbo leaner check Main.lean")

            # Zero arguments work cleanly under `set -u`
            p_zero = subprocess.run([str(leaner_copy)],
                                    text=True, capture_output=True, timeout=15)
            self.assertEqual(p_zero.returncode, 0, p_zero.stderr)
            self.assertEqual(p_zero.stdout.strip(), "LEAN:--turbo leaner")

            # Chained relative + absolute symlinks resolve $bin accurately
            link_dir = root / "links"
            link_dir.mkdir()
            rel_link = link_dir / "leaner-rel"
            rel_link.symlink_to(Path("..") / "stage" / "bin" / "leaner")
            abs_link = root / "leaner-abs"
            abs_link.symlink_to(rel_link)
            p_link = subprocess.run([str(abs_link), "build", "Target"],
                                    text=True, capture_output=True, timeout=15)
            self.assertEqual(p_link.returncode, 0, p_link.stderr)
            self.assertEqual(p_link.stdout.strip(), "LAKE:build Target")


class TacticEngineTests(unittest.TestCase):
    """T1 + #21 R6: C watchdog, SharedScope guard, incremental ppGoal, render, drop_many."""

    def test_single_lane_c_watchdog_timeout_and_reserved_option(self) -> None:
        with TacticClient() as p:
            root = p.call(op="init", decl="theorem timed : True := by")
            self.assertTrue(root["ok"], root)
            # Cooperative timeout via pure-C watchdog unwinds cleanly and server survives.
            timed = p.call(op="apply", state=root["state"], tactic="repeat skip",
                           timeout_ms=100, heartbeats=0)
            self.assertFalse(timed["ok"], timed)
            self.assertIn("deadline", timed.get("error", ""), timed)
            # Server still works after timeout and proves the goal cleanly.
            ok = p.call(op="apply", state=root["state"], tactic="trivial", timeout_ms=5000)
            self.assertTrue(ok.get("proved"), ok)
            # `synthInstance.sharedScope` is hidden/blocked in tactic candidates even without --strict (B734).
            bad_opt = p.call(op="apply", state=root["state"],
                             tactic="set_option synthInstance.sharedScope 0 in trivial")
            self.assertFalse(bad_opt["ok"], bad_opt)
            err_lower = bad_opt.get("error", "").lower()
            self.assertTrue("unknown option" in err_lower or "reserved" in err_lower, bad_opt)

    def test_incremental_ppgoal_and_lazy_render_and_mvar_invalidation(self) -> None:
        with TacticClient() as p:
            # 1. Ground sibling goal reuse + lazy render: false + op: render parity.
            root = p.call(
                op="init",
                decl="theorem multi (p q r : Prop) (hp : p) (hq : q) (hr : r) : p ∧ q ∧ r := by",
            )
            self.assertTrue(root["ok"], root)
            s1_rendered = p.call(op="apply", state=root["state"], tactic="constructor", render=True)
            s1_lazy = p.call(op="apply", state=root["state"], tactic="constructor", render=False)
            self.assertTrue(s1_rendered["ok"] and s1_lazy["ok"], (s1_rendered, s1_lazy))
            self.assertEqual(s1_lazy["goals"], "")
            self.assertEqual(s1_lazy["n_goals"], 2)
            rendered = p.call(op="render", state=s1_lazy["state"])
            self.assertTrue(rendered["ok"], rendered)
            self.assertEqual(rendered["goals"], s1_rendered["goals"])
            # Second render hits state's cached goalStrings.
            rendered2 = p.call(op="render", state=s1_lazy["state"])
            self.assertEqual(rendered2["goals"], s1_rendered["goals"])

            # Closing goal 1 keeps untouched ground sibling goal 2 identical.
            s2_a = p.call(op="apply", state=s1_rendered["state"], tactic="exact hp")
            s2_b = p.call(op="apply", state=s1_lazy["state"], tactic="exact hp", render=False)
            s2_b_ren = p.call(op="render", state=s2_b["state"])
            self.assertEqual(s2_a["goals"], s2_b_ren["goals"])
            self.assertEqual(s2_a["n_goals"], 1)

            # Invalid render type is rejected cleanly.
            bad_ren = p.call(op="apply", state=root["state"], tactic="constructor", render=123)
            self.assertFalse(bad_ren["ok"], bad_ren)

            # 2. Non-ground sibling goal with shared mvar MUST re-render after mvar assignment!
            mroot = p.call(
                op="init",
                decl="theorem shared_mvar : ∃ n : Nat, n = 42 ∧ n + 0 = 42 := by",
            )
            self.assertTrue(mroot["ok"], mroot)
            ms1 = p.call(op="apply", state=mroot["state"], tactic="refine ⟨?x, ?_, ?_⟩")
            self.assertTrue(ms1["ok"], ms1)
            self.assertEqual(ms1["n_goals"], 3)
            # Assign ?x := 42 by closing goal 1 (`rfl` on `?x = 42` sets `?x := 42`!).
            ms2 = p.call(op="apply", state=ms1["state"], tactic="exact 42")
            self.assertTrue(ms2["ok"], ms2)
            # Remaining goals must display `42`, NOT stale `?x`!
            self.assertIn("42 = 42", ms2["goals"], ms2)
            self.assertIn("42 + 0 = 42", ms2["goals"], ms2)

    def test_drop_many_and_apply_many_render_false_and_reset(self) -> None:
        with TacticClient("--strict") as p:
            root = p.call(op="init", decl="theorem branch (p q : Prop) (hp : p) (hq : q) : p ∧ q := by")
            self.assertTrue(root["ok"], root)
            many = p.call(
                op="apply_many",
                state=root["state"],
                tactics=["constructor", "exact ⟨hp, hq⟩", "constructor", "sorry"],
                render=False,
            )
            self.assertTrue(many["ok"], many)
            r0, r1, r2, r3 = many["results"]
            self.assertTrue(r0["ok"] and r0["goals"] == "" and r0["n_goals"] == 2)
            self.assertTrue(r1["ok"] and r1["proved"] and r1["goals"] == "")
            self.assertTrue(r2["ok"] and r2["state"] != r0["state"])
            self.assertFalse(r3["ok"])
            self.assertEqual(r3.get("policy"), "unsound")

            # Drop multiple states (including duplicate and out-of-range id).
            before = p.call(op="stats")["live"]
            dropped = p.call(op="drop_many", states=[r0["state"], r1["state"], r0["state"], 99999])
            self.assertTrue(dropped["ok"], dropped)
            self.assertEqual(dropped["dropped"], 2, dropped)
            self.assertEqual(p.call(op="stats")["live"], before - 2)
            self.assertFalse(p.call(op="apply", state=r0["state"], tactic="skip")["ok"])
            # Undropped sibling still works and can be rendered + finished.
            ren = p.call(op="render", state=r2["state"])
            self.assertTrue(ren["ok"] and "⊢ p" in ren["goals"], ren)
            fin = p.call(op="apply", state=r2["state"], tactic="exact hp")
            self.assertTrue(fin["ok"] and fin["n_goals"] == 1, fin)
            self.assertTrue(p.call(op="apply", state=fin["state"], tactic="exact hq")["proved"])

            # Invalid drop_many payload is rejected cleanly.
            self.assertFalse(p.call(op="drop_many", states="bad")["ok"])
            # Reset clears live states and parse cache cleanly.
            self.assertTrue(p.call(op="reset")["ok"])
            self.assertEqual(p.call(op="stats")["live"], 0)


class CheckingPipelineTests(unittest.TestCase):
    """T2–T7: type_of% fastpath, pure header cache, lazy checkedHeader, axioms, kernel/replay/delta, policy."""

    def test_type_of_const_fastpath_and_variable_validation(self) -> None:
        server = ResidentClient("--header-cache", "8")
        self.addCleanup(server.close)

        # Monomorphic type_of% @_root_.Nat.add_zero
        ok1 = server.send(_req(
            cmd="theorem t : ∀ n : Nat, n + 0 = n := fun _ => rfl",
            statement="type_of% @_root_.Nat.add_zero",
        ))
        self.assertTrue(ok1["ok"], ok1)

        # Wrong proof is strictly rejected under fastpath
        bad1 = server.send(_req(
            cmd="theorem t : True := trivial",
            statement="type_of% @_root_.Nat.add_zero",
        ))
        self.assertFalse(bad1["ok"], bad1)

        # Polymorphic type_of% @_root_.List.length_nil.{u}
        ok_poly = server.send(_req(
            cmd="theorem t {α : Type u} : ([] : List α).length = 0 := rfl",
            statement="type_of% @_root_.List.length_nil.{u}",
            header="universe u",
        ))
        self.assertTrue(ok_poly["ok"], ok_poly)

        # Invalid header variable MUST still fail under type_of% fastpath!
        bad_var_hdr = 'variable (n : Nat)\nvariable (h : n = "bad")'
        for _ in range(2):
            bad_var = server.send(_req(
                cmd="theorem t : ∀ n : Nat, n + 0 = n := fun _ => rfl",
                statement="type_of% @_root_.Nat.add_zero",
                header=bad_var_hdr,
            ))
            self.assertFalse(bad_var["ok"], bad_var)
            self.assertIn("String", str(bad_var["errors"]), bad_var)

        # Valid header variable passes on repeated calls (second call hits varsValidated).
        good_var_hdr = "open Nat\nvariable (k : Nat)"
        for _ in range(2):
            good_var = server.send(_req(
                cmd="theorem t : ∀ n : Nat, n + 0 = n := fun _ => rfl",
                statement="type_of% @_root_.Nat.add_zero",
                header=good_var_hdr,
            ))
            self.assertTrue(good_var["ok"], good_var)

        # Ground [Inhabited Nat] section variable falls back cleanly to elaborateExpected.
        inst_hdr = "variable [Inhabited Nat]"
        ok_inst = server.send(_req(
            cmd="theorem t : ∀ n : Nat, n + 0 = n := fun _ => rfl",
            statement="type_of% @_root_.Nat.add_zero",
            header=inst_hdr,
        ))
        self.assertTrue(ok_inst["ok"], ok_inst)

    def test_pure_header_cache_preserves_side_effects_and_trie_parity(self) -> None:
        with tempfile.TemporaryDirectory(prefix="leaner-w2-hdr-") as tmp:
            probe_file = Path(tmp) / "count"
            probe_file.write_text("", encoding="utf-8")
            side_effect_hdr = (
                "open Lean Elab Command\n"
                f"run_cmd IO.FS.withFile {json.dumps(str(probe_file))} .append fun h => h.putStr \"x\"\n"
                "def baseVal : Nat := 7\n"
            )
            srv0 = ResidentClient("--header-cache", "0")
            self.addCleanup(srv0.close)
            for n in range(3):
                r = srv0.send(_req(
                    cmd=f"theorem t : baseVal + {n} = {7 + n} := by decide",
                    statement=f"baseVal + {n} = {7 + n}",
                    header=side_effect_hdr,
                ))
                self.assertTrue(r["ok"], r)
            # Side-effecting header MUST NOT be cached under --header-cache 0!
            self.assertEqual(probe_file.read_text(encoding="utf-8"), "xxx")

            # Pure headers sharing prefixes produce identical verdicts with and without cache.
            srv8 = ResidentClient("--header-cache", "8", "--header-prefixes", "16")
            self.addCleanup(srv8.close)
            headers = [
                "universe u\nopen Nat",
                "universe u\nopen Nat\nsection S\nvariable (k : Nat)",
                "universe u\nopen Nat\nsection S\nvariable (k : Nat)\nset_option pp.all true",
                "universe u\nopen Nat\nnoncomputable section",
            ]
            for h in headers:
                row = _req(cmd="theorem t : 1 + 1 = 2 := rfl", statement="1 + 1 = 2", header=h)
                r0 = srv0.send(row)
                r8 = srv8.send(row)
                self.assertTrue(r0["ok"] and r8["ok"], (h, r0, r8))
                for field in ("ok", "errors", "warnings", "decls", "axioms", "bad_axioms"):
                    self.assertEqual(r0[field], r8[field], (h, field, r0, r8))

    def test_lazy_checked_header_rejects_forged_decl_and_merges_axioms(self) -> None:
        srv = ResidentClient("--header-cache", "8", "--strict")
        self.addCleanup(srv.close)

        forged_hdr = (
            "open Lean Elab Command\n"
            "run_cmd do\n"
            "  let d : Declaration := .thmDecl {\n"
            "    name := `forgedBad, levelParams := [], type := Lean.mkConst ``False,\n"
            "    value := Lean.mkConst ``True.intro }\n"
            "  match (← Lean.getEnv).addDeclCore 0 1000 d none false with\n"
            "  | .ok env => Lean.setEnv env\n"
            "  | .error _ => throwError \"setup failed\"\n"
        )
        # First candidate fails elaboration; second & third elaborate validly and MUST both fail kernel replay.
        r_err = srv.send(_req(cmd="theorem t : True := by", statement="True", header=forged_hdr))
        self.assertFalse(r_err["ok"], r_err)
        for _ in range(2):
            r_forged = srv.send(_req(cmd="theorem t : True := trivial", statement="True", header=forged_hdr))
            self.assertFalse(r_forged["ok"], r_forged)
            self.assertIn("kernel", str(r_forged["errors"]), r_forged)

        # Header helper with sorry MUST still be caught in axioms/bad_axioms under --strict.
        sorry_hdr = "def hVal : Nat := 3\ntheorem hSorry : True := sorry"
        r_sorry = srv.send(_req(
            cmd="theorem t : hVal = 3 := rfl",
            statement="hVal = 3",
            header=sorry_hdr,
        ))
        self.assertFalse(r_sorry["ok"], r_sorry)
        self.assertIn("sorryAx", r_sorry["axioms"], r_sorry)
        self.assertIn("sorryAx", r_sorry["bad_axioms"], r_sorry)

    def test_axiom_closure_and_strict_policy_single_parse(self) -> None:
        srv_plain = ResidentClient()
        self.addCleanup(srv_plain.close)
        # Run twice to exercise imported-axiom bitmask cache hits.
        for _ in range(2):
            r_clean = srv_plain.send(_req(cmd="theorem t : 2 + 2 = 4 := rfl", statement="2 + 2 = 4"))
            self.assertEqual((r_clean["ok"], r_clean["axioms"]), (True, []), r_clean)
            r_em = srv_plain.send(_req(
                cmd="theorem t (p : Prop) : p ∨ ¬p := Classical.em p",
                statement="∀ p : Prop, p ∨ ¬p",
            ))
            self.assertTrue(r_em["ok"], r_em)
            self.assertIn("propext", r_em["axioms"], r_em)
            self.assertIn("Classical.choice", r_em["axioms"], r_em)
            self.assertIn("Quot.sound", r_em["axioms"], r_em)
            r_custom = srv_plain.send(_req(
                cmd="axiom customAx : True\ntheorem t : True := customAx",
                statement="True",
            ))
            self.assertEqual((r_custom["ok"], r_custom["axioms"]), (True, ["customAx"]), r_custom)

        srv_strict = ResidentClient("--strict")
        self.addCleanup(srv_strict.close)
        # Multi-command namespace/open/theorem reuses prepass syntax under --strict.
        r_multi = srv_strict.send(_req(
            cmd="namespace Demo\nopen Nat\ntheorem helper : 1 + 1 = 2 := rfl\nend Demo\ntheorem t : 1 + 1 = 2 := Demo.helper",
            statement="1 + 1 = 2",
        ))
        self.assertTrue(r_multi["ok"], r_multi)

        # Policy refusals remain intact under zero-alloc Policy.lean + single-pass prepass.
        refused_cases = [
            ("#eval 1\ntheorem t : True := trivial", "code-execution"),
            ("theorem t : True := by sorry", "unsound"),
            ("theorem t : True := by exact?", "search"),
            ("set_option maxHeartbeats 0 in theorem t : True := trivial", "budget"),
            ("theorem t : True := by decide +native", "unsound"),
            ("def badCfg : Nat := 1\ntheorem t : True := by simp (config := badCfg)", "option-value"),
        ]
        for cmd, rule in refused_cases:
            with self.subTest(rule=rule, cmd=cmd):
                r = srv_strict.send(_req(cmd=cmd, statement="True"))
                self.assertEqual((r["ok"], r.get("policy")), (False, rule), r)

    def test_kernel_mode_replay_and_streaming_export_delta(self) -> None:
        # 1. --mode kernel: ty == expected fastpath, ty != expected defeq binding, and false rejection.
        true_const = ["const", "True", []]
        false_const = ["const", "False", []]
        true_intro = ["const", "True.intro", []]
        beta_true = ["app", ["lam", "x", ["sort", ["zero"]], ["bvar", 0], "default"], true_const]
        rows = [
            {
                "id": "same_ty",
                "kind": "theorem",
                "name": "k_same",
                "levels": [],
                "expected_type": true_const,
                "type": true_const,
                "value": true_intro,
            },
            {
                "id": "defeq_ty",
                "kind": "theorem",
                "name": "k_defeq",
                "levels": [],
                "expected_type": true_const,
                "type": beta_true,
                "value": true_intro,
            },
            {
                "id": "wrong_expected",
                "kind": "theorem",
                "name": "k_wrong_exp",
                "levels": [],
                "expected_type": false_const,
                "type": true_const,
                "value": true_intro,
            },
            {
                "id": "ill_typed",
                "kind": "theorem",
                "name": "k_ill",
                "levels": [],
                "expected_type": false_const,
                "type": false_const,
                "value": true_intro,
            },
        ]
        out = {r["id"]: r for r in _run_engine(rows, "--mode", "kernel")}
        self.assertTrue(out["same_ty"]["ok"], out["same_ty"])
        self.assertTrue(out["defeq_ty"]["ok"], out["defeq_ty"])
        self.assertFalse(out["wrong_expected"]["ok"], out["wrong_expected"])
        self.assertFalse(out["ill_typed"]["ok"], out["ill_typed"])

        # 2. --export-terms + --mode replay + --export-delta NDJSON schema parity.
        with tempfile.TemporaryDirectory(prefix="leaner-w2-exp-") as tmp:
            terms_dir = Path(tmp) / "terms"
            delta_dir = Path(tmp) / "delta"
            exported = _run_engine(
                [_req(cmd="theorem t : 3 + 4 = 7 := rfl", statement="3 + 4 = 7", id="exp1")],
                "--mode", "inline",
                "--export-terms", str(terms_dir),
                "--export-delta", str(delta_dir),
                "--delta-base-id", "test-base",
            )
            self.assertEqual(len(exported), 1)
            self.assertTrue(exported[0]["ok"], exported[0])

            # Streaming ExportDelta wrote valid NDJSON with 3.1.0 header and theorem entry.
            delta_files = [p for p in delta_dir.iterdir() if p.is_file()]
            self.assertEqual(len(delta_files), 1, list(delta_dir.iterdir()))
            lines = [json.loads(ln) for ln in delta_files[0].read_text(encoding="utf-8").splitlines() if ln.strip()]
            self.assertGreaterEqual(len(lines), 2)
            self.assertEqual(lines[0]["meta"]["format"]["version"], "3.1.0")
            self.assertTrue(any("thm" in obj for obj in lines), lines)

            # Replay exported .olean passes cleanly.
            replay_ok = _run_engine([], "--mode", "replay", "--export-terms", str(terms_dir))
            self.assertEqual(len(replay_ok), 1, replay_ok)
            self.assertGreaterEqual(replay_ok[0]["checked"], 1, replay_ok)
            self.assertEqual(replay_ok[0]["rejected"], 0, replay_ok)

            # Tampering challenge statement to False causes replay to reject!
            challenges = list(terms_dir.glob("*.challenge.json"))
            self.assertEqual(len(challenges), 1)
            ch = json.loads(challenges[0].read_text(encoding="utf-8"))
            ch["type"] = false_const
            challenges[0].write_text(json.dumps(ch), encoding="utf-8")
            replay_bad = _run_engine([], "--mode", "replay", "--export-terms", str(terms_dir))
            self.assertEqual(len(replay_bad), 1, replay_bad)
            self.assertGreaterEqual(replay_bad[0]["rejected"], 1, replay_bad)


if __name__ == "__main__":
    unittest.main()
