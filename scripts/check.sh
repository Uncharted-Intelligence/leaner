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
  suites compiler_costs.py runtime_arithmetic.py
}

resident() {
  suites policy_defaults.py policy_kinds.py resident.py inductives.py prepared.py header_cache.py header_reuse.py \
    stop_at_first_error.py replay.lean inductive_replay.lean term_wire.lean proof_terms.py proof_terms.lean \
    realize_interrupt.lean
}

features() {
  suites speed_features.py owner_gone.py candidate_streams.py native_bundle.py leaner_command.py docs_examples.py
  printf '== %s\n' python_client.py
  LEANER_LEAN=$lean python3 tests/python_client.py
  printf '== %s\n' leaner_dispatch.py
  python3 tests/leaner_dispatch.py
  printf '== %s\n' release_packaging.py
  LEANER_STAGE=$stage python3 tests/release_packaging.py
}

# Upstream Lean's own tests for the parts Leaner changes: the kernel, the collections and the module system,
# with the regression tests Leaner added beside them.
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
  CTEST_PARALLEL_LEVEL=${JOBS:-4} CTEST_OUTPUT_ON_FAILURE=1 make -C "$build" -j"${JOBS:-4}" test ARGS="-R '(^elab/kernel|^elab/(expr_substitution_fastpaths|betaLetSpine|instantiateMVars(Sharing|Shadow|CrossScope)|expr_scalar_rewrites|expr_abstraction_index|synthInstanceCandidates|synthInstanceEmptyGoals|synthInstanceMemoContext|synthInstanceStuckProblem|processSpawnSharedMemory|nativeAssignmentTraversal|rigidApplicationUnification|synthInstanceGoalSupport|instantiateClosedGoal|whnfOpenCache|sharedScopeTraversal|sharedSupportConstants|sharedScopeAssignments|sharedScopeVisibility|synthInstanceSharedScope|sharedDefEq|synthPendingClassMVars|synthOrderRegression|nat_size_limit|turbo_used_constants|turbo_replay_dependencies|turbo_axiom_closure|import_table_layout)\.lean|^elab_fail/kernel|^elab/sorry|^misc/lean_help|treemap|phashmap|^pkg/module|^pkg/exe_private_lean_import|^compile/(module|betaRevBorrowedABI))'"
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
