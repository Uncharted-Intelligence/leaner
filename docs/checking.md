# Checking proofs from programs

A program that checks proofs, such as a grader, a proof search or a training
loop, talks to Leaner in JSON lines: it writes one request per line on Leaner's
standard input and reads one verdict per line from its standard output. Leaner
loads the imports once and checks every request against them, each in
isolation. Its log goes to standard error.

| command | for |
|---|---|
| `leaner serve` | checking proofs as they come, many at a time |
| `leaner tactics` | proof search, one tactic at a time |
| `leaner check --json` | a list of proofs, checked once |

The [Python package](../python/README.md) runs these for you.

These commands run Leaner's checking engine, `lean --turbo`, with the settings
most uses need. The engine has more: a checker with prepared statements,
snapshots of loaded imports, exported proof terms, and options for each part.
This page describes the engine, so its examples call it directly: `leaner serve`
is `lean --turbo --mode pool --stream`, `leaner tactics` is `lean --turbo --mode
tactic`, and both take `--strict`. `lean --turbo --help` lists the options of the resident checker
(described below), and `lean --turbo help` those of the pool, the tactic server
and the other modes. Run the engine (`lean --turbo`, from the matching toolchain
under `~/.leaner/toolchains/<version>/bin/lean` or `~/.leaner/current/bin/lean`)
with `LEAN_PATH` set to where the imports are built (`lake env printenv
LEAN_PATH` in a Mathlib project prints it). Unlike `leaner`, the engine does not
ask Lake: without `LEAN_PATH` it finds only the toolchain's own modules, such as
`Lean` and `Std`.

There are three ways to run the engine:

| interface | command | for |
|---|---|---|
| resident checker | `lean --turbo --imports Mathlib` | a long-lived service with prepared statements; one supervised worker |
| pool | `lean --turbo --mode pool --jobs N --imports Mathlib` | many proofs in parallel, as a batch or a stream |
| tactic server | `lean --turbo --mode tactic --imports Mathlib` | proof search one tactic at a time |

Each of them checks one request after another in a process that keeps the
loaded imports. A request's code can change that process's working directory
and environment variables (`IO.Process.setCurrentDir`,
`Std.Async.System.setEnvVar`), and the heartbeat count that Lean's heartbeat
limits count on in the thread that checks it (`IO.setNumHeartbeats`). The
process gives them back after each request, so that every request begins with
the folder and the environment variables the engine was started with, as `lean
FILE` begins every file, and with a heartbeat count that no request before it
set lower. So too for the state that the imported libraries keep in references or
mutexes of their own, such as the list of tactics that Mathlib's
`#allow_unused_tactic` adds to, for Lean's own registries that code can add to after the imports,
such as the linters of `addLinter` and the names of
`registerInternalExceptionId`, for Lean's public references that code can write
directly and that what is checked later reads, such as the compiler that
`native_decide` calls (`Lean.compileDeclsRef`), the deriving handlers and the
hook that runs tactic blocks, for the search path that Lean finds modules
through (`Lean.searchPathRef`) and for the generator that `IO.rand` draws from:
each request's header begins with what the imports left there, as `lean FILE`
begins, and its candidate with what its header left. What a request leaves
running, such as a task or a timer, can stay ([The pool](#the-pool)), and so can
a count that one of its tasks set in another thread, and one that it set higher
in its own, below 2^62, which moves no limit: Lean's heartbeat limits count from
the start of each command. A request's code can also
lower the scheduling priority of the process that checks it
(`Std.IO.Process.setPriority`), which a process without privileges cannot raise
again: the requests after it in that process run at that priority, which slows
them where processes compete for the processors. `--mode fork` checks each
request in a process of its own.

## Requests

```json
{"id": "p1", "target": "answer", "statement": "∀ n : Nat, n + 0 = n",
 "cmd": "theorem answer (n : Nat) : n + 0 = n := by rfl"}
```

| field | | meaning |
|---|---|---|
| `id` | required | the request's name; its verdict carries it |
| `cmd` | required | the candidate: Lean commands that should declare `target` |
| `target` | required | the name of the theorem the candidate must declare |
| `statement` | required | the type `target` must have, as a closed Lean term |
| `header` | optional | trusted commands elaborated before the statement: `open`, `set_option`, `variable`, helper definitions |
| `deadline_ms` | optional | stop the check after this much wall-clock time, in milliseconds; `0` means none, overriding the pool's `--deadline-ms` |
| `metadata` | optional | caller-owned data ignored by the pool (the resident checker refuses it) |

The `header`, `statement` and `target` come from your dataset and are trusted.
Only `cmd` is candidate text. Imports in a header must already be among the
engine's `--imports`. The candidate is read after the header's text, as `lean`
reads the two in one file: what reads positions, such as a linter that reports
the declarations from a command on (`dupNamespace`), finds the header's
declarations before the candidate's commands. After an empty header, the
candidate's first command is given the position where the candidate begins,
before the comments and blank lines in front of it, where `lean` gives it the
position after them. Of
Lean and Mathlib, only Mathlib's header linter reads it: with `--linters`, the
linter on and an empty header, it does not report a missing module docstring
before a candidate that begins with a comment or a blank line, where `lean`
does.

The resident checker refuses unknown fields, so that a misspelled field cannot
change what is checked. The pool ignores unknown top-level fields and logs a
warning once per field name on standard error; put extra row data under
`metadata` to keep stderr clean and catch typos like `deadlines_ms`.
A field of the table given as another kind of value is refused, not ignored:
a `cmd`, `target`, `statement` or `header` that is not a string, or a
`deadline_ms` that is not a natural number, is answered `ok: false` with the
reason (`null` stands for a field not given).
The pool skips a line that is empty or holds only spaces, tabs and carriage
returns, and does not answer it. A pool request without an `id` is named
`req-N`, where N is its position among the other lines, counting from 0 (`race`
and `cancel` lines count too, in a batch as in a stream, and a race without one
is `race-N`). A line
the pool cannot read is answered `ok: false` under `parse-error-N`, numbered the
same way, with the reason:
one that is not JSON, or that holds, anywhere (`metadata` too), a number with more
than 10,000 digits or an exponent beyond ±1,000, which Lean's JSON reader would
multiply out. The tactic server and the resident checker refuse such a line too.

## Verdicts

A verdict has `ok`, `errors`, `warnings` (Lean's other messages: its warnings
and its information, such as `#check`'s output or a "Try this" suggestion), the
declarations the candidate added (`decls`), their axiom closure (`axioms`),
`bad_axioms`, `used_sorry`, `canceled`, `timeout` and the time it took in
milliseconds (`ms`). A pool's verdict also has `declared_axiom` and the time
split into `t_setup`, `t_elab`, `t_decls` and `t_axioms`; the resident checker's
has a `status` (`checked`, `timeout`, `canceled`, `worker-exited`,
`invalid-request`, ...) and, when a worker took the request, its `worker_pid`.
A `timeout` that is an undecided binding of the target (below) has
`undecided_binding` too.

`ok` is true when all of these hold:

- the candidate parsed and elaborated without errors;
- it declared `target`, which neither the imports nor the header had (a
  `private theorem` counts: Lean resolves its name in the same text);
- every declaration it added passed the kernel's check, its auxiliary
  declarations included, where `lean` checks it and under the limits `lean`
  gives the kernel for it: the `maxHeartbeats` and `maxRecDepth` in force where
  it was added. What `lean` checks at once (an inductive type, a mutual block,
  the lemma that `decide +kernel` makes, the definition that `#eval` runs) is
  checked at once: the kernel's work counts toward the heartbeats of the proof
  or command that adds it, and its own count goes on from its earlier work
  there. The rest is checked after elaboration, each declaration's heartbeats
  counted from 0, as `lean` counts them in a task of their own. That includes
  what the candidate discarded, such as an `example`'s declarations or one
  added under `withoutModifyingEnv`, but not what a tactic added in a state it
  then restored, whose task `lean` drops too. What Lean adds on demand, such as
  equation lemmas, is checked as `lean` replays it: with no heartbeat limit and
  no recursion limit, only the stack bounding its depth;
- the target's type is the trusted statement, up to definitional equality and
  the naming of universe parameters, as `lean` checks
  `theorem _ : statement := @_root_.target` after the candidate. `_root_`
  names the declaration `target` itself, or the candidate's `private` one of
  that name, whatever namespace the candidate opens or leaves open: a candidate
  that ends inside `namespace X` declares `X.target`, which is not the target,
  and one that declares both `target` and `X.target` has `target` checked.
  Under a header with
  `variable`s, the statement is closed over the variables it uses, as Lean
  closes a theorem stated there. Lean's elaborator unifies the target's type,
  with a universe metavariable for each of its universe parameters, with the
  statement, and the kernel then checks the target at the universes found. So
  a type that is the statement only once an `@[irreducible]` or `seal`ed
  definition is unfolded is refused, as `lean` refuses it, although the kernel
  would unfold it, and so is a target whose universes Lean's unifier does not
  determine, such as one that mentions them only within `max`, although the
  kernel would take it at the statement's universes. The statement is
  elaborated in the header's context, before the candidate: the options,
  instances and notation that the candidate declares, at its top level too, do
  not apply to it, nor to the header's variables elaborated with it. Appended
  after the candidate, `theorem _ : statement := @_root_.target` is
  elaborated with
  them, so a candidate can steer that check: after
  `instance (priority := high) : Add Nat := ⟨fun _ _ => 3⟩`, `lean` accepts
  there a target proving `(1 : Nat) + 1 = 3`, which Leaner refuses, and
  refuses a proof of `∀ n : Nat, n + 0 = n` made before that instance, which
  Leaner accepts. The elaborator is asked at the recursion depth `lean`'s
  elaborator has there, two levels into the appended command (three with
  `autoImplicit` on), first with `maxHeartbeats` and `maxRecDepth` at most
  Lean's defaults; when one of those limits stops it, the elaborator decides
  with the candidate's own limits, but with `maxRecDepth` at most 1,000,000: a
  binding it would decide only deeper is undecided (`timeout`, with
  `undecided_binding`), where `lean` recurses as deep as its stack holds. A `maxRecDepth` of 0, which Lean reads
  as no limit (`set_option maxRecDepth 0`, `unlock_limits`), is above both.
  A candidate that lowers a limit below Lean's default has every binding
  decided by the elaborator in that limit. The statement's own elaboration,
  made in the header's context, is not counted in it: a candidate proving
  `2 + 2 = 4` that ends with `set_option maxHeartbeats 5` or
  `set_option maxRecDepth 8` is accepted, where `lean` stops at the statement
  of the appended theorem.
  The kernel checks the binding under the
  limits of the options the candidate ended with, as `lean` checks the appended
  theorem: a statement whose own type is too deep for the kernel at that
  `maxRecDepth` is refused, whatever limits the target was checked in. A
  target the candidate deprecates gets Lean's deprecation warning there (with
  `--linters`, which turns Lean's linters on), an error under
  `warningAsError`. Unlike that check, Leaner inserts
  no coercion: a type that is not the statement is refused even where a `Coe`
  instance would turn `@target` into a proof of it;
- under `--strict`, the candidate passed the strict policy and its axioms
  are among `propext`, `Classical.choice` and `Quot.sound`.

Without `--strict`, Leaner accepts what Lean accepts: `sorry` (reported as
`used_sorry`), axioms the candidate declares (`declared_axiom`), and
`native_decide`. A rejected verdict may have empty `decls` and `axioms`; that does
not certify anything about a proof that was never completed. The code a candidate
runs there (`#eval`, `run_tac`, a tactic or an elaborator it defines) runs in the
process that checks it, with that process's rights, as it runs in `lean`: it can
change what the process reports, for its own proof and for the ones after it.
Check text you do not trust with `--strict` and in a sandbox
([What Leaner trusts](../README.md#what-leaner-trusts)). The pool does not run
Lean's linters unless `--linters` is given, so their warnings, which `set_option
warningAsError true` would make errors in `lean`, are neither reported nor errors,
and a `#guard_msgs` does not see them. Whole files (`--files`) run them, as `lean` does, unless `--strict` is given.

Leaner elaborates a theorem's statement and proof together, as
`lean -DElab.async=false` does. `lean`'s default elaborates the proof after the
statement is fixed, so the two can differ on a proof that fixes a universe its
statement leaves open, such as one of a `variable`: Leaner accepts it, and so
does `lean -DElab.async=false`, where `lean` with its default rejects it. One
proof of the 10,000 in the [benchmark](../benchmark/README.md) does this. Whole
files (`--files`) are the exception: there a theorem is elaborated as `lean`
elaborates it by default, so such a proof is rejected.

A candidate's code, such as a `run_cmd`, a `run_tac` or an `#eval`, reads the
options of its scope. It finds there the options of
`lean -DautoImplicit=false -DrelaxedAutoImplicit=false`,
with `maxHeartbeats` set where `--heartbeats` is not Lean's default, and
`linter.all` off in the pool unless `--linters` is given. It also finds the
options of Leaner's checked run, which `set_option` cannot change there and
`#where` does not list: `synthInstance.stuckMemo`, and, unless
`--no-shared-instances` is given, `synthInstance.sharedScope` and
`synthInstance.sharedDefEqWorkAdmission` (**Names** in
[building](building.md#how-lean-and-lake-differ-from-leans)). It finds
`internal.cmdlineSnapshots` on, as `lean` sets it for a file, but not
`Elab.async`, which `lean` sets too (unset, it reads as off, and Leaner
elaborates so). Code that branches on these options can be judged otherwise
than by `lean`. A whole file (`--files`) finds Leaner's options too, and
`Elab.async` on, as in `lean`.

Leaner's kernel reaches some judgments by a shorter path than Lean's: for
example, it does not compare the arguments of a definition's parameter that its
value and type never use, and unfolds instead. A declaration that Lean's kernel
refuses only because its longer path runs into a resource limit (its
heartbeats, its recursion depth, or its refusal to evaluate `Nat.pow` with an
exponent of 2^32 or more) can therefore pass in Leaner, as
`theorem t : ignoreSnd 0 (2 ^ 2 ^ 40) = ignoreSnd 0 (2 ^ 2 ^ 40 + 1) := rfl` does
for `def ignoreSnd (x _y : Nat) : Nat := x`. Every such judgment holds; no
statement passes that Lean's kernel would reject on its merits.
Where the stack limits a recursion, though, Leaner's kernel can stop sooner
than Lean's, as it stops once a quarter of its stack is left, and its
elaborator runs out of stack sooner, so a proof that recurses nearly as deep as
Lean's stack allows, under a raised `maxRecDepth`, can be refused where `lean`
accepts it (**Deep recursion** in
[building](building.md#how-lean-and-lake-differ-from-leans)).

Elaboration's heartbeats count allocations, and the checker allocates less than
`lean` for the same text, so near `maxHeartbeats` it can accept a proof that
`lean` rejects for its heartbeats, as Leaner's `lean` can where Lean's runs out
([building](building.md#how-lean-and-lake-differ-from-leans)). A candidate is
elaborated without info trees unless `--linters` is given, as only the linters
read them, or its text or its header's contains, anywhere, in a comment or a
string too, the name of what else reads them for a verdict: Mathlib's `says`,
which reads the suggestion it checks from them, `try?` (or `∎`), which also
tries those of the tactics registered for it, Mathlib's `hint`, whose
suggestions `#guard_msgs` can compare, `#info_trees`, or what code names to
read them (`InfoTree`, `infoTree`, as in the field `infoTree?` of the snapshots
of Lean's frontend, `InfoState`, `infoState`, `TryThis`, or `ServerInfo`, as in
Mathlib's `withResetServerInfo`, which returns those of a tactic it runs), or
of what runs library code that turns them off around tactics of its own: `deriving` or
`Deriving`, for the deriving handlers of `DecidableEq`, `Countable` and
`Encodable` (as in `applyDerivingHandlers` or `Mathlib.Deriving`), and `verso`,
`Verso` or `DocStringOf`, for Verso docstrings (as in `doc.verso`,
`docs_to_verso` or `addDocStringOf`). Such a candidate, trusted statement,
`check-proof` proof or tactic step (or every step of a proof whose `init` or an earlier step names
one, or every candidate and proof of a header that names one) has them as
`lean` has them: from its first command, unless its header's code turned them
off, so that its own code can turn them off for the commands after it, and for
a tactic server's later steps, as in `lean`, and it forks no block helpers;
each of its theorems' proofs has them whatever the commands before it did, as
`lean` elaborates such a proof in a task that starts with them where
`Elab.async` is on, and whole files always have them. Code that reaches one of
these through a name it builds, or that reads the trees, or whether they are
on, without naming them (through a numbered field of `Core.State`, say), finds
none, and can be judged otherwise than by `lean`. Where the checker leaves the
trees out, a tactic still drops the goals it solved when it ends, in a trusted
statement too, as `lean`'s does where it records the tactic in them, so that code that reads the goals
after running a tactic finds those that `lean` leaves; where code turned them
off, its tactics keep those goals, as `lean`'s do, and so do the tactics that
the code suggesters of documentation run, which Lean runs with them off on the
code elements that `Lean.Doc.elabInline` and `elabBlock` elaborate: those of a
suggester of the text's own, and, through Lean's `suggestLean` and
`suggestLeanTermBlock`, which elaborate a code element that is one name, those
of the auto-params of the constant it names. So do the tactics of a task
that its code starts through `Core.wrapAsync` (`asTask`, `TacticM.par`) or
`Command.wrapAsync`, or by hand with `IO.asTask`, `IO.mapTask` or
`IO.bindTask`, on whatever thread it runs; a task that it starts with
`Task.spawn`, `Task.map` or `Task.bind`, of a pure function that runs a monad
by hand, does so too where tasks run on the thread that starts them, as in a
pool's workers, but keeps the goals it solved where it runs on another thread
(`--mt-workers`, `--mode inline`, the resident checker's `--mt-worker`, the
tactic server, and a batch's trusted headers and statements with
`--warm-contexts`), and can there be judged otherwise than by `lean`. Leaner's
`lean`, `lake` and
language server keep Lean's info trees, and their tactics drop and keep goals
as Lean's. A candidate's main module has no name, where `lean FILE`
names it after the file's path: a hygienic name that a macro introduces, as `+`
does, carries the module's name, at about 70 heartbeats for each part of it. What the snapshots
the checker keeps of a candidate need (`--candidate-snapshots`) is not counted,
as `lean` makes none, nor is looking up, reusing or cancelling those of the
statement's earlier candidates: a reused step is charged what elaborating it
took. On seven proofs measured on v4.35.0, the least `maxHeartbeats` the pool
accepted was up to 10 below (up to 9%) the least that Leaner's own
`lean -DautoImplicit=false -DrelaxedAutoImplicit=false` accepts for the same
text in a file `A.lean`, and on 155 generated proofs of `decide +kernel`, `rfl`,
`omega` and `simp` steps, up to 28 below (437 against 465) and up to 11% below
(186 against 210), the most for `omega` over long sums; it never needed more than
that `lean`, whose least was never above stock Lean's on the 155.
On 240 more, with definitions and theorems before the proof, it never needed more
either, and took up to 13% less (147 against 169, again for `omega`), and far
less where an earlier theorem of the same candidate proves what a step of the proof
proves again: after `theorem t0 : (List.replicate 250 2).sum = 500 := by decide +kernel`,
a proof whose `have` states the same, by the same tactic, took 30 where Leaner's
`lean` takes 126 and stock Lean 138. The checker elaborates a candidate's theorems
in order, each proof with its statement (above), as `lean -DElab.async=false` does,
which takes 30 too (stock Lean 31): the
proof finds the lemma that `decide +kernel` made for `t0` in Lean's cache, where
`lean`'s default elaborates each proof apart and makes it again. A typeclass search can count far
less: three `repr` searches over `List`s nested 100 to 102 deep pass
`synthInstance.maxHeartbeats` 210 in Leaner's `lean` and 310 in Lean's, which
rejects them at 308. So can a whole proof: measured with `#count_heartbeats in`,
four Mathlib proofs of the benchmark took 6% to 28% fewer heartbeats in Leaner's
`lean` than in Lean's (`Cardinal.mk_biUnion_le_of_le_lift` 4,503 thousand
against 6,227 thousand), and with `set_option maxHeartbeats` between the two
counts, Leaner's `lean` and the pool accept three that Lean's rejects for its
heartbeats. Every such judgment holds too.
With shared instances, a candidate is also charged for work it takes from
elsewhere, and an estimate for what native code answers, which can be
more or less than doing it would cost; one whose count
overflows a limit only through such charges, or passes half its `maxHeartbeats`
while they stand, is elaborated again doing the work, and that elaboration
decides ([performance](performance.md#repeated-work)). What Lean realizes for a
constant that a candidate, its header or a file declares (the equation lemmas
`simp [f]` uses, a matcher's splitter, a functional induction principle) is
realized without such charges, as `lean` realizes it: Lean keeps a realization,
a failure included, for the rest of the process, so a command elaborated again
would not realize it again. A typeclass search's own
limit is watched so only when it is set away from its default, and at its
default for those estimates alone, so that there it can be met later than in
`lean` with shared answers.

The engine writes exactly one verdict per request, also when a candidate
crashes or hangs the worker that checks it: that request fails, and a spare takes
the worker's place while any is left (`--mode inline`, which has no workers, is
the exception; see below). Its exit status says whether the
service ran to the end of its input, not whether the proofs passed: an input
whose read fails, as one left non-blocking with no line ready, ends a streaming
pool with the requests it read answered, the error on stderr and status 1. A request
that no worker checked, because the spares were used up and no worker was left
to take it ([the pool](#the-pool)), is
answered by the engine itself with `ok: false`, the reason, and `checked: false`,
which no other verdict has (a race's says so when no worker checked any of its
alternatives): such an answer says nothing of the proof, which you can send
again. `leaner check` counts it as not checked.

## The strict policy

`--strict` restricts what candidate text may say to theorem statements and
proofs. Refused, anywhere in the text (inside `grind =>` and `sym =>` blocks
too), before anything of it runs:

- commands other than `theorem`, `lemma`, `example`, plain `def` and `abbrev`,
  `open`, `namespace`, `section`, `end`, `variable`, `universe` and comments:
  `#eval`, `set_option`, `axiom`, `instance`, `macro`, `syntax`, attributes,
  imports;
- code execution (`run_tac`, `by_elab`, Qq's `run_tacq` and `by_elabq`,
  Aesop's `tactic` rules, `include_str`, `unsafe`, `bv_decide` and the like;
  the tactic block of `conv`'s or `grind`'s `tactic => …` is read like any
  other), budget changes
  (`set_option … in`, `sleep`, and the test tactics of `Lean.Server.Test.Cancel`,
  such as `wait_for_unblock_async`, which wait for an editor without end),
  `sorry`, `admit`, `stop`, `native_decide`,
  network tactics (`polyrith`, the `#search` family) and search tactics
  (`exact?`, `apply?`, `rw?`, `hint`, `suggestions`, every tactic ending in `?`,
  `simpa ?`, `∎`, which runs `try?`, and those that suggest the proof they ran:
  Batteries' `squeeze_scope` and Mathlib's `try_this`);
- options that search the library, suggest a proof or evaluate natively
  (`suggestions`, Aesop's `traceScript`, `native`), however they are reached,
  under a parent's path (`toConfig.suggestions`) too, and an option set by its
  field's number (`{ 4 := true }`), which names no field;
- tactic options whose value Lean evaluates natively, unless the value is a
  literal or a name the candidate did not declare.

A refusal names its rule in the verdict's `policy` field: `command`,
`attribute`, `code-execution`, `budget`, `unsound`, `network`, `search` or
`option-value`. The header and a tactic server's `init` are trusted and not
filtered, except that under `--strict` they, like a candidate, may set
`debug.*`, `Elab.async`, `autoImplicit` and `relaxedAutoImplicit` only to
`false`. Checked text does not know the options Leaner adds, as Lean does not
(`docs/building.md`): setting one fails as setting an unknown option fails. With
`LEANER_ADDED_OPTIONS=1`, it may set them, except `synthInstance.sharedScope`,
which the checker reserves: a header, like a candidate, is then refused if it
sets it.

The policy is a syntax filter. It is not an operating-system sandbox: run text
you do not trust inside one as well ([examples/sandbox/](../examples/sandbox/README.md)).

## The resident checker

```sh
lean --turbo --imports Mathlib
```

prints `{"event":"ready",...}` once its imports are loaded, then answers each
request as it comes. A supervisor process keeps one worker; a worker that exits
or does not stop in time is replaced, and the request it was checking is
answered with `status: "worker-exited"` if the worker exited, as when it
crashed, or with
`status: "timeout"` and `timeout: true` if it did not stop in time
(undecided, as a check that its deadline stopped). One that exits between
requests is replaced when the next request comes, and the new worker checks it.
A request for which no worker starts, as when one started in place of another
exits while it loads its imports, is answered with `worker-exited` too, and
`checked: false`: no worker checked it, and it can be sent again; so is one
written to a worker that had exited before the checker saw it go. The next
request starts another worker.

Besides plain checks it keeps prepared statements:

```json
{"id":"goal","op":"prepare","target":"answer","statement":"base = 4","header":"def base : Nat := 4"}
{"id":"try1","op":"check-prepared","handle":"<handle>","cmd":"theorem answer : base = 4 := rfl"}
{"id":"try2","op":"check-proof","handle":"<handle>","proof":"by decide"}
{"id":"done","op":"drop","handle":"<handle>"}
{"id":"clear","op":"reset"}
```

`prepare` elaborates the header and statement once and returns a `handle`.
`check-prepared` checks a whole candidate command against it; `check-proof`
checks a single proof term or tactic block against the statement, which must then
prove the statement in full, introducing its variables itself. A candidate
command already checked against a handle is answered from a cache
(`cached: true`), whatever its `deadline_ms`, unless a deadline or a
cancellation stopped that check; `check-proof` is checked each time. Handles
belong to one worker: a replaced worker answers `invalid-handle` for the old
ones. `--max-prepared N` (default 64) bounds how many are kept.

| flag | default | meaning |
|---|---|---|
| `--timeout-ms N` | 60000 | per-request limit; past it the worker is asked to stop the check |
| `--cancel-grace-ms N` | 3000 | how long a worker may take to stop before it is killed and replaced |
| `--deadline-ms N` | none | default `deadline_ms` for every check; a `prepare` takes only its own |
| `--heartbeats N` | 200000 | elaboration budget per command, and the kernel's per declaration, as `maxHeartbeats` |

## The pool

```sh
lean --turbo --mode pool --jobs 16 --imports Mathlib < requests.jsonl > verdicts.jsonl
```

The pool imports once, then forks its workers, `--jobs` of them, or one per
request when a batch has fewer (with `--stream`, `--jobs`), that share the
imported state, and answers in completion order. Without `--stream` it reads the whole
input first and plans the batch: identical requests are checked once, and the
largest requests go first. A pool that writes exports (`--export-terms`,
`--export-delta`, `--export-statements`) checks every request itself instead,
batched or streamed, so that each accepted request has export files of its own.
With `--stream` it dispatches each request as it arrives and stays up until its
input ends. A streamed request identical to one the pool has answered or is
checking (the same candidate, header, statement, target, file and `deadline_ms`,
as for a batch) gets that verdict under its own id, unless the verdict says
nothing of the same text sent again: a deadline or a cancellation stopped the
check, or its worker died. The repeat is then checked itself. Once every request
is answered, the pool waits for its workers to leave, at most 10 seconds; a
worker still running then, for example one waiting for a program a candidate
started, ends with the pool.

On macOS, the Objective-C runtime aborts a process forked from one with threads
when it initializes a class, and the system libraries that a checked file's code
calls can do that in a worker, which then dies: the resolver does at the first
lookup of a host name that is not local. The `leaner` command and the Python package therefore
start `lean` with `OBJC_DISABLE_INITIALIZE_FORK_SAFETY=YES`, which turns that
check off, and with `LEANER_ADDED_FORK_SWITCH=1`, which says that they added
it: the engine removes both before it checks, so that the code it checks sees
the environment `lean` gives it. When you run `lean --turbo` yourself, set the
switch in its environment: the runtime reads it only when the process starts.

A worker that crashes or exceeds `--timeout` seconds is replaced by a spare;
`--spares N` (default `max(2, workers / 2)`) is how many replacements a run may use,
and spares beyond the first round are forked only when needed. A worker that
ends because its file or request left a task running (see below) is replaced
too, without using one, when a spare is left to take its place. Once the spares
are used up, a worker that dies is not replaced, and the requests it held behind
the one it died on go to the other workers. When no worker is left, the pool
answers what is left itself and exits with status 1: those requests with
`worker died and no spare was available`, the rest with `not attempted (all
workers exhausted)`. Both answers say `checked: false` ([Verdicts](#verdicts)), and
so does that of a race whose alternatives no worker checked. A streaming pool
answers every line it reads so (a repeat of a request already checked gets its
verdict, and a line it cannot read is refused), for as long as lines come:
until its input ends or, while its input stays open, until it has waited 0.1
seconds for a line, counted from its last worker's end at the earliest. It then
ends, saying on stderr that its input was still open, and lines sent after that
get no answer. The Python package's `ResidentChecker` starts another pool for
its next call once one answers `checked: false` or ends. For a long stream of untrusted
candidates, give a generous `--spares`, and prefer `deadline_ms`, which stops a
check without losing its worker, to `--timeout`. A request whose
worker died is answered with an error, not retried. Requests of one statement
queue with the same worker, which keeps the statement prepared; idle workers take
work from the others.

A streaming pool also takes:

```json
{"id":"r","op":"race","alternatives":["theorem t : ... := by simp", "theorem t : ... := by omega"],
 "target":"t","statement":"...","deadline_ms":5000}
{"op":"cancel","id":"r"}
```

A race checks its alternatives on different workers at once; the first to pass,
with `ok` true and `used_sorry` false, is its verdict (`alternative` names it),
and the others are cancelled. When none passes, the verdict is that of the first
alternative, in the order given, that was `ok` only with `sorry`, and otherwise
`ok: false` with one error per alternative. Either says `timeout: true` when an
alternative was undecided (stopped by its deadline or a cancellation, or
answered by the pool because its worker died), since that one might have
passed. `cancel`
stops a queued or running request, which is answered with `canceled: true`. An
id sent more than once names the latest request or race sent under it. A race's
`id`, like a request's, must be a string, and its alternatives are proof texts:
kernel mode, whose lines are terms, refuses `race`. Only a stream takes `race` and
`cancel`: a batch answers a `race` line `ok: false` with the reason, and leaves a
`cancel` line out, with a warning. A line with an `op` the pool does not know is
checked as a request, with a warning, as one with an unknown field is.

| flag | default | meaning |
|---|---|---|
| `--jobs N` | 2 | workers (one per request when a batch has fewer) |
| `--spares N` | `max(2, workers / 2)` | replacements for workers that die |
| `--worker-memory-mb N` | half the machine's memory over `--jobs` or its hardware threads, whichever are more, at least 1024 | memory a worker may add to what it held when it began (its physical footprint on macOS, its anonymous resident memory on Linux); one that has grown by more ends once it has answered, when a spare can take its place (never with `--spares 0`, nor once the spares are used up: it goes on); 0 for none |
| `--timeout S` | 60 | hard wall-clock limit per check, in seconds, however many threads its code runs on; the worker is replaced; 0 for none |
| `--deadline-ms N` | none | default `deadline_ms`; the worker stops the check and goes on |
| `--heartbeats N` | 200000 | elaboration budget per command, and the kernel's per declaration, as `maxHeartbeats`; 0 for none |
| `--mem-mb N` | none | address-space limit per worker, which the stack of each of its task threads counts against (1 GB each, `LEAN_STACK_SIZE_KB` to change); not enforced on macOS |
| `--stream` | off | dispatch requests as they arrive |
| `--strict` | off | the strict policy |

`--mode fork` forks a fresh process per request and `--mode inline` checks in the
engine's own process; both answer in request order and exist for comparison and
diagnosis. Inline mode has no worker to lose: a request that crashes the engine,
or runs past `--timeout`, ends the run, and the requests after it get no verdict.

## Deadlines and cancellation

A deadline or a cancellation stops a check at its next interruption point, the
places where Lean already checks for heartbeats, usually within milliseconds. A
worker reads the clock at one interruption point in 64, so a deadline is seen up
to 64 of them late: for 99% of the 10,000 Mathlib proofs of the benchmark, 64
interruption points take less than 9 ms, but code that reaches one only now and
then, such as a loop that sleeps 20 ms between `Core.checkSystem` calls, can run
up to 64 of its rounds, here about 1.5 s, past its deadline. A kernel check
stopped deep in a recursion then unwinds it, one frame at a time, which can
take as long as the recursion did, seconds for the deepest recursion the
kernel's stack allows; the resident checker replaces a worker that is still
unwinding when `--cancel-grace-ms` runs out. The
worker answers with `timeout: true` or `canceled: true` and keeps its prepared
statements and caches. So does a check that the checker makes wait for a task
the check started, to read the task's messages, as `#guard_msgs` waits for the
tasks of the command it runs: it stops at its deadline though the task has not
ended, and the task runs on, in a whole file's worker on a thread of its own,
until it ends or the worker does, alongside the files the worker checks next,
whose time it can take. A check stopped in the kernel leaves the caches of what
the kernel reduced, which take about two thirds as long to free as they took to
fill, seconds after a long reduction: the worker frees them once it has
answered, before it begins its next request (as does `--mode inline`; in
`--mode fork` the request's process ends without freeing them). So it does
with the rest of the caches of a kernel check that ended shortly before the
deadline or a cancellation: while either can come, a kernel check frees its
caches a piece at a time, and stops when one comes. The resident checker's
supervisor sends its worker the next request, and starts that request's
`--timeout-ms`, once the worker has freed them, whatever stopped the check,
including a cancellation token that the candidate's code gave the kernel, and
replaces a worker that has not freed them within `--timeout-ms` plus
`--cancel-grace-ms` of the next request, with its prepared statements. At the
end of its input it exits without waiting for the free, and a request that it
refuses itself, such as one with an unknown `op`, is answered without waiting.
A check that never reaches an interruption point, such
as native code in a loop, or that waits where there is none, as `IO.wait` does,
is stopped by `--timeout`, which replaces the worker. A cancellation signal stops
whatever its worker runs when it lands, and a worker begins its next request as
soon as it has answered one, so the pool's signal for a request that its worker
has just answered can stop the next one. The worker tells the pool whether the
pool sent the signals that stopped a check, and the pool checks such a request
again. A request stopped only by signals that the pool did not send, such as
one whose own code signals its worker, is checked again twice; stopped a third
time by such signals, or eight times in all, whoever sent them, it is answered
`canceled: true`, undecided, which neither a stream nor a race keeps.

A worker is single-threaded: a task that a candidate starts (`IO.asTask`) runs to
its end there and then, before the code that started it goes on. What it
allocates is not counted as the request's heartbeats, since `lean`, which runs
it on another thread, does not count it against the command; nor is the
kernel's check of a constant that Lean realizes, such as the equation lemmas
of a function for `simp [f]`, which Lean runs as such a task. A candidate
whose code needs two tasks at once, such as a watchdog that sleeps and then
cancels the tactic it watches, therefore behaves differently than in `lean`, and
may run until `--timeout`. Code that asks whether a task it started has ended
(`IO.hasFinished`, `IO.getTaskState`, `IO.waitAny`) finds it ended, where `lean`
may find it still running, and cancelling it (`IO.cancel`) comes too late; a
`sync` map or bind of it (`IO.mapTask`, `IO.bindTask`) runs there and then and
counts as the request's heartbeats, where `lean` runs it on the task's thread
while the task runs. Such code can get another verdict than in `lean`, either
way. `lean`'s own depends on when its threads run, and Lean asks the same of
its own tasks, so a worker does not answer otherwise for a candidate's. Nor can
it use libuv's event loop (`Std.Async`'s
timers, sockets, DNS and signals, and their `Std.Internal.UV` counterparts),
which resolves promises on a thread of its own: a single-threaded worker ends at
its first such call, saying why on its standard error (the pool's, which
`leaner check` does not show), and its request is answered `worker died` by a
pool and `worker-exited` by the resident checker, which starts another worker.
`--mt-workers` keeps a pool's workers multi-threaded, and `--mt-worker` the
resident checker's. Whole files (`--files`, which `leaner check` uses for
`.lean` files) run in multi-threaded workers instead, their tasks alongside their
code on one thread per hardware thread, as `lean` gives a file
(`LEAN_NUM_THREADS` sets another number; `lean` does not read it), and libuv's
loop on its own thread, as in `lean`, unless `--strict` is given. A pool's
worker, whole files' included, whose file or request leaves a task queued or
running, or something on the loop, such as a timer, a socket or a signal
watcher, ends once it has answered, and what it left with it, as `lean` ends
them with the file's process: a spare takes the worker's place without counting
against `--spares`. With `--spares 0`, or once workers that crashed or ran past
`--timeout` have used the spares up, they stay with the worker for the files
it checks next, as they do with the resident checker's worker with
`--mt-worker`, with the inline checker and with the tactic server: what they
write after the next file, request or step has begun, the libraries' references
and Lean's registries included, that one finds. `--strict` refuses a
file's, a candidate's or a tactic's code that starts them. A signal watcher
takes its signal over while it watches, and one for
`SIGUSR1`, `SIGALRM` or `SIGXCPU`, the signals by which a worker is canceled and
held to `--timeout`, keeps them from stopping the check; the worker takes them
back after each request. Such a request is a whole file
(`id`, `cmd`), whose header the worker reads as `lean` does. It is checked in the
pool's environment, so a file with a header (`module`, `prelude` or an `import`)
must have the pool's, the one that `--imports` or `--header-file` gave it, with
the same imports in the same order; a file with another header is refused, since
it would see what its own header does not give it. A file without a header is
checked as if it had the pool's. Its `file`, the file's path, gives it the main
module and the file name that `lean FILE` gives it, run from the same folder.

Time the worker spends building something it keeps for later requests, such as a
statement's trusted context or the library-search index, is not charged to the
request that needed it. The exception is a search that runs after its request changed
how imported declarations unfold, for example with `attribute [local irreducible]`,
`seal`, `attribute [class]` or `set_option smartUnfolding false`: the shared index
does not serve it, so it builds an index of its own, as Lean does at a file's first
search, and that time is the request's.

`turbo_time_limit ms tac` is a tactic that fails once `ms` milliseconds have
passed, so that `first | turbo_time_limit 2000 nlinarith | linarith` moves on.

## The tactic server

```sh
lean --turbo --mode tactic --imports Mathlib
```

```json
{"id":"1","op":"init","decl":"theorem t (a b : Nat) (h : a ≤ b) : a + 1 ≤ b + 1 := by","preamble":"open Nat"}
{"id":"2","op":"apply","state":0,"tactic":"omega","timeout_ms":2000}
{"id":"3","op":"apply_many","state":0,"tactics":["simp","omega","exact succ_le_succ h"]}
{"id":"4","op":"drop","state":0}
```

`init` opens a proof state from a trusted declaration and `preamble`; `apply`
and `apply_many` apply candidate tactics to a state and return new states, which
are immutable, so a search can come back to any of them. A state also keeps what
its preamble and the steps that led to it left in the libraries' references and
Lean's registries and public references, and a step on it begins with that, as
`lean` checks those steps as one proof, whatever steps on other states left
there. A state's answer has
`goals`, `n_goals` and `done`, and once no goals are left, `proved`: the finished
term passed the kernel and its axioms satisfy the policy. Count `proved`, not
`done`: `sorry` closes every goal. Without `--strict` a proof by `sorry` is
reported as `proved` with `used_sorry: true`, as Lean compiles it with a warning,
and a proof that rests on an axiom it declared itself (a step's `run_tac` can
declare one with the goal as its type) as `proved` with `declared_axiom: true`,
as Lean accepts it: refuse both for tactics you did not write. Under `--strict`
the step is refused.

A step may carry its own `heartbeats` and `timeout_ms`: `heartbeats` 0, as
absent, keeps the server's `--heartbeats`, and `timeout_ms` 0 gives the step no
deadline. A step past its timeout
is stopped where Lean looks for an interruption, as is the kernel's check of a
proof the step finished, and answered with an error. The caches of a kernel
check stopped so, and the rest of those of a kernel check that ended shortly
before the timeout, are freed once the step is answered, as in the pool, and in
a lane of `apply_many`, before the answer, once the lane's watchdog is disarmed;
with `--isolate-tactics`, the step's child ends without freeing them.
A step that does not stop
within a second of its timeout, in code that never looks (with Mathlib, `omega`
and `aesop` run such loops on some goals, which Lean too runs for minutes
whatever their heartbeats), ends the server with exit status 124. A kernel
check stopped deep in a recursion unwinds it before the step ends, as in the
pool, so that second runs from the end of any kernel call of the server, in any
lane, up to 30 s past the timeout; a kernel call that nothing stops, such as
`Lean.Kernel.isDefEq`, which takes no cancellation token, holds the step the
same way. The server
first answers the request with an error that says so and `"exit": 124`, and
writes the reason to standard error; its states are lost, and the Python client
restarts it. A step that throws an exception that no Lean code catches, one that
would end `lean`, ends the server at once, with exit status 70.
`--isolate-tactics` runs each candidate in a forked process, so that a crash, or
a step that does not stop, costs the candidate and not the server's states.
`--tactic-lanes N` (up to 4) runs the candidates of `apply_many` concurrently,
but one after another, as with one lane, where code they run could change what
the whole process shares: when a candidate uses metaprogramming (`macro`,
`syntax`, `elab`, `notation`, `#eval`, `run_tac`, `run_cmd`, `run_elab`,
`by_elab`, `simproc`, `initialize`, `unsafe`, `implemented_by`, `extern` and the
like), or when the state's preamble, its statement or a step that led to it did,
or set `debug.*`, `Elab.async`, `autoImplicit` or `relaxedAutoImplicit` to
anything but `false` (neither the pool nor the tactic server takes `--auto-implicit`).
A batch in which a candidate changed what the libraries' references or Lean's
registries and public references hold, through an imported tactic that none of
these shows, runs again one candidate after another: the candidates beside it
share those references while they run. A value that a candidate writes there
and puts back before its step ends goes unseen, though a candidate beside it
may have read it.
More than one lane cannot be combined with `--isolate-tactics`. `drop` releases
a state; `reset` releases all of them and what the server keeps for them, such
as the memos that setting `synthInstance.sharedScope` turns on. State ids are
never reused. `stats` reports the server's counters.

## Other modes

- `--mode kernel` checks pre-elaborated terms in a JSON wire format against a
  trusted expected type, without the elaborator; `--mode encode` produces that
  format. A term the kernel rejects is answered with the kernel's reason and
  the terms it names printed raw, at most 200 nodes each, never by Lean's
  pretty printer, which assumes well-typed terms. The `elaborated` and `graph`
  validators below answer the same way.
- `--export-terms DIR` writes each accepted request's declarations and the
  trusted statement its target was bound to, in files of its own that its
  verdict names (`terms`), and `--mode replay --export-terms DIR` checks them
  again with the kernel alone, the binding included.
- `--export-delta DIR --delta-base-id ID` writes each accepted request's
  declarations in the `lean4export` format for an independent kernel, and
  `--export-statements DIR` the trusted statements to check them against, each
  over its target's universe parameters. A request whose exports cannot be
  written is answered `ok: false` with the reason, and lists no declarations or
  axioms. A delta carries no axiom of the request's own, so `--export-delta`
  refuses a proof that declares one, or that uses `native_decide`, which
  declares one. A statement may mention only constants of the base, so
  `--export-statements` refuses one that mentions a constant its header or its
  own elaboration added, such as a header's definition or a `match`'s auxiliary
  function. And a target more general than its statement, whose universes do
  not stand one to one for the statement's, has no such statement, and
  `--export-statements` refuses it too.
- `lean --turbo regular`, `elaborated` and `graph` validate proofs in three
  forms: source with tactic proofs, terms in the wire format `--mode encode`
  writes, and the expression graphs `--mode dag` writes. `regular` and
  `elaborated` read JSON lines on standard input (`regular --file F --target T
  --statement S` checks one file against the theorem it must prove: `--imports`
  stands for the file's header, and the rest of the file is checked as `lean`
  reads it, except that, as in the pool, Lean's linters do not run, so a
  linter's warning is neither reported nor an error under `warningAsError` or
  a `#guard_msgs`, and `autoImplicit` is off unless `--auto-implicit` is
  given; under `--strict` the whole file is candidate text, its header
  included, so a file with an `import` is refused), and `graph --graph DIR`
  reads one graph. Each exits 0 only if every
  declaration validated. Each writes a verdict as soon as it has it, so when
  `--timeout` ends a run during one check, the verdicts before it are kept.
  Like the pool, they accept what Lean accepts unless `--strict` is given, which
  accepts only terms whose axioms are Lean's three standard ones.
