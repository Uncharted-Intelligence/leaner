# Running Leaner fast

None of the settings here lets a proof through unchecked: every accepted
candidate is still checked by the kernel, bound to its trusted statement, and
has its axioms checked. They change how much work the engine repeats, so near
a limit (heartbeats, a deadline, maximum recursion depth) a verdict can differ,
as the sections below say.

This page runs Leaner's checking engine, `lean --turbo`, directly, as
[checking proofs from programs](checking.md) describes, because most of these
settings are the engine's own. `leaner serve --strict` starts much the same
command as the first one below, in its streaming form.

## The command to start from

The commands below use these names:

```sh
LEAN=~/.leaner/toolchains/v4.35.0/bin/lean   # matching toolchain's lean (or ~/.leaner/current/bin/lean for the newest)
MATHLIB=/path/to/mathlib4                    # built for the matching Lean version (>= v4.33.0, e.g. v4.35.0)
MATHLIB_PATHS=$(cd $MATHLIB && lake env printenv LEAN_PATH)
JOBS=16                                      # workers: up to the number of hardware threads
```

```sh
LEAN_PATH=$MATHLIB_PATHS \
$LEAN --turbo --mode pool --jobs $JOBS --imports Mathlib \
     --deadline-ms 60000 --timeout 180 --strict \
     < requests.jsonl > verdicts.jsonl
```

| part | what it does | when to change it |
|---|---|---|
| `--mode pool --jobs N` | N workers forked from one process that imported once | up to the number of hardware threads; see [workers](#workers) |
| `--deadline-ms N` | stops a check after N ms; the worker keeps its caches | set one for any input you did not write |
| `--timeout S` | replaces a worker whose check outlives S seconds, for code that never yields | keep it well above the deadline |
| `--strict` | the strict policy, for proofs you do not trust | drop it for trusted, hand-written Lean |
| `--stream` | one pool for many batches; answers as requests arrive | for a loop that sends batch after batch |

For a long-running training or search loop, keep one streaming pool up (the
Python client's `ResidentChecker` does this) rather than starting a process per
batch, which pays the import, the fork and the preparation of every statement
each time.

Such a pool's workers keep more memory as their caches fill, by less with each
batch. Sent the 10,000 Mathlib proofs of `benchmark/mathlib-10000.jsonl.gz`
twenty times, as new candidates each time, the workers of a 64-worker pool
grew from 15 GB to 38 GB in all, most of it in the first four passes, while the
recent candidates of each statement were kept (`--candidate-snapshots`, 4 by
default). With `--candidate-snapshots 0` they grew from 9 GB to 12 GB over six
passes, and each pass took 4.3 s instead of 3.4 s.

A worker keeps the trusted contexts and recent candidates of up to 4,096
statements. Given 8,000 distinct statements of the 10,000, one worker grew to a
footprint of 3.5 GB, most of it by the 4,096th; with `--candidate-snapshots 0`
it held 1.5 GB at the 5,000th. Twelve workers given a batch of 84,506 proofs
filled a 64 GB Mac until it stopped. A worker that has grown by more than its
memory budget (`--worker-memory-mb`; by default half the machine's memory
shared among its pool's workers or its hardware threads, whichever are more,
1.8 GB on a 64 GB Mac with 18) now ends once it has answered, when a spare can
take its place with its caches empty; without one, it goes on. What counts
as growth differs by system: on macOS, a page that the worker shares with the
pool counts once the worker has touched it, even only to read it; on Linux,
every such page counts from the fork on, and the copy the worker makes when it
writes one adds nothing. Over the 10,000 proofs with Mathlib at 12 jobs on the
64 GB Mac, no worker reached its budget.

## Workers

On Linux, workers are pinned to CPUs: the fastest cores first (by
`cpuinfo_max_freq`, where cores report different speeds), then, among cores of
one speed, one per physical core first, spread over the NUMA nodes, then on the
cores' second hardware threads; on other systems,
macOS among them, they are not pinned. `leaner check` pins a pool's workers only
when no other pool runs beside it: when it checks one set of imports, or the
pool takes all of `--jobs`; pools side by side are not pinned, since each would
pin its workers to the same CPUs. A second worker on a core
runs slower than the first, but it still adds. On a 64-core AMD EPYC 9V45 with
two threads per core (Azure `Standard_D128as_v7`), checking the 10,000 Mathlib
proofs of `benchmark/mathlib-10000.jsonl.gz` took 6,037 ms with 64 workers and
5,532 ms with 128 (8% less; medians of six interleaved runs, import excluded),
at a peak of 32 GB of memory instead of 21 GB. Unpinned (`--no-pin`), 64
workers took 7,052 ms: the operating system put some of them on one core while
other cores stood idle.

## Faster rejection

`--stop-at-first-error` ends a candidate at its first error instead of
elaborating the rest of it, as Lean does to report more. The verdicts are the
same; a rejected candidate reports only its first error. On batches where many
candidates fail, this saves a large share of their time. Do not use it where the
later errors are wanted.

Lean discards some errors on purpose, as `first`, `try` and overload resolution
do. The engine stops only at an error nothing can discard any more, so a
candidate that recovers from an error is still accepted.

## Long proofs

`--block-helpers N` lets a worker that proves a candidate with at least four
`have … := by` or `calc` blocks fork up to `N` helpers, into hardware threads
no worker of its pool is using (pools that `leaner check` runs side by side
each count their own workers, and the resident checker forks them whatever the
load), which prove blocks in parallel. The kernel checks every
block's proof as `lean` does: as part of the proof that contains it, under that
declaration's limits and in its heartbeat count, and a lemma a block makes
under the limits in force where the block made it. A block's elaboration counts
toward the heartbeats of the proof that contains it, as in `lean`: the parent
adds the heartbeats of the blocks a helper proved to its own count, and checks
the proof's limit where the blocks join. A helper proves a block without what
the blocks proved since in other processes left in Lean's caches, so it can
take more than `lean` takes for it (a lemma that `decide +kernel` made in
another process is made again), or less: the heartbeats are added as a charge
(see "Repeated work"), and a proof whose count passes its limit, or half of it,
while such a charge stands is elaborated again without helpers, and that
elaboration decides. So is a proof one of whose blocks is proved again where
the blocks join, because its helper sent no report that settles it, whatever
the proof's count, and one that reads a variable under two declarations, if a
helper proves a block before the second (see "Repeated work"). In a pool, no
helper is forked while every hardware thread is busy. On Linux a helper is not held to the CPU its
worker is pinned to, and runs wherever the pool may. With fewer workers it can
cost time: with 64 workers on the 64 cores above, `--block-helpers 4` made the
300 slowest of the 10,000 Mathlib proofs 39% slower to check and all of them 4%
slower, its helpers sharing cores with workers; that was measured while each
helper still ran on its worker's CPU only, and has not been measured since. Helpers are forked only while a candidate (a statement's, a prepared
one, a proof or a whole file) is elaborated, and are gone when that ends:
never for a trusted header, nor in the tactic server. Only a single-threaded
worker forks them, so not under `--mt-workers`, nor for a whole file without
`--strict`, which runs multi-threaded as in `lean`. Nor are they forked under
`--linters`: the linters read a command's info trees, and a block a helper
proves leaves none in its worker, so their warnings about what is in it, which
`warningAsError` makes errors and `#guard_msgs` compares, would be missed. Nor
for a candidate, proof or file whose text, or whose header's, names what reads
them for a verdict, such as `says` or `try?` ([checking](checking.md)), nor
where its header left them on.
With helpers, what a block handed to a helper declares is named under the
block, wherever it is proved: the axiom `native_decide` declares in such a
block is `proof._pb.1.1._native.native_decide.ax_1` where `lean` names it
`proof._native.native_decide.ax_1`, a verdict's `axioms` names it so, and its
`decls` leaves it out, as it leaves out the blocks' own theorems. The first
number counts the sets of blocks the worker process has handed out since it
started, the second the block within its set, so the same proof's `axioms` can
name another number in another run or worker. A block that is not handed out
(one proved before helpers are due, under `try` or `first`, or one that cannot
be shared) keeps `lean`'s names. A message
can name an anonymous metavariable by a number other than `lean`'s (`?m.18`
for `?m.14`): the number counts the metavariables made before it in the
process that proved the block, which follows other work than in `lean` when
another process proved it, or when the block was proved again where the blocks
join and too little time was left to elaborate the proof again. A candidate
that runs `#guard_msgs`, which compares messages with a text, forks no helpers.

## Repeated work

Candidates for the same statement share work automatically:

- the statement's trusted context (header and statement) is elaborated once per
  worker and kept;
- a trusted header made only of scope commands (`namespace`, `section`, `end`,
  `open`, `variable`, `universe`, `set_option`), as every header of the 10,000
  Mathlib proofs is, is elaborated once per worker for all the statements under
  it, and a batch sends a header's statements to one worker while they fit in
  its share of the batch (in a pool that routes by affinity: `leaner check`
  passes `--no-affinity`, which turns off this routing and the two below). Such a
  header leaves nothing but the state it
  elaborates to, so sharing it changes no answer. On those proofs it saves about
  3% of the workers' instructions (`--no-scope-header-cache` turns it off for
  comparisons);
- a batch also sends the statements whose targets share a namespace (the
  target's name without its last part) to one worker while they fit in its
  share: related theorems pose related instance and unification problems, which
  that worker then answers from what it keeps. On the 10,000 Mathlib proofs at
  12 jobs it saves about 1.3% of the workers' instructions, and the check time
  falls by about 1.2%, as much as two runs of one build differ
  (`LEANER_DISABLE_NAMESPACE_HOMES=1` turns it off for comparisons);
- a worker then takes its share grouped: the namespaces by their total weight,
  heaviest first, the headers within a namespace, then the statements by
  weight, so that related statements are checked one after another, while what
  they share is fresh in its caches. On the 10,000 Mathlib proofs at 12 jobs it
  saves about 0.6% of the workers' instructions and 0.5% of their cycles, less
  than two runs of one build differ in check time
  (`LEANER_DISABLE_GROUPED_ORDER=1` turns it off for comparisons);
- closed typeclass problems solved for one candidate are answered for the next
  (`--no-shared-instances` turns this off for comparisons, and with it the
  native answers below, the instance lookups without Lean's walk over the
  index, and the direct steps of an instance search, which all depend on it);
- whole files (`--files`) share such answers with one another too, and each
  command of a file counts as a candidate does below: it is charged for what it
  takes from elsewhere, and where a candidate would be elaborated again, the
  command is, before the next one begins;
- the elaboration of a candidate's leading commands or tactics that are
  identical to a recent candidate's is reused, under Lean's own incremental rules
  (`--candidate-snapshots N`, default 4 per statement).

The kernel can also answer a closed term's reduction or type from an earlier
check of the same worker, with `--shared-reductions`, which is off by default
(see [Switches for comparisons](#switches-for-comparisons)).

What the unifier and `simp` ask at nearly every step is answered in native code
where it follows from imported declarations: the weak-head normal form of a term,
what it unfolds to, what it is stuck on, and its type, found without making the
terms on the way; whether a term is a proof, read off the types of the constants in it;
and what is known of a constant's arguments, which a worker keeps from one check
to the next. Each answer is the one that Lean's functions return, or the question
is left to them: where the candidate declared a constant on the way or changed
how an imported one unfolds, where a reduction would need the type of a term or
an instance, where a term without variables reduces by what an option says, where
the type of a term has a `let` or an assigned metavariable to take out, where a
matcher's universes are unknown, where
the question is long or near the recursion limit, and under
traces and `diagnostics`. A type that was read off the declaration of a variable goes into Lean's cache, as Lean
keeps it: a tactic can declare the variable anew (`dsimp only … at h`), and Lean then still finds the old type.
On the 10,000 Mathlib proofs, 109 million such answers
were compared with Lean's, and none differed. They take 17% off the check
time there (`LEANER_DISABLE_NATIVE_WHNF=1` and
`LEANER_DISABLE_CONSTANT_FACTS=1` turn them off for comparisons).

Sharing saves time, not heartbeats: a candidate is charged about the heartbeats
it would use on a fresh worker. A typeclass answer found by an earlier search is
charged what finding it cost wherever Lean would search for it again: Lean keeps
an answer only under the local instances and depth it was found at, and each of
its searches derives its subproblems anew. An answer or failure found for a
problem posed on its own serves only that problem posed again: under the same
local instances or, where its search took 512 heartbeats or more, under any that
agree on the classes that it and the searches it started looked up (they read no
others, and Lean's search would find the same). A failure found for a
subproblem of a search serves only subproblems whose types their searches built
alike from metavariables, as these searches cost differently (unifying `Add ?α`
with `?α := Nat` takes more than unifying `Add Nat`). An answer found for a
subproblem serves no other search: Lean takes the first answer its search finds,
and which comes first depends on the search that poses the subproblem, so
another search can find another instance. The size of an answer, which
`synthInstance.maxSize` limits, depends on the search that found it: Lean counts
the answers of a subproblem without its unused arguments twice where that
subproblem is new to the search, and once where it is not. So a search that may
reach the limit, by a bound that holds for any search, keeps nothing for later
searches but its answer, and one that used failures of earlier searches, which
skips the subproblems their searches posed, is made again without them. An
instance problem that is stuck exactly as at its last attempt is skipped, and
charged what that attempt cost, as Lean attempts it again. Most steps of a search
only bind the variables of an instance (`[CommRing R] : Ring R`) to the goal's
arguments: a checked run substitutes the arguments, without the unifier, and
charges about what Lean's step costs. The instances that may unify with a goal
are looked up without Lean's walk over their index, which computes the keys of
the goal's arguments again at each place that it reaches: what the walk finds
depends only on those keys, so a checked run computes each one once, keeps what
was found for them, and charges what the walk costs. An answer of native code
is charged so much for the question, for each of its steps, and for each node of
a term that Lean's functions would copy and do not have from before, an estimate
of their count. With the native code, 98 of 100 of the 10,000 Mathlib proofs
counted between 2% and 26% more than without it (half of them less than 6%
more), 10 more than half as much again (the most, 2.6 times as much), and none
more than 10% less. The unifier's memos
start empty for each candidate. Lean's caches can hold what was found in a
state they are not keyed by, such as the type of a hypothesis that
`delta … at h` changed in place, which Lean reads until it empties them, so a
memo's entry answers only until then. An answer taken from an earlier check
leaves none of the types in the caches that Lean's own search for it would have
left, nor does a block that a helper proves, which can also empty the caches in
`lean`; and for want of them a candidate leaves types there that Lean never
infers. So a candidate notes what the declaration of a variable says when it is
first read for something that Lean keeps (the type of a compound term, a
unification, an instance), and which variables each such thing rests on. Once it
reads a variable, or finds a thing that rests on it, and the variable is declared
otherwise, the candidate is elaborated again without shared instances and
helpers, and that elaboration decides, as below. A tactic can have changed the
declaration in place, a pattern match can have declared it again in one of its
cases, and an alternative that gave the variable its type can have been undone.
Nine of the 10,000 Mathlib proofs are elaborated twice for this.
Lean's caches also hold what a term reduced to where the reduction asked for an
instance,
as one through a cast does if a unification hint with an instance argument
unifies the cast's types: from then until Lean empties them, the candidate
shares nothing. A candidate whose code writes Lean's caches (`Meta.State.cache`)
itself, or puts back an earlier copy of them, can be judged otherwise than by
`lean`.
The memo of the unifications that failed is
off: those caches can also gain such an entry between a failure and its repeat,
as when `delta … at h` inside `first` gives `h` another type and Lean keeps the
type of a term with `h` that it then infers after `first` puts the state back.
None of the memo's keys sees that entry, with which the unification can hold
where the memo answered the failure, and on the 10,000 Mathlib proofs the memo
saved nothing measurable. `LEANER_DEFEQ_FAILURE_MEMO=1` turns it on, for
measurements.
What a candidate's snapshots need, and looking up, reusing or cancelling those
of the statement's earlier candidates, is not counted, as `lean` makes no
snapshots; a reused step is charged what elaborating it took.
The charge is close but not exact, because
an answer taken from an earlier search does not fill the candidate's own caches
the way searching would have, and a skipped attempt is charged what it cost with
the caches of its moment, which Lean's attempt may find emptied by a change to
the environment. A cache that holds other entries also costs another number of
heartbeats to add to (each addition copies a path of the table), and the memos
keep some of what they need beside the answers in the run's caches: a
remembered failure, or a search after another in one scope, can cost a few
heartbeats more or less than in `lean`. To tell settings apart, the run also
holds the environment and options under which Meta's caches were last written,
so Lean's next change to that environment copies it where `lean` changes it in
place, a few heartbeats more.
On 240 Mathlib proofs, each counted alone and
after the others on one worker, more than nineteen counts in twenty moved by
less than 1%, and none by more than 4%. With `--no-shared-instances`, the
largest change on the same proofs was 0.48%: use it when counts should stay as
close as possible to a fresh worker's. Near a heartbeat limit, such a change can
turn a verdict. At `--heartbeats 200`, which about half of the 10,000 Mathlib
proofs exceed, checking them on one worker in their order and in reverse gave
the same verdicts, with shared instances and without; 4,604 proofs were
accepted with them and 4,605 without: one more, which `lean` rejects at that
limit, as the checker does with them. A charge for
work taken from elsewhere can also be more than doing the work would cost the
candidate (`lean` checks a definitional equality again with its other caches
warm, for about half of the first check). So a candidate, or a `check-proof`
term, that overflowed a heartbeat limit only because of such charges, one that
its own work does not reach, is elaborated again without shared instances,
without reusing another candidate's snapshots and without skipping stuck
instance problems, and that elaboration, which makes its snapshots as a first
elaboration does, decides. That holds when the candidate was accepted too: an
overflow that `first`, `try` or `fail_if_success` catch (an instance search's
own limit, whose overflow is an ordinary error) changes what the candidate does
next. A limit is checked soon after the count passes it, so an overflow after
any recorded charge (with `--no-shared-instances` too: a reused snapshot or a
skipped stuck problem is charged) is in practice elaborated twice, the second
time at the cost of doing the work. A charge can also be less than doing the work
would cost: a subproblem that failed in an earlier search is charged what that
search spent on it, where Lean searches it again with more of its caches
grown. On the 10,000 Mathlib proofs at 12 jobs, of the 9,989 not elaborated
twice, 58% counted with shared instances between the count without them and 7%
above it, 2,091 more than 10% above (the most, 6.6 times), and 26 less than
without them, none by more than 10% (the least, 90% of it). When subproblems'
answers were shared too, at an earlier milestone, 16 were more than 10% below,
and at `maxHeartbeats` 85% of their count without shared instances, the pool
accepted 8 of those 16, which `lean` rejects. So a candidate whose
count passes half its `maxHeartbeats` while a recorded charge stands, one made since the command
started that the second elaboration does not make (a shared answer, a reduction
in native code, a reused step, a stuck problem skipped, so with
`--no-shared-instances` too), is
elaborated again in the same way, and the second elaboration decides: the charges would have to stand for
less than half their work to hide an overflow. The memo of the constants that
unfold charges what its work took when it was done, and arms no second
elaboration, although that elaboration, like `lean`, does its work again. A typeclass search's own limit
(`synthInstance.maxHeartbeats`) is watched so only when it is set away from its
default (20000): at the default limits, when subproblems' answers were shared
too, seven of the 10,000 proofs had a search past half its limit with shared
answers, each accepted without them as well, and elaborating those seven twice
would have added 2.6% to the time of all. At the default limit only the
estimates of native code are watched: a candidate with a search that would have
passed it, did each of them stand for half as much again, is elaborated again
too. So at the
default limit, with shared instances, a search can stay within the limit where
`lean`'s, doing the work, runs out. None of the 10,000 proofs sets that limit,
and at the default limits none of them is elaborated twice for this. That second elaboration must end before the
request's deadline and the worker's `--timeout`, with a margin, and when it
cannot, or the check is being stopped, the first elaboration's verdict is
undecided, a rejection as an acceptance: the check answers a timeout, or
`canceled` if a cancellation is what stops it. A rejection keeps its errors; an
acceptance gets the error "a heartbeat limit was overflowed through recorded
charges only, or a block was proved again where the blocks join, and too
little time was left to elaborate again doing the work" (for the blocks, see
"Long proofs").
No cache keeps it. An elaboration made again runs its commands again, so their
effects outside Lean's state (a file that `#eval` or `run_cmd` writes, for
example) happen twice: code that tells its two runs apart can be judged
otherwise than by `lean`, either way, and code that cancels its own command in
its second run ends the candidate or the file there, as `lean` ends a file at
such a command, leaving the rest unchecked (`--strict` refuses such code). The
first elaboration leaves no snapshot of the
command that overflowed, or of those after it, for later candidates. A trusted header or
statement is elaborated again in the same way, outside the request as its first
elaboration is: in a pool and in `leaner check`, the request's deadline does not
bound it, only `--timeout` does; a resident `prepare` elaborates both within its
own deadline. A block that a helper proves (`--block-helpers`) is a charge of
all the heartbeats it took there, and an overflow the helper noted is the
candidate's; an elaboration made again forks no helpers. In
a process that is not single-threaded (`--mt-workers`, `--mode inline`, the
resident `--mt-worker`), a task that a candidate starts on another thread, such
as a theorem's proof under `Elab.async`, logs no charges there, so any overflow
in such a task, or in a task that one of them starts, has that candidate
elaborated again; an overflow in a task that an earlier request left running
does not, nor one in a task of a second elaboration. On another thread a task
shares, and takes, only answers to problems that mention no variable, and a
candidate one of whose tasks reads a variable there is elaborated again: what
the task reads is not compared with what the candidate's own thread has read. A
task started with
`Task.spawn`, `Task.map` or `Task.bind`, which Lean's elaborator does not start
for its own code and a candidate without `--strict` can start through `unsafe`,
belongs to no elaboration, and an overflow in it has every candidate checked
meanwhile elaborated again.
A helper proves a block from the state at its fork, without what the blocks
proved since in other processes left in Lean's caches, so its count can differ
from `lean`'s; near a limit, past half of it, the proof is elaborated again
without helpers, as above, and only a count that its charges put below half
the limit, with work that `lean` takes past the whole of it, could still depend
on which process proved a block. With shared
instances, `simp` and the unifier also remember within a candidate what
applying a lemma to a term came to and the constants that unfold
(`--no-shared-instances` turns these memos off too). A repeat is charged
what the attempt it repeats took, as `lean` makes the attempt again, and where
the attempt checks the limit as it goes, the limit is checked right after the
charge. Looking for a repeat or an earlier search's answer, keeping an attempt
or a search's outcome, and the notes an instance search makes of what it read
are not charged, so a candidate's work that no memo or shared answer replaces
costs about what it costs without shared instances: not exactly, as an object a
memo holds is copied where it would otherwise be changed in place. A
unification answered from an earlier
candidate's inside a larger unification took what it took while that
unification's cache of settled checks was warm, which `lean` empties only when
a unification starts at the top level, so a repeat can be charged much less
than `lean` spends on it: with shared instances, a candidate can still reach a
limit later than without. With shared instances, a library search (`exact?`,
`apply?`) also elaborates the default lemmas of the `solve_by_elim` it runs at
its candidates' subgoals once for each local context rather than at every
goal, when info trees, traces and `diagnostics` are off (they report on
that elaboration), the elaborators and macros for identifiers are Lean's own
(the entries of its builtin tables when the process made its first
environment, compared by identity, so that no other code's entry passes for
one), and none of the lemmas leaves anything to elaborate later, and charges
each goal it serves what that first elaboration took. That can be several times what `lean` spends at a later
goal, whose caches the first elaboration warmed, so such a candidate can reach
a limit that `lean` does not, and is then elaborated again as above, where the
lemmas are elaborated at every goal. Sharing also saves recursion: an answer taken from an
earlier check skips the nested calls that `lean` makes to find it again, and
only heartbeats are charged for it, so a candidate that `lean` rejects with
'maximum recursion depth has been reached' can be accepted with shared
instances, and is rejected with `--no-shared-instances` as by `lean` (on the
10,000 Mathlib proofs, sharing changes no verdict).
What a worker keeps for whichever candidate needs it next costs
no heartbeats to make, as it costs none to find: the interpreter's copies of
imported code and constants and the native functions it looked up, the
`exact?`/`rw?` index and the parts of it searches expanded, and the scoped
entries of namespaces opened. With `LEANER_ROW_HEARTBEATS=1` in the environment,
each pool answer to a candidate gives the heartbeats its elaboration was charged
(`hb`, and `hb_rechecked` when it was elaborated again without sharing), so two
builds, or two orders of the same requests, can be compared one request at a
time. These are single heartbeats (allocations), as `IO.getNumHeartbeats`
counts them, where `maxHeartbeats` and `--heartbeats` count thousands. Two runs
of the same requests can still be charged slightly different counts, because
`lean` itself charges the same proof slightly differently from run to run:
three Mathlib proofs, each run six times as one file by stock `lean`, varied by
26 to 105 heartbeats, and `grind`, which keys its tables by the addresses of
terms, varies more. In two runs of the 10,000 Mathlib proofs on one worker, 318
of the 330 proofs that use `grind` or `lia` were charged differently, by a
median of 53 heartbeats, and 118 others by a median of 3. Two orders of the same
requests differ for one more reason: `lean` pays some costs once per process,
the first time a path runs. In one file, stock `lean` charged the first
`try fail` 22 heartbeats more than the second, and the first `trivial` 58 more.
The first `omega` in a file costs about 100 heartbeats more than the second,
in both. A worker pays them in the first request that takes the path, so a
request after others can be charged less than on a fresh worker, by tens to a
few hundred heartbeats for each such path it shares with them.

`--header-cache N` keeps the elaboration of up to N identical trusted headers of
any kind across different statements; it helps when many statements share one
large header with other commands, and it means a cached header's own side
effects do not run again. It replaces the automatic cache of up to 1,024
headers made only of scope commands, which `--linters` (or
`LEANER_CHECK_HEADER_VARIABLES=1`) turns off when no `--header-cache` is
given.

A trusted header's `variable` commands are checked as `lean` checks each when
it is declared, with every variable before it, but not where they are declared:
after the header, or before a later command of the header other than `variable`
and `section`, which may change what they are elaborated in (its options,
namespaces, universes or variables). They are checked in one pass over their
binders, a command's at a time, when it leaves nothing to settle between two
commands (a postponed problem or universe constraint, or a metavariable in a
variable's type) and reports no error, so that each command's check sees what
the pass sees there; otherwise one by one, each in the state it was declared
in. A binder update, such as `variable {x}`, ends the pass before it and
starts one with the commands after it. With `autoImplicit` on, each command is
checked on its own. The statement then reports none of their errors, as
`lean`'s theorem reports none, nor those of variables declared inside another
command, such as `#guard_msgs in variable`, which that command checked. A single
command that ends a header with no variable before it is checked by the
statement, which elaborates its binders and reports their errors, unless
`autoImplicit` is on. With `--linters`, a header's `variable` commands are
checked where they are declared, as `lean` checks them, so that the linters read
them.

## Faster start

```sh
leaner snapshot mathlib.snap --imports Mathlib
leaner serve --snapshot mathlib.snap --imports Mathlib ...
```

(Or with the engine directly: `$LEAN --turbo --mode pool --imports Mathlib --save-snapshot mathlib.snap`
and `--snapshot mathlib.snap`.)

A snapshot image holds the imported environment and the regions of every module
it depends on in one file that maps with a single `mmap`: starting a pool with
Mathlib takes a fraction of a second instead of seconds. Checking is faster too,
because each forked worker sets up and faults in that one mapping instead of one
for each of the library's files. On the machine of [workers](#workers), with 64
workers, the 10,000 Mathlib proofs took 5,288 ms to check with `--snapshot` and
6,039 ms without (12% less; medians of five and ten interleaved runs, import
excluded), the pool started in 0.1 s instead of 2.0 s, and at most 14 GB of
memory was in use instead of 22 GB. `--snapshot-in-memory`
copies the image into memory first, for a long-lived pool on a machine with the
memory to spare. `--multi-file-snapshot` writes a much smaller form that maps the
library's own `.olean` files, for machines that cannot hold the image.
`--prebuild-search` also saves the `exact?`/`apply?`/`rw?` indexes beside the
image (not with `--multi-file-snapshot`, which writes no image).

An image is tied to the compiler and the library it was saved with: one whose
dependencies changed, or that was cut short, is refused. Save it again after
rebuilding either. It is tied as well to the native-tactic bundle it was saved
with (`--native-tactics`), or to having none: a checker given another bundle,
or none where the image had one, refuses it. It is also tied to its imports: it serves only the imports it
was saved for, so that a proof sees exactly the modules its imports provide
(`leaner check` checks files with other imports without it).

Without a snapshot, an import maps each part of every module it reads (the
`.olean` files, and the `.olean.server`, `.olean.private`, `.ir` parts the
import needs) and is read in through page faults, one page at a time. When the
files are not in the operating system's page cache (after a reboot, a build or
a copy), each part is therefore advised to the kernel as it is opened, to be
read ahead as a whole (`fcntl(F_RDADVISE)` on macOS,
`posix_fadvise(POSIX_FADV_WILLNEED)` on Linux), so that the reads overlap. On
an M5 Max with 18 cores, `import Mathlib` from files outside the page cache
(fresh APFS clones of the libraries) took 12.5 s instead of 27.2 s (medians of
three interleaved rounds), and 2.02 s instead of 1.98 s with the files in the
page cache (medians of fifteen). The advice changes nothing that is read;
`LEAN_OLEAN_READAHEAD=0` turns it off.

## Compiled tactics

```sh
python3 scripts/build-linarith-overlay.py --lean $LEAN --mathlib $MATHLIB --output $OVERLAY
LEAN_PATH=$OVERLAY/lean:$MATHLIB_PATHS python3 scripts/build-native-tactics.py \
    --lean $LEAN --output $BUNDLE --preset core-plus --overlay $OVERLAY --jobs 8
LEAN_PATH=$OVERLAY/lean:$MATHLIB_PATHS $LEAN --turbo --mode pool --native-tactics $BUNDLE ...
```

Mathlib's tactics run in Lean's interpreter unless their code is compiled. A
native tactic bundle compiles the hot ones (`linarith`, `ring`, `norm_num`,
`positivity`, Aesop and their dependencies in the `core-plus` preset) from
Mathlib's generated C, so that proofs using them spend less time in the
interpreter. `OVERLAY` and `BUNDLE` are directories the scripts create. The
[linarith overlay](../overlays/linarith/README.md) recompiles `linarith` modules
so that they remember their preprocessing across the calls of a proof.

A bundle is built for one exact `lean` binary. With another, it refuses to load:
the engine writes `native tactics disabled` on standard error and runs the
interpreter. Check for `native tactics loaded` before trusting a timing, and
build the bundle again whenever the compiler changes.

Compiled native tactic bundles and the Mathlib overlays
(`scripts/build-native-tactics.py`, `scripts/build-linarith-overlay.py`, and
`scripts/build-funprop-overlay.py`) currently target Lean `4.35.0`. On earlier
supported Lean releases (`v4.33.0`, `v4.34.0`), passing `--native-tactics DIR`
logs `[leaner] native tactics disabled: ...` to standard error and falls back
cleanly to interpreted checking with identical verdicts.

## Proof search

- Send a statement's alternative closers as one `race`: the first to pass wins
  and the others are cancelled where they run.
- `set_option librarySearch.shards n in set_option librarySearch.shard i in exact?`
  searches only shard `i` of `n` of the library's lemmas; a race over the `n`
  shards searches all of it in a fraction of the time. `--strict` refuses
  `exact?` and the other search tactics in candidate text, so this is for search
  code you trust, run without it, and with `LEANER_ADDED_OPTIONS=1`: checked
  text does not know the options Leaner adds otherwise, as Lean does not.
- `set_option librarySearch.hypothesesFirst true in exact?` tries first, among
  the lemmas whose conclusion is a variable, those whose explicit hypotheses
  are headed like the goal's local hypotheses (`a ≠ 0` and `a * b = a * c` for
  `mul_left_cancel₀`). It can find a lemma sooner, and then reports another
  lemma than Lean would; off by default, `exact?` tries them in Lean's order
  and reports what Lean reports.
- In the tactic server, `apply_many` applies every candidate of a node in one
  round trip, and `--tactic-lanes N` runs them concurrently, but one after
  another where a candidate, the state's preamble or a step before uses
  metaprogramming ([the tactic server](checking.md#the-tactic-server)).

## Measuring

The pool writes `[leaner] N checks in T ms = R checks/s (import excluded)` on
standard error. Compare
that with the same figure of another configuration, report imports separately,
interleave the configurations you compare and take medians: a busy machine moves
single runs a lot. Verdicts must agree exactly between configurations, except
the error lists of rejected candidates under `--stop-at-first-error`.

## Switches for comparisons

`--mt-workers`, `--no-shared-instances`, `--no-affinity`,
`--no-scope-header-cache` and `--candidate-snapshots 0` turn off what is on by
default, for measuring what each brings. `--shared-reductions` turns on what is
off: the kernel answers a closed term's reduction or type from an earlier check
of the same worker. It saved 0.43% of the instructions on the 10,000 proofs,
and it is off because such an answer skips the heartbeats and recursion depth
that `lean`'s kernel spends on the term, so a check could pass under limits
that `lean` exceeds. (Whole files without
`--strict` always run in multi-threaded workers.) `--window N` fixes how
many requests a worker is sent ahead, which is otherwise adaptive.
