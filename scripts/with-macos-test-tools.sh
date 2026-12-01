#!/usr/bin/env bash
# SPDX-License-Identifier: Apache-2.0
# Adapt GNU-only cosmetic/temp-directory flags used by upstream tests on macOS.
# Assertion commands and expected output remain unchanged.
set -euo pipefail

if [[ $(uname -s) == Darwin ]]; then
  mktemp() {
    local arg
    local -a args=()
    for arg in "$@"; do
      case "$arg" in
        --tmpdir) args+=(-p "${TMPDIR:-/tmp}") ;;
        --directory) args+=(-d) ;;
        *) args+=("$arg") ;;
      esac
    done
    command mktemp "${args[@]}"
  }
  diff() {
    local arg
    local -a args=()
    for arg in "$@"; do
      case "$arg" in
        --color=*) ;;
        *) args+=("$arg") ;;
      esac
    done
    command diff "${args[@]}"
  }
  export -f mktemp diff
fi
exec "$@"
