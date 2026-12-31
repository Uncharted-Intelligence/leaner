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
#if defined(__APPLE__) && defined(__aarch64__)
#include <pthread.h>
#include <type_traits>
#endif
#include "runtime/thread.h"
#include "runtime/debug.h"
#include "runtime/alloc.h"

#ifndef LEAN_MIMALLOC
// with mimalloc, `runtime/mimalloc.cpp` defines these instead (see `runtime/alloc_tls.h`)
#ifdef _MSC_VER
extern "C" __declspec(thread) lean_runtime_tls lean_g_tls = {};
#else
extern "C" __thread lean_runtime_tls lean_g_tls = {};
#endif
extern "C" LEAN_TLS_HIDDEN lean_runtime_tls * lean_g_st_tls = nullptr;
#if defined(__APPLE__) && defined(__aarch64__)
extern "C" LEAN_TLS_HIDDEN unsigned long lean_g_tls_key = 0;
#endif

extern "C" LEAN_EXPORT void lean_turbo_fresh_heap(void) {}
#endif

#if defined(__APPLE__) && defined(__aarch64__)
static_assert(std::is_same_v<pthread_key_t, unsigned long>,
              "Darwin pthread_key_t must match lean_g_tls_key type");

static pthread_once_t g_tls_key_once = PTHREAD_ONCE_INIT;
static pthread_key_t g_tls_pthread_key = 0;

static void init_tls_pthread_key(void) {
    if (pthread_key_create(&g_tls_pthread_key, nullptr) == 0) {
        __atomic_store_n(&lean_g_tls_key, static_cast<unsigned long>(g_tls_pthread_key), __ATOMIC_RELEASE);
    }
}

extern "C" void lean_tls_thread_init(void) {
    pthread_once(&g_tls_key_once, init_tls_pthread_key);
    unsigned long key = __atomic_load_n(&lean_g_tls_key, __ATOMIC_ACQUIRE);
    if (key != 0) {
        pthread_setspecific(static_cast<pthread_key_t>(key), &lean_g_tls);
    }
}

extern "C" __attribute__((noinline, cold)) lean_runtime_tls * lean_get_tls_init_cold(void) {
    lean_tls_thread_init();
    return &lean_g_tls;
}
#else
extern "C" void lean_tls_thread_init(void) {}
#endif

#if defined(LEAN_MIMALLOC) && defined(LEAN_USE_GMP)
extern "C" void * lean_mi_gmp_alloc(size_t size);
extern "C" void * lean_mi_gmp_realloc(void * ptr, size_t old_size, size_t new_size);
extern "C" void lean_mi_gmp_free(void * ptr, size_t size);
#endif

namespace lean {

void initialize_alloc() {
    lean_tls_thread_init();
#ifdef LEAN_MIMALLOC
    // the main thread does not go through `lean_initialize_thread`; see `runtime/alloc_tls.h`
    lean_mi_theap_cache_init();
#ifdef LEAN_USE_GMP
    // no big number exists yet: nothing allocated by the default functions reaches these
    mp_set_memory_functions(lean_mi_gmp_alloc, lean_mi_gmp_realloc, lean_mi_gmp_free);
#endif
#endif
}

void finalize_alloc() {
}

void set_heartbeats(uint64_t count) {
    lean_get_tls()->heartbeat = count;
}

void add_heartbeats(uint64_t count) {
    lean_get_tls()->heartbeat += count;
}

extern "C" LEAN_EXPORT void lean_inc_heartbeat() {
    lean_get_tls()->heartbeat++;
}

uint64_t get_num_heartbeats() {
    return lean_get_tls()->heartbeat;
}

}
