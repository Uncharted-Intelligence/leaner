# Contributing to Leaner

Thank you for helping. Leaner is a fork of Lean 4, and most of what makes a good
change to Lean makes a good change here; [upstream's guide](compiler/CONTRIBUTING.md)
is worth reading. Changes that belong in Lean itself are best sent to
[leanprover/lean4](https://github.com/leanprover/lean4).

## What a change must keep

A checker is only useful if its verdicts can be trusted, so every change keeps:

- **No false acceptance.** A candidate is accepted only if the kernel accepts
  every declaration it adds and the target has the trusted statement. A speedup
  that skips or weakens a check is not a speedup.
- **Isolation.** One request cannot change the verdict of another, and a crash or
  a hang costs only the request that caused it.
- **Lean compatibility.** `lean`, `lake` and `leanc` keep working as upstream
  Lean (`>= v4.33.0`) does for ordinary projects, apart from `lake build` sharing
  the loading of imports between files ([leanker/README.md](leanker/README.md)),
  which `lake build --fresh` turns off.
- **The trust boundary.** Headers, statements and targets are trusted; candidate
  text is not. The strict policy (`--strict`) stays opt-in.

## How to send a change

1. Open an issue first for anything large, so that we can agree on the approach.
2. Keep a pull request to one change, with a regression test that fails without
   it: `tests/` for the engine, upstream's `compiler/tests/` for the compiler.
   Keep additive Leaner files (`additive_paths` in `patches/manifest.json`,
   including `Lean.Turbo.Compat` and `turbo_compat.h`) separate from the modular
   upstream patch groups (`G1`–`G8` and `patches/overrides/` under
   [patches/README.md](patches/README.md)), and use the compatibility layer for
   API differences across supported Lean releases (`>= v4.33.0`).
3. Build and run the checks (see [docs/building.md](docs/building.md)):
   `scripts/build.sh` and `scripts/check.sh all` for the in-tree `compiler/`,
   and `scripts/build-version.sh --all` (which builds every version in
   `lean-versions.json` and runs `scripts/check-ir-abi.py` against stock
   upstream Lean of that exact version) followed by
   `LEANER_STAGE=build/versions/<version>/build/release/stage1 scripts/check.sh all`.
   For a change to the compiler's Lean or runtime sources, also run
   `scripts/check-ir-abi.py` against the previous build.
4. For a performance change, give the workload, the machine, both timings and the
   variation between runs, and show that the verdicts are the same. Use the same
   core count for both sides.
5. Keep the documentation true. `tests/docs_examples.py` runs the `leaner`
   examples in the README and `docs/` that check files under `examples/` (the
   `$ leaner …` lines of their `console` blocks), compares their output with what
   the page shows, and checks that every relative link of the repository's pages
   (Lean's own, under `compiler/`, aside) leads somewhere. It does
   not run the other examples, so try those a change affects by hand. A change in
   behaviour updates the page in the same pull request.
6. Describe the change as it stands: what it does, why, and how it was tested.

Commits are accepted under the Apache License 2.0, the license of the project.
