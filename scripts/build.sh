#!/usr/bin/env bash
# SPDX-License-Identifier: Apache-2.0
set -euo pipefail

tool_dir=$(cd "$(dirname "$0")/.." && pwd)
cmake_bin=${CMAKE:-cmake}
jobs=${JOBS:-2}
case "$jobs" in
  ''|*[!0-9]*|0) printf '%s\n' 'JOBS must be a positive integer' >&2; exit 2 ;;
esac

if [[ $(uname -s) == Darwin ]] && command -v brew >/dev/null; then
  for dependency in gmp libuv openssl@3; do
    dependency_prefix=$(brew --prefix "$dependency")
    export CMAKE_PREFIX_PATH="$dependency_prefix${CMAKE_PREFIX_PATH:+:$CMAKE_PREFIX_PATH}"
    export PKG_CONFIG_PATH="$dependency_prefix/lib/pkgconfig${PKG_CONFIG_PATH:+:$PKG_CONFIG_PATH}"
  done
fi

# `LEANER_LTO=thin` links the compiler with ThinLTO: 3.1% less checking time on the CI and Mathlib proofs
# built this way, with no training; the flags reach Lean's own compilation and linking and nothing users
# compile with it.
# ThinLTO over the C++ runtime and kernel is the default: 3.1% fewer instructions on the CI proofs for about
# 30 s more of link work when a C++ file changes. 'thin' extends it to Lean's generated C (another percent, and
# a link that is long on a small host); 'off' builds as the preset says.
# Whether this toolchain links ThinLTO objects the way the build does. The C++ objects are LLVM bitcode and
# Lean links them without `-flto`, so the linker has to read bitcode itself: ld64 on macOS, lld elsewhere.
# GNU ld refuses them ("member ... in archive is not an object"): without `-flto` clang loads no LLVM plugin.
# The compiler probed is the one the build uses: a configured build directory keeps its compiler in the CMake cache,
# whatever CC says now, and a new one takes CC, or `cc`.
build_cc() {
  local cached=
  [[ -f $1/CMakeCache.txt ]] && cached=$(sed -n 's/^CMAKE_C_COMPILER:[A-Z]*=//p' "$1/CMakeCache.txt")
  printf '%s\n' "${cached:-${CC:-cc}}"
}
lto_links() {
  local cc ld=()
  cc=$(build_cc "$1")
  if [[ $(uname -s) != Darwin ]]; then
    command -v lld >/dev/null || return 1
    ld=(-fuse-ld=lld)
  fi
  local probe status; probe=$(mktemp -d)
  printf 'int main(void) { return 0; }\n' > "$probe/probe.c"
  "$cc" -flto=thin -c "$probe/probe.c" -o "$probe/probe.o" >/dev/null 2>&1 &&
    "$cc" ${ld[@]+"${ld[@]}"} "$probe/probe.o" -o "$probe/probe" >/dev/null 2>&1
  status=$?; rm -rf "$probe"; return $status
}
lto_args=(-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=-flto=thin)
case "${LEANER_LTO:-thin-cxx}" in
  thin-cxx) ;;
  thin) lto_args=(-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=-flto=thin -DSTAGE1_CMAKE_C_FLAGS=-flto=thin -DSTAGE1_LEANC_OPTS=-flto=thin) ;;
  off) lto_args=(-DSTAGE1_LEAN_EXTRA_CXX_FLAGS= ) ;;
  *) printf '%s\n' "LEANER_LTO must be unset, 'thin-cxx', 'thin' or 'off'" >&2; exit 2 ;;
esac
if [[ ${LEANER_LTO:-thin-cxx} != off ]]; then
  if ! lto_links "$tool_dir/compiler/build/release"; then
    printf '%s\n' "$(build_cc "$tool_dir/compiler/build/release") cannot link with ThinLTO (it needs lld outside macOS); building the preset as it is" >&2
    lto_args=(-DSTAGE1_LEAN_EXTRA_CXX_FLAGS= )
  elif [[ $(uname -s) != Darwin ]]; then
    # Named here because a build directory configured before lld was installed keeps GNU ld in its cache.
    lto_args+=(-DSTAGE1_LEAN_EXTRA_LINKER_FLAGS=-fuse-ld=lld)
  fi
fi
# A profile from `scripts/pgo-cxx.py` guides the C++ runtime and kernel: 3 to 4% less checking time, no
# other object touched. The path must exist; a missing file is a wrong invocation, not a plain build.
if [[ -n ${LEANER_PGO_PROFILE:-} ]]; then
  [[ -f $LEANER_PGO_PROFILE ]] || { printf '%s\n' "LEANER_PGO_PROFILE is not a file: $LEANER_PGO_PROFILE" >&2; exit 2; }
  lto_args[0]+=" -fprofile-use=$LEANER_PGO_PROFILE"
fi

cd "$tool_dir/compiler"
"$cmake_bin" --preset release -DUSE_LAKE=OFF ${lto_args[@]+"${lto_args[@]}"} "$@"
make -j"$jobs" -C build/release
