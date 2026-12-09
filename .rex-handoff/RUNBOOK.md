# Leaner autonomous goal: runbook

Version 1, written 2026-12-02. The `/goal` text in `GOAL.txt` points here. Read
this whole file before the first action, and read it again, together with
`STATE.md`, after every compaction or resume.

**Amendment, 2026-12-07 (at the user's request):** PR #1 was merged into `dev` at milestone 33 (merge e27e2fe0).
The run continues on the same branch in draft PR #2, https://github.com/Uncharted-Intelligence/leaner/pull/2:
wherever this file says "one PR" or "the PR", read PR #2; keep it a draft, never merge it. "dev" now means the
current `origin/dev` (e27e2fe0); the run's cumulative speedup is also reported against its original dev, 73098b0e
(GOAL.txt's amendment).

Objective: find and fix real bugs in Leaner, and find major speedups. Verify every
change on Azure against the 10,000 Mathlib proofs in
`benchmark/mathlib-10000.jsonl.gz`, comparing with a stock Lean verdict cache that
is computed once. All changes go into one PR into `dev`, and no CI is triggered.

```sh
REPO=/Users/amitp/Projects/leaner
GOAL_DIR="$HOME/Library/Application Support/Joulix/leaner-goal-20261202"   # quote it: it has a space
BRANCH=goal/leaner-fixes-speed-20261202
RG=leaner-goal-20261202
```

## 1. Hard rules

- **Never ask the user anything, and never wait for input.** You are approved for
  everything in this runbook. When a decision is needed, take the conservative
  option, write it and its reason in `STATE.md`, and continue. When blocked (auth,
  quota, an unreachable VM), work around it (section 3), or switch to other work
  from the checklists, and record it.
- **Follow `AGENTS.md` and `CONTRIBUTING.md`.** Read `compiler/AGENTS.md` before
  touching `compiler/`. In particular:
  - Guarantees: no false acceptance, isolation between requests, Lean
    compatibility, and the trust boundary.
  - A fix comes with a regression test that fails without it: `tests/` for the
    engine, `compiler/tests/` for the compiler.
  - A performance claim comes with the workload, both timings, the machine and
    identical verdicts.
  - A speedup that skips or weakens a check is not a speedup.
  - Never hand-edit `compiler/stage0/`, and never delete build directories by hand.
  - Keep new code in additive files. When you change an upstream file:
    - regenerate its patch group (`G1`–`G8`) against stock v4.35.0 (see
      `patches/README.md`);
    - redo the change by hand in every override of that file under
      `patches/overrides/`, because an override replaces its file's section of
      the group patch instead of stacking on it;
    - keep the IR ABI unchanged (`scripts/check-ir-abi.py`).
  - What ships is the patches plus the additive files, built by
    `scripts/build-version.sh`, not the `compiler/` tree. A change that is only in
    `compiler/` is neither shipped nor tested by CI.
  - Keep build output, logs and benchmark results out of Git.
  - Keep the docs true: `tests/docs_examples.py` runs every `leaner` example in them.
- **Git:**
  - Work on `$BRANCH`, created from `origin/dev`, in a dedicated worktree such as
    `/Users/amitp/Projects/leaner-goal` (`git worktree add`), so that the user's
    `main` checkout stays untouched.
  - Leave every other branch and worktree alone, including `faster-shared-builds`
    at `/Users/amitp/Projects/leaner-instance-memo`.
  - Make one logical change per commit. The message says what, why and how it was
    tested, with numbers for performance changes.
- **One PR:** a single draft PR from `$BRANCH` into `dev` on
  `Uncharted-Intelligence/leaner`, opened after the first real commit and updated
  from then on. Never open a second PR, never merge, and never push to `main` or
  `dev`.
- **No CI.**
  - `.github/workflows/ci.yml` runs only on `push` to `main` and on
    `workflow_dispatch`. Pushing `$BRANCH` and the PR into `dev` therefore trigger
    nothing, as long as you never push to `main`, never run `gh workflow run`, and
    never add `push`/`pull_request` triggers to any workflow.
  - Do not put `[skip ci]` in commit messages: after a fast-forward it would skip
    CI on `main` later.
  - Push to `$BRANCH` at milestones (a verified fix or optimization, or every few
    hours), not after every commit.
  - The CI-equivalent checks run on the Azure VM instead (section 9).
- **Azure:**
  - Create, start, stop, resize and delete only what is in resource group `$RG`
    (create it; tag everything `purpose=leaner-goal`).
  - Everything else in the subscription is off limits: never start, stop, resize,
    delete or re-network it. That includes:
    - the 8 running `cpu160-*` VMs (rg `cpu160-fleet-20261202`, a teammate's
      sampling fleet);
    - `post-training-cpu` and the deallocated Riemann race VMs
      `leaner-riemann-cpu128` and `leaner-riemann-backport128` (rg `post-training`);
    - everything in rgs `joulix`, `agent-pool`, `research-dashboards` and
      `NetworkWatcherRG`.
- **Long jobs on a VM** run under `tmux` or `nohup` with a log file, never in a
  foreground SSH session that can drop. Poll them, or wait on them with the
  session's background tools.

## 2. Files and state

Everything durable lives in `$GOAL_DIR`, outside Git:

- `RUNBOOK.md`: this file. `GOAL.txt`: the `/goal` text.
- `STATE.md`: the ledger. Create it at the start and update it after every
  meaningful step. It holds:
  - the start time (UTC) and spend so far (VM hours × hourly price);
  - the VM inventory (name, size, region, IP, state);
  - baseline status and fingerprints;
  - the PR URL;
  - the bug checklist (section 7) and speed checklist (section 8), one line per
    item: `open`, `confirmed`, `fixed (commit, test)`, `rejected (evidence)` or
    `kept (+x %, run file)`.
- `baseline/`: the stock Lean verdict caches and the dev-Leaner verdicts, each with
  its fingerprint file. Copy every new file here from the VM as soon as it exists.
- `runs/`: one JSON file per benchmark or verification run, named
  `<utc>-<short sha>-<what>.json`.

At the end of every turn, print a 3–6 line progress summary from `STATE.md`: the
`/goal` evaluator sees only what is printed.

## 3. Azure

State on 2026-12-02 (check again with `az vm list -d -o table` and
`az vm list-usage -l <region> -o table`):

- **Account:** `az` is logged in; there is one subscription, "Azure subscription 1".
- **Quota** (deallocated VMs still count):
  - 470 "Total Regional vCPUs" per region, and 350 per VM family.
  - Spot/low-priority is capped at 3 vCPUs, so it is unusable.
  - Already used: 320 in eastus2, eastus, centralus and westus2, and 324 in
    swedencentral. That leaves about 150 vCPUs per region: one 128-vCPU VM per
    region.
  - In eastus2 the Dasv7 family has only 30 vCPUs left, so `*as_v7` sizes don't
    fit there; use `Standard_D128ads_v7` (512 GiB) or `Standard_D128als_v7`
    (256 GiB) instead.
- **Regions without these sizes:** v7 sizes are not offered in westus3, and
  westeurope reports `NotAvailableForSubscription`. northeurope's regional cap
  is 65.
- **Recommended size:** `Standard_D128as_v7` (128 vCPUs = 64 physical cores,
  512 GiB, $5.81/h) in eastus, or `Standard_D128ads_v7` ($7.30/h) in eastus2.
  - v7 has 2 vCPUs per core, so use 64 for Leaner's `--jobs`: the docs say
    hyperthreads do not add.
  - Stock Lean's one-time baseline needs memory, which is why 512 GiB is preferred.
- **Budget:**
  - At most 2 goal VMs (256 vCPUs) running at once.
  - Deallocate any VM idle for more than 20 minutes.
  - Total VM spend stays within the `/goal` budget (phase 2: US$10,000 over all phases); log hours × price in `STATE.md`.

Create a VM:

```sh
LOC=eastus; VM=leaner-goal-a; SIZE=Standard_D128as_v7
MYIP=$(curl -fsS https://api.ipify.org)
az group create -n $RG -l $LOC --tags purpose=leaner-goal
az network nsg create -g $RG -n $VM-nsg -l $LOC --tags purpose=leaner-goal
az network nsg rule create -g $RG --nsg-name $VM-nsg -n allow-ssh-from-operator --priority 1000 \
  --direction Inbound --access Allow --protocol Tcp --destination-port-ranges 22 \
  --source-address-prefixes "$MYIP/32"
az vm create -g $RG -n $VM -l $LOC --size $SIZE \
  --image Canonical:ubuntu-24_04-lts:server:latest \
  --admin-username leanerops --ssh-key-values ~/.ssh/id_ed25519.pub \
  --nsg $VM-nsg --public-ip-sku Standard --os-disk-size-gb 1024 --storage-sku Premium_LRS \
  --tags purpose=leaner-goal
```

Lifecycle:

- **Stop:** `az vm deallocate -g $RG -n $VM` ends compute billing; the disk and the
  static IP stay.
- **Start:** `az vm start -g $RG -n $VM`.
- **State:** `az vm list -g $RG -d -o table`.
- **Delete:** `az vm delete -g $RG -n $VM --yes`, for VMs in `$RG` only.
- **SSH:** `ssh -o IdentitiesOnly=yes -i ~/.ssh/id_ed25519 leanerops@<ip>`.
  - If SSH times out, the Mac's public IP has probably changed (it does when the
    network changes). Update the rule:
    `az network nsg rule update -g $RG --nsg-name $VM-nsg -n allow-ssh-from-operator --source-address-prefixes "$(curl -fsS https://api.ipify.org)/32"`.
  - Without SSH, `az vm run-command invoke -g $RG -n $VM --command-id RunShellScript --scripts '...'`
    still works, but it is slow and its output is truncated.
- **Shell:** zsh does not word-split `$var`, so run loops over `az` arguments
  under `bash -c`.

## 4. Prepare a VM

Do this once per VM, then reuse the VM with deallocate and start.

```sh
sudo apt-get update && sudo apt-get install -y clang lld cmake make ccache pkg-config libgmp-dev \
  libuv1-dev libssl-dev python3 python3-venv patch zstd curl git jq rsync tmux time \
  linux-tools-common "linux-tools-$(uname -r)"
curl -sSfL https://raw.githubusercontent.com/leanprover/elan/master/elan-init.sh | sh -s -- -y --default-toolchain none
~/.elan/bin/elan toolchain install leanprover/lean4:v4.35.0   # stock Lean: ~/.elan/toolchains/leanprover--lean4---v4.35.0/bin/lean
git clone --depth 1 --branch v4.35.0 https://github.com/leanprover-community/mathlib4 ~/mathlib4
git -C ~/mathlib4 rev-parse HEAD          # must be 56a005855ea17e0b0958f73ec801ae140b0a1679 (the corpus's revision)
(cd ~/mathlib4 && ~/.elan/bin/lake exe cache get)
python3 -m venv ~/venv && ~/venv/bin/pip install -q pytest pytest-asyncio
```

- **Two Leaner trees.**
  - `~/leaner-dev` is `origin/dev` (the repo is public), built once. It is the A
    side of every comparison.
  - `~/leaner-work` is `$BRANCH`, rebuilt for each candidate.
  - Ship commits without pushing to GitHub: create a bare repo on the VM, push to
    it over SSH (`git push vm-a HEAD:refs/heads/work`), and check that out in
    `~/leaner-work`. Alternatively, `rsync` the worktree without its build
    directories.
- **Build.**
  - Export `CC=clang CXX=clang++` first, as CI does. With `CC` unset, the
    ThinLTO probe uses gcc, fails, and LTO is dropped with only a message on
    stderr.
  - For ccache, set `CCACHE_DIR`, `CCACHE_BASEDIR` (the repo),
    `CCACHE_COMPILERCHECK=content` and `CCACHE_MAXSIZE=20G`.
  - Iterate with the in-tree build: `JOBS=$(nproc) scripts/build.sh`, which
    writes `compiler/build/release/stage1`.
  - What ships is built by `scripts/build-version.sh --jobs $(nproc) v4.35.0`,
    which writes `build/versions/v4.35.0/build/release/stage1`. Pass `--jobs`:
    the default is 2.
  - Any change to a patch or an additive file rebuilds nearly all of stage1 for
    that version; ccache helps only the C and C++ steps.
  - Before a candidate's final benchmark, rebuild it from the patches and confirm
    that `diff -rq compiler/src build/versions/v4.35.0/src` prints nothing.
  - Record build times in `STATE.md`.
- **Before measuring:**
  - `sudo systemctl stop unattended-upgrades`, so nothing else runs during a
    measurement.
  - Check `lscpu` (threads per core) and `free -g`.
  - If `lsblk` shows a local NVMe temporary disk, use it only for scratch: it is
    wiped on deallocate.

## 5. The verification harness: stock Lean runs once

The corpus has 10,000 Mathlib v4.35.0 theorems with their own proofs, so stock Lean
should accept all of them. `benchmark/compare.py` checks them with stock Lean (one
`lean -j1 -DautoImplicit=false -DrelaxedAutoImplicit=false` file per proof:
`import Mathlib`, then the header, then the proof) and with Leaner (one
`lean -j2 --turbo --mode pool --imports Mathlib --jobs N` run), and fails if any
verdict differs. Today it re-runs stock Lean every time. Change that first.

**5.1 Stock cache.** As the PR's first change, extend `benchmark/compare.py` (and
`benchmark/README.md`) as follows:

- `--save-stock FILE` writes, per id: the verdict, exit code or signal, whether it
  timed out, elapsed seconds and the first error line.
- `--save-stock` also writes a fingerprint header with:
  - the corpus sha256 and row count;
  - stock `lean --version` and the binary's sha256;
  - the Mathlib commit and the sha256 of `lake-manifest.json`;
  - the stock flags, the file template and the timeout.
- `--stock-cache FILE` loads such a file. It refuses one whose fingerprint does not
  match, and it never starts stock Lean.
- Add `--rows` or `--offset` to select slices if useful.

Then:

- **Run stock Lean once** over all 10,000 rows on a 512 GiB VM.
  - Choose `--jobs` so that memory stays safe; watch `free -g`.
  - A process killed by OOM or a signal, or one that timed out, is
    infrastructure, not a verdict. Re-run those once, with a longer timeout,
    before caching.
  - The cache keeps the remaining stock timeouts as `timeout`, and they are
    excluded from verdict comparison, listed explicitly.
- **Copy the cache to `$GOAL_DIR/baseline/`** right away and record it in
  `STATE.md`.
- **Never run stock Lean on these rows again** unless a fingerprint changed. If
  one did, say why in `STATE.md`, then re-run.

**5.2 Negative corpus.** The 10,000 rows are all true proofs, so on their own they
catch false rejections and crashes but never a false acceptance, which is the worst
failure a checker has.

- Add a deterministic generator (code in the PR, generated data out of Git, with
  a fixed seed) that derives about 2,000 rows from the corpus:
  - **wrong statement:** keep a row's proof, but use another row's `statement`;
  - **broken proof:** truncate the last tactic, or swap in a proof from another row;
  - **sorry/admit:** inject one;
  - **strict-policy probes:** inject `native_decide`, a declared `axiom`,
    `set_option`, `#eval`, `run_tac` or `exact?`.
- The expected verdicts come from stock Lean, run once and cached like 5.1. For
  rows that change the statement, append an explicit binding check (for example
  `example : <statement> := @<target>`) so that stock Lean judges what Leaner
  judges.
- Before relying on the binding check, show on a few hundred positive rows that it
  changes no stock verdict.
- The strict probes are expected to be refused by `--strict` by construction.
- Any Leaner acceptance of a row that stock rejects is a P0 bug.

**5.3 Leaner baselines.** For the dev build, cache verdicts once per dev SHA: the 10k
corpus with and without `--strict`, and the negative corpus. `--strict`
legitimately refuses some Mathlib proofs, for example those using
`set_option … in`, so strict verdicts are compared with dev-Leaner's strict
verdicts, never with stock Lean's.

**5.4 The gate every candidate passes.** Run it on the VM, with the same machine and
the same `--jobs` (physical cores) for both sides.

1. **Verdicts.**
   - On the 10k corpus: no difference from the stock cache (stock timeouts
     excluded), and none from dev-Leaner.
   - On `--strict` runs and the negative corpus: no difference from dev-Leaner,
     and no accepted negative.
2. **Timing.**
   - Run paired, interleaved rounds (ABBA order, at least 5 per side) of dev
     versus candidate, plus an A/A control (dev versus dev).
     `scripts/bench-resident-paired.py` does this for a corpus. On this corpus
     pass `--imports Mathlib` (the default is `Lean`), `--mathlib-env FILE`, a
     JSON file holding Mathlib's `LEAN_PATH`, and `--no-rss`, which Linux
     requires. Alternatively, drive `compare.py`'s Leaner side in a loop.
   - Record for each run:
     - the pool's `N checks in T ms (import excluded)` line on stderr;
     - wall time;
     - Mathlib import time;
     - peak RSS (`/usr/bin/time -v`).
   - Report medians, and the A/A spread next to them.
3. **What counts.**
   - A change counts as a speedup only if its median beats dev's by more than the
     A/A spread and by at least 2%.
   - A **major** speedup is at least 10% on import-excluded check time over the
     full 10k corpus.
   - Startup and import gains are reported separately.

Save every run under `$GOAL_DIR/runs/`, then summarize it in `STATE.md` and the PR
body.

## 6. The loop

Repeat until section 11 says stop:

1. Pick the highest-value open item from sections 7 and 8. P0 bugs come first.
2. Write the hypothesis down in `STATE.md`.
3. For a bug:
   - Make a minimal reproducer.
   - Add a regression test, and show its failing output.
   - Fix the bug.
   - Show the test passing.
   - Run the smallest relevant `scripts/check.sh` group locally or on the VM.
4. For speed:
   - Profile.
   - Make the change.
   - Run gate 5.4.
   - Keep the change only if it passes. Otherwise revert it and record the
     numbers as `rejected`.
5. Commit, then update `STATE.md`. At milestones, push and update the PR body.
6. Every turn, deallocate VMs that are idle.

The checklists running dry never ends the run. Whenever fewer than 3 items are
open, first write at least 5 new hypotheses into `STATE.md`, then go on. Draw them
from:

- profiles of the current head;
- the failures you have seen;
- the code paths that the last fixes touched;
- differential runs against stock Lean on rows outside the 10k corpus (run stock
  Lean once on them and cache its verdicts with fingerprints, like the 10k ones);
- stress, fuzz and long-running tests;
- claims in the docs.

## 7. Bug checklist (priority order)

- **P0, false acceptance.**
  - Kernel fast paths in `compiler/src/kernel/`: `type_checker.cpp`,
    `instantiate.cpp`, `expr_eq_fn.cpp`, `closure_reduce.h`, `reduction_rule.h`,
    `flat_expr_map.h`, and the reductions and types shared across a worker's
    checks.
  - Target and statement binding, and axiom collection:
    `compiler/src/Lean/Turbo/Engine/Check.lean`, `Axioms.lean`,
    `compiler/src/library/used_constants.cpp`.
  - Strict-policy bypasses in `Lean/Turbo/Policy.lean` and `Engine/Gate.lean`.
    Try:
    - macros, notation or elaborators defined in the candidate;
    - `open … in`;
    - `attribute [...]`;
    - `@[implemented_by]`, `@[extern]`;
    - `unsafe`, `partial` and `opaque` definitions;
    - `end` closing the trusted header's namespaces or sections (the corpus's
      own `cmd`s already do this);
    - escaped or Unicode identifiers.
  - Cross-check accepted proofs by re-checking `--export-delta` output with stock
    `lean`.
- **P1, isolation.** State that survives from one request to the next:
  - shared instance answers when a candidate adds an instance;
  - candidate snapshots;
  - header-cache side effects;
  - SharedTerms and shared reductions;
  - snapshot images and compacted regions;
  - workers reused after a deadline or timeout;
  - options leaking through `set_option` without `in`;
  - environment extensions.
- **P1, robustness.** Crashes, hangs, deadlines not honored, memory growth in long
  `--stream` pools, worker replacement, races in the tactic server.
- **P2, Lake resident builds.**
  - Outputs must match `lake build --fresh` byte for byte. Hash the
    `.olean`/`.ilean`/`.c` outputs on a Mathlib-importing project.
  - Nothing exercises this with Mathlib today: `check.sh` builds no project that
    imports Mathlib, and `leanker/tests` and `tests/e2e` are not wired into
    anything.
  - A broker start failure is cached and then fails every eligible module, where
    the README promises a fallback to plain `lean`.
  - The README's "one shared process per 32 workers" is `workers // 32` in code,
    so 33–63 workers still get one.
  - `--fresh` is not fully stock: compact `setup.json`, task priorities, and
    `Hash.load?` changed.
  - `fetchCore` compiles inline when the traces say up to date but artifacts are
    missing (`Lake/Build/Module.lean` ~1294/1313).
  - Logic is duplicated between Lake and `resident/Worker.lean` (option defaults,
    the first-import chain, the list of profiling options); if they drift, every
    child silently reports `warm:false`.
  - The broker's socket directory is hard-coded to `/tmp`, ignoring `TMPDIR`.
- **P2, Python package.**
  - `__version__` is `0.7.0.dev0` while `VERSION` says 0.7.0.
  - `is_complete` and `CheckReport.correct` count a non-strict `declared_axiom` as
    correct, while README's `--json` guidance says not to. Decide which is
    intended and make code and docs agree.
  - `BatchChecker.check_unordered` skips the duplicate-id and missing-verdict
    checks.
  - `warm_up(timeout_s)` checks its timeout only afterwards.
  - The synchronous `lease()` is not exclusive against `search()`.
- **P2, compatibility.**
  - `scripts/check.sh upstream`, and upstream `make test` for the areas you touch.
  - Multi-version builds (`scripts/build-version.sh --all`) and the IR ABI.
- **P3:** flaky, timing-dependent tests (`build_order.py`, `lake_cli.py`'s
  interrupt check, `test_broker.py`'s deadlines), and documentation drift.
- Leads from the code survey:
  - Engine: section 7a.
  - Kernel, runtime and patches: section 7b. If 7b is missing, survey these
    yourself first: `git diff 1d90654e 73098b0e --stat`, then read the diffs of
    `compiler/src/kernel`, `compiler/src/library`, `compiler/src/runtime` and
    `compiler/src/Lean/Meta`. Commit `1d90654e` is unmodified upstream Lean
    v4.35.0, and `73098b0e` adds Leaner.
  - Add what you find to the checklists in `STATE.md`.

Every bug needs a minimal reproducer, a regression test that fails before the fix,
and its severity in the PR body.

## 7a. Leads from the code survey (engine)

These come from reading the code on 2026-12-02, not from running it. Reproduce
each one before fixing it; if it does not reproduce, record it as `rejected` with
the evidence. Paths are relative to `compiler/src/Lean/Turbo/`; line numbers are
approximate.

1. **P0/P1: block helpers can outlive their request.**
   - `ParallelBlocks.requestDone` is called only from `Lean.Turbo.check`
     (`Check.lean` ~1290 and ~1298), but the hook that forks helpers is global
     whenever `--block-helpers` is above 0 (`ParallelBlocks.lean` ~988-1000).
   - These paths fork helpers and never end them: `checkFile` (`Check.lean`
     ~1326-1350, which is `leaner check --block-helpers N` on `.lean` files),
     the resident checker's `checkPrepared` and `checkProof`, and the tactic
     server.
   - In the pool, workers talk over named FIFOs (`Engine/Main.lean` ~700), which
     the fork hook (`keep_streams`, `runtime/turbo.c` ~378-394) does not
     redirect. A stray helper can therefore:
     - write a second verdict into the lane's result FIFO;
     - take later requests from the worker.
   - The reader pairs verdicts with requests by order and never checks the id
     (`Engine/Main.lean` ~1773-1779), so every later verdict on that lane shifts
     by one.
   - The relabeling of duplicates (~1561) and race winners (~1582) can give one
     request another request's verdict: a narrow path to false acceptance.
   - No test runs `--files` with helpers that actually fork.
   - Reproduce: several `.lean` files per lane, each with at least four slow
     `have … := by` blocks, run with `--block-helpers 4`; compare ids and
     verdicts. Also make the reader verify ids, as defense in depth.
2. **P1: exports do not carry the trusted statement.**
   - `--export-statements` (`Engine/Check.lean` ~257, `Engine/ExportDelta.lean`
     ~272-286), the `.challenge.json` files used by `--mode replay`
     (`Engine/Check.lean` ~249-253), and `--mode encode` (`Engine/Term.lean`
     ~278 and ~283) all write the target's own type from the result
     environment, not the trusted `statement`.
   - So an external re-check does not verify that the proof proves the statement
     asked, yet `docs/checking.md` (~262) calls these "the trusted statements".
3. **P1: the strict policy matches syntax-kind names** (`Policy.lean` ~87-160).
   - A kind that is renamed or missing in another supported Lean (v4.33, v4.34)
     or in Mathlib silently stops matching.
   - Add a test that every kind and atom in the deny tables exists on each
     supported version, and run the negative corpus's strict probes on all three
     versions.
4. **P1: control lines can be injected.**
   - In `--mode kernel --stream`, the client's raw line is forwarded to the worker
     (`Engine/Main.lean` ~1721).
   - A line starting with `#spawn {...}` runs as a control command (~711-725): the
     worker forks and opens paths the client chose, creating or truncating the
     write path.
   - Request lines must not be able to reach control commands.
5. **P1: the kernel's shared caches are part of the trusted base.**
   - The in-process re-check and the statement binding use process-wide whnf and
     infer caches (`compiler/src/kernel/type_checker.cpp` ~26-71). These are
     limited to closed terms, single-threaded processes, and constants not added
     since sharing started.
   - `lean_kernel_set_shared_reduction_env` ignores its environment argument
     (~61-71).
   - Audit whether a cache entry can outlive the environment it was computed in:
     across reused workers, across header-cache entries, and across snapshot
     images. Write a test for any gap you find.
6. **P2: non-strict file checking versus the docs.**
   - `checkFile` has no kernel re-check of its own, and the option filter applies
     only under `--strict` (`Check.lean` ~283).
   - So a non-strict `.lean` file can add declarations the kernel never checked,
     through `set_option debug.skipKernelTC true` or a metaprogram. That
     contradicts `docs/cli.md` (~26-29): "every theorem … passes kernel
     checking".
   - Prefer re-checking every added declaration in the kernel, as statement mode
     already does. Otherwise make the docs say it.
   - `readVerdict` (`Leaner.lean` ~187-194) counts a declared axiom as correct.
     That matches the README ("accepts what Lean accepts"); keep the Python
     package and the docs consistent with it.
7. **P2: robustness.**
   - The stream verdict cache's key leaves out `deadline_ms`, and it keeps
     "worker died" verdicts as final (`Engine/Main.lean` ~584-592 and ~1612).
     A retry with a larger budget gets the old failure.
   - After an isolated tactic probe succeeds, the parent re-runs the tactic with
     no time limit (`Engine/Tactic.lean` ~813-825 and ~1086).
8. **P3: docs and dead code.**
   - A batch pool exits 0 even when every worker is exhausted
     (`Engine/Main.lean` ~1863-1865 and ~1920-1923); `docs/checking.md` (~173)
     says it exits 1.
   - Under `--strict` the tactic server's `init` does go through the option
     filter (`Engine/Tactic.lean` ~348-353 and ~1015); the docs (~116) say it is
     "not filtered".
   - `turbo_compat.h`'s helpers are used nowhere, and `Engine/Ffi.lean`'s comments
     still refer to "ffi.c".

## 7b. Leads from the code survey (kernel, runtime, patches, build)

The same caveat applies: these come from reading the code, so reproduce each one
first. Paths are under `compiler/src/` unless noted.

1. **P0: the kernel's shared-cache admission memo keys on raw pointers.**
   - `m_share` (`kernel/type_checker.h` ~39, `kernel/type_checker.cpp` ~965-975)
     is keyed by a raw `lean_object*` and holds no reference to it.
   - Suppose a memoized term is freed during a declaration, and its address is
     reused by a term that mentions a constant added after sharing started. The
     stale entry then skips the `shared_reductions_added` guard, and a reduction
     involving the request's own constant can enter the process-wide cache.
   - A later request that defines a constant with the same name but a different
     meaning could then get a stale answer: a false acceptance across requests.
   - The Meta failure memo (`library/used_constants.cpp` ~243-250) holds
     references for exactly this reason.
   - Stress-test it: many requests that reuse constant names with different
     bodies, under ASan or an allocator that reuses addresses.
   - Fix it by holding references, or by keying on pointer plus generation.
2. **P1: CI does not run Leaner's own compiler tests.**
   - The versioned trees' `tests/` are stock upstream.
   - 39 of the 73 Leaner-added `.lean` tests named in `check.sh upstream`'s
     ctest regex do not exist in those trees.
   - 34 others are not in the regex at all, for example
     `elab/defEqFailureMemo`, `ratNative` and `sharedDefEqAdmission`.
   - The upstream tests whose expected output Leaner changed are excluded too.
   - Fix the plumbing, for example by copying Leaner's tests into versioned trees
     through `additive_paths` and completing the regex, then run the tests on all
     three versions.
3. **P1: what ships may differ from `compiler/` unnoticed.**
   - The `diff -rq compiler/src build/versions/v4.35.0/src` equality check is
     manual; consider making it an automatic check.
   - `--dry-run` applies no patches at all (`scripts/build-version.sh` ~506-513
     and ~643-660), although `patches/README.md` and `docs/building.md` say it
     checks that they apply. Make it apply them, or add an assemble-only mode, so
     the docs become true. Either also makes this loop faster.
4. **P1: some Meta changes alter plain `lean`.** They are not gated on
   `synthInstance.sharedScope`:
   - the rigid-application shortcut in unification (`Lean/Meta/ExprDefEq.lean`
     ~2461-2477);
   - the native quick assignment check and native `instantiateMVars`;
   - the `SynthInstance` restructuring, and `LevelSubst` in `InferType`;
   - library-search reordering (`Lean/Meta/Tactic/LibrarySearch.lean` ~408 and
     ~465);
   - omega's proof terms;
   - the new defaults `checkVariableBinders=true` and `extraModUses.record=true`.

   Upstream expected outputs were edited to match
   (`tests/elab/isDefEqCheckAssignmentBug`, `tests/elab/synth1`). Each of these
   changes behavior relative to stock Lean. Verify that each is intended and
   preserves verdicts, using the 10k corpus and upstream's full `make test`
   in-tree. Then document or gate what is not.
5. **P1: native `Rat` arithmetic is trusted code** (`runtime/object.cpp`
   ~1894-1922: `l_Rat_add`, `l_Rat_sub`, `l_Rat_mul`, `lean_turbo_rat_sub_mul`).
   - The kernel still reduces the Lean definitions, but compiled code, `#eval` and
     `native_decide` (accepted without `--strict`) trust the C.
   - Differential-test the C against the Lean definitions, with random and edge
     cases: zero, negatives, huge numerators and denominators, and
     non-normalized intermediates.
6. **P2: mixing `.olean` files between stock Lean and Leaner.**
   - Both carry the same githash (`CHECK_OLEAN_VERSION=ON` with the upstream
     tag), so each accepts the other's `.olean` files and Lake traces.
   - But Leaner writes a new `OLeanEntry.lazyParserInfo` constructor, and uses a
     different compaction order and mmap base.
   - Test whether stock `lean` can import modules built by Leaner's `lake`: the
     README promises binary compatibility.
   - Never let a Leaner toolchain write into the Mathlib build that the stock
     baseline uses.
7. **P2: an installed toolchain may need clang and lld.**
   - `leanc` hard-codes the build machine's compiler and `-fuse-ld=lld`
     (`bin/leanc.in` ~4 and ~10).
   - With the default `LEANER_LTO=thin-cxx`, the runtime archives are ThinLTO
     bitcode.
   - Test `lake build` of an executable with an installed package on a clean
     Ubuntu 24.04 without clang or lld, in a container on the VM.
   - `install.sh` checks only libgmp, libuv and libssl, and exits 0 when they
     are missing.
8. **P3: small inconsistencies.**
   - Override ranges mention v4.33.1 and v4.34.1, which are not in
     `lean-versions.json`, so those ranges are untested.
   - `docs/building.md` leaves `git` out of the package list.
   - `leanker/README.md` says the broker, client and worker live in `leanker/`;
     they are in `compiler/src/lake/resident/`.

## 8. Speed checklist

Measure before believing anything. Start with a profile of the 10k pool run on the
VM:

- `perf record -g` on the workers;
- the per-proof time distribution, by domain;
- the tail: how much of the wall time is spent waiting for the last proofs.

Directions to test:

- **Scheduling:** longest-first ordering from the per-id times of the previous
  run, work stealing, the window and affinity.
- **Workers:** fork and copy-on-write cost per worker; allocator, reference
  counting and GC overhead.
- **Elaboration:** instance synthesis and defeq caching, `simp`, kernel checking.
- **Tactics:** interpreter versus native tactics. Is `--native-tactics` used in the
  benchmark? Bundles exist for 4.35.0 only.
- **Startup:** import time and snapshot mmap.
- **Defaults:** `--block-helpers`.
- **Builds:** `LEANER_LTO=thin`, and PGO (`scripts/pgo-cxx.py`). Never train a
  profile on the rows you measure; split the corpus.
- Speed leads from the code survey are in section 8a, and kernel and build leads
  will be in 8b. If 8b is missing, derive them from the profile and from
  `docs/performance.md`'s switches
  (`--no-shared-instances`, `--no-shared-reductions`, `--candidate-snapshots 0`,
  `--no-affinity`, `--window N`, `--mt-workers`). Each switch turns off one
  existing optimization; measuring each shows where the time goes and what
  already pays off.

## 8a. Speed leads from the code survey (engine)

These come from reading the code, so measure each before changing anything.

1. **Header reuse.**
   - The 10k corpus has 5,907 distinct headers for 10,000 rows, and 5,851 rows
     share their header with at least one other row. Every
     (header, statement) pair is unique, though.
   - Requests go to a home lane by a hash of (header, statement), with work
     stealing (`Engine/Main.lean` ~1647-1802). Rows with the same header
     therefore usually land on different workers, and each of those workers
     elaborates the header again.
   - Measure how much of a row's time goes to the header, then try:
     - `--header-cache N`;
     - choosing the home lane by header (statement second);
     - grouping same-header rows into one batch.
   - Mind the docs: a cached header's own side effects do not run again.
2. **Trusted contexts.** Each row builds its trusted context (header run plus
   elaborated statement; `Check.lean` ~1098-1144, 4096 entries, oldest evicted
   first). This happens outside the request's deadline but on the worker's
   clock. Measure its share of the time.
3. **Check phases.**
   - Elaboration runs with `debug.skipKernelTC true`.
   - Afterwards, `validate` re-checks each added declaration in the kernel
     (`Check.lean` ~597-692 and ~922-939).
   - Then come `bindStatement` (~797-857) and `axiomClosure`.
   - Measure each phase's share with `scripts/profile-proof-phases.lean`,
     `bench-check-phases.lean` and `bench-axiom-closure.lean` before choosing a
     target.
4. **The tail.**
   - Every key is distinct, so the wall time ends with the slowest rows.
   - Try longest-first ordering, using cached per-id times from the previous
     run.
   - Try the in-flight window (`--window N`) and stealing granularity.
5. **Pinning.**
   - Workers are single-threaded and pinned to CPUs (`runtime/turbo.c`
     ~201-230). The v7 VMs have 2 vCPUs per core.
   - Check which CPUs the workers are pinned to, then compare one worker per
     physical core with one per vCPU, at equal `--jobs`.
6. **Block helpers.** After fixing lead 7a.1, measure `--block-helpers` on the
   heaviest rows. A helper forks only at ≥4 blocks, after 150 ms already spent in
   blocks, and when cores are free (`ParallelBlocks.lean`).

## 8b. Speed leads from the code survey (kernel, runtime, build)

1. **Ablations.** Switch off one existing optimization at a time, on the 10k corpus,
   paired against dev: `LEANER_DISABLE_BINDER_REUSE`, `LEANER_DISABLE_CLOSURES`,
   the `LEANER_DISABLE_*` memos (`compiler/src/library/used_constants.cpp`
   ~768-775), and the engine switches in `docs/performance.md`. This shows what
   each is worth now and where the time goes.
2. **Opt-in kernel experiments.** `LEANER_REDUCTION_RULES=1` and
   `LEANER_VALUE_CACHE=1` exist but are off by default. Measure them. Turning one on
   by default needs a soundness review (they live in the kernel) and identical
   verdicts on both corpora and all three versions.
3. **Kernel shared cache.** It admits closed terms of up to 65,536 nodes, and
   inferred types only for safe definitions (`kernel/type_checker.cpp` ~28-70).
   Measure hit rates, and tune the limits only after lead 7b.1 is settled.
4. **Import.** G3 adds parallel `pread`, `MADV_HUGEPAGE` and `LEAN_OLEAN_PREFETCH`.
   Import takes about 5 s of every pool run and every `leaner check`, and snapshot
   images skip most of it. Measure both on the VM.
5. **Build flags.** `LEANER_LTO=thin` (C as well) and PGO (`scripts/pgo-cxx.py`,
   `scripts/build-pgo.py`). Train only on `profiles/` or on rows you don't measure.

## 9. Final validation (CI-equivalent, on the VM, at the PR head)

1. `scripts/build-version.sh --jobs $(nproc) --all`, which includes the IR ABI check
   against stock upstream for each version. Then
   `diff -rq compiler/src build/versions/v4.35.0/src` must print nothing.
2. For each of v4.33.0, v4.34.0 and v4.35.0:
   `LEANER_STAGE=$PWD/build/versions/<v>/build/release/stage1 scripts/check.sh all`.
   Also run `scripts/check.sh upstream` against the in-tree `compiler/` build. The
   versioned trees' `tests/` are stock upstream, so most of Leaner's own compiler
   tests exist only in-tree (lead 7b.2).
3. `LEANER_LEAN=<stage1>/bin/lean ~/venv/bin/python -m pytest python/tests -q`.
4. `scripts/package.sh OUT`, then `scripts/check.sh install OUT/leaner-<v>.tar.gz`.
5. `python3 scripts/check-ir-abi.py --base <dev build lean> --head <head build lean>`.
6. The Mathlib-dependent suites (`tests/mathlib_parity.py`,
   `proof_terms_mathlib.py`, `mathlib_commands.py`, `linarith_overlay.py`) with
   Mathlib's `LEAN_PATH`.
7. Gate 5.4 on the head, with the full table.
8. CI also builds darwin-arm64: run `scripts/build.sh` and
   `scripts/check.sh smoke` on this Mac for the head.
9. Optional: CI's linux-aarch64 leg can be covered by a short-lived Arm VM in
   `$RG`, for example `Standard_D64ps_v6` (Cobalt), if quota allows. Run steps
   1–3 on it, then delete it.

Print the summary lines of each step's output.

## 10. The PR

- **Title:** `Leaner: bug fixes and speedups (autonomous run, Dec 2026)`.
- **Body:**
  - a summary;
  - each bug fixed: symptom, root cause, fix, regression test, severity;
  - each optimization: mechanism, workload, machine, both timings, A/A spread,
    identical verdicts;
  - validation: the commands from section 9 and their results;
  - ideas tried and rejected, with numbers;
  - open findings not fixed;
  - Azure usage: VMs, hours, estimated cost.
- Keep the PR a draft, as the goal asks ("a single draft PR"), to the end as well: do not mark it ready for review, and do not merge. That is for the user.

## 11. Budget and stopping

The run stops only when its budget, set in the `/goal` text, is used up: the hours
since the start time of the current phase in `STATE.md`, or the total VM spend in
`$RG` over all phases, whichever runs out first (phase 2: 720 hours or US$10,000).

Nothing else is a reason to stop: not closed checklists, not a speed target reached,
and not a lack of ideas or of progress (see the end of section 6). Never wait for the
clock to run out. Every turn must test a hypothesis, fix or measure something, or
write new hypotheses down.

When the budget is used up, before stopping:

1. Run final validation (section 9) on the PR head, as far as it gets.
2. Update the PR body.
3. Deallocate every VM in `$RG`, and print `az vm list -g $RG -d -o table`. Keep the
   disks: they hold the prepared environment, and the caches are also in
   `$GOAL_DIR/baseline/`.
4. Finalize `STATE.md`.
