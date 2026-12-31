#!/usr/bin/env python3
"""Build a native tactic, prove through it, and reject changed bundle identities."""
import argparse
import copy
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile


def parse_core_version(lean):
    out = subprocess.check_output([str(lean), "--version"], text=True, timeout=30)
    m = re.search(r"Lean \(version (\d+)\.(\d+)\.(\d+)", out)
    if not m:
        raise AssertionError(f"could not parse Lean version from: {out!r}")
    return tuple(int(part) for part in m.groups())


def run(args, **kwargs):
    result = subprocess.run([str(x) for x in args], capture_output=True, text=True,
                            timeout=120, **kwargs)
    assert result.returncode == 0, result.stdout + result.stderr
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("lean", type=Path)
    args = parser.parse_args()
    lean = args.lean.resolve()
    tool = Path(__file__).resolve().parents[1]
    with tempfile.TemporaryDirectory(prefix="leaner-native-") as directory:
        root = Path(directory)
        source = root / "TurboNativeFixture.lean"
        source.write_text('import Lean.Elab.Tactic\n'
                          '/-! Native fixture: close exactly a True goal. -/\n'
                          'open Lean Elab Tactic\n'
                          'elab "native_finish" : tactic => do evalTactic (← `(tactic| exact True.intro))\n')
        env = dict(os.environ, LEAN_PATH=str(root), PATH=str(lean.parent) + os.pathsep + os.environ["PATH"])
        run([lean, "-j1", "-o", source.with_suffix(".olean"), "-c", source.with_suffix(".c"), source], cwd=root, env=env)
        rows = [dict(id="good", cmd="theorem proof : True := by native_finish", target="proof", statement="True"),
                dict(id="bad", cmd="theorem proof : False := by native_finish", target="proof", statement="False")]

        def check(path=None, snapshot=None, expect_refusal=None):
            command = [lean, "-j1", "--turbo", "--mode", "pool", "--jobs", "1", "--spares", "0",
                       "--imports", "TurboNativeFixture", "--scratch", root / "scratch"]
            if path:
                command += ["--native-tactics", path]
            if snapshot:
                command += ["--snapshot", snapshot]
            if expect_refusal:
                got = subprocess.run([str(x) for x in command], capture_output=True, text=True, timeout=120,
                                     input="".join(json.dumps(r) + "\n" for r in rows), env=env)
                assert got.returncode != 0 and expect_refusal in got.stderr, (expect_refusal, got.stderr)
                return None, got.stderr
            got = run(command, input="".join(json.dumps(r) + "\n" for r in rows), env=env)
            answers = [(r["id"], r["ok"], sorted(r["axioms"])) for r in map(json.loads, got.stdout.splitlines())]
            assert [r[1] for r in answers] == [True, False], got.stdout
            return answers, got.stderr

        def check_unread(path):
            # The engine's log cannot fail a run (`logStream` in Turbo/Check.lean): a pool whose standard error has no
            # reader answers as one whose has. The lines on loading a bundle, "loaded" or "disabled", went through
            # Init's `IO.eprintln`, which throws there, and the pool exited 1 without an answer (B551).
            command = [lean, "-j1", "--turbo", "--mode", "pool", "--jobs", "1", "--spares", "0",
                       "--imports", "TurboNativeFixture", "--scratch", root / "scratch", "--native-tactics", path]
            r, w = os.pipe()
            os.close(r)
            try:
                got = subprocess.run([str(x) for x in command], stdout=subprocess.PIPE, stderr=w, text=True,
                                     timeout=120, input="".join(json.dumps(x) + "\n" for x in rows), env=env)
            finally:
                os.close(w)
            assert got.returncode == 0, (path, got.returncode, got.stdout)
            return [(r["id"], r["ok"], sorted(r["axioms"])) for r in map(json.loads, got.stdout.splitlines())]

        ver = parse_core_version(lean)
        bundle = root / "bundle"
        if ver == (4, 35, 0):
            built = run(["python3", tool / "scripts/build-native-tactics.py", "--lean", lean,
                         "--root", "TurboNativeFixture", "--ir-dir", root, "--output", bundle,
                         "--jobs", "2"], cwd=root, env=env)
            print(built.stdout.strip())
            baseline, _ = check()
            native, log = check(bundle)
            assert native == baseline and "native tactics loaded" in log, log
            assert check_unread(bundle) == baseline
            # A snapshot image follows the initializers of the process that saved it, native ones
            # included, so it is good only with the bundle it was saved with.
            with_bundle, without = root / "with.snap", root / "without.snap"
            run([lean, "-j1", "--turbo", "--mode", "pool", "--imports", "TurboNativeFixture",
                 "--native-tactics", bundle, "--save-snapshot", with_bundle], env=env)
            run([lean, "-j1", "--turbo", "--mode", "pool", "--imports", "TurboNativeFixture",
                 "--save-snapshot", without], env=env)
            assert (root / "with.snap.native").exists() and not (root / "without.snap.native").exists()
            imaged, log = check(bundle, with_bundle)
            assert imaged == baseline and "native tactics loaded" in log and "imported snapshot" in log, log
            plain, _ = check(None, without)
            assert plain == baseline
            check(None, with_bundle, expect_refusal="saved with a native tactic bundle")
            check(bundle, without, expect_refusal="saved without a native tactic bundle")
            original = json.loads((bundle / "manifest.json").read_text())
            for fault in ("leanCommit", "leanStamp", "libraryStamp", "module"):
                changed = copy.deepcopy(original)
                if fault == "module":
                    changed["modules"][0]["olean"] = "changed"
                else:
                    changed[fault] = "changed"
                (bundle / "manifest.json").write_text(json.dumps(changed))
                got, log = check(bundle)
                assert got == baseline and "native tactics disabled" in log, (fault, log)
                assert check_unread(bundle) == baseline, fault
            # Every Leaner build of a Lean release has the release's `Lean.githash`, so a bundle made for this build was
            # loaded by another build of the same release, whose code it was not compiled against (B617). Another build
            # here: `lean` and its runtime and core libraries copied, the rest of its library linked.
            (bundle / "manifest.json").write_text(json.dumps(original))
            other = root / "other"
            (other / "bin").mkdir(parents=True)
            (other / "lib" / "lean").mkdir(parents=True)
            shutil.copy(lean, other / "bin" / "lean")
            for entry in (lean.parent.parent / "lib" / "lean").iterdir():
                target = other / "lib" / "lean" / entry.name
                if entry.name.startswith(("libleanshared", "libInit_shared")) and entry.suffix in (".dylib", ".so"):
                    shutil.copy(entry, target)
                else:
                    target.symlink_to(entry)
            command = [other / "bin" / "lean", "-j1", "--turbo", "--mode", "pool", "--jobs", "1", "--spares", "0",
                       "--imports", "TurboNativeFixture", "--scratch", root / "scratch", "--native-tactics", bundle]
            got = subprocess.run([str(x) for x in command], capture_output=True, text=True, timeout=120,
                                 input="".join(json.dumps(r) + "\n" for r in rows), env=env)
            assert "native tactics disabled" in got.stderr and "another build" in got.stderr, got.stderr[-2000:]
            assert got.returncode == 0, got.stderr[-2000:]
            assert [(r["id"], r["ok"], sorted(r["axioms"])) for r in map(json.loads, got.stdout.splitlines())] == \
                baseline, got.stdout
            print("PASS: built native tactic, native/interpreted verdict and axiom parity, identity mismatch fallback, snapshot image bundle checks")
        else:
            refused = subprocess.run(
                ["python3", str(tool / "scripts/build-native-tactics.py"), "--lean", str(lean),
                 "--root", "TurboNativeFixture", "--ir-dir", str(root), "--output", str(bundle), "--jobs", "2"],
                cwd=root, env=env, capture_output=True, text=True, timeout=120,
            )
            assert refused.returncode != 0 and "requires this fork of Lean 4.35.0" in refused.stderr, (
                refused.returncode, refused.stderr
            )
            assert not bundle.exists()
            baseline, _ = check()
            empty_bundle = root / "empty-bundle"
            empty_bundle.mkdir()
            fallback_bundle = root / "fallback-bundle"
            fallback_bundle.mkdir()
            lib_name = "libLeanTurboNative.dylib" if sys.platform == "darwin" else "libLeanTurboNative.so"
            (fallback_bundle / lib_name).write_bytes(b"")
            (fallback_bundle / "manifest.json").write_text(json.dumps({
                "leanVersion": ".".join(map(str, ver)),
                "leanCommit": "fallback",
                "libraryStamp": "fallback",
                "modules": [],
            }))
            for candidate in (empty_bundle, fallback_bundle):
                got, log = check(candidate)
                assert got == baseline, (candidate, got, baseline)
                assert "[leaner] native tactics disabled:" in log, log
                assert "native tactics require 4.35.0" in log, log
                assert "native tactics loaded" not in log, log
            snap = root / "fallback.snap"
            run([lean, "-j1", "--turbo", "--mode", "pool", "--imports", "TurboNativeFixture",
                 "--native-tactics", fallback_bundle, "--save-snapshot", snap], env=env)
            assert not (root / "fallback.snap.native").exists()
            imaged, log = check(fallback_bundle, snap)
            assert imaged == baseline
            assert "[leaner] native tactics disabled:" in log and "native tactics require 4.35.0" in log, log
            assert "imported snapshot" in log, log
            resident = run(
                [lean, "-j1", "--turbo", "--imports", "TurboNativeFixture",
                 "--native-tactics", fallback_bundle],
                input="".join(json.dumps(r) + "\n" for r in rows), env=env,
            )
            res_lines = [json.loads(line) for line in resident.stdout.splitlines()]
            assert res_lines and res_lines[0].get("event") == "ready", res_lines
            res_answers = [(r["id"], r["ok"], sorted(r["axioms"]))
                           for r in res_lines[1:]]
            assert res_answers == baseline, res_answers
            assert "[leaner] native tactics disabled:" in resident.stderr
            assert "native tactics require 4.35.0" in resident.stderr
            print(f"PASS: verified graceful --native-tactics fallback on Lean {'.'.join(map(str, ver))}")


if __name__ == "__main__":
    main()
