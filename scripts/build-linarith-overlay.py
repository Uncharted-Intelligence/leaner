#!/usr/bin/env python3
"""Build the overlay that remembers linarith's preprocessing and the linear forms of its terms, builds nlinarith's
products and the proof of a certificate by pattern, keeps copies of a hypothesis out of the products and out of
the simplex algorithm, and finds a known atom as the same term, without changing the Mathlib checkout."""

import argparse
import importlib.util
import json
import os
from pathlib import Path
import shutil
import subprocess
import time


TOOL = Path(__file__).resolve().parent.parent
# The replaced modules, in the order they are compiled: a later one imports the ones before.
MODULES = {
    "Mathlib.Tactic.NormNum.Core": "01c849d6b04ae2c51d083da63f381185c530038bdab73cba1c3cb4b2232f5bd8",
    "Mathlib.Util.AtomM": "50ebe5b0b7f93a41052136d6de65e640f0f18828bb7c91127abf285796bc7f45",
    "Mathlib.Tactic.Ring.Common": "75f07cf27cf4b5c7f4b74de36d99ed29766f3e7a7d915581376d3780845eec5b",
    "Mathlib.Tactic.Linarith.Datatypes": "6a975775479f02f0aa90f062a8a4eb5b009c53bbc8f624bbfe348c59edf8391a",
    "Mathlib.Tactic.Linarith.Parsing": "95181671752105fa2524531c035f07bfc45497b4ec8bcbf8478c21d18bbe6a7b",
    "Mathlib.Tactic.Linarith.Preprocessing": "e0c418bd26c721e52a32b46cbc3d6feb831b8bb156eaea93a948be3807464e9f",
    "Mathlib.Tactic.Linarith.Verification": "42747a5f201fbd09302e498c1e601ea6ad69301e9cf60de11774c3c9258d0fd0",
    "Mathlib.Tactic.Linarith.Oracle.SimplexAlgorithm":
        "fb958977e27b834775f006c7ec41e59bb9a5eeab4aba83b77c2e7de2fece1e1c",
    "Mathlib.Tactic.Linarith.Frontend": "74d3a59aafd25d3732cefee2ecf9446000befb08085a4b8f5a553cba9a9becd0",
}
SUFFIXES = (".olean", ".olean.private", ".olean.server", ".ir", ".ir.sig", ".ilean")
DISABLE = "LEANER_DISABLE_LINARITH_MEMO"


def shared():
    """The helpers of the fun_prop overlay builder: `digest`, `build_digest` and `link_package`."""
    path = Path(__file__).with_name("build-funprop-overlay.py")
    spec = importlib.util.spec_from_file_location("funprop_overlay", path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def arguments(digest):
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("--lean", "--mathlib", "--output"):
        parser.add_argument(name, type=Path, required=True)
    args = parser.parse_args()
    lean, mathlib, output = args.lean.resolve(), args.mathlib.resolve(), args.output.resolve()
    version = subprocess.check_output([str(lean), "--version"], text=True).strip()
    if not version.startswith("Lean (version 4.35.0,"):
        parser.error("requires the matching Lean 4.35.0 toolchain")
    if not originals_match(mathlib, digest):
        parser.error("unsupported Mathlib linarith source; this overlay requires its pinned sources")
    if output.exists():
        parser.error("output already exists; choose a fresh directory")
    if not all((mathlib / ".lake/build/lib/lean" / source(name).with_suffix(".olean")).is_file() for name in MODULES):
        parser.error("build the matching Mathlib dependencies first")
    return lean, mathlib, output, version


def source(name):
    return Path(*name.split(".")).with_suffix(".lean")


def originals_match(mathlib, digest):
    return all((mathlib / source(name)).is_file() and digest(mathlib / source(name)) == sha
               for name, sha in MODULES.items())


def environment(lean, mathlib):
    root = mathlib / ".lake/build/lib/lean"
    paths = [root, *sorted((mathlib / ".lake/packages").glob("*/.lake/build/lib/lean"))]
    return dict(os.environ, LEAN_PATH=os.pathsep.join(map(str, paths)),
                LEAN_SYSROOT=str(lean.parent.parent), LEAN_NUM_THREADS="1",
                PATH=str(lean.parent) + os.pathsep + os.environ["PATH"])


def dependency_digests(mathlib, digest):
    """The built artifacts of the original modules, which this build must leave as they are."""
    root = mathlib / ".lake/build/lib/lean"
    paths = [root / source(name).with_suffix(suffix) for name in MODULES for suffix in SUFFIXES]
    return {str(path): digest(path) for path in paths if path.is_file()}


def overlay_root_of(build, output):
    """A complete package root for the built library `build`: real directories down to the replaced modules, so
    that their artifacts are linked file by file, and links to everything else."""
    root = output / "lean"
    for name in MODULES:
        (root / source(name)).parent.mkdir(parents=True, exist_ok=True)
    shared().link_package(build, root)
    return root


def compile_module(lean, output, env, name):
    """Compile one replacement module into `output/compiled`, a directory without links, with its C under
    `output/ir`."""
    module = source(name)
    copy = output / "source" / module
    artifact = output / "compiled" / module.with_suffix(".olean")
    native_c = output / "ir" / module.with_suffix(".c")
    for path in (copy, artifact, native_c):
        path.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(TOOL / "overlays/linarith" / module, copy)
    setup = output / f"setup-{name}.json"
    setup.write_text(json.dumps({"name": name, "package": "mathlib", "isModule": True,
                                 "importArts": {}, "dynlibs": [], "plugins": [], "options": {}}) + "\n")
    command = [str(lean), "-j1", "--setup", str(setup), "-c", str(native_c), "-o", str(artifact),
               "-i", str(artifact.with_suffix(".ilean")), str(copy)]
    with (output / "build.log").open("a") as log:
        if subprocess.run(command, cwd=output / "source", env=env, stdout=log, stderr=subprocess.STDOUT).returncode:
            raise SystemExit(f"Overlay compilation failed; inspect {output / 'build.log'}")


def install_module(output, name):
    """Put a compiled module in the overlay root, where its successors and the checks find it. The link to the
    original is removed, never written through, and nothing is written where a directory link leads outside
    the output."""
    module = source(name)
    for suffix in SUFFIXES:
        built = output / "compiled" / module.with_suffix(suffix)
        target = output / "lean" / module.with_suffix(suffix)
        if output not in target.parent.resolve().parents:
            raise SystemExit(f"Refusing to write outside the output directory: {target}")
        if target.is_symlink():
            target.unlink()
        if built.is_file():
            shutil.copyfile(built, target)


def built_artifacts(output, digest):
    """The files this build generated in the overlay root; everything else there is a link."""
    paths = [source(name).with_suffix(suffix) for name in MODULES for suffix in SUFFIXES]
    return {str(path): digest(output / "lean" / path) for path in paths if (output / "lean" / path).is_file()}


def run_checks(lean, output, env):
    """The focused checks pass with the memo, and fail without it: they require far fewer computations."""
    checks = []
    for enabled in (True, False):
        result = subprocess.run([str(lean), "-j1", str(TOOL / "overlays/linarith/check.lean")],
                                env=dict(env, **({} if enabled else {DISABLE: "1"})),
                                capture_output=True, text=True, timeout=600)
        (output / f"check-{enabled}.log").write_text(result.stdout + result.stderr)
        if (result.returncode == 0) != enabled:
            raise SystemExit(f"Overlay checks failed; inspect {output / f'check-{enabled}.log'}")
        checks.append({"enabled": enabled, "returncode": result.returncode})
    return checks


def write_manifests(output, lean, version, revision, artifacts, checks, seconds, digest, build_digest):
    sources = {name: digest(output / "source" / source(name)) for name in MODULES}
    manifest = {"format": "leaner-linarith-overlay/v2", "lean_version": version,
                "lean_sha256": digest(lean), "mathlib_revision": revision,
                "original_source_sha256": MODULES, "source_sha256": sources,
                "artifacts": artifacts, "checks": checks, "build_and_checks_s": seconds,
                "dependency_storage": "Symlinks to the existing immutable Mathlib build"}
    (output / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
    modules = {}
    for name in MODULES:
        stem, native_c = str(source(name).with_suffix("")), output / "ir" / source(name).with_suffix(".c")
        own = {stem + suffix for suffix in SUFFIXES}
        modules[name] = {"c": str(native_c.relative_to(output)), "sha256": digest(native_c),
                         "artifacts": {k: v for k, v in artifacts.items() if k in own}}
    native = {"format": "leaner-native-overlay/v2", "lean_build_sha256": build_digest(lean), "modules": modules}
    (output / "native.json").write_text(json.dumps(native, indent=2) + "\n")


def main():
    helpers = shared()
    lean, mathlib, output, version = arguments(helpers.digest)
    revision = subprocess.check_output(["git", "-C", str(mathlib), "rev-parse", "HEAD"], text=True).strip()
    env = environment(lean, mathlib)
    dependency = dependency_digests(mathlib, helpers.digest)
    started = time.monotonic()
    root = overlay_root_of(mathlib / ".lake/build/lib/lean", output)
    env["LEAN_PATH"] = str(root) + os.pathsep + env["LEAN_PATH"]
    for name in MODULES:
        compile_module(lean, output, env, name)
        install_module(output, name)
    checks = run_checks(lean, output, env)
    if not originals_match(mathlib, helpers.digest) or dependency_digests(mathlib, helpers.digest) != dependency:
        raise SystemExit("The Mathlib checkout changed during the build")
    artifacts = built_artifacts(output, helpers.digest)
    write_manifests(output, lean, version, revision, artifacts, checks, time.monotonic() - started, helpers.digest,
                    helpers.build_digest)
    print(f"Built {root}; the focused checks passed with the memo and failed without it.")
    print("Prepend that directory to LEAN_PATH when launching Turbo.")


if __name__ == "__main__":
    main()
