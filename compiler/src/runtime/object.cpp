/*
Copyright (c) 2018 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <atomic>
#include <cstring>
#include <string>
#include <algorithm>
#include <numeric>
#include <vector>
#include <deque>
#include <cmath>
#include <lean/lean.h>
#include "runtime/object.h"
#include "runtime/object_ref.h"
#include "runtime/thread.h"
#include "runtime/utf8.h"
#include "runtime/alloc.h"
#include "runtime/debug.h"
#include "runtime/hash.h"
#include "runtime/flet.h"
#include "runtime/interrupt.h"
#include "runtime/buffer.h"
#include "runtime/io.h"
#include "runtime/compact.h"
#include "runtime/turbo_compat.h"

#if defined(__GLIBC__) || defined(__APPLE__)
    #define LEAN_SUPPORTS_BACKTRACE 1
#else
    #define LEAN_SUPPORTS_BACKTRACE 0
#endif

#if LEAN_SUPPORTS_BACKTRACE
#include <execinfo.h>
#include <unistd.h>
// Lean-exported demangler from Lean.Compiler.NameDemangling.
// Declared as a weak symbol so leanrt doesn't require libLean at link time.
// When the Lean demangler is linked in, it overrides this stub.
extern "C" __attribute__((weak)) lean_obj_res lean_demangle_bt_line_cstr(lean_obj_arg s) {
    lean_dec(s);
    return lean_mk_string("");
}
#endif

// HACK: for unknown reasons, std::isnan(x) fails on msys64 because math.h
// is imported and isnan(x) looks like a macro. On the other hand, isnan(x)
// fails on linux because <cmath> doesn't define it (as expected).
// So we declare isnan(x) as a macro for std::isnan(x) if it doesn't already exist.
#ifndef isnan
#define isnan(x) std::isnan(x)
#endif
#ifndef isfinite
#define isfinite(x) std::isfinite(x)
#endif
#ifndef isinf
#define isinf(x) std::isinf(x)
#endif

#if !defined(__STDC_VERSION_STDLIB_H__) || __STDC_VERSION_STDLIB_H__ < 202311L
extern "C" LEAN_EXPORT
#if defined(__GLIBC__) && (defined(__GNUC__) || defined(__clang__))
// glibc tacks on `__attribute__((nothrow))` to its declarations. In C++ this requires either
// `__attribute__((nothrow))` to be present or `noexcept`.
__attribute__((nothrow))
#endif
__attribute__((weak)) void free_sized(void *ptr, size_t) {
    free(ptr);
}
#endif

// see `Task.Priority.max`
#define LEAN_MAX_PRIO 8
#define LEAN_SYNC_PRIO std::numeric_limits<unsigned>::max()
// Leaner (B755): a task that `lean` runs on another thread and a single-threaded process runs on the thread that
// resolves what it depends on (see `turbo_other_thread_heartbeats`).
#define LEAN_TURBO_INLINE_PRIO (std::numeric_limits<unsigned>::max() - 1)

namespace lean {

static bool should_abort_on_panic() {
#ifdef LEAN_EMSCRIPTEN
    return false;
#else
    return std::getenv("LEAN_ABORT_ON_PANIC");
#endif
}

static void abort_on_panic() {
    if (should_abort_on_panic()) {
        abort();
    }
}

FILE * g_saved_stderr = stderr;

extern "C" LEAN_EXPORT void lean_internal_panic(char const * msg) {
    fprintf(g_saved_stderr, "INTERNAL PANIC: %s\n", msg);
    abort_on_panic();
    std::exit(1);
}

extern "C" LEAN_EXPORT void lean_internal_panic_out_of_memory() {
    lean_internal_panic("out of memory");
}

extern "C" LEAN_EXPORT void lean_internal_panic_unreachable() {
    lean_internal_panic("unreachable code has been reached");
}

extern "C" LEAN_EXPORT void lean_internal_panic_rc_overflow() {
    lean_internal_panic("reference counter overflowed");
}

extern "C" LEAN_EXPORT void lean_internal_panic_overflow() {
    lean_internal_panic("integer overflow in runtime computation");
}

bool g_exit_on_panic = false;
bool g_panic_messages = true;

extern "C" LEAN_EXPORT void lean_set_exit_on_panic(bool flag) {
    g_exit_on_panic = flag;
}

/* setExitOnPanic (exit : Bool) : BaseIO Unit */
extern "C" LEAN_EXPORT obj_res lean_internal_set_exit_on_panic(uint8 exit) {
    g_exit_on_panic = exit;
    return box(0);
}

extern "C" LEAN_EXPORT void lean_set_panic_messages(bool flag) {
    g_panic_messages = flag;
}

static void panic_eprintln(char const * line, size_t size, bool force_stderr) {
    if (force_stderr || g_exit_on_panic || should_abort_on_panic()) {
        // If we are about to kill the process, we should skip the Lean stderr buffer
        std::cerr.write(line, size) << "\n";
    } else {
        io_eprintln(lean_mk_string_from_bytes(line, size));
    }
}

static void panic_eprintln(char const * line, bool force_stderr) {
    panic_eprintln(line, strlen(line), force_stderr);
}

static void print_backtrace(bool force_stderr) {
#if LEAN_SUPPORTS_BACKTRACE
    void * bt_buf[100];
    int nptrs = backtrace(bt_buf, sizeof(bt_buf) / sizeof(void *));
    if (char ** symbols = backtrace_symbols(bt_buf, nptrs)) {
        bool raw = getenv("LEAN_BACKTRACE_RAW");
        for (int i = 0; i < nptrs; i++) {
            if (!raw) {
                lean_object * line_obj = lean_mk_string(symbols[i]);
                lean_object * result = lean_demangle_bt_line_cstr(line_obj);
                char const * result_str = lean_string_cstr(result);
                if (result_str[0] != '\0') {
                    panic_eprintln(result_str, force_stderr);
                    lean_dec(result);
                    continue;
                }
                lean_dec(result);
            }
            panic_eprintln(symbols[i], force_stderr);
        }
        // According to `man backtrace`, each `symbols[i]` should NOT be freed
        free(symbols);
        if (nptrs == sizeof(bt_buf)) {
            panic_eprintln("...", force_stderr);
        }
    }
#else
    panic_eprintln("(stack trace unavailable)", force_stderr);
#endif
}

// Morally, `{msg, size}` is an `std::string_view`.
static void lean_panic_impl(char const * msg, size_t size, bool force_stderr = false) {
    if (g_panic_messages) {
        panic_eprintln(msg, size, force_stderr);
#if LEAN_SUPPORTS_BACKTRACE
        char * bt_env = getenv("LEAN_BACKTRACE");
        if (!bt_env || strcmp(bt_env, "0") != 0) {
            panic_eprintln("backtrace:", force_stderr);
            print_backtrace(force_stderr);
        }
#endif
    }

    abort_on_panic();
    if (g_exit_on_panic) {
        std::exit(1);
    }
}

extern "C" LEAN_EXPORT void lean_panic(char const * msg, bool force_stderr = false) {
    lean_panic_impl(msg, strlen(msg), force_stderr);
}

extern "C" LEAN_EXPORT object * lean_panic_fn(object * default_val, object * msg) {
    lean_panic_impl(lean_string_cstr(msg), lean_string_size(msg) - 1);  // remove the null terminator
    lean_dec(msg);
    return default_val;
}

extern "C" LEAN_EXPORT object * lean_panic_fn_borrowed(b_obj_arg default_val, object * msg) {
    lean_inc(default_val);
    return lean_panic_fn(default_val, msg);
}

extern "C" LEAN_EXPORT object * lean_sorry(uint8) {
    lean_internal_panic("executed 'sorry'");
    lean_unreachable();
}

extern "C" LEAN_EXPORT size_t lean_object_byte_size(lean_object * o) {
    if (o->m_cs_sz == 0) {
        /* Recall that multi-threaded, single-threaded and persistent objects are stored in the heap.
           Persistent objects are multi-threaded and/or single-threaded that have been "promoted" to
           a persistent status. */
        switch (lean_ptr_tag(o)) {
        case LeanArray:       return lean_array_byte_size(o);
        case LeanScalarArray: return lean_sarray_byte_size(o);
        case LeanString:      return lean_string_byte_size(o);
        case LeanClosure:     return lean_closure_byte_size(o);
        default:              return lean_small_object_size(o);
        }
    } else {
        /* See comment at `lean_set_non_heap_header`, for small objects we store the object size in the RC field. */
        switch (lean_ptr_tag(o)) {
        case LeanArray:       return lean_array_byte_size(o);
        case LeanScalarArray: return lean_sarray_byte_size(o);
        case LeanString:      return lean_string_byte_size(o);
        case LeanClosure:     return lean_closure_byte_size(o);
        default:              return o->m_cs_sz;
        }
    }
}

extern "C" LEAN_EXPORT size_t lean_object_data_byte_size(lean_object * o) {
    if (o->m_cs_sz == 0) {
        /* Recall that multi-threaded, single-threaded and persistent objects are stored in the heap.
           Persistent objects are multi-threaded and/or single-threaded that have been "promoted" to
           a persistent status. */
        switch (lean_ptr_tag(o)) {
        case LeanArray:       return lean_array_data_byte_size(o);
        case LeanScalarArray: return lean_sarray_data_byte_size(o);
        case LeanString:      return lean_string_data_byte_size(o);
        case LeanClosure:     return lean_closure_data_byte_size(o);
        default:              return lean_small_object_size(o);
        }
    } else {
        /* See comment at `lean_set_non_heap_header`, for small objects we store the object size in the RC field. */
        switch (lean_ptr_tag(o)) {
        case LeanArray:       return lean_array_data_byte_size(o);
        case LeanScalarArray: return lean_sarray_data_byte_size(o);
        case LeanString:      return lean_string_data_byte_size(o);
        case LeanClosure:     return lean_closure_data_byte_size(o);
        default:              return o->m_cs_sz;
        }
    }
}

static inline void lean_dealloc(lean_object * o, size_t sz) {
#ifdef LEAN_MIMALLOC
    mi_free_size(o, sz);
#else
    free_sized(o, sz);
#endif
}

static void deactivate_task(lean_task_object * t);
static void deactivate_promise(lean_promise_object * t);

#ifdef LEAN_MIMALLOC
/* With mimalloc, `lean_alloc_object`, `lean_free_object`, and `lean_dec_ref_cold` are fused
   into `runtime/mimalloc.cpp` so mimalloc's page/free-list fast paths inline directly. These
   internal hooks handle tags whose teardown needs C++ destructors or `g_task_manager`. */
extern "C" void lean_del_mpz_body(lean_object * o) {
    to_mpz(o)->m_value.~mpz();
}

extern "C" void lean_deactivate_task(lean_task_object * t) {
    deactivate_task(t);
}

extern "C" void lean_deactivate_promise(lean_promise_object * p) {
    deactivate_promise(p);
}
#else
extern "C" LEAN_EXPORT void lean_free_object(lean_object * o) {
    switch (lean_ptr_tag(o)) {
    case LeanArray:       return lean_dealloc(o, lean_array_byte_size(o));
    case LeanScalarArray: return lean_dealloc(o, lean_sarray_byte_size(o));
    case LeanString:      return lean_dealloc(o, lean_string_byte_size(o));
    case LeanClosure:     return lean_dealloc(o, lean_closure_byte_size(o));
    case LeanMPZ:         to_mpz(o)->m_value.~mpz(); return lean_free_small_object(o);
    default:              return lean_free_small_object(o);
    }
}

static inline lean_object * get_next(lean_object * o) {
    if (sizeof(void*) == 8) {
        size_t header = ((size_t*)o)[0];
        LEAN_BYTE(header, 7) = 0;
        LEAN_BYTE(header, 6) = 0;
        return (lean_object*)(header);
    } else {
        // 32-bit version
        return ((lean_object**)o)[0];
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

static inline void set_next(lean_object * o, lean_object * n) {
    if (sizeof(void*) == 8) {
        uint16_t hi;
        memcpy(&hi, (char*)o + 6, 2);
        size_t header = ((size_t)hi << 48) | (size_t)n;
        memcpy(o, &header, 8);
    } else {
        // 32-bit version
        ((lean_object**)o)[0] = n;
    }
}

static inline void push_back(lean_object * & todo, lean_object * v) {
    set_next(v, todo);
    todo = v;
}

static inline lean_object * pop_back(lean_object * & todo) {
    lean_object * r = todo;
    todo = get_next(todo);
    return r;
}

static inline void dec_child(lean_object * o, lean_object * & next_o, lean_object * & todo) {
    if (lean_is_scalar(o))
        return;
    int rc = lean_internal_get_rc(o);
    if (LEAN_LIKELY(rc > 1)) {
        lean_internal_sub_rc(o, 1);
    } else if (rc == 1) {
        if (next_o == nullptr)
            next_o = o;
        else
            push_back(todo, o);
    } else if (lean_is_never_freed(o)) {
        return;
    } else if (std::atomic_fetch_add_explicit(lean_get_rc_mt_addr(o), 1, std::memory_order_acq_rel) == -1) {
        if (next_o == nullptr)
            next_o = o;
        else
            push_back(todo, o);
    }
}

extern "C" LEAN_EXPORT lean_object * lean_alloc_object(size_t sz) {
    void * r = malloc(sz);
    if (r == nullptr) lean_internal_panic_out_of_memory();
    return (lean_object*)r;
}

static void lean_del_core_other(object * o, uint8 tag, object * & next_o, object * & todo) {
    switch (tag) {
    case LeanClosure: {
        object ** it  = lean_closure_arg_cptr(o);
        object ** end = it + lean_closure_num_fixed(o);
        for (; it != end; ++it) dec_child(*it, next_o, todo);
        lean_dealloc(o, lean_closure_byte_size(o));
        break;
    }
    case LeanArray: {
        object ** it  = lean_array_cptr(o);
        object ** end = it + lean_array_size(o);
        for (; it != end; ++it) dec_child(*it, next_o, todo);
        lean_dealloc(o, lean_array_byte_size(o));
        break;
    }
    case LeanScalarArray:
        lean_dealloc(o, lean_sarray_byte_size(o));
        break;
    case LeanString:
        lean_dealloc(o, lean_string_byte_size(o));
        break;
    case LeanMPZ:
        to_mpz(o)->m_value.~mpz();
        lean_free_small_object(o);
        break;
    case LeanThunk:
        if (object * c = lean_to_thunk(o)->m_closure) dec_child(c, next_o, todo);
        if (object * v = lean_to_thunk(o)->m_value) dec_child(v, next_o, todo);
        lean_free_small_object(o);
        break;
    case LeanRef:
        if (object * v = lean_to_ref(o)->m_value) dec_child(v, next_o, todo);
        lean_free_small_object(o);
        break;
    case LeanTask:
        deactivate_task(lean_to_task(o));
        break;
    case LeanPromise:
        deactivate_promise(lean_to_promise(o));
        break;
    case LeanExternal:
        lean_to_external(o)->m_class->m_finalize(lean_to_external(o)->m_data);
        lean_free_small_object(o);
        break;
    default:
        lean_unreachable();
    }
}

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
    object * todo = nullptr;
    while (true) {
        object * next_o = nullptr;
        uint8 tag = lean_ptr_tag(o);
        if (LEAN_LIKELY(tag <= LeanMaxCtorTag)) {
            object ** it  = lean_ctor_obj_cptr(o);
            object ** end = it + lean_ctor_num_objs(o);
            for (; it != end; ++it) dec_child(*it, next_o, todo);
            lean_free_small_object(o);
        } else {
            lean_del_core_other(o, tag, next_o, todo);
        }
        if (next_o != nullptr) {
            o = next_o;
            continue;
        }
        if (todo == nullptr)
            return;
        o = pop_back(todo);
    }
}
#endif // LEAN_MIMALLOC

// sync with tests/elab/rc_model.lean (`incRefHugeN`)
extern "C" LEAN_EXPORT void lean_inc_ref_huge_n(lean_object * o, size_t n) {
    // `n` is above what `lean_inc_ref_n` adjusts by inline. Only `lean_mk_array` gets here.
    if (lean_is_st(o)) {
        int rc = lean_internal_get_rc(o);
        if (n > (size_t)(INT_MAX - rc))
            lean_internal_set_rc(o, LEAN_RC_STUCK_ST);
        else
            lean_internal_set_rc(o, rc + (int)n);
    } else {
        // The loop condition is the sticky test `lean_inc_ref_n` makes before its own
        // `fetch_sub`, so each iteration is one ordinary increment of at most `LEAN_RC_INC_MAX`,
        // and re-reading the count stops the loop once the count freezes.
        while (n > 0 && lean_is_unstuck_mt(o)) {
            size_t chunk = std::min(n, LEAN_RC_INC_MAX);
            std::atomic_fetch_sub_explicit(lean_get_rc_mt_addr(o), (int)chunk,
                                           std::memory_order_relaxed);
            n -= chunk;
        }
    }
}


// =======================================
// Closures

typedef object * (*lean_cfun2)(object *, object *); // NOLINT
typedef object * (*lean_cfun3)(object *, object *, object *); // NOLINT

static obj_res mk_closure_2_1(lean_cfun2 fn, obj_arg a) {
    object * c = lean_alloc_closure((void*)fn, 2, 1);
    lean_closure_set(c, 0, a);
    return c;
}

static obj_res mk_closure_3_2(lean_cfun3 fn, obj_arg a1, obj_arg a2) {
    object * c = lean_alloc_closure((void*)fn, 3, 2);
    lean_closure_set(c, 0, a1);
    lean_closure_set(c, 1, a2);
    return c;
}

// =======================================
// Arrays
static object * g_array_empty = nullptr;

object * array_mk_empty() {
    return g_array_empty;
}

extern "C" object * lean_list_to_array(object *, object *);
extern "C" object * lean_array_to_list_impl(object *, object *);

extern "C" LEAN_EXPORT object * lean_array_mk(lean_obj_arg lst) {
    return lean_list_to_array(lean_box(0), lst);
}

extern "C" LEAN_EXPORT lean_object * lean_array_to_list(lean_obj_arg a) {
    return lean_array_to_list_impl(lean_box(0), a);
}

extern "C" LEAN_EXPORT lean_obj_res lean_array_get_panic(lean_obj_arg def_val) {
    return lean_panic_fn(def_val, lean_mk_ascii_string_unchecked("Error: index out of bounds"));
}

extern "C" LEAN_EXPORT lean_obj_res lean_array_set_panic(lean_obj_arg a, lean_obj_arg v) {
    lean_dec(v);
    return lean_panic_fn(a, lean_mk_ascii_string_unchecked("Error: index out of bounds"));
}

// =======================================
// Thunks

extern "C" LEAN_EXPORT b_obj_res lean_thunk_get_core(b_obj_arg t) {
    object * c = lean_to_thunk(t)->m_closure.exchange(nullptr);
    if (c != nullptr) {
        /* Recall that a closure uses the standard calling convention.
           `thunk_get` "consumes" the result `r` by storing it at `to_thunk(t)->m_value`.
           Then, it returns a reference to this result to the caller.
           The behavior is compatible with `cnstr_obj` with also returns a reference
           to be object stored in the constructor object.

           Recall that `apply_1` also consumes `c`'s RC. */
        object * r = lean_apply_1(c, lean_box(0));
        lean_assert(r != nullptr); /* Closure must return a valid lean object */
        lean_assert(lean_to_thunk(t)->m_value == nullptr);
        mark_mt(r);
        lean_to_thunk(t)->m_value = r;
        return r;
    } else {
        lean_assert(c == nullptr);
        /* There is another thread executing the closure. We keep waiting for the m_value to be
           set by another thread. */
        while (!lean_to_thunk(t)->m_value) {
            this_thread::yield();
        }
        return lean_to_thunk(t)->m_value;
    }
}

// =======================================
// Mark Persistent

extern "C" void lean_mark_persistent(object * o);

static obj_res mark_persistent_fn(obj_arg o) {
    lean_mark_persistent(o);
    return lean_box(0);
}

#if defined(__has_feature)
#if __has_feature(address_sanitizer)
#include <sanitizer/lsan_interface.h>
#endif
#endif

extern "C" LEAN_EXPORT void lean_mark_persistent(object * o) {
    // Objects in compacted regions have no reference counts; skipping them by address avoids
    // reading one scattered header per imported object. Children are checked before they are queued,
    // and the last persistent object met first: the arrays of an imported environment point to one
    // shared object, such as an empty array, from most of their slots.
    compacted_region_lookup regions;
    object * last_persistent = nullptr;
    auto unmarked = [&](object * c) {
        if (lean_is_scalar(c) || c == last_persistent || regions.contains(c)) return false;
        if (lean_has_rc(c)) return true;
        last_persistent = c;
        return false;
    };
    buffer<object*> todo;
    auto push = [&](object * c) { if (unmarked(c)) todo.push_back(c); };
    push(o);
    while (!todo.empty()) {
        object * o = todo.back();
        todo.pop_back();
        // It may have been reached and marked since it was queued.
        if (lean_has_rc(o)) {
            lean_internal_set_rc(o, 0);
#if defined(__has_feature)
#if __has_feature(address_sanitizer)
            // do not report as leak
            // NOTE: Most persistent objects are actually reachable from global
            // variables up to the end of the process. However, this is *not*
            // true for closures inside of persistent thunks, which are
            // "orphaned" after being evaluated.
            __lsan_ignore_object(o);
#endif
#endif
            uint8_t tag = lean_ptr_tag(o);
            if (tag <= LeanMaxCtorTag) {
                object ** it  = lean_ctor_obj_cptr(o);
                object ** end = it + lean_ctor_num_objs(o);
                for (; it != end; ++it) push(*it);
            } else {
                switch (tag) {
                case LeanScalarArray:
                case LeanString:
                case LeanMPZ:
                    break;
                case LeanExternal: {
                    object * fn = lean_alloc_closure((void*)mark_persistent_fn, 1, 0);
                    lean_to_external(o)->m_class->m_foreach(lean_to_external(o)->m_data, fn);
                    lean_dec(fn);
                    break;
                }
                case LeanTask:
                    push(lean_task_get(o));
                    break;
                case LeanPromise:
                    push((lean_object *)lean_to_promise(o)->m_result);
                    break;
                case LeanClosure: {
                    object ** it  = lean_closure_arg_cptr(o);
                    object ** end = it + lean_closure_num_fixed(o);
                    for (; it != end; ++it) push(*it);
                    break;
                }
                case LeanArray: {
                    object ** it  = lean_array_cptr(o);
                    object ** end = it + lean_array_size(o);
                    for (; it != end; ++it) push(*it);
                    break;
                }
                case LeanThunk:
                    if (object * c = lean_to_thunk(o)->m_closure) push(c);
                    if (object * v = lean_to_thunk(o)->m_value) push(v);
                    break;
                case LeanRef:
                    if (object * v = lean_to_ref(o)->m_value) push(v);
                    break;
                default:
                    lean_unreachable();
                    break;
                }
            }
        }
    }
}

// =======================================
// Mark MT

extern "C" void lean_mark_mt(object * o);

static obj_res mark_mt_fn(obj_arg o) {
    lean_mark_mt(o);
    lean_dec(o);
    return lean_box(0);
}

// Whether `o` is owned by one thread: its count is single-threaded or overflowed from one.
// sync with tests/elab/rc_model.lean (`isUnshared`)
static inline bool is_unshared(object * o) {
    int rc = lean_internal_get_rc(o);
    return rc > 0 || rc <= LEAN_RC_STUCK_ST;
}

/* Single-threaded mode, for a process that will never run a second thread (a forked worker):
   objects are no longer marked thread-shared, so their counts stay non-atomic, and every task runs
   on the calling thread, at `Task.spawn` or when the task it depends on is resolved. */
static bool g_single_threaded = false;

extern "C" LEAN_EXPORT void lean_set_single_threaded(bool on) {
    g_single_threaded = on;
    lean_g_st_tls = on ? &lean_g_tls : nullptr;
}
extern "C" LEAN_EXPORT bool lean_is_single_threaded() { return g_single_threaded; }

/* Leaner (B755): single-threaded, a task runs on the calling thread where `lean` runs it on another: a spawned task,
   and a map or bind that is not `sync`. `lean` counts what such a task allocates as heartbeats of that other thread,
   so the calling thread's count is set back after it, plus what `lean` allocates on the calling thread to start it
   (`charged`: the task and its `imp`, and the closure of a map or bind). Counted, a request's heartbeat limit was
   reached by work `lean` does not count against it, such as the kernel's check of a realized constant. */
namespace {
struct turbo_other_thread_heartbeats {
    uint64_t m_after;
    explicit turbo_other_thread_heartbeats(uint64_t charged) : m_after(get_num_heartbeats() + charged) {}
    ~turbo_other_thread_heartbeats() { set_heartbeats(m_after); }
};
}

/* A function the compiler keeps out of line: an inlined thread-local read is hoisted out of its caller's loops, and on
   macOS each read is a call (`_tlv_get_addr`). The task manager's code that runs a task inline is inlined into
   `lean_dec_ref_cold`, so the read of its heartbeat guard was made at every free. */
#if defined(_MSC_VER)
#define LEAN_TURBO_OUT_OF_LINE __declspec(noinline)
#else
#define LEAN_TURBO_OUT_OF_LINE __attribute__((noinline))
#endif

extern "C" LEAN_EXPORT void lean_mark_mt(object * o) {
#ifndef LEAN_MULTI_THREAD
    return;
#endif
    if (g_single_threaded || lean_is_scalar(o) || !is_unshared(o)) return;

    compacted_region_lookup regions;
    object * last_shared = nullptr;
    auto unshared = [&](object * c) {
        if (lean_is_scalar(c) || c == last_shared || regions.contains(c)) return false;
        if (is_unshared(c)) return true;
        last_shared = c;
        return false;
    };
    buffer<object*> todo;
    auto push = [&](object * c) { if (unshared(c)) todo.push_back(c); };
    todo.push_back(o);
    while (!todo.empty()) {
        object * o = todo.back();
        todo.pop_back();
        if (is_unshared(o)) {
            // A count that overflowed, or is too large for the live thread-shared range, freezes at
            // `LEAN_RC_STICKY`, where no later `lean_mark_mt` takes it for an unshared one.
            // sync with tests/elab/rc_model.lean (`markMtRc`)
            int rc = lean_internal_get_rc(o);
            lean_internal_set_rc(o, rc < 0 || -rc <= LEAN_RC_STICKY_DROP ? LEAN_RC_STICKY : -rc);
            uint8_t tag = lean_ptr_tag(o);
            if (tag <= LeanMaxCtorTag) {
                object ** it  = lean_ctor_obj_cptr(o);
                object ** end = it + lean_ctor_num_objs(o);
                for (; it != end; ++it) push(*it);
            } else {
                switch (tag) {
                case LeanScalarArray:
                case LeanString:
                case LeanMPZ:
                    break;
                case LeanExternal: {
                    object * fn = lean_alloc_closure((void*)mark_mt_fn, 1, 0);
                    lean_to_external(o)->m_class->m_foreach(lean_to_external(o)->m_data, fn);
                    lean_dec(fn);
                    break;
                }
                case LeanTask:
                    push(lean_task_get(o));
                    break;
                case LeanPromise:
                    push((lean_object *)lean_to_promise(o)->m_result);
                    break;
                case LeanClosure: {
                    object ** it  = lean_closure_arg_cptr(o);
                    object ** end = it + lean_closure_num_fixed(o);
                    for (; it != end; ++it) push(*it);
                    break;
                }
                case LeanArray: {
                    object ** it  = lean_array_cptr(o);
                    object ** end = it + lean_array_size(o);
                    for (; it != end; ++it) push(*it);
                    break;
                }
                case LeanThunk:
                    if (object * c = lean_to_thunk(o)->m_closure) push(c);
                    if (object * v = lean_to_thunk(o)->m_value) push(v);
                    break;
                case LeanRef:
                    if (object * v = lean_to_ref(o)->m_value) push(v);
                    break;
                default:
                    lean_unreachable();
                    break;
                }
            }
        }
    }
}

// =======================================
// Tasks

LEAN_THREAD_PTR(lean_task_object, g_current_task_object);

static lean_task_imp * alloc_task_imp(obj_arg c, unsigned prio, bool keep_alive) {
    lean_task_imp * imp = (lean_task_imp*)lean_alloc_small_object(sizeof(lean_task_imp));
    imp->m_closure     = c;
    imp->m_head_dep    = nullptr;
    imp->m_next_dep    = nullptr;
    imp->m_prio        = prio;
    imp->m_canceled    = false;
    imp->m_keep_alive  = keep_alive;
    imp->m_deleted     = false;
    return imp;
}

static void free_task_imp(lean_task_imp * imp) {
    lean_free_small_object((lean_object*)imp);
}

static void free_task(lean_task_object * t) {
    lean_task_imp* imp = t->m_imp.load(std::memory_order_relaxed);
    if (imp) free_task_imp(imp);
    lean_free_small_object((lean_object*)t);
}

struct scoped_current_task_object : flet<lean_task_object *> {
    scoped_current_task_object(lean_task_object * t):flet(g_current_task_object, t) {}
};

class task_manager {
    mutex                                         m_mutex;
    std::vector<std::unique_ptr<lthread>>         m_std_workers;
    unsigned                                      m_idle_std_workers{0};
    unsigned                                      m_max_std_workers{0};
    unsigned                                      m_num_dedicated_workers{0};
    std::deque<lean_task_object *>                m_queues[LEAN_MAX_PRIO+1];
    unsigned                                      m_queues_size{0};
    unsigned                                      m_max_prio{0};
    condition_variable                            m_queue_cv;
    condition_variable                            m_task_finished_cv;
    condition_variable                            m_dedicated_finished_cv;
    bool                                          m_shutting_down{false};

    lean_task_object * dequeue() {
        lean_assert(m_queues_size != 0);
        std::deque<lean_task_object *> & q = m_queues[m_max_prio];
        lean_assert(!q.empty());
        lean_task_object * result      = q.front();
        q.pop_front();
        m_queues_size--;
        if (q.empty()) {
            while (m_max_prio > 0) {
                --m_max_prio;
                if (!m_queues[m_max_prio].empty())
                    break;
            }
        }
        return result;
    }

    /* A task of `LEAN_TURBO_INLINE_PRIO`, run on the calling thread, which counts none of its heartbeats (B755). */
    LEAN_TURBO_OUT_OF_LINE void run_task_inline(unique_lock<mutex> & lock, lean_task_object * t) {
        turbo_other_thread_heartbeats other(0);
        run_task(lock, t);
    }

    void enqueue_core(unique_lock<mutex> & lock, lean_task_object * t) {
        lean_task_imp* imp = t->m_imp.load(std::memory_order_relaxed);
        lean_assert(imp);
        unsigned prio = imp->m_prio;
        if (prio == LEAN_SYNC_PRIO) {
            run_task(lock, t);
            return;
        }
        if (prio == LEAN_TURBO_INLINE_PRIO) {
            run_task_inline(lock, t);
            return;
        }
        if (prio > LEAN_MAX_PRIO) {
            spawn_dedicated_worker(t);
            return;
        }
        if (prio > m_max_prio)
            m_max_prio = prio;
        m_queues[prio].push_back(t);
        m_queues_size++;
        // A worker for each queued task that the idle workers leave, up to the limit. Starting one only when no
        // worker was idle let a task queued before the one idle worker took the previous one (a promise's
        // dependents are queued together) go to that worker too: the two ran one after the other, the limit unmet.
        if (m_queues_size > m_idle_std_workers && m_std_workers.size() < m_max_std_workers) {
            if (m_std_workers.empty()) {
                spawn_worker();
            } else {
                // A worker that cannot start (its stack does not fit under an address-space limit) leaves the task
                // to the workers there are, as when the limit is met.
                try {
                    spawn_worker();
                } catch (std::exception &) {
                    m_queue_cv.notify_one();
                }
            }
        } else {
            m_queue_cv.notify_one();
        }
    }

    void deactivate_task_core(unique_lock<mutex> & lock, lean_task_object * t) {
        lean_task_imp* imp = t->m_imp.load(std::memory_order_relaxed);
        object * c              = imp->m_closure;
        lean_task_object * it   = imp->m_head_dep;
        imp->m_closure     = nullptr;
        imp->m_head_dep    = nullptr;
        imp->m_deleted     = true;
        imp->m_canceled.store(true, std::memory_order_relaxed);
        lock.unlock();
        while (it) {
            lean_task_imp* imp = it->m_imp.load(std::memory_order_relaxed);
            lean_assert(imp->m_deleted);
            lean_task_object * next_it = imp->m_next_dep;
            free_task(it);
            it = next_it;
        }
        if (c) dec_ref(c);
        lock.lock();
    }

    void spawn_worker() {
        if (m_shutting_down)
            return;

        m_std_workers.emplace_back(new lthread([this]() {
            save_stack_info(false);
            unique_lock<mutex> lock(m_mutex);
            m_idle_std_workers++;
            while (true) {
                if (m_queues_size == 0) {
                    if (m_shutting_down) {
                        // We're done
                        break;
                    }
                    // Wait for new tasks
                    m_queue_cv.wait(lock);
                    continue;
                }

                // There's work to be done.
                // If we have reached the maximum number of standard workers (because the
                // maximum was decreased by `task_get`), wait for someone else to become
                // idle before picking up new work.
                // But during shutdown, we skip this throttling:
                // because the finalizer might have called m_queue_cv.notify_all() for the last
                // time, we don't want to get stuck behind the wait().
                if (!m_shutting_down &&
                    m_std_workers.size() - m_idle_std_workers >= m_max_std_workers) {
                    m_queue_cv.wait(lock);
                    continue;
                }

                lean_task_object * t = dequeue();
                m_idle_std_workers--;
                run_task(lock, t);
                m_idle_std_workers++;
                reset_heartbeat();
            }
            m_idle_std_workers--;
        }));
    }

    void spawn_dedicated_worker(lean_task_object * t) {
        m_num_dedicated_workers++;
        lthread([this, t]() {
            save_stack_info(false);
            unique_lock<mutex> lock(m_mutex);
            run_task(lock, t);
            m_num_dedicated_workers--;
            m_dedicated_finished_cv.notify_all();
        });
        // `lthread` will be implicitly freed, which frees up its control resources but does not terminate the thread
    }

    void run_task(unique_lock<mutex> & lock, lean_task_object * t) {
        lean_task_imp* imp = t->m_imp.load(std::memory_order_relaxed);
        lean_assert(imp);
        if (imp->m_deleted) {
            free_task(t);
            return;
        }
        reset_heartbeat();
        object * v = nullptr;
        {
            scoped_current_task_object scope_cur_task(t);
            object * c = imp->m_closure;
            imp->m_closure = nullptr;
            lock.unlock();
            v = lean_apply_1(c, box(0));
            // If deactivation was delayed by `m_keep_alive`, deactivate after the final execution (`v != nulltpr`)
            if (v != nullptr && imp->m_keep_alive) {
                lean_dec_ref((lean_object*)t);
            }
            lock.lock();
        }
        lean_assert(imp);
        if (imp->m_deleted) {
            lock.unlock();
            if (v) lean_dec(v);
            free_task(t);
            lock.lock();
        } else if (v != nullptr) {
            lean_assert(imp->m_closure == nullptr);
            resolve_core(lock, t, v);
        } else {
            // `bind` task has not finished yet, re-add as dependency of nested task
            // NOTE: closure MUST be extracted before unlocking the mutex as otherwise
            // another thread could deactivate the task and empty `m_clousure` in
            // between.
            object * c = imp->m_closure;
            lock.unlock();
            add_dep(lean_to_task(closure_arg_cptr(c)[0]), t);
            lock.lock();
        }
    }

    void resolve_core(unique_lock<mutex> & lock, lean_task_object * t, object * v) {
        mark_mt(v);
        t->m_value = v;
        lean_task_imp * imp = t->m_imp.exchange(nullptr, std::memory_order_release);
        handle_finished(lock, t, imp);
        /* After the task has been finished and we propagated
           dependencies, we can release `imp` and keep just the value */
        free_task_imp(imp);
        m_task_finished_cv.notify_all();
    }

    void handle_finished(unique_lock<mutex> & lock, lean_task_object * t, lean_task_imp * imp) {
        lean_task_object * it = imp->m_head_dep;
        imp->m_head_dep = nullptr;
        while (it) {
            lean_task_imp* it_imp = it->m_imp.load(std::memory_order_relaxed);
            if (imp->m_canceled.load(std::memory_order_relaxed))
                it_imp->m_canceled.store(true, std::memory_order_relaxed);
            lean_task_object * next_it = it_imp->m_next_dep;
            it_imp->m_next_dep = nullptr;
            if (it_imp->m_deleted) {
                free_task(it);
            } else {
                enqueue_core(lock, it);
            }
            it = next_it;
        }
    }

    object * wait_any_check(object * task_list) {
        object * it = task_list;
        while (!is_scalar(it)) {
            object * head = lean_ctor_get(it, 0);
            if (lean_to_task(head)->m_value)
                return head;
            it = cnstr_get(it, 1);
        }
        return nullptr;
    }

public:
    task_manager(unsigned max_std_workers):
        m_max_std_workers(max_std_workers) {
    }

    /* Leaner: the tasks queued or running, dedicated ones included (`lean_turbo_live_tasks`). */
    unsigned live_tasks() {
        unique_lock<mutex> lock(m_mutex);
        return m_queues_size + static_cast<unsigned>(m_std_workers.size() - m_idle_std_workers) +
            m_num_dedicated_workers;
    }

    ~task_manager() {
        {
            unique_lock<mutex> lock(m_mutex);
            m_shutting_down = true;
            // we can assume that `m_std_workers` will not be changed after this line
        }
        m_queue_cv.notify_all();
#ifndef LEAN_EMSCRIPTEN
        // wait for all workers to finish
        for (auto & t : m_std_workers)
            t->join();

        unique_lock<mutex> lock(m_mutex);
        m_dedicated_finished_cv.wait(lock, [&]() { return m_num_dedicated_workers == 0; });
        // never seems to terminate under Emscripten
#endif
    }

    void enqueue(lean_task_object * t) {
        unique_lock<mutex> lock(m_mutex);
        enqueue_core(lock, t);
    }

    void resolve(lean_task_object * t, object * v) {
        if (t->m_value) {
            dec(v);
            return;
        }
        unique_lock<mutex> lock(m_mutex);
        if (t->m_value) {
            lock.unlock(); // `dec(v)` could lead to `deactivate_task` trying to take the lock
            dec(v);
            return;
        }
        resolve_core(lock, t, v);
    }

    void add_dep(lean_task_object * t1, lean_task_object * t2) {
        lean_assert(t2->m_value == nullptr);
        if (t1->m_value) {
            enqueue(t2);
            return;
        }
        unique_lock<mutex> lock(m_mutex);
        lean_assert(t2->m_value == nullptr);
        if (t1->m_value) {
            enqueue_core(lock, t2);
            return;
        }
        t2->m_imp.load(std::memory_order_relaxed)->m_next_dep = t1->m_imp.load(std::memory_order_relaxed)->m_head_dep;
        t1->m_imp.load(std::memory_order_relaxed)->m_head_dep = t2;
    }

    void wait_for(lean_task_object * t) {
        if (t->m_value)
            return;
        unique_lock<mutex> lock(m_mutex);
        if (t->m_value)
            return;
        // see `Task.get`
        bool in_pool = g_current_task_object && g_current_task_object->m_imp.load(std::memory_order_relaxed)->m_prio <= LEAN_MAX_PRIO;
        if (g_current_task_object && (g_current_task_object->m_imp.load(std::memory_order_relaxed)->m_prio == LEAN_SYNC_PRIO ||
                                      g_current_task_object->m_imp.load(std::memory_order_relaxed)->m_prio == LEAN_TURBO_INLINE_PRIO)) {
            lean_panic("`Task.get` called from a `(sync := true)` task");
        }
        if (in_pool) {
            m_max_std_workers++;
            if (m_idle_std_workers == 0)
                spawn_worker();
            else
                m_queue_cv.notify_one();
        }
        m_task_finished_cv.wait(lock, [&]() { return t->m_value != nullptr; });
        if (in_pool) {
            m_max_std_workers--;
        }
    }

    object * wait_any(object * task_list) {
        if (object * t = wait_any_check(task_list))
            return t;
        unique_lock<mutex> lock(m_mutex);
        while (true) {
            if (object * t = wait_any_check(task_list))
                return t;
            m_task_finished_cv.wait(lock);
        }
    }

    void deactivate_task(lean_task_object * t) {
        // A finished task's value is final and the manager holds nothing of it, so its last
        // reference frees it without the lock: a process with many threads freeing pure or
        // finished tasks otherwise serializes on the lock. `resolve_core` clears `m_imp` with
        // release ordering after storing the value.
        if (t->m_imp.load(std::memory_order_acquire) == nullptr) {
            lean_assert(t->m_value);
            lean_dec(t->m_value);
            free_task(t);
            return;
        }
        unique_lock<mutex> lock(m_mutex);
        if (object * v = t->m_value) {
            lean_assert(t->m_imp.load(std::memory_order_relaxed) == nullptr);
            lock.unlock();
            lean_dec(v);
            free_task(t);
            return;
        } else {
            lean_assert(t->m_imp.load(std::memory_order_relaxed));
            deactivate_task_core(lock, t);
        }
    }

    void cancel(lean_task_object * t) {
        unique_lock<mutex> lock(m_mutex);
        lean_task_imp* imp = t->m_imp.load(std::memory_order_relaxed);
        if (imp)
            imp->m_canceled.store(true, std::memory_order_relaxed);
    }

    bool shutting_down() const {
        return m_shutting_down;
    }

    uint8_t get_task_state(lean_task_object * t) {
        unique_lock<mutex> lock(m_mutex);
        lean_task_imp* imp = t->m_imp.load(std::memory_order_relaxed);
        if (imp) {
            if (imp->m_closure) {
                return 0; // waiting (waiting/queued)
            } else {
                return 1; // running (running/promised)
            }
        } else {
            return 2; // finished
        }
    }
};

static task_manager * g_task_manager = nullptr;

extern "C" LEAN_EXPORT void lean_init_task_manager_using(unsigned num_workers) {
    lean_assert(g_task_manager == nullptr);
#if defined(LEAN_MULTI_THREAD)
    if (num_workers > 0) {
        g_task_manager = new task_manager(num_workers);
    }
#endif
}

static unsigned get_lean_num_threads() {
#ifndef LEAN_EMSCRIPTEN
    if (char const * num_threads = std::getenv("LEAN_NUM_THREADS")) {
        return atoi(num_threads);
    }
#endif
    return hardware_concurrency();
}

/* getHardwareConcurrency (_ : Unit) : UInt32 */
extern "C" LEAN_EXPORT uint32 lean_internal_get_hardware_concurrency(obj_arg) {
    return hardware_concurrency();
}

extern "C" LEAN_EXPORT void lean_init_task_manager() {
    lean_init_task_manager_using(get_lean_num_threads());
}

extern "C" LEAN_EXPORT void lean_finalize_task_manager() {
    if (g_task_manager) {
        delete g_task_manager;
        g_task_manager = nullptr;
    }
}

/* Leaner: how many tasks are queued or running in this process, dedicated ones included; 0 without a task
   manager. A pool's worker that finds one left after a file or request ends once it has answered, as `lean` ends
   such a task with the file's process (`Lean.Turbo.Engine.tasksLeft`). */
extern "C" LEAN_EXPORT uint32_t lean_turbo_live_tasks() {
    return g_task_manager ? g_task_manager->live_tasks() : 0;
}

scoped_task_manager::scoped_task_manager(unsigned num_workers) {
    lean_assert(g_task_manager == nullptr);
#if defined(LEAN_MULTI_THREAD)
    if (num_workers > 0) {
        g_task_manager = new task_manager(num_workers);
    }
#endif
}

scoped_task_manager::~scoped_task_manager() {
    if (g_task_manager) {
        delete g_task_manager;
        g_task_manager = nullptr;
    }
}

void deactivate_task(lean_task_object * t) {
    if (g_task_manager) {
        g_task_manager->deactivate_task(t);
    } else {
        lean_assert(t->m_value != nullptr);
        lean_dec(t->m_value);
        free_task(t);
    }
}

static inline void lean_set_task_header(lean_object * o) {
    lean_internal_set_rc(o, -1);
    o->m_tag      = LeanTask;
    o->m_other    = 0;
    o->m_cs_sz    = 0;
}

static lean_task_object * alloc_task(obj_arg c, unsigned prio, bool keep_alive) {
    lean_mark_mt(c);
    lean_task_object * o = (lean_task_object*)lean_alloc_small_object(sizeof(lean_task_object));
    lean_set_task_header((lean_object*)o);
    o->m_value = nullptr;
    o->m_imp   = alloc_task_imp(c, prio, keep_alive);
    if (keep_alive)
        lean_inc_ref((lean_object*)o);
    return o;
}

static lean_task_object * alloc_task(obj_arg v) {
    lean_task_object * o = (lean_task_object*)lean_alloc_small_object(sizeof(lean_task_object));
    lean_set_st_header((lean_object*)o, LeanTask, 0);
    o->m_value = v;
    o->m_imp   = nullptr;
    return o;
}


extern "C" LEAN_EXPORT obj_res lean_task_spawn_core(obj_arg c, unsigned prio, bool keep_alive) {
    if (!g_task_manager) {
        return lean_task_pure(apply_1(c, box(0)));
    } else if (g_single_threaded) {
        object * v;
        {
            // `lean` allocates the task and its `imp` here, `lean_task_pure` below the task.
            turbo_other_thread_heartbeats other(1);
            v = apply_1(c, box(0));
        }
        return lean_task_pure(v);
    } else {
        lean_task_object * new_task = alloc_task(c, prio, keep_alive);
        g_task_manager->enqueue(new_task);
        return (lean_object*)new_task;
    }
}

extern "C" LEAN_EXPORT obj_res lean_task_pure(obj_arg a) {
    return (lean_object*)alloc_task(a);
}

static obj_res task_map_fn(obj_arg f, obj_arg t, obj_arg w) {
    b_obj_res v = lean_to_task(t)->m_value;
    lean_assert(v != nullptr);
    lean_inc(v);
    lean_dec_ref(t);
    return lean_apply_1(f, v);
}

extern "C" LEAN_EXPORT obj_res lean_task_map_core(obj_arg f, obj_arg t, unsigned prio,
      bool sync, bool keep_alive) {
    if (!g_task_manager || (sync && lean_to_task(t)->m_value)) {
        return lean_task_pure(apply_1(f, lean_task_get_own(t)));
    } else if (g_single_threaded && lean_to_task(t)->m_value) {
        object * v;
        {
            // `lean` allocates the closure, the task and its `imp` here, `lean_task_pure` below the task.
            turbo_other_thread_heartbeats other(2);
            v = apply_1(f, lean_task_get_own(t));
        }
        return lean_task_pure(v);
    } else {
        // Single-threaded: the dependent runs on the thread resolving `t`, as a sync task does.
        lean_task_object * new_task = alloc_task(mk_closure_3_2(task_map_fn, f, t), sync ? LEAN_SYNC_PRIO : g_single_threaded ? LEAN_TURBO_INLINE_PRIO : prio, keep_alive);
        g_task_manager->add_dep(lean_to_task(t), new_task);
        return (lean_object*)new_task;
    }
}

// We don't use `time_task` here as it's outside runtime/, and we wouldn't have access to `options`
// anyway
LEAN_EXPORT void (*g_lean_report_task_get_blocked_time)(std::chrono::nanoseconds) = nullptr;

extern "C" LEAN_EXPORT b_obj_res lean_task_get(b_obj_arg t) {
    if (object * v = lean_to_task(t)->m_value)
        return v;
    if (g_lean_report_task_get_blocked_time) {
        std::chrono::steady_clock::time_point start = std::chrono::steady_clock::now();
        g_task_manager->wait_for(lean_to_task(t));
        std::chrono::steady_clock::time_point end = std::chrono::steady_clock::now();
        g_lean_report_task_get_blocked_time(std::chrono::nanoseconds(end - start));
    } else {
        g_task_manager->wait_for(lean_to_task(t));
    }
    lean_assert(lean_to_task(t)->m_value != nullptr);
    object * r = lean_to_task(t)->m_value;
    return r;
}

static obj_res task_bind_fn2(obj_arg t, obj_arg) {
    lean_assert(lean_to_task(t)->m_value);
    b_obj_res v = lean_to_task(t)->m_value;
    lean_inc(v);
    lean_dec_ref(t);
    return v;
}

static obj_res task_bind_fn1(obj_arg x, obj_arg f, obj_arg) {
    b_obj_res v = lean_to_task(x)->m_value;
    lean_assert(v != nullptr);
    lean_inc(v);
    lean_dec_ref(x);
    obj_res new_task = lean_apply_1(f, v);
    lean_assert(lean_is_task(new_task));
    v = lean_to_task(new_task)->m_value;
    if (v) {
        lean_inc(v);
        lean_dec_ref(new_task);
        return v;
    } else {
        lean_task_imp* imp = g_current_task_object->m_imp.load(std::memory_order::relaxed);
        lean_assert(imp);
        lean_assert(imp->m_closure == nullptr);
        obj_res c = mk_closure_2_1(task_bind_fn2, new_task);
        mark_mt(c);
        imp->m_closure = c;
        return nullptr; /* notify queue that task did not finish yet. */
    }
}

extern "C" LEAN_EXPORT obj_res lean_task_bind_core(obj_arg x, obj_arg f, unsigned prio,
      bool sync, bool keep_alive) {
    if (!g_task_manager || (sync && lean_to_task(x)->m_value)) {
        return apply_1(f, lean_task_get_own(x));
    } else if (g_single_threaded && lean_to_task(x)->m_value) {
        // `lean` allocates the closure, the task and its `imp` here.
        turbo_other_thread_heartbeats other(3);
        return apply_1(f, lean_task_get_own(x));
    } else {
        lean_task_object * new_task = alloc_task(mk_closure_3_2(task_bind_fn1, x, f), sync ? LEAN_SYNC_PRIO : g_single_threaded ? LEAN_TURBO_INLINE_PRIO : prio, keep_alive);
        g_task_manager->add_dep(lean_to_task(x), new_task);
        return (lean_object*)new_task;
    }
}

extern "C" LEAN_EXPORT bool lean_io_check_canceled_core() {
    if (lean_task_object * t = g_current_task_object) {
        lean_task_imp* imp = t->m_imp.load(std::memory_order_relaxed);
        lean_assert(imp); // task is being executed
        return imp->m_canceled.load(std::memory_order_relaxed) || g_task_manager->shutting_down();
    }
    return false;
}

extern "C" LEAN_EXPORT void lean_io_cancel_core(b_obj_arg t) {
    if (lean_to_task(t)->m_value)
        return;
    g_task_manager->cancel(lean_to_task(t));
}

extern "C" LEAN_EXPORT uint8_t lean_io_get_task_state_core(b_obj_arg t) {
    lean_task_object * o = lean_to_task(t);
    if (!o->m_imp.load(std::memory_order::relaxed))
        return 2; // finished
    return g_task_manager->get_task_state(o);
}

extern "C" LEAN_EXPORT b_obj_res lean_io_wait_any_core(b_obj_arg task_list) {
    return g_task_manager->wait_any(task_list);
}

obj_res lean_promise_new() {
    if (!g_task_manager) {
        lean_internal_panic(
            "`IO.Promise.new` called before the task manager is running; this typically "
            "happens when called (directly or transitively, e.g. via `IO.CancelToken.new`) "
            "from an `initialize` block. Construct lazily on first use instead.");
    }

    bool keep_alive = false;
    unsigned prio = 0;
    object * closure = nullptr;
    lean_task_object * t = (lean_task_object*)lean_alloc_small_object(sizeof(lean_task_object));
    lean_set_task_header((lean_object*)t);
    t->m_value = nullptr;
    t->m_imp   = alloc_task_imp(closure, prio, keep_alive);

    lean_promise_object * o = (lean_promise_object *)lean_alloc_small_object(sizeof(lean_promise_object));
    lean_set_st_header((lean_object *)o, LeanPromise, 0);
    o->m_result = t; // the promise takes ownership of one task token

    return (lean_object *) o;
}

void lean_promise_resolve(obj_arg value, b_obj_arg promise) {
    g_task_manager->resolve(lean_to_promise(promise)->m_result, mk_option_some(value));
}

extern "C" LEAN_EXPORT obj_res lean_io_promise_new() {
    lean_object * o = lean_promise_new();
    return o;
}

extern "C" LEAN_EXPORT obj_res lean_io_promise_resolve(obj_arg value, b_obj_arg promise) {
    lean_promise_resolve(value, promise);
    return box(0);
}

extern "C" LEAN_EXPORT obj_res lean_io_promise_result_opt(b_obj_arg promise) {
    lean_object * t = (lean_object *)lean_to_promise(promise)->m_result;
    lean_inc_ref(t);
    return t;
}

void deactivate_promise(lean_promise_object * promise) {
    g_task_manager->resolve(promise->m_result, mk_option_none());
    lean_dec_ref((lean_object *)promise->m_result);
    lean_free_small_object((lean_object *)promise);
}

// =======================================
// Natural numbers

object * alloc_mpz(mpz const & m) {
    void * mem = lean_alloc_small_object(sizeof(mpz_object));
#ifdef LEAN_MIMALLOC
    // placement new is not guaranteed to preserve this field so store and restore it
    unsigned sz = ((lean_object *)mem)->m_cs_sz;
#endif
    mpz_object * o = new (mem) mpz_object(m);
#ifdef LEAN_MIMALLOC
    o->m_header.m_cs_sz = sz;
#endif
    lean_set_st_header((lean_object*)o, LeanMPZ, 0);
    return (lean_object*)o;
}

static object * alloc_mpz_move(mpz && m) {
    void * mem = lean_alloc_small_object(sizeof(mpz_object));
#ifdef LEAN_MIMALLOC
    unsigned sz = ((lean_object *)mem)->m_cs_sz;
#endif
    mpz_object * o = new (mem) mpz_object();
    swap(o->m_value, m);
#ifdef LEAN_MIMALLOC
    o->m_header.m_cs_sz = sz;
#endif
    lean_set_st_header((lean_object*)o, LeanMPZ, 0);
    return (lean_object*)o;
}

#ifdef LEAN_USE_GMP
extern "C" LEAN_EXPORT lean_object * lean_alloc_mpz(mpz_t v) {
    return alloc_mpz_move(mpz(v));
}

extern "C" LEAN_EXPORT void lean_extract_mpz_value(lean_object * o, mpz_t v) {
    return to_mpz(o)->m_value.set(v);
}
#endif

object * mpz_to_nat_core(mpz const & m) {
    lean_assert(!m.is_size_t() || m.get_size_t() > LEAN_MAX_SMALL_NAT);
    return alloc_mpz(m);
}

static inline object * mpz_to_nat_core(mpz && m) {
    lean_assert(!m.is_size_t() || m.get_size_t() > LEAN_MAX_SMALL_NAT);
    return alloc_mpz_move(std::move(m));
}

static inline obj_res mpz_to_nat(mpz && m) {
    if (m.is_size_t() && m.get_size_t() <= LEAN_MAX_SMALL_NAT)
        return lean_box(m.get_size_t());
    else
        return mpz_to_nat_core(std::move(m));
}

extern "C" LEAN_EXPORT object * lean_cstr_to_nat(char const * n) {
    return mpz_to_nat(mpz(n));
}

extern "C" LEAN_EXPORT object * lean_big_usize_to_nat(size_t n) {
    if (n <= LEAN_MAX_SMALL_NAT) {
        return lean_box(n);
    } else {
        return mpz_to_nat_core(mpz::of_size_t(n));
    }
}

extern "C" LEAN_EXPORT object * lean_big_uint64_to_nat(uint64_t n) {
    if (LEAN_LIKELY(n <= LEAN_MAX_SMALL_NAT)) {
        return lean_box(n);
    } else {
        return mpz_to_nat_core(mpz(n));
    }
}

extern "C" LEAN_EXPORT object * lean_nat_big_succ(object * a) {
    return mpz_to_nat_core(mpz_value(a) + 1);
}

extern "C" LEAN_EXPORT object * lean_nat_big_add(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    if (lean_is_scalar(a1))
        return mpz_to_nat_core(mpz::of_size_t(lean_unbox(a1)) + mpz_value(a2));
    else if (lean_is_scalar(a2))
        return mpz_to_nat_core(mpz_value(a1) + mpz::of_size_t(lean_unbox(a2)));
    else
        return mpz_to_nat_core(mpz_value(a1) + mpz_value(a2));
}

extern "C" LEAN_EXPORT object * lean_nat_big_sub(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    if (lean_is_scalar(a1)) {
        lean_assert(mpz::of_size_t(lean_unbox(a1)) < mpz_value(a2));
        return lean_box(0);
    } else if (lean_is_scalar(a2)) {
        lean_assert(mpz_value(a1) > mpz::of_size_t(lean_unbox(a2)));
        return mpz_to_nat(mpz_value(a1) - mpz::of_size_t(lean_unbox(a2)));
    } else {
        if (mpz_value(a1) < mpz_value(a2))
            return lean_box(0);
        else
            return mpz_to_nat(mpz_value(a1) - mpz_value(a2));
    }
}

extern "C" LEAN_EXPORT object * lean_nat_big_mul(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    if (lean_is_scalar(a1))
        return mpz_to_nat(mpz::of_size_t(lean_unbox(a1)) * mpz_value(a2));
    else if (lean_is_scalar(a2))
        return mpz_to_nat(mpz_value(a1) * mpz::of_size_t(lean_unbox(a2)));
    else
        return mpz_to_nat_core(mpz_value(a1) * mpz_value(a2));
}

extern "C" LEAN_EXPORT object * lean_nat_overflow_mul(size_t a1, size_t a2) {
#if defined(__SIZEOF_INT128__)
    if constexpr (sizeof(size_t) == 8) {
        unsigned __int128 p = static_cast<unsigned __int128>(a1) * a2;
        if (p <= LEAN_MAX_SMALL_NAT) {
            return lean_box(static_cast<size_t>(p));
        }
        uint64_t hi = static_cast<uint64_t>(p >> 64);
        uint64_t lo = static_cast<uint64_t>(p);
        if (hi == 0) {
            return alloc_mpz_move(mpz(lo));
        }
        mpz r(hi);
        mul2k(r, r, 64);
        r += lo;
        return alloc_mpz_move(std::move(r));
    }
#endif
    return mpz_to_nat(mpz::of_size_t(a1) * mpz::of_size_t(a2));
}

extern "C" LEAN_EXPORT object * lean_nat_big_div(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    if (lean_is_scalar(a1)) {
        lean_assert(mpz_value(a2) != 0);
        lean_assert(mpz::of_size_t(lean_unbox(a1)) / mpz_value(a2) == 0);
        return lean_box(0);
    } else if (lean_is_scalar(a2)) {
        usize n2 = lean_unbox(a2);
        return n2 == 0 ? a2 : mpz_to_nat(mpz_value(a1) / mpz::of_size_t(n2));
    } else {
        lean_assert(mpz_value(a2) != 0);
        return mpz_to_nat(mpz_value(a1) / mpz_value(a2));
    }
}

extern "C" LEAN_EXPORT object * lean_nat_big_div_exact(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    if (lean_is_scalar(a1)) {
        lean_assert(a1 == lean_box(0));
        lean_assert(mpz_value(a2) != 0);
        return lean_box(0);
    } else if (lean_is_scalar(a2)) {
        usize n2 = lean_unbox(a2);
        lean_assert(n2 != 0);
        return mpz_to_nat(mpz::divexact(mpz_value(a1), mpz::of_size_t(n2)));
    } else {
        lean_assert(mpz_value(a2) != 0);
        return mpz_to_nat(mpz::divexact(mpz_value(a1), mpz_value(a2)));
    }
}

extern "C" LEAN_EXPORT object * lean_nat_big_mod(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    if (lean_is_scalar(a1)) {
        lean_assert(mpz_value(a2) != 0);
        return a1;
    } else if (lean_is_scalar(a2)) {
        usize n2 = lean_unbox(a2);
        if (n2 == 0) {
            lean_inc(a1);
            return a1;
        } else {
            return mpz_to_nat(mpz_value(a1) % mpz::of_size_t(n2));
        }
    } else {
        lean_assert(mpz_value(a2) != 0);
        return mpz_to_nat(mpz_value(a1) % mpz_value(a2));
    }
}

extern "C" LEAN_EXPORT bool lean_nat_big_eq(object * a1, object * a2) {
    if (lean_is_scalar(a1)) {
        lean_assert(mpz::of_size_t(lean_unbox(a1)) != mpz_value(a2));
        return false;
    } else if (lean_is_scalar(a2)) {
        lean_assert(mpz_value(a1) != mpz::of_size_t(lean_unbox(a2)));
        return false;
    } else {
        return mpz_value(a1) == mpz_value(a2);
    }
}

extern "C" LEAN_EXPORT bool lean_nat_big_le(object * a1, object * a2) {
    if (lean_is_scalar(a1)) {
        lean_assert(mpz::of_size_t(lean_unbox(a1)) < mpz_value(a2))
        return true;
    } else if (lean_is_scalar(a2)) {
        lean_assert(mpz_value(a1) > mpz::of_size_t(lean_unbox(a2)));
        return false;
    } else {
        return mpz_value(a1) <= mpz_value(a2);
    }
}

extern "C" LEAN_EXPORT bool lean_nat_big_lt(object * a1, object * a2) {
    if (lean_is_scalar(a1)) {
        lean_assert(mpz::of_size_t(lean_unbox(a1)) < mpz_value(a2));
        return true;
    } else if (lean_is_scalar(a2)) {
        lean_assert(mpz_value(a1) > mpz::of_size_t(lean_unbox(a2)));
        return false;
    } else {
        return mpz_value(a1) < mpz_value(a2);
    }
}

extern "C" LEAN_EXPORT object * lean_nat_big_land(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    if (lean_is_scalar(a1))
        return mpz_to_nat(mpz::of_size_t(lean_unbox(a1)) & mpz_value(a2));
    else if (lean_is_scalar(a2))
        return mpz_to_nat(mpz_value(a1) & mpz::of_size_t(lean_unbox(a2)));
    else
        return mpz_to_nat(mpz_value(a1) & mpz_value(a2));
}

extern "C" LEAN_EXPORT object * lean_nat_big_lor(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    if (lean_is_scalar(a1))
        return mpz_to_nat(mpz::of_size_t(lean_unbox(a1)) | mpz_value(a2));
    else if (lean_is_scalar(a2))
        return mpz_to_nat(mpz_value(a1) | mpz::of_size_t(lean_unbox(a2)));
    else
        return mpz_to_nat(mpz_value(a1) | mpz_value(a2));
}

extern "C" LEAN_EXPORT object * lean_nat_big_xor(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    if (lean_is_scalar(a1))
        return mpz_to_nat(mpz::of_size_t(lean_unbox(a1)) ^ mpz_value(a2));
    else if (lean_is_scalar(a2))
        return mpz_to_nat(mpz_value(a1) ^ mpz::of_size_t(lean_unbox(a2)));
    else
        return mpz_to_nat(mpz_value(a1) ^ mpz_value(a2));
}

extern "C" LEAN_EXPORT lean_obj_res lean_nat_shiftl(b_lean_obj_arg a1, b_lean_obj_arg a2) {
    if (lean_is_scalar(a1)) {
        size_t n1 = lean_unbox(a1);
        if (n1 == 0) {
            return lean_box(0);
        }
        if (!lean_is_scalar(a2) || lean_unbox(a2) > UINT_MAX) {
            lean_internal_panic("Nat.shiftl exponent is too big");
        }
        unsigned s = static_cast<unsigned>(lean_unbox(a2));
        if (s == 0) {
            return a1;
        }
        constexpr unsigned small_bits = sizeof(size_t) * 8 - 1;
        if (s < small_bits && n1 <= (LEAN_MAX_SMALL_NAT >> s)) {
            return lean_box(n1 << s);
        }
        mpz r = mpz::of_size_t(n1);
        mul2k(r, r, s);
        return mpz_to_nat(std::move(r));
    }
    if (!lean_is_scalar(a2) || lean_unbox(a2) > UINT_MAX) {
        lean_internal_panic("Nat.shiftl exponent is too big");
    }
    mpz r;
    mul2k(r, mpz_value(a1), static_cast<unsigned>(lean_unbox(a2)));
    return mpz_to_nat(std::move(r));
}

extern "C" LEAN_EXPORT lean_obj_res lean_nat_big_shiftr(b_lean_obj_arg a1, b_lean_obj_arg a2) {
    if (!lean_is_scalar(a2)) {
        return lean_box(0); // This large of an exponent must be 0.
    }
    auto a = lean_is_scalar(a1)
           ? mpz::of_size_t(lean_unbox(a1))
           : mpz_value(a1);
    size_t s = lean_unbox(a2);
    // If the shift amount is large, then we fail if it is not large
    // enough to zero out all the bits.
    if (s > UINT_MAX) {
        if (a.log2() >= s) {
            lean_internal_panic("Nat.shiftr exponent is too big");
        } else {
            return lean_box(0);
        }
    }
    mpz r;
    div2k(r, a, s);
    return mpz_to_nat(std::move(r));
}

extern "C" LEAN_EXPORT lean_obj_res lean_nat_pow(b_lean_obj_arg a1, b_lean_obj_arg a2) {
    if (!lean_is_scalar(a2) || lean_unbox(a2) > UINT_MAX) {
        // The exponent does not fit in a machine word, so the result would
        // overflow memory for any base `≥ 2`. The exponent is positive here, so
        // `0 ^ e = 0` and `1 ^ e = 1` are still cheap and total; otherwise panic.
        if (lean_is_scalar(a1)) {
            size_t b = lean_unbox(a1);
            if (b == 0) return lean_box(0);
            if (b == 1) return lean_box(1);
        }
        lean_internal_panic("Nat.pow exponent is too big");
    }
    unsigned e = static_cast<unsigned>(lean_unbox(a2));
    if (e == 0) return lean_box(1);
    if (e == 1) { lean_inc(a1); return a1; }
    if (lean_is_scalar(a1)) {
        size_t b = lean_unbox(a1);
        if (b <= 1) return a1;
        if (b == 2 && e < sizeof(size_t) * 8 - 1) {
            return lean_box(size_t(1) << e);
        }
#if defined(__GNUC__) || defined(__clang__)
        size_t res = 1;
        size_t base = b;
        unsigned exp = e;
        bool ok = true;
        while (exp > 0) {
            if (exp & 1) {
                if (__builtin_mul_overflow(res, base, &res) || res > LEAN_MAX_SMALL_NAT) {
                    ok = false;
                    break;
                }
            }
            exp >>= 1;
            if (exp > 0) {
                if (__builtin_mul_overflow(base, base, &base) || base > LEAN_MAX_SMALL_NAT) {
                    ok = false;
                    break;
                }
            }
        }
        if (ok) return lean_box(res);
#endif
        return mpz_to_nat(mpz::of_size_t(b).pow(e));
    } else {
        return mpz_to_nat(mpz_value(a1).pow(e));
    }
}

extern "C" LEAN_EXPORT lean_obj_res lean_nat_powmod(b_lean_obj_arg b, b_lean_obj_arg e, b_lean_obj_arg m) {
    if (lean_is_scalar(m)) {
        size_t mod = lean_unbox(m);
        if (mod == 0) {
            // Lean convention: `_ % 0 = _`, so `Nat.powMod b e 0 = b ^ e`.
            // Defer to `lean_nat_pow`, which (like `Nat.pow`) panics on an exponent
            // that does not fit in a machine word rather than attempting a hopeless
            // computation.
            return lean_nat_pow(b, e);
        }
        if (mod == 1) return lean_box(0);
#if defined(__SIZEOF_INT128__)
        if (lean_is_scalar(b) && lean_is_scalar(e)) {
            size_t base = lean_unbox(b) % mod;
            size_t exp = lean_unbox(e);
            size_t res = 1;
            while (exp > 0) {
                if (exp & 1) {
                    res = static_cast<size_t>((static_cast<unsigned __int128>(res) * base) % mod);
                }
                exp >>= 1;
                if (exp > 0) {
                    base = static_cast<size_t>((static_cast<unsigned __int128>(base) * base) % mod);
                }
            }
            return lean_box(res);
        }
#endif
    }
    mpz mb = lean_is_scalar(b) ? mpz::of_size_t(lean_unbox(b)) : mpz_value(b);
    mpz me = lean_is_scalar(e) ? mpz::of_size_t(lean_unbox(e)) : mpz_value(e);
    mpz mm = lean_is_scalar(m) ? mpz::of_size_t(lean_unbox(m)) : mpz_value(m);
    return mpz_to_nat(mb.powm(me, mm));
}

extern "C" LEAN_EXPORT lean_obj_res lean_nat_gcd(b_lean_obj_arg a1, b_lean_obj_arg a2) {
    if (lean_is_scalar(a1)) {
      size_t n1 = lean_unbox(a1);
      if (lean_is_scalar(a2))
        // The result fits in a scalar too; no multiprecision temporaries are needed.
        return lean_box(std::gcd(n1, lean_unbox(a2)));
      if (n1 == 0) { lean_inc(a2); return a2; }
      if (n1 == 1) return lean_box(1);
      return mpz_to_nat(gcd(mpz::of_size_t(n1), mpz_value(a2)));
    } else {
      if (lean_is_scalar(a2)) {
        size_t n2 = lean_unbox(a2);
        if (n2 == 0) { lean_inc(a1); return a1; }
        if (n2 == 1) return lean_box(1);
        return mpz_to_nat(gcd(mpz_value(a1), mpz::of_size_t(n2)));
      }
      return mpz_to_nat(gcd(mpz_value(a1), mpz_value(a2)));
    }
}

// Compiled `Rat.add`, `Rat.sub` and `Rat.mul`, under the names compiled code already calls. The definitions stay in
// `Init/Data/Rat/Basic.lean` for the kernel and for proofs. The simplex algorithm of `linarith` does this arithmetic
// by the hundred million, on small values, where a gcd of a denominator of 1 and a new cell per result are avoidable.
namespace {
struct small_rat {
    int64_t num;
    size_t den;
};

// With a numerator in the range of a small `Int` and a denominator below this, no sum of products overflows.
constexpr size_t small_rat_den_limit = size_t(1) << 31;

inline b_obj_arg rat_num(b_obj_arg r) { return lean_ctor_get(r, 0); }
inline b_obj_arg rat_den(b_obj_arg r) { return lean_ctor_get(r, 1); }

inline bool is_small_rat(b_obj_arg r) {
    return lean_is_scalar(rat_num(r)) && lean_is_scalar(rat_den(r)) && lean_unbox(rat_den(r)) < small_rat_den_limit;
}

inline small_rat get_small_rat(b_obj_arg r) { return { lean_scalar_to_int64(rat_num(r)), lean_unbox(rat_den(r)) }; }

inline int64_t gcd_abs(int64_t a, size_t b) {
    return static_cast<int64_t>(std::gcd(static_cast<uint64_t>(a < 0 ? -a : a), static_cast<uint64_t>(b)));
}

inline small_rat small_rat_add(small_rat a, small_rat b) {
    if (a.den == 1 && b.den == 1) return { a.num + b.num, 1 };
    size_t g = (a.den == 1 || b.den == 1) ? 1 : std::gcd(a.den, b.den);
    if (g == 1)
        return { a.num * static_cast<int64_t>(b.den) + b.num * static_cast<int64_t>(a.den), a.den * b.den };
    int64_t num = a.num * static_cast<int64_t>(b.den / g) + b.num * static_cast<int64_t>(a.den / g);
    int64_t g1 = gcd_abs(num, g);
    return { num / g1, (a.den / g) * b.den / static_cast<size_t>(g1) };
}

// Mostly a denominator is 1 or the two share no factor, where a division is a waste.
inline small_rat small_rat_mul(small_rat a, small_rat b) {
    if (a.den == 1 && b.den == 1) return { a.num * b.num, 1 };
    int64_t g1 = b.den == 1 ? 1 : gcd_abs(a.num, b.den);
    int64_t g2 = a.den == 1 ? 1 : gcd_abs(b.num, a.den);
    if (g1 == 1 && g2 == 1) return { a.num * b.num, a.den * b.den };
    return { (a.num / g1) * (b.num / g2), (a.den / static_cast<size_t>(g2)) * (b.den / static_cast<size_t>(g1)) };
}

inline obj_res mk_rat(obj_arg num, obj_arg den) {
    object * r = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(r, 0, num);
    lean_ctor_set(r, 1, den);
    return r;
}

// The result in the cell of `cell`, consumed, which holds a small rational: no field needs releasing.
inline obj_res small_rat_in(obj_arg cell, small_rat r) {
    if (!lean_is_exclusive(cell)) {
        lean_dec_ref(cell);
        return mk_rat(lean_int64_to_int(r.num), lean_box(r.den));
    }
    lean_ctor_set(cell, 0, lean_int64_to_int(r.num));
    lean_ctor_set(cell, 1, lean_box(r.den));
    return cell;
}

// A rational whose numerator's magnitude and whose denominator are below 2^63. `Int` keeps only 32 bits inline,
// so many of these hold a big number that fits a machine word.
struct word_rat {
    int64_t num;
    uint64_t den;
};

constexpr uint64_t word_limit = uint64_t(1) << 63;

inline bool word_magnitude(b_obj_arg n, uint64_t & out) {
    mpz const & v = mpz_value(n);
    out = v.get_size_t();
    return v.is_word() && out < word_limit;
}

inline bool int_word(b_obj_arg n, int64_t & out) {
    if (lean_is_scalar(n)) { out = lean_scalar_to_int64(n); return true; }
    uint64_t magnitude;
    if (!word_magnitude(n, magnitude)) return false;
    out = mpz_value(n).is_neg() ? -static_cast<int64_t>(magnitude) : static_cast<int64_t>(magnitude);
    return true;
}

inline bool get_word_rat(b_obj_arg r, word_rat & out) {
    if (!lean_is_scalar(rat_den(r))) return false;  // a denominator that is no scalar is at least 2^63
    out.den = lean_unbox(rat_den(r));
    return int_word(rat_num(r), out.num);
}

inline bool to_word_rat(__int128 num, unsigned __int128 den, word_rat & out) {
    __int128 limit = static_cast<__int128>(word_limit);
    if (num <= -limit || num >= limit || den >= word_limit) return false;
    out = { static_cast<int64_t>(num), static_cast<uint64_t>(den) };
    return true;
}

// `Rat.add` on words with 128-bit intermediates; false when the result leaves the range.
inline bool word_rat_add(word_rat a, word_rat b, word_rat & out) {
    uint64_t g = std::gcd(a.den, b.den);
    __int128 num = static_cast<__int128>(a.num) * (b.den / g) + static_cast<__int128>(b.num) * (a.den / g);
    unsigned __int128 den = static_cast<unsigned __int128>(a.den / g) * b.den;
    if (g != 1) {
        unsigned __int128 magnitude = num < 0 ? -num : num;
        uint64_t g1 = std::gcd(static_cast<uint64_t>(magnitude % g), g);
        num /= g1;
        den /= g1;
    }
    return to_word_rat(num, den, out);
}

inline bool word_rat_mul(word_rat a, word_rat b, word_rat & out) {
    int64_t g1 = gcd_abs(a.num, b.den);
    int64_t g2 = gcd_abs(b.num, a.den);
    __int128 num = static_cast<__int128>(a.num / g1) * (b.num / g2);
    unsigned __int128 den = static_cast<unsigned __int128>(a.den / g2) * (b.den / g1);
    return to_word_rat(num, den, out);
}

// The result in the cell of `cell`, consumed, whose fields may be big numbers.
inline obj_res word_rat_in(obj_arg cell, word_rat r) {
    obj_res num = lean_int64_to_int(r.num);
    obj_res den = lean_usize_to_nat(r.den);
    if (!lean_is_exclusive(cell)) {
        lean_dec_ref(cell);
        return mk_rat(num, den);
    }
    lean_dec(rat_num(cell));
    lean_dec(rat_den(cell));
    lean_ctor_set(cell, 0, num);
    lean_ctor_set(cell, 1, den);
    return cell;
}

inline mpz obj_to_int_mpz(b_obj_arg x) {
    return lean_is_scalar(x) ? mpz(lean_scalar_to_int(x)) : mpz_value(x);
}

inline mpz obj_to_nat_mpz(b_obj_arg x) {
    return lean_is_scalar(x) ? mpz::of_size_t(lean_unbox(x)) : mpz_value(x);
}

inline object * mpz_to_int_move(mpz && m) {
    if (m < LEAN_MIN_SMALL_INT || m > LEAN_MAX_SMALL_INT)
        return alloc_mpz_move(std::move(m));
    else
        return lean_box(static_cast<unsigned>(m.get_int()));
}

obj_res rat_add_big(b_obj_arg a, b_obj_arg b, bool subtract) {
    mpz an = obj_to_int_mpz(rat_num(a));
    mpz bn = obj_to_int_mpz(rat_num(b));
    mpz ad = obj_to_nat_mpz(rat_den(a));
    mpz bd = obj_to_nat_mpz(rat_den(b));
    mpz g = gcd(ad, bd);
    if (g == 1u) {
        mpz num = subtract ? (an * bd - bn * ad) : (an * bd + bn * ad);
        mpz den = ad * bd;
        return mk_rat(mpz_to_int_move(std::move(num)), mpz_to_nat(std::move(den)));
    }
    mpz ad_g = mpz::divexact(ad, g);
    mpz bd_g = mpz::divexact(bd, g);
    mpz num = subtract ? (an * bd_g - bn * ad_g) : (an * bd_g + bn * ad_g);
    mpz den = ad_g * bd;
    mpz g1 = gcd(abs(num), g);
    if (g1 != 1u) {
        num = mpz::divexact(num, g1);
        den = mpz::divexact(den, g1);
    }
    return mk_rat(mpz_to_int_move(std::move(num)), mpz_to_nat(std::move(den)));
}

obj_res rat_mul_big(b_obj_arg a, b_obj_arg b) {
    mpz an = obj_to_int_mpz(rat_num(a));
    mpz bn = obj_to_int_mpz(rat_num(b));
    mpz ad = obj_to_nat_mpz(rat_den(a));
    mpz bd = obj_to_nat_mpz(rat_den(b));
    mpz g1 = gcd(abs(an), bd);
    mpz g2 = gcd(abs(bn), ad);
    if (g1 != 1u) {
        an = mpz::divexact(an, g1);
        bd = mpz::divexact(bd, g1);
    }
    if (g2 != 1u) {
        bn = mpz::divexact(bn, g2);
        ad = mpz::divexact(ad, g2);
    }
    return mk_rat(mpz_to_int_move(an * bn), mpz_to_nat(ad * bd));
}

obj_res rat_add_owned(obj_arg a, obj_arg b, bool subtract) {
    if (LEAN_LIKELY(is_small_rat(a) && is_small_rat(b))) {
        small_rat x = get_small_rat(a);
        small_rat y = get_small_rat(b);
        if (subtract) y.num = -y.num;
        lean_dec_ref(b);
        return small_rat_in(a, small_rat_add(x, y));
    }
    word_rat x, y, sum;
    if (get_word_rat(a, x) && get_word_rat(b, y) && word_rat_add(x, { subtract ? -y.num : y.num, y.den }, sum)) {
        lean_dec_ref(b);
        return word_rat_in(a, sum);
    }
    obj_res r = rat_add_big(a, b, subtract);
    lean_dec_ref(a);
    lean_dec_ref(b);
    return r;
}
}

extern "C" LEAN_EXPORT obj_res l_Rat_add(obj_arg a, obj_arg b) { return rat_add_owned(a, b, false); }

extern "C" LEAN_EXPORT obj_res l_Rat_sub(obj_arg a, obj_arg b) { return rat_add_owned(a, b, true); }

extern "C" LEAN_EXPORT obj_res l_Rat_mul(b_obj_arg a, obj_arg b) {
    if (LEAN_LIKELY(is_small_rat(a) && is_small_rat(b)))
        return small_rat_in(b, small_rat_mul(get_small_rat(a), get_small_rat(b)));
    word_rat x, y, product;
    if (get_word_rat(a, x) && get_word_rat(b, y) && word_rat_mul(x, y, product))
        return word_rat_in(b, product);
    obj_res r = rat_mul_big(a, b);
    lean_dec_ref(b);
    return r;
}

// Whether `r` is a small rational: a numerator that is a small `Int` and a denominator below the limit.
inline bool fits_small_rat(small_rat r) {
    return LEAN_MIN_SMALL_INT <= r.num && r.num <= LEAN_MAX_SMALL_INT && r.den < small_rat_den_limit;
}

// `a - c * b` in one step, consuming `a` only. The product is never put in a cell; with small values it is formed
// and taken away in machine words, with larger ones in 128-bit intermediates, and otherwise by the two operations.
extern "C" LEAN_EXPORT obj_res lean_turbo_rat_sub_mul(obj_arg a, b_obj_arg c, b_obj_arg b) {
    if (LEAN_LIKELY(is_small_rat(a) && is_small_rat(c) && is_small_rat(b))) {
        small_rat product = small_rat_mul(get_small_rat(c), get_small_rat(b));
        small_rat negated = { -product.num, product.den };
        if (fits_small_rat(negated)) return small_rat_in(a, small_rat_add(get_small_rat(a), negated));
        small_rat x = get_small_rat(a);
        word_rat difference;
        if (word_rat_add({x.num, x.den}, {negated.num, negated.den}, difference)) return word_rat_in(a, difference);
    }
    word_rat wa, wc, wb, product, difference;
    if (get_word_rat(a, wa) && get_word_rat(c, wc) && get_word_rat(b, wb) &&
        word_rat_mul(wc, wb, product) &&
        word_rat_add(wa, { -product.num, product.den }, difference)) {
        return word_rat_in(a, difference);
    }
    lean_inc(b);
    return l_Rat_sub(a, l_Rat_mul(c, b));
}

extern "C" LEAN_EXPORT lean_obj_res lean_nat_log2(b_lean_obj_arg a) {
    if (lean_is_scalar(a)) {
      return lean_box(lean_usize_log2(lean_unbox(a)));
    } else {
      return lean_box(mpz_value(a).log2());
    }
}

extern "C" LEAN_EXPORT size_t lean_nat_size_in_bytes(b_lean_obj_arg a) {
    if (lean_is_scalar(a))
        return sizeof(size_t); // a scalar occupies one machine word
    return mpz_value(a).size_in_bytes();
}

// =======================================
// Integers

inline object * mpz_to_int_core(mpz const & m) {
    lean_assert(m < LEAN_MIN_SMALL_INT || m > LEAN_MAX_SMALL_INT);
    return alloc_mpz(m);
}

inline object * mpz_to_int_core(mpz && m) {
    lean_assert(m < LEAN_MIN_SMALL_INT || m > LEAN_MAX_SMALL_INT);
    return alloc_mpz_move(std::move(m));
}

static object * mpz_to_int(mpz && m) {
    if (m < LEAN_MIN_SMALL_INT || m > LEAN_MAX_SMALL_INT)
        return mpz_to_int_core(std::move(m));
    else
        return lean_box(static_cast<unsigned>(m.get_int()));
}

extern "C" LEAN_EXPORT lean_obj_res lean_big_int_to_nat(lean_obj_arg a) {
    lean_assert(!lean_is_scalar(a));
    mpz const & m = mpz_value(a);
    if (m.is_size_t() && m.get_size_t() <= LEAN_MAX_SMALL_NAT) {
        size_t v = m.get_size_t();
        lean_dec_ref(a);
        return lean_box(v);
    }
    return a;
}

extern "C" LEAN_EXPORT object * lean_cstr_to_int(char const * n) {
    return mpz_to_int(mpz(n));
}

extern "C" LEAN_EXPORT object * lean_big_int_to_int(int n) {
    return alloc_mpz_move(mpz(n));
}

extern "C" LEAN_EXPORT object * lean_big_size_t_to_int(size_t n) {
    return alloc_mpz_move(mpz::of_size_t(n));
}

extern "C" LEAN_EXPORT object * lean_big_int64_to_int(int64_t n) {
    if (LEAN_LIKELY(LEAN_MIN_SMALL_INT <= n && n <= LEAN_MAX_SMALL_INT)) {
        return lean_box(static_cast<unsigned>(static_cast<int>(n)));
    } else {
        return mpz_to_int_core(mpz(n));
    }
}

extern "C" LEAN_EXPORT object * lean_int_big_neg(object * a) {
    int64_t x;
    if (int_word(a, x)) {
        return lean_int64_to_int(-x);
    }
    return mpz_to_int(neg(mpz_value(a)));
}

extern "C" LEAN_EXPORT object * lean_int_big_add(object * a1, object * a2) {
#if defined(__GNUC__) || defined(__clang__)
    int64_t x, y, r;
    if (int_word(a1, x) && int_word(a2, y) && !__builtin_add_overflow(x, y, &r)) {
        return lean_int64_to_int(r);
    }
#endif
    if (lean_is_scalar(a1))
        return mpz_to_int(lean_scalar_to_int(a1) + mpz_value(a2));
    else if (lean_is_scalar(a2))
        return mpz_to_int(mpz_value(a1) + lean_scalar_to_int(a2));
    else
        return mpz_to_int(mpz_value(a1) + mpz_value(a2));
}

extern "C" LEAN_EXPORT object * lean_int_big_sub(object * a1, object * a2) {
#if defined(__GNUC__) || defined(__clang__)
    int64_t x, y, r;
    if (int_word(a1, x) && int_word(a2, y) && !__builtin_sub_overflow(x, y, &r)) {
        return lean_int64_to_int(r);
    }
#endif
    if (lean_is_scalar(a1))
        return mpz_to_int(lean_scalar_to_int(a1) - mpz_value(a2));
    else if (lean_is_scalar(a2))
        return mpz_to_int(mpz_value(a1) - lean_scalar_to_int(a2));
    else
        return mpz_to_int(mpz_value(a1) - mpz_value(a2));
}

extern "C" LEAN_EXPORT object * lean_int_big_mul(object * a1, object * a2) {
#if defined(__GNUC__) || defined(__clang__)
    int64_t x, y, r;
    if (int_word(a1, x) && int_word(a2, y) && !__builtin_mul_overflow(x, y, &r)) {
        return lean_int64_to_int(r);
    }
#endif
    if (lean_is_scalar(a1))
        return mpz_to_int(lean_scalar_to_int(a1) * mpz_value(a2));
    else if (lean_is_scalar(a2))
        return mpz_to_int(mpz_value(a1) * lean_scalar_to_int(a2));
    else
        return mpz_to_int(mpz_value(a1) * mpz_value(a2));
}

extern "C" LEAN_EXPORT object * lean_int_big_div(object * a1, object * a2) {
    int64_t x, y;
    if (int_word(a1, x) && int_word(a2, y)) {
        return y == 0 ? lean_box(0) : lean_int64_to_int(x / y);
    }
    if (lean_is_scalar(a1)) {
        return mpz_to_int(lean_scalar_to_int(a1) / mpz_value(a2));
    } else if (lean_is_scalar(a2)) {
        int d = lean_scalar_to_int(a2);
        if (d == 0)
            return a2;
        else
            return mpz_to_int(mpz_value(a1) / d);
    } else {
        return mpz_to_int(mpz_value(a1) / mpz_value(a2));
    }
}

extern "C" LEAN_EXPORT object * lean_int_big_div_exact(object * a1, object * a2) {
    lean_assert(!lean_is_scalar(a1) || !lean_is_scalar(a2));
    int64_t x, y;
    if (int_word(a1, x) && int_word(a2, y)) {
        lean_assert(y != 0);
        return lean_int64_to_int(x / y);
    }
    if (lean_is_scalar(a1)) {
        // a1 is scalar, a2 isn't but a2 divides a1
        // two possibilities:
        // 1. a1 = 0 -> return 0 or
        // 2. a1 = LEAN_MIN_SMALL_INT and a2 = LEAN_MAX_SMALL_INT + 1 = -a1 -> return -1
        int n = lean_scalar_to_int(a1);
        return n == 0 ? a1 : lean_box(static_cast<unsigned>(-1));
    } else if (lean_is_scalar(a2)) {
        int d = lean_scalar_to_int(a2);
        lean_assert(d != 0);
        return mpz_to_int(mpz::divexact(mpz_value(a1), mpz(d)));
    } else {
        return mpz_to_int(mpz::divexact(mpz_value(a1), mpz_value(a2)));
    }
}

extern "C" LEAN_EXPORT object * lean_int_big_mod(object * a1, object * a2) {
    int64_t x, y;
    if (int_word(a1, x) && int_word(a2, y)) {
        if (y == 0) {
            lean_inc(a1);
            return a1;
        }
        return lean_int64_to_int(x % y);
    }
    if (lean_is_scalar(a1)) {
        return mpz_to_int(mpz(lean_scalar_to_int(a1)) % mpz_value(a2));
    } else if (lean_is_scalar(a2)) {
        int i2 = lean_scalar_to_int(a2);
        if (i2 == 0) {
            lean_inc(a1);
            return a1;
        } else {
            return mpz_to_int(mpz_value(a1) % mpz(i2));
        }
    } else {
        return mpz_to_int(mpz_value(a1) % mpz_value(a2));
    }
}

extern "C" LEAN_EXPORT object * lean_int_big_ediv(object * a1, object * a2) {
    int64_t x, y;
    if (int_word(a1, x) && int_word(a2, y)) {
        if (y == 0) return lean_box(0);
        int64_t q = x / y;
        int64_t r = x % y;
        if (r < 0) q += (y > 0 ? -1 : 1);
        return lean_int64_to_int(q);
    }
    if (lean_is_scalar(a1)) {
        return mpz_to_int(mpz::ediv(lean_scalar_to_int(a1), mpz_value(a2)));
    } else if (lean_is_scalar(a2)) {
        int d = lean_scalar_to_int(a2);
        if (d == 0)
            return a2;
        else
            return mpz_to_int(mpz::ediv(mpz_value(a1), d));
    } else {
        return mpz_to_int(mpz::ediv(mpz_value(a1), mpz_value(a2)));
    }
}

extern "C" LEAN_EXPORT object * lean_int_big_emod(object * a1, object * a2) {
    int64_t x, y;
    if (int_word(a1, x) && int_word(a2, y)) {
        if (y == 0) {
            lean_inc(a1);
            return a1;
        }
        int64_t r = x % y;
        if (r < 0) r += (y > 0 ? y : -y);
        return lean_int64_to_int(r);
    }
    if (lean_is_scalar(a1)) {
        return mpz_to_int(mpz::emod(lean_scalar_to_int(a1), mpz_value(a2)));
    } else if (lean_is_scalar(a2)) {
        int i2 = lean_scalar_to_int(a2);
        if (i2 == 0) {
            lean_inc(a1);
            return a1;
        } else {
            return mpz_to_int(mpz::emod(mpz_value(a1), i2));
        }
    } else {
        return mpz_to_int(mpz::emod(mpz_value(a1), mpz_value(a2)));
    }
}

extern "C" LEAN_EXPORT bool lean_int_big_eq(object * a1, object * a2) {
    if (lean_is_scalar(a1)) {
        lean_assert(lean_scalar_to_int(a1) != mpz_value(a2))
        return false;
    } else if (lean_is_scalar(a2)) {
        lean_assert(mpz_value(a1) != lean_scalar_to_int(a2))
        return false;
    } else {
        int64_t x, y;
        if (int_word(a1, x) && int_word(a2, y)) {
            return x == y;
        }
        return mpz_value(a1) == mpz_value(a2);
    }
}

extern "C" LEAN_EXPORT bool lean_int_big_le(object * a1, object * a2) {
    int64_t x, y;
    if (int_word(a1, x) && int_word(a2, y)) {
        return x <= y;
    }
    if (lean_is_scalar(a1)) {
        return lean_scalar_to_int(a1) <= mpz_value(a2);
    } else if (lean_is_scalar(a2)) {
        return mpz_value(a1) <= lean_scalar_to_int(a2);
    } else {
        return mpz_value(a1) <= mpz_value(a2);
    }
}

extern "C" LEAN_EXPORT bool lean_int_big_lt(object * a1, object * a2) {
    int64_t x, y;
    if (int_word(a1, x) && int_word(a2, y)) {
        return x < y;
    }
    if (lean_is_scalar(a1)) {
        return lean_scalar_to_int(a1) < mpz_value(a2);
    } else if (lean_is_scalar(a2)) {
        return mpz_value(a1) < lean_scalar_to_int(a2);
    } else {
        return mpz_value(a1) < mpz_value(a2);
    }
}

extern "C" LEAN_EXPORT bool lean_int_big_nonneg(object * a) {
    return mpz_value(a) >= 0;
}

// =======================================
// UInt

extern "C" LEAN_EXPORT uint8 lean_uint8_of_big_nat(b_obj_arg a) {
    return mpz_value(a).mod8();
}

extern "C" LEAN_EXPORT uint16 lean_uint16_of_big_nat(b_obj_arg a) {
    return mpz_value(a).mod16();
}

extern "C" LEAN_EXPORT uint32 lean_uint32_of_big_nat(b_obj_arg a) {
    return mpz_value(a).mod32();
}

extern "C" LEAN_EXPORT uint64 lean_uint64_of_big_nat(b_obj_arg a) {
    return mpz_value(a).mod64();
}

extern "C" LEAN_EXPORT uint64 lean_uint64_mix_hash(uint64 a1, uint64 a2) {
  return hash(a1, a2);
}

extern "C" LEAN_EXPORT usize lean_usize_of_big_nat(b_obj_arg a) {
    return mpz_value(a).get_size_t();
}

// =======================================
// IntX

extern "C" LEAN_EXPORT int8 lean_int8_of_big_int(b_obj_arg a) {
    return mpz_value(a).smod8();
}

extern "C" LEAN_EXPORT int16 lean_int16_of_big_int(b_obj_arg a) {
    return mpz_value(a).smod16();
}

extern "C" LEAN_EXPORT int32 lean_int32_of_big_int(b_obj_arg a) {
    return mpz_value(a).smod32();
}

extern "C" LEAN_EXPORT int64 lean_int64_of_big_int(b_obj_arg a) {
    return mpz_value(a).smod64();
}

extern "C" LEAN_EXPORT isize lean_isize_of_big_int(b_obj_arg a) {
    if (sizeof(ptrdiff_t) == 8) {
        return static_cast<isize>(mpz_value(a).smod64());
    } else {
        // We assert in int.h that the size of ptrdiff_t is 8 or 4.
        return static_cast<isize>(mpz_value(a).smod32());
    }
}

// =======================================
// Float

extern "C" LEAN_EXPORT lean_obj_res lean_float_to_string(double a) {
    if (isnan(a))
        // override NaN because we don't want NaNs to be distinguishable
        // because the sign bit / payload bits can be architecture-dependent
        return mk_ascii_string_unchecked("NaN");
    else
        return mk_ascii_string_unchecked(std::to_string(a));
}

extern "C" LEAN_EXPORT double lean_float_scaleb(double a, b_lean_obj_arg b) {
   if (lean_is_scalar(b)) {
     return scalbn(a, lean_scalar_to_int(b));
   } else if (a == 0 || mpz_value(b).is_neg()) {
     return 0;
   } else {
     return a * (1.0 / 0.0);
   }
}

extern "C" LEAN_EXPORT uint8_t lean_float_isnan(double a) { return (bool) isnan(a); }
extern "C" LEAN_EXPORT uint8_t lean_float_isfinite(double a) { return (bool) isfinite(a); }
extern "C" LEAN_EXPORT uint8_t lean_float_isinf(double a) { return (bool) isinf(a); }
extern "C" LEAN_EXPORT obj_res lean_float_frexp(double a) {
    object* r = lean_alloc_ctor(0, 2, 0);
    int exp;
    lean_ctor_set(r, 0, lean_box_float(frexp(a, &exp)));
    lean_ctor_set(r, 1, isfinite(a) ? lean_int_to_int(exp) : lean_box(0));
    return r;
}

extern "C" LEAN_EXPORT double lean_float_of_bits(uint64_t u)
{
    static_assert(sizeof(double) == sizeof(u), "`double` unexpected size.");
    double ret = std::bit_cast<double>(u);
    if (isnan(ret)) return std::numeric_limits<double>::quiet_NaN();
    return ret;
}

// We use a specific bit pattern instead of `std::numeric_limits<double>::quiet_NaN()` because
// the returned bit pattern needs to match exactly with what we return in the logical model and
// the exact value of `quiet_NaN` is implementation-defined.
constexpr uint64_t quietNaN64 = 0x7ff8000000000000;

extern "C" LEAN_EXPORT uint64_t lean_float_to_bits(double d)
{
    if (isnan(d)) return quietNaN64;
    return std::bit_cast<uint64_t>(d);
}

// =======================================
// Float32

extern "C" LEAN_EXPORT lean_obj_res lean_float32_to_string(float a) {
    if (isnan(a))
        // override NaN because we don't want NaNs to be distinguishable
        // because the sign bit / payload bits can be architecture-dependent
        return mk_ascii_string_unchecked("NaN");
    else
        return mk_ascii_string_unchecked(std::to_string(a));
}

extern "C" LEAN_EXPORT float lean_float32_scaleb(float a, b_lean_obj_arg b) {
   if (lean_is_scalar(b)) {
     return scalbn(a, lean_scalar_to_int(b));
   } else if (a == 0 || mpz_value(b).is_neg()) {
     return 0;
   } else {
     return a * (1.0 / 0.0);
   }
}

extern "C" LEAN_EXPORT uint8_t lean_float32_isnan(float a) { return (bool) isnan(a); }
extern "C" LEAN_EXPORT uint8_t lean_float32_isfinite(float a) { return (bool) isfinite(a); }
extern "C" LEAN_EXPORT uint8_t lean_float32_isinf(float a) { return (bool) isinf(a); }
extern "C" LEAN_EXPORT obj_res lean_float32_frexp(float a) {
    object* r = lean_alloc_ctor(0, 2, 0);
    int exp;
    lean_ctor_set(r, 0, lean_box_float32(frexp(a, &exp)));
    lean_ctor_set(r, 1, isfinite(a) ? lean_int_to_int(exp) : lean_box(0));
    return r;
}

extern "C" LEAN_EXPORT float lean_float32_of_bits(uint32_t u)
{
    static_assert(sizeof(float) == sizeof(u), "`float` unexpected size.");
    float ret = std::bit_cast<float>(u);
    if (isnan(ret)) ret = std::numeric_limits<float>::quiet_NaN();
    return ret;
}

// We use a specific bit pattern instead of `std::numeric_limits<float>::quiet_NaN()` because
// the returned bit pattern needs to match exactly with what we return in the logical model and
// the exact value of `quiet_NaN` is implementation-defined.
constexpr uint32_t quietNaN32 = 0x7fc00000;

extern "C" LEAN_EXPORT uint32_t lean_float32_to_bits(float d)
{
    if (isnan(d)) return quietNaN32;
    return std::bit_cast<uint32_t>(d);
}

static bool should_abort_on_nonlinearity() {
#ifdef LEAN_EMSCRIPTEN
    return false;
#else
    return std::getenv("LEAN_ABORT_ON_NONLINEAR");
#endif
}

// =======================================
// Strings

static inline char * w_string_cstr(object * o) { lean_assert(lean_is_string(o)); return lean_to_string(o)->m_data; }

static object * string_ensure_capacity(object * o, size_t extra) {
    lean_assert(is_exclusive(o));
    size_t sz  = string_size(o);
    size_t cap = string_capacity(o);
    if (sz + extra > cap) {
        object * new_o = alloc_string(sz, cap + sz + extra, string_len(o));
        lean_assert(string_capacity(new_o) >= sz + extra);
        if (lean_string_is_marked_linear(o)) lean_string_mark_linear_core(new_o);
        memcpy(w_string_cstr(new_o), string_cstr(o), sz);
        lean_dealloc(o, lean_string_byte_size(o));
        return new_o;
    } else {
        return o;
    }
}

extern "C" LEAN_EXPORT object * lean_mk_string_unchecked(char const * s, size_t sz, size_t len) {
    size_t rsz = sz + 1;
    object * r = lean_alloc_string(rsz, rsz, len);
    memcpy(w_string_cstr(r), s, sz);
    w_string_cstr(r)[sz] = 0;
    return r;
}

object * lean_mk_string_lossy_recover(char const * s, size_t sz, size_t pos, size_t i) {
    std::string str(s, pos);
    size_t start = pos;
    while (pos < sz) {
        if (!validate_utf8_one((const uint8_t *)s, sz, pos)) {
            str.append(s + start, pos - start);
            str.append("\ufffd"); // U+FFFD REPLACEMENT CHARACTER
            do pos++; while (pos < sz && (s[pos] & 0xc0) == 0x80);
            start = pos;
        }
        i++;
    }
    str.append(s + start, pos - start);
    return lean_mk_string_unchecked(str.data(), str.size(), i);
}

extern "C" LEAN_EXPORT object * lean_mk_string_from_bytes(char const * s, size_t sz) {
    size_t pos = 0, i = 0;
    if (validate_utf8((const uint8_t *)s, sz, pos, i)) {
        return lean_mk_string_unchecked(s, pos, i);
    } else {
        return lean_mk_string_lossy_recover(s, sz, pos, i);
    }
}

extern "C" LEAN_EXPORT object * lean_mk_string_from_bytes_unchecked(char const * s, size_t sz) {
    return lean_mk_string_unchecked(s, sz, utf8_strlen(s, sz));
}

extern "C" LEAN_EXPORT object * lean_mk_string(char const * s) {
    return lean_mk_string_from_bytes(s, strlen(s));
}

extern "C" LEAN_EXPORT object * lean_mk_ascii_string_unchecked(char const * s) {
    size_t len = strlen(s);
    return lean_mk_string_unchecked(s, len, len);
}

extern "C" LEAN_EXPORT obj_res lean_decode_lossy_utf8(b_obj_arg a) {
    return lean_mk_string_from_bytes(reinterpret_cast<char *>(lean_sarray_cptr(a)), lean_sarray_size(a));
}

extern "C" LEAN_EXPORT obj_res lean_string_from_utf8_unchecked(obj_arg a) {
    obj_res ret = lean_mk_string_from_bytes_unchecked(reinterpret_cast<char *>(lean_sarray_cptr(a)), lean_sarray_size(a));
    lean_dec(a);
    return ret;
}

extern "C" LEAN_EXPORT uint8 lean_string_validate_utf8(b_obj_arg a) {
    size_t pos = 0, i = 0;
    return validate_utf8(lean_sarray_cptr(a), lean_sarray_size(a), pos, i);
}

extern "C" LEAN_EXPORT obj_res lean_string_to_utf8(b_obj_arg s) {
    size_t sz = lean_string_size(s) - 1;
    obj_res r = lean_alloc_sarray(1, sz, sz);
    memcpy(lean_sarray_cptr(r), lean_string_cstr(s), sz);
    return r;
}

object * mk_string(std::string const & s) {
    return lean_mk_string_from_bytes(s.data(), s.size());
}

object * mk_ascii_string_unchecked(std::string const & s) {
    return lean_mk_string_unchecked(s.data(), s.size(), s.size());
}

std::string string_to_std(b_obj_arg o) {
    lean_assert(string_size(o) > 0);
    return std::string(w_string_cstr(o), lean_string_size(o) - 1);
}

static size_t mk_capacity(size_t sz) {
    return sz*2;
}

static void check_string_linearity(b_obj_arg s) {
    if (lean_string_is_marked_linear(s) && should_abort_on_nonlinearity()) {
        lean_internal_panic("string marked by `String.markLinear` was used non-linearly");
    }
}

extern "C" LEAN_EXPORT obj_res lean_copy_string(obj_arg s, size_t cap) {
    size_t sz  = lean_string_size(s);
    lean_assert(cap >= sz);
    object * r = lean_alloc_string(sz, cap, lean_string_len(s));
    if (lean_string_is_marked_linear(s)) lean_string_mark_linear_core(r);
    memcpy(w_string_cstr(r), lean_string_cstr(s), sz);
    lean_dec_ref(s);
    return r;
}

__attribute__((noinline))
extern "C" LEAN_EXPORT obj_res lean_copy_string_nonlinear(obj_arg s, size_t cap) {
    check_string_linearity(s);
    return lean_copy_string(s, cap);
}

extern "C" LEAN_EXPORT object * lean_string_push(object * s, unsigned c) {
    size_t sz  = lean_string_size(s);
    object * r;
    if (!lean_is_exclusive(s)) {
        r = lean_copy_string_nonlinear(s, mk_capacity(sz+5));
    } else {
        r = string_ensure_capacity(s, 5);
    }
    unsigned consumed = push_unicode_scalar(w_string_cstr(r) + sz - 1, c);
    lean_to_string(r)->m_size   = sz + consumed;
    lean_to_string(r)->m_length++;
    w_string_cstr(r)[sz + consumed - 1] = 0;
    return r;
}

extern "C" LEAN_EXPORT object * lean_string_append(object * s1, object * s2) {
    size_t sz1      = lean_string_size(s1);
    size_t sz2      = lean_string_size(s2);
    size_t len1     = lean_string_len(s1);
    size_t len2     = lean_string_len(s2);
    size_t new_len  = len1 + len2;
    size_t new_sz   = sz1 + sz2 - 1;
    object * r;
    if (!lean_is_exclusive(s1)) {
        r = lean_copy_string_nonlinear(s1, mk_capacity(new_sz));
    } else {
        lean_assert(s1 != s2);
        r = string_ensure_capacity(s1, sz2-1);
    }
    memcpy(w_string_cstr(r) + sz1 - 1, lean_string_cstr(s2), sz2 - 1);
    lean_to_string(r)->m_size   = new_sz;
    lean_to_string(r)->m_length = new_len;
    w_string_cstr(r)[new_sz - 1] = 0;
    return r;
}

static inline bool string_bytes_eq(char const * p1, char const * p2, size_t sz) {
    if (sz <= 8) {
        if (sz >= 4) {
            uint32_t a1, a2, b1, b2;
            std::memcpy(&a1, p1, 4);
            std::memcpy(&a2, p2, 4);
            std::memcpy(&b1, p1 + sz - 4, 4);
            std::memcpy(&b2, p2 + sz - 4, 4);
            return ((a1 ^ a2) | (b1 ^ b2)) == 0;
        }
        if (sz == 3) {
            uint16_t a1, a2;
            std::memcpy(&a1, p1, 2);
            std::memcpy(&a2, p2, 2);
            return a1 == a2;
        }
        return sz <= 1 || p1[0] == p2[0];
    }
    if (sz <= 16) {
        uint64_t a1, a2, b1, b2;
        std::memcpy(&a1, p1, 8);
        std::memcpy(&a2, p2, 8);
        std::memcpy(&b1, p1 + sz - 8, 8);
        std::memcpy(&b2, p2 + sz - 8, 8);
        return ((a1 ^ a2) | (b1 ^ b2)) == 0;
    }
    if (sz <= 64) {
        size_t off = 0;
        do {
            uint64_t a1, a2;
            std::memcpy(&a1, p1 + off, 8);
            std::memcpy(&a2, p2 + off, 8);
            if (a1 != a2) return false;
            off += 8;
        } while (off + 8 < sz);
        uint64_t b1, b2;
        std::memcpy(&b1, p1 + sz - 8, 8);
        std::memcpy(&b2, p2 + sz - 8, 8);
        return b1 == b2;
    }
    return std::memcmp(p1, p2, sz) == 0;
}

static inline int string_bytes_cmp(char const * p1, size_t sz1, char const * p2, size_t sz2) {
    size_t min_sz = sz1 < sz2 ? sz1 : sz2;
    if (min_sz == 0) {
        return (sz1 > sz2) - (sz1 < sz2);
    }
    unsigned char c1 = static_cast<unsigned char>(p1[0]);
    unsigned char c2 = static_cast<unsigned char>(p2[0]);
    if (c1 != c2) {
        return c1 < c2 ? -1 : 1;
    }
#if defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
    if (min_sz >= 8) {
        if (min_sz <= 64) {
            size_t off = 0;
            do {
                uint64_t w1, w2;
                std::memcpy(&w1, p1 + off, 8);
                std::memcpy(&w2, p2 + off, 8);
                if (w1 != w2) {
                    return __builtin_bswap64(w1) < __builtin_bswap64(w2) ? -1 : 1;
                }
                off += 8;
            } while (off + 8 <= min_sz);
            if (off < min_sz) {
                uint64_t w1, w2;
                std::memcpy(&w1, p1 + min_sz - 8, 8);
                std::memcpy(&w2, p2 + min_sz - 8, 8);
                if (w1 != w2) {
                    return __builtin_bswap64(w1) < __builtin_bswap64(w2) ? -1 : 1;
                }
            }
            return (sz1 > sz2) - (sz1 < sz2);
        }
        uint64_t w1, w2;
        std::memcpy(&w1, p1, 8);
        std::memcpy(&w2, p2, 8);
        if (w1 != w2) {
            return __builtin_bswap64(w1) < __builtin_bswap64(w2) ? -1 : 1;
        }
        int r = std::memcmp(p1 + 8, p2 + 8, min_sz - 8);
        if (r != 0) return r;
        return (sz1 > sz2) - (sz1 < sz2);
    }
    if (min_sz >= 4) {
        uint32_t w1, w2;
        std::memcpy(&w1, p1, 4);
        std::memcpy(&w2, p2, 4);
        if (w1 != w2) {
            return __builtin_bswap32(w1) < __builtin_bswap32(w2) ? -1 : 1;
        }
        if (min_sz > 4) {
            std::memcpy(&w1, p1 + min_sz - 4, 4);
            std::memcpy(&w2, p2 + min_sz - 4, 4);
            if (w1 != w2) {
                return __builtin_bswap32(w1) < __builtin_bswap32(w2) ? -1 : 1;
            }
        }
        return (sz1 > sz2) - (sz1 < sz2);
    }
    for (size_t i = 1; i < min_sz; ++i) {
        unsigned char a = static_cast<unsigned char>(p1[i]);
        unsigned char b = static_cast<unsigned char>(p2[i]);
        if (a != b) return a < b ? -1 : 1;
    }
    return (sz1 > sz2) - (sz1 < sz2);
#else
    int r = std::memcmp(p1, p2, min_sz);
    if (r != 0) return r;
    return (sz1 > sz2) - (sz1 < sz2);
#endif
}

extern "C" LEAN_EXPORT bool lean_string_eq_cold(b_lean_obj_arg s1, b_lean_obj_arg s2) {
    return string_bytes_eq(lean_string_cstr(s1), lean_string_cstr(s2), lean_string_size(s1));
}

extern "C" LEAN_EXPORT bool lean_sarray_eq_cold(b_lean_obj_arg a1, b_lean_obj_arg a2) {
    size_t len = lean_sarray_elem_size(a1) * lean_sarray_size(a1);
    return std::memcmp(lean_sarray_cptr(a1), lean_sarray_cptr(a2), len) == 0;
}

bool string_eq(object * s1, char const * s2) {
    size_t sz = lean_string_size(s1);
    if (sz != strlen(s2) + 1)
        return false;
    return string_bytes_eq(lean_string_cstr(s1), s2, sz);
}

extern "C" LEAN_EXPORT bool lean_string_lt(object * s1, object * s2) {
    if (s1 == s2) return false;
    return string_bytes_cmp(lean_string_cstr(s1), lean_string_size(s1) - 1,
                            lean_string_cstr(s2), lean_string_size(s2) - 1) < 0;
}

// Constructor indices of `Ordering`: lt = 0, eq = 1, gt = 2.
extern "C" LEAN_EXPORT uint8_t lean_string_compare(b_obj_arg s1, b_obj_arg s2) {
    if (s1 == s2) return 1;
    int r = string_bytes_cmp(lean_string_cstr(s1), lean_string_size(s1) - 1,
                             lean_string_cstr(s2), lean_string_size(s2) - 1);
    if (r < 0) return 0;
    if (r > 0) return 2;
    return 1;
}

static obj_res string_to_list_core(std::string const & s, bool reverse = false) {
    std::vector<unsigned> tmp;
    utf8_decode(s, tmp);
    if (reverse)
        std::reverse(tmp.begin(), tmp.end());
    obj_res  r = lean_box_uint32(0);
    unsigned i = tmp.size();
    while (i > 0) {
        --i;
        obj_res new_r = lean_alloc_ctor(1, 2, 0);
        lean_ctor_set(new_r, 0, lean_box_uint32(tmp[i]));
        lean_ctor_set(new_r, 1, r);
        r = new_r;
    }
    return r;
}

extern "C" LEAN_EXPORT obj_res lean_string_mk(obj_arg cs) {
    std::string s;
    b_obj_arg o = cs;
    size_t len = 0;
    while (!lean_is_scalar(o)) {
        push_unicode_scalar(s, lean_unbox_uint32(lean_ctor_get(o, 0)));
        o = lean_ctor_get(o, 1);
        len++;
    }
    lean_dec(cs);
    return lean_mk_string_unchecked(s.data(), s.size(), len);
}

extern "C" LEAN_EXPORT obj_res lean_string_data(obj_arg s) {
    std::string tmp = string_to_std(s);
    lean_dec_ref(s);
    return string_to_list_core(tmp);
}

static bool lean_string_utf8_get_core(char const * str, usize size, usize i, uint32 & result) {
    unsigned c = static_cast<unsigned char>(str[i]);
    /* zero continuation (0 to 0x7F) */
    if ((c & 0x80) == 0) {
        result = c;
        return true;
    }

    /* one continuation (0x80 to 0x7FF) */
    if ((c & 0xe0) == 0xc0 && i + 1 < size) {
        unsigned c1 = static_cast<unsigned char>(str[i+1]);
        result = ((c & 0x1f) << 6) | (c1 & 0x3f);
        if (result >= 0x80) {
            return true;
        }
    }

    /* two continuations (0x800 to 0xD7FF and 0xE000 to 0xFFFF) */
    if ((c & 0xf0) == 0xe0 && i + 2 < size) {
        unsigned c1 = static_cast<unsigned char>(str[i+1]);
        unsigned c2 = static_cast<unsigned char>(str[i+2]);
        result = ((c & 0x0f) << 12) | ((c1 & 0x3f) << 6) | (c2 & 0x3f);
        if (result >= 0x800 && (result < 0xD800 || result > 0xDFFF)) {
            return true;
        }
    }

    /* three continuations (0x10000 to 0x10FFFF) */
    if ((c & 0xf8) == 0xf0 && i + 3 < size) {
        unsigned c1 = static_cast<unsigned char>(str[i+1]);
        unsigned c2 = static_cast<unsigned char>(str[i+2]);
        unsigned c3 = static_cast<unsigned char>(str[i+3]);
        result = ((c & 0x07) << 18) | ((c1 & 0x3f) << 12) | ((c2 & 0x3f) << 6) | (c3 & 0x3f);
        if (result >= 0x10000 && result <= 0x10FFFF) {
            return true;
        }
    }

    /* invalid UTF-8 encoded string */
    return false;
}

extern "C" LEAN_EXPORT uint32 lean_string_utf8_get(b_obj_arg s, b_obj_arg i0) {
    if (!lean_is_scalar(i0)) {
        /* If `i0` is not a scalar, then it must be > LEAN_MAX_SMALL_NAT,
           and should not be a valid index.

           Recall that LEAN_MAX_SMALL_NAT is 2^31-1 in 32-bit machines and
           2^63 - 1 in 64-bit ones.

           `i0` would only be a valid index if `s` had more than `LEAN_MAX_SMALL_NAT`
           bytes which is unlikely.

           For example, Linux for 64-bit machines can address at most 256 Tb which
           is less than 2^63 - 1.
        */
        return lean_char_default_value();
    }
    usize i = lean_unbox(i0);
    char const * str = lean_string_cstr(s);
    usize size = lean_string_size(s) - 1;
    if (i >= lean_string_size(s) - 1)
        return lean_char_default_value();
    uint32 result;
    if (lean_string_utf8_get_core(str, size, i, result))
        return result;
    else
        return lean_char_default_value();
}

extern "C" LEAN_EXPORT uint32_t lean_string_utf8_get_fast_cold(char const * str, size_t i, size_t size, unsigned char c) {
    /* one continuation (0x80 to 0x7FF) */
    if ((c & 0xe0) == 0xc0 && i + 1 < size) {
        unsigned c1 = static_cast<unsigned char>(str[i+1]);
        uint32_t result = ((c & 0x1f) << 6) | (c1 & 0x3f);
        if (result >= 0x80) {
            return result;
        }
    }

    /* two continuations (0x800 to 0xD7FF and 0xE000 to 0xFFFF) */
    if ((c & 0xf0) == 0xe0 && i + 2 < size) {
        unsigned c1 = static_cast<unsigned char>(str[i+1]);
        unsigned c2 = static_cast<unsigned char>(str[i+2]);
        uint32_t result = ((c & 0x0f) << 12) | ((c1 & 0x3f) << 6) | (c2 & 0x3f);
        if (result >= 0x800 && (result < 0xD800 || result > 0xDFFF)) {
            return result;
        }
    }

    /* three continuations (0x10000 to 0x10FFFF) */
    if ((c & 0xf8) == 0xf0 && i + 3 < size) {
        unsigned c1 = static_cast<unsigned char>(str[i+1]);
        unsigned c2 = static_cast<unsigned char>(str[i+2]);
        unsigned c3 = static_cast<unsigned char>(str[i+3]);
        uint32_t result = ((c & 0x07) << 18) | ((c1 & 0x3f) << 12) | ((c2 & 0x3f) << 6) | (c3 & 0x3f);
        if (result >= 0x10000 && result <= 0x10FFFF) {
            return result;
        }
    }
  /* invalid UTF-8 encoded string */
  return lean_char_default_value();
}

extern "C" LEAN_EXPORT obj_res lean_string_utf8_get_opt(b_obj_arg s, b_obj_arg i0) {
    if (!lean_is_scalar(i0)) {
        return lean_box(0);
    }
    usize i = lean_unbox(i0);
    char const * str = lean_string_cstr(s);
    usize size = lean_string_size(s) - 1;
    if (i >= lean_string_size(s) - 1)
        return lean_box(0);
    uint32 result;
    if (lean_string_utf8_get_core(str, size, i, result)) {
        obj_res new_r = lean_alloc_ctor(1, 1, 0);
        lean_ctor_set(new_r, 0, lean_box_uint32(result));
        return new_r;
    } else {
        return lean_box(0);
    }
}

static uint32 lean_string_utf8_get_panic() {
    lean_panic_fn(lean_box(0), lean_mk_ascii_string_unchecked("Error: invalid `String.Pos` at `String.get!`"));
    return lean_char_default_value();
}

extern "C" LEAN_EXPORT uint32 lean_string_utf8_get_bang(b_obj_arg s, b_obj_arg i0) {
    if (!lean_is_scalar(i0)) {
        return lean_string_utf8_get_panic();
    }
    usize i = lean_unbox(i0);
    char const * str = lean_string_cstr(s);
    usize size = lean_string_size(s) - 1;
    if (i >= lean_string_size(s) - 1)
        return lean_string_utf8_get_panic();
    uint32 result;
    if (lean_string_utf8_get_core(str, size, i, result))
        return result;
    else
        return lean_string_utf8_get_panic();
}


/* The reference implementation is:
   ```
   def next (s : @& String) (p : @& Pos) : Pos :=
     let c := get s p
     p + c
   ```
*/
extern "C" LEAN_EXPORT obj_res lean_string_utf8_next(b_obj_arg s, b_obj_arg i0) {
    if (!lean_is_scalar(i0)) {
        /* See comment at string_utf8_get */
        return lean_nat_add(i0, lean_box(1));
    }
    usize i = lean_unbox(i0);
    char const * str = lean_string_cstr(s);
    usize size       = lean_string_size(s) - 1;
    /* `c.utf8ByteSize` is 1 when `i` is not a valid position in the reference implementation. */
    if (i >= size) return lean_usize_to_nat(i+1);
    unsigned c = static_cast<unsigned char>(str[i]);
    if ((c & 0x80) == 0)    return lean_box(i+1);
    if ((c & 0xe0) == 0xc0) return lean_box(i+2);
    if ((c & 0xf0) == 0xe0) return lean_box(i+3);
    if ((c & 0xf8) == 0xf0) return lean_box(i+4);
    /* invalid UTF-8 encoded string */
    return lean_box(i+1);
}

extern "C" LEAN_EXPORT obj_res lean_string_utf8_next_fast_cold(size_t i, unsigned char c) {
    if ((c & 0xe0) == 0xc0) return lean_box(i+2);
    if ((c & 0xf0) == 0xe0) return lean_box(i+3);
    if ((c & 0xf8) == 0xf0) return lean_box(i+4);
    /* invalid UTF-8 encoded string */
    return lean_box(i+1);
}

static inline bool is_utf8_first_byte(unsigned char c) {
    return (c & 0x80) == 0 || (c & 0xe0) == 0xc0 || (c & 0xf0) == 0xe0 || (c & 0xf8) == 0xf0;
}

extern "C" LEAN_EXPORT uint8 lean_string_is_valid_pos(b_obj_arg s, b_obj_arg i0) {
    if (!lean_is_scalar(i0)) {
        /* See comment at string_utf8_get */
        return false;
    }
    usize i = lean_unbox(i0);
    usize sz = lean_string_size(s) - 1;
    if (i > sz) return false;
    if (i == sz) return true;
    char const * str = lean_string_cstr(s);
    return is_utf8_first_byte(str[i]);
}

extern "C" LEAN_EXPORT obj_res lean_string_utf8_extract_fast(b_obj_arg s, b_obj_arg b0, b_obj_arg e0) {
    usize b = lean_unbox(b0);
    usize e = lean_unbox(e0);
    lean_assert(b <= lean_string_size(s) - 1);
    lean_assert(e <= lean_string_size(s) - 1);
    if (b >= e) return lean_mk_string_unchecked("", 0, 0);
    char const * str = lean_string_cstr(s);
    return lean_mk_string_from_bytes_unchecked(str + b, e - b);
}

extern "C" LEAN_EXPORT obj_res lean_string_utf8_extract(b_obj_arg s, b_obj_arg b0, b_obj_arg e0) {
    /* Replace non-scalar values with SIZE_MAX:
    Non-scalar values are out of bounds here (see comment at string_utf8_get),
    including SIZE_MAX, and values that are out of bounds all behave the same here */
    usize b = lean_is_scalar(b0) ? lean_unbox(b0) : SIZE_MAX;
    usize e = lean_is_scalar(e0) ? lean_unbox(e0) : SIZE_MAX;
    char const * str = lean_string_cstr(s);
    usize sz = lean_string_size(s) - 1;
    if (b >= e || b >= sz) return lean_mk_string_unchecked("", 0, 0);
    /* In the reference implementation if `b` is not pointing to a valid UTF8
       character start position, the result is the empty string. */
    if (!is_utf8_first_byte(str[b])) return lean_mk_string_unchecked("", 0, 0);
    if (e > sz) e = sz;
    lean_assert(b < e);
    lean_assert(e > 0);
    /* In the reference implementation if `e` is not pointing to a valid UTF8
       character start position, it is assumed to be at the end. */
    if (e < sz && !is_utf8_first_byte(str[e])) e = sz;
    usize new_sz = e - b;
    lean_assert(new_sz > 0);
    return lean_mk_string_from_bytes_unchecked(lean_string_cstr(s) + b, new_sz);
}

extern "C" LEAN_EXPORT obj_res lean_string_utf8_prev(b_obj_arg s, b_obj_arg i0) {
    if (!lean_is_scalar(i0)) {
        /* See comment at string_utf8_get */
        return lean_nat_sub(i0, lean_box(1));
    }
    usize i  = lean_unbox(i0);
    usize sz = lean_string_size(s) - 1;
    if (i == 0) return lean_box(0);
    else if (i > sz) return lean_box(i - 1);
    i--;
    char const * str = lean_string_cstr(s);
    while (!is_utf8_first_byte(str[i])) {
        lean_assert(i > 0);
        i--;
    }
    return lean_box(i);
}

static unsigned get_utf8_char_size_at(std::string const & s, usize i) {
    if (auto sz = get_utf8_first_byte_opt(s[i])) {
        return *sz;
    } else {
        return 1;
    }
}

extern "C" LEAN_EXPORT obj_res lean_string_utf8_set(obj_arg s, b_obj_arg i0, uint32 c) {
    if (!lean_is_scalar(i0)) {
        /* See comment at string_utf8_get */
        return s;
    }
    usize i  = lean_unbox(i0);
    usize sz = lean_string_size(s) - 1;
    if (i >= sz) return s;
    char * str = w_string_cstr(s);
    if (static_cast<unsigned char>(str[i]) < 128 && c < 128) {
        object * r = lean_string_ensure_exclusive(s);
        w_string_cstr(r)[i] = c;
        return r;
    }
    if (!is_utf8_first_byte(str[i])) return s;
    /* TODO(Leo): improve performance of other special cases.
       Example: is_exclusive(s) and new and old characters have the same size; etc. */
    if (!lean_is_exclusive(s)) check_string_linearity(s);
    std::string tmp;
    push_unicode_scalar(tmp, c);
    std::string new_s = string_to_std(s);
    usize len = lean_string_len(s);
    bool marked = lean_string_is_marked_linear(s);
    dec(s);
    new_s.replace(i, get_utf8_char_size_at(new_s, i), tmp);
    object * r = lean_mk_string_unchecked(new_s.data(), new_s.size(), len);
    if (marked) lean_string_mark_linear_core(r);
    return r;
}

extern "C" LEAN_EXPORT uint64 lean_string_hash(b_obj_arg s) {
    usize sz = lean_string_size(s) - 1;
    char const * str = lean_string_cstr(s);
    return hash_str(sz, (unsigned char const *) str, 11);
}

extern "C" LEAN_EXPORT obj_res lean_string_of_usize(size_t n) {
    return mk_ascii_string_unchecked(std::to_string(n));
}

extern "C" LEAN_EXPORT uint8_t lean_string_memcmp(b_obj_arg s1, b_obj_arg s2, b_obj_arg lstart, b_obj_arg rstart, b_obj_arg len) {
    // Thanks to the proof arguments we know that lstart, rstart and len are all scalars.
    lean_assert(lean_is_scalar(lstart));
    lean_assert(lean_is_scalar(rstart));
    lean_assert(lean_is_scalar(len));

    char const * lbase = lean_string_cstr(s1) + lean_unbox(lstart);
    char const * rbase = lean_string_cstr(s2) + lean_unbox(rstart);
    return std::memcmp(lbase, rbase, lean_unbox(len)) == 0;
}

size_t lean_slice_size(b_obj_arg slice) {
   b_obj_res start = lean_ctor_get(slice, 1);
   lean_assert(lean_is_scalar(start));
   b_obj_res end = lean_ctor_get(slice, 2);
   lean_assert(lean_is_scalar(end));
   return lean_unbox(end) - lean_unbox(start);
}

char const * lean_slice_base(b_obj_arg slice) {
   b_obj_res string = lean_ctor_get(slice, 0);
   b_obj_res offset = lean_ctor_get(slice, 1);
   lean_assert(lean_is_scalar(offset));
   return lean_string_cstr(string) + lean_unbox(offset);
}

extern "C" LEAN_EXPORT uint64_t lean_slice_hash(b_obj_arg s) {
    size_t sz = lean_slice_size(s);
    char const * str = lean_slice_base(s);
    return hash_str(sz, (unsigned char const *) str, 11);
}

extern "C" LEAN_EXPORT uint8_t lean_slice_dec_lt(object * s1, object * s2) {
    size_t sz1 = lean_slice_size(s1);
    size_t sz2 = lean_slice_size(s2);
    int r = std::memcmp(lean_slice_base(s1), lean_slice_base(s2), std::min(sz1, sz2));
    return r < 0 || (r == 0 && sz1 < sz2);
}

// =======================================
// ByteArray & FloatArray

size_t lean_nat_to_size_t(obj_arg n) {
    if (lean_is_scalar(n)) {
        return lean_unbox(n);
    } else {
        mpz const & v = mpz_value(n);
        if (!v.is_size_t()) lean_internal_panic_out_of_memory();
        size_t sz = v.get_size_t();
        lean_dec(n);
        return sz;
    }
}

extern "C" LEAN_EXPORT obj_res lean_copy_sarray(obj_arg a, size_t cap) {
    unsigned esz   = lean_sarray_elem_size(a);
    size_t sz      = lean_sarray_size(a);
    lean_assert(cap >= sz);
    object * r     = lean_alloc_sarray(esz, sz, cap);
    if (lean_sarray_is_marked_linear(a)) lean_sarray_mark_linear_core(r);
    uint8 * it     = lean_sarray_cptr(a);
    uint8 * dest   = lean_sarray_cptr(r);
    memcpy(dest, it, esz*sz);
    lean_dec(a);
    return r;
}

__attribute__((noinline))
extern "C" LEAN_EXPORT obj_res lean_copy_sarray_nonlinear(obj_arg a, size_t cap) {
    if (lean_sarray_is_marked_linear(a) && should_abort_on_nonlinearity()) {
        lean_internal_panic("scalar array marked by `markLinear` was used non-linearly");
    }
    return lean_copy_sarray(a, cap);
}

/* Ensure that `a` has capacity at least `min_cap`, copying `a` otherwise.
   If `exact` is false, double the capacity on copying. */
extern "C" LEAN_EXPORT obj_res lean_sarray_ensure_capacity(obj_arg a, size_t min_cap, bool exact) {
    size_t cap = lean_sarray_capacity(a);
    if (min_cap <= cap) {
        return a;
    } else if (lean_is_exclusive(a)) {
        return lean_copy_sarray(a, exact ? min_cap : min_cap * 2);
    } else {
        return lean_copy_sarray_nonlinear(a, exact ? min_cap : min_cap * 2);
    }
}

extern "C" LEAN_EXPORT obj_res lean_byte_array_mk(obj_arg a) {
    usize sz      = lean_array_size(a);
    obj_res r     = lean_alloc_sarray(1, sz, sz);
    object ** it  = lean_array_cptr(a);
    object ** end = it + sz;
    uint8 * dest  = lean_sarray_cptr(r);
    for (; it != end; ++it, ++dest) {
        *dest = lean_unbox(*it);
    }
    lean_dec(a);
    return r;
}

extern "C" LEAN_EXPORT obj_res lean_byte_array_data(obj_arg a) {
    usize sz       = lean_sarray_size(a);
    obj_res r      = lean_alloc_array(sz, sz);
    uint8 * it     = lean_sarray_cptr(a);
    uint8 * end    = it+sz;
    object ** dest = lean_array_cptr(r);
    for (; it != end; ++it, ++dest) {
        *dest = lean_box(*it);
    }
    lean_dec(a);
    return r;
}

extern "C" LEAN_EXPORT obj_res lean_byte_array_push(obj_arg a, uint8 b) {
    object * r = lean_sarray_ensure_exclusive(lean_sarray_ensure_capacity(a, lean_sarray_size(a) + 1, /* exact */ false));
    size_t & sz  = lean_to_sarray(r)->m_size;
    uint8 * it   = lean_sarray_cptr(r) + sz;
    *it = b;
    sz++;
    return r;
}

extern "C" LEAN_EXPORT obj_res lean_byte_array_copy_slice(b_obj_arg src, obj_arg o_src_off, obj_arg dest, obj_arg o_dest_off, obj_arg o_len, bool exact) {
    size_t ssz = lean_sarray_size(src);
    size_t dsz = lean_sarray_size(dest);
    size_t src_off = lean_nat_to_size_t(o_src_off);
    if (src_off > ssz) {
        return dest;
    }
    size_t len = std::min(lean_nat_to_size_t(o_len), ssz - src_off);
    size_t dest_off = lean_nat_to_size_t(o_dest_off);
    if (dest_off > dsz) {
        dest_off = dsz;
    }
    size_t new_dsz = std::max(dsz, dest_off + len);
    object * r = lean_sarray_ensure_exclusive(lean_sarray_ensure_capacity(dest, new_dsz, exact));
    lean_to_sarray(r)->m_size = new_dsz;
    // `r` is exclusive, so the ranges definitely cannot overlap
    memcpy(lean_sarray_cptr(r) + dest_off, lean_sarray_cptr(src) + src_off, len);
    return r;
}

extern "C" LEAN_EXPORT uint64_t lean_byte_array_hash(b_obj_arg a) {
    return hash_str(lean_sarray_size(a), lean_sarray_cptr(a), 11);
}

extern "C" LEAN_EXPORT obj_res lean_float_array_mk(obj_arg a) {
    usize sz      = lean_array_size(a);
    obj_res r     = lean_alloc_sarray(sizeof(double), sz, sz); // NOLINT
    object ** it  = lean_array_cptr(a);
    object ** end = it + sz;
    double * dest = reinterpret_cast<double*>(lean_sarray_cptr(r));
    for (; it != end; ++it, ++dest) {
        *dest = lean_unbox_float(*it);
    }
    lean_dec(a);
    return r;
}

extern "C" LEAN_EXPORT obj_res lean_float_array_data(obj_arg a) {
    usize sz       = lean_sarray_size(a);
    obj_res r      = lean_alloc_array(sz, sz);
    double * it    = reinterpret_cast<double*>(lean_sarray_cptr(a));
    double * end   = it+sz;
    object ** dest = lean_array_cptr(r);
    for (; it != end; ++it, ++dest) {
        *dest = lean_box_float(*it);
    }
    lean_dec(a);
    return r;
}

extern "C" LEAN_EXPORT obj_res lean_float_array_push(obj_arg a, double d) {
    object * r = lean_sarray_ensure_exclusive(lean_sarray_ensure_capacity(a, lean_sarray_size(a) + 1, /* exact */ false));
    size_t & sz  = lean_to_sarray(r)->m_size;
    double * it  = reinterpret_cast<double*>(lean_sarray_cptr(r)) + sz;
    *it = d;
    sz++;
    return r;
}

// =======================================
// Array functions for generated code

extern "C" LEAN_EXPORT object * lean_mk_array(obj_arg n, obj_arg v) {
    size_t sz;
    if (lean_is_scalar(n)) {
        sz = lean_unbox(n);
    } else {
        mpz const & v = mpz_value(n);
        if (!v.is_size_t()) lean_internal_panic_out_of_memory();
        sz = v.get_size_t();
        lean_dec(n);
    }
    object * r    = lean_alloc_array(sz, sz);
    object ** it  = lean_array_cptr(r);
    object ** end = it + sz;
    for (; it != end; ++it) {
        *it = v;
    }
    if (sz == 0) {
        lean_dec(v);
    } else if (sz > 1) {
        lean_inc_n(v, sz - 1);
    }
    return r;
}

extern "C" LEAN_EXPORT obj_res lean_copy_expand_array(obj_arg a, bool expand) {
    size_t sz      = lean_array_size(a);
    size_t cap     = lean_array_capacity(a);
    lean_assert(cap >= sz);
    if (expand) cap = (cap + 1) * 2;
    lean_assert(!expand || cap > sz);
    object * r     = lean_alloc_array(sz, cap);
    if (LEAN_UNLIKELY(lean_array_is_marked_linear(a))) lean_array_mark_linear_core(r);
    object ** it   = lean_array_cptr(a);
    object ** dest = lean_array_cptr(r);
    int rc = lean_turbo_get_rc(a);
    if (rc == 1) {
        // transfer ownership of elements directly instead of inc+dec
        if (sz > 0) memcpy(dest, it, sz * sizeof(object *));
#if defined(LEAN_MIMALLOC) && defined(MI_MALLOC_VERSION) && MI_MALLOC_VERSION >= 30000
        size_t byte_sz = lean_array_byte_size(a);
        if (LEAN_LIKELY(byte_sz <= MI_SMALL_SIZE_MAX)) {
            mi_free_small(a);
        } else {
            mi_free_size(a, byte_sz);
        }
#else
        lean_dealloc(a, lean_array_byte_size(a));
#endif
    } else if (rc == 0) {
        // Persistent array: every element is a scalar or persistent (m_rc == 0), and `a` needs no `dec`.
        if (sz > 0) {
#ifndef NDEBUG
            for (size_t i = 0; i < sz; ++i) {
                lean_assert(lean_is_scalar(it[i]) || lean_is_persistent(it[i]));
            }
#endif
            memcpy(dest, it, sz * sizeof(object *));
        }
    } else {
        if (sz > 0) {
            memcpy(dest, it, sz * sizeof(object *));
            object ** end = it + sz;
            for (; it != end; ++it) {
                object * elem = *it;
                if (!lean_is_scalar(elem)) {
                    int erc = lean_turbo_get_rc(elem);
                    if (erc != 0) lean_inc_ref(elem);
                }
            }
        }
        lean_dec_ref(a);
    }
    return r;
}

__attribute__((noinline))
extern "C" LEAN_EXPORT obj_res lean_copy_expand_array_nonlinear(obj_arg a, bool expand) {
    if (lean_array_is_marked_linear(a) && should_abort_on_nonlinearity()) {
        lean_internal_panic("array marked by `Array.markLinear` was used non-linearly");
    }
    return lean_copy_expand_array(a, expand);
}

extern "C" LEAN_EXPORT object * lean_array_push(obj_arg a, obj_arg v) {
    object * r;
    if (lean_is_exclusive(a)) {
        if (lean_array_capacity(a) > lean_array_size(a))
            r = a;
        else
            r = lean_copy_expand_array(a, true);
    } else {
        r = lean_copy_expand_array_nonlinear(a, lean_array_capacity(a) < 2*lean_array_size(a) + 1);
    }
    lean_assert(lean_array_capacity(r) > lean_array_size(r));
    size_t & sz  = lean_to_array(r)->m_size;
    object ** it = lean_array_cptr(r) + sz;
    *it = v;
    sz++;
    return r;
}

// =======================================
// Name primitives

namespace {
/* Pairs of distinct name objects found equal by a structural comparison. Both must be persistent
   (reference count 0): such objects are only ever freed together with the compacted region that
   holds them, which bumps `g_name_eq_generation` and thereby empties every thread's table. Names
   of imported constants are compared against the (structurally equal) name objects the importing
   modules carry for them on every environment lookup, so the same pairs recur. */
struct name_eq_cache {
    static constexpr size_t NUM_SETS = 2048;
    struct entry { lean_object * m_a; lean_object * m_b; };
    struct set { entry m_way[2]; };
    set      m_sets[NUM_SETS];
    uint64_t m_generation;
};
std::atomic<uint64_t> g_name_eq_generation{0};
name_eq_cache g_st_name_eq_cache = {};
LEAN_THREAD_VALUE(name_eq_cache, g_name_eq_cache, {});

inline size_t name_eq_set_idx(lean_object * a, lean_object * b) {
    size_t h = ((reinterpret_cast<size_t>(a) >> 4) * 0x9E3779B97F4A7C15ull) ^
               ((reinterpret_cast<size_t>(b) >> 4) * 0xBF58476D1CE4E5B9ull);
    return (h >> 12) & (name_eq_cache::NUM_SETS - 1);
}

static inline bool name_str_eq(b_lean_obj_arg s1, b_lean_obj_arg s2) {
    if (s1 == s2) return true;
    size_t sz = lean_string_size(s1);
    if (sz != lean_string_size(s2)) return false;
    return string_bytes_eq(lean_string_cstr(s1), lean_string_cstr(s2), sz);
}

__attribute__((noinline))
uint8 name_eq_core(b_lean_obj_arg n1, b_lean_obj_arg n2) {
    while (true) {
        lean_assert(!lean_is_scalar(n1));
        lean_assert(!lean_is_scalar(n2));
        lean_assert(n1 && n2);
        uint8_t tag = lean_ptr_tag(n1);
        if (tag != lean_ptr_tag(n2))
            return 0;
        if (tag == 1) {
            if (!name_str_eq(lean_ctor_get(n1, 1), lean_ctor_get(n2, 1)))
                return 0;
        } else {
            if (!lean_nat_eq(lean_ctor_get(n1, 1), lean_ctor_get(n2, 1)))
                return 0;
        }
        n1 = lean_ctor_get(n1, 0);
        n2 = lean_ctor_get(n2, 0);
        if (n1 == n2)
            return 1;
        if (lean_is_scalar(n1) != lean_is_scalar(n2))
            return 0;
    }
}

__attribute__((noinline))
uint8 name_eq_persistent_miss(
    b_lean_obj_arg n1, b_lean_obj_arg n2,
    lean_object * a, lean_object * b,
    name_eq_cache * cache, name_eq_cache::set * s, uint64_t generation)
{
    bool r = name_eq_core(n1, n2);
    if (r) {
        if (LEAN_UNLIKELY(cache->m_generation != generation)) {
            memset(cache->m_sets, 0, sizeof(cache->m_sets));
            cache->m_generation = generation;
        }
        s->m_way[1] = s->m_way[0];
        s->m_way[0] = name_eq_cache::entry { a, b };
    }
    return r;
}

__attribute__((noinline))
uint8 name_eq_persistent_mt(b_lean_obj_arg n1, b_lean_obj_arg n2) {
    lean_object * a = n1 < n2 ? n1 : n2;
    lean_object * b = n1 < n2 ? n2 : n1;
    name_eq_cache & cache = g_name_eq_cache;
    size_t idx = name_eq_set_idx(a, b);
    uint64_t generation = g_name_eq_generation.load(std::memory_order_relaxed);
    name_eq_cache::set & s = cache.m_sets[idx];
    if (LEAN_LIKELY(cache.m_generation == generation)) {
        if (s.m_way[0].m_a == a && s.m_way[0].m_b == b)
            return true;
        if (s.m_way[1].m_a == a && s.m_way[1].m_b == b) {
            std::swap(s.m_way[0], s.m_way[1]);
            return true;
        }
    }
    return name_eq_persistent_miss(n1, n2, a, b, &cache, &s, generation);
}
}

void invalidate_name_eq_cache() {
    g_name_eq_generation.fetch_add(1, std::memory_order_relaxed);
}

uint64_t compacted_region_generation() {
    return g_name_eq_generation.load(std::memory_order_relaxed);
}

extern "C" LEAN_EXPORT uint8 lean_name_eq(b_lean_obj_arg n1, b_lean_obj_arg n2) {
    if (n1 == n2)
        return true;
    if (lean_is_scalar(n1) != lean_is_scalar(n2) || lean_name_hash_ptr(n1) != lean_name_hash_ptr(n2))
        return false;
    // both are non-scalar here: the only scalar name is `anonymous`, and two of it are pointer-equal
    if (LEAN_LIKELY((lean_turbo_get_rc(n1) | lean_turbo_get_rc(n2)) == 0)) {
        if (LEAN_LIKELY(g_single_threaded)) {
            lean_object * a = n1 < n2 ? n1 : n2;
            lean_object * b = n1 < n2 ? n2 : n1;
            name_eq_cache & cache = g_st_name_eq_cache;
            size_t idx = name_eq_set_idx(a, b);
            uint64_t generation = g_name_eq_generation.load(std::memory_order_relaxed);
            name_eq_cache::set & s = cache.m_sets[idx];
            if (LEAN_LIKELY(cache.m_generation == generation)) {
                if (s.m_way[0].m_a == a && s.m_way[0].m_b == b)
                    return true;
                if (s.m_way[1].m_a == a && s.m_way[1].m_b == b) {
                    std::swap(s.m_way[0], s.m_way[1]);
                    return true;
                }
            }
            return name_eq_persistent_miss(n1, n2, a, b, &cache, &s, generation);
        }
        return name_eq_persistent_mt(n1, n2);
    }
    return name_eq_core(n1, n2);
}

// =======================================
// Runtime info

extern "C" LEAN_EXPORT object * lean_closure_max_args(object *) {
    return lean_unsigned_to_nat((unsigned)LEAN_CLOSURE_MAX_ARGS);
}

extern "C" LEAN_EXPORT object * lean_max_small_nat(object *) {
    return lean_usize_to_nat(LEAN_MAX_SMALL_NAT);
}

// =======================================
// Debugging helper functions

extern "C" obj_res lean_io_eprintln(obj_arg s);
void io_eprintln(obj_arg s) {
    object * r = lean_io_eprintln(s);
    lean_assert(lean_io_result_is_ok(r));
    lean_dec(r);
}

extern "C" LEAN_EXPORT object * lean_dbg_trace(obj_arg s, obj_arg fn) {
    io_eprintln(s);
    return lean_apply_1(fn, lean_box(0));
}

extern "C" LEAN_EXPORT object * lean_dbg_sleep(uint32 ms, obj_arg fn) {
    chrono::milliseconds c(ms);
    this_thread::sleep_for(c);
    return lean_apply_1(fn, lean_box(0));
}

extern "C" LEAN_EXPORT object * lean_dbg_trace_if_shared(b_obj_arg s, obj_arg a) {
    if (!lean_is_scalar(a) && !lean_is_exclusive(a)) {
        io_eprintln(mk_string(std::string("shared RC ") + lean_string_cstr(s)));
    }
    return a;
}

extern "C" LEAN_EXPORT object * lean_dbg_stack_trace(obj_arg fn) {
    print_backtrace(/* force_stderr */ false);
    return lean_apply_1(fn, lean_box(0));
}

// =======================================
// Module initialization

static std::vector<lean_external_class*> * g_ext_classes;
static mutex                             * g_ext_classes_mutex;

extern "C" LEAN_EXPORT lean_external_class * lean_register_external_class(lean_external_finalize_proc p1, lean_external_foreach_proc p2) {
    unique_lock<mutex> lock(*g_ext_classes_mutex);
    external_object_class * cls = new external_object_class{p1, p2};
    g_ext_classes->push_back(cls);
    return cls;
}

void initialize_object() {
    g_saved_stderr = stderr;  // Save original pointer early
    g_ext_classes       = new std::vector<external_object_class*>();
    g_ext_classes_mutex = new mutex();
    g_array_empty       = lean_alloc_array(0, 0);
    mark_persistent(g_array_empty);
}

void finalize_object() {
    for (external_object_class * cls : *g_ext_classes) delete cls;
    delete g_ext_classes;
    delete g_ext_classes_mutex;
}

void lock_simple_atomic(std::atomic<int>& lock) {
    while (true) {
        lock.wait(1);
        int should = 0;
        if (lock.compare_exchange_strong(should, 1)) {
            break;
        }
    }
}

void unlock_simple_atomic(std::atomic<int>& lock) {
    lock.store(0);
    lock.notify_one();
}

extern "C" LEAN_EXPORT lean_object* lean_obj_once_cold(lean_object** loc, lean_once_cell_t* tok, lean_object* (*init)(void)) {
    lock_simple_atomic(tok->lock);
    if (tok->state.load(std::memory_order_relaxed) != 1) {
        *loc = init();
        lean_mark_persistent(*loc);
        tok->state.store(1, std::memory_order_release);
    }
    unlock_simple_atomic(tok->lock);
    return *loc;
}

extern "C" LEAN_EXPORT uint8_t lean_uint8_once_cold(uint8_t* loc, lean_once_cell_t* tok, uint8_t (*init)(void)) {
    lock_simple_atomic(tok->lock);
    if (tok->state.load(std::memory_order_relaxed) != 1) {
        *loc = init();
        tok->state.store(1, std::memory_order_release);
    }
    unlock_simple_atomic(tok->lock);
    return *loc;
}

extern "C" LEAN_EXPORT uint16_t lean_uint16_once_cold(uint16_t* loc, lean_once_cell_t* tok, uint16_t (*init)(void)) {
    lock_simple_atomic(tok->lock);
    if (tok->state.load(std::memory_order_relaxed) != 1) {
        *loc = init();
        tok->state.store(1, std::memory_order_release);
    }
    unlock_simple_atomic(tok->lock);
    return *loc;
}

extern "C" LEAN_EXPORT uint32_t lean_uint32_once_cold(uint32_t* loc, lean_once_cell_t* tok, uint32_t (*init)(void)) {
    lock_simple_atomic(tok->lock);
    if (tok->state.load(std::memory_order_relaxed) != 1) {
        *loc = init();
        tok->state.store(1, std::memory_order_release);
    }
    unlock_simple_atomic(tok->lock);
    return *loc;
}

extern "C" LEAN_EXPORT uint64_t lean_uint64_once_cold(uint64_t* loc, lean_once_cell_t* tok, uint64_t (*init)(void)) {
    lock_simple_atomic(tok->lock);
    if (tok->state.load(std::memory_order_relaxed) != 1) {
        *loc = init();
        tok->state.store(1, std::memory_order_release);
    }
    unlock_simple_atomic(tok->lock);
    return *loc;
}

extern "C" LEAN_EXPORT size_t lean_usize_once_cold(size_t* loc, lean_once_cell_t* tok, size_t (*init)(void)) {
    lock_simple_atomic(tok->lock);
    if (tok->state.load(std::memory_order_relaxed) != 1) {
        *loc = init();
        tok->state.store(1, std::memory_order_release);
    }
    unlock_simple_atomic(tok->lock);
    return *loc;
}

extern "C" LEAN_EXPORT float lean_float32_once_cold(float* loc, lean_once_cell_t* tok, float (*init)(void)) {
    lock_simple_atomic(tok->lock);
    if (tok->state.load(std::memory_order_relaxed) != 1) {
        *loc = init();
        tok->state.store(1, std::memory_order_release);
    }
    unlock_simple_atomic(tok->lock);
    return *loc;
}

extern "C" LEAN_EXPORT double lean_float_once_cold(double* loc, lean_once_cell_t* tok, double (*init)(void)) {
    lock_simple_atomic(tok->lock);
    if (tok->state.load(std::memory_order_relaxed) != 1) {
        *loc = init();
        tok->state.store(1, std::memory_order_release);
    }
    unlock_simple_atomic(tok->lock);
    return *loc;
}


}
