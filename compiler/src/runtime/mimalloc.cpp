/*
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Julia M. Himmel
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/

/*
Compiles all of mimalloc (`static.c`) together with the runtime's allocation and deallocation
entry points in a single translation unit so that mimalloc's allocation and local-free fast paths
inline directly into them: compiled Lean code reaches both allocation and `lean_dec_ref_cold`
cascades with direct mimalloc page/free-list access.
`static.c` must come first so that mimalloc's headers configure themselves from this variant's
`MI_*` flags (see `add_mimalloc_variant` in `CMakeLists.txt`) before `lean/mimalloc.h` is seen.
*/
#include <static.c>

// mimalloc's `atomic.h` already defined `_Atomic` for C++; `lean.h` redefines it identically
#undef _Atomic

#include <cstring>
#include <lean/lean.h>
#include "runtime/alloc.h"
#include "runtime/debug.h"

/* The initial cache value is mimalloc's read-only empty theap — the same sentinel mimalloc uses
   for its own default-theap thread-local: its free-page lookup always misses, routing allocations
   into the generic path, which handles an uninitialized theap. This keeps the fast path free of
   an initialization check while threads that skip `lean_mi_theap_cache_init` stay correct. The
   sentinel is internal to mimalloc but part of this translation unit. */
#ifdef _MSC_VER
extern "C" __declspec(thread) lean_runtime_tls lean_g_tls = { 0, (mi_theap_t*)&_mi_theap_empty, 0, 0, 0, 0, nullptr };
#else
extern "C" __thread lean_runtime_tls lean_g_tls = { 0, (mi_theap_t*)&_mi_theap_empty, 0, 0, 0, 0, nullptr };
#endif

extern "C" LEAN_TLS_HIDDEN lean_runtime_tls * lean_g_st_tls = nullptr;
#if defined(__APPLE__) && defined(__aarch64__)
extern "C" LEAN_TLS_HIDDEN unsigned long lean_g_tls_key = 0;
#endif

extern "C" void lean_mi_theap_cache_init(void) {
    lean_tls_thread_init();
    lean_g_tls.mi_theap_default = mi_theap_get_default();
}

/* Switch a freshly forked worker onto a new mimalloc heap/theap so new allocations come from
   private pages instead of triggering COW faults across the parent's partially-filled pages. */
extern "C" LEAN_EXPORT void lean_turbo_fresh_heap(void) {
    mi_heap_t * h = mi_heap_new();
    if (h != nullptr) {
        mi_theap_t * t = mi_heap_theap(h);
        if (t != nullptr && mi_theap_is_initialized(t)) {
            mi_theap_set_default(t);
            lean_mi_theap_cache_init();
        }
    }
}

#ifdef LEAN_USE_GMP
/* GMP limb allocators fused into this TU so mimalloc inlines directly. */
extern "C" void * lean_mi_gmp_alloc(size_t size) {
    void * r = mi_malloc(size);
    if (LEAN_UNLIKELY(r == nullptr)) lean_internal_panic_out_of_memory();
    return r;
}

extern "C" void * lean_mi_gmp_realloc(void * ptr, size_t, size_t size) {
    void * r = mi_realloc(ptr, size);
    if (LEAN_UNLIKELY(r == nullptr)) lean_internal_panic_out_of_memory();
    return r;
}

extern "C" void lean_mi_gmp_free(void * ptr, size_t) {
    mi_free(ptr);
}
#endif

/* Direct fast-path allocation and batched local-free are enabled only when all mimalloc debug,
   security, padding, guard, stats, tracking, and freelist-encoding checks are off (i.e. release
   builds; `mimalloc_paranoid` with `MI_SECURE=3` goes straight through mimalloc's full checks). */
#define LEAN_MI_FAST_PATH \
    (!MI_SECURE && !MI_PADDING && !MI_GUARDED && (MI_DEBUG == 0) && (MI_STAT == 0) && !MI_TRACK_ENABLED && !MI_ENCODE_FREELIST)

#define LEAN_MI_ALIGNED_SMALL_PAGE \
    (MI_PAGE_META_ALIGNED_FREE_SMALL && !MI_GUARDED && !MI_SECURE && (MI_ARENA_SLICE_ALIGN >= MI_SMALL_PAGE_SIZE))

static mi_decl_noinline lean_object * lean_alloc_small_object_slow(unsigned sz, bool inc_hb) {
    lean_runtime_tls * tls = lean_get_tls();
    if (inc_hb) tls->heartbeat++;
#if LEAN_MI_FAST_PATH
    mi_theap_t * theap = tls->mi_theap_default;
    mi_page_t * page = theap->pages_free_direct[sz / sizeof(void *)];
    if (mi_likely(page->free == nullptr && page->local_free != nullptr) &&
        mi_likely(++theap->generic_count < 1000)) {
        mi_block_t * block = page->local_free;
        page->free = mi_block_next(page, block);
        page->local_free = nullptr;
        page->free_is_zero = false;
        page->retire_expire = 0;
        page->used++;
        lean_object * o = (lean_object *)block;
        o->m_rc = 0;
        o->m_cs_sz = inc_hb ? sz : 0;
        o->m_other = 0;
        o->m_tag = 0;
        return o;
    }
#endif
    void * mem = mi_theap_malloc_small(tls->mi_theap_default, sz);
    if (LEAN_UNLIKELY(mem == nullptr)) lean_internal_panic_out_of_memory();
    lean_object * o = (lean_object *)mem;
    o->m_cs_sz = inc_hb ? sz : 0;
    return o;
}

extern "C" LEAN_EXPORT LEAN_ATTR_MALLOC lean_object * lean_alloc_small_object_core(unsigned sz) {
    lean_assert(sz > 0 && sz % LEAN_OBJECT_SIZE_DELTA == 0 && sz <= MI_SMALL_SIZE_MAX);
#if LEAN_MI_FAST_PATH
    lean_runtime_tls * tls = lean_get_tls_fast_or_null();
    if (LEAN_UNLIKELY(tls == nullptr))
        return lean_alloc_small_object_slow(sz, true);
    mi_theap_t * theap = tls->mi_theap_default;
    mi_page_t * page = theap->pages_free_direct[sz / sizeof(void *)];
    mi_block_t * block = page->free;
    if (LEAN_UNLIKELY(block == nullptr))
        return lean_alloc_small_object_slow(sz, true);
    tls->heartbeat++;
    page->free = mi_block_next(page, block);
    page->used++;
    lean_object * o = (lean_object *)block;
    /* Initialize the whole 8-byte header word so the compiler emits a single store instead of a
       read-modify-write on the 16-bit `m_cs_sz` bitfield; `m_cs_sz` must be the exact aligned
       requested size (`lean_small_object_size` and `leangz` rely on it). */
    o->m_rc = 0;
    o->m_cs_sz = sz;
    o->m_other = 0;
    o->m_tag = 0;
    return o;
#else
    return lean_alloc_small_object_slow(sz, true);
#endif
}

extern "C" LEAN_EXPORT LEAN_ATTR_MALLOC lean_object * lean_alloc_small_object_no_hb(unsigned sz) {
    lean_assert(sz > 0 && sz % sizeof(void *) == 0 && sz <= MI_SMALL_SIZE_MAX);
#if LEAN_MI_FAST_PATH
    lean_runtime_tls * tls = lean_get_tls_fast_or_null();
    if (LEAN_UNLIKELY(tls == nullptr))
        return lean_alloc_small_object_slow(sz, false);
    mi_theap_t * theap = tls->mi_theap_default;
    mi_page_t * page = theap->pages_free_direct[sz / sizeof(void *)];
    mi_block_t * block = page->free;
    if (LEAN_UNLIKELY(block == nullptr))
        return lean_alloc_small_object_slow(sz, false);
    page->free = mi_block_next(page, block);
    page->used++;
    lean_object * o = (lean_object *)block;
    o->m_rc = 0;
    o->m_cs_sz = 0;
    o->m_other = 0;
    o->m_tag = 0;
    return o;
#else
    return lean_alloc_small_object_slow(sz, false);
#endif
}

static mi_decl_noinline lean_object * lean_alloc_object_slow(size_t sz) {
#if LEAN_MI_FAST_PATH
    if (sz <= MI_SMALL_SIZE_MAX) {
        lean_runtime_tls * tls = lean_get_tls();
        mi_theap_t * theap = tls->mi_theap_default;
        mi_page_t * page = theap->pages_free_direct[_mi_wsize_from_size(sz)];
        if (mi_likely(page->free == nullptr && page->local_free != nullptr) &&
            mi_likely(++theap->generic_count < 1000)) {
            mi_block_t * block = page->local_free;
            page->free = mi_block_next(page, block);
            page->local_free = nullptr;
            page->free_is_zero = false;
            page->retire_expire = 0;
            page->used++;
            lean_object * o = (lean_object *)block;
            o->m_rc = 0;
            o->m_cs_sz = 0;
            o->m_other = 0;
            o->m_tag = 0;
            return o;
        }
        void * mem = mi_theap_malloc_small(theap, sz);
        if (LEAN_UNLIKELY(mem == nullptr)) lean_internal_panic_out_of_memory();
        lean_object * o = (lean_object *)mem;
        o->m_cs_sz = 0;
        return o;
    }
#endif
    void * r = mi_malloc(sz);
    if (LEAN_UNLIKELY(r == nullptr)) lean_internal_panic_out_of_memory();
    lean_object * o = (lean_object *)r;
    // not a small object
    o->m_cs_sz = 0;
    return o;
}

extern "C" LEAN_EXPORT LEAN_ATTR_MALLOC lean_object * lean_alloc_object(size_t sz) {
#if LEAN_MI_FAST_PATH
    if (LEAN_UNLIKELY(sz > MI_SMALL_SIZE_MAX))
        return lean_alloc_object_slow(sz);
    lean_runtime_tls * tls = lean_get_tls_fast_or_null();
    if (LEAN_UNLIKELY(tls == nullptr))
        return lean_alloc_object_slow(sz);
    mi_theap_t * theap = tls->mi_theap_default;
    mi_page_t * page = theap->pages_free_direct[_mi_wsize_from_size(sz)];
    mi_block_t * block = page->free;
    if (LEAN_UNLIKELY(block == nullptr))
        return lean_alloc_object_slow(sz);
    page->free = mi_block_next(page, block);
    page->used++;
    lean_object * o = (lean_object *)block;
    o->m_rc = 0;
    o->m_cs_sz = 0;
    o->m_other = 0;
    o->m_tag = 0;
    return o;
#else
    return lean_alloc_object_slow(sz);
#endif
}

/* Internal helpers in `object.cpp` for tags that own C++ destructors or task-manager state. */
extern "C" void lean_del_mpz_body(lean_object * o);
extern "C" void lean_deactivate_task(lean_task_object * t);
extern "C" void lean_deactivate_promise(lean_promise_object * p);

static inline mi_page_t * lean_mi_page_of(void * p, bool is_small) {
#if LEAN_MI_ALIGNED_SMALL_PAGE
    if (LEAN_LIKELY(is_small)) {
        mi_page_t * page = (mi_page_t *)_mi_align_down_ptr(p, MI_SMALL_PAGE_SIZE);
        mi_assert(page == mi_validate_ptr_page(p, "lean_mi_page_of"));
        mi_assert(page->block_size <= MI_SMALL_SIZE_MAX);
        return page;
    }
#else
    (void)is_small;
#endif
    return mi_validate_ptr_page(p, "lean_mi_page_of");
}

static inline void lean_mi_free_maybe_small(void * p, bool is_small) {
#if LEAN_MI_ALIGNED_SMALL_PAGE
    if (LEAN_LIKELY(is_small)) {
        mi_free_small(p);
        return;
    }
#else
    (void)is_small;
#endif
    mi_free(p);
}

static inline bool lean_cs_sz_is_small(lean_object * o) {
    /* True iff `0 < o->m_cs_sz && o->m_cs_sz <= MI_SMALL_SIZE_MAX`.
       Note: `lean_alloc_small_object` sets `m_cs_sz = sz > MI_SMALL_SIZE_MAX` for >1024 B ctors,
       which live in medium pages and must NOT use `_mi_align_down_ptr(o, MI_SMALL_PAGE_SIZE)`. */
    return (unsigned)(o->m_cs_sz - 1) < MI_SMALL_SIZE_MAX;
}

extern "C" LEAN_EXPORT void lean_free_object(lean_object * o) {
    uint8_t tag = lean_ptr_tag(o);
    if (LEAN_LIKELY(tag <= LeanMaxCtorTag)) {
        lean_mi_free_maybe_small(o, lean_cs_sz_is_small(o));
        return;
    }
    switch (tag) {
    case LeanArray:
        lean_mi_free_maybe_small(o, lean_array_byte_size(o) <= MI_SMALL_SIZE_MAX);
        return;
    case LeanScalarArray:
        lean_mi_free_maybe_small(o, lean_sarray_byte_size(o) <= MI_SMALL_SIZE_MAX);
        return;
    case LeanString:
        lean_mi_free_maybe_small(o, lean_string_byte_size(o) <= MI_SMALL_SIZE_MAX);
        return;
    case LeanClosure:
        lean_mi_free_maybe_small(o, lean_closure_byte_size(o) <= MI_SMALL_SIZE_MAX);
        return;
    case LeanMPZ: {
        bool small = lean_cs_sz_is_small(o);
        lean_del_mpz_body(o);
        lean_mi_free_maybe_small(o, small);
        return;
    }
    default:
        lean_mi_free_maybe_small(o, lean_cs_sz_is_small(o));
        return;
    }
}

// See the docstring on `lean_object*` for details about pointer packing.
#if defined(__has_feature)
    #if __has_feature(hwaddress_sanitizer)
        #define LEAN_HAS_HWASAN 1
    #endif
#endif
#if defined(LEAN_HAS_HWASAN) || defined(__SANITIZE_HWADDRESS__) || \
    defined(__ARM_FEATURE_MEMORY_TAGGING)
    #define LEAN_PTR_PACKING_SAFE false
#else
    #define LEAN_PTR_PACKING_SAFE true
#endif

static_assert(sizeof(void*) != 8 || LEAN_PTR_PACKING_SAFE,
    "Cannot compile with HWASAN or ARM MTE enabled; on 64-bit machines, "
    "the pointer packing in `set_next` truncates the top byte used by these features.\n"
    "See https://github.com/leanprover/lean4/issues/13113.");

/* The deletion worklist encodes a 1-bit `is_small` flag in bit 0 of each tagged pointer so
   `o->m_cs_sz` can be safely overwritten on 64-bit without losing whether `o` resides in a
   `MI_SMALL_PAGE_SIZE`-aligned small page. Heap pointers are always >= 8-byte aligned. */
static inline uintptr_t get_next_tagged(lean_object * o) {
    if constexpr (sizeof(void*) == 8) {
        size_t header;
        memcpy(&header, o, 8);
        return header & 0x0000FFFFFFFFFFFFULL;
    } else {
        return ((uintptr_t*)o)[0];
    }
}

static inline void set_next_tagged(lean_object * o, uintptr_t n) {
    if constexpr (sizeof(void*) == 8) {
        uint16_t hi;
        memcpy(&hi, (char*)o + 6, 2);
        size_t header = ((size_t)hi << 48) | (size_t)n;
        memcpy(o, &header, 8);
    } else {
        ((uintptr_t*)o)[0] = n;
    }
}

static inline void push_todo(uintptr_t & todo, lean_object * v) {
    uintptr_t is_small = lean_cs_sz_is_small(v) ? 1 : 0;
    set_next_tagged(v, todo);
    todo = reinterpret_cast<uintptr_t>(v) | is_small;
}

static inline void pop_todo(uintptr_t & todo, lean_object * & o, bool & is_small) {
    is_small = (todo & 1) != 0;
    o = reinterpret_cast<lean_object *>(todo & ~uintptr_t(1));
    todo = get_next_tagged(o);
}

static inline void dec_child(lean_object * c, lean_object * & next_o, uintptr_t & todo) {
    if (lean_is_scalar(c))
        return;
    int rc = lean_internal_get_rc(c);
    if (LEAN_LIKELY(rc > 1)) {
        lean_internal_sub_rc(c, 1);
    } else if (rc == 1) {
        if (next_o == nullptr) {
            next_o = c;
        } else {
            push_todo(todo, c);
        }
    } else if (lean_is_never_freed(c)) {
        return;
    } else if (std::atomic_fetch_add_explicit(lean_get_rc_mt_addr(c), 1, std::memory_order_acq_rel) == -1) {
        if (next_o == nullptr) {
            next_o = c;
        } else {
            push_todo(todo, c);
        }
    }
}

namespace {
#if LEAN_MI_FAST_PATH
static mi_decl_noinline void lean_mi_free_slow(mi_page_t * p, void * ptr, mi_threadid_t xtid) {
    if (xtid <= MI_PAGE_FLAG_MASK) {
        mi_free_generic_local(p, ptr);
    } else if ((xtid & MI_PAGE_FLAG_MASK) == 0) {
        mi_free_block_mt(p, (mi_block_t *)ptr, false, true);
    } else {
        mi_free_generic_mt(p, ptr, true);
    }
}

static mi_decl_noinline void lean_mi_page_retire_check(mi_page_t * p) {
    if (p->retire_expire == 0) {
        _mi_page_retire(p);
    }
}

static inline void lean_mi_free_one(void * ptr, bool is_small, mi_threadid_t tid) {
    mi_page_t * p = lean_mi_page_of(ptr, is_small);
    const mi_threadid_t xtid = (tid ^ mi_page_xthread_id(p));
    if (mi_likely(xtid == 0)) {
        mi_block_t * b = (mi_block_t *)ptr;
        mi_block_set_next(p, b, p->local_free);
        p->local_free = b;
#if defined(__clang__) && defined(__aarch64__)
        if (mi_unlikely(p->used-- == 1))
#else
        if (mi_unlikely(--p->used == 0))
#endif
        {
            lean_mi_page_retire_check(p);
        }
    } else {
        lean_mi_free_slow(p, ptr, xtid);
    }
}

struct mi_free_batch_slot {
    mi_page_t *  page = nullptr;
    mi_block_t * head = nullptr;
    mi_block_t * tail = nullptr;
    uint32_t     count = 0;

    LEAN_ALWAYS_INLINE void flush() {
        mi_page_t * p = page;
        if (p != nullptr) {
            mi_block_set_next(p, tail, p->local_free);
            p->local_free = head;
            uint32_t new_used = p->used - count;
            p->used = new_used;
            page = nullptr;
            count = 0;
            if (mi_unlikely(new_used == 0)) {
                lean_mi_page_retire_check(p);
            }
        }
    }
};

struct mi_free_batch {
    mi_threadid_t tid;
    mi_free_batch_slot s0;
    mi_free_batch_slot s1;

    explicit mi_free_batch(mi_threadid_t t) : tid(t) {}

    LEAN_ALWAYS_INLINE void flush() {
        s0.flush();
        s1.flush();
    }

    LEAN_ALWAYS_INLINE void seed(void * ptr, bool is_small) {
        mi_page_t * p = lean_mi_page_of(ptr, is_small);
        const mi_threadid_t xtid = (tid ^ mi_page_xthread_id(p));
        if (mi_likely(xtid == 0)) {
            mi_block_t * b = (mi_block_t *)ptr;
            s0.page = p;
            s0.head = b;
            s0.tail = b;
            s0.count = 1;
        } else {
            lean_mi_free_slow(p, ptr, xtid);
        }
    }

    LEAN_ALWAYS_INLINE void free_ptr(void * ptr, bool is_small) {
        mi_page_t * p = lean_mi_page_of(ptr, is_small);
        if (mi_likely(p == s0.page)) {
            mi_block_t * b = (mi_block_t *)ptr;
            mi_block_set_next(p, b, s0.head);
            s0.head = b;
            s0.count++;
        } else if (p == s1.page) {
            mi_block_t * b = (mi_block_t *)ptr;
            mi_block_set_next(p, b, s1.head);
            s1.head = b;
            s1.count++;
        } else {
            const mi_threadid_t xtid = (tid ^ mi_page_xthread_id(p));
            if (mi_likely(xtid == 0)) {
                s1.flush();
                s1 = s0;
                mi_block_t * b = (mi_block_t *)ptr;
                s0.page = p;
                s0.head = b;
                s0.tail = b;
                s0.count = 1;
            } else {
                lean_mi_free_slow(p, ptr, xtid);
            }
        }
    }
};
#else
static inline void lean_mi_free_one(void * ptr, bool is_small, mi_threadid_t) {
    mi_page_t * p = lean_mi_page_of(ptr, is_small);
    mi_free_ex(ptr, nullptr, p, true);
}

struct mi_free_batch {
    mi_threadid_t tid;
    explicit mi_free_batch(mi_threadid_t t) : tid(t) {}
    inline void flush() {}
    inline void seed(void * ptr, bool is_small) {
        mi_page_t * p = lean_mi_page_of(ptr, is_small);
        mi_free_ex(ptr, nullptr, p, true);
    }
    inline void free_ptr(void * ptr, bool is_small) {
        mi_page_t * p = lean_mi_page_of(ptr, is_small);
        mi_free_ex(ptr, nullptr, p, true);
    }
};
#endif

static mi_decl_noinline void lean_del_core_rare(
    lean_object * o, uint8_t tag, bool is_small,
    lean_object * & next_o, uintptr_t & todo, mi_threadid_t tid)
{
    switch (tag) {
    case LeanMPZ:
        lean_del_mpz_body(o);
        lean_mi_free_one(o, is_small, tid);
        break;
    case LeanThunk:
        if (lean_object * c = lean_to_thunk(o)->m_closure) dec_child(c, next_o, todo);
        if (lean_object * v = lean_to_thunk(o)->m_value) dec_child(v, next_o, todo);
        lean_mi_free_one(o, is_small, tid);
        break;
    case LeanRef:
        if (lean_object * v = lean_to_ref(o)->m_value) dec_child(v, next_o, todo);
        lean_mi_free_one(o, is_small, tid);
        break;
    case LeanTask:
        lean_deactivate_task(lean_to_task(o));
        break;
    case LeanPromise:
        lean_deactivate_promise(lean_to_promise(o));
        break;
    case LeanExternal:
        lean_to_external(o)->m_class->m_finalize(lean_to_external(o)->m_data);
        lean_mi_free_one(o, is_small, tid);
        break;
    default:
        lean_unreachable();
    }
}

static mi_decl_noinline void lean_dec_ref_cascade(
    lean_object * first_o, bool first_small, lean_object * o, uintptr_t todo)
{
    mi_free_batch batch(_mi_prim_thread_id());
    if (first_o != nullptr) {
        batch.seed(first_o, first_small);
    }
    bool is_small = lean_cs_sz_is_small(o);
    while (true) {
        lean_object * next_o = nullptr;
        uint8_t tag = lean_ptr_tag(o);
        lean_object ** it = nullptr;
        lean_object ** end = nullptr;
        bool free_small = is_small;
        if (LEAN_LIKELY(tag <= LeanMaxCtorTag)) {
            unsigned n = lean_ctor_num_objs(o);
            if (n > 0) {
                it  = lean_ctor_obj_cptr(o);
                end = it + n;
            }
        } else if (tag == LeanArray) {
            free_small = lean_array_byte_size(o) <= MI_SMALL_SIZE_MAX;
            size_t n = lean_array_size(o);
            if (n > 0) {
                it  = lean_array_cptr(o);
                end = it + n;
            }
        } else if (tag == LeanClosure) {
            free_small = lean_closure_byte_size(o) <= MI_SMALL_SIZE_MAX;
            unsigned n = lean_closure_num_fixed(o);
            if (n > 0) {
                it  = lean_closure_arg_cptr(o);
                end = it + n;
            }
        } else if (tag == LeanString) {
            free_small = lean_string_byte_size(o) <= MI_SMALL_SIZE_MAX;
        } else if (tag == LeanScalarArray) {
            free_small = lean_sarray_byte_size(o) <= MI_SMALL_SIZE_MAX;
        } else {
            batch.flush();
            lean_object * cold_next = next_o;
            uintptr_t cold_todo = todo;
            lean_del_core_rare(o, tag, is_small, cold_next, cold_todo, batch.tid);
            next_o = cold_next;
            todo = cold_todo;
            goto advance;
        }
        for (; it != end; ++it) dec_child(*it, next_o, todo);
        batch.free_ptr(o, free_small);
    advance:
        if (next_o != nullptr) {
            o = next_o;
            is_small = lean_cs_sz_is_small(o);
            continue;
        }
        if (todo == 0) {
            batch.flush();
            return;
        }
        pop_todo(todo, o, is_small);
    }
}

static mi_decl_noinline void lean_dec_ref_cold_rare_root(lean_object * o, uint8_t tag) {
    bool is_small = lean_cs_sz_is_small(o);
    lean_object * next_o = nullptr;
    uintptr_t todo = 0;
    lean_del_core_rare(o, tag, is_small, next_o, todo, _mi_prim_thread_id());
    if (next_o != nullptr) {
        lean_dec_ref_cascade(nullptr, false, next_o, todo);
    }
}
} // namespace

// sync with tests/elab/rc_model.lean (`decRefCold`)
extern "C" LEAN_EXPORT void lean_dec_ref_cold(lean_object * o) {
    // `rc == 1` is the hot single-threaded free path and can never be sticky, so the sticky check
    // is kept out of it.
    if (lean_internal_get_rc(o) != 1) {
        if (LEAN_UNLIKELY(lean_is_never_freed(o)))
            return;
        if (std::atomic_fetch_add_explicit(lean_get_rc_mt_addr(o), 1, std::memory_order_acq_rel) != -1)
            return;
    }
    uint8_t tag = lean_ptr_tag(o);
    lean_object ** it;
    lean_object ** end;
    bool is_small;
    if (LEAN_LIKELY(tag <= LeanMaxCtorTag)) {
        is_small = lean_cs_sz_is_small(o);
        unsigned n = lean_ctor_num_objs(o);
        if (n == 0) {
            lean_mi_free_one(o, is_small, _mi_prim_thread_id());
            return;
        }
        it  = lean_ctor_obj_cptr(o);
        end = it + n;
    } else if (tag == LeanArray) {
        is_small = lean_array_byte_size(o) <= MI_SMALL_SIZE_MAX;
        size_t n = lean_array_size(o);
        if (n == 0) {
            lean_mi_free_one(o, is_small, _mi_prim_thread_id());
            return;
        }
        it  = lean_array_cptr(o);
        end = it + n;
    } else if (tag == LeanClosure) {
        is_small = lean_closure_byte_size(o) <= MI_SMALL_SIZE_MAX;
        unsigned n = lean_closure_num_fixed(o);
        if (n == 0) {
            lean_mi_free_one(o, is_small, _mi_prim_thread_id());
            return;
        }
        it  = lean_closure_arg_cptr(o);
        end = it + n;
    } else if (tag == LeanString) {
        lean_mi_free_one(o, lean_string_byte_size(o) <= MI_SMALL_SIZE_MAX, _mi_prim_thread_id());
        return;
    } else if (tag == LeanScalarArray) {
        lean_mi_free_one(o, lean_sarray_byte_size(o) <= MI_SMALL_SIZE_MAX, _mi_prim_thread_id());
        return;
    } else {
        lean_dec_ref_cold_rare_root(o, tag);
        return;
    }
    lean_object * next_o = nullptr;
    uintptr_t todo = 0;
    for (; it != end; ++it) dec_child(*it, next_o, todo);
    if (next_o == nullptr) {
        lean_mi_free_one(o, is_small, _mi_prim_thread_id());
        return;
    }
    lean_dec_ref_cascade(o, is_small, next_o, todo);
}
