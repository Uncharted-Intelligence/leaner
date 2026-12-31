/*
Copyright (c) 2013-2014 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#pragma once
#include <cstdlib>
#include <cstring>
#include <functional>
#include <tuple>
#include <type_traits>
#include <utility>
#include "runtime/interrupt.h"
#include "runtime/hash.h"
#include "kernel/expr.h"
#include "kernel/expr_maps.h"

namespace lean {
/**
\brief Cache of `(subexpression, binder offset) ↦ result` for one replacement traversal.

Keys are borrowed: every key is a node of the expression being traversed, which outlives the
traversal. Values are owned references. The table starts inline, so replacing small terms does
not touch the heap, and spills to the heap when it is more than half full.
*/
class replace_cache {
    struct entry { lean_object * m_key; lean_object * m_val; unsigned m_offset; };
    static constexpr unsigned INLINE_CAPACITY = 32;
    entry    m_inline[INLINE_CAPACITY];
    entry *  m_table    = nullptr;
    unsigned m_capacity = 0;
    unsigned m_size     = 0;

    static size_t hash_key(lean_object * k, unsigned offset) {
        return hash((size_t)k >> 3, offset);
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
            if (old_table[i].m_key == nullptr) continue;
            unsigned j = hash_key(old_table[i].m_key, old_table[i].m_offset) & mask;
            while (m_table[j].m_key != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != m_inline) table_free(old_table);
    }
public:
    replace_cache() {}
    replace_cache(replace_cache const &) = delete;
    replace_cache & operator=(replace_cache const &) = delete;
    ~replace_cache() {
        if (m_table == nullptr) return;
        for (unsigned i = 0; i < m_capacity; i++)
            if (m_table[i].m_key != nullptr) lean_dec(m_table[i].m_val);
        if (m_table != m_inline) table_free(m_table);
    }
    /** Return the cached result (borrowed) or `nullptr`. */
    lean_object * find(lean_object * k, unsigned offset) const {
        if (m_table == nullptr) return nullptr;
        unsigned mask = m_capacity - 1;
        unsigned i = hash_key(k, offset) & mask;
        while (true) {
            entry const & e = m_table[i];
            if (e.m_key == nullptr) return nullptr;
            if (e.m_key == k && e.m_offset == offset) return e.m_val;
            i = (i + 1) & mask;
        }
    }
    /** Insert `k ↦ v`; `k` must not be present yet. */
    void insert(lean_object * k, unsigned offset, expr const & v) {
        if (m_table == nullptr) init();
        unsigned mask = m_capacity - 1;
        unsigned i = hash_key(k, offset) & mask;
        while (m_table[i].m_key != nullptr) i = (i + 1) & mask;
        lean_inc(v.raw());
        m_table[i] = entry{k, v.raw(), offset};
        m_size++;
        if (m_size * 2 > m_capacity) grow();
    }
};

struct never_skip_expr {
    bool operator()(expr const &, unsigned) const { return false; }
};

/** Replacement traversal parameterized by its callback and pruning predicate. */
template<typename F, typename Skip = never_skip_expr>
class replace_rec_fn {
    replace_cache m_cache;
    F const &     m_f;
    Skip          m_skip;
    bool          m_use_cache;

    expr save_result(expr const & e, unsigned offset, expr r, bool shared) {
        if (shared)
            m_cache.insert(e.raw(), offset, r);
        return r;
    }

    expr apply(expr const & e, unsigned offset) {
        // A constant-time pruning predicate needs neither a lookup nor an unchanged cache entry.
        if (m_skip(e, offset)) return e;
        bool shared = false;
        if (m_use_cache && !is_likely_unshared(e)) {
            if (lean_object * r = m_cache.find(e.raw(), offset))
                return expr(r, true);
            shared = true;
        }
        if (optional<expr> r = m_f(e, offset)) {
            // Cached even for leaves: a shared leaf replaced under binders must map to one
            // lifted copy, or the result loses sharing.
            return save_result(e, offset, std::move(*r), shared);
        } else {
            switch (e.kind()) {
            case expr_kind::Const: case expr_kind::Sort:
            case expr_kind::BVar:  case expr_kind::Lit:
            case expr_kind::MVar:  case expr_kind::FVar:
                // An unchanged leaf needs no cache entry: a lookup would return it unchanged.
                return e;
            case expr_kind::MData: {
                expr new_e = apply(mdata_expr(e), offset);
                return save_result(e, offset, update_mdata(e, new_e), shared);
            }
            case expr_kind::Proj: {
                expr new_e = apply(proj_expr(e), offset);
                return save_result(e, offset, update_proj(e, new_e), shared);
            }
            case expr_kind::App: {
                expr new_f = apply(app_fn(e), offset);
                expr new_a = apply(app_arg(e), offset);
                return save_result(e, offset, update_app(e, new_f, new_a), shared);
            }
            case expr_kind::Pi: case expr_kind::Lambda: {
                expr new_d = apply(binding_domain(e), offset);
                expr new_b = apply(binding_body(e), offset+1);
                return save_result(e, offset, update_binding(e, new_d, new_b), shared);
            }
            case expr_kind::Let: {
                expr new_t = apply(let_type(e), offset);
                expr new_v = apply(let_value(e), offset);
                expr new_b = apply(let_body(e), offset+1);
                return save_result(e, offset, update_let(e, new_t, new_v, new_b), shared);
            }
            }
            lean_unreachable();
        }
    }
public:
    replace_rec_fn(F const & f, bool use_cache, Skip skip = {}):m_f(f), m_skip(skip), m_use_cache(use_cache) {}
    expr operator()(expr const & e) { return apply(e, 0); }
};

/** Prune unchanged subtrees before consulting the replacement cache. */
template<typename F, typename Skip>
expr replace_pruned(expr const & e, F const & f, Skip skip, bool use_cache = true) {
    return replace_rec_fn<F, Skip>(f, use_cache, skip)(e);
}

/**
   \brief Apply <tt>f</tt> to the subexpressions of a given expression.

   f is invoked for each subexpression \c s of the input expression e.
   In a call <tt>f(s, n)</tt>, n is the scope level, i.e., the number of
   bindings operators that enclosing \c s. The replaces only visits children of \c e
   if f return none_expr. \c f may also take only the subexpression.
*/
template<typename F>
expr replace(expr const & e, F const & f, bool use_cache = true) {
    if constexpr (std::is_invocable_v<F const &, expr const &, unsigned>) {
        return replace_rec_fn<F>(f, use_cache)(e);
    } else {
        auto g = [&](expr const & m, unsigned) { return f(m); };
        return replace_rec_fn<decltype(g)>(g, use_cache)(e);
    }
}
}
