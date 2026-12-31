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
def condvarNotifyOne (c : Condvar) : BaseIO Unit := c.notifyOne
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
  /-- Double-ended two-list queue: `send` pushes to `back`, `recv` pops from `front`, and
  `tryRecvBack` steals from `back` (amortized O(1) each). Kept behind `modifyGet` so the
  container updates in place without copying the backlog. -/
  front       : List α := []
  back        : List α := []
  pending     : Nat := 0
  recvWaiters : Nat := 0
  sendWaiters : Nat := 0
  closed      : Bool := false

/-- A channel holding at most `cap` undelivered items.

`send` blocks while the channel is full, `recv` blocks while it is empty, and
`close` releases everyone. A `cap` of 0 means unbounded. -/
structure Chan (α : Type) where private mk ::
  private cap      : Nat
  private mutex    : BaseMutex
  private notEmpty : Condvar
  private notFull  : Condvar
  private st       : IO.Ref (ChanState α)

def Chan.new (cap : Nat := 0) : BaseIO (Chan α) :=
  return { cap, mutex := ← baseMutexNew, notEmpty := ← condvarNew, notFull := ← condvarNew, st := ← IO.mkRef {} }

private def Chan.pending (s : ChanState α) : Nat := s.pending

/-- Take the oldest item from a state known to have one. -/
private def ChanState.takeFront (s : ChanState α) : Option α × ChanState α :=
  match s.front with
  | v :: rest => (some v, { s with front := rest, pending := s.pending - 1 })
  | [] =>
    match s.back.reverse with
    | v :: rest => (some v, { s with front := rest, back := [], pending := s.pending - 1 })
    | [] => (none, s)

/-- Take the newest item (for work-stealing from the back of a lane's queue). -/
private def ChanState.takeBack (s : ChanState α) : Option α × ChanState α :=
  match s.back with
  | v :: rest => (some v, { s with back := rest, pending := s.pending - 1 })
  | [] =>
    match s.front.reverse with
    | v :: rest => (some v, { s with front := [], back := rest, pending := s.pending - 1 })
    | [] => (none, s)

/-- Send one item, blocking while the channel is full.

The `Except` result reports a send to a closed channel; it is not thrown,
because a closed channel is the normal end of a batch rather than a fault. -/
def Chan.send (ch : Chan α) (v : α) : BaseIO (Task (Except IO.Error Unit)) := do
  baseMutexLock ch.mutex
  let mut res : Except IO.Error Unit := .ok ()
  repeat
    let (outcome, wakeRecv) ← ch.st.modifyGet fun s =>
      if s.closed then
        ((some (.error (IO.userError "send on closed channel")), false), s)
      else if ch.cap == 0 || s.pending < ch.cap then
        ((some (.ok ()), s.recvWaiters > 0), { s with back := v :: s.back, pending := s.pending + 1 })
      else
        ((none, false), { s with sendWaiters := s.sendWaiters + 1 })
    match outcome with
    | some r =>
      res := r
      if wakeRecv then condvarNotifyOne ch.notEmpty
      break
    | none =>
      -- Full: release the lock and wait for a reader to drain one.
      condvarWait ch.notFull ch.mutex
      ch.st.modify fun s => { s with sendWaiters := s.sendWaiters - 1 }
  baseMutexUnlock ch.mutex
  return Task.pure res

/-- Take one item, blocking while the channel is empty. `none` once the channel
is closed *and* drained -- a close does not discard items already sent. -/
def Chan.recv (ch : Chan α) : BaseIO (Task (Option α)) := do
  baseMutexLock ch.mutex
  let mut out : Option α := none
  repeat
    let (outcome, wakeSend) ← ch.st.modifyGet fun s =>
      if s.pending > 0 then
        let (v, s') := s.takeFront
        ((some v, ch.cap > 0 && s'.sendWaiters > 0), s')
      else if s.closed then
        ((some none, false), s)
      else
        ((none, false), { s with recvWaiters := s.recvWaiters + 1 })
    match outcome with
    | some v =>
      out := v
      if wakeSend then condvarNotifyOne ch.notFull
      break
    | none =>
      condvarWait ch.notEmpty ch.mutex
      ch.st.modify fun s => { s with recvWaiters := s.recvWaiters - 1 }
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
    let (outcome, wakeSend) ← ch.st.modifyGet fun s =>
      if s.pending > 0 then
        let (v, s') := s.takeFront
        ((some v, ch.cap > 0 && s'.sendWaiters > 0), s')
      else if s.closed then
        ((some none, false), s)
      else
        ((none, false), s)
    match outcome with
    | some v =>
      out := v
      if wakeSend then condvarNotifyOne ch.notFull
      break
    | none =>
      if ← stop.get then
        break
      ch.st.modify fun s => { s with recvWaiters := s.recvWaiters + 1 }
      condvarWait ch.notEmpty ch.mutex
      ch.st.modify fun s => { s with recvWaiters := s.recvWaiters - 1 }
  baseMutexUnlock ch.mutex
  return Task.pure out

/-- Take the oldest item if the channel has one, without waiting. -/
def Chan.tryRecv (ch : Chan α) : BaseIO (Option α) := do
  baseMutexLock ch.mutex
  let (out, wakeSend) ← ch.st.modifyGet fun s =>
    if s.pending > 0 then
      let (v, s') := s.takeFront
      ((v, ch.cap > 0 && s'.sendWaiters > 0), s')
    else
      ((none, false), s)
  if wakeSend then condvarNotifyOne ch.notFull
  baseMutexUnlock ch.mutex
  return out

/-- Take the newest item (from the back) if the channel has one, without waiting.
Used for work-stealing so the victim lane keeps its active front header/statement group warm. -/
def Chan.tryRecvBack (ch : Chan α) : BaseIO (Option α) := do
  baseMutexLock ch.mutex
  let (out, wakeSend) ← ch.st.modifyGet fun s =>
    if s.pending > 0 then
      let (v, s') := s.takeBack
      ((v, ch.cap > 0 && s'.sendWaiters > 0), s')
    else
      ((none, false), s)
  if wakeSend then condvarNotifyOne ch.notFull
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
  private st    : IO.Ref (Nat × Nat)  -- (count, waiters)

def Counter.new : BaseIO Counter :=
  return { mutex := ← baseMutexNew, cv := ← condvarNew, st := ← IO.mkRef (0, 0) }

def Counter.inc (c : Counter) : BaseIO Unit := do
  baseMutexLock c.mutex
  c.st.modify fun (n, w) => (n + 1, w)
  baseMutexUnlock c.mutex

def Counter.dec (c : Counter) : BaseIO Unit := do
  baseMutexLock c.mutex
  let wake ← c.st.modifyGet fun (n, w) => (w != 0, (n - 1, w))
  if wake then condvarNotifyAll c.cv
  baseMutexUnlock c.mutex

/-- Wake a waiter so it re-examines its `stop` flag. -/
def Counter.poke (c : Counter) : BaseIO Unit := do
  baseMutexLock c.mutex
  let wake := (← c.st.get).2 > 0
  if wake then condvarNotifyAll c.cv
  baseMutexUnlock c.mutex

/-- Block until the count is below `limit` or `stop` reads `true`. Whoever sets
`stop` must `poke` afterwards. -/
def Counter.waitBelowUnless (c : Counter) (limit : Nat) (stop : IO.Ref Bool) : BaseIO Unit := do
  baseMutexLock c.mutex
  repeat
    if (← c.st.get).1 < limit then break
    if ← stop.get then break
    c.st.modify fun (n, w) => (n, w + 1)
    condvarWait c.cv c.mutex
    c.st.modify fun (n, w) => (n, w - 1)
  baseMutexUnlock c.mutex

/-- The count now: a snapshot, as `Chan.size` is. -/
def Counter.get (c : Counter) : BaseIO Nat := do
  baseMutexLock c.mutex
  let n := (← c.st.get).1
  baseMutexUnlock c.mutex
  return n

/-- Take `k` off the count at once, waking every waiter. -/
def Counter.sub (c : Counter) (k : Nat) : BaseIO Unit := do
  baseMutexLock c.mutex
  let wake ← c.st.modifyGet fun (n, w) => (w != 0, (n - k, w))
  if wake then condvarNotifyAll c.cv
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
    if (← c.st.get).1 == 0 then break
    c.st.modify fun (n, w) => (n, w + 1)
    condvarWait c.cv c.mutex
    c.st.modify fun (n, w) => (n, w - 1)
  baseMutexUnlock c.mutex
  return r

/-- Wake every receiver so it re-examines its `stop` flag. Every other waiter
goes straight back to sleep, so a spurious wake costs nothing but a check. -/
def Chan.poke (ch : Chan α) : BaseIO Unit := do
  baseMutexLock ch.mutex
  let wake := (← ch.st.get).recvWaiters > 0
  if wake then condvarNotifyAll ch.notEmpty
  baseMutexUnlock ch.mutex

/-- Close the channel, waking every blocked sender and receiver. Idempotent. -/
def Chan.close (ch : Chan α) : BaseIO Unit := do
  baseMutexLock ch.mutex
  let (wakeR, wakeS) ← ch.st.modifyGet fun s =>
    ((s.recvWaiters != 0, s.sendWaiters != 0), { s with closed := true })
  if wakeR then condvarNotifyAll ch.notEmpty
  if wakeS then condvarNotifyAll ch.notFull
  baseMutexUnlock ch.mutex

end Lean.Turbo.Engine
