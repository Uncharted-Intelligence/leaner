#!/usr/bin/env python3
"""The linarith overlay builds without changing the Mathlib build it links to, passes its own checks, and leaves
a worker's verdicts and proof terms as they are: every result and linear form it remembers, every product it
builds by pattern, every certificate it finds over distinct hypotheses and every answer of `norm_num`'s `derive`
it remembers equals the one computed (see overlays/linarith/README.md)."""
import importlib.util
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 else "lean"
TOOL = Path(__file__).resolve().parent.parent
STATEMENT = "∀ (x y : ℝ), x / 2 ≤ y → 0 ≤ x → y / 3 ≤ 1 → x ≤ 6"
# `nlinarith` preprocesses its hypotheses more than once in a call, so results are found again even without a
# native bundle, where every call makes its preprocessors anew.
# The first two `nlinarith` steps refute without their products, the third needs the square it adds.
STEPS = ("  intro x y h1 h2 h3\n  have a : x ≤ 2 * y := by nlinarith [h1, h2]\n"
         "  have b : y ≤ 3 := by nlinarith [h3]\n  have c : 0 ≤ x * x := by nlinarith\n")
PROOFS = {"accepted": STEPS + "  nlinarith [a, b]",
          "rejected": STEPS + "  have c : x ≤ 5 := by nlinarith [a, b]\n  nlinarith [a, b]"}


def mathlib_root():
    """The Mathlib checkout whose build is on LEAN_PATH."""
    for entry in os.environ.get("LEAN_PATH", "").split(os.pathsep):
        path = Path(entry)
        if path.parts[-4:] == (".lake", "build", "lib", "lean") and (path.parents[3] / "Mathlib").is_dir():
            return path.parents[3]
    raise unittest.SkipTest("LEAN_PATH has no Mathlib build")


def builder():
    spec = importlib.util.spec_from_file_location("linarith_overlay", TOOL / "scripts/build-linarith-overlay.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def build_files(mathlib):
    """Every file of the Mathlib build with its size and time of change: a build of the overlay changes none."""
    root = mathlib / ".lake/build/lib/lean"
    return {str(path): (path.stat().st_size, path.stat().st_mtime_ns)
            for folder, _, names in os.walk(root) for path in (Path(folder) / name for name in names)}


def verdicts(overlay, extra):
    rows = [dict(id=name, target="t", statement=STATEMENT, cmd=f"theorem t : {STATEMENT} := by\n{proof}")
            for name, proof in PROOFS.items()]
    env = dict(os.environ, **extra)
    if overlay:
        env["LEAN_PATH"] = str(overlay / "lean") + os.pathsep + env["LEAN_PATH"]
    run = subprocess.run([LEAN, "-j1", "--turbo", "--worker", "--imports", "Mathlib"],
                         input="".join(json.dumps(row) + "\n" for row in rows),
                         capture_output=True, text=True, env=env, timeout=600)
    assert run.returncode == 0, run.stderr[-2000:]
    answers = [json.loads(line) for line in run.stdout.splitlines()][1:]
    return {a["id"]: (a["ok"], a["errors"]) for a in answers}


def exported(overlay, directory, extra={}):
    """The accepted proof's declarations, written by a pool run with or without the overlay."""
    row = dict(id="accepted", target="t", statement=STATEMENT,
               cmd=f"theorem t : {STATEMENT} := by\n{PROOFS['accepted']}")
    env = dict(os.environ, **extra)
    if overlay:
        env["LEAN_PATH"] = str(overlay / "lean") + os.pathsep + env["LEAN_PATH"]
    run = subprocess.run([LEAN, "-j1", "--turbo", "--mode", "pool", "--imports", "Mathlib", "--export-terms",
                          str(directory)], input=json.dumps(row) + "\n", capture_output=True, text=True, env=env,
                         timeout=600)
    assert run.returncode == 0 and list(directory.glob("*.olean")), run.stderr[-2000:]
    return directory


class LinarithOverlay(unittest.TestCase):
    def test_install_refuses_a_directory_linked_to_the_dependency(self):
        build = builder()
        name = next(iter(build.MODULES))
        with tempfile.TemporaryDirectory(prefix="turbo-linarith-install-") as directory:
            output, dependency = Path(directory).resolve() / "overlay", Path(directory).resolve() / "dependency"
            original = dependency / build.source(name).with_suffix(".olean")
            compiled = output / "compiled" / build.source(name).with_suffix(".olean")
            for path, text in ((original, "original"), (compiled, "replacement")):
                path.parent.mkdir(parents=True)
                path.write_text(text)
            (output / "lean").mkdir()
            (output / "lean/Mathlib").symlink_to(dependency / "Mathlib", target_is_directory=True)
            with self.assertRaises(SystemExit):
                build.install_module(output, name)
            self.assertEqual(original.read_text(), "original")

    def test_install_replaces_a_link_without_writing_through_it(self):
        build = builder()
        name = next(iter(build.MODULES))
        with tempfile.TemporaryDirectory(prefix="turbo-linarith-install-") as directory:
            output, dependency = Path(directory).resolve() / "overlay", Path(directory).resolve() / "dependency"
            original = dependency / build.source(name).with_suffix(".olean")
            compiled = output / "compiled" / build.source(name).with_suffix(".olean")
            for path, text in ((original, "original"), (compiled, "replacement")):
                path.parent.mkdir(parents=True)
                path.write_text(text)
            build.overlay_root_of(dependency, output)
            build.install_module(output, name)
            installed = output / "lean" / build.source(name).with_suffix(".olean")
            self.assertEqual((original.read_text(), installed.read_text()), ("original", "replacement"))

    def test_overlay_keeps_verdicts_and_remembers(self):
        with tempfile.TemporaryDirectory(prefix="turbo-linarith-overlay-") as directory:
            overlay = Path(directory) / "overlay"
            before = build_files(mathlib_root())
            subprocess.run([sys.executable, str(TOOL / "scripts/build-linarith-overlay.py"), "--lean", LEAN,
                            "--mathlib", str(mathlib_root()), "--output", str(overlay)], check=True, timeout=900)
            self.assertEqual(build_files(mathlib_root()), before)
            shadow = Path(directory) / "shadow.txt"
            plain = verdicts(None, {})
            self.assertEqual({k: v[0] for k, v in plain.items()}, {"accepted": True, "rejected": False})
            self.assertEqual(verdicts(overlay, {}), plain)
            self.assertEqual(verdicts(overlay, {"LEANER_DISABLE_LINARITH_MEMO": "1"}), plain)
            self.assertEqual(verdicts(overlay, {"LEANER_SHADOW_LINARITH": str(shadow)}), plain)
            lines = shadow.read_text().splitlines()
            kinds = ("same", "same pattern", "same certificate", "same form", "same atom")
            for kind in kinds:
                self.assertGreater(lines.count(kind), 0, lines)
            deferred = [line.split()[1] for line in lines if line.startswith("deferred ")]
            self.assertEqual(sorted(set(deferred)), ["with", "without"], lines)
            self.assertEqual([line for line in lines if line not in (*kinds, "same negation")
                              and not line.startswith("deferred ")], [])
            derive = Path(directory) / "derive.txt"
            self.assertEqual(verdicts(overlay, {"LEANER_SHADOW_NORMNUM": str(derive)}), plain)
            self.assertEqual(verdicts(overlay, {"LEANER_DISABLE_NORMNUM_MEMO": "1"}), plain)
            derived = derive.read_text().splitlines()
            self.assertGreater(len(derived), 0)
            self.assertEqual(set(derived), {"same derive"})
            evals = Path(directory) / "evals.txt"
            self.assertEqual(verdicts(overlay, {"LEANER_SHADOW_RING": str(evals)}), plain)
            self.assertEqual(verdicts(overlay, {"LEANER_DISABLE_RING_CACHE": "1"}), plain)
            self.assertEqual(set(evals.read_text().splitlines()) - {"same eval"}, set())
            # A proof found without the products is another term; with them formed first, as Mathlib forms them,
            # every exported declaration is the one found without the overlay.
            eager = {"LEANER_DISABLE_LINARITH_LAZY_PRODUCTS": "1"}
            self.assertEqual(verdicts(overlay, eager), plain)
            terms = [exported(None, Path(directory) / "plain"), exported(overlay, Path(directory) / "with", eager)]
            subprocess.run([LEAN, "--run", str(TOOL / "tests/same_exported_terms.lean"), *map(str, terms)],
                           check=True, timeout=600)


if __name__ == "__main__":
    unittest.main()
