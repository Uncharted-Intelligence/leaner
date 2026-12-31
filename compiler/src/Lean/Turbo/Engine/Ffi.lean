/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude

public section

/-!
# Process primitives

Thin bindings over `runtime/turbo.c`. These exist because the whole point of Lean.Turbo.Engine is
controlling *when* we fork: the parent must be quiescent (no elaboration tasks
in flight) at fork time, which no higher-level process API lets us express.
-/

namespace Lean.Turbo.Engine

/-- `fork(2)`. `0` in the child, the child pid in the parent, `0xFFFFFFFF` on failure. -/
@[extern "lean_turbo_fork"] opaque forkProcess : IO UInt32

/-- The read end of this process's pipe, which a process it forks or spawns inherits and is ended by
(`endWith`) when this one is gone; `0xFFFFFFFF` when there is none to be had. -/
@[extern "lean_turbo_owner_pipe"] opaque ownerPipe : IO UInt32

/-- End this process once the owner of `pipe` is gone, whatever it is doing then: one killed stops none
of the processes that work for it, and a check that never ends would go on for nobody. -/
@[extern "lean_turbo_end_with"] opaque endWith (pipe : UInt32) : IO Unit

/-- Takes `dir` for the directory this process made for its own files, which it removes when it ends: a run's (B545), or
a resident supervisor's for its workers' block helpers. Should SIGTERM, SIGINT or SIGHUP end the process, a thread of its
own removes the directory and what it holds, then ends it by the same signal: each such end left the directory behind
(B601, B602). One directory a process: a second is not taken. -/
@[extern "lean_turbo_own_dir"] opaque ownScratchDir (dir : @& String) : IO Unit

/-- Reparent every orphaned descendant to this process (Linux); `false` where that is not possible. -/
@[extern "lean_turbo_reap_orphans"] opaque reapOrphans : IO Bool

/-- Drain Lean's task manager before forking, then restart it in both processes.
Only call on the main thread of the serial isolated tactic server, with no
watchdog or lane tasks running. Constant realization can start kernel replay
tasks even when `Elab.async` is false. The argument bounds the drain in whole
seconds: expiry exits the server with status 124; zero means unlimited. -/
@[extern "lean_turbo_isolated_fork"] opaque forkIsolated : UInt32 → IO UInt32

/-- Drain and join Lean's task-manager threads and start an empty manager, with
at most `cap` worker threads (0: Lean's usual number). Call before forking after
this process has run tasks, with none still running; see
`lean_turbo_reset_task_manager` in `runtime/turbo.c`. -/
@[extern "lean_turbo_reset_task_manager"] opaque resetTaskManager (cap : UInt32) : IO Unit

/-- Blocking wait for any child: pid in the high 32 bits, wait status in the low 32. -/
@[extern "lean_turbo_wait_any"] opaque waitAny : IO UInt64

/-- Non-blocking reap. High 32 bits are `0` when no child has exited. -/
@[extern "lean_turbo_try_wait_any"] opaque tryWaitAny : IO UInt64

/-- Whether a process that this one forked (`forkProcess`), or one that they forked, is still there; asked by a process
that forks no more. `tryWaitAny` also sees the children this process had before it was `lean` (B814). -/
@[extern "lean_turbo_forks_left"] opaque forksLeft : IO Bool

/-- Wait for the child `pid` alone: `0` while it runs (only without `block`), else `1` in the high 32 bits over its
wait status. A wait for any child takes whichever ended first, which can be one the caller did not fork (B543). -/
@[extern "lean_turbo_wait_pid"] opaque waitPid (pid : UInt32) (block : Bool) : IO UInt64

/-- Open the FIFO at `path` for writing without blocking, and close it: its reader, if it has no other writer,
sees the end of its input again. A FIFO with another writer or no reader, or a path that is no FIFO, is left as it
was (`lean_turbo_kick_fifo` in `runtime/turbo.c`). -/
@[extern "lean_turbo_kick_fifo"] opaque kickFifo (path : @& String) : IO Unit

/-- Open the FIFO at `path` at both ends without waiting, and close them again: a process waiting in its own open of
either end, for a peer that ended before it opened the other, gets past it (B891; `lean_turbo_meet_fifo` in
`runtime/turbo.c`). A path that is no FIFO is left as it was. -/
@[extern "lean_turbo_meet_fifo"] opaque meetFifo (path : @& String) : IO Unit

/-- Whether the process `pid` has ended: it is gone, or it is a zombie that its parent has not waited for, as a spare
forked on demand is until the worker that forked it ends (B891). -/
@[extern "lean_turbo_pid_ended"] opaque pidEnded (pid : UInt32) : IO Bool

/-- `_exit(2)`: never returns, and never flushes buffers inherited from the parent. -/
@[extern "lean_turbo_exit_now"] opaque exitNow : UInt32 → IO Unit

/-- While `true` on a thread, the end of that thread ends the process with status 70, saying so on standard error. A
loop that serves requests sets it and clears it when it ends: an exception no Lean code catches ends the thread
without clearing it, and the process would otherwise wait for its tasks, such as a watchdog that polls until the loop
stops it (`lean_turbo_end_process_with_thread` in `runtime/turbo.c`). -/
@[extern "lean_turbo_end_process_with_thread"] opaque endProcessWithThread : Bool → IO Unit

/-- Cap a child's address space (bytes) and CPU seconds. `0` disables either limit. -/
@[extern "lean_turbo_set_limits"] opaque setLimits : UInt64 → UInt32 → IO Unit

/-- `--timeout`'s seconds as `setLimits` takes them: capped, not taken modulo 2^32, so that a huge timeout does not
become a short one (`--timeout 4294967297` armed an alarm of one second, B550), as the tactic server's probes cap
theirs. -/
def limitSecs (secs : Nat) : UInt32 := UInt32.ofNat (min secs 0xFFFFFFFF)

/-- `--mem-mb`'s megabytes in bytes as `setLimits` takes them: capped, not taken modulo 2^64, so that a huge limit
does not become a small one (`--mem-mb 17592186044417` set one of a mebibyte) or none (B563). -/
def limitBytes (mb : Nat) : UInt64 := UInt64.ofNat (min (mb * 1024 * 1024) 0xFFFFFFFFFFFFFFFF)

/-- Arm only the wall-clock alarm, without an `RLIMIT_CPU` soft signal.

Disposable tactic children need a wall backstop but should not produce a core
report through `SIGXCPU` on their way out. `0` disarms. -/
@[extern "lean_turbo_set_alarm"] opaque setAlarm : UInt32 → IO Unit

@[extern "lean_turbo_getpid"] opaque getPid : IO UInt32

/-- `mkfifo(3)` at `path`, replacing anything already there.

Calling the syscall rather than spawning `mkfifo(1)`: each spawn is a fork+exec
of a process holding the whole warm environment, and the pool needs two FIFOs
per worker. -/
@[extern "lean_turbo_mkfifo"] opaque mkFifo (path : @& String) : IO Unit

/-- Point a handle inherited across `forkProcess` at `/dev/null`: the child then holds no end of the
pipes the forking process reads and writes, whose closing the parent takes as its death. The handle stays open
until it is dropped, on `/dev/null`. Borrowed, as the C function takes it: declared owned, each call kept a
reference, so a detached handle was never closed (B890). -/
@[extern "lean_turbo_detach_handle"] opaque detachHandle (h : @& IO.FS.Handle) : IO Unit

/-- From here on a process this one forks, to go on as one of the engine's or to run a program a candidate
names, begins with no standard input and with its standard output on this process's standard error: it
reads no request and writes no line where the verdicts are read. -/
@[extern "lean_turbo_keep_streams"] opaque keepStreams : IO Unit

/-- Keep the working directory and the environment variables this process has now, the first time it is called (a
process forked from one that kept them has them already): a request's code can change both, and `lean FILE` begins
every file with those it was started with. `restoreProcessState` gives them back. The calling thread's heartbeat count
is kept each time, as the one its next request begins with (B469). -/
@[extern "lean_turbo_keep_process_state"] opaque keepProcessState : IO Unit

/-- Give the process back the working directory and the environment variables that `keepProcessState` kept, so that
a process that checks one request after another begins each with those (B462), and the calling thread the heartbeat
count the request began with if the request's code set it (`IO.setNumHeartbeats`; B469, `restoreHeartbeats`). -/
@[extern "lean_turbo_restore_process_state"] opaque restoreProcessState : IO Unit

/-- Give the calling thread back the heartbeat count it had when this was last called on it, or `keepProcessState`,
if the code run since set it (`IO.setNumHeartbeats`): set near 2^64, the count wraps around during the work that comes
next, whose heartbeat limits then never fire (Lean tests `count - start > limit` in `Nat`; B469). For a thread that
runs one candidate after another, such as a tactic server's lane, before each; `restoreProcessState` does it too. -/
@[extern "lean_turbo_restore_heartbeats"] opaque restoreHeartbeats : IO Unit

/-- What a process that cannot give each request the working directory and the environment variables it began with
says, and checks on: its requests then begin with those the requests before them left. -/
def keptStateLost : String :=
  "the working directory and the environment variables a request changes are not given back after it"

/-- Give back the working directory and the environment variables kept by `keepProcessState`, after a request (B462). -/
def restoreKeptState : IO Unit := do
  -- A line of the engine's log, which cannot fail the request: `logStream` in Turbo/Check.lean, which this module does
  -- not import, so that `IO.eprintln` here is Init's, which throws where standard error has no reader (B551).
  try restoreProcessState
  catch e =>
    try IO.eprintln s!"[leaner] WARNING: {keptStateLost} ({e})" catch _ => pure ()

/-- On macOS the `leaner` command and the Python package start the engine with
`OBJC_DISABLE_INITIALIZE_FORK_SAFETY=YES`, which the Objective-C runtime reads only when a process starts, and with
`LEANER_ADDED_FORK_SWITCH=1` to say that they added it: remove both, so that the code this process checks sees the
environment that `lean FILE` gives it (B463). -/
@[extern "lean_turbo_hide_launch_switch"] opaque hideLaunchSwitch : IO Unit

/-- Begin checking requests one after another in this process: hide the launch switch (B463), then keep the working
directory and the environment variables that each request begins with (B462). -/
def keepCheckingState : IO Unit := do
  hideLaunchSwitch
  try keepProcessState
  catch e =>
    try IO.eprintln s!"[leaner] WARNING: {keptStateLost} ({e})" catch _ => pure ()

/-- Pin the current process to a single CPU. Throws when the kernel refuses, as
it does for a CPU outside this process's cgroup cpuset (a `taskset` mask does
not refuse it); a no-op off Linux. -/
@[extern "lean_turbo_pin_cpu"] opaque pinCpu : UInt32 → IO Unit

/-- Single-threaded mode for a process that is its only thread, such as a forked worker: objects
are no longer marked thread-shared, so their reference counts stay non-atomic, and every task runs
on this thread (`lean_set_single_threaded`). Never set in a process with other threads. -/
@[extern "lean_turbo_single_threaded"] opaque setSingleThreaded : Bool → IO Unit

/-- Make `SIGUSR1` request cancellation of the check in progress (`Lean.Turbo.interrupted`), for a
worker that is the only thread of its process. -/
@[extern "lean_turbo_install_cancel_handler"] opaque installCancelHandler : IO Unit

/-- Forget a cancellation or deadline seen so far; called before each request, since a signal meant
for the previous one may arrive late. -/
@[extern "lean_turbo_cancel_reset"] opaque cancelReset : IO Unit

/-- Send a worker the cancellation signal. -/
@[extern "lean_turbo_signal_cancel"] opaque signalCancel : UInt32 → IO Unit

/-- Start the single-threaded tactic server's pure-C watchdog thread (`graceMs` ms after soft
deadline, extending up to `kernelGraceMs` while a kernel call is running/unwinding, answering
on stdout before stderr, removing `ownDir` if non-empty, and exiting with status 124). Touches
no Lean objects and sets `g_turbo_armed = 1`. -/
@[extern "lean_turbo_tactic_watchdog_start"]
opaque tacticWatchdogStart (graceMs : UInt64) (kernelGraceMs : UInt64) (ownDir : @& String) : IO Unit

/-- Arm the single-threaded tactic C watchdog for `softMs` ms (`0` disarms) for request `reqId`. -/
@[extern "lean_turbo_tactic_watchdog_arm"]
opaque tacticWatchdogArm (softMs : UInt64) (reqId : @& String) : IO Unit

/-- Disarm the single-threaded tactic C watchdog and clear the deadline. -/
@[extern "lean_turbo_tactic_watchdog_disarm"]
opaque tacticWatchdogDisarm : IO Unit

/-- On this thread, keep what the kernel built for a check that an interruption stops, its type checker's caches,
until `freeDeferredKernelStates` (`true`); or free it where the kernel stops, as Lean does (`false`, which keeps what
was kept until then). Freeing them takes about two thirds as long as the check took to fill them: done where the
kernel stopped, it held back a stopped request's answer by seconds, and outlasted the tactic server's grace (B399). -/
@[extern "lean_turbo_defer_kernel_frees"] opaque deferKernelFrees : Bool → IO Unit

/-- Free what this thread kept under `deferKernelFrees`, past every deadline: once the answer is out, or on a thread
that ends with the request, before it ends. -/
@[extern "lean_turbo_free_deferred_kernel_states"] opaque freeDeferredKernelStates : IO Unit

/-- Whether this thread keeps something for `freeDeferredKernelStates` to free, whatever stopped the check that the
kernel kept it for: a deadline, a cancellation signal, or a cancellation token, such as one that a candidate's code
passes to the kernel itself (B410c). -/
@[extern "lean_turbo_kernel_states_kept"] opaque kernelStatesKept : BaseIO Bool

/-- Whether a kernel call from Lean runs in this process, counted from its start until the exception that ends it,
if any, has unwound it. A check stopped deep in a recursion unwinds it one C++ frame at a time, which can take as long
as the recursion did: the tactic server's watchdog waits for it (B412). -/
@[extern "lean_turbo_kernel_busy"] opaque kernelBusy : BaseIO Bool

/-- How many tasks are queued or running in this process, dedicated ones included (`IO.asTask`, `Task.spawn`, and
what they are mapped or bound to once it can run); 0 without Lean's task manager, as in a single-threaded worker,
whose tasks run at once. A task waiting for a promise that nothing running resolves is not counted. -/
@[extern "lean_turbo_live_tasks"] opaque liveTasks : BaseIO UInt32

/-- Whether libuv's event loop holds something of a file's or request's: a timer, a socket or a signal watcher that
is active, or a request under way. False in a process that has not used the loop since its fork, and in a
single-threaded one. -/
@[extern "lean_turbo_loop_busy"] opaque loopBusy : BaseIO Bool

/-- The memory this process holds of its own, in bytes: its physical footprint on macOS, its anonymous resident pages
on Linux; the `.olean` pages that every worker maps count in neither. 0 where it cannot be read. A pool worker compares
what it has added since it began with its memory budget after each request (`--worker-memory-mb`, B804). Of the pages
it shares with the process it was forked from, macOS counts one once the worker has touched it, even only to read it;
Linux counts them all from the fork on, so that the copy the worker makes when it writes one adds nothing (B896). -/
@[extern "lean_turbo_private_bytes"] opaque privateBytes : BaseIO UInt64

/-- The machine's physical memory in bytes; 0 where it cannot be read. -/
@[extern "lean_turbo_physical_bytes"] opaque physicalBytes : BaseIO UInt64

/-- How many spares can take a pool worker's place now, free or being forked, on a page that the pool maps before
forking its workers (`sparesInit`) and so shares with them: the pool sets it (`sparesSet`), a worker reads it
(`sparesGet`, `0xFFFFFFFF` in a process that no pool forked) before it ends for a task its file or request left
running (B532), or for the memory it owns (B804). -/
@[extern "lean_turbo_spares_init"] opaque sparesInit : IO Unit
@[extern "lean_turbo_spares_set"] opaque sparesSet (n : UInt32) : IO Unit
@[extern "lean_turbo_spares_get"] opaque sparesGet : IO UInt32

/-- The pids of the workers a pool forks at its start, by worker index (B894), on pages that the pool maps before it
forks them (`startPidsInit n`, room for `n`) and so shares with them: the process that forks worker `i` writes its pid
there (`startPidSet`), and the pool reads it while it waits to open the worker's fifos (`startPidGet`; 0 until written).
-/
@[extern "lean_turbo_start_pids_init"] opaque startPidsInit (n : UInt32) : IO Unit
@[extern "lean_turbo_start_pid_set"] opaque startPidSet (i pid : UInt32) : IO Unit
@[extern "lean_turbo_start_pid_get"] opaque startPidGet (i : UInt32) : IO UInt32

/-- Make this process the canceller of the workers it forks from now on: their checks tell its cancellation signals
from any other process's (`cancelStray`). -/
@[extern "lean_turbo_mark_canceller"] opaque markCanceller : IO Unit

/-- Whether every cancellation signal since the last `cancelReset` came from a process other than the canceller
(`markCanceller`): a stop that the pool did not ask for. `false` in a process whose forker marked none. -/
@[extern "lean_turbo_cancel_stray"] opaque cancelStray : IO Bool

/-- Why a request cannot be read for the first of `keys` it gives as something other than a string, a text such as
`header` or `statement`. An absent field or `null` is no text, as an absent budget is none. Anything else is an
error, not an absent field: read as absent, a `header` given as a list of lines was dropped, and the statement was
checked in another scope than its caller set (B457). -/
def textFieldError? (j : Json) (keys : List String) : Option String :=
  keys.findSome? fun key =>
    match j.getObjVal? key with
    | .error _ | .ok .null | .ok (.str _) => none
    | .ok _ => some s!"`{key}` must be a string"

/-- Stop the check in progress once `ms` milliseconds have passed; `0` clears the deadline. -/
def setDeadlineMs (ms : Nat) : IO Unit := do
  if ms == 0 then Lean.Turbo.setDeadline 0
  else Lean.Turbo.setDeadline (← Lean.Turbo.instantAfterMs ms)

/-- Parse a sysfs CPU list such as `0-23,96-119` (or `5`). Anything unreadable
parses as empty, which callers treat as "no information". -/
def parseCpuList (s : String) : Array Nat := Id.run do
  let mut out := #[]
  for part in s.trimAscii.toString.splitOn "," do
    match part.trimAscii.toString.splitOn "-" with
    | [a] => if let some x := a.trimAscii.toString.toNat? then out := out.push x
    | [a, b] =>
      if let (some x, some y) := (a.trimAscii.toString.toNat?, b.trimAscii.toString.toNat?) then
        for i in [x:y+1] do out := out.push i
    | _ => pure ()
  return out

/-- Read a sysfs file, or `""` if it is not there (macOS, containers, VMs). -/
private def readSys (path : String) : IO String :=
  try IO.FS.readFile path catch _ => pure ""

/-- The order in which pool workers are pinned to CPUs, best first. The CPUs
come in CPU-number order as `(cpu, speed, node, rank)`: maximum frequency (0 if
unknown), NUMA node, and place among its core's hardware threads (0 for the
first).

1. Fastest cores first (`cpuinfo_max_freq`; the GB10 mixes Cortex-X925 and
   A725 cores). Missing on most VMs, where every CPU ties.
2. One hardware thread per physical core before any SMT sibling: two workers
   on one core run at about two-thirds speed each (measured on the 96-core
   Xeon: 24 workers on 12 cores took 408 ms per check against 275 ms on 24).
3. Round-robin across NUMA nodes within each of those tiers: workers packed
   into one node share its L3 and memory controllers (24 workers: 253 ms per
   check spread over four nodes against 275 ms in one).

Ties are broken by CPU number, so the order is deterministic -- `Array.qsort`
is not stable, and on a VM, where every speed reads 0, the previous version
produced a rotated order. -/
def pinOrder (cpus : Array (Nat × Nat × Nat × Nat)) : Array Nat := Id.run do
  -- Each CPU's place among the CPUs of its speed, node and rank, in CPU order:
  -- the round-robin key. The speed belongs in it: counted per node alone, a
  -- node's slow cores would push its fast ones behind another node's.
  let mut seen : Array ((Nat × Nat × Nat) × Nat) := #[]
  let mut keyed : Array (Nat × Nat × Nat × Nat × Nat) := #[]   -- (speed, rank, pos, node, cpu)
  for (cpu, speed, node, rank) in cpus do
    let key := (speed, node, rank)
    let pos := ((seen.find? (·.1 == key)).map (·.2)).getD 0
    seen := (seen.filter (·.1 != key)).push (key, pos + 1)
    keyed := keyed.push (speed, rank, pos, node, cpu)
  -- A strict total order on distinct keys: fastest, then first threads, then
  -- round-robin position, then node, then CPU number.
  let before := fun (a b : Nat × Nat × Nat × Nat × Nat) => Id.run do
    if a.1 != b.1 then return decide (a.1 > b.1)
    if a.2.1 != b.2.1 then return decide (a.2.1 < b.2.1)
    if a.2.2.1 != b.2.2.1 then return decide (a.2.2.1 < b.2.2.1)
    if a.2.2.2.1 != b.2.2.2.1 then return decide (a.2.2.2.1 < b.2.2.2.1)
    return decide (a.2.2.2.2 < b.2.2.2.2)
  return (keyed.qsort before).map (·.2.2.2.2)

/-- A CPU's place among its core's hardware threads that this process may use:
0 for the first. Threads outside `allowed` (empty: no restriction known) do not
count, so a core whose first thread is masked off still offers its second as a
first choice. Counted against every sibling, that thread ranked behind all the
cores' first threads, and two workers shared a core while another stood idle. -/
def threadRank (cpu : Nat) (siblings allowed : Array Nat) : Nat :=
  (siblings.toList.filter fun s => decide (s < cpu) && (allowed.isEmpty || allowed.contains s)).length

-- Checked whenever this file is built, on every supported toolchain: orders
-- for topologies no test machine has.
#eval show IO Unit from do
  let check (name : String) (got want : Array Nat) : IO Unit :=
    unless got == want do throw <| IO.userError s!"pinOrder {name}: {got}, expected {want}"
  -- Hybrid over two nodes: node 0 = CPUs 0, 1 slow and 2 fast; node 1 = CPUs 3, 4 fast.
  check "hybrid" (pinOrder #[(0, 1, 0, 0), (1, 1, 0, 0), (2, 2, 0, 0), (3, 2, 1, 0), (4, 2, 1, 0)])
    #[2, 3, 4, 0, 1]
  -- Two nodes of two cores, SMT siblings numbered +4, one speed (a VM).
  check "smt" (pinOrder #[(0, 0, 0, 0), (1, 0, 0, 0), (2, 0, 1, 0), (3, 0, 1, 0),
      (4, 0, 0, 1), (5, 0, 0, 1), (6, 0, 1, 1), (7, 0, 1, 1)])
    #[0, 2, 1, 3, 4, 6, 5, 7]
  -- Nothing known: the CPUs' own numbering.
  check "flat" (pinOrder #[(0, 0, 0, 0), (1, 0, 0, 0), (2, 0, 0, 0)]) #[0, 1, 2]
  -- A mask that leaves out a core's first thread: allowed {48, 144, 145}, where
  -- 48/144 are one core and 49/145 another. 145 is core 49's first usable thread,
  -- so it comes before 144, which shares core 48.
  let allowed := #[48, 144, 145]
  check "partial SMT mask" (pinOrder #[(48, 0, 0, threadRank 48 #[48, 144] allowed),
      (144, 0, 0, threadRank 144 #[48, 144] allowed), (145, 0, 0, threadRank 145 #[49, 145] allowed)])
    #[48, 145, 144]

/-- `pinOrder` for the CPUs this process may run on, read from sysfs and
`/proc/self/status`. Every input is optional; with none of it the order is the
CPUs' own numbering. -/
def cpusBySpeed : IO (Array UInt32) := do
  let n := match (← readSys "/sys/devices/system/cpu/present").trimAscii.toString.splitOn "-" with
    | [_, hi] => (hi.trimAscii.toString.toNat?).map Nat.succ |>.getD 0
    | _ => 0
  if n == 0 then return #[]
  -- Only CPUs this process may run on. A cgroup cpuset (a container, or a
  -- user's share of a shared machine) refuses a pin to any other CPU (EINVAL),
  -- and that worker floated over the CPUs the rest were pinned to. A `taskset`
  -- affinity mask does not refuse it, and the worker left the mask. Without a
  -- CPU limit every CPU is allowed and the order is the same as before. Empty
  -- (no /proc) means no restriction is known.
  let mut allowed : Array Nat := #[]
  for line in (← readSys "/proc/self/status").splitOn "\n" do
    if let [_, list] := line.splitOn "Cpus_allowed_list:" then
      allowed := parseCpuList list
  -- NUMA node of each CPU (0 if unknown).
  let mut node : Array Nat := (List.replicate n 0).toArray
  for k in [0:n] do
    for c in parseCpuList (← readSys s!"/sys/devices/system/node/node{k}/cpulist") do
      if c < n then node := node.set! c k
  let mut cpus := #[]
  for i in [0:n] do
    if !allowed.isEmpty && !allowed.contains i then continue
    let khz := ((← readSys s!"/sys/devices/system/cpu/cpu{i}/cpufreq/cpuinfo_max_freq").trimAscii.toString.toNat?).getD 0
    let sibs := parseCpuList (← readSys s!"/sys/devices/system/cpu/cpu{i}/topology/thread_siblings_list")
    cpus := cpus.push (i, khz, node[i]!, threadRank i sibs allowed)
  return (pinOrder cpus).map UInt32.ofNat

/-- Decoded result of reaping a child. -/
structure ChildExit where
  pid      : UInt32
  /-- Exit code, or `none` if the child died on a signal. -/
  code     : Option UInt32
  /-- Terminating signal, if any. `SIGALRM`/`SIGKILL` here means we hit a limit. -/
  signal   : Option UInt32
  deriving Repr

def decodeWait (packed : UInt64) : Option ChildExit :=
  let pid := (packed >>> 32).toUInt32
  if pid == 0 || pid == 0xFFFFFFFF then none
  else
    let status := (packed &&& 0xFFFFFFFF).toUInt32
    -- Mirrors the WIFEXITED / WIFSIGNALED macros.
    let termSig := status &&& 0x7F
    if termSig == 0 then
      some { pid, code := some ((status >>> 8) &&& 0xFF), signal := none }
    else
      some { pid, code := none, signal := some termSig }

end Lean.Turbo.Engine
