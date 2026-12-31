/*
Copyright (c) 2013 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <limits>
#include "runtime/thread.h"
#include "runtime/alloc_tls.h"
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

void check_interrupted() {
    // A worker's cancellation signal or wall-clock deadline (`runtime/turbo.c`).
    if (LEAN_UNLIKELY(lean_turbo_interrupted_raw() != 0 && !std::uncaught_exceptions()))
        throw interrupted();
    if (lean_object * tk = lean_get_tls()->cancel_tk) {
        // `cancel_tk` is owned by the enclosing `scope_cancel_tk`, so it stays alive for the
        // duration of this call without an explicit `inc_ref`.
        if (LEAN_UNLIKELY(cancel_tk_is_set(tk) && !std::uncaught_exceptions())) {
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
