# Working on Leaner

- Leaner supports Lean 4 `>= v4.33.0` (`lean-versions.json`; in-tree default
  `compiler/` is `v4.35.0`, imported from upstream as a Git subtree). Read
  `compiler/AGENTS.md` before changing `compiler/`, and keep changes to upstream
  files small enough to review against upstream.
- Keep new Leaner code in additive files (`additive_paths` in
  `patches/manifest.json`, including `Lean.Turbo.Compat` and
  `compiler/src/runtime/turbo_compat.h`) separate from the eight modular
  upstream patch groups (`G1`–`G8` and `patches/overrides/`). See
  [patches/README.md](patches/README.md) when adding an optimization or
  supporting a new Lean release.
- The `leaner` command is `compiler/src/Lean/Turbo/Leaner.lean`, started by
  `compiler/src/bin/leaner` (and routed across installed toolchains by
  `scripts/leaner-dispatch`). The checking engine it runs is the rest of
  `compiler/src/Lean/Turbo/`, with its native part in
  `compiler/src/runtime/turbo.c`; Lake's resident compilation is
  `compiler/src/lake/resident/` and `leanker/`; the Python package is `python/`.
- The documentation is for any Lean user: plain words. `tests/docs_examples.py`
  runs its `leaner` examples on `examples/` files and checks its links; try the
  other examples a change affects by hand.
- Build the in-tree `compiler/` with `scripts/build.sh` (`JOBS` sets the
  parallelism) and check with
  `scripts/check.sh smoke|resident|features|upstream`. Build and IR-ABI-check
  all supported Lean versions with `scripts/build-version.sh --all`, and run
  `LEANER_STAGE=build/versions/<ver>/build/release/stage1 scripts/check.sh all`
  per version. Never delete build directories by hand, and never edit
  `compiler/stage0/` by hand.
- Every change keeps the guarantees in [CONTRIBUTING.md](CONTRIBUTING.md): no
  false acceptance, isolation between requests, compatibility with Lean, and the
  trust boundary between trusted headers and candidate text.
- A fix comes with a test that fails without it. A performance claim comes with
  the workload, both timings, the machine and identical verdicts.
- For a change to the compiler's Lean or runtime sources, run
  `scripts/check-ir-abi.py` against stock upstream Lean of each supported
  version (done automatically by `scripts/build-version.sh`) and against the
  previous build: Mathlib's compiled code and native bundles depend on the
  compiled signatures.
- Keep build output, logs and benchmark results out of Git.
