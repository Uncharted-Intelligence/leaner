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

# `LEANER_LTO`:
# - `thin-hot` (default): ThinLTO over C++, `turbo.c`, and the ~140 hot Lean Meta/Elab/Turbo/DHashMap
#   modules (with an incremental ThinLTO cache), enabling cross-TU inlining of runtime primitives into
#   hot Lean-generated C without the link time of full-stdlib LTO.
# - `thin-cxx`: ThinLTO over C++ and `turbo.c` only.
# - `thin`: ThinLTO over C++, `turbo.c`, and all Lean-generated C.
# - `off`: builds as the preset says.
# Set `LEANER_CPU_NATIVE=1` for opt-in host-tuned local builds (`-mcpu=native` / `-march=native`);
# release builds stay portable by default.
lto_links() {
  local ld=()
  if [[ $(uname -s) != Darwin ]]; then
    command -v lld >/dev/null || return 1
    ld=(-fuse-ld=lld)
  fi
  local probe status; probe=$(mktemp -d)
  printf 'int helper(void) { return 0; }\n' > "$probe/helper.c"
  printf 'int helper(void); int main(void) { return helper(); }\n' > "$probe/main.c"
  "${CC:-cc}" -flto=thin -c "$probe/helper.c" -o "$probe/helper.o" >/dev/null 2>&1 &&
    "${AR:-ar}" rcs "$probe/libhelper.a" "$probe/helper.o" >/dev/null 2>&1 &&
    "${CC:-cc}" -c "$probe/main.c" -o "$probe/main.o" >/dev/null 2>&1 &&
    "${CC:-cc}" ${ld[@]+"${ld[@]}"} "$probe/main.o" "$probe/libhelper.a" -o "$probe/probe" >/dev/null 2>&1
  status=$?; rm -rf "$probe"; return $status
}
native_cpu_flag() {
  local probe cand
  probe=$(mktemp -d)
  printf 'int main(void) { return 0; }\n' > "$probe/probe.c"
  local candidates=(-march=native -mcpu=native)
  if [[ $(uname -s) == Darwin && $(uname -m) == arm64 ]]; then
    candidates=(-mcpu=native -march=native)
  fi
  for cand in "${candidates[@]}"; do
    if "${CC:-cc}" "$cand" -c "$probe/probe.c" -o "$probe/probe.o" >/dev/null 2>&1; then
      rm -rf "$probe"
      printf '%s\n' "$cand"
      return 0
    fi
  done
  rm -rf "$probe"
  return 1
}

lto_mode=${LEANER_LTO:-thin-hot}
cxx_flags=""
c_flags=""
hot_lto_flags=""
leanc_opts=""
linker_flags=""
case "$lto_mode" in
  thin-hot) cxx_flags="-flto=thin"; c_flags="-flto=thin"; hot_lto_flags="-flto=thin" ;;
  thin-cxx) cxx_flags="-flto=thin"; c_flags="-flto=thin" ;;
  thin) cxx_flags="-flto=thin"; c_flags="-flto=thin"; leanc_opts="-flto=thin" ;;
  off) ;;
  *) printf '%s\n' "LEANER_LTO must be unset, 'thin-hot', 'thin-cxx', 'thin' or 'off'" >&2; exit 2 ;;
esac
if [[ $lto_mode != off ]]; then
  if ! lto_links; then
    printf '%s\n' "the toolchain cannot link with ThinLTO (it needs lld outside macOS); building the preset as it is" >&2
    lto_mode=off
    cxx_flags=""
    c_flags=""
    hot_lto_flags=""
    leanc_opts=""
  elif [[ $(uname -s) != Darwin ]]; then
    # Named here because a build directory configured before lld was installed keeps GNU ld in its cache.
    linker_flags="-fuse-ld=lld"
  fi
fi
if [[ ${LEANER_CPU_NATIVE:-0} == 1 ]]; then
  if cpu_flag=$(native_cpu_flag); then
    cxx_flags="${cxx_flags:+$cxx_flags }$cpu_flag"
    c_flags="${c_flags:+$c_flags }$cpu_flag"
    hot_lto_flags="${hot_lto_flags:+$hot_lto_flags }$cpu_flag"
  else
    printf '%s\n' "warning: LEANER_CPU_NATIVE=1 requested but compiler supports neither -mcpu=native nor -march=native" >&2
  fi
fi
# A profile from `scripts/pgo-hot.py` or `scripts/pgo-cxx.py` guides C++ and (under thin-hot/thin) hot Lean modules.
if [[ -n ${LEANER_PGO_PROFILE:-} ]]; then
  [[ -f $LEANER_PGO_PROFILE ]] || { printf '%s\n' "LEANER_PGO_PROFILE is not a file: $LEANER_PGO_PROFILE" >&2; exit 2; }
  pgo_use="-fprofile-use=$LEANER_PGO_PROFILE -Wno-profile-instr-unprofiled -Wno-profile-instr-out-of-date"
  cxx_flags="${cxx_flags:+$cxx_flags }$pgo_use"
  c_flags="${c_flags:+$c_flags }$pgo_use"
  if [[ $lto_mode == thin ]]; then
    leanc_opts="${leanc_opts:+$leanc_opts }$pgo_use"
  elif [[ $lto_mode == thin-hot || -n $hot_lto_flags ]]; then
    hot_lto_flags="${hot_lto_flags:+$hot_lto_flags }$pgo_use"
  fi
fi
lto_args=(
  "-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=$cxx_flags"
  "-DSTAGE1_CMAKE_C_FLAGS=$c_flags"
  "-DSTAGE1_LEANER_HOT_LTO_FLAGS=$hot_lto_flags"
  "-DSTAGE1_LEANC_OPTS=$leanc_opts"
)
if [[ -n $linker_flags ]]; then
  lto_args+=("-DSTAGE1_LEAN_EXTRA_LINKER_FLAGS=$linker_flags")
fi

cd "$tool_dir/compiler"
"$cmake_bin" --preset release -DUSE_LAKE=OFF ${lto_args[@]+"${lto_args[@]}"} "$@"
make -j"$jobs" -C build/release
