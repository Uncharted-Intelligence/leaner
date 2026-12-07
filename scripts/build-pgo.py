#!/usr/bin/env python3
"""Build and train an opt-in Clang PGO compiler in fresh output directories."""
import argparse
from collections import Counter
import contextlib
import gzip
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import time


def run(command, log, **kwargs):
    with log.open("w") as stream:
        subprocess.run([str(x) for x in command], stdout=stream, stderr=subprocess.STDOUT,
                       check=True, **kwargs)


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def build(args, phase, flags, bootstrap, env):
    directory = args.output / phase / "build" / "release"
    command = [args.cmake, "--preset", "release", "-B", directory, "-DUSE_LAKE=OFF",
               "-DCMAKE_C_COMPILER=" + args.cc, "-DCMAKE_CXX_COMPILER=" + args.cxx,
               "-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=" + flags,
               "-DSTAGE1_CMAKE_C_FLAGS=" + flags,
               # `LEANC_OPTS` reaches the compilation and linking of Lean itself and nothing else. The extra linker
               # flags would be baked into `leanc`, which passes them on to everything users compile with it.
               "-DSTAGE1_LEANC_OPTS=" + flags, *args.cmake_arg]
    if bootstrap:
        command.append("-DSTAGE1_PREV_STAGE=" + str(bootstrap))
        command += reuse_fetched(bootstrap, directory)
    run(command, args.output / f"{phase}-configure.log", cwd=args.source, env=env)
    run(["make", "-j" + str(args.jobs), "-C", directory],
        args.output / f"{phase}-build.log", env=env)
    return directory / "stage1"


@contextlib.contextmanager
def tests_kept(source):
    """Upstream's tests run through `tests/with_stage1_test_env.sh` (and its bench twin), which CMake writes into the
    source tree, naming the binaries of the build directory configured last from it. These builds configure two more
    from the same source, so the scripts are put back afterwards: the normal build's tests keep running its own
    binaries."""
    tests = source / "tests"
    saved = {path: path.read_bytes() for path in tests.glob("with_stage*_env.sh")}
    try:
        yield
    finally:
        for path in tests.glob("with_stage*_env.sh"):
            if path not in saved:
                path.unlink()
        for path, data in saved.items():
            path.write_bytes(data)


UNPROFILED_CC = """#!/bin/sh
# The instrumented leanc bakes its profiling flags into every compile; the training bundle's own code is not profiled,
# and its shared library then links without the profile runtime.
args=""; skip=0
for a in "$@"; do
  if [ $skip = 1 ]; then skip=0; continue; fi
  case "$a" in -fprofile-generate*) ;; -mllvm) skip=1 ;; *) args="$args \\"$a\\"" ;; esac
done
eval exec "${CC:-cc}" $args
"""


def reuse_fetched(bootstrap, directory):
    """What the bootstrap's build fetched from GitHub, `leantar` and the mimalloc sources, so a fresh configure
    does not download them again: a refused download fails the configure, and GitHub refuses now and then."""
    fetched = bootstrap.parent / "leantar"
    if fetched.is_dir() and not (directory / "leantar").exists():
        directory.mkdir(parents=True, exist_ok=True)
        shutil.copytree(fetched, directory / "leantar", symlinks=True)
    # Copied to the place the declaration names, which stage1 reads mimalloc.h from, and named to FetchContent.
    mimalloc = bootstrap.parent / "mimalloc" / "src" / "mimalloc"
    if not (mimalloc / "CMakeLists.txt").is_file():
        return []
    copy = directory / "mimalloc" / "src" / "mimalloc"
    if not copy.exists():
        shutil.copytree(mimalloc, copy, symlinks=True)
    return ["-DFETCHCONTENT_SOURCE_DIR_MIMALLOC=" + str(copy)]


def native_bundle(args, toolchain, env):
    """A bundle for the instrumented build, so that training runs tactics as checking them does."""
    wrapper = args.output / "cc-unprofiled.sh"
    wrapper.write_text(UNPROFILED_CC)
    wrapper.chmod(0o755)
    output = args.output / "training-native"
    run([sys.executable, Path(__file__).with_name("build-native-tactics.py"), "--lean", toolchain / "bin" / "lean",
         "--output", output, "--jobs", str(args.jobs), "--preset", args.train_native],
        args.output / "training-native.log", env=dict(env, LEAN_CC=str(wrapper), CC=args.cc))
    return output


def run_training(args, toolchain, env, name, flags, rows):
    command = [toolchain / "bin" / "lean", "-j1", "--turbo", "--mode", "inline", "--imports", args.imports,
               "--jobs", "1", "--heartbeats", str(args.heartbeats), *flags]
    output = args.output / f"training-{name}.jsonl"
    with args.train.open() as input_stream, output.open("w") as out, (args.output / f"training-{name}.log").open("w") as err:
        subprocess.run([str(x) for x in command], stdin=input_stream, stdout=out,
                       stderr=err, check=True, timeout=args.timeout, env=env)
    results = [json.loads(line) for line in output.read_text().splitlines()]
    if Counter(r["id"] for r in results) != Counter(r["id"] for r in rows):
        raise RuntimeError("training did not answer every request exactly once")
    if not any(r.get("ok") for r in results):
        raise RuntimeError("training accepted no proofs")
    return dict(requests=len(rows), accepted=sum(bool(r.get("ok")) for r in results))


def train(args, toolchain, env):
    rows = [json.loads(line) for line in args.train.read_text().splitlines() if line.strip()]
    if not rows or any(not all(k in r for k in ("id", "cmd", "target", "statement")) for r in rows):
        raise ValueError("training requires nonempty v2 requests with trusted target and statement")
    runs = {"interpreted": run_training(args, toolchain, env, "interpreted", [], rows)}
    if args.train_native:
        bundle = native_bundle(args, toolchain, env)
        runs["native"] = run_training(args, toolchain, env, "native", ["--native-tactics", bundle], rows)
    return runs


# Clang names a static function in a profile `FILE;NAME`, FILE as the compiler was given it. CMake gives the C++ files
# of the runtime and kernel absolute paths, so the text profile names their source directory by this placeholder, which
# scripts/pgo-flags.sh replaces with the building tree's. Lean's generated C is compiled from `src` with a path relative
# to the build directory: these files are named as the standard layout names them, `src` next to `build/release` (the
# in-tree build and scripts/build-version.sh's trees alike). Only closed terms and their initializers are static there.
SOURCE_PLACEHOLDER = "@LEANER_SRC@/"
STANDARD_TEMP = "../build/release/stage1/lib/temp/"
# A call target in a file of the training build's own (`leanc`'s main, the Lake worker's temporary directory), which no
# other build names alike.
BUILD_PLACEHOLDER = "@LEANER_BUILD@/"


def write_text_profile(args, profile, stage1):
    """The profile as scripts/build.sh and scripts/build-version.sh apply it by default (docs/building.md): LLVM's
    sparse text format, which every Clang's own llvm-profdata converts to the binary format that Clang reads, with no
    path of the machine that trained it, compressed reproducibly (gzip -9, no name or time). LLVM reads the format by
    position, skipping blank and `#` lines: a header (`:ir`), then per function its name, hash, counters and value
    profiles (call targets, `NAME:COUNT`). The functions of files only the training build had are left out: initializers
    run once, whose names no other build gives."""
    text = subprocess.run([str(args.profdata), "merge", "--sparse", "--text", "-o", "-", str(profile)],
                          check=True, capture_output=True, text=True).stdout
    source = str(args.source / "src") + "/"
    temp = os.path.relpath(stage1 / "lib" / "temp", args.source / "src") + "/"
    lines = text.split("\n")
    start = 0
    while start < len(lines) and lines[start].startswith(("#", ":")):
        start += 1
    records, dropped = [], []
    for record in "\n".join(lines[start:]).split("\n\n"):
        record = record.strip("\n")
        if not record:
            continue
        kept = []
        for n, line in enumerate(record.split("\n")):
            file, sep, rest = line.partition(";")
            if sep and not line.startswith("#"):
                if line.startswith(source):
                    line = SOURCE_PLACEHOLDER + line[len(source):]
                elif line.startswith(temp):
                    line = STANDARD_TEMP + line[len(temp):]
                elif n == 0:
                    dropped.append(line)
                    break
                else:
                    line = BUILD_PLACEHOLDER + os.path.basename(file) + sep + rest
            kept.append(line)
        else:
            records.append("\n".join(kept))
    data = "\n".join(lines[:start]) + "\n" + "\n\n".join(records) + "\n"
    local = [line for line in data.split("\n") if line.startswith("/") or str(args.output) in line or
             str(args.source) in line or ("/lib/temp/" in line and not line.startswith(STANDARD_TEMP))]
    if local:
        raise RuntimeError(f"{len(local)} lines of the text profile still name a local path, the first: {local[0]!r}")
    args.text_profile.parent.mkdir(parents=True, exist_ok=True)
    with args.text_profile.open("wb") as raw, gzip.GzipFile(filename="", mode="wb", fileobj=raw, compresslevel=9,
                                                             mtime=0) as stream:
        stream.write(data.encode())
    return dict(functions=len(records), left_out=len(dropped), bytes=args.text_profile.stat().st_size,
                sha256=digest(args.text_profile))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--train", type=Path, required=True, action="append",
                        help="a corpus of requests to train on; given more than once, their rows in that order")
    parser.add_argument("--text-profile", type=Path,
                        help="also write the profile in the form the build scripts apply by default, such as "
                             "profiles/pgo/lean.proftext.gz")
    parser.add_argument("--profile-only", action="store_true",
                        help="stop once the profile is written, without building the optimized compiler")
    parser.add_argument("--source", type=Path, default=Path(__file__).resolve().parents[1] / "compiler")
    parser.add_argument("--bootstrap", type=Path, help="existing unmodified stage0 toolchain")
    parser.add_argument("--jobs", type=int, default=2)
    parser.add_argument("--imports", default="Std")
    parser.add_argument("--heartbeats", type=int, default=200000)
    parser.add_argument("--timeout", type=int, default=600)
    parser.add_argument("--lto", action="store_true", help="also link the optimized build with ThinLTO")
    parser.add_argument("--mathlib-env", type=Path,
                        help="JSON of the environment for training against Mathlib; the builds do not see it")
    parser.add_argument("--cmake-arg", action="append", default=[],
                        help="passed to both configurations, for example to pin a dependency a fresh configuration would choose anew")
    parser.add_argument("--train-native", choices=("core", "mathlib"),
                        help="train a second time with this native bundle, built for the instrumented compiler")
    parser.add_argument("--cmake", default=shutil.which("cmake"))
    parser.add_argument("--cc", default=shutil.which("clang"))
    parser.add_argument("--cxx", default=shutil.which("clang++"))
    parser.add_argument("--profdata", default=shutil.which("llvm-profdata"))
    args = parser.parse_args()
    if args.profdata is None and shutil.which("xcrun"):
        args.profdata = subprocess.check_output(["xcrun", "--find", "llvm-profdata"], text=True).strip()
    if not all((args.cmake, args.cc, args.cxx, args.profdata)):
        parser.error("Clang, clang++, matching llvm-profdata and CMake are required")
    for field in ("output", "source", "bootstrap", "mathlib_env", "text_profile"):
        if getattr(args, field) is not None:
            setattr(args, field, getattr(args, field).resolve())
    args.train = [path.resolve() for path in args.train]
    if args.output.exists():
        parser.error("output already exists; use a fresh directory to preserve prior builds")
    if not all(path.is_file() for path in args.train) or args.heartbeats <= 0 or args.timeout <= 0 or args.jobs <= 0:
        parser.error("training file, positive heartbeats and timeout are required")
    if args.profile_only and not args.text_profile:
        parser.error("--profile-only writes only the text profile: give --text-profile")
    args.output.mkdir(parents=True)
    profiles = args.output / "profiles"
    profiles.mkdir()
    if len(args.train) == 1:
        args.train = args.train[0]
    else:
        joined = args.output / "training.jsonl"
        joined.write_text("".join(path.read_text().rstrip("\n") + "\n" for path in args.train))
        args.train = joined
    env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
    env["LEAN_NUM_THREADS"] = str(args.jobs)
    env["PATH"] = str(Path(args.cmake).parent) + os.pathsep + env["PATH"]
    started = time.time()
    metadata = dict(source=str(args.source), training_sha256=digest(args.train), jobs=args.jobs,
                    compiler=subprocess.check_output([args.cc, "--version"], text=True), started=started)
    try:
        metadata["source_commit"] = subprocess.check_output(
            ["git", "-C", args.source, "rev-parse", "HEAD"], text=True, stderr=subprocess.DEVNULL).strip()
        metadata["source_status"] = subprocess.check_output(
            ["git", "-C", args.source, "status", "--porcelain", "--", "."], text=True, stderr=subprocess.DEVNULL)
    except subprocess.CalledProcessError:
        # An exported tree (no repository) still builds; record that no commit is known.
        metadata["source_commit"] = None
        metadata["source_status"] = None
    (args.output / "build.json").write_text(json.dumps(metadata, indent=2) + "\n")
    with tests_kept(args.source):
        # IR-level instrumentation: measured well ahead of the front-end form (`-fprofile-instr-generate`).
        # Closures make indirect calls common, and the default counters per call site overflow on them.
        instrumented = build(args, "instrumented", f"-fprofile-generate={profiles} -mllvm -vp-counters-per-site=8",
                             args.bootstrap, env)
        training_env = dict(env, LLVM_PROFILE_FILE=str(profiles / "%m-%p.profraw"))
        if args.mathlib_env:
            training_env.update(json.loads(args.mathlib_env.read_text()))
        metadata["training"] = train(args, instrumented, training_env)
        raw = sorted(profiles.glob("*.profraw"))
        if not raw:
            raise RuntimeError("training produced no profiles")
        profile = profiles / "lean.profdata"
        run([args.profdata, "merge", "-o", profile, *raw], args.output / "merge.log")
        run([args.profdata, "show", "--all-functions", "--counts", profile], args.output / "profile-summary.log")
        if args.text_profile:
            metadata["text_profile"] = dict(path=str(args.text_profile), **write_text_profile(args, profile, instrumented))
        if args.profile_only:
            metadata.update(seconds=time.time() - started, profile_sha256=digest(profile))
            (args.output / "build.json").write_text(json.dumps(metadata, indent=2) + "\n")
            print(args.text_profile)
            return
        bootstrap = args.bootstrap or instrumented.parent / "stage0"
        flags = "-fprofile-use=" + str(profile)
        optimized = build(args, "optimized", flags + " -flto=thin" if args.lto else flags, bootstrap, env)
    metadata.update(toolchain=str(optimized), seconds=time.time() - started,
                    profile_sha256=digest(profile), version=subprocess.check_output(
                        [optimized / "bin" / "lean", "--version"], text=True).strip())
    (args.output / "build.json").write_text(json.dumps(metadata, indent=2) + "\n")
    print(optimized / "bin" / "lean")
    print("Run the regression suite and held-out paired benchmark before selecting this build.")


if __name__ == "__main__":
    main()
