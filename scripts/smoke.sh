#!/usr/bin/env bash
# SPDX-License-Identifier: Apache-2.0
set -euo pipefail

tool_dir=$(cd "$(dirname "$0")/.." && pwd)
stage="${LEANER_STAGE:-$tool_dir/compiler/build/release/stage1}"
scratch=$(mktemp -d "${TMPDIR:-/tmp}/leaner-smoke.XXXXXX")
trap 'rm -rf "$scratch"' EXIT
unset LEAN_PATH LEAN_SYSROOT
export PATH="$stage/bin:$PATH"

"$stage/bin/lean" --version
"$stage/bin/lake" --version
cat > "$scratch/Smoke.lean" <<'LEAN'
import Std
/-! Exercise theorem elaboration, library imports, and executable code. -/
theorem add_zero_v2 (n : Nat) : n + 0 = n := by simp
theorem arithmetic_v2 : (7 : Nat) * 6 = 42 := by decide
def main : IO Unit := IO.println "leaner smoke OK"
LEAN
cd "$scratch"
"$stage/bin/lean" -o Smoke.olean -c Smoke.c Smoke.lean
"$stage/bin/lean" --run Smoke.lean > interpreted.out
"$stage/bin/leanc" -o smoke Smoke.c
./smoke > compiled.out
printf '%s\n' 'leaner smoke OK' > expected.out
diff -u expected.out interpreted.out
diff -u expected.out compiled.out
printf 'import Smoke\nexample : (7 : Nat) * 6 = 42 := arithmetic_v2\n' > Import.lean
LEAN_PATH="$scratch" "$stage/bin/lean" Import.lean
printf 'example : False := by exact True.intro\n' > Invalid.lean
if "$stage/bin/lean" Invalid.lean > invalid.out 2>&1; then
  printf '%s\n' 'ERROR: invalid proof was accepted' >&2
  exit 1
fi
grep -q 'error:' invalid.out
mkdir lake-smoke
cd lake-smoke
cat > lakefile.toml <<'TOML'
name = "turboSmoke"
defaultTargets = ["smoke"]
[[lean_exe]]
name = "smoke"
root = "Main"
TOML
printf 'def main : IO Unit := IO.println "leaner smoke OK"\n' > Main.lean
"$stage/bin/lake" build
./.lake/build/bin/smoke > lake.out
diff -u ../expected.out lake.out
printf '%s\n' 'PASS: source build smoke checks'
