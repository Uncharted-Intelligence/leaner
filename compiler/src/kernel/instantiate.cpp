/*
Copyright (c) 2013 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <algorithm>
#include <limits>
#include <cstdlib>
#include <unordered_set>
#include "runtime/alloc.h"
#include "runtime/thread.h"
#include "kernel/replace_fn.h"
#include "kernel/declaration.h"
#include "kernel/kernel_exception.h"
#include "kernel/instantiate.h"

namespace lean {
extern "C" bool lean_is_single_threaded();

namespace {
static inline uint64_t expr_data_raw(lean_object * e) {
    return lean_ctor_get_uint64(e, lean_ctor_num_objs(e) * sizeof(object *));
}

static inline unsigned loose_bvar_range_raw(lean_object * e) {
    return static_cast<unsigned>(expr_data_raw(e) >> 44);
}

static inline bool has_param_univ_raw(lean_object * e) {
    return ((expr_data_raw(e) >> 43) & 1ULL) != 0;
}

static inline bool is_likely_unshared_raw(lean_object * e) {
    int rc = lean_internal_get_rc(e);
    return rc == 1 || rc == -1;
}

static inline uint64_t pack_expr_data_inst(uint64_t h, uint32_t range, uint32_t depth, uint64_t flags_shifted) {
    if (depth > 255) depth = 255;
    if (LEAN_UNLIKELY(range > 1048575)) lean_internal_panic("too many bound variables");
    return static_cast<uint64_t>(static_cast<uint32_t>(h)) |
           (static_cast<uint64_t>(depth) << 32) |
           flags_shifted |
           (static_cast<uint64_t>(range) << 44);
}

/* Constructors taking ownership of child `Expr` pointers to avoid redundant `inc`+`dec` churn. */
static inline LEAN_ALWAYS_INLINE lean_object * mk_app_owned(lean_object * f, lean_object * a) {
    uint64_t d = mk_app_data_inline(expr_data_raw(f), expr_data_raw(a));
    lean_object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::App), 2, 8);
    lean_ctor_set(o, 0, f);
    lean_ctor_set(o, 1, a);
    lean_ctor_set_uint64(o, 2 * sizeof(object *), d);
    return o;
}

static inline lean_object * mk_binding_owned(unsigned tag, lean_object * n_borrowed, lean_object * t, lean_object * b, uint8_t bi) {
    uint64_t tData = expr_data_raw(t);
    uint64_t bData = expr_data_raw(b);
    uint32_t d_raw = std::max(static_cast<uint32_t>((tData >> 32) & 255),
                              static_cast<uint32_t>((bData >> 32) & 255)) + 1;
    uint64_t h = lean_uint64_mix_hash(
        static_cast<uint64_t>(d_raw),
        lean_uint64_mix_hash(static_cast<uint64_t>(static_cast<uint32_t>(tData)),
                             static_cast<uint64_t>(static_cast<uint32_t>(bData))));
    uint32_t b_range = static_cast<uint32_t>(bData >> 44);
    uint32_t range = std::max(static_cast<uint32_t>(tData >> 44), b_range > 0 ? b_range - 1 : 0u);
    uint64_t d = pack_expr_data_inst(h, range, d_raw, (tData | bData) & (15ULL << 40));
    lean_object * o = lean_alloc_ctor(tag, 3, 9);
    lean_inc(n_borrowed);
    lean_ctor_set(o, 0, n_borrowed);
    lean_ctor_set(o, 1, t);
    lean_ctor_set(o, 2, b);
    lean_ctor_set_uint64(o, 3 * sizeof(object *), d);
    lean_ctor_set_uint8(o, 3 * sizeof(object *) + sizeof(uint64_t), bi);
    return o;
}

static inline lean_object * mk_let_owned(lean_object * n_borrowed, lean_object * t, lean_object * v, lean_object * b, uint8_t nondep) {
    uint64_t tData = expr_data_raw(t);
    uint64_t vData = expr_data_raw(v);
    uint64_t bData = expr_data_raw(b);
    uint32_t d_raw = std::max(std::max(static_cast<uint32_t>((tData >> 32) & 255),
                                       static_cast<uint32_t>((vData >> 32) & 255)),
                              static_cast<uint32_t>((bData >> 32) & 255)) + 1;
    uint64_t h = lean_uint64_mix_hash(
        static_cast<uint64_t>(d_raw),
        lean_uint64_mix_hash(
            static_cast<uint64_t>(static_cast<uint32_t>(tData)),
            lean_uint64_mix_hash(static_cast<uint64_t>(static_cast<uint32_t>(vData)),
                                 static_cast<uint64_t>(static_cast<uint32_t>(bData)))));
    uint32_t b_range = static_cast<uint32_t>(bData >> 44);
    uint32_t range = std::max(std::max(static_cast<uint32_t>(tData >> 44),
                                       static_cast<uint32_t>(vData >> 44)),
                              b_range > 0 ? b_range - 1 : 0u);
    uint64_t d = pack_expr_data_inst(h, range, d_raw, (tData | vData | bData) & (15ULL << 40));
    lean_object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::Let), 4, 9);
    lean_inc(n_borrowed);
    lean_ctor_set(o, 0, n_borrowed);
    lean_ctor_set(o, 1, t);
    lean_ctor_set(o, 2, v);
    lean_ctor_set(o, 3, b);
    lean_ctor_set_uint64(o, 4 * sizeof(object *), d);
    lean_ctor_set_uint8(o, 4 * sizeof(object *) + sizeof(uint64_t), nondep);
    return o;
}

static inline lean_object * mk_mdata_owned(lean_object * m_borrowed, lean_object * e) {
    uint64_t eData = expr_data_raw(e);
    uint32_t d_raw = static_cast<uint32_t>((eData >> 32) & 255) + 1;
    uint64_t h = lean_uint64_mix_hash(static_cast<uint64_t>(d_raw), static_cast<uint64_t>(static_cast<uint32_t>(eData)));
    uint64_t d = pack_expr_data_inst(h, static_cast<uint32_t>(eData >> 44), d_raw, eData & (15ULL << 40));
    lean_object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::MData), 2, 8);
    lean_inc(m_borrowed);
    lean_ctor_set(o, 0, m_borrowed);
    lean_ctor_set(o, 1, e);
    lean_ctor_set_uint64(o, 2 * sizeof(object *), d);
    return o;
}

static inline lean_object * mk_proj_owned(lean_object * s_borrowed, lean_object * idx_borrowed, lean_object * e) {
    uint64_t eData = expr_data_raw(e);
    uint32_t d_raw = static_cast<uint32_t>((eData >> 32) & 255) + 1;
    uint64_t h = lean_uint64_mix_hash(
        static_cast<uint64_t>(d_raw),
        lean_uint64_mix_hash(
            lean_name_hash(s_borrowed),
            lean_uint64_mix_hash(lean_uint64_of_nat(idx_borrowed), static_cast<uint64_t>(static_cast<uint32_t>(eData)))));
    uint64_t d = pack_expr_data_inst(h, static_cast<uint32_t>(eData >> 44), d_raw, eData & (15ULL << 40));
    lean_object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::Proj), 3, 8);
    lean_inc(s_borrowed);
    lean_inc(idx_borrowed);
    lean_ctor_set(o, 0, s_borrowed);
    lean_ctor_set(o, 1, idx_borrowed);
    lean_ctor_set(o, 2, e);
    lean_ctor_set_uint64(o, 3 * sizeof(object *), d);
    return o;
}

static inline lean_object * mk_sort_owned(lean_object * l_owned) {
    uint64_t ld = get_level_data(TO_REF(level, l_owned));
    uint64_t h = lean_uint64_mix_hash(11ULL, static_cast<uint64_t>(static_cast<uint32_t>(ld)));
    uint64_t flags = ((ld >> 32) & 3ULL) << 42;
    uint64_t d = pack_expr_data_inst(h, 0, 0, flags);
    lean_object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::Sort), 1, 8);
    lean_ctor_set(o, 0, l_owned);
    lean_ctor_set_uint64(o, sizeof(object *), d);
    return o;
}

static inline lean_object * mk_const_owned(lean_object * n_borrowed, lean_object * ls_owned) {
    uint64_t lh = 7ULL;
    uint64_t lflags = 0;
    lean_object * it = ls_owned;
    while (!lean_is_scalar(it)) {
        lean_object * hd = lean_ctor_get(it, 0);
        uint64_t ld = get_level_data(TO_REF(level, hd));
        lh = lean_uint64_mix_hash(lh, static_cast<uint64_t>(static_cast<uint32_t>(ld)));
        lflags |= ld;
        it = lean_ctor_get(it, 1);
    }
    uint64_t h = lean_uint64_mix_hash(5ULL, lean_uint64_mix_hash(lean_name_hash(n_borrowed), lh));
    uint64_t flags = ((lflags >> 32) & 3ULL) << 42;
    uint64_t d = pack_expr_data_inst(h, 0, 0, flags);
    lean_object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::Const), 2, 8);
    lean_inc(n_borrowed);
    lean_ctor_set(o, 0, n_borrowed);
    lean_ctor_set(o, 1, ls_owned);
    lean_ctor_set_uint64(o, 2 * sizeof(object *), d);
    return o;
}

static inline void * inst_table_calloc(size_t n, size_t sz) {
    void * p = std::calloc(n, sz);
    if (LEAN_UNLIKELY(!p)) lean_internal_panic_out_of_memory();
    return p;
}

static inline void * inst_table_malloc(size_t sz) {
    void * p = std::malloc(sz);
    if (LEAN_UNLIKELY(!p)) lean_internal_panic_out_of_memory();
    return p;
}

/* Reusable per-thread open-addressed cache for offset-free `Expr -> Expr` traversals
   (`instantiate_level_params_fn`, `instantiate_lparams_cpp_fn`).
   Uses 16-byte power-of-2 entries (no offset field) and a compact `m_used` index list so cleanup
   is O(inserted) instead of scanning all empty capacity slots, with zero per-call `calloc`/`memset`/`free`. */
struct inst_ptr_cache_pool {
    struct entry { lean_object * m_key; lean_object * m_val; };
    static constexpr unsigned INIT_CAPACITY = 256;
    static constexpr unsigned MAX_KEEP_CAPACITY = 4096;

    entry *    m_table      = nullptr;
    uint32_t * m_used       = nullptr;
    unsigned   m_capacity   = 0;
    unsigned   m_used_count = 0;
    bool       m_in_use     = false;

    ~inst_ptr_cache_pool() {
        std::free(m_table);
        std::free(m_used);
    }

    static inline unsigned hash_key(lean_object * k) {
        size_t x = (reinterpret_cast<size_t>(k) >> 4) * 0x9E3779B97F4A7C15ULL;
        return static_cast<unsigned>(x ^ (x >> 32));
    }

    void ensure_allocated() {
        if (m_table == nullptr) {
            m_table = static_cast<entry *>(inst_table_calloc(INIT_CAPACITY, sizeof(entry)));
            m_used  = static_cast<uint32_t *>(inst_table_malloc(INIT_CAPACITY * sizeof(uint32_t)));
            m_capacity = INIT_CAPACITY;
        }
    }

    __attribute__((noinline)) void grow() {
        unsigned new_cap = m_capacity * 2;
        entry * new_table = static_cast<entry *>(inst_table_calloc(new_cap, sizeof(entry)));
        uint32_t * new_used = static_cast<uint32_t *>(inst_table_malloc(new_cap * sizeof(uint32_t)));
        unsigned mask = new_cap - 1;
        unsigned n = m_used_count;
        for (unsigned j = 0; j < n; j++) {
            entry e = m_table[m_used[j]];
            unsigned idx = hash_key(e.m_key) & mask;
            while (new_table[idx].m_key != nullptr) idx = (idx + 1) & mask;
            new_table[idx] = e;
            new_used[j] = idx;
        }
        std::free(m_table);
        std::free(m_used);
        m_table = new_table;
        m_used  = new_used;
        m_capacity = new_cap;
    }

    void release_entries() {
        unsigned n = m_used_count;
        entry * tbl = m_table;
        uint32_t * used = m_used;
        for (unsigned j = 0; j < n; j++) {
            uint32_t idx = used[j];
            lean_dec_ref(tbl[idx].m_val);
            tbl[idx].m_key = nullptr;
        }
        m_used_count = 0;
        if (LEAN_UNLIKELY(m_capacity > MAX_KEEP_CAPACITY)) {
            std::free(m_table);
            std::free(m_used);
            m_table = nullptr;
            m_used  = nullptr;
            m_capacity = 0;
        }
    }
};

inst_ptr_cache_pool g_st_inst_ptr_pool;
MK_THREAD_LOCAL_GET_DEF(inst_ptr_cache_pool, get_inst_ptr_pool);

class inst_ptr_cache {
    inst_ptr_cache_pool *        m_pool  = nullptr;
    inst_ptr_cache_pool::entry * m_table = nullptr;
    unsigned                     m_mask  = 0;
    bool                         m_owned = false;

    __attribute__((noinline)) void init() {
        inst_ptr_cache_pool & pool = LEAN_LIKELY(lean_is_single_threaded())
            ? g_st_inst_ptr_pool
            : get_inst_ptr_pool();
        if (LEAN_LIKELY(!pool.m_in_use)) {
            pool.m_in_use = true;
            pool.ensure_allocated();
            m_pool  = &pool;
            m_owned = false;
        } else {
            m_pool = new inst_ptr_cache_pool();
            m_pool->m_in_use = true;
            m_pool->ensure_allocated();
            m_owned = true;
        }
        m_table = m_pool->m_table;
        m_mask  = m_pool->m_capacity - 1;
    }
public:
    inst_ptr_cache() = default;
    inst_ptr_cache(inst_ptr_cache const &) = delete;
    inst_ptr_cache & operator=(inst_ptr_cache const &) = delete;

    ~inst_ptr_cache() {
        if (m_pool == nullptr) return;
        m_pool->release_entries();
        if (LEAN_UNLIKELY(m_owned)) {
            delete m_pool;
        } else {
            m_pool->m_in_use = false;
        }
    }

    inline lean_object * find(lean_object * k) const {
        inst_ptr_cache_pool::entry * tbl = m_table;
        if (tbl == nullptr) return nullptr;
        unsigned mask = m_mask;
        unsigned i = inst_ptr_cache_pool::hash_key(k) & mask;
        while (true) {
            lean_object * ek = tbl[i].m_key;
            if (ek == nullptr) return nullptr;
            if (ek == k) return tbl[i].m_val;
            i = (i + 1) & mask;
        }
    }

    __attribute__((noinline)) void insert(lean_object * k, lean_object * v) {
        if (LEAN_UNLIKELY(m_table == nullptr)) init();
        inst_ptr_cache_pool::entry * tbl = m_table;
        unsigned mask = m_mask;
        unsigned i = inst_ptr_cache_pool::hash_key(k) & mask;
        while (tbl[i].m_key != nullptr) i = (i + 1) & mask;
        lean_inc_ref(v);
        tbl[i] = { k, v };
        m_pool->m_used[m_pool->m_used_count++] = i;
        if (LEAN_UNLIKELY(m_pool->m_used_count * 2 > m_pool->m_capacity)) {
            m_pool->grow();
            m_table = m_pool->m_table;
            m_mask  = m_pool->m_capacity - 1;
        }
    }
};

/* Reusable per-thread open-addressed cache for `(Expr, binder_offset) -> Expr` traversals
   (`instantiate1_fn`, `instantiate_fn`). */
struct inst_offset_cache_pool {
    struct entry { lean_object * m_key; lean_object * m_val; unsigned m_offset; };
    static constexpr unsigned INIT_CAPACITY = 256;
    static constexpr unsigned MAX_KEEP_CAPACITY = 4096;

    entry *    m_table      = nullptr;
    uint32_t * m_used       = nullptr;
    unsigned   m_capacity   = 0;
    unsigned   m_used_count = 0;
    bool       m_in_use     = false;

    ~inst_offset_cache_pool() {
        std::free(m_table);
        std::free(m_used);
    }

    static inline unsigned hash_key(lean_object * k, unsigned offset) {
        size_t x = ((reinterpret_cast<size_t>(k) >> 4) * 0x9E3779B97F4A7C15ULL) ^
                   (static_cast<size_t>(offset) * 0xBF58476D1CE4E5B9ULL);
        return static_cast<unsigned>(x ^ (x >> 32));
    }

    void ensure_allocated() {
        if (m_table == nullptr) {
            m_table = static_cast<entry *>(inst_table_calloc(INIT_CAPACITY, sizeof(entry)));
            m_used  = static_cast<uint32_t *>(inst_table_malloc(INIT_CAPACITY * sizeof(uint32_t)));
            m_capacity = INIT_CAPACITY;
        }
    }

    __attribute__((noinline)) void grow() {
        unsigned new_cap = m_capacity * 2;
        entry * new_table = static_cast<entry *>(inst_table_calloc(new_cap, sizeof(entry)));
        uint32_t * new_used = static_cast<uint32_t *>(inst_table_malloc(new_cap * sizeof(uint32_t)));
        unsigned mask = new_cap - 1;
        unsigned n = m_used_count;
        for (unsigned j = 0; j < n; j++) {
            entry e = m_table[m_used[j]];
            unsigned idx = hash_key(e.m_key, e.m_offset) & mask;
            while (new_table[idx].m_key != nullptr) idx = (idx + 1) & mask;
            new_table[idx] = e;
            new_used[j] = idx;
        }
        std::free(m_table);
        std::free(m_used);
        m_table = new_table;
        m_used  = new_used;
        m_capacity = new_cap;
    }

    void release_entries() {
        unsigned n = m_used_count;
        entry * tbl = m_table;
        uint32_t * used = m_used;
        for (unsigned j = 0; j < n; j++) {
            uint32_t idx = used[j];
            lean_dec_ref(tbl[idx].m_val);
            tbl[idx].m_key = nullptr;
        }
        m_used_count = 0;
        if (LEAN_UNLIKELY(m_capacity > MAX_KEEP_CAPACITY)) {
            std::free(m_table);
            std::free(m_used);
            m_table = nullptr;
            m_used  = nullptr;
            m_capacity = 0;
        }
    }
};

inst_offset_cache_pool g_st_inst_offset_pool;
MK_THREAD_LOCAL_GET_DEF(inst_offset_cache_pool, get_inst_offset_pool);

class inst_offset_cache {
    inst_offset_cache_pool *        m_pool  = nullptr;
    inst_offset_cache_pool::entry * m_table = nullptr;
    unsigned                        m_mask  = 0;
    bool                            m_owned = false;

    __attribute__((noinline)) void init() {
        inst_offset_cache_pool & pool = LEAN_LIKELY(lean_is_single_threaded())
            ? g_st_inst_offset_pool
            : get_inst_offset_pool();
        if (LEAN_LIKELY(!pool.m_in_use)) {
            pool.m_in_use = true;
            pool.ensure_allocated();
            m_pool  = &pool;
            m_owned = false;
        } else {
            m_pool = new inst_offset_cache_pool();
            m_pool->m_in_use = true;
            m_pool->ensure_allocated();
            m_owned = true;
        }
        m_table = m_pool->m_table;
        m_mask  = m_pool->m_capacity - 1;
    }
public:
    inst_offset_cache() = default;
    inst_offset_cache(inst_offset_cache const &) = delete;
    inst_offset_cache & operator=(inst_offset_cache const &) = delete;

    ~inst_offset_cache() {
        if (m_pool == nullptr) return;
        m_pool->release_entries();
        if (LEAN_UNLIKELY(m_owned)) {
            delete m_pool;
        } else {
            m_pool->m_in_use = false;
        }
    }

    inline lean_object * find(lean_object * k, unsigned offset) const {
        inst_offset_cache_pool::entry * tbl = m_table;
        if (tbl == nullptr) return nullptr;
        unsigned mask = m_mask;
        unsigned i = inst_offset_cache_pool::hash_key(k, offset) & mask;
        while (true) {
            inst_offset_cache_pool::entry const & e = tbl[i];
            if (e.m_key == nullptr) return nullptr;
            if (e.m_key == k && e.m_offset == offset) return e.m_val;
            i = (i + 1) & mask;
        }
    }

    __attribute__((noinline)) void insert(lean_object * k, unsigned offset, lean_object * v) {
        if (LEAN_UNLIKELY(m_table == nullptr)) init();
        inst_offset_cache_pool::entry * tbl = m_table;
        unsigned mask = m_mask;
        unsigned i = inst_offset_cache_pool::hash_key(k, offset) & mask;
        while (tbl[i].m_key != nullptr) i = (i + 1) & mask;
        lean_inc_ref(v);
        tbl[i] = { k, v, offset };
        m_pool->m_used[m_pool->m_used_count++] = i;
        if (LEAN_UNLIKELY(m_pool->m_used_count * 2 > m_pool->m_capacity)) {
            m_pool->grow();
            m_table = m_pool->m_table;
            m_mask  = m_pool->m_capacity - 1;
        }
    }
};
} // namespace

template<bool Rev, typename Get>
static inline expr instantiate_bvar_at_zero(expr const & a, size_t n, Get const & get) {
    nat const & idx = bvar_idx(a);
    if (LEAN_LIKELY(idx.is_small())) {
        size_t i = idx.get_small_value();
        if (i < n)
            return expr(get(Rev ? n - i - 1 : i), true);
        return mk_bvar(static_cast<unsigned>(i - n));
    }
    return mk_bvar(idx - nat::of_size_t(n));
}

template<bool Rev, bool HasShift, typename Get>
class instantiate_fn {
    inst_offset_cache m_cache;
    unsigned          m_s;
    size_t            m_n;
    Get               m_get;

    inline lean_object * save(lean_object * e, unsigned offset, lean_object * r, bool shared) {
        if (shared)
            m_cache.insert(e, offset, r);
        return r;
    }

    // Precondition: `s1 = (HasShift ? m_s + offset : offset)` did not overflow and `s1 < loose_bvar_range_raw(e)`.
    lean_object * apply_raw(lean_object * e, unsigned offset) {
        unsigned s1 = HasShift ? (m_s + offset) : offset;
        expr_kind k = static_cast<expr_kind>(lean_ptr_tag(e));
        if (k == expr_kind::BVar) {
            lean_object * vidx_raw = lean_ctor_get(e, 0);
            if (LEAN_LIKELY(lean_is_scalar(vidx_raw))) {
                size_t v = lean_unbox(vidx_raw);
                if (v < s1) {
                    lean_inc_ref(e);
                    return e;
                }
                size_t rel = v - s1;
                if (rel < m_n) {
                    lean_object * sub_o = m_get(Rev ? m_n - rel - 1 : rel);
                    if (offset == 0 || loose_bvar_range_raw(sub_o) == 0) {
                        lean_inc_ref(sub_o);
                        return sub_o;
                    }
                    if (!is_likely_unshared_raw(e)) {
                        if (lean_object * r = m_cache.find(e, offset)) {
                            lean_inc_ref(r);
                            return r;
                        }
                        lean_object * lifted = lift_loose_bvars(TO_REF(expr, sub_o), offset).steal();
                        m_cache.insert(e, offset, lifted);
                        return lifted;
                    }
                    return lift_loose_bvars(TO_REF(expr, sub_o), offset).steal();
                }
                size_t r = v - m_n;
                return (LEAN_LIKELY(r <= std::numeric_limits<unsigned>::max())
                    ? mk_bvar(static_cast<unsigned>(r))
                    : mk_bvar(nat::of_size_t(r))).steal();
            }
            return mk_bvar(TO_REF(nat, vidx_raw) - nat::of_size_t(m_n)).steal();
        }
        bool shared = false;
        if (!is_likely_unshared_raw(e)) {
            if (lean_object * r = m_cache.find(e, offset)) {
                lean_inc_ref(r);
                return r;
            }
            shared = true;
        }
        switch (k) {
        case expr_kind::App: {
            lean_object * f = lean_ctor_get(e, 0);
            lean_object * a = lean_ctor_get(e, 1);
            lean_object * new_f = s1 < loose_bvar_range_raw(f) ? apply_raw(f, offset) : nullptr;
            lean_object * new_a = s1 < loose_bvar_range_raw(a) ? apply_raw(a, offset) : nullptr;
            if (new_f == nullptr) {
                if (new_a == nullptr || new_a == a) {
                    if (new_a != nullptr) lean_dec_ref(new_a);
                    lean_inc_ref(e);
                    return save(e, offset, e, shared);
                }
                lean_inc_ref(f);
                return save(e, offset, mk_app_owned(f, new_a), shared);
            }
            if (new_a == nullptr) {
                if (new_f == f) {
                    lean_dec_ref(new_f);
                    lean_inc_ref(e);
                    return save(e, offset, e, shared);
                }
                lean_inc_ref(a);
                return save(e, offset, mk_app_owned(new_f, a), shared);
            }
            if (new_f == f && new_a == a) {
                lean_dec_ref(new_f);
                lean_dec_ref(new_a);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            return save(e, offset, mk_app_owned(new_f, new_a), shared);
        }
        case expr_kind::Pi: case expr_kind::Lambda: {
            lean_object * d = lean_ctor_get(e, 1);
            lean_object * b = lean_ctor_get(e, 2);
            lean_object * new_d = s1 < loose_bvar_range_raw(d) ? apply_raw(d, offset) : nullptr;
            unsigned s1_next = s1 + 1;
            lean_object * new_b = (s1_next > s1 && s1_next < loose_bvar_range_raw(b)) ? apply_raw(b, offset + 1) : nullptr;
            bool d_chg = new_d != nullptr && new_d != d;
            bool b_chg = new_b != nullptr && new_b != b;
            if (!d_chg && !b_chg) {
                if (new_d != nullptr) lean_dec_ref(new_d);
                if (new_b != nullptr) lean_dec_ref(new_b);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            if (new_d == nullptr) { lean_inc_ref(d); new_d = d; }
            if (new_b == nullptr) { lean_inc_ref(b); new_b = b; }
            uint8_t bi = lean_ctor_get_uint8(e, 3 * sizeof(object *) + sizeof(uint64_t));
            return save(e, offset, mk_binding_owned(static_cast<unsigned>(k), lean_ctor_get(e, 0), new_d, new_b, bi), shared);
        }
        case expr_kind::Let: {
            lean_object * t = lean_ctor_get(e, 1);
            lean_object * v = lean_ctor_get(e, 2);
            lean_object * b = lean_ctor_get(e, 3);
            lean_object * new_t = s1 < loose_bvar_range_raw(t) ? apply_raw(t, offset) : nullptr;
            lean_object * new_v = s1 < loose_bvar_range_raw(v) ? apply_raw(v, offset) : nullptr;
            unsigned s1_next = s1 + 1;
            lean_object * new_b = (s1_next > s1 && s1_next < loose_bvar_range_raw(b)) ? apply_raw(b, offset + 1) : nullptr;
            bool t_chg = new_t != nullptr && new_t != t;
            bool v_chg = new_v != nullptr && new_v != v;
            bool b_chg = new_b != nullptr && new_b != b;
            if (!t_chg && !v_chg && !b_chg) {
                if (new_t != nullptr) lean_dec_ref(new_t);
                if (new_v != nullptr) lean_dec_ref(new_v);
                if (new_b != nullptr) lean_dec_ref(new_b);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            if (new_t == nullptr) { lean_inc_ref(t); new_t = t; }
            if (new_v == nullptr) { lean_inc_ref(v); new_v = v; }
            if (new_b == nullptr) { lean_inc_ref(b); new_b = b; }
            uint8_t nondep = lean_ctor_get_uint8(e, 4 * sizeof(object *) + sizeof(uint64_t));
            return save(e, offset, mk_let_owned(lean_ctor_get(e, 0), new_t, new_v, new_b, nondep), shared);
        }
        case expr_kind::MData: {
            lean_object * c = lean_ctor_get(e, 1);
            lean_object * new_c = apply_raw(c, offset);
            if (new_c == c) {
                lean_dec_ref(new_c);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            return save(e, offset, mk_mdata_owned(lean_ctor_get(e, 0), new_c), shared);
        }
        case expr_kind::Proj: {
            lean_object * c = lean_ctor_get(e, 2);
            lean_object * new_c = apply_raw(c, offset);
            if (new_c == c) {
                lean_dec_ref(new_c);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            return save(e, offset, mk_proj_owned(lean_ctor_get(e, 0), lean_ctor_get(e, 1), new_c), shared);
        }
        case expr_kind::BVar:  case expr_kind::Const:
        case expr_kind::Sort:  case expr_kind::Lit:
        case expr_kind::MVar:  case expr_kind::FVar:
            lean_unreachable();
        }
        lean_unreachable();
    }
public:
    instantiate_fn(unsigned s, size_t n, Get get):m_s(s), m_n(n), m_get(get) {}
    lean_object * run_raw(lean_object * e) { return apply_raw(e, 0); }
    expr operator()(expr const & e) { return expr(apply_raw(e.raw(), 0)); }
};

class instantiate1_fn {
    inst_offset_cache m_cache;
    lean_object *     m_sub;
    bool              m_sub_has_bvars;

    inline lean_object * save(lean_object * e, unsigned offset, lean_object * r, bool shared) {
        if (shared)
            m_cache.insert(e, offset, r);
        return r;
    }

    // Precondition: `offset < loose_bvar_range_raw(e)`.
    lean_object * apply_raw(lean_object * e, unsigned offset) {
        expr_kind k = static_cast<expr_kind>(lean_ptr_tag(e));
        if (k == expr_kind::BVar) {
            lean_object * vidx_raw = lean_ctor_get(e, 0);
            if (LEAN_LIKELY(lean_is_scalar(vidx_raw))) {
                size_t v = lean_unbox(vidx_raw);
                if (v < offset) {
                    lean_inc_ref(e);
                    return e;
                }
                if (v == offset) {
                    if (offset == 0 || !m_sub_has_bvars) {
                        lean_inc_ref(m_sub);
                        return m_sub;
                    }
                    if (!is_likely_unshared_raw(e)) {
                        if (lean_object * r = m_cache.find(e, offset)) {
                            lean_inc_ref(r);
                            return r;
                        }
                        lean_object * lifted = lift_loose_bvars(TO_REF(expr, m_sub), offset).steal();
                        m_cache.insert(e, offset, lifted);
                        return lifted;
                    }
                    return lift_loose_bvars(TO_REF(expr, m_sub), offset).steal();
                }
                size_t r = v - 1;
                return (LEAN_LIKELY(r <= std::numeric_limits<unsigned>::max())
                    ? mk_bvar(static_cast<unsigned>(r))
                    : mk_bvar(nat::of_size_t(r))).steal();
            }
            return mk_bvar(TO_REF(nat, vidx_raw) - nat(1)).steal();
        }
        bool shared = false;
        if (!is_likely_unshared_raw(e)) {
            if (lean_object * r = m_cache.find(e, offset)) {
                lean_inc_ref(r);
                return r;
            }
            shared = true;
        }
        switch (k) {
        case expr_kind::App: {
            lean_object * f = lean_ctor_get(e, 0);
            lean_object * a = lean_ctor_get(e, 1);
            lean_object * new_f = offset < loose_bvar_range_raw(f) ? apply_raw(f, offset) : nullptr;
            lean_object * new_a = offset < loose_bvar_range_raw(a) ? apply_raw(a, offset) : nullptr;
            if (new_f == nullptr) {
                if (new_a == nullptr || new_a == a) {
                    if (new_a != nullptr) lean_dec_ref(new_a);
                    lean_inc_ref(e);
                    return save(e, offset, e, shared);
                }
                lean_inc_ref(f);
                return save(e, offset, mk_app_owned(f, new_a), shared);
            }
            if (new_a == nullptr) {
                if (new_f == f) {
                    lean_dec_ref(new_f);
                    lean_inc_ref(e);
                    return save(e, offset, e, shared);
                }
                lean_inc_ref(a);
                return save(e, offset, mk_app_owned(new_f, a), shared);
            }
            if (new_f == f && new_a == a) {
                lean_dec_ref(new_f);
                lean_dec_ref(new_a);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            return save(e, offset, mk_app_owned(new_f, new_a), shared);
        }
        case expr_kind::Pi: case expr_kind::Lambda: {
            lean_object * d = lean_ctor_get(e, 1);
            lean_object * b = lean_ctor_get(e, 2);
            lean_object * new_d = offset < loose_bvar_range_raw(d) ? apply_raw(d, offset) : nullptr;
            unsigned next_off = offset + 1;
            lean_object * new_b = (next_off > offset && next_off < loose_bvar_range_raw(b)) ? apply_raw(b, next_off) : nullptr;
            bool d_chg = new_d != nullptr && new_d != d;
            bool b_chg = new_b != nullptr && new_b != b;
            if (!d_chg && !b_chg) {
                if (new_d != nullptr) lean_dec_ref(new_d);
                if (new_b != nullptr) lean_dec_ref(new_b);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            if (new_d == nullptr) { lean_inc_ref(d); new_d = d; }
            if (new_b == nullptr) { lean_inc_ref(b); new_b = b; }
            uint8_t bi = lean_ctor_get_uint8(e, 3 * sizeof(object *) + sizeof(uint64_t));
            return save(e, offset, mk_binding_owned(static_cast<unsigned>(k), lean_ctor_get(e, 0), new_d, new_b, bi), shared);
        }
        case expr_kind::Let: {
            lean_object * t = lean_ctor_get(e, 1);
            lean_object * v = lean_ctor_get(e, 2);
            lean_object * b = lean_ctor_get(e, 3);
            lean_object * new_t = offset < loose_bvar_range_raw(t) ? apply_raw(t, offset) : nullptr;
            lean_object * new_v = offset < loose_bvar_range_raw(v) ? apply_raw(v, offset) : nullptr;
            unsigned next_off = offset + 1;
            lean_object * new_b = (next_off > offset && next_off < loose_bvar_range_raw(b)) ? apply_raw(b, next_off) : nullptr;
            bool t_chg = new_t != nullptr && new_t != t;
            bool v_chg = new_v != nullptr && new_v != v;
            bool b_chg = new_b != nullptr && new_b != b;
            if (!t_chg && !v_chg && !b_chg) {
                if (new_t != nullptr) lean_dec_ref(new_t);
                if (new_v != nullptr) lean_dec_ref(new_v);
                if (new_b != nullptr) lean_dec_ref(new_b);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            if (new_t == nullptr) { lean_inc_ref(t); new_t = t; }
            if (new_v == nullptr) { lean_inc_ref(v); new_v = v; }
            if (new_b == nullptr) { lean_inc_ref(b); new_b = b; }
            uint8_t nondep = lean_ctor_get_uint8(e, 4 * sizeof(object *) + sizeof(uint64_t));
            return save(e, offset, mk_let_owned(lean_ctor_get(e, 0), new_t, new_v, new_b, nondep), shared);
        }
        case expr_kind::MData: {
            lean_object * c = lean_ctor_get(e, 1);
            lean_object * new_c = apply_raw(c, offset);
            if (new_c == c) {
                lean_dec_ref(new_c);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            return save(e, offset, mk_mdata_owned(lean_ctor_get(e, 0), new_c), shared);
        }
        case expr_kind::Proj: {
            lean_object * c = lean_ctor_get(e, 2);
            lean_object * new_c = apply_raw(c, offset);
            if (new_c == c) {
                lean_dec_ref(new_c);
                lean_inc_ref(e);
                return save(e, offset, e, shared);
            }
            return save(e, offset, mk_proj_owned(lean_ctor_get(e, 0), lean_ctor_get(e, 1), new_c), shared);
        }
        case expr_kind::BVar:  case expr_kind::Const:
        case expr_kind::Sort:  case expr_kind::Lit:
        case expr_kind::MVar:  case expr_kind::FVar:
            lean_unreachable();
        }
        lean_unreachable();
    }
public:
    instantiate1_fn(lean_object * sub):m_sub(sub), m_sub_has_bvars(loose_bvar_range_raw(sub) > 0) {}
    lean_object * run_raw(lean_object * e) { return apply_raw(e, 0); }
    expr operator()(expr const & e) { return expr(apply_raw(e.raw(), 0)); }
};

expr instantiate(expr const & a, unsigned s, unsigned n, expr const * subst) {
    if (s >= get_loose_bvar_range(a) || n == 0)
        return a;
    if (s == 0) {
        if (is_bvar(a))
            return instantiate_bvar_at_zero<false>(a, n, [&](size_t i) { return subst[i].raw(); });
        if (n == 1)
            return instantiate1_fn(subst[0].raw())(a);
        auto get = [subst](size_t i) { return subst[i].raw(); };
        return instantiate_fn<false, false, decltype(get)>(0, n, get)(a);
    }
    auto get = [subst](size_t i) { return subst[i].raw(); };
    return instantiate_fn<false, true, decltype(get)>(s, n, get)(a);
}

expr instantiate(expr const & e, unsigned n, expr const * s) { return instantiate(e, 0, n, s); }
expr instantiate(expr const & e, std::initializer_list<expr> const & l) {  return instantiate(e, l.size(), l.begin()); }
expr instantiate(expr const & e, unsigned i, expr const & s) { return instantiate(e, i, 1, &s); }
expr instantiate(expr const & e, expr const & s) { return instantiate(e, 0, s); }

extern "C" LEAN_EXPORT object * lean_expr_instantiate1(object * a0, object * e0) {
    if (loose_bvar_range_raw(a0) == 0) {
        lean_inc_ref(a0);
        return a0;
    }
    if (static_cast<expr_kind>(lean_ptr_tag(a0)) == expr_kind::BVar)
        return instantiate_bvar_at_zero<false>(TO_REF(expr, a0), 1, [&](size_t) { return e0; }).steal();
    return instantiate1_fn(e0).run_raw(a0);
}

static object * lean_expr_instantiate_core(b_obj_arg a0, size_t n, object** subst) {
    if (loose_bvar_range_raw(a0) == 0 || n == 0) {
        lean_inc_ref(a0);
        return a0;
    }
    if (static_cast<expr_kind>(lean_ptr_tag(a0)) == expr_kind::BVar)
        return instantiate_bvar_at_zero<false>(TO_REF(expr, a0), n, [&](size_t i) { return subst[i]; }).steal();
    if (n == 1)
        return instantiate1_fn(subst[0]).run_raw(a0);
    auto get = [subst](size_t i) { return subst[i]; };
    return instantiate_fn<false, false, decltype(get)>(0, n, get).run_raw(a0);
}

extern "C" LEAN_EXPORT object * lean_expr_instantiate(b_obj_arg a, b_obj_arg subst) {
    return lean_expr_instantiate_core(a, lean_array_size(subst), lean_array_cptr(subst));
}

extern "C" LEAN_EXPORT object * lean_expr_instantiate_range(b_obj_arg a, b_obj_arg begin, b_obj_arg end, b_obj_arg subst) {
    if (!lean_is_scalar(begin) || !lean_is_scalar(end)) {
        lean_internal_panic("invalid range for Expr.instantiateRange");
    } else {
        usize sz = lean_array_size(subst);
        usize b  = lean_unbox(begin);
        usize e  = lean_unbox(end);
        if (b > e || e > sz) {
            lean_internal_panic("invalid range for Expr.instantiateRange");
        }
        return lean_expr_instantiate_core(a, e - b, lean_array_cptr(subst) + b);
    }
}

expr instantiate_rev(expr const & a, unsigned n, expr const * subst) {
    if (n == 0 || !has_loose_bvars(a))
        return a;
    if (is_bvar(a))
        return instantiate_bvar_at_zero<true>(a, n, [&](size_t i) { return subst[i].raw(); });
    if (n == 1)
        return instantiate1_fn(subst[0].raw())(a);
    auto get = [subst](size_t i) { return subst[i].raw(); };
    return instantiate_fn<true, false, decltype(get)>(0, n, get)(a);
}

static object * lean_expr_instantiate_rev_core(object * a0, size_t n, object ** subst) {
    if (n == 0 || loose_bvar_range_raw(a0) == 0) {
        lean_inc_ref(a0);
        return a0;
    }
    if (static_cast<expr_kind>(lean_ptr_tag(a0)) == expr_kind::BVar)
        return instantiate_bvar_at_zero<true>(TO_REF(expr, a0), n, [&](size_t i) { return subst[i]; }).steal();
    if (n == 1)
        return instantiate1_fn(subst[0]).run_raw(a0);
    auto get = [subst](size_t i) { return subst[i]; };
    return instantiate_fn<true, false, decltype(get)>(0, n, get).run_raw(a0);
}

extern "C" LEAN_EXPORT object * lean_expr_instantiate_rev(b_obj_arg a, b_obj_arg subst) {
    return lean_expr_instantiate_rev_core(a, lean_array_size(subst), lean_array_cptr(subst));
}

extern "C" LEAN_EXPORT object * lean_expr_instantiate_rev_range(b_obj_arg a, b_obj_arg begin, b_obj_arg end, b_obj_arg subst) {
    if (!lean_is_scalar(begin) || !lean_is_scalar(end)) {
        lean_internal_panic("invalid range for Expr.instantiateRevRange");
    } else {
        usize sz = lean_array_size(subst);
        usize b  = lean_unbox(begin);
        usize e  = lean_unbox(end);
        if (b > e || e > sz) {
            lean_internal_panic("invalid range for Expr.instantiateRevRange");
        }
        return lean_expr_instantiate_rev_core(a, e - b, lean_array_cptr(subst) + b);
    }
}

bool is_head_beta(expr const & t) {
    return is_app(t) && is_lambda(get_app_fn(t));
}

static expr apply_beta_core(expr e, unsigned num_rev_args, expr const * rev_args, bool preserve_data, bool zeta) {
    unsigned i = 0;
    while (true) {
        if (is_lambda(e)) {
            if (i + 1 == num_rev_args)
                return instantiate(binding_body(e), num_rev_args, rev_args);
            e = binding_body(e);
            i++;
        } else if (is_let(e) && zeta) {
            if (!has_loose_bvars(let_body(e))) {
                e = let_body(e);
            } else if (!is_let(let_body(e))) {
                e = instantiate(let_body(e), let_value(e));
            } else {
                buffer<expr> values;
                expr const * body = &e;
                do {
                    values.push_back(instantiate_rev(let_value(*body), values.size(), values.data()));
                    body = &let_body(*body);
                } while (is_let(*body));
                // Values retain pending lambda variables, substituted when this loop finishes.
                e = instantiate_rev(*body, values.size(), values.data());
            }
        } else if (is_mdata(e) && !preserve_data) {
            e = mdata_expr(e);
        } else {
            unsigned n = num_rev_args - i;
            return mk_rev_app(instantiate(e, i, rev_args + n), n, rev_args);
        }
    }
}

expr apply_beta(expr f, unsigned num_rev_args, expr const * rev_args, bool preserve_data, bool zeta) {
    if (num_rev_args == 0) return f;
    return apply_beta_core(std::move(f), num_rev_args, rev_args, preserve_data, zeta);
}

expr head_beta_reduce(expr const & t) {
    if (!is_head_beta(t)) {
        return t;
    } else {
        buffer<expr> args;
        expr const & f = get_app_rev_args(t, args);
        lean_assert(is_lambda(f));
        return head_beta_reduce(apply_beta(f, args.size(), args.data()));
    }
}

expr cheap_beta_reduce(expr const & e) {
    if (!is_app(e)) return e;
    expr fn = get_app_fn(e);
    if (!is_lambda(fn)) return e;
    buffer<expr> args;
    get_app_args(e, args);
    unsigned i = 0;
    while (is_lambda(fn) && i < args.size()) {
        i++;
        fn = binding_body(fn);
    }
    if (!has_loose_bvars(fn)) {
        return mk_app(fn, args.size() - i, args.data() + i);
    } else if (is_bvar(fn)) {
        lean_assert(bvar_idx(fn) < i);
        return mk_app(args[i - bvar_idx(fn).get_small_value() - 1], args.size() - i, args.data() + i);
    } else {
        return e;
    }
}

namespace {
/* Unpacked flat table of `(param_name, param_hash, level_val)` pairs for fast universe param lookup
   without repeated linked-list chasing or `lean_name_eq` calls on hash mismatches. */
struct unpacked_lparams {
    static constexpr unsigned MAX_INLINE = 16;
    lean_object * m_p_names[MAX_INLINE];
    uint64_t      m_p_hashes[MAX_INLINE];
    lean_object * m_u_vals[MAX_INLINE];
    lean_object * m_tail_ps = lean_box(0);
    lean_object * m_tail_us = lean_box(0);
    unsigned      m_count   = 0;

    unpacked_lparams(b_obj_arg ps, b_obj_arg us) {
        lean_object * p = ps;
        lean_object * u = us;
        unsigned c = 0;
        while (!lean_is_scalar(p) && !lean_is_scalar(u) && c < MAX_INLINE) {
            lean_object * pn = lean_ctor_get(p, 0);
            m_p_names[c]  = pn;
            m_p_hashes[c] = lean_name_hash(pn);
            m_u_vals[c]   = lean_ctor_get(u, 0);
            c++;
            p = lean_ctor_get(p, 1);
            u = lean_ctor_get(u, 1);
        }
        m_count   = c;
        m_tail_ps = p;
        m_tail_us = u;
    }

    inline lean_object * find_param_borrowed(lean_object * pid) const {
        uint64_t ph = lean_name_hash(pid);
        unsigned n = m_count;
        for (unsigned i = 0; i < n; i++) {
            lean_object * pn = m_p_names[i];
            if (pn == pid || (m_p_hashes[i] == ph && lean_name_eq(pn, pid)))
                return m_u_vals[i];
        }
        if (LEAN_UNLIKELY(!lean_is_scalar(m_tail_ps) && !lean_is_scalar(m_tail_us))) {
            lean_object * p = m_tail_ps;
            lean_object * u = m_tail_us;
            while (!lean_is_scalar(p) && !lean_is_scalar(u)) {
                if (lean_name_eq(lean_ctor_get(p, 0), pid))
                    return lean_ctor_get(u, 0);
                p = lean_ctor_get(p, 1);
                u = lean_ctor_get(u, 1);
            }
        }
        return nullptr;
    }
};

struct small_level_cache {
    static constexpr unsigned CAPACITY = 32;
    struct entry { lean_object * m_k; lean_object * m_v; };
    entry    m_entries[CAPACITY];
    unsigned m_count = 0;

    ~small_level_cache() {
        unsigned n = m_count;
        for (unsigned i = 0; i < n; i++) {
            lean_dec(m_entries[i].m_v);
        }
    }

    inline lean_object * find(lean_object * k) const {
        unsigned n = m_count;
        for (unsigned i = 0; i < n; i++) {
            if (m_entries[i].m_k == k) return m_entries[i].m_v;
        }
        return nullptr;
    }

    __attribute__((noinline)) void insert(lean_object * k, lean_object * v) {
        if (m_count < CAPACITY) {
            lean_inc(v);
            m_entries[m_count++] = { k, v };
        }
    }
};

template<typename SubstLevel>
static lean_object * visit_const_levels(lean_object * e, SubstLevel && subst_lvl) {
    lean_object * ls = lean_ctor_get(e, 1);
    if (lean_is_scalar(ls)) {
        lean_inc_ref(e);
        return e;
    }
    lean_object * tl = lean_ctor_get(ls, 1);
    if (LEAN_LIKELY(lean_is_scalar(tl))) {
        // Common 1-level constant (e.g. `Eq.{u}`, `List.{u}`).
        lean_object * l0 = lean_ctor_get(ls, 0);
        lean_object * r0 = subst_lvl(l0);
        if (r0 == l0) {
            lean_dec(r0);
            lean_inc_ref(e);
            return e;
        }
        lean_object * cons = lean_alloc_ctor(1, 2, 0);
        lean_ctor_set(cons, 0, r0);
        lean_ctor_set(cons, 1, lean_box(0));
        return mk_const_owned(lean_ctor_get(e, 0), cons);
    }
    buffer<lean_object *, 8> new_ls;
    bool changed = false;
    lean_object * it = ls;
    while (!lean_is_scalar(it)) {
        lean_object * l = lean_ctor_get(it, 0);
        lean_object * r = subst_lvl(l);
        changed = changed || (r != l);
        new_ls.push_back(r);
        it = lean_ctor_get(it, 1);
    }
    if (!changed) {
        for (lean_object * r : new_ls) lean_dec(r);
        lean_inc_ref(e);
        return e;
    }
    lean_object * list = lean_box(0);
    for (unsigned i = new_ls.size(); i > 0; ) {
        --i;
        lean_object * cons = lean_alloc_ctor(1, 2, 0);
        lean_ctor_set(cons, 0, new_ls[i]);
        lean_ctor_set(cons, 1, list);
        list = cons;
    }
    return mk_const_owned(lean_ctor_get(e, 0), list);
}
} // namespace

class instantiate_lparams_cpp_fn {
    inst_ptr_cache    m_cache;
    names const &     m_lps;
    levels const &    m_ls;
    unpacked_lparams  m_params;
    small_level_cache m_levels;

    lean_object * subst_raw(lean_object * l) {
        if (!has_param(TO_REF(level, l))) {
            lean_inc(l);
            return l;
        }
        if (lean_object * cached = m_levels.find(l)) {
            lean_inc(cached);
            return cached;
        }
        lean_object * r;
        level_kind lk = TO_REF(level, l).kind();
        if (lk == level_kind::Param) {
            lean_object * found = m_params.find_param_borrowed(lean_ctor_get(l, 0));
            r = found ? found : l;
            lean_inc(r);
        } else if (lk == level_kind::Succ) {
            lean_object * inner = lean_ctor_get(l, 0);
            lean_object * new_inner = subst_raw(inner);
            if (new_inner == inner) {
                lean_dec(new_inner);
                lean_inc_ref(l);
                r = l;
            } else {
                level nl(new_inner);
                r = mk_succ(nl).steal();
            }
        } else {
            r = instantiate(TO_REF(level, l), m_lps, m_ls).steal();
        }
        m_levels.insert(l, r);
        return r;
    }

    __attribute__((noinline)) lean_object * visit_const(lean_object * e) {
        return visit_const_levels(e, [this](lean_object * l) { return subst_raw(l); });
    }

    inline lean_object * save(lean_object * e, lean_object * r, bool shared) {
        if (shared) m_cache.insert(e, r);
        return r;
    }

    // Precondition: `has_param_univ_raw(e)` is true.
    lean_object * apply_raw(lean_object * e) {
        expr_kind k = static_cast<expr_kind>(lean_ptr_tag(e));
        if (k == expr_kind::Const) return visit_const(e);
        if (k == expr_kind::Sort) {
            lean_object * l = lean_ctor_get(e, 0);
            lean_object * r = subst_raw(l);
            if (r == l) {
                lean_dec(r);
                lean_inc_ref(e);
                return e;
            }
            return mk_sort_owned(r);
        }
        bool shared = false;
        if (!is_likely_unshared_raw(e)) {
            if (lean_object * r = m_cache.find(e)) {
                lean_inc_ref(r);
                return r;
            }
            shared = true;
        }
        switch (k) {
        case expr_kind::App: {
            lean_object * f = lean_ctor_get(e, 0);
            lean_object * a = lean_ctor_get(e, 1);
            lean_object * new_f = has_param_univ_raw(f) ? apply_raw(f) : nullptr;
            lean_object * new_a = has_param_univ_raw(a) ? apply_raw(a) : nullptr;
            if (new_f == nullptr) {
                if (new_a == nullptr || new_a == a) {
                    if (new_a != nullptr) lean_dec_ref(new_a);
                    lean_inc_ref(e);
                    return save(e, e, shared);
                }
                lean_inc_ref(f);
                return save(e, mk_app_owned(f, new_a), shared);
            }
            if (new_a == nullptr) {
                if (new_f == f) {
                    lean_dec_ref(new_f);
                    lean_inc_ref(e);
                    return save(e, e, shared);
                }
                lean_inc_ref(a);
                return save(e, mk_app_owned(new_f, a), shared);
            }
            if (new_f == f && new_a == a) {
                lean_dec_ref(new_f);
                lean_dec_ref(new_a);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            return save(e, mk_app_owned(new_f, new_a), shared);
        }
        case expr_kind::Pi: case expr_kind::Lambda: {
            lean_object * d = lean_ctor_get(e, 1);
            lean_object * b = lean_ctor_get(e, 2);
            lean_object * new_d = has_param_univ_raw(d) ? apply_raw(d) : nullptr;
            lean_object * new_b = has_param_univ_raw(b) ? apply_raw(b) : nullptr;
            bool d_chg = new_d != nullptr && new_d != d;
            bool b_chg = new_b != nullptr && new_b != b;
            if (!d_chg && !b_chg) {
                if (new_d != nullptr) lean_dec_ref(new_d);
                if (new_b != nullptr) lean_dec_ref(new_b);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            if (new_d == nullptr) { lean_inc_ref(d); new_d = d; }
            if (new_b == nullptr) { lean_inc_ref(b); new_b = b; }
            uint8_t bi = lean_ctor_get_uint8(e, 3 * sizeof(object *) + sizeof(uint64_t));
            return save(e, mk_binding_owned(static_cast<unsigned>(k), lean_ctor_get(e, 0), new_d, new_b, bi), shared);
        }
        case expr_kind::Let: {
            lean_object * t = lean_ctor_get(e, 1);
            lean_object * v = lean_ctor_get(e, 2);
            lean_object * b = lean_ctor_get(e, 3);
            lean_object * new_t = has_param_univ_raw(t) ? apply_raw(t) : nullptr;
            lean_object * new_v = has_param_univ_raw(v) ? apply_raw(v) : nullptr;
            lean_object * new_b = has_param_univ_raw(b) ? apply_raw(b) : nullptr;
            bool t_chg = new_t != nullptr && new_t != t;
            bool v_chg = new_v != nullptr && new_v != v;
            bool b_chg = new_b != nullptr && new_b != b;
            if (!t_chg && !v_chg && !b_chg) {
                if (new_t != nullptr) lean_dec_ref(new_t);
                if (new_v != nullptr) lean_dec_ref(new_v);
                if (new_b != nullptr) lean_dec_ref(new_b);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            if (new_t == nullptr) { lean_inc_ref(t); new_t = t; }
            if (new_v == nullptr) { lean_inc_ref(v); new_v = v; }
            if (new_b == nullptr) { lean_inc_ref(b); new_b = b; }
            uint8_t nondep = lean_ctor_get_uint8(e, 4 * sizeof(object *) + sizeof(uint64_t));
            return save(e, mk_let_owned(lean_ctor_get(e, 0), new_t, new_v, new_b, nondep), shared);
        }
        case expr_kind::MData: {
            lean_object * c = lean_ctor_get(e, 1);
            lean_object * new_c = apply_raw(c);
            if (new_c == c) {
                lean_dec_ref(new_c);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            return save(e, mk_mdata_owned(lean_ctor_get(e, 0), new_c), shared);
        }
        case expr_kind::Proj: {
            lean_object * c = lean_ctor_get(e, 2);
            lean_object * new_c = apply_raw(c);
            if (new_c == c) {
                lean_dec_ref(new_c);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            return save(e, mk_proj_owned(lean_ctor_get(e, 0), lean_ctor_get(e, 1), new_c), shared);
        }
        case expr_kind::Const: case expr_kind::Sort:
        case expr_kind::BVar:  case expr_kind::Lit:
        case expr_kind::MVar:  case expr_kind::FVar:
            lean_unreachable();
        }
        lean_unreachable();
    }
public:
    instantiate_lparams_cpp_fn(names const & lps, levels const & ls)
        : m_lps(lps), m_ls(ls), m_params(lps.raw(), ls.raw()) {}
    expr operator()(expr const & e) { return expr(apply_raw(e.raw())); }
};

expr instantiate_lparams(expr const & e, names const & lps, levels const & ls) {
    if (!has_param_univ(e) || is_nil(lps) || is_nil(ls))
        return e;
    if (is_constant(e)) {
        return expr(visit_const_levels(e.raw(), [&](lean_object * l) {
            return instantiate(TO_REF(level, l), lps, ls).steal();
        }));
    }
    if (is_sort(e))
        return update_sort(e, instantiate(sort_level(e), lps, ls));
    return instantiate_lparams_cpp_fn(lps, ls)(e);
}

/* `Lean.Level.instantiateParams`: the traversal below substitutes universe levels with the Lean
   definition, so its results are exactly those of `Expr.instantiateLevelParams`. */
extern "C" object * lean_level_instantiate_params(obj_arg u, obj_arg ps, obj_arg us);

/* `Expr.instantiateLevelParams` without a Lean closure call per subterm: subterms without universe
   parameters are kept, shared subterms are cached by address as `Expr.replace` does, constants and
   sorts are updated as `Expr.updateConst!`/`updateSort!` do, and each distinct level is
   substituted once per call. */
class instantiate_level_params_fn {
    inst_ptr_cache    m_cache;
    b_obj_arg         m_ps;
    b_obj_arg         m_us;
    unpacked_lparams  m_params;
    small_level_cache m_levels;

    lean_object * subst_raw(lean_object * l) {
        if (!has_param(TO_REF(level, l))) {
            lean_inc(l);
            return l;
        }
        if (lean_object * cached = m_levels.find(l)) {
            lean_inc(cached);
            return cached;
        }
        lean_object * r;
        level_kind lk = TO_REF(level, l).kind();
        if (lk == level_kind::Param) {
            lean_object * found = m_params.find_param_borrowed(lean_ctor_get(l, 0));
            r = found ? found : l;
            lean_inc(r);
        } else if (lk == level_kind::Succ) {
            lean_object * inner = lean_ctor_get(l, 0);
            lean_object * new_inner = subst_raw(inner);
            if (new_inner == inner) {
                lean_dec(new_inner);
                lean_inc_ref(l);
                r = l;
            } else {
                level nl(new_inner);
                r = mk_succ(nl).steal();
            }
        } else {
            lean_inc(m_ps);
            lean_inc(m_us);
            lean_inc(l);
            r = lean_level_instantiate_params(l, m_ps, m_us);
        }
        m_levels.insert(l, r);
        return r;
    }

    __attribute__((noinline)) lean_object * visit_const(lean_object * e) {
        return visit_const_levels(e, [this](lean_object * l) { return subst_raw(l); });
    }

    inline lean_object * save(lean_object * e, lean_object * r, bool shared) {
        if (shared) m_cache.insert(e, r);
        return r;
    }

    // Precondition: `has_param_univ_raw(e)` is true.
    lean_object * apply_raw(lean_object * e) {
        bool shared = false;
        if (!is_likely_unshared_raw(e)) {
            if (lean_object * r = m_cache.find(e)) {
                lean_inc_ref(r);
                return r;
            }
            shared = true;
        }
        expr_kind k = static_cast<expr_kind>(lean_ptr_tag(e));
        switch (k) {
        case expr_kind::Const:
            return save(e, visit_const(e), shared);
        case expr_kind::Sort: {
            lean_object * l = lean_ctor_get(e, 0);
            lean_object * r = subst_raw(l);
            if (r == l) {
                lean_dec(r);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            return save(e, mk_sort_owned(r), shared);
        }
        case expr_kind::App: {
            lean_object * f = lean_ctor_get(e, 0);
            lean_object * a = lean_ctor_get(e, 1);
            lean_object * new_f = has_param_univ_raw(f) ? apply_raw(f) : nullptr;
            lean_object * new_a = has_param_univ_raw(a) ? apply_raw(a) : nullptr;
            if (new_f == nullptr) {
                if (new_a == nullptr || new_a == a) {
                    if (new_a != nullptr) lean_dec_ref(new_a);
                    lean_inc_ref(e);
                    return save(e, e, shared);
                }
                lean_inc_ref(f);
                return save(e, mk_app_owned(f, new_a), shared);
            }
            if (new_a == nullptr) {
                if (new_f == f) {
                    lean_dec_ref(new_f);
                    lean_inc_ref(e);
                    return save(e, e, shared);
                }
                lean_inc_ref(a);
                return save(e, mk_app_owned(new_f, a), shared);
            }
            if (new_f == f && new_a == a) {
                lean_dec_ref(new_f);
                lean_dec_ref(new_a);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            return save(e, mk_app_owned(new_f, new_a), shared);
        }
        case expr_kind::Pi: case expr_kind::Lambda: {
            lean_object * d = lean_ctor_get(e, 1);
            lean_object * b = lean_ctor_get(e, 2);
            lean_object * new_d = has_param_univ_raw(d) ? apply_raw(d) : nullptr;
            lean_object * new_b = has_param_univ_raw(b) ? apply_raw(b) : nullptr;
            bool d_chg = new_d != nullptr && new_d != d;
            bool b_chg = new_b != nullptr && new_b != b;
            if (!d_chg && !b_chg) {
                if (new_d != nullptr) lean_dec_ref(new_d);
                if (new_b != nullptr) lean_dec_ref(new_b);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            if (new_d == nullptr) { lean_inc_ref(d); new_d = d; }
            if (new_b == nullptr) { lean_inc_ref(b); new_b = b; }
            uint8_t bi = lean_ctor_get_uint8(e, 3 * sizeof(object *) + sizeof(uint64_t));
            return save(e, mk_binding_owned(static_cast<unsigned>(k), lean_ctor_get(e, 0), new_d, new_b, bi), shared);
        }
        case expr_kind::Let: {
            lean_object * t = lean_ctor_get(e, 1);
            lean_object * v = lean_ctor_get(e, 2);
            lean_object * b = lean_ctor_get(e, 3);
            lean_object * new_t = has_param_univ_raw(t) ? apply_raw(t) : nullptr;
            lean_object * new_v = has_param_univ_raw(v) ? apply_raw(v) : nullptr;
            lean_object * new_b = has_param_univ_raw(b) ? apply_raw(b) : nullptr;
            bool t_chg = new_t != nullptr && new_t != t;
            bool v_chg = new_v != nullptr && new_v != v;
            bool b_chg = new_b != nullptr && new_b != b;
            if (!t_chg && !v_chg && !b_chg) {
                if (new_t != nullptr) lean_dec_ref(new_t);
                if (new_v != nullptr) lean_dec_ref(new_v);
                if (new_b != nullptr) lean_dec_ref(new_b);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            if (new_t == nullptr) { lean_inc_ref(t); new_t = t; }
            if (new_v == nullptr) { lean_inc_ref(v); new_v = v; }
            if (new_b == nullptr) { lean_inc_ref(b); new_b = b; }
            uint8_t nondep = lean_ctor_get_uint8(e, 4 * sizeof(object *) + sizeof(uint64_t));
            return save(e, mk_let_owned(lean_ctor_get(e, 0), new_t, new_v, new_b, nondep), shared);
        }
        case expr_kind::MData: {
            lean_object * c = lean_ctor_get(e, 1);
            lean_object * new_c = apply_raw(c);
            if (new_c == c) {
                lean_dec_ref(new_c);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            return save(e, mk_mdata_owned(lean_ctor_get(e, 0), new_c), shared);
        }
        case expr_kind::Proj: {
            lean_object * c = lean_ctor_get(e, 2);
            lean_object * new_c = apply_raw(c);
            if (new_c == c) {
                lean_dec_ref(new_c);
                lean_inc_ref(e);
                return save(e, e, shared);
            }
            return save(e, mk_proj_owned(lean_ctor_get(e, 0), lean_ctor_get(e, 1), new_c), shared);
        }
        case expr_kind::BVar: case expr_kind::Lit:
        case expr_kind::MVar: case expr_kind::FVar:
            lean_inc_ref(e);
            return save(e, e, shared);
        }
        lean_unreachable();
    }
public:
    instantiate_level_params_fn(b_obj_arg ps, b_obj_arg us)
        : m_ps(ps), m_us(us), m_params(ps, us) {}
    lean_object * run_raw(lean_object * e) { return apply_raw(e); }
    lean_object * run_const_raw(lean_object * e) { return visit_const(e); }
    lean_object * run_sort_raw(lean_object * e) {
        lean_object * l = lean_ctor_get(e, 0);
        lean_object * r = subst_raw(l);
        if (r == l) {
            lean_dec(r);
            lean_inc_ref(e);
            return e;
        }
        return mk_sort_owned(r);
    }
};

extern "C" LEAN_EXPORT obj_res lean_expr_instantiate_level_params(b_obj_arg e, obj_arg ps, obj_arg us) {
    if (!has_param_univ_raw(e) || lean_is_scalar(ps) || lean_is_scalar(us)) {
        lean_dec(ps);
        lean_dec(us);
        lean_inc_ref(e);
        return e;
    }
    expr_kind k = static_cast<expr_kind>(lean_ptr_tag(e));
    obj_res r;
    if (k == expr_kind::Const) {
        r = instantiate_level_params_fn(ps, us).run_const_raw(e);
    } else if (k == expr_kind::Sort) {
        r = instantiate_level_params_fn(ps, us).run_sort_raw(e);
    } else {
        r = instantiate_level_params_fn(ps, us).run_raw(e);
    }
    lean_dec(ps);
    lean_dec(us);
    return r;
}

expr instantiate_type_lparams(constant_info const & info, levels const & ls) {
    if (info.get_num_lparams() != length(ls))
        lean_internal_panic("#universes mismatch at instantiateTypeLevelParams");
    if (is_nil(ls) || !has_param_univ(info.get_type()))
        return info.get_type();
    return instantiate_lparams(info.get_type(), info.get_lparams(), ls);
}

class value_instantiation_cache {
    struct entry {
        optional<expr> m_source;
        optional<expr> m_result;
        names m_params;
        levels m_levels;
        uintptr_t m_observed = 0;
        uintptr_t m_oversize = 0;
    };
    entry m_entries[64];

    static bool bounded(expr const & e) {
        buffer<expr const *> pending;
        std::unordered_set<lean_object *> seen;
        pending.push_back(&e);
        while (!pending.empty()) {
            expr const & t = *pending.back();
            pending.pop_back();
            if (!seen.insert(t.raw()).second) continue;
            if (seen.size() > 4096) return false;
            if (is_app(t)) {
                pending.push_back(&app_fn(t)); pending.push_back(&app_arg(t));
            } else if (is_binding(t)) {
                pending.push_back(&binding_domain(t)); pending.push_back(&binding_body(t));
            } else if (is_let(t)) {
                pending.push_back(&let_type(t)); pending.push_back(&let_value(t)); pending.push_back(&let_body(t));
            } else if (is_mdata(t)) pending.push_back(&mdata_expr(t));
            else if (is_proj(t)) pending.push_back(&proj_expr(t));
        }
        return true;
    }
public:
    expr instantiate(expr const & source, names const & ps, levels const & ls) {
        uintptr_t address = reinterpret_cast<uintptr_t>(source.raw());
        uint64_t fingerprint = static_cast<uint64>(address);
        for (level const & l : ls) fingerprint = hash(fingerprint, hash(l));
        entry & e = m_entries[hash(fingerprint, 17) & 63];
        // Universe substitution is pure: these are all its dependencies, independent of the environment.
        if (e.m_source && is_eqp(*e.m_source, source) && e.m_params == ps && e.m_levels == ls)
            return *e.m_result;
        uint64_t before = get_num_heartbeats();
        expr result = instantiate_lparams(source, ps, ls);
        uint64_t work = get_num_heartbeats() - before;
        if (work >= 128 && work <= 16384) {
            // The unowned address is admission advice only; all hits compare retained inputs.
            if (e.m_observed == address && e.m_oversize != address) {
                if (bounded(source) && bounded(result)) {
                    e.m_source = source; e.m_result = result; e.m_params = ps; e.m_levels = ls;
                } else {
                    e.m_oversize = address;
                }
            }
            e.m_observed = address;
        }
        return result;
    }
};
MK_THREAD_LOCAL_GET_DEF(value_instantiation_cache, get_value_instantiation_cache);

expr instantiate_value_lparams(constant_info const & info, levels const & ls) {
    if (info.get_num_lparams() != length(ls))
        lean_internal_panic("#universes mismatch at instantiateValueLevelParams");
    if (!info.has_value())
        lean_internal_panic("definition/theorem expected at instantiateValueLevelParams");
    if (is_nil(ls) || !has_param_univ(info.get_value()))
        return info.get_value();
    static bool const reuse = [] {
        char const * value = std::getenv("LEANER_VALUE_CACHE");
        return value && value[0] == '1' && value[1] == '\0';
    }();
    if (reuse && get_approx_depth(info.get_value()) >= 64 && info.get_num_lparams() <= 16)
        return get_value_instantiation_cache().instantiate(info.get_value(), info.get_lparams(), ls);
    return instantiate_lparams(info.get_value(), info.get_lparams(), ls);
}

}
