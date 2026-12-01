#!/usr/bin/env bash
# Run a `leaner` command inside a Linux Bubblewrap sandbox with no network and read-only mounts.
# Usage: bwrap.sh <mathlib-project-dir> leaner serve --strict ...
set -euo pipefail

if [[ $# -lt 2 ]]; then
  echo "usage: $0 <project-dir> <leaner-command> [args...]" >&2
  exit 2
fi

project=$(cd "$1" && pwd)
shift

leaner_home="${LEANER_HOME:-$HOME/.leaner}"

normalize_toolchain() {
  local raw="$1"
  raw=$(printf '%s' "$raw" | sed 's/^[[:space:]]*//;s/[[:space:]]*$//')
  raw="${raw#leanprover/lean4:}"
  if [[ -n "$raw" && "$raw" != v* && "$raw" =~ ^[0-9]+\.[0-9]+\.[0-9]+ ]]; then
    raw="v$raw"
  fi
  printf '%s' "$raw"
}

# Check only the mounted project root ($project): parent directories on the host
# are not bind-mounted into bwrap, so leaner-dispatch inside the container
# cannot see any lean-toolchain above $project.
find_lean_toolchain() {
  local dir="$1"
  if [[ -f "$dir/lean-toolchain" ]]; then
    cat "$dir/lean-toolchain"
    return 0
  fi
  return 1
}

tc_spec=""
if [[ "$(basename "${1:-}")" == "leaner" && "${2:-}" == +* ]]; then
  tc_spec="${2#+}"
elif [[ -n "${LEANER_TOOLCHAIN:-}" ]]; then
  tc_spec="$LEANER_TOOLCHAIN"
elif tc_raw=$(find_lean_toolchain "$project"); then
  tc_spec="$tc_raw"
fi

lake_bin="$leaner_home/current/bin/lake"
if [[ -n "$tc_spec" ]]; then
  tc_ver=$(normalize_toolchain "$tc_spec")
  if [[ -x "$leaner_home/toolchains/$tc_ver/bin/lake" ]]; then
    lake_bin="$leaner_home/toolchains/$tc_ver/bin/lake"
  fi
fi

lean_path=$(cd "$project" && "$lake_bin" env printenv LEAN_PATH)

extra_env=()
if [[ -n "${LEANER_TOOLCHAIN:-}" ]]; then
  extra_env+=(--setenv LEANER_TOOLCHAIN "$LEANER_TOOLCHAIN")
fi

exec bwrap \
  --unshare-all \
  --die-with-parent \
  --ro-bind /usr /usr \
  --ro-bind /lib /lib \
  --ro-bind-try /lib64 /lib64 \
  --ro-bind /bin /bin \
  --ro-bind "$leaner_home" /opt/leaner \
  --ro-bind "$project" "$project" \
  --proc /proc \
  --dev /dev \
  --tmpfs /tmp \
  --chdir "$project" \
  --clearenv \
  --setenv LEANER_HOME /opt/leaner \
  ${extra_env[@]+"${extra_env[@]}"} \
  --setenv PATH "/opt/leaner/bin:/opt/leaner/current/bin:/usr/bin:/bin" \
  --setenv HOME /tmp \
  --setenv TMPDIR /tmp \
  --setenv LEAN_PATH "$lean_path" \
  "$@"
