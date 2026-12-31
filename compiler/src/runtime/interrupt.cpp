/*
Copyright (c) 2013 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <atomic>
#include <limits>
#include "runtime/thread.h"
#include "runtime/alloc_tls.h"
#include "runtime/stackinfo.h"
#include "runtime/interrupt.h"
#include "runtime/exception.h"
#include "runtime/memory.h"
#include "runtime/object.h"
#include "lean/lean.h"
#include "util/io.h"

namespace lean {

extern "C" LEAN_EXPORT obj_res lean_internal_get_default_max_heartbeat() {
#ifdef LEAN_DEFAULT_MAX_HEARTBEAT
    return lean_box(LEAN_DEFAULT_MAX_HEARTBEAT);
#else
    return lean_box(0);
#endif
}

void inc_heartbeat() { lean_get_tls()->interrupt_heartbeat++; }

void reset_heartbeat() { lean_get_tls()->interrupt_heartbeat = 0; }

void set_max_heartbeat(size_t max) { lean_get_tls()->max_heartbeat = max; }

extern "C" LEAN_EXPORT obj_res lean_internal_set_max_heartbeat(usize max) {
    set_max_heartbeat(max);
    return lean_box(0);
}

size_t get_max_heartbeat() { return lean_get_tls()->max_heartbeat; }

void set_max_heartbeat_thousands(unsigned max) { lean_get_tls()->max_heartbeat = static_cast<size_t>(max) * 1000; }

scope_heartbeat::scope_heartbeat(size_t max):flet<size_t>(lean_get_tls()->interrupt_heartbeat, max) {}
LEAN_EXPORT scope_max_heartbeat::scope_max_heartbeat(size_t max):flet<size_t>(lean_get_tls()->max_heartbeat, max) {}

// separate definition to allow breakpoint in debugger
void throw_heartbeat_exception() {
    throw heartbeat_exception();
}

void check_heartbeat() {
    lean_runtime_tls * tls = lean_get_tls();
    size_t hb = ++tls->interrupt_heartbeat;
    size_t max = tls->max_heartbeat;
    if (LEAN_UNLIKELY(max > 0 && hb > max))
        throw_heartbeat_exception();
}

/* Leaner: `f ()` with this thread's kernel heartbeat count started at 0, as a task starts it (`reset_heartbeat`), and
   put back after. `lean` checks a theorem, a definition, an opaque constant or an axiom in a task (`Lean.addDecl`),
   whose count starts at 0; the checker checks a candidate's declarations one after another on one thread
   (`Lean.Turbo.kernelAdd`, B330). */
extern "C" LEAN_EXPORT lean_object * lean_turbo_with_fresh_kernel_heartbeats(lean_object * f) {
    scope_heartbeat fresh(0);
    return lean_apply_1(f, lean_box(0));
}

/* Leaner: sets this thread's kernel heartbeat count to `n` and returns the count it replaces
   (`Lean.Turbo.withFreshKernelCount`): the checker starts the count at 0 where `lean` starts a task, a command's or a
   theorem's proof's, in which `lean` checks some declarations at once (B341). */
extern "C" LEAN_EXPORT size_t lean_turbo_swap_kernel_heartbeats(size_t n) {
    lean_runtime_tls * tls = lean_get_tls();
    size_t old = tls->interrupt_heartbeat;
    tls->interrupt_heartbeat = n;
    return old;
}
/* The kernel re-checks a fully elaborated term from scratch, without the caching, metavariable
   assignments, and reducibility shortcuts the elaborator uses while building it incrementally. As a
   result the kernel recurses substantially deeper than the elaborator did for the same term (stdlib
   `grind`/`simp` proofs check several thousand levels deep). We therefore let the kernel reach a
   generous multiple of the configured `maxRecDepth` before bailing out, so that code which fits
   within `maxRecDepth` during elaboration is not rejected by the kernel. */
static constexpr size_t g_kernel_rec_depth_factor = 16;

void set_max_rec_depth(size_t max) { lean_get_tls()->max_rec_depth = max; }
size_t get_max_rec_depth() { return lean_get_tls()->max_rec_depth; }

LEAN_EXPORT scope_max_rec_depth::scope_max_rec_depth(size_t max) :
    m_max(lean_get_tls()->max_rec_depth, max), m_curr(lean_get_tls()->rec_depth, 0) {}

LEAN_EXPORT scope_rec_depth::scope_rec_depth() {
    /* Leaner: the kernel also stops where a quarter of its stack is all that is left, as its frames are smaller than
       Lean's on some paths (`check_kernel_stack`). Paths that nest fewer levels than Lean's still go deeper. */
    check_kernel_stack("type checker");
    lean_runtime_tls * tls = lean_get_tls();
    size_t d = ++tls->rec_depth;
    size_t max = tls->max_rec_depth;
    if (LEAN_UNLIKELY(max > 0 && d > max * g_kernel_rec_depth_factor)) {
        tls->rec_depth = d - 1;
        throw stack_space_exception("type checker");
    }
}

LEAN_EXPORT scope_rec_depth::~scope_rec_depth() { lean_get_tls()->rec_depth--; }

LEAN_EXPORT scope_cancel_tk::scope_cancel_tk(lean_object * o):flet<lean_object *>(lean_get_tls()->cancel_tk, o) {}

// `IO.CancelToken` is `structure { promise : IO.Promise Unit; setRef : IO.Ref Bool }`. We read
// the `Bool` flag (field 1) directly: cheaper than walking the promise's task state, and this
// is on the hot `Core.checkInterrupted` path. Must stay in sync with the field order in
// `Init/System/CancelToken.lean`.
static bool cancel_tk_is_set(lean_object * tk) {
    lean_object * setRef = lean_ctor_get(tk, 1);
    return lean_unbox(lean_to_ref(setRef)->m_value) != 0;
}

extern "C" uint8_t lean_turbo_interrupted_raw(void);

// Leaner: whether `check_interrupted` threw on this thread since `lean_turbo_clear_interrupt_thrown`. The kernel's
// type checker reads it while an exception unwinds it, to tell an interruption from a kernel error (B399).
LEAN_THREAD_VALUE(bool, g_interrupt_thrown, false);

extern "C" LEAN_EXPORT uint8_t lean_turbo_interrupt_thrown(void) { return g_interrupt_thrown ? 1 : 0; }

extern "C" LEAN_EXPORT void lean_turbo_clear_interrupt_thrown(void) { g_interrupt_thrown = false; }

// Leaner: how many kernel calls from Lean run in this process, each from its start until the exception that ends it,
// if any, has unwound it (`scope_kernel_call` in `catch_kernel_exceptions`). A check stopped deep in a recursion unwinds
// it one C++ frame at a time, which can take as long as the recursion did; the tactic server's watchdog waits for that
// rather than end the server (B412).
static std::atomic<size_t> g_kernel_calls(0);

extern "C" LEAN_EXPORT void lean_turbo_kernel_call_begin(void) { g_kernel_calls.fetch_add(1, std::memory_order_relaxed); }

extern "C" LEAN_EXPORT void lean_turbo_kernel_call_end(void) { g_kernel_calls.fetch_sub(1, std::memory_order_relaxed); }

extern "C" LEAN_EXPORT uint8_t lean_turbo_kernel_busy(void) {
    return g_kernel_calls.load(std::memory_order_relaxed) != 0 ? 1 : 0;
}

extern "C" uint8_t lean_turbo_held(void);
extern "C" uint8_t lean_turbo_armed(void);
extern "C" uint8_t lean_turbo_cancel_requested(void);
extern "C" uint8_t lean_turbo_deadline_passed(void);

// Leaner: whether something can stop the check running on this thread: its cancellation token, or, in a worker that
// takes them (`lean_turbo_armed`), a cancellation signal or the worker's wall-clock deadline (B403, B403b).
extern "C" LEAN_EXPORT uint8_t lean_turbo_stop_possible(void) {
    return lean_get_tls()->cancel_tk != nullptr || lean_turbo_armed() ? 1 : 0;
}

// Leaner: whether `check_interrupted` would throw now, reading the clock rather than on one call in 64. The kernel's
// type checker asks it while it frees its caches, which have no interruption point (B403).
extern "C" LEAN_EXPORT uint8_t lean_turbo_stop_requested(void) {
    if (!lean_turbo_held() && (lean_turbo_cancel_requested() || lean_turbo_deadline_passed()))
        return 1;
    lean_object * tk = lean_get_tls()->cancel_tk;
    return tk && cancel_tk_is_set(tk) ? 1 : 0;
}

void check_interrupted() {
    // A worker's cancellation signal or wall-clock deadline (`runtime/turbo.c`).
    if (LEAN_UNLIKELY(lean_turbo_interrupted_raw() != 0 && !std::uncaught_exceptions())) {
        g_interrupt_thrown = true;
        throw interrupted();
    }
    if (lean_object * tk = lean_get_tls()->cancel_tk) {
        // `cancel_tk` is owned by the enclosing `scope_cancel_tk`, so it stays alive for the
        // duration of this call without an explicit `inc_ref`.
        if (LEAN_UNLIKELY(cancel_tk_is_set(tk) && !std::uncaught_exceptions())) {
            g_interrupt_thrown = true;
            throw interrupted();
        }
    }
}

void check_system(char const * component_name, bool do_check_interrupted) {
    check_stack(component_name);
    check_memory(component_name);
    if (do_check_interrupted) {
        check_interrupted();
        check_heartbeat();
    }
}

void sleep_for(unsigned ms, unsigned step_ms) {
    if (step_ms == 0)
        step_ms = 1;
    unsigned rounds = ms / step_ms;
    chrono::milliseconds c(step_ms);
    chrono::milliseconds r(ms % step_ms);
    for (unsigned i = 0; i < rounds; i++) {
        this_thread::sleep_for(c);
        check_interrupted();
    }
    this_thread::sleep_for(r);
    check_interrupted();
}
}
