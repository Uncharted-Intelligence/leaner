/*
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Julia M. Himmel
*/

/*
Compiles all of mimalloc (`static.c`) together with the runtime's small-object allocation entry
point in a single translation unit so that mimalloc's allocation fast path inlines into it:
compiled Lean code reaches the allocator, including the heartbeat update, with a single call.
`static.c` must come first so that mimalloc's headers configure themselves from this variant's
`MI_*` flags (see `add_mimalloc_variant` in `CMakeLists.txt`) before `lean/mimalloc.h` is seen.
*/
#include <static.c>

// mimalloc's `atomic.h` already defined `_Atomic` for C++; `lean.h` redefines it identically
#undef _Atomic

#include <lean/lean.h>
#include "runtime/alloc.h"
#include "runtime/debug.h"

/* The initial cache value is mimalloc's read-only empty theap — the same sentinel mimalloc uses
   for its own default-theap thread-local: its free-page lookup always misses, routing allocations
   into the generic path, which handles an uninitialized theap. This keeps the fast path free of
   an initialization check while threads that skip `lean_mi_theap_cache_init` stay correct. The
   sentinel is internal to mimalloc but part of this translation unit. */
#ifdef _MSC_VER
extern "C" __declspec(thread) lean_runtime_tls lean_g_tls = { 0, (mi_theap_t*)&_mi_theap_empty };
#else
extern "C" __thread lean_runtime_tls lean_g_tls = { 0, (mi_theap_t*)&_mi_theap_empty };
#endif

#if defined(__APPLE__) && defined(__aarch64__) && MI_HAS_TLS_SLOT
#include <pthread.h>
#include "runtime/thread.h"
/* On macOS, code in a shared library reaches a `__thread` variable through a call (`_tlv_get_addr`) at every use, and
   the allocation fast path below runs for every small object. As mimalloc does for its own thread-locals on Apple
   arm64 (`_mi_theap_default`), a thread keeps the address of its `lean_g_tls` in a pthread key's slot, read inline
   from the thread's TSD base, so that its fast path makes no call. The key is made by the main thread's first
   `lean_mi_theap_cache_init` (from `initialize_alloc`, before any other thread runs Lean code), and each thread sets
   its slot in its own (`lean_initialize_thread`). The main thread's thread-locals live as long as the process; a
   forked child's only thread, a copy of it, keeps the slot, which names the same address in the child (a pool's
   workers). Another thread empties its slot in its thread finalizers (`lean_finalize_thread`, the last of them to
   run), before its thread-locals are freed, so that no slot outlives the thread-local it names: a thread whose slot is
   empty takes `&lean_g_tls`, as the fast path always did. */
static pthread_key_t g_lean_tls_key;
static bool g_lean_tls_key_valid = false;

/* Not inlined: an inlined thread-local read can be hoisted above the branch that avoids it. */
static __attribute__((noinline)) lean_runtime_tls * lean_runtime_tls_unslotted() {
    return &lean_g_tls;
}

static inline lean_runtime_tls * lean_runtime_tls_get() {
    if (LEAN_LIKELY(g_lean_tls_key_valid)) {
        lean_runtime_tls * tls = (lean_runtime_tls *)mi_prim_tls_slot(g_lean_tls_key);
        if (LEAN_LIKELY(tls != nullptr)) return tls;
    }
    return lean_runtime_tls_unslotted();
}

static void lean_runtime_tls_unslot(void *) {
    pthread_setspecific(g_lean_tls_key, nullptr);
}
#else
static inline lean_runtime_tls * lean_runtime_tls_get() { return &lean_g_tls; }
#endif

extern "C" void lean_mi_theap_cache_init(void) {
#if defined(__APPLE__) && defined(__aarch64__) && MI_HAS_TLS_SLOT
    static bool made = false;
    bool is_main = pthread_main_np() != 0;
    if (is_main && !made) {
        made = true;
        g_lean_tls_key_valid = pthread_key_create(&g_lean_tls_key, nullptr) == 0;
    }
    if (g_lean_tls_key_valid && pthread_getspecific(g_lean_tls_key) == nullptr &&
        pthread_setspecific(g_lean_tls_key, &lean_g_tls) == 0 && !is_main)
        lean::register_thread_finalizer(lean_runtime_tls_unslot, nullptr);
#endif
    lean_g_tls.mi_theap_default = mi_theap_get_default();
}

extern "C" LEAN_EXPORT LEAN_ATTR_MALLOC lean_object * lean_alloc_small_object_core(unsigned sz) {
    lean_runtime_tls * tls = lean_runtime_tls_get();
    tls->heartbeat++;
    lean_assert(sz > 0 && sz % LEAN_OBJECT_SIZE_DELTA == 0 && sz <= MI_SMALL_SIZE_MAX);
    /* Feeding the cached theap into mimalloc saves the load of mimalloc's own thread-local: the
       heartbeat update and the theap read share one TLS address computation. */
    void * mem = mi_theap_malloc_small(tls->mi_theap_default, sz);
    if (LEAN_UNLIKELY(mem == NULL)) lean_internal_panic_out_of_memory();
    lean_object * o = (lean_object *)mem;
    /* `m_cs_sz` must be the exact (aligned) requested size, not mimalloc's potentially larger
       block size: `lean_small_object_size` and `leangz` rely on it. */
    o->m_cs_sz = sz;
    return o;
}
