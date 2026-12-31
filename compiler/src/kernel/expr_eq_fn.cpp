/*
Copyright (c) 2014 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <vector>
#include <memory>
#include <cstring>
#include <cstdlib>
#include "runtime/alloc.h"
#include "runtime/interrupt.h"
#include "runtime/thread.h"
#include "kernel/expr.h"
#include "kernel/expr_sets.h"
#include "util/alloc.h"

namespace lean {
namespace {
static inline uint64_t expr_data_raw(lean_object * e) {
    return lean_ctor_get_uint64(e, lean_ctor_num_objs(e) * sizeof(object *));
}

static inline uint32_t expr_hash_raw(lean_object * e) {
    return static_cast<uint32_t>(expr_data_raw(e));
}

static inline bool levels_eq_raw(lean_object * l1, lean_object * l2) {
    while (l1 != l2) {
        if (lean_is_scalar(l1) || lean_is_scalar(l2))
            return false;
        lean_object * h1 = lean_ctor_get(l1, 0);
        lean_object * h2 = lean_ctor_get(l2, 0);
        if (h1 != h2 && !(TO_REF(level, h1) == TO_REF(level, h2)))
            return false;
        l1 = lean_ctor_get(l1, 1);
        l2 = lean_ctor_get(l2, 1);
    }
    return true;
}

static inline bool eq_leaf_raw(lean_object * a, lean_object * b, expr_kind k) {
    switch (k) {
    case expr_kind::BVar: return lean_nat_eq(lean_ctor_get(a, 0), lean_ctor_get(b, 0));
    case expr_kind::Lit:  {
        lean_object * l1 = lean_ctor_get(a, 0);
        lean_object * l2 = lean_ctor_get(b, 0);
        return l1 == l2 || TO_REF(literal, l1) == TO_REF(literal, l2);
    }
    case expr_kind::MVar:
    case expr_kind::FVar: return lean_name_eq(lean_ctor_get(a, 0), lean_ctor_get(b, 0));
    case expr_kind::Sort: {
        lean_object * l1 = lean_ctor_get(a, 0);
        lean_object * l2 = lean_ctor_get(b, 0);
        return l1 == l2 || TO_REF(level, l1) == TO_REF(level, l2);
    }
    case expr_kind::Const:
        return lean_name_eq(lean_ctor_get(a, 0), lean_ctor_get(b, 0)) &&
               levels_eq_raw(lean_ctor_get(a, 1), lean_ctor_get(b, 1));
    default:
        lean_unreachable();
    }
}
} // namespace

/**
\brief Set of already compared expression pairs. The table starts inline so that comparing small
terms never touches the heap; it only spills to the heap for large shared DAGs.
*/
class expr_pair_set {
    struct entry { lean_object * m_a; lean_object * m_b; };
    static constexpr unsigned INLINE_CAPACITY = 64;
    entry    m_inline[INLINE_CAPACITY];
    entry *  m_table    = nullptr;
    unsigned m_capacity = 0;
    unsigned m_size     = 0;

    static inline unsigned hash_pair(lean_object * a, lean_object * b) {
        size_t h = ((reinterpret_cast<size_t>(a) >> 4) * 0x9E3779B97F4A7C15ULL) ^
                   ((reinterpret_cast<size_t>(b) >> 4) * 0xBF58476D1CE4E5B9ULL);
        return static_cast<unsigned>(h ^ (h >> 32));
    }
    static void * table_calloc(size_t n, size_t sz) {
#ifdef LEAN_MIMALLOC
        void * p = mi_calloc(n, sz);
#else
        void * p = calloc(n, sz);
#endif
        if (LEAN_UNLIKELY(!p)) lean_internal_panic_out_of_memory();
        return p;
    }
    static void table_free(void * p) {
#ifdef LEAN_MIMALLOC
        mi_free(p);
#else
        free(p);
#endif
    }
    void init() {
        memset(m_inline, 0, sizeof(m_inline));
        m_table    = m_inline;
        m_capacity = INLINE_CAPACITY;
    }
    __attribute__((noinline)) void grow() {
        entry * old_table = m_table;
        unsigned old_capacity = m_capacity;
        m_capacity *= 2;
        m_table = static_cast<entry *>(table_calloc(m_capacity, sizeof(entry)));
        unsigned mask = m_capacity - 1;
        for (unsigned i = 0; i < old_capacity; i++) {
            if (old_table[i].m_a == nullptr) continue;
            unsigned j = hash_pair(old_table[i].m_a, old_table[i].m_b) & mask;
            while (m_table[j].m_a != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != m_inline) table_free(old_table);
    }
public:
    ~expr_pair_set() {
        if (m_table != nullptr && m_table != m_inline) table_free(m_table);
    }
    /** Insert the pair, returning true if it was already present. */
    __attribute__((noinline)) bool insert(lean_object * a, lean_object * b) {
        if (m_table == nullptr) init();
        unsigned mask = m_capacity - 1;
        unsigned i = hash_pair(a, b) & mask;
        while (true) {
            entry & e = m_table[i];
            if (e.m_a == nullptr) {
                e.m_a = a; e.m_b = b;
                m_size++;
                if (m_size * 2 > m_capacity) grow();
                return false;
            }
            if (e.m_a == a && e.m_b == b) return true;
            i = (i + 1) & mask;
        }
    }
    bool empty() const { return m_table == nullptr; }
    __attribute__((noinline)) bool contains(lean_object * a, lean_object * b) const {
        if (m_table == nullptr) return false;
        unsigned mask = m_capacity - 1;
        unsigned i = hash_pair(a, b) & mask;
        while (true) {
            entry const & e = m_table[i];
            if (e.m_a == nullptr) return false;
            if (e.m_a == a && e.m_b == b) return true;
            i = (i + 1) & mask;
        }
    }
};

/**
\brief Functional object for comparing expressions.

Remark if CompareBinderInfo is true, then functional object will also compare
binder information attached to lambda and Pi expressions
*/
template<bool CompareBinderInfo>
class expr_eq_fn {
    expr_pair_set m_cache;
    size_t m_counter = 0;

    /* Subterms shallower than this are recompared rather than cached: the bookkeeping costs
       more than the comparison, and the recomparison of such a node is bounded by its size. */
    static constexpr unsigned CACHE_MIN_DEPTH = 3;

    inline bool apply_child(lean_object * ca, lean_object * cb) {
        if (ca == cb) return true;
        uint64_t da = expr_data_raw(ca);
        uint64_t db = expr_data_raw(cb);
        if (static_cast<uint32_t>(da) != static_cast<uint32_t>(db)) return false;
        uint8_t ka = lean_ptr_tag(ca);
        if (ka != lean_ptr_tag(cb)) return false;
        expr_kind k = static_cast<expr_kind>(ka);
        if (k <= expr_kind::Const || k == expr_kind::Lit)
            return eq_leaf_raw(ca, cb, k);
        return apply_compound(ca, cb, k, static_cast<unsigned>((da >> 32) & 255), false);
    }

    // Precondition: `a != b`, `hash(a) == hash(b)`, `kind(a) == kind(b) == k`, and `k` is compound.
    bool apply_compound(lean_object * a, lean_object * b, expr_kind k, unsigned depth, bool root) {
        while (true) {
            if (!root && depth >= CACHE_MIN_DEPTH &&
                !lean_is_exclusive(a) && !lean_is_exclusive(b) &&
                m_cache.insert(a, b)) {
                return true;
            }
            /*
               We increase the number of heartbeats here because some code (e.g., `simp`) may spend a lot of time comparing
               `Expr`s (e.g., checking a cache with many collisions) without allocating any significant amount of memory.
               We use the counter to update TLS heartbeats once on exit.
             */
            m_counter++;
            switch (k) {
            case expr_kind::App: {
                lean_object * aa = lean_ctor_get(a, 1);
                lean_object * ab = lean_ctor_get(b, 1);
                if (!apply_child(aa, ab)) return false;
                lean_object * ca = lean_ctor_get(a, 0);
                lean_object * cb = lean_ctor_get(b, 0);
                while (true) {
                    if (ca == cb) return true;
                    uint8_t cka = lean_ptr_tag(ca);
                    if (cka != lean_ptr_tag(cb)) return false;
                    if (static_cast<expr_kind>(cka) != expr_kind::App) {
                        uint64_t da = expr_data_raw(ca);
                        uint64_t db = expr_data_raw(cb);
                        if (static_cast<uint32_t>(da) != static_cast<uint32_t>(db)) return false;
                        expr_kind ck = static_cast<expr_kind>(cka);
                        if (ck <= expr_kind::Const || ck == expr_kind::Lit)
                            return eq_leaf_raw(ca, cb, ck);
                        a = ca; b = cb; k = ck;
                        depth = static_cast<unsigned>((da >> 32) & 255);
                        root = false;
                        break;
                    }
                    uint64_t da = lean_ctor_get_uint64(ca, 2 * sizeof(object *));
                    uint64_t db = lean_ctor_get_uint64(cb, 2 * sizeof(object *));
                    if (static_cast<uint32_t>(da) != static_cast<uint32_t>(db)) return false;
                    if (!m_cache.empty() &&
                        static_cast<unsigned>((da >> 32) & 255) >= CACHE_MIN_DEPTH &&
                        !lean_is_exclusive(ca) && !lean_is_exclusive(cb) &&
                        m_cache.contains(ca, cb))
                        return true;
                    aa = lean_ctor_get(ca, 1);
                    ab = lean_ctor_get(cb, 1);
                    if (!apply_child(aa, ab)) return false;
                    ca = lean_ctor_get(ca, 0);
                    cb = lean_ctor_get(cb, 0);
                }
                continue;
            }
            case expr_kind::Lambda: case expr_kind::Pi: {
                if constexpr (CompareBinderInfo) {
                    if (lean_ctor_get_uint8(a, 3 * sizeof(object *) + sizeof(uint64_t)) !=
                        lean_ctor_get_uint8(b, 3 * sizeof(object *) + sizeof(uint64_t)))
                        return false;
                    if (!lean_name_eq(lean_ctor_get(a, 0), lean_ctor_get(b, 0)))
                        return false;
                }
                if (!apply_child(lean_ctor_get(a, 1), lean_ctor_get(b, 1)))
                    return false;
                lean_object * ba = lean_ctor_get(a, 2);
                lean_object * bb = lean_ctor_get(b, 2);
                if (ba == bb) return true;
                uint64_t da = expr_data_raw(ba);
                uint64_t db = expr_data_raw(bb);
                if (static_cast<uint32_t>(da) != static_cast<uint32_t>(db)) return false;
                uint8_t bka = lean_ptr_tag(ba);
                if (bka != lean_ptr_tag(bb)) return false;
                expr_kind bk = static_cast<expr_kind>(bka);
                if (bk <= expr_kind::Const || bk == expr_kind::Lit)
                    return eq_leaf_raw(ba, bb, bk);
                a = ba; b = bb; k = bk;
                depth = static_cast<unsigned>((da >> 32) & 255);
                root = false;
                continue;
            }
            case expr_kind::Let: {
                if (lean_ctor_get_uint8(a, 4 * sizeof(object *) + sizeof(uint64_t)) !=
                    lean_ctor_get_uint8(b, 4 * sizeof(object *) + sizeof(uint64_t)))
                    return false;
                if constexpr (CompareBinderInfo) {
                    if (!lean_name_eq(lean_ctor_get(a, 0), lean_ctor_get(b, 0)))
                        return false;
                }
                if (!apply_child(lean_ctor_get(a, 1), lean_ctor_get(b, 1))) return false;
                if (!apply_child(lean_ctor_get(a, 2), lean_ctor_get(b, 2))) return false;
                lean_object * ba = lean_ctor_get(a, 3);
                lean_object * bb = lean_ctor_get(b, 3);
                if (ba == bb) return true;
                uint64_t da = expr_data_raw(ba);
                uint64_t db = expr_data_raw(bb);
                if (static_cast<uint32_t>(da) != static_cast<uint32_t>(db)) return false;
                uint8_t bka = lean_ptr_tag(ba);
                if (bka != lean_ptr_tag(bb)) return false;
                expr_kind bk = static_cast<expr_kind>(bka);
                if (bk <= expr_kind::Const || bk == expr_kind::Lit)
                    return eq_leaf_raw(ba, bb, bk);
                a = ba; b = bb; k = bk;
                depth = static_cast<unsigned>((da >> 32) & 255);
                root = false;
                continue;
            }
            case expr_kind::Proj: {
                if (!lean_nat_eq(lean_ctor_get(a, 1), lean_ctor_get(b, 1))) return false;
                if (!lean_name_eq(lean_ctor_get(a, 0), lean_ctor_get(b, 0))) return false;
                lean_object * ea = lean_ctor_get(a, 2);
                lean_object * eb = lean_ctor_get(b, 2);
                if (ea == eb) return true;
                uint64_t da = expr_data_raw(ea);
                uint64_t db = expr_data_raw(eb);
                if (static_cast<uint32_t>(da) != static_cast<uint32_t>(db)) return false;
                uint8_t eka = lean_ptr_tag(ea);
                if (eka != lean_ptr_tag(eb)) return false;
                expr_kind ek = static_cast<expr_kind>(eka);
                if (ek <= expr_kind::Const || ek == expr_kind::Lit)
                    return eq_leaf_raw(ea, eb, ek);
                a = ea; b = eb; k = ek;
                depth = static_cast<unsigned>((da >> 32) & 255);
                root = false;
                continue;
            }
            case expr_kind::MData: {
                if (!apply_child(lean_ctor_get(a, 1), lean_ctor_get(b, 1))) return false;
                lean_object * m1 = lean_ctor_get(a, 0);
                lean_object * m2 = lean_ctor_get(b, 0);
                return m1 == m2 || TO_REF(kvmap, m1) == TO_REF(kvmap, m2);
            }
            default:
                lean_unreachable(); // LCOV_EXCL_LINE
            }
        }
    }
public:
    expr_eq_fn() {}
    ~expr_eq_fn() {
        if (m_counter > 0) lean_get_tls()->heartbeat += m_counter;
    }
    bool operator()(lean_object * a, lean_object * b, expr_kind k) {
        return apply_compound(a, b, k, 0, true);
    }
};

/* Leaner: an `expr_eq_fn` is made only here, out of line. It holds `expr_pair_set`'s inline table (1 KB): inlined,
   the table was part of the caller's frame, and the kernel's recursive functions (`whnf`, `whnf_core`,
   `lazy_delta_reduction_step`, ...) inline `is_equal` (ThinLTO), so each level of a nested reduction took one or more
   tables, and the kernel ran out of stack far sooner than Lean's: with a 64 MB stack, after about a ninth of Lean's
   depth on a `Nat.add` chain (B866). Pointer/tag/hash checks happen in the inline wrappers (`expr_eq_fn.h`) and below
   before the out-of-line call. */
#if defined(_MSC_VER)
#define LEAN_EXPR_EQ_OUT_OF_LINE __declspec(noinline)
#else
#define LEAN_EXPR_EQ_OUT_OF_LINE __attribute__((noinline))
#endif

template<bool CompareBinderInfo>
LEAN_EXPR_EQ_OUT_OF_LINE static uint8 expr_eq_compound(lean_object * a, lean_object * b, expr_kind k) {
    return expr_eq_fn<CompareBinderInfo>()(a, b, k);
}

template<bool CompareBinderInfo>
LEAN_EXPR_EQ_OUT_OF_LINE static uint8 is_equal_dispatch_raw(lean_object * a, lean_object * b) {
    // Caller already verified `a != b`, `hash(a) == hash(b)`, and `tag(a) == tag(b)`.
    expr_kind k = static_cast<expr_kind>(lean_ptr_tag(a));
    if (k <= expr_kind::Const || k == expr_kind::Lit)
        return eq_leaf_raw(a, b, k);
    return expr_eq_compound<CompareBinderInfo>(a, b, k);
}

bool is_equal_core(expr const & a, expr const & b) {
    return is_equal_dispatch_raw<false>(a.raw(), b.raw());
}
bool is_bi_equal_core(expr const & a, expr const & b) {
    return is_equal_dispatch_raw<true>(a.raw(), b.raw());
}

extern "C" LEAN_EXPORT uint8 lean_expr_eqv(b_obj_arg a, b_obj_arg b) {
    if (a == b) return 1;
    if (lean_ptr_tag(a) != lean_ptr_tag(b) || expr_hash_raw(a) != expr_hash_raw(b))
        return 0;
    return is_equal_dispatch_raw<false>(a, b);
}

extern "C" LEAN_EXPORT uint8 lean_expr_equal(b_obj_arg a, b_obj_arg b) {
    if (a == b) return 1;
    if (lean_ptr_tag(a) != lean_ptr_tag(b) || expr_hash_raw(a) != expr_hash_raw(b))
        return 0;
    return is_equal_dispatch_raw<true>(a, b);
}
}
