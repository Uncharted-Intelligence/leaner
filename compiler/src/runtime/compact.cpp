/*
Copyright (c) 2018 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <algorithm>
#include <string>
#include <vector>
#include <cstring>
#include <lean/lean.h>
#include "runtime/hash.h"
#include "runtime/compact.h"
#include "runtime/exception.h"
#include "util/alloc.h"

#ifdef LEAN_WINDOWS
#include <windows.h>  // must precede <psapi.h>: it relies on `WINBOOL`/`DWORD`/`WINAPI` from here
#include <psapi.h>
#else
#include <sys/mman.h>
#include <sys/stat.h>
#include <dlfcn.h>
#endif

#ifdef __APPLE__
#include <mach-o/dyld.h>
#include <mach-o/getsect.h>
#elif !defined(LEAN_WINDOWS)
#include <link.h>
#endif
#ifndef LEAN_WINDOWS
#include <pthread.h>
#include <unistd.h>
#endif
#include <atomic>
#include <condition_variable>
#include <deque>
#include <mutex>
#include <shared_mutex>
#include <thread>

#define LEAN_COMPACTOR_INIT_SZ (64 * 1024)

// uncomment to track the number of each kind of object in an .olean file
// #define LEAN_TAG_COUNTERS

namespace lean {

static inline size_t ctor_byte_size(object * o) {
    return o->m_cs_sz != 0 ? static_cast<size_t>(o->m_cs_sz)
                           : static_cast<size_t>(lean_small_object_size(o));
}

static inline size_t ptr_hash_slot(object * k, size_t mask) {
    uint64_t h = (reinterpret_cast<uintptr_t>(k) >> 3) * 0x9E3779B97F4A7C15ULL;
    return static_cast<size_t>((h ^ (h >> 32)) & mask);
}

static inline uint64_t hash_bytes_fast(unsigned char const * data, size_t len) {
    constexpr uint64_t m = 0xc6a4a7935bd1e995ULL;
    constexpr int r = 47;
    if ((len & 7) == 0 && len <= 64) {
        uint64_t h = 17ULL ^ (len * m);
        unsigned char const * end = data + len;
        while (data != end) {
            uint64_t k;
            memcpy(&k, data, 8);
            data += 8;
            k *= m;
            k ^= k >> r;
            k *= m;
            h ^= k;
            h *= m;
        }
        h ^= h >> r;
        h *= m;
        h ^= h >> r;
        return h;
    }
    return hash_str(len, data, 17);
}

object_compactor::obj_table::~obj_table() {
    free(m_entries);
}

void object_compactor::obj_table::grow() {
    size_t new_cap = m_cap == 0 ? 1024 : m_cap * 2;
    entry * ne = static_cast<entry *>(calloc(new_cap, sizeof(entry)));
    if (LEAN_UNLIKELY(!ne)) lean_internal_panic_out_of_memory();
    size_t mask = new_cap - 1;
    for (size_t i = 0; i < m_cap; i++) {
        object * k = m_entries[i].key;
        if (k != nullptr) {
            size_t idx = ptr_hash_slot(k, mask);
            while (ne[idx].key != nullptr) idx = (idx + 1) & mask;
            ne[idx] = m_entries[i];
        }
    }
    free(m_entries);
    m_entries = ne;
    m_cap = new_cap;
}

inline bool object_compactor::obj_table::find(object * k, object_offset & out) const {
    if (LEAN_UNLIKELY(m_size == 0)) return false;
    size_t mask = m_cap - 1;
    size_t idx = ptr_hash_slot(k, mask);
    while (true) {
        object * ek = m_entries[idx].key;
        if (ek == k) {
            out = m_entries[idx].val;
            return true;
        }
        if (ek == nullptr) return false;
        idx = (idx + 1) & mask;
    }
}

inline void object_compactor::obj_table::insert(object * k, object_offset v) {
    if (LEAN_UNLIKELY(m_size * 2 >= m_cap)) grow();
    size_t mask = m_cap - 1;
    size_t idx = ptr_hash_slot(k, mask);
    while (true) {
        object * ek = m_entries[idx].key;
        if (ek == nullptr) {
            m_entries[idx].key = k;
            m_entries[idx].val = v;
            m_size++;
            return;
        }
        if (ek == k) return;
        idx = (idx + 1) & mask;
    }
}

struct object_compactor::max_sharing_table {
    struct entry {
        uint64_t m_hash; // 0 = empty; real hashes map 0 -> 1
        size_t   m_offset;
        size_t   m_size;
    };
    entry * m_entries = nullptr;
    size_t  m_cap     = 0;
    size_t  m_size    = 0;

    max_sharing_table() = default;
    ~max_sharing_table() { free(m_entries); }
    max_sharing_table(max_sharing_table const &) = delete;
    max_sharing_table & operator=(max_sharing_table const &) = delete;

    void grow() {
        size_t new_cap = m_cap == 0 ? 2048 : m_cap * 2;
        entry * ne = static_cast<entry *>(calloc(new_cap, sizeof(entry)));
        if (LEAN_UNLIKELY(!ne)) lean_internal_panic_out_of_memory();
        size_t mask = new_cap - 1;
        for (size_t i = 0; i < m_cap; i++) {
            uint64_t h = m_entries[i].m_hash;
            if (h != 0) {
                size_t idx = static_cast<size_t>(h) & mask;
                while (ne[idx].m_hash != 0) idx = (idx + 1) & mask;
                ne[idx] = m_entries[i];
            }
        }
        free(m_entries);
        m_entries = ne;
        m_cap = new_cap;
    }

    std::pair<size_t, bool> find_or_insert(char const * base, size_t off, size_t sz) {
        char const * cand = base + off;
        uint64_t h = hash_bytes_fast(reinterpret_cast<unsigned char const *>(cand), sz);
        if (LEAN_UNLIKELY(h == 0)) h = 1;
        if (LEAN_UNLIKELY(m_size * 5 >= m_cap * 3)) grow();
        size_t mask = m_cap - 1;
        size_t idx = static_cast<size_t>(h) & mask;
        while (true) {
            entry & e = m_entries[idx];
            if (e.m_hash == 0) {
                e.m_hash   = h;
                e.m_offset = off;
                e.m_size   = sz;
                m_size++;
                return {off, false};
            }
            if (e.m_hash == h && e.m_size == sz && memcmp(base + e.m_offset, cand, sz) == 0) {
                return {e.m_offset, true};
            }
            idx = (idx + 1) & mask;
        }
    }
};

// A library's path extended with its file size and modification time: a process running another
// build of the library at the same path then refuses a snapshot's closures instead of calling into
// the wrong code.
LEAN_EXPORT std::string stamp_lib_id(std::string const & path) {
#if !defined(LEAN_WINDOWS)
    struct stat st;
    if (path.empty() || stat(path.c_str(), &st) != 0) return path;
    return path + "|" + std::to_string(st.st_size) + "|" + std::to_string(st.st_mtime);
#else
    return path;
#endif
}

LEAN_EXPORT std::vector<lib_info> get_loaded_libs_raw() {
    std::vector<lib_info> libs;
#ifdef LEAN_WINDOWS
    HANDLE proc = GetCurrentProcess();
    std::vector<HMODULE> mods(128);
    DWORD needed;
    if (!EnumProcessModules(proc, mods.data(), mods.size() * sizeof(HMODULE), &needed))
        return libs;
    unsigned n = needed / sizeof(HMODULE);
    if (n > mods.size()) {
        mods.resize(n);
        if (!EnumProcessModules(proc, mods.data(), mods.size() * sizeof(HMODULE), &needed))
            return libs;
    } else {
        mods.resize(n);
    }
    for (HMODULE h : mods) {
        MODULEINFO mi;
        if (!GetModuleInformation(proc, h, &mi, sizeof(mi))) continue;
        char path[MAX_PATH];
        if (!GetModuleFileNameA(h, path, sizeof(path))) continue;
        libs.push_back({reinterpret_cast<size_t>(mi.lpBaseOfDll), path});
    }
#elif defined(__APPLE__)
    uint32_t n = _dyld_image_count();
    libs.reserve(n);
    for (uint32_t i = 0; i < n; i++) {
        const struct mach_header * hdr = _dyld_get_image_header(i);
        if (!hdr) continue;
        const char * name = _dyld_get_image_name(i);
        if (!name) continue;
        libs.push_back({reinterpret_cast<size_t>(hdr), name});
    }
#else
    // Linux: use dl_iterate_phdr
    dl_iterate_phdr([](struct dl_phdr_info * info, size_t, void * data) -> int {
        std::vector<lib_info> * libs = static_cast<std::vector<lib_info> *>(data);
        const char * name = info->dlpi_name;
        libs->push_back({info->dlpi_addr, name ? name : ""});
        return 0;
    }, &libs);
#endif
    std::sort(libs.begin(), libs.end(), [](lib_info const & a, lib_info const & b) { return a.base_addr < b.base_addr; });
    return libs;
}

LEAN_EXPORT std::vector<lib_info> get_loaded_libs() {
    std::vector<lib_info> libs = get_loaded_libs_raw();
#if !defined(LEAN_WINDOWS)
    for (lib_info & lib : libs) lib.id = stamp_lib_id(lib.id);
#endif
    return libs;
}

std::vector<lib_info> object_compactor::used_libs() const {
    if (m_closure_offsets.empty()) return {};
    // Lazily query loaded libraries and only `stat()` the libraries actually referenced by
    // compacted closures (typically 1-3 out of ~500 on macOS).
    std::vector<lib_info> libs = get_loaded_libs_raw();
    // Mark each loaded library that contains a compacted closure's `m_fun` pointer. The recorded
    // offsets are relative to `m_begin`, and `m_fun` still holds the raw (un-relocated) code
    // pointer at this point, so it identifies the library directly.
    std::vector<bool> used(libs.size(), false);
    for (size_t off : m_closure_offsets) {
        size_t fn = reinterpret_cast<size_t>(
            *reinterpret_cast<void * const *>(static_cast<char const *>(m_begin) + off));
        std::vector<lib_info>::const_iterator it =
            std::upper_bound(libs.begin(), libs.end(), fn,
                [](size_t addr, lib_info const & lib) { return addr < lib.base_addr; });
        if (it == libs.begin())
            throw exception("closure function pointer does not belong to any loaded library");
        used[(it - 1) - libs.begin()] = true;
    }
    std::vector<lib_info> result;
    for (size_t i = 0; i < libs.size(); i++) {
        if (used[i]) {
            result.push_back({libs[i].base_addr, stamp_lib_id(libs[i].id)});
        }
    }
    return result;
}

object_compactor::object_compactor(void * base_addr, std::vector<region_view> dep_regions,
                                   bool allow_closures):
    m_max_sharing_table(new max_sharing_table()),
    m_dep_regions(std::move(dep_regions)),
    m_allow_closures(allow_closures),
    m_base_addr(base_addr),
    m_begin(malloc(LEAN_COMPACTOR_INIT_SZ)),
    m_end(m_begin),
    m_capacity(static_cast<char*>(m_begin) + LEAN_COMPACTOR_INIT_SZ) {
    if (LEAN_UNLIKELY(!m_begin)) lean_internal_panic_out_of_memory();
    // Sort dep regions by `begin` address for binary search in `to_offset`.
    std::sort(m_dep_regions.begin(), m_dep_regions.end(),
              [](region_view const & a, region_view const & b) { return a.begin < b.begin; });
}

object_compactor::~object_compactor() {
    free(m_begin);
}

/*
  Remark: g_null_offset must NOT be a valid Lean scalar value (e.g., static_cast<size_t>(-1)).
  Recall that Lean scalar are odd size_t values. So, we use (static_cast<size_t>(-1) - 1) which is an even number.
  In the past we used `static_cast<size_t>(-1)`, and it caused nontermination in the object compactor.
*/
object_offset g_null_offset = reinterpret_cast<object_offset>(static_cast<size_t>(-1) - 1);

void * object_compactor::alloc_uninit(size_t sz) {
    size_t aligned_sz = (sz + sizeof(void*) - 1) & ~(sizeof(void*) - 1);
    size_t used = size();
    if (LEAN_UNLIKELY(used + aligned_sz > capacity())) {
        size_t new_capacity = capacity();
        while (used + aligned_sz > new_capacity) {
            new_capacity *= 2;
        }
        void * new_begin = realloc(m_begin, new_capacity);
        if (LEAN_UNLIKELY(!new_begin)) lean_internal_panic_out_of_memory();
        m_begin    = new_begin;
        m_end      = static_cast<char*>(new_begin) + used;
        m_capacity = static_cast<char*>(new_begin) + new_capacity;
    }
    void * r = m_end;
    if (aligned_sz > sz) {
        memset(static_cast<char*>(r) + sz, 0, aligned_sz - sz);
    }
    m_end = static_cast<char*>(m_end) + aligned_sz;
    lean_assert(m_end <= m_capacity);
    return r;
}

void * object_compactor::alloc(size_t sz) {
    size_t aligned_sz = (sz + sizeof(void*) - 1) & ~(sizeof(void*) - 1);
    void * r = alloc_uninit(aligned_sz);
    memset(r, 0, aligned_sz);
    return r;
}

object_offset object_compactor::save(object * o, object * new_o) {
    lean_assert(m_begin <= new_o && new_o < m_end);
    object_offset off = reinterpret_cast<object_offset>(reinterpret_cast<char*>(new_o) - reinterpret_cast<char*>(m_begin) + reinterpret_cast<size_t>(m_base_addr));
    m_obj_table.insert(o, off);
    return off;
}

object_offset object_compactor::save_max_sharing(object * o, object * new_o, size_t new_o_sz) {
    size_t off = static_cast<size_t>(reinterpret_cast<char*>(new_o) - reinterpret_cast<char*>(m_begin));
    auto res = m_max_sharing_table->find_or_insert(static_cast<char const *>(m_begin), off, new_o_sz);
    if (res.second) {
        m_end = new_o;
        new_o = reinterpret_cast<lean_object*>(reinterpret_cast<char*>(m_begin) + res.first);
    }
    return save(o, new_o);
}

object_offset object_compactor::to_offset(object * o) {
    if (lean_is_scalar(o)) {
        return o;
    } else {
        object_offset cached;
        if (m_obj_table.find(o, cached)) {
            return cached;
        }
        // Only check dep regions for non-heap objects
        if (!m_dep_regions.empty() && !lean_has_rc(o)) {
            uintptr_t addr = reinterpret_cast<uintptr_t>(o);
            // MRU check first
            region_view const & mru = m_dep_regions[m_last_dep_idx];
            uintptr_t mru_begin = reinterpret_cast<uintptr_t>(mru.begin);
            if (addr - mru_begin < mru.size) {
                object_offset off = reinterpret_cast<object_offset>(
                    reinterpret_cast<uintptr_t>(mru.base_addr) + (addr - mru_begin));
                m_obj_table.insert(o, off);
                return off;
            }
            if (m_dep_regions.size() > 1) {
                char * addr_ptr = reinterpret_cast<char *>(o);
                // Binary search dep regions (sorted by begin)
                std::vector<region_view>::iterator upper = std::upper_bound(
                    m_dep_regions.begin(), m_dep_regions.end(), addr_ptr,
                    [](char * a, region_view const & r) { return a < static_cast<char *>(r.begin); });
                if (upper != m_dep_regions.begin()) {
                    size_t idx = static_cast<size_t>((upper - 1) - m_dep_regions.begin());
                    region_view const & region = m_dep_regions[idx];
                    uintptr_t r_begin = reinterpret_cast<uintptr_t>(region.begin);
                    if (addr - r_begin < region.size) {
                        m_last_dep_idx = idx;
                        object_offset off = reinterpret_cast<object_offset>(
                            reinterpret_cast<uintptr_t>(region.base_addr) + (addr - r_begin));
                        m_obj_table.insert(o, off);
                        return off;
                    }
                }
            }
        }
        return compact(o);
    }
}

object_offset object_compactor::compact(object * o) {
    lean_assert(!lean_is_scalar(o));
#ifdef LEAN_TAG_COUNTERS
    g_tag_counters[lean_ptr_tag(o)]++;
#endif
    switch (lean_ptr_tag(o)) {
    case LeanClosure:         return insert_closure(o);
    case LeanArray:           return insert_array(o);
    case LeanScalarArray:     return insert_sarray(o);
    case LeanString:          return insert_string(o);
    case LeanMPZ:             return insert_mpz(o);
    case LeanThunk:           return insert_thunk(o);
    case LeanTask:            return insert_task(o);
    case LeanPromise:         return insert_promise(o);
    case LeanRef:             return insert_ref(o);
    case LeanExternal:        throw exception("external objects cannot be compacted");
    case LeanReserved:        lean_unreachable();
    default:                  return insert_constructor(o);
    }
}

object * object_compactor::copy_object(object * o, size_t sz) {
    if (sz == 0) sz = lean_object_byte_size(o);
    void * mem = alloc_uninit(sz);
    memcpy(mem, o, sz);
    object * r = static_cast<object*>(mem);
    lean_set_non_heap_header(r, sz, lean_ptr_tag(o), lean_ptr_other(o));
    lean_assert(!lean_has_rc(r));
    lean_assert(lean_ptr_tag(r) == lean_ptr_tag(o));
    lean_assert(lean_ptr_other(r) == lean_ptr_other(o));
    return r;
}

object_offset object_compactor::insert_sarray(object * o) {
    size_t sz        = lean_sarray_size(o);
    unsigned elem_sz = lean_sarray_elem_size(o);
    size_t obj_sz = lean_usize_add_checked(sizeof(lean_sarray_object), lean_usize_mul_checked(elem_sz, sz));
    lean_sarray_object * new_o = (lean_sarray_object*)alloc_uninit(obj_sz);
    lean_set_non_heap_header_for_big((lean_object*)new_o, LeanScalarArray, elem_sz);
    new_o->m_size     = sz;
    new_o->m_capacity = sz;
    memcpy(new_o->m_data, lean_to_sarray(o)->m_data, elem_sz*sz);
    return save_max_sharing(o, (lean_object*)new_o, obj_sz);
}

object_offset object_compactor::insert_string(object * o) {
    size_t sz        = lean_string_size(o);
    size_t len       = lean_string_len(o);
    size_t obj_sz = lean_usize_add_checked(sizeof(lean_string_object), sz);
    lean_string_object * new_o = (lean_string_object*)alloc_uninit(obj_sz);
    lean_set_non_heap_header_for_big((lean_object*)new_o, LeanString, 0);
    new_o->m_size     = sz;
    new_o->m_capacity = sz;
    new_o->m_length   = len;
    memcpy(new_o->m_data, lean_to_string(o)->m_data, sz);
    return save_max_sharing(o, (lean_object*)new_o, obj_sz);
}

// #define ShowCtors

// `m_tmp` is used as a recursion stack: each `insert_*` with children reserves a
// window `[base, base + n)` for its child offsets and pops it before returning, so
// nested calls never share slots and arbitrarily large arrays stay off the C stack.
object_offset object_compactor::insert_constructor(object * o) {
    unsigned num_objs = lean_ctor_num_objs(o);
    size_t base = m_tmp.size();
    m_tmp.resize(base + num_objs);
    for (unsigned i = 0; i < num_objs; i++) {
        object_offset c = to_offset(cnstr_get(o, i));
        m_tmp[base + i] = c;
    }
    size_t sz = ctor_byte_size(o);
    object * new_o = copy_object(o, sz);
    if (num_objs > 0) {
        memcpy(lean_ctor_obj_cptr(new_o), &m_tmp[base], num_objs * sizeof(object_offset));
    }
    m_tmp.resize(base);
    return save_max_sharing(o, new_o, sz);
}

object_offset object_compactor::insert_array(object * o) {
    size_t sz = array_size(o);
    size_t base = m_tmp.size();
    m_tmp.resize(base + sz);
    for (size_t i = 0; i < sz; i++) {
        object_offset c = to_offset(array_get(o, i));
        m_tmp[base + i] = c;
    }
    size_t obj_sz = lean_usize_add_checked(sizeof(lean_array_object), lean_usize_mul_checked(sizeof(void*), sz));
    lean_array_object * new_o = (lean_array_object*)alloc_uninit(obj_sz);
    lean_set_non_heap_header_for_big((lean_object*)new_o, LeanArray, 0);
    new_o->m_size     = sz;
    new_o->m_capacity = sz;
    if (sz > 0) {
        memcpy(lean_array_cptr((lean_object*)new_o), &m_tmp[base], sz * sizeof(object_offset));
    }
    m_tmp.resize(base);
    return save_max_sharing(o, (lean_object*)new_o, obj_sz);
}

object_offset object_compactor::insert_thunk(object * o) {
    object_offset c = to_offset(lean_thunk_get(o));
    size_t sz = sizeof(lean_thunk_object);
    object * r = copy_object(o, sz);
    lean_to_thunk(r)->m_value = c;
    return save_max_sharing(o, r, sz);
}

object_offset object_compactor::insert_ref(object * o) {
    object_offset c = to_offset(lean_to_ref(o)->m_value);
    size_t sz = sizeof(lean_ref_object);
    object * r = copy_object(o, sz);
    lean_to_ref(r)->m_value = c;
    // must NOT be max-shared
    return save(o, r);
}

object_offset object_compactor::insert_task(object * o) {
    object_offset c = to_offset(lean_task_get(o));
    size_t sz = sizeof(lean_task_object);
    object * r = copy_object(o, sz);
    lean_assert(lean_to_task(r)->m_imp == nullptr);
    lean_to_task(r)->m_value = c;
    return save_max_sharing(o, r, sz);
}

object_offset object_compactor::insert_closure(object * o) {
    if (!m_allow_closures) {
        throw exception("Closures cannot be compacted (unless explicitly calling "
                        "`CompactedRegion.save (allowClosures := true)`). One possible cause of this error is "
                        "trying to store a function in a persistent environment extension.");
    }
    unsigned n = lean_closure_num_fixed(o);
    size_t base = m_tmp.size();
    m_tmp.resize(base + n);
    for (unsigned i = 0; i < n; i++) {
        object_offset c = to_offset(lean_closure_arg_cptr(o)[i]);
        m_tmp[base + i] = c;
    }
    object * r = copy_object(o);
    for (unsigned i = 0; i < n; i++)
        lean_closure_arg_cptr(r)[i] = m_tmp[base + i];
    m_tmp.resize(base);
    // Record the buffer-relative offset of `r`'s `m_fun` field so the reader can patch
    // closure fn pointers on load without scanning the compacted region.
    size_t fn_field_off = reinterpret_cast<char *>(&lean_to_closure(r)->m_fun)
                          - reinterpret_cast<char *>(m_begin);
    m_closure_offsets.push_back(fn_field_off);
    return save(o, r);
}

object_offset object_compactor::insert_promise(object * o) {
    object_offset c = to_offset((object *)lean_to_promise(o)->m_result);
    size_t sz = sizeof(lean_promise_object);
    object * r = copy_object(o, sz);
    lean_to_promise(r)->m_result = (lean_task_object *)c;
    return save_max_sharing(o, r, sz);
}

object_offset object_compactor::insert_mpz(object * o) {
#ifdef LEAN_USE_GMP
    size_t nlimbs = mpz_size(to_mpz(o)->m_value.m_val);
    size_t data_sz = lean_usize_mul_checked(sizeof(mp_limb_t), nlimbs);
    size_t sz = lean_usize_add_checked(sizeof(mpz_object), data_sz);
    mpz_object * new_o = (mpz_object *)alloc_uninit(sz);
    memcpy((void*)new_o, to_mpz(o), sizeof(mpz_object));
    lean_set_non_heap_header((lean_object*)new_o, sz, LeanMPZ, 0);
    __mpz_struct & m = new_o->m_value.m_val[0];
    // we assume the limb array is the only indirection in an `__mpz_struct` and everything else can be bitcopied
    void * data = reinterpret_cast<char*>(new_o) + sizeof(mpz_object);
    memcpy(data, m._mp_d, data_sz);
    m._mp_d = reinterpret_cast<mp_limb_t *>(reinterpret_cast<char *>(data) - reinterpret_cast<char *>(m_begin) + reinterpret_cast<ptrdiff_t>(m_base_addr));
    m._mp_alloc = nlimbs;
    return save(o, (lean_object*)new_o);
#else
    size_t data_sz = lean_usize_mul_checked(sizeof(mpn_digit), to_mpz(o)->m_value.m_size);
    size_t sz      = lean_usize_add_checked(sizeof(mpz_object), data_sz);
    mpz_object * new_o = (mpz_object *)alloc_uninit(sz);
    // Zero the `mpz_object` header+struct so `mpz` struct padding is left as zero for
    // deterministic outputs.
    memset(static_cast<void*>(new_o), 0, sizeof(mpz_object));
    new_o->m_header = to_mpz(o)->m_header;
    new_o->m_value.m_sign = to_mpz(o)->m_value.m_sign;
    new_o->m_value.m_size = to_mpz(o)->m_value.m_size;
    lean_set_non_heap_header((lean_object*)new_o, sz, LeanMPZ, 0);
    void * data = reinterpret_cast<char*>(new_o) + sizeof(mpz_object);
    memcpy(data, to_mpz(o)->m_value.m_digits, data_sz);
    new_o->m_value.m_digits = reinterpret_cast<mpn_digit *>(reinterpret_cast<char *>(data) - reinterpret_cast<char *>(m_begin) + reinterpret_cast<ptrdiff_t>(m_base_addr));
    return save(o, (lean_object*)new_o);
#endif
}

#ifdef LEAN_TAG_COUNTERS

static size_t g_tag_counters[256];

struct tag_counter_manager {
    static void display_kind(char const * msg, unsigned k) {
        if (g_tag_counters[k] != 0)
            std::cout << msg << " " << g_tag_counters[k] << "\n";
    }

    tag_counter_manager() {
        for (unsigned i = 0; i < 256; i++) g_tag_counters[i] = 0;
    }

    ~tag_counter_manager() {
        display_kind("#closure:  ", LeanClosure);
        display_kind("#array:    ", LeanArray);
        display_kind("#sarray:   ", LeanStructArray);
        display_kind("#scarray:  ", LeanScalarArray);
        display_kind("#string:   ", LeanString);
        display_kind("#mpz:      ", LeanMPZ);
        display_kind("#thunk:    ", LeanThunk);
        display_kind("#task:     ", LeanTask);
        display_kind("#promise:  ", LeanPromise);
        display_kind("#ref:      ", LeanRef);
        display_kind("#external: ", LeanExternal);

        size_t num_ctors = 0;
        for (unsigned i = 0; i <= LeanMaxCtorTag; i++)
            num_ctors += g_tag_counters[i];
        std::cout << "#ctors:     " << num_ctors << "\n";
    }
};

tag_counter_manager g_tag_counter_manager;

#endif

void object_compactor::operator()(object * o, object * first) {
    lean_assert(m_tmp.empty());
    // Allocate the root-address slot first (see below). We store an offset rather
    // than a pointer because `m_begin` may be reallocated while compacting `o`.
    size_t root_offset =
      static_cast<char *>(alloc(sizeof(object_offset))) - static_cast<char *>(m_begin);
    if (first != nullptr) {
        size_t n = lean_array_size(first);
        for (size_t i = 0; i < n; i++)
            to_offset(lean_array_get_core(first, i));
    }
    object_offset off = to_offset(o);
    object_offset * root = reinterpret_cast<object_offset *>(static_cast<char *>(m_begin) + root_offset);
    *root = off;
}

region_reader::region_reader(size_t sz, void * data, void * base_addr,
                             std::vector<region_view> dep_regions,
                             std::vector<std::pair<size_t, ptrdiff_t>> lib_relocs,
                             std::vector<size_t> closure_offsets):
    m_size(sz),
    m_base_addr(base_addr),
    m_begin(data),
    m_next(data),
    m_end(static_cast<char*>(data)+sz),
    m_dep_regions(std::move(dep_regions)),
    m_lib_relocs(std::move(lib_relocs)),
    m_closure_offsets(std::move(closure_offsets)) {
    // Sort + overlap validation are deferred to `sort_and_validate_dep_regions()`: needed only
    // before the fixup walk; the fast path in `read()` skips both. Doing them eagerly here was
    // an O(N log N) per construction over a `dep_regions` array that grows linearly across
    // successive `CompactedRegion.read` calls (e.g. `--incr-load` chaining 9000+ dep oleans).
}

void region_reader::sort_and_validate_dep_regions() {
    // Sort dep regions by `base_addr` for binary search in `fix_object_ptr`
    std::sort(m_dep_regions.begin(), m_dep_regions.end(),
              [](region_view const & a, region_view const & b) { return a.base_addr < b.base_addr; });
    // Reject overlapping saved address ranges: `fix_object_ptr` resolves cross-region pointers
    // by binary-searching `base_addr`s, and would silently translate via the wrong region if
    // two deps overlap (or if a dep overlaps our own range). This should not happen with regular
    // .olean use as we use only use `read`'s `prev` instead of `dep_regions` there.
    for (size_t i = 1; i < m_dep_regions.size(); i++) {
        region_view const & prev = m_dep_regions[i - 1];
        region_view const & curr = m_dep_regions[i];
        if (reinterpret_cast<size_t>(prev.base_addr) + prev.size
                > reinterpret_cast<size_t>(curr.base_addr)) {
            throw exception("region_reader: dep regions have overlapping `base_addr` ranges");
        }
    }
    size_t self_base = reinterpret_cast<size_t>(m_base_addr);
    size_t self_end = self_base + m_size;
    for (region_view const & dep : m_dep_regions) {
        size_t dep_base = reinterpret_cast<size_t>(dep.base_addr);
        size_t dep_end = dep_base + dep.size;
        if (self_base < dep_end && dep_base < self_end) {
            throw exception("region_reader: own region overlaps a dep region's `base_addr` range");
        }
    }
}


inline object * region_reader::fix_object_ptr(object * o) {
    if (lean_is_scalar(o)) return o;
    size_t addr = reinterpret_cast<size_t>(o);
    size_t self_base = reinterpret_cast<size_t>(m_base_addr);
    // Check own region first (most common case)
    if (addr >= self_base && addr < self_base + m_size) {
        return reinterpret_cast<object*>(static_cast<char*>(m_begin) + (addr - self_base));
    }
    // Binary search dep regions (sorted by `base_addr`)
    char * addr_ptr = reinterpret_cast<char *>(addr);
    // Find the first region whose base_addr > addr, then step back
    std::vector<region_view>::iterator upper = std::upper_bound(
        m_dep_regions.begin(), m_dep_regions.end(), addr_ptr,
        [](char * a, region_view const & r) { return a < static_cast<char *>(r.base_addr); });
    if (upper != m_dep_regions.begin()) {
        region_view const & dep = *(upper - 1);
        size_t dep_base = reinterpret_cast<size_t>(dep.base_addr);
        if (addr < dep_base + dep.size) {
            return reinterpret_cast<object*>(static_cast<char*>(dep.begin) + (addr - dep_base));
        }
    }
    lean_unreachable();
}

inline void region_reader::move(size_t d) {
    lean_assert(m_next < m_end);
    size_t aligned = (d + sizeof(void*) - 1) & ~(sizeof(void*) - 1);
    m_next = static_cast<char*>(m_next) + aligned;
}

inline void region_reader::move(object * o) {
    return move(lean_object_byte_size(o));
}

inline void region_reader::fix_constructor(object * o) {
    lean_assert(!lean_has_rc(o));
    object ** it  = lean_ctor_obj_cptr(o);
    object ** end = it + lean_ctor_num_objs(o);
    for (; it != end; it++) {
        *it = fix_object_ptr(*it);
    }
    lean_assert(lean_object_byte_size(o) < 4192);
    move(o);
}

inline void region_reader::fix_array(object * o) {
    object ** it  = lean_array_cptr(o);
    object ** end = it + lean_array_size(o);
    for (; it != end; it++) {
        *it = fix_object_ptr(*it);
    }
    move(o);
}

inline void region_reader::fix_thunk(object * o) {
    lean_to_thunk(o)->m_value = fix_object_ptr(lean_to_thunk(o)->m_value);
    move(sizeof(lean_thunk_object));
}

inline void region_reader::fix_ref(object * o) {
    lean_to_ref(o)->m_value = fix_object_ptr(lean_to_ref(o)->m_value);
    move(sizeof(lean_ref_object));
}

inline void region_reader::fix_task(object * o) {
    lean_to_task(o)->m_value = fix_object_ptr(lean_to_task(o)->m_value);
    move(sizeof(lean_task_object));
}

inline void region_reader::fix_promise(object * o) {
    lean_to_promise(o)->m_result = (lean_task_object *)fix_object_ptr((lean_object *)lean_to_promise(o)->m_result);
    move(sizeof(lean_promise_object));
}

void region_reader::fix_mpz(object * o) {
#ifdef LEAN_USE_GMP
    __mpz_struct & m = to_mpz(o)->m_value.m_val[0];
    m._mp_d = reinterpret_cast<mp_limb_t *>(static_cast<char *>(m_begin) + reinterpret_cast<size_t>(m._mp_d) - reinterpret_cast<size_t>(m_base_addr));
    move(sizeof(mpz_object) + sizeof(mp_limb_t) * mpz_size(to_mpz(o)->m_value.m_val));
#else
    to_mpz(o)->m_value.m_digits = reinterpret_cast<mpn_digit*>(reinterpret_cast<char*>(o) + sizeof(mpz_object));
    move(sizeof(mpz_object) + sizeof(mpn_digit) * to_mpz(o)->m_value.m_size);
#endif
}

void region_reader::fix_closure(object * o) {
    // Fix captured object pointers. The closure's `m_fun` is relocated separately
    // via `m_closure_offsets` before the walk runs.
    object ** it = lean_closure_arg_cptr(o);
    object ** end = it + lean_closure_num_fixed(o);
    for (; it != end; it++)
        *it = fix_object_ptr(*it);
    move(o);
}

template<typename FixPtr>
object * region_reader::walk_with(FixPtr && fix_ptr) {
    object * root = fix_ptr(*static_cast<object_offset *>(m_next));
    move(sizeof(object_offset));

    while (m_next < m_end) {
        object * curr = reinterpret_cast<object*>(m_next);
        uint8 tag = lean_ptr_tag(curr);
        if (LEAN_LIKELY(tag <= LeanMaxCtorTag)) {
            lean_assert(!lean_has_rc(curr));
            object ** it  = lean_ctor_obj_cptr(curr);
            object ** end = it + lean_ctor_num_objs(curr);
            for (; it != end; it++) {
                *it = fix_ptr(*it);
            }
            lean_assert(curr->m_cs_sz != 0 && curr->m_cs_sz < 4192);
            move(curr->m_cs_sz);
        } else {
            switch (tag) {
            case LeanClosure: {
                object ** it  = lean_closure_arg_cptr(curr);
                object ** end = it + lean_closure_num_fixed(curr);
                for (; it != end; it++) *it = fix_ptr(*it);
                move(lean_closure_byte_size(curr));
                break;
            }
            case LeanArray: {
                object ** it  = lean_array_cptr(curr);
                object ** end = it + lean_array_size(curr);
                for (; it != end; it++) *it = fix_ptr(*it);
                move(lean_array_byte_size(curr));
                break;
            }
            case LeanScalarArray:     move(lean_sarray_byte_size(curr)); break;
            case LeanString:          move(lean_string_byte_size(curr)); break;
            case LeanMPZ:             fix_mpz(curr); break;
            case LeanThunk:
                lean_to_thunk(curr)->m_value = fix_ptr(lean_to_thunk(curr)->m_value);
                move(sizeof(lean_thunk_object));
                break;
            case LeanRef:
                lean_to_ref(curr)->m_value = fix_ptr(lean_to_ref(curr)->m_value);
                move(sizeof(lean_ref_object));
                break;
            case LeanTask:
                lean_to_task(curr)->m_value = fix_ptr(lean_to_task(curr)->m_value);
                move(sizeof(lean_task_object));
                break;
            case LeanPromise:
                lean_to_promise(curr)->m_result = (lean_task_object *)fix_ptr((lean_object *)lean_to_promise(curr)->m_result);
                move(sizeof(lean_promise_object));
                break;
            case LeanExternal:        lean_unreachable();
            default:                  lean_unreachable();
            }
        }
    }
    return root;
}

object * region_reader::read() {
    if (m_next == m_end)
        return nullptr; /* all objects have been read */

    // Check if any closure fn ptr relocation is actually needed
    bool needs_fn_reloc = false;
    for (std::pair<size_t, ptrdiff_t> const & reloc : m_lib_relocs) {
        if (reloc.second != 0) { needs_fn_reloc = true; break; }
    }

    // Apply closure fn-pointer relocations directly via the offset list rather than
    // by scanning the compacted region for closure tags.
    if (needs_fn_reloc && !m_closure_offsets.empty()) {
        char * begin = static_cast<char *>(m_begin);
        for (size_t off : m_closure_offsets) {
            void ** fn_field = reinterpret_cast<void **>(begin + off);
            size_t fn = reinterpret_cast<size_t>(*fn_field);
            std::vector<std::pair<size_t, ptrdiff_t>>::const_iterator upper =
                std::upper_bound(m_lib_relocs.begin(), m_lib_relocs.end(), fn,
                    [](size_t addr, std::pair<size_t, ptrdiff_t> const & e) { return addr < e.first; });
            if (upper != m_lib_relocs.begin()) {
                ptrdiff_t delta = (upper - 1)->second;
                if (delta != 0)
                    *fn_field = reinterpret_cast<void *>(static_cast<ptrdiff_t>(fn) + delta);
            }
        }
    }

    if (m_begin == m_base_addr) {
        bool needs_dep_reloc = false;
        for (region_view const & dep : m_dep_regions) {
            if (dep.begin != dep.base_addr) { needs_dep_reloc = true; break; }
        }
        if (!needs_dep_reloc) {
            // Fast path: own pointers and all dep pointers are already correct, so the saved root
            // pointer needs no fixup and the structural walk can be skipped entirely. This also
            // lets us avoid sorting and validating `m_dep_regions` (the dominant cost when chaining
            // many dep oleans into a single `region_reader`).
            object * root = *static_cast<object_offset *>(m_next);
            m_end = m_next;
            return root;
        }
    }

    uintptr_t const self_base = reinterpret_cast<uintptr_t>(m_base_addr);
    size_t const self_size = m_size;
    ptrdiff_t const self_delta = static_cast<char *>(m_begin) - static_cast<char *>(m_base_addr);

    if (m_dep_regions.empty()) {
        // Standalone region: every non-scalar pointer belongs to this region.
        return walk_with([self_base, self_size, self_delta](object * o) -> object * {
            if (lean_is_scalar(o)) return o;
            lean_assert(reinterpret_cast<uintptr_t>(o) - self_base < self_size);
            (void)self_base; (void)self_size;
            return reinterpret_cast<object *>(reinterpret_cast<char *>(o) + self_delta);
        });
    }

    // Slow path with dependency regions: sort and validate dep regions now.
    sort_and_validate_dep_regions();

    struct dep_fast {
        uintptr_t base;
        size_t    size;
        ptrdiff_t delta;
    };

    if (m_dep_regions.size() <= 4) {
        dep_fast deps[4];
        size_t n = m_dep_regions.size();
        for (size_t i = 0; i < n; i++) {
            region_view const & r = m_dep_regions[i];
            deps[i] = dep_fast{
                reinterpret_cast<uintptr_t>(r.base_addr),
                r.size,
                static_cast<char *>(r.begin) - static_cast<char *>(r.base_addr)
            };
        }
        return walk_with([self_base, self_size, self_delta, &deps, n](object * o) -> object * {
            if (lean_is_scalar(o)) return o;
            uintptr_t addr = reinterpret_cast<uintptr_t>(o);
            if (addr - self_base < self_size) {
                return reinterpret_cast<object *>(reinterpret_cast<char *>(o) + self_delta);
            }
            for (size_t i = 0; i < n; i++) {
                if (addr - deps[i].base < deps[i].size) {
                    return reinterpret_cast<object *>(reinterpret_cast<char *>(o) + deps[i].delta);
                }
            }
            lean_unreachable();
        });
    }

    // Many dependency regions (e.g. snapshot image packing with ~9k deps):
    // build a local 64KB-chunk open-addressing hash table + 1-entry MRU for O(1) resolution.
    std::vector<dep_fast> fast_deps;
    fast_deps.reserve(m_dep_regions.size());
    size_t total_chunks = 0;
    constexpr unsigned CHUNK_BITS = 16;
    constexpr size_t MAX_CHUNKS = 1ULL << 20;
    for (region_view const & r : m_dep_regions) {
        uintptr_t b = reinterpret_cast<uintptr_t>(r.base_addr);
        fast_deps.push_back(dep_fast{
            b, r.size, static_cast<char *>(r.begin) - static_cast<char *>(r.base_addr)
        });
        if (r.size > 0 && total_chunks <= MAX_CHUNKS) {
            total_chunks += ((b + r.size - 1) >> CHUNK_BITS) - (b >> CHUNK_BITS) + 1;
        }
    }

    uintptr_t last_base = 0;
    size_t    last_size = 0;
    ptrdiff_t last_delta = 0;

    if (total_chunks <= MAX_CHUNKS && fast_deps.size() <= UINT32_MAX) {
        struct chunk_entry {
            uintptr_t chunk;   // (addr >> 16) + 1; 0 = empty
            uint32_t  dep_idx;
        };
        size_t cap = 64;
        while (cap < total_chunks * 2) cap *= 2;
        std::vector<chunk_entry> table(cap, chunk_entry{0, 0});
        size_t const mask = cap - 1;
        auto slot_of = [mask](uintptr_t c) -> size_t {
            return static_cast<size_t>((c * 0x9E3779B97F4A7C15ULL) >> 20) & mask;
        };
        for (uint32_t idx = 0; idx < static_cast<uint32_t>(fast_deps.size()); idx++) {
            dep_fast const & d = fast_deps[idx];
            if (d.size == 0) continue;
            uintptr_t first = (d.base >> CHUNK_BITS) + 1;
            uintptr_t last  = ((d.base + d.size - 1) >> CHUNK_BITS) + 1;
            for (uintptr_t c = first; c <= last; c++) {
                size_t pos = slot_of(c);
                while (table[pos].chunk != 0) pos = (pos + 1) & mask;
                table[pos] = chunk_entry{c, idx};
            }
        }
        return walk_with([&](object * o) -> object * {
            if (lean_is_scalar(o)) return o;
            uintptr_t addr = reinterpret_cast<uintptr_t>(o);
            if (addr - self_base < self_size) {
                return reinterpret_cast<object *>(reinterpret_cast<char *>(o) + self_delta);
            }
            if (addr - last_base < last_size) {
                return reinterpret_cast<object *>(reinterpret_cast<char *>(o) + last_delta);
            }
            uintptr_t c = (addr >> CHUNK_BITS) + 1;
            size_t pos = slot_of(c);
            while (table[pos].chunk != 0) {
                if (table[pos].chunk == c) {
                    dep_fast const & d = fast_deps[table[pos].dep_idx];
                    if (addr - d.base < d.size) {
                        last_base  = d.base;
                        last_size  = d.size;
                        last_delta = d.delta;
                        return reinterpret_cast<object *>(reinterpret_cast<char *>(o) + d.delta);
                    }
                }
                pos = (pos + 1) & mask;
            }
            lean_unreachable();
        });
    }

    // Fallback for extreme >64GB dep spans: MRU + binary search.
    return walk_with([&](object * o) -> object * {
        if (lean_is_scalar(o)) return o;
        uintptr_t addr = reinterpret_cast<uintptr_t>(o);
        if (addr - self_base < self_size) {
            return reinterpret_cast<object *>(reinterpret_cast<char *>(o) + self_delta);
        }
        if (addr - last_base < last_size) {
            return reinterpret_cast<object *>(reinterpret_cast<char *>(o) + last_delta);
        }
        auto upper = std::upper_bound(fast_deps.begin(), fast_deps.end(), addr,
            [](uintptr_t a, dep_fast const & d) { return a < d.base; });
        if (upper != fast_deps.begin()) {
            dep_fast const & d = *(upper - 1);
            if (addr - d.base < d.size) {
                last_base  = d.base;
                last_size  = d.size;
                last_delta = d.delta;
                return reinterpret_cast<object *>(reinterpret_cast<char *>(o) + d.delta);
            }
        }
        lean_unreachable();
    });
}


// =======================================
// Compacted region registry and page prefetcher

namespace {
/* Loaded regions indexed by 64KB chunk (`.olean` regions are mapped at 64KB-aligned addresses).
   Every chunk a region intersects gets an entry, so a lookup probes one chunk and compares the
   exact range. Open addressing with tombstones; a rehash drops the tombstones. */
class region_table {
    struct entry { uintptr_t m_chunk; uintptr_t m_begin; uintptr_t m_end; };
    static constexpr unsigned CHUNK_BITS = 16;
    std::vector<entry> m_table;
    size_t m_used = 0;  // live entries plus tombstones
    size_t m_live = 0;

    static uintptr_t chunk_key(uintptr_t addr) { return (addr >> CHUNK_BITS) + 1; }
    static size_t slot(uintptr_t key, size_t mask) { return (key * 0x9E3779B97F4A7C15ull >> 20) & mask; }
    void insert_entry(entry const & e) {
        size_t mask = m_table.size() - 1;
        size_t i = slot(e.m_chunk, mask);
        while (m_table[i].m_chunk != 0 && m_table[i].m_begin != m_table[i].m_end) i = (i + 1) & mask;
        if (m_table[i].m_chunk == 0) m_used++;
        m_table[i] = e;
        m_live++;
    }
    void rehash(size_t capacity) {
        std::vector<entry> old;
        old.swap(m_table);
        m_table.assign(capacity, entry{0, 0, 0});
        m_used = 0;
        m_live = 0;
        for (entry const & e : old)
            if (e.m_chunk != 0 && e.m_begin != e.m_end) insert_entry(e);
    }
    void reserve(size_t extra) {
        if (m_table.empty()) rehash(1024);
        if ((m_used + extra) * 2 > m_table.size()) {
            size_t capacity = m_table.size();
            while ((m_live + extra) * 2 > capacity) capacity *= 2;
            rehash(capacity);
        }
    }
public:
    void insert(uintptr_t begin, uintptr_t end) {
        if (begin >= end) return;
        uintptr_t first = chunk_key(begin), last = chunk_key(end - 1);
        reserve(last - first + 1);
        for (uintptr_t c = first; c <= last; c++) insert_entry(entry{c, begin, end});
    }
    void erase(uintptr_t begin, uintptr_t end) {
        if (m_table.empty() || begin >= end) return;
        size_t mask = m_table.size() - 1;
        for (uintptr_t c = chunk_key(begin); c <= chunk_key(end - 1); c++) {
            size_t i = slot(c, mask);
            while (m_table[i].m_chunk != 0) {
                if (m_table[i].m_chunk == c && m_table[i].m_begin == begin && m_table[i].m_end == end) {
                    m_table[i].m_end = m_table[i].m_begin;  // tombstone
                    m_live--;
                    break;
                }
                i = (i + 1) & mask;
            }
        }
    }
    bool find_range(uintptr_t p, uintptr_t & out_begin, uintptr_t & out_end) const {
        if (m_live == 0) return false;
        size_t mask = m_table.size() - 1;
        uintptr_t c = chunk_key(p);
        size_t i = slot(c, mask);
        while (m_table[i].m_chunk != 0) {
            if (m_table[i].m_chunk == c && m_table[i].m_begin <= p && p < m_table[i].m_end) {
                out_begin = m_table[i].m_begin;
                out_end   = m_table[i].m_end;
                return true;
            }
            i = (i + 1) & mask;
        }
        return false;
    }
    void expand_bounds(uintptr_t & min_b, uintptr_t & max_e) const {
        if (m_live == 0) return;
        for (entry const & e : m_table) {
            if (e.m_chunk != 0 && e.m_begin < e.m_end) {
                if (e.m_begin < min_b) min_b = e.m_begin;
                if (e.m_end > max_e) max_e = e.m_end;
            }
        }
    }
};

struct large_region {
    uintptr_t m_begin;
    uintptr_t m_end;
};

static constexpr size_t MAX_LARGE_REGIONS = 8;
static constexpr size_t LARGE_REGION_THRESHOLD = 16ULL << 20; // 16 MiB

struct region_registry {
    std::shared_mutex m_mutex;
    region_table      m_table;
    large_region      m_large[MAX_LARGE_REGIONS];
    size_t            m_num_large = 0;
    uintptr_t         m_min_begin = UINTPTR_MAX;
    uintptr_t         m_max_end   = 0;

    void insert(uintptr_t begin, uintptr_t end) {
        if (begin >= end) return;
        if (end - begin >= LARGE_REGION_THRESHOLD && m_num_large < MAX_LARGE_REGIONS) {
            m_large[m_num_large++] = large_region{begin, end};
        } else {
            m_table.insert(begin, end);
        }
        if (begin < m_min_begin) m_min_begin = begin;
        if (end > m_max_end) m_max_end = end;
    }

    void erase(uintptr_t begin, uintptr_t end) {
        if (begin >= end) return;
        bool removed_large = false;
        for (size_t i = 0; i < m_num_large; i++) {
            if (m_large[i].m_begin == begin && m_large[i].m_end == end) {
                m_large[i] = m_large[--m_num_large];
                removed_large = true;
                break;
            }
        }
        if (!removed_large) {
            m_table.erase(begin, end);
        }
        if (begin == m_min_begin || end == m_max_end) {
            recompute_bounds();
        }
    }

    void recompute_bounds() {
        uintptr_t min_b = UINTPTR_MAX;
        uintptr_t max_e = 0;
        for (size_t i = 0; i < m_num_large; i++) {
            if (m_large[i].m_begin < min_b) min_b = m_large[i].m_begin;
            if (m_large[i].m_end > max_e) max_e = m_large[i].m_end;
        }
        m_table.expand_bounds(min_b, max_e);
        m_min_begin = min_b;
        m_max_end   = max_e;
    }

    bool find_range(uintptr_t p, uintptr_t & out_begin, uintptr_t & out_end) const {
        for (size_t i = 0; i < m_num_large; i++) {
            if (m_large[i].m_begin <= p && p < m_large[i].m_end) {
                out_begin = m_large[i].m_begin;
                out_end   = m_large[i].m_end;
                return true;
            }
        }
        return m_table.find_range(p, out_begin, out_end);
    }
};

region_registry & registry() {
    static region_registry * r = new region_registry();
    return *r;
}

thread_local unsigned g_lookup_depth = 0;

#ifndef LEAN_WINDOWS
struct region_range { uintptr_t m_begin; uintptr_t m_end; };

/* Populates region pages on a background thread so that the importing thread does not take the
   page faults itself. Enabled by `LEAN_OLEAN_PREFETCH=1`; see `prefetch_enabled`. */
class region_prefetcher {
    std::mutex              m_mutex;
    std::condition_variable m_cv;
    std::deque<region_range> m_queue;
    uintptr_t               m_current_begin = 0;
    uintptr_t               m_current_end   = 0;
    std::atomic<bool>       m_cancel{false};
    bool                    m_started = false;

    static region_prefetcher & get() {
        static region_prefetcher * p = new region_prefetcher();
        return *p;
    }
    static void atfork_prepare() { get().m_mutex.lock(); }
    static void atfork_parent() { get().m_mutex.unlock(); }
    static void atfork_child() {
        region_prefetcher & p = get();
        // The child has no prefetch thread; drop the inherited work.
        p.m_queue.clear();
        p.m_current_begin = p.m_current_end = 0;
        p.m_started = false;
        p.m_mutex.unlock();
    }
    void touch(region_range const & r) {
#ifdef MADV_POPULATE_READ
        if (madvise(reinterpret_cast<void *>(r.m_begin), r.m_end - r.m_begin, MADV_POPULATE_READ) == 0)
            return;
#endif
        static size_t const page = static_cast<size_t>(sysconf(_SC_PAGESIZE));
        volatile char const * p = reinterpret_cast<volatile char const *>(r.m_begin);
        size_t n = 0;
        for (uintptr_t a = r.m_begin; a < r.m_end; a += page, p += page) {
            (void)*p;
            if ((++n & 255) == 0 && m_cancel.load(std::memory_order_relaxed)) return;
        }
    }
    void loop() {
        std::unique_lock<std::mutex> lock(m_mutex);
        while (true) {
            m_cv.wait(lock, [&] { return !m_queue.empty(); });
            region_range r = m_queue.front();
            m_queue.pop_front();
            m_current_begin = r.m_begin;
            m_current_end   = r.m_end;
            m_cancel.store(false, std::memory_order_relaxed);
            lock.unlock();
            touch(r);
            lock.lock();
            m_current_begin = m_current_end = 0;
            m_cv.notify_all();
        }
    }
public:
    static void enqueue(uintptr_t begin, uintptr_t end) {
        region_prefetcher & p = get();
        std::lock_guard<std::mutex> lock(p.m_mutex);
        p.m_queue.push_back(region_range{begin, end});
        if (!p.m_started) {
            static bool atfork_registered = false;
            if (!atfork_registered) {
                pthread_atfork(atfork_prepare, atfork_parent, atfork_child);
                atfork_registered = true;
            }
            std::thread(&region_prefetcher::loop, &p).detach();
            p.m_started = true;
        }
        p.m_cv.notify_all();
    }
    static void forget(uintptr_t begin, uintptr_t end) {
        region_prefetcher & p = get();
        std::unique_lock<std::mutex> lock(p.m_mutex);
        for (auto it = p.m_queue.begin(); it != p.m_queue.end(); ++it) {
            if (it->m_begin == begin && it->m_end == end) { p.m_queue.erase(it); break; }
        }
        if (p.m_current_begin == begin && p.m_current_end == end) {
            p.m_cancel.store(true, std::memory_order_relaxed);
            p.m_cv.wait(lock, [&] { return p.m_current_begin != begin || p.m_current_end != end; });
        }
    }
};

/* Opt-in: on macOS the background faults contend with the importing thread's `mmap` calls for
   the address-space lock and slow the import down; it only pays off where page population is
   cheap relative to the import's own work. */
bool prefetch_enabled() {
    static bool const enabled = [] {
        char const * v = getenv("LEAN_OLEAN_PREFETCH");
        return v != nullptr && strcmp(v, "0") != 0 && strcmp(v, "false") != 0;
    }();
    return enabled;
}
#endif
}

void register_compacted_region(void * begin, size_t size, bool prefetch) {
    uintptr_t b = reinterpret_cast<uintptr_t>(begin), e = b + size;
    {
        region_registry & r = registry();
        std::unique_lock<std::shared_mutex> lock(r.m_mutex);
        r.insert(b, e);
    }
#ifndef LEAN_WINDOWS
    if (prefetch && size > 0 && prefetch_enabled())
        region_prefetcher::enqueue(b, e);
#else
    (void)prefetch;
#endif
}

void register_compacted_regions(region_view const * regions, size_t count, bool prefetch) {
    if (count == 0) return;
    {
        region_registry & r = registry();
        std::unique_lock<std::shared_mutex> lock(r.m_mutex);
        for (size_t i = 0; i < count; i++) {
            uintptr_t b = reinterpret_cast<uintptr_t>(regions[i].begin);
            r.insert(b, b + regions[i].size);
        }
    }
#ifndef LEAN_WINDOWS
    if (prefetch && prefetch_enabled()) {
        for (size_t i = 0; i < count; i++) {
            if (regions[i].size > 0) {
                uintptr_t b = reinterpret_cast<uintptr_t>(regions[i].begin);
                region_prefetcher::enqueue(b, b + regions[i].size);
            }
        }
    }
#else
    (void)prefetch;
#endif
}

static void (*g_region_free_hooks[4])() = {};

void register_region_free_hook(void (*hook)()) {
    for (auto & h : g_region_free_hooks) {
        if (!h) { h = hook; return; }
    }
    lean_unreachable();
}

void unregister_compacted_region(void * begin, size_t size) {
    for (auto h : g_region_free_hooks) {
        if (h) h();
    }
    uintptr_t b = reinterpret_cast<uintptr_t>(begin), e = b + size;
#ifndef LEAN_WINDOWS
    region_prefetcher::forget(b, e);
#endif
    region_registry & r = registry();
    std::unique_lock<std::shared_mutex> lock(r.m_mutex);
    r.erase(b, e);
    invalidate_name_eq_cache();
}

compacted_region_lookup::compacted_region_lookup():
    m_locked(g_lookup_depth++ == 0), m_last_begin(0), m_last_span(0) {
    region_registry & r = registry();
    if (m_locked) r.m_mutex.lock_shared();
    if (r.m_min_begin < r.m_max_end) {
        m_min_begin = r.m_min_begin;
        m_max_span  = r.m_max_end - r.m_min_begin;
        if (r.m_num_large > 0) {
            m_last_begin = r.m_large[0].m_begin;
            m_last_span  = r.m_large[0].m_end - r.m_large[0].m_begin;
        }
    } else {
        m_min_begin = 0;
        m_max_span  = 0;
    }
}

compacted_region_lookup::~compacted_region_lookup() {
    g_lookup_depth--;
    if (m_locked) registry().m_mutex.unlock_shared();
}

bool compacted_region_lookup::contains_cold(uintptr_t addr) const {
    uintptr_t b = 0, e = 0;
    if (registry().find_range(addr, b, e)) {
        m_last_begin = b;
        m_last_span  = e - b;
        return true;
    }
    return false;
}
}
