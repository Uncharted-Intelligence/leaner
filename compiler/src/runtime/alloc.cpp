/*
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <lean/lean.h>
#ifdef LEAN_USE_GMP
#include <gmp.h>
#endif
#include "runtime/thread.h"
#include "runtime/debug.h"
#include "runtime/alloc.h"

#ifndef LEAN_MIMALLOC
// with mimalloc, `runtime/mimalloc.cpp` defines it instead (see `runtime/alloc_tls.h`)
#ifdef _MSC_VER
extern "C" __declspec(thread) lean_runtime_tls lean_g_tls = {};
#else
extern "C" __thread lean_runtime_tls lean_g_tls = {};
#endif
#endif

namespace lean {

#if defined(LEAN_MIMALLOC) && defined(LEAN_USE_GMP)
/* The limbs of big numbers, allocated and freed by the million in rational arithmetic. */
static void * gmp_alloc(size_t size) {
    void * r = mi_malloc(size);
    if (r == nullptr) lean_internal_panic_out_of_memory();
    return r;
}

static void * gmp_realloc(void * ptr, size_t, size_t size) {
    void * r = mi_realloc(ptr, size);
    if (r == nullptr) lean_internal_panic_out_of_memory();
    return r;
}

static void gmp_free(void * ptr, size_t) {
    mi_free(ptr);
}
#endif

void initialize_alloc() {
#ifdef LEAN_MIMALLOC
    // the main thread does not go through `lean_initialize_thread`; see `runtime/alloc_tls.h`
    lean_mi_theap_cache_init();
#ifdef LEAN_USE_GMP
    // no big number exists yet: nothing allocated by the default functions reaches these
    mp_set_memory_functions(gmp_alloc, gmp_realloc, gmp_free);
#endif
#endif
}

void finalize_alloc() {
}

void set_heartbeats(uint64_t count) {
    lean_g_tls.heartbeat = count;
}

void add_heartbeats(uint64_t count) {
    lean_g_tls.heartbeat += count;
}

extern "C" LEAN_EXPORT void lean_inc_heartbeat() {
    add_heartbeats(1);
}

uint64_t get_num_heartbeats() {
    return lean_g_tls.heartbeat;
}

}
