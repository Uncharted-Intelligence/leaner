# Multi-version compiler patches

Leaner builds against every supported upstream Lean release (`>= v4.33.0`,
declared in [lean-versions.json](../lean-versions.json)) by combining stock
upstream Lean source with two layers tracked in [manifest.json](manifest.json):

1. **Additive files (`additive_paths`)** — brand-new Leaner files copied straight
   into the upstream source tree (for example `compiler/src/Lean/Turbo/`,
   `compiler/src/runtime/turbo.c`, `compiler/src/runtime/turbo_compat.h`,
   `compiler/src/kernel/{closure_reduce,flat_expr_map,reduction_rule}.h`, and
   `compiler/src/lake/resident/`).
2. **Modular upstream patch groups (`G1`–`G8`)** — unified diffs written against
   the base upstream release (`base_upstream_version`, currently `v4.35.0`),
   plus per-file version replacements in `overrides/` (`4.33/`, `4.34/`,
   `4.33-4.34/`) for upstream files whose context or APIs differ on older
   releases.

Every file in `G1`–`G8` is applied by
[scripts/build-version.sh](../scripts/build-version.sh) with
`patch -p1 --fuzz=0 --batch --no-backup-if-mismatch`. When an override matches
the target Lean version, `build-version.sh` substitutes that override's diff for
the base group's section for that single file (it does not stack patches on top
of patches). For the base version (`v4.35.0`), the assembled tree
(`build/versions/v4.35.0/src`) must match `compiler/src` byte-for-byte.

## Patch groups

| Group | Patch | Area |
|---|---|---|
| `G1` | [G1-entry-wiring.patch](G1-entry-wiring.patch) | Build wiring, runtime init, `--turbo` entry point |
| `G2` | [G2-process-cancel-stop.patch](G2-process-cancel-stop.patch) | Interrupts, cancellation, `--stop-at-first-error` |
| `G3` | [G3-snapshots-regions.patch](G3-snapshots-regions.patch) | Snapshots, compacted regions, header/import caching |
| `G4` | [G4-kernel-runtime-fastpaths.patch](G4-kernel-runtime-fastpaths.patch) | Kernel and C++ runtime fast paths |
| `G5` | [G5-ir-interp-used-consts.patch](G5-ir-interp-used-consts.patch) | IR interpreter and `used_constants` |
| `G6` | [G6-shared-scope-meta-memos.patch](G6-shared-scope-meta-memos.patch) | `SharedScope` and Meta memoization |
| `G7` | [G7-elab-tactic-search.patch](G7-elab-tactic-search.patch) | Elaborator and tactic-search fast paths |
| `G8` | [G8-lake-resident.patch](G8-lake-resident.patch) | Lake resident compilation hooks |

## Adding a new optimization

1. **Develop and verify in `compiler/` first** (the in-tree `v4.35.0` base):
   - Put new code in additive files whenever possible, keeping changes to
     existing upstream Lean files minimal.
   - Use [Compat.lean](../compiler/src/Lean/Turbo/Compat.lean) or
     [turbo_compat.h](../compiler/src/runtime/turbo_compat.h) for API
     differences across Lean releases.
   - Keep upstream IR ABI unchanged (no signature or `@&` borrow-ownership
     changes to existing upstream Lean declarations).
   - Iterate with `scripts/build.sh` and
     `scripts/check.sh smoke|resident|features|upstream`.

2. **Update `patches/` so every version receives the optimization:**
   - **Additive-only change** inside an existing `additive_paths` entry (such as
     `compiler/src/Lean/Turbo/` or `compiler/src/runtime/turbo.c`): no patch
     changes are needed — `scripts/build-version.sh` copies `additive_paths`
     automatically. If you created a new file outside those entries, add its
     repo-relative path to `additive_paths` in [manifest.json](manifest.json).
   - **Added or changed a compiler test** under `compiler/tests/`: add its
     repo-relative path, and those of its companion files (`.out.expected`,
     `.init.sh`, …), to `test_paths` in [manifest.json](manifest.json).
     `scripts/build-version.sh` copies them into every version's `tests/` on
     each build, outside the patch stamp, so a test change rebuilds nothing,
     and `scripts/check.sh upstream` runs them; an entry
     `{"path": …, "match": ">=4.34.0"}` limits a test to some versions, and
     `"from": …` gives those versions another file in its place (an expected
     output that differs between versions, kept under `overrides/`). When it
     builds `v4.35.0`, `build-version.sh` refuses a file under `compiler/tests/`
     that differs from upstream's and is not listed, since no versioned tree,
     and so no CI run, would test it.
   - **Edited an upstream Lean file**: add the file path (relative to
     `compiler/`, e.g. `src/kernel/expr.cpp`) to the appropriate group's `files`
     list in [manifest.json](manifest.json) (if not already present) and
     regenerate that group's `G<n>-*.patch` against stock upstream `v4.35.0`
     using `diff --git a/<path> b/<path>` headers. For example, to regenerate a
     group patch cleanly from a temporary stock `v4.35.0` checkout:

     ```sh
     # Export stock upstream v4.35.0 into a scratch directory, copy the group's
     # modified files from compiler/, and emit the exact git-format patch.
     tmp=$(mktemp -d)
     git -C build/cache/lean4.git archive v4.35.0 | tar -x -C "$tmp"
     git -C "$tmp" init -q && git -C "$tmp" add -A && git -C "$tmp" commit -q -m base
     for f in src/path/one.lean src/path/two.cpp; do
       cp "compiler/$f" "$tmp/$f"
     done
     git -C "$tmp" diff > patches/G4-kernel-runtime-fastpaths.patch
     rm -rf "$tmp"
     ```

3. **Check patch application and add overrides only where needed:**
   ```sh
   scripts/build-version.sh --dry-run --all
   ```
   If a hunk fails with `--fuzz=0` on an older release (such as `v4.33.0` or
   `v4.34.0`), generate a single-file `git diff` against that stock upstream
   tag, place it under `patches/overrides/<range>/`, and register it under that
   group's `overrides` array in [manifest.json](manifest.json) with a SemVer
   constraint (for example `">=4.33.0,<4.35.0"`). For an upstream file that the
   older releases do not have (such as `v4.35.0`'s `src/runtime/mimalloc.cpp`),
   register `{"match": ..., "file": ..., "absent": true}` instead: its section
   is not applied there, and `build-version.sh` refuses the entry if that
   release has the file after all.

4. **Build, check IR ABI, and test every supported version:**
   ```sh
   scripts/build-version.sh --jobs 8 --all
   diff -rq compiler/src build/versions/v4.35.0/src   # must be empty (the build stops when it is not)
   for v in v4.33.0 v4.34.0 v4.35.0; do
     LEANER_STAGE="$PWD/build/versions/$v/build/release/stage1" scripts/check.sh all
   done
   ```
   Add a regression test and, for performance changes, a paired benchmark
   showing identical verdicts (see [CONTRIBUTING.md](../CONTRIBUTING.md)).

## Supporting a new Lean release

See [Supporting a new Lean release](../docs/building.md#supporting-a-new-lean-release--v4330)
in [docs/building.md](../docs/building.md).
