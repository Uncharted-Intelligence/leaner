# Scripts

## Building, checking and releasing

| script | what it does |
|---|---|
| `build.sh` | builds the in-tree `compiler/` toolchain; see [building](../docs/building.md) |
| `build-version.sh` | obtains stock upstream Lean (`>= v4.33.0`), overlays additive files + `Compat`, applies `patches/manifest.json`, builds `build/versions/<version>/build/release/stage1`, and verifies `check-ir-abi.py`; see [building](../docs/building.md) |
| `leaner-dispatch` | standalone POSIX `sh` dispatcher installed at `~/.leaner/bin/leaner` (packaged at `share/leaner/leaner-dispatch`) that resolves `+version`, `$LEANER_TOOLCHAIN`, and `lean-toolchain` to `~/.leaner/toolchains/<version>/bin/leaner` |
| `check.sh` | runs the test groups: `smoke`, `resident`, `features`, `upstream`, `all`, or `install ARCHIVE` |
| `smoke.sh` | the `smoke` group's first step: the built toolchain elaborates, imports and compiles |
| `package.sh` | packs a built toolchain (`LEANER_STAGE`) as `leaner-<lean_version>.tar.gz` (with `manifest.json` and `share/leaner/leaner-dispatch`) plus `archive.json` |
| `publish-release.sh` | CI's last step on `main`: verifies all `(lean_version, platform)` archives for `lean-versions.json` and publishes `<tag>-<lean_version>-<platform>.tar.gz` assets with `SHA256SUMS` |
| `check-ir-abi.py` | compares what separately compiled code relies on between two compilers (used per version against stock upstream Lean in `build-version.sh`, and against previous builds) |
| `with-macos-test-tools.sh` | adapts GNU-only flags in upstream Lean's tests for macOS |

## Faster builds and faster tactics

| script | what it does |
|---|---|
| `pgo-cxx.py` | profile-guided optimization of the C++ runtime and kernel, in an existing build |
| `build-pgo.py` | a fully profile-guided compiler, in fresh build directories; with `--text-profile`, the profile the builds apply by default |
| `pgo-flags.sh` | the flags with which `build.sh` and `build-version.sh` apply the PGO profile (`LEANER_PGO`) |
| `build-native-tactics.py`, `native_manifest.lean` | a bundle of compiled Mathlib tactics (currently targets Lean `4.35.0`); see [running fast](../docs/performance.md#compiled-tactics) |
| `build-linarith-overlay.py`, `build-funprop-overlay.py` | the Mathlib overlays in [`overlays/`](../overlays) (currently target Lean `4.35.0`) |

## Measuring

These are the instruments behind Leaner's performance work, for a contributor
who changes the checker's speed. Each describes its arguments at its top. The
workload benchmarks keep every verdict they measure, so that a speedup can be
shown not to change one.

- **Whole workloads**: `bench-resident.py` (fresh `lean` processes against one
  resident checker), `bench-resident-paired.py` (paired runs with A/A
  controls), `bench-prepared.py`, `bench-header-cache.py`,
  `bench-header-singleflight.py`, `bench-compiler.py` and `bench-optimization.py`
  (ordinary compilation), and `check-optimization.py`, which runs the checks an
  optimized build must pass.
- **Profiles**: `profile-compiler.py`, `profile-diagnostics.py`,
  `profile-system.py`, `profile-import-finalization.py` and
  `profile-proof-phases.lean`, with `summarize-profile.py`,
  `summarize-optimization.py`, `summarize-import-extensions.py` and
  `summarize-expression-variants.py` to report on what they keep.
- **Microbenchmarks** of one part of Lean each, run with `lean --run`:
  `bench-*.lean` for the kernel (`bench-kernel-*`, `bench-wide-kernel`,
  `bench-inductive-check`), expressions (`bench-expression-*`, with
  `bench-expression-variants.py`, `bench-abstraction-index`,
  `bench-substitutions`, `bench-scalar-rewrites`, `bench-object-sharing`,
  `bench-shared-scope`), imports (`bench-import-*`,
  `bench-specialization-cache`), instance search (`bench-instance-candidates`)
  and checking (`bench-check-phases`, `bench-axiom-closure`, `bench-replay*`,
  `bench-used-constants`).
