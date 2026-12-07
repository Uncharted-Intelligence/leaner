#!/usr/bin/env bash
# SPDX-License-Identifier: Apache-2.0
# The compiler flags with which scripts/build.sh and scripts/build-version.sh apply a profile-guided optimization
# profile to a stage1 build: printed on one line, or nothing when the build goes without a profile, saying why on stderr.
#
# usage: scripts/pgo-flags.sh BUILD_DIR SOURCE_DIR
#
# BUILD_DIR is the build directory (`.../build/release`); the converted profile goes into its `pgo/`. SOURCE_DIR is the
# `src` directory it is configured from. `LEANER_PGO` chooses the profile: unset or `auto`, this repository's
# profiles/pgo/lean.proftext.gz; `off`, none; any other value, the path of a text profile in the same form
# (`.proftext`, or gzip-compressed `.gz`), as `scripts/build-pgo.py --text-profile` writes it.
#
# A text profile is converted by the llvm-profdata of the compiler the build uses: the binary format changes between
# LLVM versions, and Clang reads only those it knows. The profile names the static C++ functions of the runtime and
# kernel by their file under `@LEANER_SRC@/`, which becomes SOURCE_DIR, the path CMake gives the compiler. Without
# Clang or a converter, or when the compiler cannot read the converted profile, the build goes on without it. Functions
# changed since the profile was taken lose their part of it, silently: they are compiled as without a profile.
set -euo pipefail

note() { printf 'PGO: %s\n' "$*" >&2; }

[[ $# -eq 2 ]] || { printf 'usage: %s BUILD_DIR SOURCE_DIR\n' "$0" >&2; exit 2; }
build_dir=$1
source_dir=$2
tool_dir=$(cd "$(dirname "$0")/.." && pwd)

mode=${LEANER_PGO:-auto}
case "$mode" in
  off) exit 0 ;;
  auto)
    profile=$tool_dir/profiles/pgo/lean.proftext.gz
    [[ -f $profile ]] || { note "no profile at $profile; building without one"; exit 0; }
    ;;
  *)
    profile=$mode
    [[ -f $profile ]] || { printf '%s\n' "LEANER_PGO must be unset, 'auto', 'off' or a text profile: $mode" >&2; exit 2; }
    ;;
esac
[[ -d $source_dir ]] || { printf '%s\n' "not a directory: $source_dir" >&2; exit 2; }
# CMake names the C++ files by the directory it was started in, which the system gives it with links resolved.
source_dir=$(cd "$source_dir" && pwd -P)

# The compilers the build uses: a configured build directory keeps them in its CMake cache, whatever CC and CXX say now,
# and a new one takes CC and CXX, or `cc` and `c++`.
cached() {
  [[ -f $build_dir/CMakeCache.txt ]] && sed -n "s/^$1:[A-Z]*=//p" "$build_dir/CMakeCache.txt" | head -n 1
  return 0
}
cc=$(cached CMAKE_C_COMPILER)
cc=${cc:-${CC:-cc}}
cxx=$(cached CMAKE_CXX_COMPILER)
cxx=${cxx:-${CXX:-c++}}
version=$("$cc" --version 2>/dev/null | head -n 1) || version=
[[ $version == *clang* ]] || { note "$cc is not Clang; building without a profile"; exit 0; }

# The llvm-profdata of the compiler's own LLVM: next to the compiler (links resolved), Xcode's for Apple's Clang,
# otherwise the one named for the compiler's major version, otherwise any; the probe below checks that it fits.
find_profdata() {
  local path link major
  if path=$(command -v "$cc" 2>/dev/null) && [[ $path == /* ]]; then
    while [[ -L $path ]]; do
      link=$(readlink "$path")
      case $link in /*) path=$link ;; *) path=$(dirname "$path")/$link ;; esac
    done
    [[ -x $(dirname "$path")/llvm-profdata ]] && { printf '%s\n' "$(dirname "$path")/llvm-profdata"; return 0; }
  fi
  if [[ $version == Apple* ]] && command -v xcrun >/dev/null 2>&1; then
    xcrun --find llvm-profdata 2>/dev/null && return 0
  fi
  major=$(printf '%s\n' "$version" | sed -n 's/.*clang version \([0-9][0-9]*\).*/\1/p')
  for path in ${major:+llvm-profdata-$major} llvm-profdata; do
    command -v "$path" 2>/dev/null && return 0
  done
  return 1
}
profdata=$(find_profdata) || { note "no llvm-profdata for $cc; building without a profile"; exit 0; }

out=$build_dir/pgo
mkdir -p "$out"
replacement=$(printf '%s/' "$source_dir" | sed 's/[\\&|]/\\&/g')
case $profile in
  *.gz) gzip -dc -- "$profile" ;;
  *) cat -- "$profile" ;;
esac | sed "s|^@LEANER_SRC@/|$replacement|" > "$out/lean.proftext"
if ! "$profdata" merge -o "$out/lean.profdata.new" "$out/lean.proftext" > "$out/convert.log" 2>&1; then
  note "$profdata could not convert $profile (see $out/convert.log); building without a profile"
  rm -f "$out/lean.profdata.new"
  exit 0
fi
# The converted profile is named by its contents, so that the flags, which name it, change with it: CMake then compiles
# again what they reach. Under one name for every profile, a configured build directory compiled again only the files
# that had changed, and the ThinLTO link of the C++ failed on objects compiled with two profiles, whose profile
# summaries conflict. An unchanged profile keeps its file and its time, and an earlier one's file goes.
name=lean-$(cksum < "$out/lean.profdata.new" | awk '{ print $1 "-" $2 }').profdata
if cmp -s "$out/lean.profdata.new" "$out/$name"; then
  rm -f "$out/lean.profdata.new"
else
  mv -f "$out/lean.profdata.new" "$out/$name"
fi
for converted in "$out"/lean*.profdata; do
  [[ $converted == "$out/$name" ]] || rm -f -- "$converted"
done

# IR-level profiles report functions changed since training as `-Wbackend-plugin` warnings, one per function.
flags="-fprofile-use=$out/$name -Wno-backend-plugin"
probe=$(mktemp -d)
printf 'int main(void) { return 0; }\n' > "$probe/probe.c"
cp "$probe/probe.c" "$probe/probe.cpp"
status=0
# shellcheck disable=SC2086 # the flags are words
"$cc" $flags -c "$probe/probe.c" -o "$probe/probe-c.o" > "$out/probe.log" 2>&1 &&
  "$cxx" $flags -c "$probe/probe.cpp" -o "$probe/probe-cxx.o" >> "$out/probe.log" 2>&1 || status=$?
rm -rf "$probe"
if [[ $status -ne 0 ]]; then
  note "$cc or $cxx cannot use the profile that $profdata wrote (see $out/probe.log); building without one"
  exit 0
fi
printf '%s\n' "$flags"
