# Building and testing Leaner

## Requirements

CMake 3.28 or later, Make, a C/C++ compiler (Clang is what CI uses), pkg-config,
GMP 6.3 or later, libuv, OpenSSL and Python 3.11 or later. On Linux, install `lld` as well:
the default build links the runtime with ThinLTO, which GNU ld cannot read.
Multi-version builds with `scripts/build-version.sh` also need `patch`, `zstd`,
`curl`, and `git`.

```sh
# Ubuntu 24.04
sudo apt-get install clang lld cmake make ccache pkg-config libgmp-dev libuv1-dev libssl-dev python3 patch zstd curl git
# macOS
brew install cmake ccache gmp libuv openssl@3 pkg-config zstd
```

Upstream Lean's [setup guide](../compiler/doc/make/index.md) covers other
platforms. The first configure downloads the dependencies upstream pins
(mimalloc, CaDiCaL, leantar).

## Build

```sh
JOBS=8 scripts/build.sh
```

The toolchain is then in `compiler/build/release/stage1`: `bin/leaner` is the
command, beside `bin/lean`, `bin/lake` and `bin/leanc`; add that `bin` folder to
your `PATH` to use it. `scripts/package.sh OUT` packs a toolchain (`LEANER_STAGE`,
defaulting to `compiler/build/release/stage1`) into `OUT/leaner-<lean_version>.tar.gz`
(with `manifest.json` and `share/leaner/leaner-dispatch`) and `OUT/archive.json`.
`scripts/check.sh install ARCHIVE` installs such an archive with `install.sh`, as
a user would, into a temporary `LEANER_HOME` that it removes afterwards, checks
its `toolchains/<version>`, `current` and `bin/leaner`, has the installed
`leaner` check a right and a wrong proof, and checks that it picks its version
by `+<version>` and by a `lean-toolchain` file and refuses one below `v4.33.0`.
`JOBS` defaults to 2; `CMAKE` may name the CMake to use, and arguments are
passed on to CMake. On macOS the script finds Homebrew's dependencies itself. If
`ccache` is installed, the build uses it.

### Building across Lean versions

`lean-versions.json` lists the supported Lean releases (`min_version` `v4.33.0`,
`default_version` `v4.35.0`, and `versions`: `v4.33.0`, `v4.34.0`, `v4.35.0`).
`scripts/build-version.sh` builds full Leaner `stage1` toolchains for any of
those versions (or future `>= v4.33.0` releases):

```sh
scripts/build-version.sh --jobs 8 --all          # build every version in lean-versions.json
scripts/build-version.sh --jobs 8 v4.34.0        # build a single version
scripts/build-version.sh --dry-run v4.34.0       # fetch the upstream tag and check that every patch applies, without building
```

Each built toolchain lands in `build/versions/<version>/build/release/stage1`.
For each version, `scripts/build-version.sh` obtains stock upstream Lean (from
`build/upstream/<version>`, `$ELAN_HOME`, or upstream GitHub release archives,
bypassing `elan` when `LEANER_NO_ELAN` is non-empty), checks out the upstream
tag via `build/cache/lean4.git`, overlays Leaner's additive files from `patches/manifest.json` (`additive_paths`,
including `Lean.Turbo.Compat` and `turbo_compat.h`), applies the eight modular
patch groups (`G1`–`G8` and any version-scoped patches under
`patches/overrides/`; see [patches/README.md](../patches/README.md)), copies
Leaner's own compiler tests (`test_paths`) into its `tests/`, builds `stage1`, and
verifies `scripts/check-ir-abi.py` against stock upstream Lean of that exact
version. For `v4.35.0`, the base of the patches, it also checks that the
assembled `src/` is `compiler/src` file for file, and stops if it is not: a change
made in `compiler/src` alone would be neither shipped nor tested. `--dry-run`
fetches the upstream tag and applies every patch section, with `--fuzz=0`, to a
scratch copy of the upstream files it changes, without building. Useful flags:
`--jobs N` / `-j N`, `--dry-run`, `--skip-abi`, and `--clean`.

Link-time optimization is chosen by `LEANER_LTO`:

| value | effect |
|---|---|
| unset or `thin-cxx` | ThinLTO over the C++ runtime and kernel (default) |
| `thin` | ThinLTO over Lean's generated C as well; a long link on a small machine |
| `off` | the upstream preset as it is |

The script checks that the compiler the build uses can link ThinLTO objects and
builds without it, with a message, when it cannot. That compiler is the one a
configured build directory keeps in its CMake cache, and `CC` (otherwise `cc`)
for a new one: on Linux, export `CC=clang CXX=clang++` before the first build,
since `cc` is usually gcc.

### Profile-guided builds

Both build scripts apply a profile-guided optimization (PGO) profile by
default. `profiles/pgo/lean.proftext.gz`, trained on Mathlib proofs outside the
benchmark corpus, tells the compiler which paths of Lean's generated C, the
runtime and the kernel are hot, and the compiler lays out and inlines them for
those paths. The program computes the same results; only the machine code
differs. `LEANER_PGO` chooses the profile:

| value | effect |
|---|---|
| unset or `auto` | the repository's profile (default) |
| `off` | no profile |
| a path | that text profile, in the form `--text-profile` below writes |

On an Apple M5 Max (18 cores, Apple Clang 21), a fresh build of the commit
that added the profile, trained on that commit's compiler sources, checked the
10,000 proofs of `benchmark/mathlib-10000.jsonl.gz`, none of which it was
trained on, in 9.0% and 9.5% less time than a fresh build of the same commit
with `LEANER_PGO=off` (12 workers, five interleaved rounds, import excluded,
while other programs kept about eight of its cores busy: 38,409 and 38,158
against 42,187 ms, A/A spread 0.66%), with identical verdicts. It ran 4.1%
fewer instructions and 9.1% fewer cycles, and took less time to build (386
against 432 s at 12 jobs). A profile trained the same way nine days of commits
earlier, and so partly out of date, saved 10.1% on the same machine when it was
quiet (29,800 against 33,096 and 33,176 ms, A/A spread 0.24%; 3.9% fewer
instructions and 8.8% fewer cycles; 706 against 704 s to build at 4 jobs).
The profile in the repository was last trained on the compiler sources of
8c98f33e, and ee38dfeb added it in place of the first. On 05e37e53, a profile
trained on its own tree checked the 10,000 proofs 2.7% to 2.9% faster than the
one trained on the tree of cdee6ef4, the commit that added the first profile
(seven rotating rounds each).

The profile is in LLVM's text format, which Clang reads only after its own
`llvm-profdata` converts it. `scripts/pgo-flags.sh` does this into the build
directory's `pgo/`, with the `llvm-profdata` beside the compiler the build uses
(Xcode's for Apple's Clang, then `llvm-profdata-N` for Clang N, then
`llvm-profdata`), and checks that the compiler reads the result. When the
compiler is not Clang, no converter is found, or the compiler cannot read what
it wrote, the build goes on without a profile and says so. A function changed
since the profile was trained loses its part of the profile and is compiled as
without one; the rest still applies. The converted profile is named by its
contents, so a new profile changes the build's flags, and a configured build
directory compiles its C++ and the runtime's C again with it: a ThinLTO link
fails on objects compiled with two profiles. Lean's generated C, whose make
rules do not depend on its flags (as upstream), is marked as changed whenever
the configuration that compiles it (`LEANC_OPTS`, which holds the profile's
flags, or `leanc.sh`) changes, so it is compiled again with the new profile
too, under `LEANER_LTO=thin` as well: a configured build directory then holds
the objects a fresh build would make.

Refresh the profile after large changes. `ENV.json` holds the environment the
training runs see, with Mathlib's `LEAN_PATH` (`{"LEAN_PATH": "..."}`):

```sh
scripts/build-pgo.py --output OUT --jobs 8 --imports Mathlib --mathlib-env ENV.json \
  --train profiles/training-near.jsonl --train profiles/training-tactics.jsonl \
  --profile-only --text-profile profiles/pgo/lean.proftext.gz
```

`profiles/training-near.jsonl` holds 400 Mathlib theorems outside
`benchmark/mathlib-10000.jsonl.gz`, drawn from `benchmark/neighbors.py --seed 1`,
and `profiles/training-tactics.jsonl` 38 tactic-heavy proofs. Never train a
profile on the proofs it is measured on: all 400 rows of
`profiles/training-mathlib.jsonl`, 397 distinct proofs, are in that corpus. `--text-profile` names
no path of the machine that trained the profile: Clang names a static function
by its file, so the C++ source directory becomes `@LEANER_SRC@/`, which
`scripts/pgo-flags.sh` replaces with the building tree's.

Other profiles are opt-in. `scripts/pgo-cxx.py --build DIR --output OUT --train CORPUS`
trains a profile for the C++ runtime and kernel on a corpus of Mathlib proofs
(`CORPUS`) and rebuilds those objects with it, in place in the stage1 build
directory `DIR`, keeping the profiles and logs in `OUT`;
`LEANER_PGO_PROFILE=FILE scripts/build.sh` uses such a profile in place of the
repository's. `scripts/build-pgo.py --output OUT --train CORPUS --lto` builds a
fully profile-guided compiler, linked with ThinLTO over Lean's generated C as
well, in fresh build directories under `OUT`, and leaves the normal build alone.

Qualify an optimized build before using it: train on half of a corpus and compare
on the other half against a normal build of the same commit, with
`scripts/bench-resident-paired.py`, which requires every verdict to agree.

On the 9,603 proofs of `benchmark/mathlib-10000.jsonl.gz` that `profiles/`
does not contain, timed with `benchmark/paired.py` (five interleaved rounds
against a normal build of the same commit, 64 workers on a 64-core AMD EPYC
9V45, Azure `Standard_D128as_v7`, Clang 18), checking took 13.7% less time with
`build-pgo.py --lto` (5,834 to 5,033 ms, import excluded) and 4.4% less with
`LEANER_LTO=thin` alone (5,844 to 5,589 ms), with identical verdicts. The PGO
build took ten minutes on that machine, training included.

## Checks

```sh
scripts/check.sh smoke      # the toolchain builds, runs and compiles; Lake builds a project
scripts/check.sh resident   # the resident checker, prepared statements, replay, proof terms
scripts/check.sh features   # the leaner command and the documentation's examples, pools, races, deadlines,
                            # the tactic server, native bundles, the IR ABI check, the Python package
scripts/check.sh upstream   # upstream Lean's tests for the parts Leaner changes, and Leaner's own
                            # compiler tests (`test_paths` in patches/manifest.json)
scripts/check.sh all
```

`LEANER_STAGE` runs them against any built toolchain stage directory (for
example `LEANER_STAGE=build/versions/v4.34.0/build/release/stage1
scripts/check.sh all`, and `LEANER_LEAN=... python3 -m pytest python/tests -q`
for the Python suite). CI reads `lean-versions.json` and runs all four check
groups plus `python/tests` across a `(platform, lean_version)` matrix (`linux-x86_64`,
`linux-aarch64`, and `darwin-arm64` for every supported Lean version), then packs
each toolchain with `scripts/package.sh`, tests it with `scripts/check.sh
install`, and on `main` publishes all `<tag>-<lean_version>-<platform>.tar.gz`
archives and `SHA256SUMS` via `scripts/publish-release.sh`. The suites in
`tests/` that need Mathlib (`mathlib_parity.py`, `linarith_overlay.py` and
others) take its `LEAN_PATH` and are not part of CI.

Upstream Lean's full test suite runs as upstream documents it:

```sh
CTEST_PARALLEL_LEVEL=8 make -C compiler/build/release -j8 test
```

Its tests run the binaries of the build directory configured last from their
source tree, as upstream's do: configuring a second one from `compiler/`
points them at that one. `scripts/check.sh upstream` configures the stage it
checks again when they name another.

### How `lean` and `lake` differ from Lean's

Leaner's `lean` accepts and rejects what Lean's does, except in five cases
below: elaboration or a kernel check that runs out of heartbeats in Lean can
finish in Leaner (**Heartbeats**), a kernel check deeper than Lean's recursion
limit can pass in Leaner, and a recursion nearly as deep as Lean's stack allows
can stop sooner (**Deep recursion**), a check of output ordered by internal
names can fail (**Internal names**), a file can use or declare a name that
Leaner adds (**Names**), and a file can import a module that Leaner adds
(**Modules**). Some of what it shows along the way differs
too, and upstream's full test suite says so: on `v4.35.0`, every test in
`compiler/tests`, Leaner's own among them, passes but six, which show these
differences. On macOS two more can fail, for reasons outside Leaner's
elaborator: `elab/async_systems_info` in a sandbox that denies its system
queries ('permission denied', with stock `lean` too), and
`tests/lake/tests/precompileLink`, which expects the linker's error to name
`-lBogus`: Leaner's toolchain links with the system's linker there, which
reports `library 'Bogus' not found`, where the LLVM linker in Lean's releases
reports `library not found for -lBogus`.

- **Heartbeats.** `maxHeartbeats` counts allocations, and Leaner's unifier and
  `instantiateMVars` allocate less, interpreted code calls the arithmetic and
  comparisons of `UInt8` to `USize` and of `Nat` without boxing their arguments
  and results, and what Leaner keeps from one command for the next costs no
  heartbeats to make (the interpreter's copies of imported code and constants
  and the native functions it looked up, the scoped entries of namespaces
  opened, and the function information of an imported constant at universe
  metavariables, which Lean computes in each command that asks and Leaner
  realizes once, outside the count, as Lean realizes it at universe parameters,
  unless the file, in a scope still open, changed the reducibility or the class
  of an imported declaration, declared the smart-unfolding definition
  `c._sunfold` of an imported `c` (a theorem's `where` clauses and the
  metaprograms of its proof can declare one too, so while a theorem's proof is
  still being elaborated, it counts as declaring one), or set a trace class,
  `diagnostics`, or `smartUnfolding` or `backward.whnf.reducibleClassField` to
  `false`, or the command runs at transparency `all`, with other `whnf`
  settings, under a custom unfolding predicate, or in a module's public scope;
  and the dependencies of a parameter on a term whose shared subterms Lean's
  traversal would visit more than 4,096 times are found outside the count,
  `elab/funInfoDependencies`), so a limit is reached later: elaboration that
  runs out of heartbeats in Lean can finish in Leaner (`elab/try_heartbeats`).
  Whether an earlier theorem's proof is still being elaborated when a command
  asks depends on how many task threads `lean` has (`-j`), so that command's
  count can too, by what computing the function information allocates; Lean's
  own counts depend on the task threads by a few allocations. A realization
  does not count toward the command's recursion depth either, so elaboration
  that reaches `maxRecDepth` in Lean only while computing such function
  information can finish in Leaner. A realization runs under the `maxRecDepth`
  the imports were read with instead (512 by default) and Lean's default
  `maxHeartbeats` (200000), counted from its own start; where it reaches one,
  the command computes the function information as Lean does. The kernel counts
  its own steps against `maxHeartbeats`, and Leaner's kernel takes fewer (it
  reduces an unfolded definition applied to arguments in place, among other
  shortcuts), so a declaration that Lean's kernel rejects with `(kernel)
  deterministic timeout` can pass Leaner's.
- **Deep recursion.** Leaner's kernel nests fewer levels than Lean's on some
  paths: it substitutes a whole chain of `let`s at once, reduces an unfolded
  definition applied to its arguments in place, and checks the arguments of an
  application in one loop. So a declaration that Lean's kernel refuses with
  `(kernel) deep recursion detected` can pass Leaner's, at the default
  `maxRecDepth` too: a chain of 9,000 `let`s does, and so does an application
  to 9,000 arguments (`elab/kernelShortPaths`). Leaner's kernel also takes less
  stack than Lean's on some paths and more on others, so it stops a recursion
  once a quarter of its stack is all that is left: with `maxRecDepth` raised so
  far that the stack, not the depth, stops the kernel, a declaration that
  Lean's kernel checks can be refused with `(kernel) deep recursion detected`
  (`elab/kernelReductionStack`). On the chains of `Nat` operations measured,
  Leaner's kernel stops at 39% to 85% of the depth Lean's reaches. Leaner's elaborator takes more stack than Lean's, so elaboration that
  recurses almost as deep as Lean's stack allows, under `maxRecDepth 0`, can
  run out of stack in Leaner where it does not in Lean: on such a chain,
  `whnf` at 64% to 73% of Lean's depth and `isDefEq` at 86% to 97%.
- **Internal names.** Leaner's elaborator draws fewer fresh names, so the
  `_uniq.N` names in info trees and in the language server's completion data
  are numbered differently (`elab/info_trees`,
  `server_interactive/completionPrefixIssue`). What a tactic orders by those
  names can come out in another order too, such as the steps `aesop?`
  suggests, so a `#guard_msgs` that expects Lean's order can fail (Aesop's
  own test `AesopTest/205.lean`). Lean's order there is no more stable: an
  unrelated declaration added before the proof changes it as well. As in
  Lean, they do not depend on how many task threads `lean` has (`-j`): where
  a file may declare a smart-unfolding definition, as while a theorem's proof
  is still being elaborated (see Heartbeats), the function information that
  Leaner computes takes its names from a generator of its own, so a module's
  `.olean` is the same at any thread count.
- **Kernel diagnostics.** The unfolding counts that `set_option diagnostics
  true` reports for the kernel differ, because Leaner's kernel takes other
  steps (`elab/structuralNamedF`).
- **Tasks.** Lean starts a thread for a task it queues only when no thread is
  idle, and a thread woken for one task counts as idle until it takes it, so
  two tasks queued together while one thread is idle, such as the dependents of
  one promise, run one after the other. Leaner starts a thread for each task
  the idle ones leave, up to the same number of threads, so they run at once.
  A thread that cannot start, its stack not fitting under an address-space
  limit, leaves the task to the threads there are instead of ending the
  process, unless there are none.
- **Lake.** `lake` writes each module's `setup.json` compact, not pretty-printed
  (`tests/lake/tests/query`).
- **Modules.** Leaner's own modules (`Lean.Turbo.*`) are not imported by the
  `Lean` module (`elab/importStructure`). One module Leaner adds is:
  `Lean.Meta.SharedScope`, which declares the options of a checked run's shared
  scope, and which `Lean.Meta.ExprDefEq`, `Lean.Meta.SynthInstance` and
  `Lean.Meta.FunInfo` import, so a file can import it only in Leaner.
- **Names.** Leaner declares names of its own in modules that Lean has too,
  such as `Lean.Turbo.interrupted` and `Lean.Turbo.charge`, `Rat.subMul`
  (which Leaner's `linarith` calls), and the tactic `turbo_time_limit`
  (`docs/checking.md`): after `import Mathlib`, about 1,100 public constants that
  Lean's environment lacks, and more private ones, which a file that is not a
  module sees too. A file that uses one is rejected by
  Lean and accepted by Leaner, and one that declares one of those names is
  rejected by Leaner ('has already been declared') and accepted by Lean. None
  of them is an axiom, so what such a file proves holds in Lean's logic.
  Leaner lacks a few of Lean's constants in turn: after `import Lean`, the
  public `Lean.Meta.SynthInstance.synth._unsafe_rec`, as Leaner's `synth` no
  longer calls itself, and after `import Mathlib` 104 private ones, most of
  them matchers and auxiliary definitions of functions that Leaner changed. A
  file that uses one is rejected by Leaner and accepted by Lean. Lean
  rejects as unknown the ten options Leaner adds: `synthInstance.sharedScope`,
  `synthInstance.sharedDefEqWorkAdmission`, `synthInstance.stuckMemo`,
  `whnf.openTermCache`, `extraModUses.record`, `checkVariableBinders`,
  `librarySearch.shards`, `librarySearch.shard`,
  `librarySearch.hypothesesFirst`, and the trace option
  `trace.Meta.synthInstance.shared`. Their defaults keep Lean's behavior. A
  file that sets `synthInstance.sharedScope` to a value other than 0 turns on
  the memos of a checked run (`simp`'s rewrites, the constants that unfold,
  and others), which change its heartbeat counts; it shares no answers outside a scope that the checker registers. The
  checker (`lean --turbo`) does not know these options either: a file or
  candidate that sets one gets Lean's verdict, the error of an unknown option,
  which a tactic such as `first` can recover from as in Lean. With
  `LEANER_ADDED_OPTIONS=1` in its environment, checked text may set them, except
  `synthInstance.sharedScope`, which the checker then refuses.
- **Command line.** `lean --help` lists the option `--turbo` (`docs/checking.md`),
  and `lean --version` and `Lean.githash` give the commit of the tree that was
  built: Leaner's for `scripts/build.sh`, and the upstream tag's for
  `scripts/build-version.sh` and the released toolchains, which must read the
  `.olean` files of stock Lean of the same version.
- **Profiler.** With `-Dprofiler=true`, import is reported in two parts,
  `import traversal` and `import finalization`, instead of one `import took`
  line, and the cumulative profile's `import` line keeps only what is left,
  well under a millisecond. Library search (`exact?`, `apply?`) reports two
  categories of its own, `librarySearch: apply` and `librarySearch: solve_by_elim`,
  for the time its candidates take, time that the `librarySearch` line, as
  Lean's profile has it, then leaves out.

Build outputs differ in their bytes too: Leaner's `lean` maps each module's
`.olean` data at other addresses than Lean's, clear of the ranges its memory
allocator uses, so its `.olean` files differ from Lean's byte for byte, as do
the hashes Lake records for them. Each toolchain reads the other's files, and
stock Lean runs the code of the modules that Leaner's `lean` compiles for a
package, for a toolchain whose `.olean` files carry the upstream tag's commit
(above; stock Lean refuses the files of a `scripts/build.sh` build, `incompatible
header`, as it refuses those of any other commit): such a module inlines or specializes none of Lean's functions whose
bodies call declarations that only Leaner has, and reuses no specialization that
an imported module made, as under the module system, so it calls only
declarations that stock Lean has too (`scripts/check-ir-abi.py` checks this
against stock Lean when a toolchain is built). Lake compiles every module of a
package, in a build and in the editor, with the package's id, which is how
`lean` tells. A file compiled outside a package, such as `lean Foo.lean` or a
proof that Leaner checks, is compiled by the rules stock Lean compiles by, with
the specializations its imports made, so its code may call declarations that
only Leaner has: only Leaner runs it. The other way round, a module that stock
Lean compiled without the module system can call a specialization that Lean's
own code makes in stock Lean but not in Leaner, whose code differs: Leaner then
stops with `unknown declaration` when it runs that code, or, for a few of them,
calls a different specialization that has the same name in Leaner. Mathlib for
v4.35.0 and the packages it uses call none of them, which
`scripts/check-ir-abi.py --uses` checks (below). Within Leaner, `lake build` and `lake
build --fresh` write the same bytes.

To compare with Lean's behavior, these shortcuts can be turned off by setting an
environment variable to `1`; those marked * are off once the variable is set,
to any value, `0` included. Two of the kernel's shortcuts have no switch: it
substitutes a chain of `let`s at once, where Lean substitutes them one by one,
and it beta-reduces an unfolded definition with its arguments at once, where
Lean first rebuilds the application.

| variable | turns off |
|---|---|
| `LEANER_DISABLE_RIGID_APPLICATIONS` | the unifier's shortcut for two applications of the same constant |
| `LEANER_DISABLE_NATIVE_ASSIGNMENT` | the native check of a metavariable's assignment |
| `LEANER_DISABLE_DIRECT_MVARS` | the native `instantiateMVars` |
| `LEANER_DISABLE_EMPTY_INSTANCE_GOALS` | closing at once an instance subgoal that no instance matches |
| `LEANER_DISABLE_FUN_INFO_SHARING` | one function information per constant for all its universe levels, realized outside the heartbeat count |
| `LEANER_DISABLE_SOLVE_BY_ELIM_CACHE`* | library search's `solve_by_elim` elaborating its default lemmas once for each local context, with info trees off and shared instances, as in a checked run |
| `LEANER_DISABLE_REWRITE_MEMO`*, `LEANER_DISABLE_UNFOLDABLE_MEMO`*, `LEANER_DISABLE_SHARED_TERMS`* | the elaborator's memo tables and shared terms |
| `LEANER_DISABLE_IMPORTED_LOOKUP_MEMO`* | the memo of lookups of imported names, which answers a repeated lookup without probing the imported map |
| `LEANER_DISABLE_BINDER_REUSE`*, `LEANER_DISABLE_CLOSURES`* | the kernel's reuse of binders and its reduction of closures |
| `LEANER_DISABLE_SCOPE_VARIANTS`, `LEANER_DISABLE_SHARED_OUTCOMES`, `LEANER_DISABLE_ANSWERS_BY_READS` | the instance answers the engine shares between requests (`lean --turbo` only) |
| `LEANER_DISABLE_SHARED_REPLAY` | keeping and replaying the instance answers that are not depth-free, which are then not shared (`lean --turbo` only) |
| `LEANER_DISABLE_QUIET_MEMO_REPLAY` | replaying an answer past a quiet memo of the run that its search did not leave itself (`lean --turbo` only) |
| `LEANER_DISABLE_DIRECT_STEPS` | steps of an instance search that substitute the goal's arguments into the instance, without the unifier (`lean --turbo` only) |
| `LEANER_DISABLE_INSTANCE_WALKS` | finding the instances that may unify with a goal by the keys of its arguments, without Lean's walk over the index (`lean --turbo` only) |
| `LEANER_DISABLE_NATIVE_WHNF`* | finding in native code the weak-head normal forms and the types of terms about imported constants, and what such a term unfolds to or is stuck on (`lean --turbo` only) |
| `LEANER_DISABLE_CONSTANT_FACTS`* | telling from the declarations of imported constants which terms are proofs, and keeping what is known of a constant's arguments from one check to the next (`lean --turbo` only) |

None of them changed a verdict on the 10,000 Mathlib proofs of
`benchmark/mathlib-10000.jsonl.gz` at Lean's default limits, and turning one off
cost up to 18% more time per proof there. The unifier's memo of the unifications
that failed is off, as it can answer where `lean` finds otherwise
([performance.md](performance.md)); `LEANER_DEFEQ_FAILURE_MEMO=1` turns it on,
for measurements.

### Compiled code and signatures

Mathlib's compiled code and the native tactic bundles were compiled against the
arity, types and ownership of every function they call. A change to the
signature of a function in Lean's core, or to the ownership the compiler infers
for one of its parameters, is no compile error but a crash at run time, and only
for the requests that reach that code. For a change to the compiler's Lean or
runtime sources, compare the compiled signatures against both stock upstream
Lean of the same version (checked automatically by `scripts/build-version.sh`,
whose stock `lean` is `build/upstream/<version>/bin/lean` when it downloaded
one, and elan's toolchain of that version when elan has it) and the previous
build:

```sh
python3 scripts/check-ir-abi.py --base build/upstream/v4.35.0/bin/lean --head build/versions/v4.35.0/build/release/stage1/bin/lean
python3 scripts/check-ir-abi.py --base /path/to/old/bin/lean --head compiler/build/release/stage1/bin/lean
```

Code compiled in another module calls more than constants: wherever it calls a
function `f` whose compiled form drops unused parameters, it calls `f._redArg`,
which the check compares too (reading one more field of a monad's context, as a
first version of a change did, made the compiler drop one that Mathlib calls,
and every Mathlib worker died). With Mathlib built, `--uses` compares exactly
what its compiled code calls, importing it with each compiler:

```sh
MATHLIB_PATHS=$(cd "$MATHLIB" && lake env printenv LEAN_PATH)
python3 scripts/check-ir-abi.py --base build/upstream/v4.35.0/bin/lean --head compiler/build/release/stage1/bin/lean --uses "$MATHLIB_PATHS"
```

A specialization that the compiled code calls, `f._at_.g.spec_N`, must also be
the specialization of the same thing in both, the key under which each
compiler's specialization cache keeps it: a change to Lean's own code can make
the head number its specializations of `f` in `g` another way, so that the name
stands for another one. With `--stock`, the keys are compared with stock Lean's
as well.

The check also looks the other way: a module that the head compiles for a
package copies bodies of Lean's own functions into its code, those the compiler
inlines or specializes there or unfolds as instances, and every declaration such
a body calls must exist in the base too, or the base cannot run the module's
code. A function of Lean's whose body in Leaner calls one of Leaner's own
declarations is therefore never copied into such a module: `leanerOnlyDecls` in
`compiler/src/Lean/Compiler/LCNF/PhaseExt.lean` lists those declarations, besides
`Lean.Turbo.*`, and against stock Lean the check fails on any other. Against a
Leaner build as the base, pass `--stock` with stock Lean's `lean` of the same
version: only the bodies of functions that stock Lean has count then, since no
module outside Leaner calls Leaner's own functions.

## Updating upstream Lean

`compiler/` is the in-tree default (`v4.35.0`), imported as a Git subtree. Move
it to a new upstream release with

```sh
git subtree pull --prefix=compiler https://github.com/leanprover/lean4.git <release-tag> --squash
```

in a change of its own, and record the new upstream commit and tree in
[UPSTREAM.json](../UPSTREAM.json). The patch groups are made against the
version `compiler/` holds: set `base_upstream_version` in
`patches/manifest.json` (and `default_version` in `lean-versions.json`) to the
new release, and make the groups again against it
([patches/README.md](../patches/README.md)), or `scripts/build-version.sh` stops
at its check that the assembled `src/` is `compiler/src`. Native bundles, overlays and snapshot images
are built for one exact compiler and must be built again after any update.

### Supporting a new Lean release (`>= v4.33.0`)

1. Add the release tag (for example `v4.36.0`) to `lean-versions.json`.
2. Run `scripts/build-version.sh --dry-run <version>` to verify upstream
   fetching and whether the base patch groups (`G1`–`G8` in `patches/manifest.json`)
   apply cleanly.
3. If upstream APIs or patch hunks changed, extend `compiler/src/Lean/Turbo/Compat.lean`
   or `compiler/src/runtime/turbo_compat.h`, or add version-range patch files
   under `patches/overrides/` and register them in `patches/manifest.json`.
4. Build and verify with `scripts/build-version.sh <version>` (including
   `check-ir-abi.py`) and
   `LEANER_STAGE=build/versions/<version>/build/release/stage1 scripts/check.sh all`.
