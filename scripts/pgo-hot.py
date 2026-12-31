#!/usr/bin/env python3
"""Fast in-place Profile-Guided Optimization for the C++ runtime/kernel AND hot Lean modules.

Recompiles ONLY the ~125 C++ objects, `turbo.c`, and the ~140 already-generated hot Lean C files
(Lean.Meta, Lean.Elab, Lean.Turbo, Lean.{Expr,Level,Environment,MetavarContext,LocalContext},
Std.Data.DHashMap) twice in place in an existing stage1 build tree — zero `.lean` re-elaboration!
Typical turnaround is ~1–2 minutes instead of a full two-stage PGO rebuild, while giving branch
layout, hot/cold splitting, and closure indirect-call promotion (`-vp-counters-per-site=8`) to both
C++ and hot Lean-generated C. Bundles and snapshots bind to the binary: rebuild them afterwards.
"""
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
  case "$a" in -fprofile-generate*|-fprofile-use*|-Wno-profile-instr-*) ;; -mllvm) skip=1 ;; *) args="$args \\"$a\\"" ;; esac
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
    """Strip any earlier profiling flags while preserving ThinLTO and other build flags."""
    kept, skip = [], False
    for flag in flags.split():
        if skip:
            skip = False
        elif flag.startswith(("-fprofile-generate", "-fprofile-use", "-Wno-profile-instr-")):
            pass
        elif flag == "-mllvm":
            skip = True
        else:
            kept.append(flag)
    return " ".join(kept)


def append_flags(base, extra):
    return f"{base} {extra}".strip() if base else extra.strip()


def configure_and_build(args, cxx_flags, c_flags, hot_flags, linker_flags, log):
    run([
        args.cmake,
        f"-DLEAN_EXTRA_CXX_FLAGS={cxx_flags}",
        f"-DCMAKE_C_FLAGS={c_flags}",
        f"-DLEANER_HOT_LTO_FLAGS={hot_flags}",
        f"-DLEAN_EXTRA_LINKER_FLAGS={linker_flags}",
        args.build,
    ], log.with_name(log.name + "-configure.log"))
    run(["make", f"-j{args.jobs}", "-C", args.build], log.with_name(log.name + "-build.log"))


def training_overlay(args, env):
    """Build the linarith overlay for the instrumented toolchain (overlays bind to their compiler)."""
    if not args.mathlib:
        return None
    overlay = args.output / "training-overlay"
    run([
        sys.executable, Path(__file__).with_name("build-linarith-overlay.py"),
        "--lean", args.build / "bin/lean",
        "--mathlib", args.mathlib,
        "--output", overlay,
    ], args.output / "training-overlay.log", env=env)
    env["LEAN_PATH"] = str(overlay / "lean") + os.pathsep + env.get("LEAN_PATH", "")
    return overlay


def training_bundle(args, env):
    """Build the training native bundle (unless --no-bundle or non-Mathlib imports)."""
    if args.no_bundle or args.imports != "Mathlib":
        return None, env.get("LEAN_PATH")
    wrapper = args.output / "cc-unprofiled.sh"
    wrapper.write_text(WRAPPER)
    wrapper.chmod(0o755)
    (args.output / "build-profiles").mkdir(exist_ok=True)
    env = dict(env, LLVM_PROFILE_FILE=str(args.output / "build-profiles" / "%m-%p.profraw"))
    overlay = training_overlay(args, env)
    bundle = args.output / "training-native"
    command = [
        sys.executable, Path(__file__).with_name("build-native-tactics.py"),
        "--lean", args.build / "bin/lean",
        "--output", bundle,
        "--jobs", str(args.jobs),
        "--preset", args.preset,
    ]
    if overlay:
        command += ["--overlay", overlay]
    run(command, args.output / "training-native.log", env=dict(env, LEAN_CC=str(wrapper)))
    return bundle, env.get("LEAN_PATH")


def train(args, bundle, env, profiles):
    """Run inline mode over each training corpus; every request must be answered and some proof accepted."""
    for corpus in args.train:
        rows = [line for line in corpus.read_text().splitlines() if line.strip()]
        out = args.output / f"training-{corpus.stem}.jsonl"
        cmd = [
            str(args.build / "bin/lean"), "-j1", "--turbo", "--mode", "inline",
            "--imports", args.imports, "--jobs", "1",
        ]
        if bundle is not None:
            cmd += ["--native-tactics", str(bundle)]
        with corpus.open() as stdin, out.open("w") as stdout, (args.output / f"training-{corpus.stem}.log").open("w") as stderr:
            subprocess.run(
                cmd, stdin=stdin, stdout=stdout, stderr=stderr, check=True,
                env=dict(env, LLVM_PROFILE_FILE=str(profiles / "%m-%p.profraw")),
            )
        answers = [json.loads(line) for line in out.read_text().splitlines() if line.startswith("{")]
        if len(answers) != len(rows) or not any(a.get("ok") for a in answers):
            raise RuntimeError(f"training on {corpus} answered {len(answers)} of {len(rows)} requests")
        if bundle is not None and "native tactics loaded" not in (args.output / f"training-{corpus.stem}.log").read_text():
            raise RuntimeError(f"the training bundle did not load for {corpus}")


def profdata_tool(explicit):
    if explicit:
        return explicit
    if sys.platform == "darwin":
        return subprocess.check_output(["xcrun", "-f", "llvm-profdata"], text=True).strip()
    for name in ("llvm-profdata", "llvm-profdata-20", "llvm-profdata-19", "llvm-profdata-18", "llvm-profdata-17", "llvm-profdata-16"):
        if found := shutil.which(name):
            return found
    raise RuntimeError("llvm-profdata not found; pass --profdata")


def parse_arguments():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--build", type=Path, required=True, help="the stage1 build directory, e.g. compiler/build/release/stage1")
    parser.add_argument("--output", type=Path, required=True, help="profiles, logs and optional training bundle")
    parser.add_argument("--train", type=Path, action="append", required=True, help="a training corpus JSONL (repeatable)")
    parser.add_argument("--imports", default="Mathlib")
    parser.add_argument("--mathlib", type=Path, help="Mathlib checkout: train with the linarith overlay built for the instrumented toolchain")
    parser.add_argument("--preset", default="core", help="native tactics preset for Mathlib training (default: core)")
    parser.add_argument("--no-bundle", action="store_true", help="train directly without building a native tactics bundle")
    parser.add_argument("--jobs", type=int, default=os.cpu_count() or 2)
    parser.add_argument("--cmake", help="defaults to the tree's own cmake")
    parser.add_argument("--profdata", help="llvm-profdata binary")
    args = parser.parse_args()
    args.build = args.build.resolve()
    args.output = args.output.resolve()
    args.output.mkdir(parents=True, exist_ok=True)
    cache = args.build / "CMakeCache.txt"
    if not cache.is_file():
        parser.error(f"missing CMakeCache.txt in {args.build}")
    args.cmake = args.cmake or cache_value(cache, "CMAKE_COMMAND")
    return args, cache


def instrument_train_apply(args, env, profiles, cxx, cflags, hot, link):
    gen_flags = f"-fprofile-generate={profiles} -mllvm -vp-counters-per-site=8"
    configure_and_build(
        args,
        append_flags(cxx, gen_flags),
        append_flags(cflags, gen_flags),
        append_flags(hot, gen_flags),
        append_flags(link, f"-fprofile-generate={profiles}"),
        args.output / "instrumented",
    )
    bundle, lean_path = training_bundle(args, env)
    if lean_path:
        env["LEAN_PATH"] = lean_path
    train(args, bundle, env, profiles)
    profraws = sorted(profiles.glob("*.profraw"))
    if not profraws:
        raise RuntimeError(f"no .profraw files produced under {profiles}")
    profile = args.output / "lean.profdata"
    run([profdata_tool(args.profdata), "merge", "-o", profile, *profraws], args.output / "merge.log")
    use_flags = f"-fprofile-use={profile} -Wno-profile-instr-unprofiled -Wno-profile-instr-out-of-date"
    configure_and_build(
        args,
        append_flags(cxx, use_flags),
        append_flags(cflags, use_flags),
        append_flags(hot, use_flags),
        link,
        args.output / "optimized",
    )
    return profile


def main():
    args, cache = parse_arguments()
    cxx = without_profile_flags(cache_value(cache, "LEAN_EXTRA_CXX_FLAGS"))
    cflags = without_profile_flags(cache_value(cache, "CMAKE_C_FLAGS"))
    hot = without_profile_flags(cache_value(cache, "LEANER_HOT_LTO_FLAGS"))
    link = without_profile_flags(cache_value(cache, "LEAN_EXTRA_LINKER_FLAGS"))
    profiles = args.output / "profiles"
    profiles.mkdir(exist_ok=True)
    for stale in profiles.glob("*.profraw"):
        stale.unlink()
    env = dict(os.environ)
    try:
        profile = instrument_train_apply(args, env, profiles, cxx, cflags, hot, link)
    except Exception:
        # Never leave the build tree instrumented.
        configure_and_build(args, cxx, cflags, hot, link, args.output / "restored")
        raise
    print(profile)
    print("The tree's binary changed twice: rebuild the bundles and snapshots that were bound to it.")


if __name__ == "__main__":
    main()
