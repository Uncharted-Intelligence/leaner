/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#include <algorithm>
#include <atomic>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <string>
#include <unordered_set>
#include <vector>

#if defined(__APPLE__)
#include <mach-o/dyld.h>
#elif defined(__linux__)
#include <limits.h>
#include <link.h>
#include <unistd.h>
#endif

#include "runtime/object.h"
#include "runtime/turbo_compat.h"
#include "runtime/thread.h"
#include "util/name.h"

extern "C" bool lean_is_single_threaded();

namespace lean {

// ============================================================================
// 1. Memory-safe O(1) lazy extension slot check
// ============================================================================

/* `LazyExtSlot.lazy` is a 4-object-field constructor (tag 1, 0 scalar bytes)
   whose field 3 holds the private static sentinel `lazyExtSlotSentinel`.
   Checking `tag == 1 && num_objs == 4` guarantees field 3 exists in valid memory
   on every allocator (mimalloc, malloc, paranoid, ASan, 32-bit, 64-bit). */
extern "C" LEAN_EXPORT uint8 lean_turbo_is_lazy_ext_slot(b_obj_arg o, b_obj_arg sentinel) {
    return (!lean_is_scalar(o)
        && lean_ptr_tag(o) == 1
        && lean_ctor_num_objs(o) == 4
        && lean_ctor_get(o, 3) == sentinel) ? 1 : 0;
}

/* O(1) check whether a `LazyExtSlot.lazy` slot's underlying `Thunk` has already been evaluated.
   Used by `EnvExtension.modifyLazyOrForcedImpl` to unwrap already-forced slots directly instead
   of building nested `mapLazySlotThunk` chains on repeated `open`/scope operations. */
extern "C" LEAN_EXPORT uint8 lean_turbo_is_lazy_ext_slot_forced(b_obj_arg o, b_obj_arg sentinel) {
    if (lean_is_scalar(o)
        || lean_ptr_tag(o) != 1
        || lean_ctor_num_objs(o) != 4
        || lean_ctor_get(o, 3) != sentinel) {
        return 0;
    }
    lean_object * thunk = lean_ctor_get(o, 1);
    return (!lean_is_scalar(thunk)
        && lean_is_thunk(thunk)
        && lean_to_thunk(thunk)->m_value.load(std::memory_order_acquire) != nullptr) ? 1 : 0;
}

// ============================================================================
// 2. Startup-image snapshot for sparse `runInitAttrs`
// ============================================================================

namespace {

static bool has_prefix(char const * s, char const * prefix) {
    return s != nullptr && std::strncmp(s, prefix, std::strlen(prefix)) == 0;
}

static char const * path_basename(char const * path) {
    if (path == nullptr) return "";
    char const * slash = std::strrchr(path, '/');
    return slash ? slash + 1 : path;
}

#if defined(__APPLE__) || defined(__linux__)
struct startup_image_state {
    bool is_lean_exe = false;
    bool has_preload = false;
    std::unordered_set<uintptr_t> startup_bases;

    startup_image_state() {
        if (std::getenv("DYLD_INSERT_LIBRARIES") != nullptr ||
            std::getenv("LD_PRELOAD") != nullptr) {
            has_preload = true;
        }
#if defined(__APPLE__)
        uint32_t count = _dyld_image_count();
        if (count > 0) {
            char const * exe = _dyld_get_image_name(0);
            is_lean_exe = (std::strcmp(path_basename(exe), "lean") == 0);
        }
        startup_bases.reserve(count + 16);
        for (uint32_t i = 0; i < count; i++) {
            startup_bases.insert(reinterpret_cast<uintptr_t>(_dyld_get_image_header(i)));
        }
#elif defined(__linux__)
        char exe_buf[PATH_MAX];
        ssize_t len = ::readlink("/proc/self/exe", exe_buf, sizeof(exe_buf) - 1);
        if (len > 0) {
            exe_buf[len] = '\0';
            is_lean_exe = (std::strcmp(path_basename(exe_buf), "lean") == 0);
        }
        dl_iterate_phdr([](struct dl_phdr_info * info, size_t, void * data) -> int {
            auto * bases = static_cast<std::unordered_set<uintptr_t> *>(data);
            bases->insert(static_cast<uintptr_t>(info->dlpi_addr));
            return 0;
        }, &startup_bases);
#endif
    }
};

static startup_image_state const & get_startup_images() {
    static startup_image_state const state;
    return state;
}

// Eagerly capture the initial image set during shared-library load (before `main()`
// can call `Lean.loadDynlib` / `Lean.loadPlugin`).
static bool const g_startup_images_captured = (get_startup_images(), true);

static bool is_system_image_path(char const * path) {
    if (path == nullptr || path[0] == '\0') return true;
#if defined(__APPLE__)
    return has_prefix(path, "/System/") || has_prefix(path, "/usr/lib/");
#elif defined(__linux__)
    return has_prefix(path, "/lib/") || has_prefix(path, "/lib64/") ||
           has_prefix(path, "/usr/lib/") || has_prefix(path, "/usr/lib64/") ||
           has_prefix(path, "linux-vdso.so");
#else
    return false;
#endif
}
#endif

} // namespace

/* Returns `true` if any user dynlib/plugin may be loaded or if the host binary is not
   standard `lean` (so callers must run full `dlsym` via `runModInit`). When `false`,
   only builtin Lean roots (`Init`/`Std`/`Lean`/`Lake`/`LeanChecker`) can have native
   initializers in this process. */
extern "C" LEAN_EXPORT obj_res lean_turbo_has_user_dynlibs(object *) {
#if defined(__APPLE__)
    (void)g_startup_images_captured;
    startup_image_state const & st = get_startup_images();
    if (!st.is_lean_exe || st.has_preload) {
        return lean_io_result_mk_ok(lean_box(1));
    }
    uint32_t count = _dyld_image_count();
    for (uint32_t i = 0; i < count; i++) {
        uintptr_t base = reinterpret_cast<uintptr_t>(_dyld_get_image_header(i));
        if (st.startup_bases.find(base) != st.startup_bases.end()) continue;
        char const * path = _dyld_get_image_name(i);
        if (!is_system_image_path(path)) {
            return lean_io_result_mk_ok(lean_box(1));
        }
    }
    return lean_io_result_mk_ok(lean_box(0));
#elif defined(__linux__)
    (void)g_startup_images_captured;
    startup_image_state const & st = get_startup_images();
    if (!st.is_lean_exe || st.has_preload) {
        return lean_io_result_mk_ok(lean_box(1));
    }
    struct scan_ctx {
        std::unordered_set<uintptr_t> const * startup;
        bool found_user = false;
    } ctx{&st.startup_bases, false};
    dl_iterate_phdr([](struct dl_phdr_info * info, size_t, void * data) -> int {
        auto * c = static_cast<scan_ctx *>(data);
        if (c->startup->find(static_cast<uintptr_t>(info->dlpi_addr)) != c->startup->end()) {
            return 0;
        }
        if (!is_system_image_path(info->dlpi_name)) {
            c->found_user = true;
            return 1;
        }
        return 0;
    }, &ctx);
    return lean_io_result_mk_ok(lean_box(ctx.found_user ? 1 : 0));
#else
    return lean_io_result_mk_ok(lean_box(1));
#endif
}

// ============================================================================
// 3. Sharded-parallel native `appendImportConstants` with persistent pre-marking
// ============================================================================

namespace {

static inline uint64_t scramble_hash(uint64_t h) {
    uint64_t fold = h ^ (h >> 32);
    return fold ^ (fold >> 16);
}

static inline uint16_t name_hash_tag(uint64_t h) {
    return static_cast<uint16_t>((h >> 32) ^ (h >> 48));
}

static inline void prefetch_read(void const * p) {
#if defined(__GNUC__) || defined(__clang__)
    __builtin_prefetch(p, 0, 1);
#else
    (void)p;
#endif
}

#if defined(LEAN_MULTI_THREAD)
static inline void prefetch_write(void const * p) {
#if defined(__GNUC__) || defined(__clang__)
    __builtin_prefetch(p, 1, 1);
#else
    (void)p;
#endif
}
#endif

static inline bool is_immortal(lean_object * o) {
    return lean_is_scalar(o) || lean_turbo_get_rc(o) == 0;
}

/* Pure, thread-safe structural `Name` equality without touching `name_eq_cache`. */
static bool name_eq_nocache(lean_object * n1, lean_object * n2) {
    if (n1 == n2) return true;
    if (lean_is_scalar(n1) != lean_is_scalar(n2)) return false;
    if (lean_name_hash(n1) != lean_name_hash(n2)) return false;
    while (true) {
        if (n1 == n2) return true;
        if (lean_is_scalar(n1) != lean_is_scalar(n2)) return false;
        if (lean_is_scalar(n1)) return true; // both anonymous
        unsigned t1 = lean_ptr_tag(n1);
        if (t1 != lean_ptr_tag(n2)) return false;
        if (t1 == 1) {
            if (!lean_string_eq(lean_ctor_get(n1, 1), lean_ctor_get(n2, 1))) return false;
        } else {
            if (!lean_nat_eq(lean_ctor_get(n1, 1), lean_ctor_get(n2, 1))) return false;
        }
        n1 = lean_ctor_get(n1, 0);
        n2 = lean_ctor_get(n2, 0);
    }
}

static inline bool bucket_contains_name(lean_object * head, lean_object * cname, uint64_t h) {
    lean_object * cur = head;
    while (!lean_is_scalar(cur)) {
        lean_object * k = lean_ctor_get(cur, 0);
        if (k == cname) return true;
        if (lean_name_hash(k) == h && name_eq_nocache(k, cname)) return true;
        cur = lean_ctor_get(cur, 2);
    }
    return false;
}

/* Compact 8-byte L2-resident per-bucket tag filter: stores up to 3 independent 16-bit
   high-hash tags (`t0..t2`) plus bucket length (`len`), rejecting ~99.9% of non-duplicate
   bucket collisions without dereferencing `AssocList.cons` nodes or cold `.olean` `Name`s. */
struct bucket_filter {
    uint16_t t0;
    uint16_t t1;
    uint16_t t2;
    uint16_t len;
};

/* Returns `true` if `cname` is already in bucket `head`. Otherwise records `tag` into `bf`
   and returns `false`. Soundness: equal `Name`s always have identical 64-bit hashes and
   therefore identical 16-bit `tag`s, so any mismatch proves non-membership. */
static inline bool bucket_has_or_record(
        lean_object * head, bucket_filter & bf, lean_object * cname, uint16_t tag) {
    uint16_t const len = bf.len;
    if (LEAN_LIKELY(len == 0)) {
        bf.t0 = tag;
        bf.len = 1;
        return false;
    }
    if (LEAN_LIKELY(len == 1)) {
        if (LEAN_LIKELY(bf.t0 != tag)) {
            bf.t1 = tag;
            bf.len = 2;
            return false;
        }
    } else if (LEAN_LIKELY(len == 2)) {
        if (LEAN_LIKELY(bf.t0 != tag && bf.t1 != tag)) {
            bf.t2 = tag;
            bf.len = 3;
            return false;
        }
    } else if (len == 3) {
        if (LEAN_LIKELY(bf.t0 != tag && bf.t1 != tag && bf.t2 != tag)) {
            bf.len = 4;
            return false;
        }
    }
    uint64_t const h = lean_name_hash(cname);
    if (bucket_contains_name(head, cname, h)) {
        return true;
    }
    if (len == 1) {
        bf.t1 = tag;
        bf.len = 2;
    } else if (len == 2) {
        bf.t2 = tag;
        bf.len = 3;
    } else if (len == 3) {
        bf.len = 4;
    }
    return false;
}

/* Fast-path `AssocList.cons` allocation when module-level persistence transitivity has already
   proved that `k`, `v`, and `tail` are all immortal (`scalar || m_rc == 0`). Never touches
   cold `.olean` `ConstantInfo` or `Name` object headers. */
static inline lean_object * mk_assoc_cons_immortal(
        lean_object * k, lean_object * v, lean_object * tail) {
    lean_object * node = lean_alloc_ctor(1, 3, 0);
    lean_ctor_set(node, 0, k);
    lean_ctor_set(node, 1, v);
    lean_ctor_set(node, 2, tail);
    lean_turbo_set_rc(node, 0);
    return node;
}

/* Fallback `AssocList.cons k v tail` (tag 1, 3 obj fields), consuming `tail` ownership from the
   bucket slot. Used when `premark` is false or any input module array is non-persistent. */
static inline lean_object * mk_assoc_cons(
        lean_object * k, lean_object * v, lean_object * tail, bool premark) {
    lean_object * node = lean_alloc_ctor(1, 3, 0);
    if (premark && is_immortal(k) && is_immortal(v) && is_immortal(tail)) {
        lean_ctor_set(node, 0, k);
        lean_ctor_set(node, 1, v);
        lean_ctor_set(node, 2, tail);
        lean_turbo_set_rc(node, 0);
    } else {
        lean_inc(k);
        lean_inc(v);
        lean_ctor_set(node, 0, k);
        lean_ctor_set(node, 1, v);
        lean_ctor_set(node, 2, tail);
    }
    return node;
}

#if defined(LEAN_MULTI_THREAD)
static inline size_t log2_pow2(size_t v) {
    size_t r = 0;
    while (v > 1) { v >>= 1; r++; }
    return r;
}

struct const_entry {
    lean_object * cname;
    lean_object * cinfo;
    uint32_t      mod_idx;
    uint32_t      entry_idx;
    uint32_t      bucket;
    uint16_t      tag;
};

struct idx_entry {
    lean_object * cname;
    uint32_t      mod_idx;
    uint32_t      bucket;
    uint16_t      tag;
};
#endif

struct dup_entry {
    uint32_t      mod_idx;
    uint32_t      entry_idx;
    lean_object * cname;
    lean_object * cinfo;
};

} // namespace

/* Builds `(privateConstantMap, const2ModIdx, duplicates)` matching Lean's
   `appendImportConstants` bit-for-bit in bucket count and `AssocList.cons` order.
   Layout assumptions (verified against `Std.DHashMap.Raw` and `Lean.ModuleData`):
   - `ModuleData`: proj[1] = constNames, proj[2] = constants, proj[3] = extraConstNames
   - `Std.HashMap` / `Std.DHashMap.Raw`: ctor_0(size : Nat, buckets : Array AssocList)
   - `AssocList`: nil = box(0), cons = ctor_1(key, val, tail) */
extern "C" LEAN_EXPORT obj_res lean_turbo_build_import_constants(
        b_obj_arg o_module_data,
        b_obj_arg o_ir_data,
        size_t num_const_buckets,
        size_t num_idx_buckets,
        uint8 premark_persistent_u8) {
    bool const premark = (premark_persistent_u8 != 0);
    if (num_const_buckets == 0 || (num_const_buckets & (num_const_buckets - 1)) != 0) {
        size_t p = 1;
        while (p < num_const_buckets) p <<= 1;
        num_const_buckets = p;
    }
    if (num_idx_buckets == 0 || (num_idx_buckets & (num_idx_buckets - 1)) != 0) {
        size_t p = 1;
        while (p < num_idx_buckets) p <<= 1;
        num_idx_buckets = p;
    }

    size_t const mod_n = lean_array_size(o_module_data);
    size_t const ir_n = lean_array_size(o_ir_data);
    size_t const const_mask = num_const_buckets - 1;
    size_t const idx_mask = num_idx_buckets - 1;

    lean_object * const_buckets = lean_alloc_array(num_const_buckets, num_const_buckets);
    lean_object * idx_buckets = lean_alloc_array(num_idx_buckets, num_idx_buckets);
    lean_object ** cb_ptr = lean_array_cptr(const_buckets);
    lean_object ** ib_ptr = lean_array_cptr(idx_buckets);

    // Pre-scan module arrays once: count constants AND check transitive persistence at module
    // granularity (10k array header reads instead of ~900k cold `.olean` `ConstantInfo` faults).
    // `CompactedRegion` and `lean_mark_persistent` are strictly transitive, so `is_immortal(arr)`
    // proves every element of `arr` is immortal (`scalar || m_rc == 0`).
    size_t total_consts = 0;
    bool all_const_immortal = premark;
    bool all_idx_immortal = premark && (mod_n <= LEAN_MAX_SMALL_NAT);
    for (size_t m = 0; m < mod_n; m++) {
        b_obj_arg data = lean_array_get_core(o_module_data, m);
        b_obj_arg cnames = lean_ctor_get(data, 1);
        b_obj_arg cinfos = lean_ctor_get(data, 2);
        size_t nc = lean_array_size(cnames);
        size_t ni = lean_array_size(cinfos);
        total_consts += (nc < ni ? nc : ni);
        if (all_const_immortal && (!is_immortal(cnames) || !is_immortal(cinfos))) {
            all_const_immortal = false;
        }
        if (all_idx_immortal) {
            if (!is_immortal(cnames)) {
                all_idx_immortal = false;
            } else if (m < ir_n) {
                b_obj_arg extras = lean_ctor_get(lean_array_get_core(o_ir_data, m), 3);
                if (!is_immortal(extras)) {
                    all_idx_immortal = false;
                }
            }
        }
    }

    size_t num_threads = 1;
#if defined(LEAN_MULTI_THREAD)
    if (!lean_is_single_threaded() && total_consts >= 4096 && mod_n >= 4) {
        unsigned hw = hardware_concurrency();
        if (hw >= 8 && num_const_buckets >= 512 && num_idx_buckets >= 512) num_threads = 8;
        else if (hw >= 4 && num_const_buckets >= 256 && num_idx_buckets >= 256) num_threads = 4;
        else if (hw >= 2 && num_const_buckets >= 128 && num_idx_buckets >= 128) num_threads = 2;
    }
#endif
    (void)total_consts;

    size_t total_const_size = 0;
    size_t total_idx_size = 0;
    std::vector<dup_entry> all_dups;

    if (num_threads == 1) {
        lean_object * const nil = lean_box(0);
        for (size_t i = 0; i < num_const_buckets; i++) cb_ptr[i] = nil;
        for (size_t i = 0; i < num_idx_buckets; i++) ib_ptr[i] = nil;

        std::vector<bucket_filter> c_filt(num_const_buckets, bucket_filter{0, 0, 0, 0});
        std::vector<bucket_filter> i_filt(num_idx_buckets, bucket_filter{0, 0, 0, 0});

        for (size_t m = 0; m < mod_n; m++) {
            b_obj_arg data = lean_array_get_core(o_module_data, m);
            b_obj_arg cnames = lean_ctor_get(data, 1);
            b_obj_arg cinfos = lean_ctor_get(data, 2);
            size_t n = std::min(lean_array_size(cnames), lean_array_size(cinfos));
            lean_object * const mod_obj =
                all_idx_immortal ? lean_box(m) : lean_usize_to_nat(m);
            for (size_t j = 0; j < n; j++) {
                if (j + 4 < n) {
                    prefetch_read(lean_array_get_core(cnames, j + 4));
                }
                lean_object * cname = lean_array_get_core(cnames, j);
                lean_object * cinfo = lean_array_get_core(cinfos, j);
                uint64_t h = lean_name_hash(cname);
                uint64_t sh = scramble_hash(h);
                uint16_t tag = name_hash_tag(h);
                size_t cb = static_cast<size_t>(sh) & const_mask;
                if (LEAN_UNLIKELY(bucket_has_or_record(cb_ptr[cb], c_filt[cb], cname, tag))) {
                    all_dups.push_back({static_cast<uint32_t>(m), static_cast<uint32_t>(j), cname, cinfo});
                } else {
                    cb_ptr[cb] = all_const_immortal
                        ? mk_assoc_cons_immortal(cname, cinfo, cb_ptr[cb])
                        : mk_assoc_cons(cname, cinfo, cb_ptr[cb], premark);
                    total_const_size++;
                }
                size_t ib = static_cast<size_t>(sh) & idx_mask;
                if (!bucket_has_or_record(ib_ptr[ib], i_filt[ib], cname, tag)) {
                    ib_ptr[ib] = all_idx_immortal
                        ? mk_assoc_cons_immortal(cname, mod_obj, ib_ptr[ib])
                        : mk_assoc_cons(cname, mod_obj, ib_ptr[ib], premark);
                    total_idx_size++;
                }
            }
            if (m < ir_n) {
                b_obj_arg ir = lean_array_get_core(o_ir_data, m);
                b_obj_arg extras = lean_ctor_get(ir, 3);
                size_t en = lean_array_size(extras);
                for (size_t j = 0; j < en; j++) {
                    if (j + 4 < en) {
                        prefetch_read(lean_array_get_core(extras, j + 4));
                    }
                    lean_object * ename = lean_array_get_core(extras, j);
                    uint64_t h = lean_name_hash(ename);
                    uint16_t tag = name_hash_tag(h);
                    size_t ib = static_cast<size_t>(scramble_hash(h)) & idx_mask;
                    if (!bucket_has_or_record(ib_ptr[ib], i_filt[ib], ename, tag)) {
                        ib_ptr[ib] = all_idx_immortal
                            ? mk_assoc_cons_immortal(ename, mod_obj, ib_ptr[ib])
                            : mk_assoc_cons(ename, mod_obj, ib_ptr[ib], premark);
                        total_idx_size++;
                    }
                }
            }
            if (!all_idx_immortal) {
                lean_dec(mod_obj);
            }
        }
    } else {
#if defined(LEAN_MULTI_THREAD)
        size_t const t_bits = log2_pow2(num_threads);
        size_t const c_shift = log2_pow2(num_const_buckets) - t_bits;
        size_t const i_shift = log2_pow2(num_idx_buckets) - t_bits;
        size_t const c_shard_len = num_const_buckets >> t_bits;
        size_t const i_shard_len = num_idx_buckets >> t_bits;

        // Partition modules into `num_threads` contiguous ranges balanced by constant count.
        std::vector<size_t> mod_bounds(num_threads + 1, mod_n);
        mod_bounds[0] = 0;
        {
            size_t acc = 0;
            size_t next_t = 1;
            for (size_t m = 0; m < mod_n && next_t < num_threads; m++) {
                b_obj_arg data = lean_array_get_core(o_module_data, m);
                size_t nc = lean_array_size(lean_ctor_get(data, 1));
                size_t ni = lean_array_size(lean_ctor_get(data, 2));
                acc += (nc < ni ? nc : ni);
                while (next_t < num_threads && acc * num_threads >= total_consts * next_t) {
                    mod_bounds[next_t++] = m + 1;
                }
            }
            while (next_t <= num_threads) mod_bounds[next_t++] = mod_n;
        }

        // Stage 1: Parallel hash extraction & shard scatter (1 touch per .olean Name,
        // zero touches of cold `.olean` `ConstantInfo` objects).
        std::vector<std::vector<std::vector<const_entry>>> c_bufs(
            num_threads, std::vector<std::vector<const_entry>>(num_threads));
        std::vector<std::vector<std::vector<idx_entry>>> i_bufs(
            num_threads, std::vector<std::vector<idx_entry>>(num_threads));

        auto stage1_worker = [&](size_t t) {
            size_t const m_lo = mod_bounds[t];
            size_t const m_hi = mod_bounds[t + 1];
            auto & my_c = c_bufs[t];
            auto & my_i = i_bufs[t];
            size_t est_per_shard = (total_consts / (num_threads * num_threads)) + 64;
            for (size_t s = 0; s < num_threads; s++) {
                my_c[s].reserve(est_per_shard);
                my_i[s].reserve(est_per_shard + est_per_shard / 4);
            }
            for (size_t m = m_lo; m < m_hi; m++) {
                b_obj_arg data = lean_array_get_core(o_module_data, m);
                b_obj_arg cnames = lean_ctor_get(data, 1);
                b_obj_arg cinfos = lean_ctor_get(data, 2);
                size_t n = std::min(lean_array_size(cnames), lean_array_size(cinfos));
                uint32_t const m32 = static_cast<uint32_t>(m);
                for (size_t j = 0; j < n; j++) {
                    if (j + 4 < n) {
                        prefetch_read(lean_array_get_core(cnames, j + 4));
                    }
                    lean_object * cname = lean_array_get_core(cnames, j);
                    lean_object * cinfo = lean_array_get_core(cinfos, j);
                    uint64_t h = lean_name_hash(cname);
                    uint64_t sh = scramble_hash(h);
                    uint16_t tag = name_hash_tag(h);
                    uint32_t cb = static_cast<uint32_t>(static_cast<size_t>(sh) & const_mask);
                    uint32_t ib = static_cast<uint32_t>(static_cast<size_t>(sh) & idx_mask);
                    my_c[cb >> c_shift].push_back({cname, cinfo, m32, static_cast<uint32_t>(j), cb, tag});
                    my_i[ib >> i_shift].push_back({cname, m32, ib, tag});
                }
                if (m < ir_n) {
                    b_obj_arg ir = lean_array_get_core(o_ir_data, m);
                    b_obj_arg extras = lean_ctor_get(ir, 3);
                    size_t en = lean_array_size(extras);
                    for (size_t j = 0; j < en; j++) {
                        if (j + 4 < en) {
                            prefetch_read(lean_array_get_core(extras, j + 4));
                        }
                        lean_object * ename = lean_array_get_core(extras, j);
                        uint64_t h = lean_name_hash(ename);
                        uint16_t tag = name_hash_tag(h);
                        uint32_t ib = static_cast<uint32_t>(static_cast<size_t>(scramble_hash(h)) & idx_mask);
                        my_i[ib >> i_shift].push_back({ename, m32, ib, tag});
                    }
                }
            }
        };

        {
            std::vector<std::unique_ptr<lthread>> threads;
            threads.reserve(num_threads - 1);
            for (size_t t = 1; t < num_threads; t++) {
                threads.emplace_back(new lthread([&, t]() { stage1_worker(t); }));
            }
            stage1_worker(0);
            for (auto & th : threads) th->join();
        }

        // Stage 2: Parallel disjoint-shard bucket construction in exact ascending (modIdx, entryIdx) order.
        // Uses a per-shard L2-resident `bucket_filter` + module-level immortal fast path so Stage 2
        // faults zero cold `.olean` `ConstantInfo` pages and dereferences zero cold `.olean` `Name`s
        // on ~99.9% of bucket collisions.
        std::vector<size_t> shard_c_sizes(num_threads, 0);
        std::vector<size_t> shard_i_sizes(num_threads, 0);
        std::vector<std::vector<dup_entry>> shard_dups(num_threads);

        auto stage2_worker = [&](size_t s) {
            lean_object * const nil = lean_box(0);
            size_t const c_lo = s * c_shard_len;
            size_t const c_hi = c_lo + c_shard_len;
            for (size_t i = c_lo; i < c_hi; i++) cb_ptr[i] = nil;

            size_t const i_lo = s * i_shard_len;
            size_t const i_hi = i_lo + i_shard_len;
            for (size_t i = i_lo; i < i_hi; i++) ib_ptr[i] = nil;

            std::vector<bucket_filter> filt(c_shard_len, bucket_filter{0, 0, 0, 0});
            bucket_filter * c_filt = filt.data();

            size_t c_sz = 0;
            auto & my_dups = shard_dups[s];
            for (size_t t = 0; t < num_threads; t++) {
                auto const & vec = c_bufs[t][s];
                size_t const vsz = vec.size();
                const_entry const * const data = vec.data();
                if (all_const_immortal) {
                    for (size_t idx = 0; idx < vsz; idx++) {
                        if (idx + 8 < vsz) {
                            uint32_t const nb = data[idx + 8].bucket;
                            prefetch_write(&cb_ptr[nb]);
                            prefetch_write(&c_filt[nb - c_lo]);
                        }
                        const_entry const & e = data[idx];
                        size_t const b = static_cast<size_t>(e.bucket);
                        if (LEAN_UNLIKELY(bucket_has_or_record(cb_ptr[b], c_filt[b - c_lo], e.cname, e.tag))) {
                            my_dups.push_back({e.mod_idx, e.entry_idx, e.cname, e.cinfo});
                        } else {
                            cb_ptr[b] = mk_assoc_cons_immortal(e.cname, e.cinfo, cb_ptr[b]);
                            c_sz++;
                        }
                    }
                } else {
                    for (size_t idx = 0; idx < vsz; idx++) {
                        if (idx + 8 < vsz) {
                            uint32_t const nb = data[idx + 8].bucket;
                            prefetch_write(&cb_ptr[nb]);
                            prefetch_write(&c_filt[nb - c_lo]);
                        }
                        const_entry const & e = data[idx];
                        size_t const b = static_cast<size_t>(e.bucket);
                        if (LEAN_UNLIKELY(bucket_has_or_record(cb_ptr[b], c_filt[b - c_lo], e.cname, e.tag))) {
                            my_dups.push_back({e.mod_idx, e.entry_idx, e.cname, e.cinfo});
                        } else {
                            cb_ptr[b] = mk_assoc_cons(e.cname, e.cinfo, cb_ptr[b], premark);
                            c_sz++;
                        }
                    }
                }
            }
            shard_c_sizes[s] = c_sz;

            filt.assign(i_shard_len, bucket_filter{0, 0, 0, 0});
            bucket_filter * i_filt = filt.data();

            size_t i_sz = 0;
            for (size_t t = 0; t < num_threads; t++) {
                auto const & vec = i_bufs[t][s];
                size_t const vsz = vec.size();
                idx_entry const * const data = vec.data();
                if (all_idx_immortal) {
                    for (size_t idx = 0; idx < vsz; idx++) {
                        if (idx + 8 < vsz) {
                            uint32_t const nb = data[idx + 8].bucket;
                            prefetch_write(&ib_ptr[nb]);
                            prefetch_write(&i_filt[nb - i_lo]);
                        }
                        idx_entry const & e = data[idx];
                        size_t const b = static_cast<size_t>(e.bucket);
                        if (!bucket_has_or_record(ib_ptr[b], i_filt[b - i_lo], e.cname, e.tag)) {
                            lean_object * mod_obj = lean_box(static_cast<size_t>(e.mod_idx));
                            ib_ptr[b] = mk_assoc_cons_immortal(e.cname, mod_obj, ib_ptr[b]);
                            i_sz++;
                        }
                    }
                } else {
                    for (size_t idx = 0; idx < vsz; idx++) {
                        if (idx + 8 < vsz) {
                            uint32_t const nb = data[idx + 8].bucket;
                            prefetch_write(&ib_ptr[nb]);
                            prefetch_write(&i_filt[nb - i_lo]);
                        }
                        idx_entry const & e = data[idx];
                        size_t const b = static_cast<size_t>(e.bucket);
                        if (!bucket_has_or_record(ib_ptr[b], i_filt[b - i_lo], e.cname, e.tag)) {
                            lean_object * mod_obj = lean_usize_to_nat(static_cast<size_t>(e.mod_idx));
                            ib_ptr[b] = mk_assoc_cons(e.cname, mod_obj, ib_ptr[b], premark);
                            lean_dec(mod_obj);
                            i_sz++;
                        }
                    }
                }
            }
            shard_i_sizes[s] = i_sz;
        };

        {
            std::vector<std::unique_ptr<lthread>> threads;
            threads.reserve(num_threads - 1);
            for (size_t s = 1; s < num_threads; s++) {
                threads.emplace_back(new lthread([&, s]() { stage2_worker(s); }));
            }
            stage2_worker(0);
            for (auto & th : threads) th->join();
        }

        for (size_t s = 0; s < num_threads; s++) {
            total_const_size += shard_c_sizes[s];
            total_idx_size += shard_i_sizes[s];
            all_dups.insert(all_dups.end(), shard_dups[s].begin(), shard_dups[s].end());
        }
        std::sort(all_dups.begin(), all_dups.end(), [](dup_entry const & a, dup_entry const & b) {
            return a.mod_idx != b.mod_idx ? a.mod_idx < b.mod_idx : a.entry_idx < b.entry_idx;
        });
#endif
    }

    // Wrap `constMap` and `idxMap` as `Std.DHashMap.Raw` (ctor 0, 2 obj fields: size, buckets).
    lean_object * const_map = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(const_map, 0, lean_usize_to_nat(total_const_size));
    lean_ctor_set(const_map, 1, const_buckets);

    lean_object * idx_map = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(idx_map, 0, lean_usize_to_nat(total_idx_size));
    lean_ctor_set(idx_map, 1, idx_buckets);

    // Build `dups : Array (Nat × Name × ConstantInfo)`.
    size_t const num_dups = all_dups.size();
    lean_object * dups_arr = lean_alloc_array(num_dups, num_dups);
    for (size_t i = 0; i < num_dups; i++) {
        dup_entry const & d = all_dups[i];
        lean_inc(d.cname);
        lean_inc(d.cinfo);
        lean_object * inner = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(inner, 0, d.cname);
        lean_ctor_set(inner, 1, d.cinfo);
        lean_object * outer = lean_alloc_ctor(0, 2, 0);
        lean_ctor_set(outer, 0, lean_usize_to_nat(static_cast<size_t>(d.mod_idx)));
        lean_ctor_set(outer, 1, inner);
        lean_array_set_core(dups_arr, i, outer);
    }

    // Return `(constMap, (idxMap, dups))`.
    lean_object * res_inner = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(res_inner, 0, idx_map);
    lean_ctor_set(res_inner, 1, dups_arr);
    lean_object * res = lean_alloc_ctor(0, 2, 0);
    lean_ctor_set(res, 0, const_map);
    lean_ctor_set(res, 1, res_inner);
    return res;
}

} // namespace lean
