/*
Copyright (c) 2024 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Sofia Rodrigues, Henrik Böving
*/
#include "runtime/uv/event_loop.h"
#include "runtime/thread.h"
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <thread>


/*
This file builds a thread safe event loop on top of the thread unsafe libuv event loop.
We achieve this by always having a `uv_async_t` associated with the libuv event loop.
As `uv_async_t` are a thread safe primitive it is safe to send a notification to it from another
thread. Once this notification arrives the event loop suspends its own execution and unlocks a mutex
that protects it. This mutex can then be taken by another thread that wants to work with the event
loop. After that work is done it signals a condition variable that the event loop is waiting on
to continue its execution.
*/

namespace lean {
#ifndef LEAN_EMSCRIPTEN
using namespace std;

event_loop_t global_ev;

/*
Leaner: `lean --turbo` forks processes that go on running Lean code (runtime/turbo.c). A fork copies the loop's
state, but not the thread that runs the loop, which holds `mutex` while it waits in `uv_run`, nor libuv's kernel
state (its kqueue or epoll and its wakeup pipe): the child's first use of the loop waited for a mutex that no thread
in it would release, and `uv_mutex_lock` aborted it on macOS. So the parent holds the loop across the fork
(`lean_uv_event_loop_before_fork`): the loop's thread then waits for the mutex, holding no lock, with the loop at
rest. The child (`lean_uv_event_loop_after_fork`) makes the loop anew at its first use: `uv_loop_fork`, a fresh mutex
and condition variable, the loop's clock read again (it is the parent's, as of the fork, and the child's first timers
would fire early), and a thread to run the loop, so a child that never uses libuv keeps a single thread. The child's
loop keeps what the parent had started on it, as `uv_loop_fork` does: the processes that Leaner forks have started
nothing on theirs, except the tactic server, which may hold what a candidate's tactic started.

A single-threaded process (`lean_set_single_threaded`: its objects are not marked thread-shared, and its tasks run
inline) must not run Lean code on a second thread, which the loop's thread does when it resolves a promise. Such a
process ends at its first use of the loop, saying why.
*/
extern "C" LEAN_EXPORT bool lean_is_single_threaded();

// The loop after a fork: 0 it has its thread; 1 to make anew (a forked child); 2 being made anew; 3 not made anew;
// 4 to make anew, held by a fork of the process until the fork is done (`lean_uv_event_loop_before_fork`).
static std::atomic<int> g_loop_after_fork(0);

static void event_loop_end_process(char const * why) {
    fputs(why, stderr);
    fflush(stderr);
    std::_Exit(1);
}

// Leaner: run first by every use of the loop (`event_loop_lock`); see above.
static void event_loop_before_use() {
    if (lean_is_single_threaded())
        event_loop_end_process("[leaner] a single-threaded worker cannot use libuv's event loop (`Std.Async`'s "
            "timers, sockets, DNS and signals, and their `Std.Internal.UV` counterparts): the loop's thread would run "
            "Lean code beside the worker's. Start the worker multi-threaded: `--mt-workers` for a pool (whose workers "
            "for whole files without `--strict` are), `--mt-worker` for `lean --turbo`.\n");
    for (;;) {
        int state = g_loop_after_fork.load(std::memory_order_acquire);
        if (state == 0) return;
        if (state == 3) event_loop_end_process("[leaner] libuv's event loop could not be made anew after a fork\n");
        if (state == 1 && g_loop_after_fork.compare_exchange_strong(state, 2, std::memory_order_acq_rel)) {
            global_ev.n_waiters = 0;
            if (uv_mutex_init_recursive(&global_ev.mutex) != 0 || uv_cond_init(&global_ev.cond_var) != 0 ||
                uv_loop_fork(global_ev.loop) != 0) {
                g_loop_after_fork.store(3, std::memory_order_release);
                continue;
            }
#if !defined(WIN32) && !defined(_WIN32)
            // A wakeup that the parent sent and its loop's thread had not taken: some libuv versions keep it across
            // `uv_loop_fork`, and every later wakeup would then be dropped.
            global_ev.async.pending = 0;
#endif
            uv_update_time(global_ev.loop);
            try {
                lthread([]() { event_loop_run_loop(&global_ev); });
            } catch (...) {
                g_loop_after_fork.store(3, std::memory_order_release);
                continue;
            }
            g_loop_after_fork.store(0, std::memory_order_release);
            return;
        }
        std::this_thread::yield();
    }
}

// Helpers

void lean_promise_resolve_with_code(int status, obj_arg promise) {
    obj_arg res = status == 0
        ? mk_except_ok(lean_box(0))
        : mk_except_err(lean_decode_uv_error(status, nullptr));

    lean_promise_resolve(res, promise);
}

// Utility function for error checking. This function is only used inside the
// initializition of the event loop.
static void check_uv(int result, const char * msg) {
    if (result != 0) {
        std::string err_message = std::string(msg) + ": " + uv_strerror(result);
        lean_internal_panic(err_message.c_str());
    }
}

// The callback that stops the loop when it's called.
void async_callback(uv_async_t * handle) {
    uv_stop(handle->loop);
}

// Interrupts the event loop and stops it so it can receive future requests.
void event_loop_interrupt(event_loop_t * event_loop) {
    int result = uv_async_send(&event_loop->async);
    (void)result;
    lean_assert(result == 0);
}

// Initializes the event loop
void event_loop_init(event_loop_t * event_loop) {
    event_loop->loop = uv_default_loop();
    check_uv(uv_mutex_init_recursive(&event_loop->mutex), "Failed to initialize mutex");
    check_uv(uv_cond_init(&event_loop->cond_var), "Failed to initialize condition variable");
    check_uv(uv_async_init(event_loop->loop, &event_loop->async, NULL), "Failed to initialize async");
    event_loop->n_waiters = 0;
}

// Locks the event loop for the side of the requesters.
void event_loop_lock(event_loop_t * event_loop) {
    event_loop_before_use();
    if (uv_mutex_trylock(&event_loop->mutex) != 0) {
        event_loop->n_waiters++;
        event_loop_interrupt(event_loop);
        uv_mutex_lock(&event_loop->mutex);
        event_loop->n_waiters--;
    }
}

// Unlock event loop
void event_loop_unlock(event_loop_t * event_loop) {
    if (event_loop->n_waiters == 0) {
        uv_cond_signal(&event_loop->cond_var);
    }
    uv_mutex_unlock(&event_loop->mutex);
}

// Runs the loop and stops when it needs to register new requests.
void event_loop_run_loop(event_loop_t * event_loop) {
    while (uv_loop_alive(event_loop->loop)) {
        uv_mutex_lock(&event_loop->mutex);

        while (event_loop->n_waiters != 0) {
            uv_cond_wait(&event_loop->cond_var, &event_loop->mutex);
        }

        uv_run(event_loop->loop, UV_RUN_ONCE);
        /*
         * We leave `uv_run` only when `uv_stop` is called as there is always the `uv_async_t` so
         * we can never run out of things to wait on. `uv_stop` is only called from `async_callback`
         * when another thread wants to work with the event loop so we need to give up the mutex.
         */

        uv_mutex_unlock(&event_loop->mutex);
    }
}

/* Leaner: before a fork whose child goes on running Lean code (see above). Holds the loop: its mutex, or, in a forked
   child that has not made it anew, its making anew. Returns which, for `lean_uv_event_loop_after_fork`: 1 the mutex,
   2 the making anew, 0 neither (a loop that could not be made anew). */
extern "C" LEAN_EXPORT int lean_uv_event_loop_before_fork() {
    for (;;) {
        int state = g_loop_after_fork.load(std::memory_order_acquire);
        if (state == 0) break;
        if (state == 3) return 0;
        if (state == 1 && g_loop_after_fork.compare_exchange_strong(state, 4, std::memory_order_acq_rel)) return 2;
        std::this_thread::yield();
    }
    if (uv_mutex_trylock(&global_ev.mutex) != 0) {
        global_ev.n_waiters++;
        event_loop_interrupt(&global_ev);
        uv_mutex_lock(&global_ev.mutex);
        global_ev.n_waiters--;
    }
    return 1;
}

/* Leaner: after that fork. The parent lets the loop go on; the child's loop is made anew at its first use. */
extern "C" LEAN_EXPORT void lean_uv_event_loop_after_fork(int in_child, int held) {
    if (in_child || held == 2)
        g_loop_after_fork.store(1, std::memory_order_release);
    else if (held == 1)
        event_loop_unlock(&global_ev);
}

/* Leaner: whether the loop holds something of a file's or request's: a handle that is active and referenced other
   than the loop's own wakeup handle (a timer, a socket, a signal watcher), or a request under way (a DNS lookup).
   A pool's worker that finds one after a file or request ends once it has answered, as `lean` ends them with the
   file's process (`Lean.Turbo.Engine.tasksLeft`, B531). False in a process that has not used the loop since its
   fork, whose loop holds nothing of its own, and in a single-threaded one, which cannot use it. */
extern "C" LEAN_EXPORT bool lean_is_single_threaded();  // runtime/object.cpp; no header declares it
extern "C" LEAN_EXPORT uint8_t lean_turbo_loop_busy() {
    if (g_loop_after_fork.load(std::memory_order_acquire) != 0 || lean_is_single_threaded()) return 0;
    event_loop_lock(&global_ev);
    bool busy = global_ev.loop->active_handles > 1 || global_ev.loop->active_reqs.count > 0;
    event_loop_unlock(&global_ev);
    return busy;
}

/* Std.Internal.UV.Loop.configure (options : Loop.Options) : BaseIO Unit */
extern "C" LEAN_EXPORT lean_obj_res lean_uv_event_loop_configure(b_obj_arg options) {
    bool accum = lean_ctor_get_uint8(options, 0);
    bool block = lean_ctor_get_uint8(options, 1);

    event_loop_lock(&global_ev);

    if (accum) {
        int result = uv_loop_configure(global_ev.loop, UV_METRICS_IDLE_TIME);
        if (result != 0) return lean_io_result_mk_error(lean_decode_uv_error(result, NULL));
    }

    #if!defined(WIN32) && !defined(_WIN32)
    if (block) {
        int result = uv_loop_configure(global_ev.loop, UV_LOOP_BLOCK_SIGNAL, SIGPROF);
        if (result != 0) return lean_io_result_mk_error(lean_decode_uv_error(result, NULL));
    }
    #endif

    event_loop_unlock(&global_ev);

    return lean_box(0);
}

/* Std.Internal.UV.Loop.alive : BaseIO Bool */
extern "C" LEAN_EXPORT uint8_t lean_uv_event_loop_alive() {
    event_loop_lock(&global_ev);
    int is_alive = uv_loop_alive(global_ev.loop);
    event_loop_unlock(&global_ev);

    return is_alive;
}

void initialize_libuv_loop() {
    event_loop_init(&global_ev);
}

#else

/* Leaner: see above; there is no loop here (the stub is first, before upstream's, whose text differs
   between versions). */
extern "C" LEAN_EXPORT uint8_t lean_turbo_loop_busy() {
    return 0;
}

/* Std.Internal.UV.Loop.configure (options : Loop.Options) : BaseIO Unit */
extern "C" LEAN_EXPORT lean_obj_res lean_uv_event_loop_configure(b_obj_arg options) {
    return io_result_mk_error("lean_uv_event_loop_configure is not supported");
}

/* Std.Internal.UV.Loop.alive : BaseIO Bool */
extern "C" LEAN_EXPORT uint8_t lean_uv_event_loop_alive() {
    return 0;
}

#endif

}
