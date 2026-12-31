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
/**
\brief Functional object for comparing expressions.

Remark if CompareBinderInfo is true, then functional object will also compare
binder information attached to lambda and Pi expressions
*/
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

    static size_t hash_pair(lean_object * a, lean_object * b) {
        return hash((size_t)a >> 3, (size_t)b >> 3);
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
    void grow() {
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
    bool insert(lean_object * a, lean_object * b) {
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
    bool contains(lean_object * a, lean_object * b) const {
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
    bool check_cache(expr const & a, expr const & b) {
        if (!is_shared(a) || !is_shared(b))
            return false;
        return m_cache.insert(a.raw(), b.raw());
    }
    /* Subterms shallower than this are recompared rather than cached: the bookkeeping costs
       more than the comparison, and the recomparison of such a node is bounded by its size. */
    static constexpr unsigned CACHE_MIN_DEPTH = 3;
    bool apply(expr const & a, expr const & b, bool root = false) {
        if (is_eqp(a, b))          return true;
        if (hash(a) != hash(b))    return false;
        if (a.kind() != b.kind())  return false;
        switch (a.kind()) {
        case expr_kind::BVar: return bvar_idx(a) == bvar_idx(b);
        case expr_kind::Lit:  return lit_value(a) == lit_value(b);
        case expr_kind::MVar: return mvar_name(a) == mvar_name(b);
        case expr_kind::FVar: return fvar_name(a) == fvar_name(b);
        case expr_kind::Sort: return sort_level(a) == sort_level(b);
        case expr_kind::Const:
            return
                const_name(a) == const_name(b) &&
                compare(const_levels(a), const_levels(b), [](level const & l1, level const & l2) { return l1 == l2; });
        default: break;
        }
        if (!root && get_approx_depth(a) >= CACHE_MIN_DEPTH && check_cache(a, b)) {
            return true;
        }
        /*
           We increase the number of heartbeats here because some code (e.g., `simp`) may spend a lot of time comparing
           `Expr`s (e.g., checking a cache with many collisions) without allocating any significant amount of memory.
           We use the counter to invoke `add_heartbeats` later. Reason: heartbeat is a thread local storage, and morexpensive to update.
         */
        m_counter++;
        switch (a.kind()) {
        case expr_kind::BVar:
        case expr_kind::Lit:
        case expr_kind::MVar:
        case expr_kind::FVar:
        case expr_kind::Sort:
        case expr_kind::Const:
            lean_unreachable(); // LCOV_EXCL_LINE
        case expr_kind::MData:
            return
                apply(mdata_expr(a), mdata_expr(b)) &&
                mdata_data(a) == mdata_data(b);
        case expr_kind::Proj:
            return
                apply(proj_expr(a), proj_expr(b)) &&
                proj_sname(a) == proj_sname(b) &&
                proj_idx(a) == proj_idx(b);
        case expr_kind::App: {
            if (!apply(app_arg(a), app_arg(b))) return false;
            expr const * curr_a = &app_fn(a);
            expr const * curr_b = &app_fn(b);
            while (true) {
                if (is_eqp(*curr_a, *curr_b)) return true;
                if (hash(*curr_a) != hash(*curr_b)) return false;
                if (!m_cache.empty() &&
                    get_approx_depth(*curr_a) >= CACHE_MIN_DEPTH &&
                    is_shared(*curr_a) && is_shared(*curr_b) &&
                    m_cache.contains(curr_a->raw(), curr_b->raw()))
                    return true;
                if (!is_app(*curr_a)) break;
                if (!is_app(*curr_b)) return false;
                if (!apply(app_arg(*curr_a), app_arg(*curr_b))) return false;
                curr_a = &app_fn(*curr_a);
                curr_b = &app_fn(*curr_b);
            }
            return apply(*curr_a, *curr_b);
        }
        case expr_kind::Lambda: case expr_kind::Pi:
            return
                (!CompareBinderInfo || binding_name(a) == binding_name(b)) &&
                (!CompareBinderInfo || binding_info(a) == binding_info(b)) &&
                apply(binding_domain(a), binding_domain(b)) &&
                apply(binding_body(a), binding_body(b));
        case expr_kind::Let:
            return
                (!CompareBinderInfo || (let_nondep(a) == let_nondep(b) && let_name(a) == let_name(b))) &&
                apply(let_type(a), let_type(b)) &&
                apply(let_value(a), let_value(b)) &&
                apply(let_body(a), let_body(b)) &&
                (CompareBinderInfo || let_nondep(a) == let_nondep(b));
        }
        lean_unreachable(); // LCOV_EXCL_LINE
    }
public:
    expr_eq_fn() {}
    ~expr_eq_fn() {
        if (m_counter > 0) add_heartbeats(m_counter);
    }
    bool operator()(expr const & a, expr const & b) { return apply(a, b, true); }
};

template<bool CompareBinderInfo>
static bool is_equal_dispatch(expr const & a, expr const & b) {
    // Caller already verified `!is_eqp(a, b)`, `hash(a) == hash(b)`, and `a.kind() == b.kind()`.
    switch (a.kind()) {
    case expr_kind::BVar: return bvar_idx(a) == bvar_idx(b);
    case expr_kind::Lit:  return lit_value(a) == lit_value(b);
    case expr_kind::MVar: return mvar_name(a) == mvar_name(b);
    case expr_kind::FVar: return fvar_name(a) == fvar_name(b);
    case expr_kind::Sort: return sort_level(a) == sort_level(b);
    case expr_kind::Const:
        return
            const_name(a) == const_name(b) &&
            compare(const_levels(a), const_levels(b), [](level const & l1, level const & l2) { return l1 == l2; });
    default:
        return expr_eq_fn<CompareBinderInfo>()(a, b);
    }
}

bool is_equal_core(expr const & a, expr const & b) {
    return is_equal_dispatch<false>(a, b);
}
bool is_bi_equal_core(expr const & a, expr const & b) {
    return is_equal_dispatch<true>(a, b);
}

extern "C" LEAN_EXPORT uint8 lean_expr_eqv(b_obj_arg a, b_obj_arg b) {
    return is_equal(TO_REF(expr, a), TO_REF(expr, b));
}

extern "C" LEAN_EXPORT uint8 lean_expr_equal(b_obj_arg a, b_obj_arg b) {
    return is_bi_equal(TO_REF(expr, a), TO_REF(expr, b));
}
}
