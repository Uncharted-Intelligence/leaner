/*
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Julia M. Himmel
*/
#pragma once
#include <stddef.h>
#include <stdint.h>
#include <lean/lean.h>

/* The runtime's hot thread-local state, combined into one struct so that the allocation,
   heartbeat, recursion-depth and interruption fast paths reach all of it through a single
   TLS lookup (or zero TLS lookups in single-threaded workers via `lean_g_st_tls`, and inline
   `TPIDRRO_EL0` on Apple Silicon multi-threaded runs).

   `heartbeat` is the heartbeat counter of the current thread, incremented on every small-object
   allocation.

   With mimalloc, `mi_theap_default` caches the current thread's default mimalloc theap for
   `lean_alloc_small_object_core`, following the embedding pattern of the Koka runtime. It always
   points to a valid theap, so the fast path needs no initialization check: mimalloc's read-only
   empty theap until `lean_mi_theap_cache_init` (called from `initialize_alloc` on the main thread
   and from `lean_initialize_thread` on every other thread the runtime starts or is told about),
   and the real theap from then on. The empty theap routes every allocation through mimalloc's
   generic path — correct, but slow, so foreign threads running Lean code should call
   `lean_initialize_thread`. The cache is never reset: the real theap stays valid until mimalloc
   frees it during its own thread-local teardown at thread exit, which runs only after
   `thread_main` has returned (the main thread's theap is static and never freed). Lean code must
   therefore not allocate from thread-local destructors that run after mimalloc's. Unused in
   non-mimalloc builds.

   Defined in `runtime/mimalloc.cpp` when built with mimalloc (the initial value is mimalloc's
   internal empty-theap sentinel), in `runtime/alloc.cpp` otherwise. */
struct mi_theap_s;
#ifdef __cplusplus
extern "C" {
#endif
typedef struct lean_runtime_tls {
    uint64_t heartbeat;
    struct mi_theap_s * mi_theap_default;
    size_t interrupt_heartbeat;
    size_t max_heartbeat;
    size_t rec_depth;
    size_t max_rec_depth;
    lean_object * cancel_tk;
} lean_runtime_tls;
#ifdef _MSC_VER
extern __declspec(thread) lean_runtime_tls lean_g_tls;
#else
extern __thread lean_runtime_tls lean_g_tls;
#endif

#if !defined(_WIN32) && (defined(__GNUC__) || defined(__clang__))
#define LEAN_TLS_HIDDEN __attribute__((visibility("hidden")))
#else
#define LEAN_TLS_HIDDEN
#endif

/* When single-threaded mode is active (`lean_set_single_threaded(true)`), points directly to the
   sole thread's `lean_g_tls` so hot paths bypass TLS lookup completely while remaining aliased to
   `lean_g_tls` (no copy/sync drift and safe for `flet` references). `NULL` otherwise. */
extern LEAN_TLS_HIDDEN lean_runtime_tls * lean_g_st_tls;

#if defined(__APPLE__) && defined(__aarch64__)
/* Darwin pthread TSD key holding `&lean_g_tls` for inline `TPIDRRO_EL0` reads without
   `_tlv_get_addr` calls or stack frames. `0` until initialized (slot 0 is reserved by Darwin). */
extern LEAN_TLS_HIDDEN unsigned long lean_g_tls_key;

LEAN_TLS_HIDDEN __attribute__((noinline, cold))
lean_runtime_tls * lean_get_tls_init_cold(void);

static inline lean_runtime_tls * lean_get_tls_fast_or_null(void) {
    lean_runtime_tls * st = lean_g_st_tls;
    if (__builtin_expect(st != NULL, 1)) return st;
    unsigned long key = lean_g_tls_key;
    if (__builtin_expect(key != 0, 1)) {
        void ** tcb;
        __asm__ volatile ("mrs %0, tpidrro_el0\nbic %0, %0, #7" : "=r" (tcb));
        return (lean_runtime_tls *)tcb[key];
    }
    return NULL;
}

static inline lean_runtime_tls * lean_get_tls(void) {
    lean_runtime_tls * tls = lean_get_tls_fast_or_null();
    if (__builtin_expect(tls != NULL, 1)) return tls;
    return lean_get_tls_init_cold();
}
#else
static inline lean_runtime_tls * lean_get_tls_fast_or_null(void) {
    lean_runtime_tls * st = lean_g_st_tls;
#if defined(__GNUC__) || defined(__clang__)
    if (__builtin_expect(st != NULL, 1)) return st;
#else
    if (st != NULL) return st;
#endif
    return &lean_g_tls;
}

static inline lean_runtime_tls * lean_get_tls(void) {
    return lean_get_tls_fast_or_null();
}
#endif

/* Ensures the current thread's fast TLS slot is initialized. */
void lean_tls_thread_init(void);
/* Defined in `runtime/mimalloc.cpp`; only available (and only needed) with mimalloc. */
void lean_mi_theap_cache_init(void);
#ifdef __cplusplus
}
#endif
