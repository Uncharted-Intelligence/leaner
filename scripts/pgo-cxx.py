#!/usr/bin/env python3
"""Profile-guided optimization of the C++ runtime and kernel alone, in place in an existing stage1 build tree.

Only the C++ objects (about 125: runtime, kernel, library, mimalloc) are compiled twice, instrumented and then with
the profile; Lean's generated C is left as the tree built it, so the whole step costs two C++ rebuilds and a training
run, not two compiler builds. Bundles bind to the binary: rebuild them afterwards."""
import argparse
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys

WRAPPER = '''#!/bin/sh
# The instrumented toolchain's leanc bakes its profiling flags into every compile; the training bundle is not profiled.
args=""; skip=0
for a in "$@"; do
  if [ $skip = 1 ]; then skip=0; continue; fi
  case "$a" in -fprofile-generate*) ;; -mllvm) skip=1 ;; *) args="$args \\"$a\\"" ;; esac
done
eval exec "${CC:-cc}" $args
'''


def run(command, log, env=None, cwd=None):
    with log.open("w") as stream:
        subprocess.run([str(x) for x in command], stdout=stream, stderr=subprocess.STDOUT, check=True, env=env, cwd=cwd)


def cache_value(cache, name):
    match = re.search(rf"^{name}:[A-Z]+=(.*)$", cache.read_text(), re.M)
    return match.group(1) if match else ""


def without_profile_flags(flags):
    """The tree's own flags, with any earlier profiling run's removed."""
    kept, skip = [], False
    for flag in flags.split():
        if skip:
            skip = False
        elif flag.startswith(("-fprofile-generate", "-fprofile-use")):
            pass
        elif flag == "-mllvm":
            skip = True
        else:
            kept.append(flag)
    return " ".join(kept)


def configure_and_build(args, cxx_flags, linker_flags, log):
    run([args.cmake, f"-DLEAN_EXTRA_CXX_FLAGS={cxx_flags}", f"-DLEAN_EXTRA_LINKER_FLAGS={linker_flags}", args.build],
        log.with_name(log.name + "-configure.log"))
    run(["make", f"-j{args.jobs}", "-C", args.build], log.with_name(log.name + "-build.log"))


def training_overlay(args, env):
    """The linarith overlay for the instrumented toolchain (overlays bind to their compiler), on `LEAN_PATH`."""
    if not args.mathlib:
        return None
    overlay = args.output / "training-overlay"
    run([sys.executable, Path(__file__).with_name("build-linarith-overlay.py"), "--lean", args.build / "bin/lean",
         "--mathlib", args.mathlib, "--output", overlay], args.output / "training-overlay.log", env=env)
    env["LEAN_PATH"] = str(overlay / "lean") + os.pathsep + env.get("LEAN_PATH", "")
    return overlay


def training_bundle(args, env):
    """The core bundle for the instrumented toolchain. The compiler runs while building it and the overlay: those
    profiles, of compiling Mathlib, go to a directory the merge does not read."""
    wrapper = args.output / "cc-unprofiled.sh"
    wrapper.write_text(WRAPPER)
    wrapper.chmod(0o755)
    (args.output / "build-profiles").mkdir(exist_ok=True)
    env = dict(env, LLVM_PROFILE_FILE=str(args.output / "build-profiles" / "%m-%p.profraw"))
    overlay = training_overlay(args, env)
    bundle = args.output / "training-native"
    command = [sys.executable, Path(__file__).with_name("build-native-tactics.py"), "--lean", args.build / "bin/lean",
               "--output", bundle, "--jobs", str(args.jobs), "--preset", "core"]
    if overlay:
        command += ["--overlay", overlay]
    run(command, args.output / "training-native.log", env=dict(env, LEAN_CC=str(wrapper)))
    return bundle, env.get("LEAN_PATH")


def train(args, bundle, env, profiles):
    """Inline mode over each training corpus; every request must be answered and some proof accepted."""
    for corpus in args.train:
        rows = [line for line in corpus.read_text().splitlines() if line.strip()]
        out = args.output / f"training-{corpus.stem}.jsonl"
        with corpus.open() as stdin, out.open("w") as stdout, (args.output / f"training-{corpus.stem}.log").open("w") as stderr:
            subprocess.run([str(args.build / "bin/lean"), "-j1", "--turbo", "--mode", "inline", "--imports", args.imports,
                            "--jobs", "1", "--native-tactics", str(bundle)], stdin=stdin, stdout=stdout, stderr=stderr,
                           check=True, env=dict(env, LLVM_PROFILE_FILE=str(profiles / "%m-%p.profraw")))
        answers = [json.loads(line) for line in out.read_text().splitlines() if line.startswith("{")]
        if len(answers) != len(rows) or not any(a.get("ok") for a in answers):
            raise RuntimeError(f"training on {corpus} answered {len(answers)} of {len(rows)} requests")
        if "native tactics loaded" not in (args.output / f"training-{corpus.stem}.log").read_text():
            raise RuntimeError(f"the training bundle did not load for {corpus}")


def profdata_tool(explicit):
    if explicit:
        return explicit
    if sys.platform == "darwin":
        return subprocess.check_output(["xcrun", "-f", "llvm-profdata"], text=True).strip()
    for name in ("llvm-profdata", "llvm-profdata-18", "llvm-profdata-17", "llvm-profdata-16"):
        if found := shutil.which(name):
            return found
    raise RuntimeError("llvm-profdata not found; pass --profdata")


def parse_arguments():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--build", type=Path, required=True, help="the stage1 build directory, e.g. compiler/build/release/stage1")
    parser.add_argument("--output", type=Path, required=True, help="profiles, logs and the training bundle")
    parser.add_argument("--train", type=Path, action="append", required=True, help="a training corpus (repeatable)")
    parser.add_argument("--imports", default="Mathlib")
    parser.add_argument("--mathlib", type=Path, help="Mathlib checkout: train with the linarith overlay built for the instrumented toolchain")
    parser.add_argument("--jobs", type=int, default=os.cpu_count() or 2)
    parser.add_argument("--cmake", help="defaults to the tree's own cmake")
    parser.add_argument("--profdata", help="llvm-profdata")
    args = parser.parse_args()
    args.build = args.build.resolve()
    # The profiles' paths go into compiler flags that run in the build's directories (B913).
    args.output = args.output.resolve()
    args.output.mkdir(parents=True, exist_ok=True)
    cache = args.build / "CMakeCache.txt"
    args.cmake = args.cmake or cache_value(cache, "CMAKE_COMMAND")
    return args, cache


def instrument_train_apply(args, env, profiles, cxx, link):
    configure_and_build(args, f"{cxx} -fprofile-generate={profiles} -mllvm -vp-counters-per-site=8",
                        f"{link} -fprofile-generate={profiles}", args.output / "instrumented")
    bundle, lean_path = training_bundle(args, env)
    if lean_path:
        env["LEAN_PATH"] = lean_path
    train(args, bundle, env, profiles)
    profile = args.output / "lean.profdata"
    run([profdata_tool(args.profdata), "merge", "-o", profile, *sorted(profiles.glob("*.profraw"))], args.output / "merge.log")
    configure_and_build(args, f"{cxx} -fprofile-use={profile}", link, args.output / "optimized")
    return profile


def main():
    args, cache = parse_arguments()
    cxx = without_profile_flags(cache_value(cache, "LEAN_EXTRA_CXX_FLAGS"))
    link = without_profile_flags(cache_value(cache, "LEAN_EXTRA_LINKER_FLAGS"))
    profiles = args.output / "profiles"
    profiles.mkdir(exist_ok=True)
    for stale in profiles.glob("*.profraw"):
        stale.unlink()
    env = dict(os.environ)
    try:
        profile = instrument_train_apply(args, env, profiles, cxx, link)
    except Exception:
        # The tree must not stay instrumented: an instrumented compiler is slow and writes profiles wherever it runs.
        configure_and_build(args, cxx, link, args.output / "restored")
        raise
    print(profile)
    print("The tree's binary changed twice: rebuild the bundles and snapshots that were bound to it.")


if __name__ == "__main__":
    main()
