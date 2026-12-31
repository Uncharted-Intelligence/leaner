#!/usr/bin/env bash
# SPDX-License-Identifier: Apache-2.0
# Run Leaner's checks against a built compiler (scripts/build.sh), one group at a time:
#   scripts/check.sh smoke|resident|features|upstream|all
#   scripts/check.sh install ARCHIVE    install a release archive (scripts/package.sh) with install.sh and use it
# LEANER_STAGE selects another stage directory; JOBS bounds the upstream test run.
set -euo pipefail

root=$(cd "$(dirname "$0")/.." && pwd)
raw_stage=${LEANER_STAGE:-$root/compiler/build/release/stage1}
if [[ $raw_stage == /* ]]; then
  stage=$raw_stage
elif [[ -d $raw_stage ]]; then
  stage=$(cd "$raw_stage" && pwd)
else
  stage=$root/$raw_stage
fi
[[ -d $stage ]] && stage=$(cd "$stage" && pwd)
lean=$stage/bin/lean
install_archive=''
if [[ ${1:-} == install && $# -eq 2 ]]; then
  if [[ $2 == /* ]]; then
    install_archive=$2
  else
    install_archive=$PWD/$2
  fi
fi
cd "$root"
unset LEAN_PATH LEAN_SYSROOT LEANER_LEAN LEANER_TOOLCHAIN
export PATH="$stage/bin:$PATH"

require_stage() {
  [[ -x $lean ]] || {
    printf '%s\n' "missing executable lean at $lean (set LEANER_STAGE to a built stage1 directory)" >&2
    exit 1
  }
}

suites() {
  local suite
  for suite in "$@"; do
    printf '== %s\n' "$suite"
    case $suite in
      *.py) python3 "tests/$suite" "$lean" ;;
      *.lean) "$lean" --run "tests/$suite" ;;
    esac
  done
}

smoke() {
  LEANER_STAGE=$stage scripts/smoke.sh
  suites compiler_costs.py runtime_arithmetic.py held_state.py build_config.py
}

resident() {
  suites policy_defaults.py policy_kinds.py resident.py inductives.py prepared.py header_cache.py header_reuse.py \
    candidate_snapshots.py stop_at_first_error.py replay.lean inductive_replay.lean term_wire.lean proof_terms.py proof_terms.lean \
    realize_interrupt.lean batch_homes.lean grouped_order.lean
}

features() {
  suites speed_features.py owner_gone.py candidate_streams.py native_bundle.py native_overlay_runtime.py \
    native_shared_terms.py kernel_binders.py kernel_evaluator.py leaner_command.py docs_examples.py lake_static_libraries.py \
    lake_resident_lookup.py stock_replay.py ir_abi.py
  # Fixture-only tests of the native-bundle builder: they take no `lean`.
  printf '== %s\n' native_overlay.py
  python3 tests/native_overlay.py
  printf '== %s\n' native_presets.py
  python3 tests/native_presets.py
  printf '== %s\n' benchmark_tools.py
  python3 tests/benchmark_tools.py
  printf '== %s\n' python_client.py
  LEANER_LEAN=$lean python3 tests/python_client.py
  printf '== %s\n' leaner_dispatch.py
  python3 tests/leaner_dispatch.py
  printf '== %s\n' release_packaging.py
  LEANER_STAGE=$stage python3 tests/release_packaging.py
}

# The CTest names of Leaner's own compiler tests, `test_paths` in patches/manifest.json, which build-version.sh
# copies into every versioned tree: `elab/foo.lean` for a test file (or the file whose expected output it is), and
# `pkg/foo` for a file of a test directory.
leaner_test_names() {
  python3 - "$root/patches/manifest.json" <<'PY'
import json
import sys

names = set()
for entry in json.load(open(sys.argv[1], encoding="utf-8")).get("test_paths", []):
    path = (entry if isinstance(entry, str) else entry["path"]).split("/tests/", 1)[1]
    parts = path.split("/")
    if len(parts) > 2:
        names.add("/".join(parts[:2]))
    elif ".lean" in path:
        names.add(path[: path.index(".lean") + len(".lean")])
print("|".join(sorted(name.replace(".", "\\.") for name in names)))
PY
}

# Upstream's tests run through `tests/with_stage1_test_env.sh`, which CMake writes into the source tree with the
# binaries of the build directory configured last from that source. Once another build directory has been
# configured from the same source, they run its `lean`, so configure STAGE again first when they name another.
tests_run_with() {
  local dir=$1 cache=$1/CMakeCache.txt src number file named cmake
  [[ -f $cache ]] || return 0
  src=$(sed -n 's/^CMAKE_HOME_DIRECTORY:INTERNAL=//p' "$cache")
  number=$(sed -n 's/^STAGE:[A-Z]*=//p' "$cache")
  file=$src/../tests/with_stage${number:-1}_test_env.sh
  [[ -n $src && -f $file ]] || return 0
  named=$(sed -n "s/.*BUILD_DIR='\([^']*\)'.*/\1/p" "$file")
  [[ -d $named && $(cd "$named" && pwd -P) == "$(cd "$dir" && pwd -P)" ]] && return 0
  cmake=$(sed -n 's/^CMAKE_COMMAND:INTERNAL=//p' "$cache")
  printf '%s\n' "upstream: the tests ran the binaries of ${named:-no build}; configuring $dir again" >&2
  "${cmake:-cmake}" "$dir" >/dev/null
  named=$(sed -n "s/.*BUILD_DIR='\([^']*\)'.*/\1/p" "$file")
  [[ -d $named && $(cd "$named" && pwd -P) == "$(cd "$dir" && pwd -P)" ]] || {
    printf '%s\n' "upstream: $file still names ${named:-no build}, not $dir" >&2
    return 1
  }
}

# Upstream Lean's own tests for the parts Leaner changes: the kernel, the collections, the module system and
# Lake's module builds, archives and caches, with Leaner's own tests beside them. Lake's `query` test is left
# out: it expects `setup.json` pretty-printed, and Leaner's Lake writes it compact.
upstream() {
  local build="" parent
  parent=$(dirname "$stage")
  if [[ -f $stage/CTestTestfile.cmake && -f $stage/Makefile ]]; then
    build=$stage
  elif [[ -f $parent/Makefile ]]; then
    build=$parent
  elif [[ -f $stage/Makefile ]]; then
    build=$stage
  else
    printf '%s\n' "upstream: no CMake/CTest build directory found for LEANER_STAGE=$stage" >&2
    return 1
  fi
  tests_run_with "$stage" || return 1
  local areas ours
  areas='^elab/kernel|^elab/(instantiateMVars(Sharing|Shadow|CrossScope)|synthPendingClassMVars|synthOrderRegression|nat_size_limit)\.lean|^elab_fail/kernel|^elab/sorry|^misc/lean_help|treemap|phashmap|^pkg/module|^pkg/exe_private_lean_import|^compile/module'
  areas+='|^tests/lake/tests/(cache|cacheTransfer|ltar|ltarStable|setupFile|module|rebuild|order|noBuild|trace|srcHash|emptyBuild)/'
  ours=$(leaner_test_names)
  CTEST_PARALLEL_LEVEL=${JOBS:-4} CTEST_OUTPUT_ON_FAILURE=1 make -C "$build" -j"${JOBS:-4}" test ARGS="-R '($areas|^($ours))'"
}

# Install ARCHIVE in a fresh home the way a user would, and check a correct and a wrong file with it.
_chk_install_home=''
_chk_install_work=''
_cleanup_install_tmp() {
  rm -rf "${_chk_install_home:-}" "${_chk_install_work:-}"
  _chk_install_home=''
  _chk_install_work=''
}

install() {
  local archive=$1 home work ver tc_bin disp cur_target
  [[ -f $archive ]] || { printf '%s\n' "missing archive: $archive" >&2; return 1; }
  _chk_install_home=$(mktemp -d)
  _chk_install_work=$(mktemp -d)
  home=$_chk_install_home
  work=$_chk_install_work
  trap '_cleanup_install_tmp' EXIT RETURN

  LEANER_HOME=$home LEANER_ARCHIVE=$archive sh install.sh

  [[ -f $home/current/manifest.json ]] || { printf '%s\n' "missing $home/current/manifest.json" >&2; return 1; }
  ver=$(python3 -c 'import json, sys; print(json.load(open(sys.argv[1], encoding="utf-8"))["lean_version"])' "$home/current/manifest.json")
  tc_bin=$home/toolchains/$ver/bin/leaner
  disp=$home/bin/leaner

  [[ -x $tc_bin ]] || { printf '%s\n' "missing installed toolchain binary: $tc_bin" >&2; return 1; }
  [[ -x $disp && ! -L $disp ]] || { printf '%s\n' "expected independent dispatcher executable at $disp" >&2; return 1; }
  cur_target=$(cd "$home/current" && pwd -P)
  [[ $cur_target == "$(cd "$home/toolchains/$ver" && pwd -P)" ]] || {
    printf '%s\n' "expected $home/current to point to $home/toolchains/$ver, got $cur_target" >&2
    return 1
  }

  printf 'theorem two : 2 + 2 = 4 := by decide\n' > "$work/two.lean"
  printf 'theorem five : 2 + 2 = 5 := by decide\n' > "$work/five.lean"

  (cd "$work" && LEANER_HOME=$home "$disp" version)
  # As a new shell runs it: the dispatcher finds its installation without LEANER_HOME (B681).
  (cd "$work" && unset LEANER_HOME && "$disp" version)
  (cd "$work" && LEANER_HOME=$home "$disp" check two.lean)
  if (cd "$work" && LEANER_HOME=$home "$disp" check five.lean); then
    printf '%s\n' "the installed leaner accepted a wrong proof" >&2; return 1
  fi
  (cd "$work" && LEANER_HOME=$home "$disp" "+$ver" check two.lean)
  printf '%s\n' "$ver" > "$work/lean-toolchain"
  (cd "$work" && LEANER_HOME=$home "$disp" check two.lean)
  if (cd "$work" && LEANER_HOME=$home "$disp" +v4.32.0 version >/dev/null 2>&1); then
    printf '%s\n' "the installed leaner accepted unsupported +v4.32.0" >&2; return 1
  fi

  _cleanup_install_tmp
  trap - EXIT RETURN
  printf '%s\n' "PASS: install.sh installs a working leaner"
}

case ${1:-} in
  smoke|resident|features|upstream) require_stage; "$1" ;;
  install) [[ $# -eq 2 ]] || { printf '%s\n' "usage: $0 install ARCHIVE" >&2; exit 2; }; install "$install_archive" ;;
  all) require_stage; smoke; resident; features; upstream ;;
  *) printf '%s\n' "usage: $0 smoke|resident|features|upstream|all, or install ARCHIVE" >&2; exit 2 ;;
esac
