/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
import Init.Data.Queue

public section

/-
The concurrency the worker pool needs: a mutex holding a value, a counter, and a
*bounded, closeable* channel, built on Lean's raw lock and condition variable.

Capacity is the point of the channel: it is what `--window` bounds. `send`
blocking once `window` requests are outstanding stops the writer running
arbitrarily far ahead of the reader; an unbounded queue would give the same
output with worse memory behaviour under load.

`Chan.send`/`Chan.recv` return an already-resolved `Task` rather than a pending
one: the blocking happens inside the call, not in the `.get`, so forcing the
result is what orders a send against the reader, as the call sites in `Main`
rely on.
-/

namespace Lean.Turbo.Engine

/-! ### The raw primitives. -/

abbrev BaseMutex : Type := Std.BaseMutex
abbrev Condvar : Type := Std.Condvar

def baseMutexNew : BaseIO BaseMutex := Std.BaseMutex.new
def baseMutexLock (m : BaseMutex) : BaseIO Unit := m.lock
def baseMutexUnlock (m : BaseMutex) : BaseIO Unit := m.unlock

def condvarNew : BaseIO Condvar := Std.Condvar.new
def condvarWait (c : Condvar) (m : BaseMutex) : BaseIO Unit := c.wait m
def condvarNotifyAll (c : Condvar) : BaseIO Unit := c.notifyAll

/-! ### A mutex carrying a value, as `Std.Mutex` does, on the raw lock the channel uses. -/

structure Mutex (α : Type) where private mk ::
  private ref : IO.Ref α
  mutex : BaseMutex
  deriving Nonempty

def Mutex.new (a : α) : BaseIO (Mutex α) :=
  return { ref := ← IO.mkRef a, mutex := ← baseMutexNew }

/-- The monad that runs inside a `Mutex α`, with `get`/`set` over the state. -/
abbrev AtomicT := StateRefT' IO.RealWorld

/-- Run `k` with access to the mutex's state, holding the lock throughout.
`finally`, not a plain sequence: an exception escaping `k` must still unlock, or
the pool deadlocks on the next acquirer rather than reporting the failure. -/
def Mutex.atomically [Monad m] [MonadLiftT BaseIO m] [MonadFinally m]
    (mutex : Mutex α) (k : AtomicT α m β) : m β := do
  try
    baseMutexLock mutex.mutex
    k mutex.ref
  finally
    baseMutexUnlock mutex.mutex

/-! ### A bounded, closeable channel. -/

private structure ChanState (α : Type) where
  /-- Items not yet taken. A persistent queue: the state lives in a reference shared between
  threads, so an array in it could never be updated in place and was copied on every send,
  quadratic in the backlog of an unbounded queue. -/
  queue   : Std.Queue α := Std.Queue.empty
  pending : Nat := 0
  closed  : Bool := false

/-- A channel holding at most `cap` undelivered items.

`send` blocks while the channel is full, `recv` blocks while it is empty, and
`close` releases everyone. A `cap` of 0 means unbounded. -/
structure Chan (α : Type) where private mk ::
  private cap   : Nat
  private mutex : BaseMutex
  private cv    : Condvar
  private st    : IO.Ref (ChanState α)

def Chan.new (cap : Nat := 0) : BaseIO (Chan α) :=
  return { cap, mutex := ← baseMutexNew, cv := ← condvarNew, st := ← IO.mkRef {} }

private def Chan.pending (s : ChanState α) : Nat := s.pending

/-- Take the next item from a state known to have one. -/
private def ChanState.take (s : ChanState α) : Option α × ChanState α :=
  match s.queue.dequeue? with
  | some (v, queue) => (some v, { s with queue, pending := s.pending - 1 })
  | none => (none, s)

/-- Send one item, blocking while the channel is full.

The `Except` result reports a send to a closed channel; it is not thrown,
because a closed channel is the normal end of a batch rather than a fault. -/
def Chan.send (ch : Chan α) (v : α) : BaseIO (Task (Except IO.Error Unit)) := do
  baseMutexLock ch.mutex
  let mut res : Except IO.Error Unit := .ok ()
  repeat
    -- `modifyGet` hands the state over uniquely, so the push is in place. Reading the state
    -- first and setting a copy back made every send copy the whole buffer, which was quadratic
    -- in the size of an unbounded queue.
    let outcome ← ch.st.modifyGet fun s =>
      if s.closed then
        (some (.error (IO.userError "send on closed channel")), s)
      else if ch.cap == 0 || Chan.pending s < ch.cap then
        (some (.ok ()), { s with queue := s.queue.enqueue v, pending := s.pending + 1 })
      else
        (none, s)
    match outcome with
    | some r => res := r; break
    | none =>
      -- Full: release the lock and wait for a reader to drain one.
      condvarWait ch.cv ch.mutex
  condvarNotifyAll ch.cv
  baseMutexUnlock ch.mutex
  return Task.pure res

/-- Take one item, blocking while the channel is empty. `none` once the channel
is closed *and* drained -- a close does not discard items already sent. -/
def Chan.recv (ch : Chan α) : BaseIO (Task (Option α)) := do
  baseMutexLock ch.mutex
  let mut out : Option α := none
  repeat
    let s ← ch.st.get
    if Chan.pending s > 0 then
      let (v, s) := s.take
      out := v
      ch.st.set s
      break
    if s.closed then
      break
    condvarWait ch.cv ch.mutex
  condvarNotifyAll ch.cv
  baseMutexUnlock ch.mutex
  return Task.pure out

/-- `recv`, except that it also returns -- with `none` -- once `stop` reads
`true`, whether or not the channel is closed. Whoever sets `stop` must `poke`
the channel afterwards, or a receiver already asleep on it does not look.

This is how a lane whose worker has died gets its writer out of the queue in
`--stream`: with input still open the queue is never closed, so without this
the writer would wait for the next request to find out, and the requests its
dead worker had been handed would wait with it. -/
def Chan.recvUnless (ch : Chan α) (stop : IO.Ref Bool) : BaseIO (Task (Option α)) := do
  baseMutexLock ch.mutex
  let mut out : Option α := none
  repeat
    let s ← ch.st.get
    if Chan.pending s > 0 then
      let (v, s) := s.take
      out := v
      ch.st.set s
      break
    if s.closed then
      break
    if ← stop.get then
      break
    condvarWait ch.cv ch.mutex
  condvarNotifyAll ch.cv
  baseMutexUnlock ch.mutex
  return Task.pure out

/-- Take one item if the channel has one, without waiting. -/
def Chan.tryRecv (ch : Chan α) : BaseIO (Option α) := do
  baseMutexLock ch.mutex
  let s ← ch.st.get
  let out ← if Chan.pending s > 0 then
      let (v, s) := s.take
      ch.st.set s
      pure v
    else pure none
  if out.isSome then condvarNotifyAll ch.cv
  baseMutexUnlock ch.mutex
  return out

/-- Items sent and not yet received. A snapshot: by the time the caller acts on
it another thread may have changed it, so use it for scheduling decisions that
are safe either way, never for correctness. -/
def Chan.size (ch : Chan α) : BaseIO Nat := do
  baseMutexLock ch.mutex
  let n := Chan.pending (← ch.st.get)
  baseMutexUnlock ch.mutex
  return n

/-! ### A counter one thread can wait on. -/

/-- A count of outstanding work with a blocking wait for zero. The pool keeps one
per lane: the writer increments it for each request sent, the reader decrements
it for each answer, and the writer can sleep until its worker is idle instead of
polling. -/
structure Counter where private mk ::
  private mutex : BaseMutex
  private cv    : Condvar
  private n     : IO.Ref Nat

def Counter.new : BaseIO Counter :=
  return { mutex := ← baseMutexNew, cv := ← condvarNew, n := ← IO.mkRef 0 }

def Counter.inc (c : Counter) : BaseIO Unit := do
  baseMutexLock c.mutex
  c.n.modify (· + 1)
  baseMutexUnlock c.mutex

def Counter.dec (c : Counter) : BaseIO Unit := do
  baseMutexLock c.mutex
  c.n.modify (· - 1)
  condvarNotifyAll c.cv
  baseMutexUnlock c.mutex

/-- Wake a waiter so it re-examines its `stop` flag. -/
def Counter.poke (c : Counter) : BaseIO Unit := do
  baseMutexLock c.mutex
  condvarNotifyAll c.cv
  baseMutexUnlock c.mutex

/-- Block until the count is below `limit` or `stop` reads `true`. Whoever sets
`stop` must `poke` afterwards. -/
def Counter.waitBelowUnless (c : Counter) (limit : Nat) (stop : IO.Ref Bool) : BaseIO Unit := do
  baseMutexLock c.mutex
  repeat
    if (← c.n.get) < limit then break
    if ← stop.get then break
    condvarWait c.cv c.mutex
  baseMutexUnlock c.mutex

/-- The count now: a snapshot, as `Chan.size` is. -/
def Counter.get (c : Counter) : BaseIO Nat := do
  baseMutexLock c.mutex
  let n ← c.n.get
  baseMutexUnlock c.mutex
  return n

/-- Take `k` off the count at once, waking every waiter. -/
def Counter.sub (c : Counter) (k : Nat) : BaseIO Unit := do
  baseMutexLock c.mutex
  c.n.modify (· - k)
  condvarNotifyAll c.cv
  baseMutexUnlock c.mutex

/-- Block until the count is zero or `ready` returns `true`, and return whether `ready` did. `ready` runs under the
counter's lock: whoever makes it true and then changes the count, or pokes, wakes the waiter. -/
def Counter.waitZeroOr (c : Counter) (ready : BaseIO Bool) : BaseIO Bool := do
  baseMutexLock c.mutex
  let mut r := false
  repeat
    if ← ready then
      r := true
      break
    if (← c.n.get) == 0 then break
    condvarWait c.cv c.mutex
  baseMutexUnlock c.mutex
  return r

/-- Wake every receiver so it re-examines its `stop` flag. Every other waiter
goes straight back to sleep, so a spurious wake costs nothing but a check. -/
def Chan.poke (ch : Chan α) : BaseIO Unit := do
  baseMutexLock ch.mutex
  condvarNotifyAll ch.cv
  baseMutexUnlock ch.mutex

/-- Close the channel, waking every blocked sender and receiver. Idempotent. -/
def Chan.close (ch : Chan α) : BaseIO Unit := do
  baseMutexLock ch.mutex
  ch.st.modify fun s => { s with closed := true }
  condvarNotifyAll ch.cv
  baseMutexUnlock ch.mutex

end Lean.Turbo.Engine
