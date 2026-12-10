#!/usr/bin/env python3
"""Build a reducible-first fun_prop overlay without changing the Mathlib checkout."""

import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import time


TOOL = Path(__file__).resolve().parent.parent
MODULE = Path("Mathlib/Tactic/FunProp/Elab.lean")
ORIGINAL_SHA256 = "06423f66111b5033ff51b64f92735e91b72758e6bf6d13868e8cf2834e3b3d16"


def digest(path):
    result = hashlib.sha256()
    with path.open("rb") as stream:
        while block := stream.read(1024 * 1024):
            result.update(block)
    return result.hexdigest()


def build_digest(lean):
    """A digest of the Lean build that `lean` belongs to: `lean` itself, a launcher that is the same in every Leaner
    build of a release, and the runtime and core libraries beside it (`lib/lean`), whose code a module"s generated C
    copies where it specializes it. A digest of `lean` alone let an overlay made by one build be compiled into a
    native bundle by another (B618)."""
    lean = Path(lean).resolve()
    lib = lean.parent.parent / "lib" / "lean"
    result = hashlib.sha256(f"lean {digest(lean)}\n".encode())
    for path in sorted(lib.iterdir()) if lib.is_dir() else []:
        if path.name.startswith(("libleanshared", "libInit_shared")) and path.suffix in (".dylib", ".so"):
            result.update(f"{path.name} {digest(path)}\n".encode())
    return result.hexdigest()


def link_package(source, target):
    """Lean selects a whole package root, so retain its untouched siblings too."""
    for path in source.iterdir():
        destination = target / path.name
        if destination.exists():
            if destination.is_dir() and not destination.is_symlink():
                link_package(path, destination)
        else:
            destination.symlink_to(path, target_is_directory=path.is_dir())


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lean", type=Path, required=True)
    parser.add_argument("--mathlib", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    lean, mathlib, output = args.lean.resolve(), args.mathlib.resolve(), args.output.resolve()
    version = subprocess.check_output([str(lean), "--version"], text=True).strip()
    if not version.startswith("Lean (version 4.35.0,"):
        parser.error("requires the matching Lean 4.35.0 toolchain")
    original = mathlib / MODULE
    if not original.is_file() or digest(original) != ORIGINAL_SHA256:
        parser.error("unsupported Mathlib fun_prop source; this overlay requires its pinned source")
    if output.exists():
        parser.error("output already exists; choose a fresh directory")
    dependency_root = mathlib / ".lake/build/lib/lean"
    if not (dependency_root / MODULE.with_suffix(".olean")).is_file():
        parser.error("build the matching Mathlib dependencies first")
    revision = subprocess.check_output(
        ["git", "-C", str(mathlib), "rev-parse", "HEAD"], text=True).strip()
    paths = [dependency_root, *sorted((mathlib / ".lake/packages").glob("*/.lake/build/lib/lean"))]
    env = dict(os.environ, LEAN_PATH=os.pathsep.join(map(str, paths)),
               LEAN_SYSROOT=str(lean.parent.parent), LEAN_NUM_THREADS="1",
               PATH=str(lean.parent) + os.pathsep + os.environ["PATH"])
    source = output / "source" / MODULE
    source.parent.mkdir(parents=True)
    shutil.copyfile(TOOL / "overlays/funprop" / MODULE, source)
    artifact = output / "lean" / MODULE.with_suffix(".olean")
    artifact.parent.mkdir(parents=True)
    native_c = output / "ir" / MODULE.with_suffix(".c")
    native_c.parent.mkdir(parents=True)
    setup = output / "setup.json"
    setup.write_text(json.dumps({"name": "Mathlib.Tactic.FunProp.Elab", "package": "mathlib",
        "isModule": False, "importArts": {}, "dynlibs": [], "plugins": [], "options": {}}) + "\n")
    started = time.monotonic()
    with (output / "build.log").open("w") as log:
        result = subprocess.run(
            [str(lean), "-j1", "--setup", str(setup), "-c", str(native_c), "-o", str(artifact), "-i", str(artifact.with_suffix(".ilean")),
             str(source)], cwd=output / "source", env=env, stdout=log, stderr=subprocess.STDOUT)
    if result.returncode:
        raise SystemExit(f"Overlay compilation failed; inspect {output / 'build.log'}")
    # Record only generated files, before adding read-only links to dependency artifacts.
    artifacts = {str(p.relative_to(output / "lean")): digest(p)
                 for p in (output / "lean").rglob("*") if p.is_file()}
    link_package(dependency_root, output / "lean")
    env["LEAN_PATH"] = str(output / "lean") + os.pathsep + env["LEAN_PATH"]
    checks = []
    for enabled in (True, False):
        result = subprocess.run(
            [str(lean), "-j1", str(TOOL / "overlays/funprop/check.lean")],
            env=dict(env, LEANER_DISABLE_FAST_FUNPROP="0" if enabled else "1"),
            capture_output=True, text=True, timeout=120)
        (output / f"check-{enabled}.log").write_text(result.stdout + result.stderr)
        fast = result.stdout.count("reducible first pass succeeded")
        retries = result.stdout.count("retrying original transparency")
        if result.returncode or (fast, retries) != ((1, 2) if enabled else (0, 0)):
            raise SystemExit(f"Overlay checks failed; inspect {output / f'check-{enabled}.log'}")
        checks.append({"enabled": enabled, "returncode": result.returncode,
                       "fast_successes": fast, "original_retries": retries})
    if digest(original) != ORIGINAL_SHA256:
        raise SystemExit("Mathlib source changed during the build")
    manifest = {"format": "leaner-funprop-overlay/v1", "lean_version": version,
                "lean_sha256": digest(lean), "mathlib_revision": revision,
                "original_source_sha256": ORIGINAL_SHA256, "source_sha256": digest(source),
                "module": "Mathlib.Tactic.FunProp.Elab", "artifacts": artifacts,
                "checks": checks, "build_and_checks_s": time.monotonic() - started,
                "dependency_storage": "Symlinks to the existing immutable Mathlib build"}
    (output / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
    native = {"format": "leaner-native-overlay/v2", "lean_build_sha256": build_digest(lean),
              "modules": {manifest["module"]: {"c": str(native_c.relative_to(output)),
                          "sha256": digest(native_c), "artifacts": artifacts}}}
    (output / "native.json").write_text(json.dumps(native, indent=2) + "\n")
    print(f"Built {output / 'lean'}; both search modes passed the focused checks.")
    print("Prepend that directory to LEAN_PATH when launching Turbo.")


if __name__ == "__main__":
    main()
