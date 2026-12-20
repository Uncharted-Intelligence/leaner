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

# ThinLTO over the C++ runtime and kernel is the default: 3.1% fewer instructions on the CI proofs for about
# 30 s more of link work when a C++ file changes. `LEANER_LTO=thin` extends it to Lean's generated C, with no
# training: 4.4% less checking time than the default on the Mathlib proofs docs/building.md measures, and a
# link that is long on a small host. The flags reach Lean's own compilation and linking and nothing users
# compile with it. 'off' builds as the preset says.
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
cxx_flags=-flto=thin
c_flags=
case "${LEANER_LTO:-thin-cxx}" in
  thin-cxx) ;;
  thin) c_flags=-flto=thin ;;
  off) cxx_flags= ;;
  *) printf '%s\n' "LEANER_LTO must be unset, 'thin-cxx', 'thin' or 'off'" >&2; exit 2 ;;
esac
link_args=()
if [[ ${LEANER_LTO:-thin-cxx} != off ]]; then
  if ! lto_links "$tool_dir/compiler/build/release"; then
    printf '%s\n' "$(build_cc "$tool_dir/compiler/build/release") cannot link with ThinLTO (it needs lld outside macOS); building the preset as it is" >&2
    cxx_flags=
    c_flags=
  elif [[ $(uname -s) != Darwin ]]; then
    # Named here because a build directory configured before lld was installed keeps GNU ld in its cache.
    link_args=(-DSTAGE1_LEAN_EXTRA_LINKER_FLAGS=-fuse-ld=lld)
  fi
fi
# Profile-guided optimization is the default: profiles/pgo/lean.proftext.gz, trained on Mathlib proofs outside the
# benchmark corpus, guides Lean's generated C, the runtime and the kernel (docs/building.md); `LEANER_PGO=off` builds
# without it, and scripts/pgo-flags.sh says when the compiler cannot use it. A profile from `scripts/pgo-cxx.py`
# (`LEANER_PGO_PROFILE`) replaces it and guides the C++ runtime and kernel alone. Its path must exist; a missing file
# is a wrong invocation, not a plain build.
if [[ -n ${LEANER_PGO_PROFILE:-} ]]; then
  [[ -f $LEANER_PGO_PROFILE ]] || { printf '%s\n' "LEANER_PGO_PROFILE is not a file: $LEANER_PGO_PROFILE" >&2; exit 2; }
  # The compiler reads it from each object's build directory: a path relative to here named nothing there (B913).
  LEANER_PGO_PROFILE=$(cd "$(dirname "$LEANER_PGO_PROFILE")" && pwd -P)/$(basename "$LEANER_PGO_PROFILE")
  cxx_flags+="${cxx_flags:+ }-fprofile-use=$LEANER_PGO_PROFILE"
else
  pgo_flags=$("$tool_dir/scripts/pgo-flags.sh" "$tool_dir/compiler/build/release" "$tool_dir/compiler/src")
  if [[ -n $pgo_flags ]]; then
    cxx_flags+="${cxx_flags:+ }$pgo_flags"
    c_flags+="${c_flags:+ }$pgo_flags"
  fi
fi
# The C flags are given even when empty: the CMake cache would keep an earlier configuration's.
lto_args=("-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=$cxx_flags" "-DSTAGE1_CMAKE_C_FLAGS=$c_flags" "-DSTAGE1_LEANC_OPTS=$c_flags"
          ${link_args[@]+"${link_args[@]}"})

cd "$tool_dir/compiler"
"$cmake_bin" --preset release -DUSE_LAKE=OFF ${lto_args[@]+"${lto_args[@]}"} "$@"
make -j"$jobs" -C build/release
