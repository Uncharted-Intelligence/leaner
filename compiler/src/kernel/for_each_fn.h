/*
Copyright (c) 2013 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#pragma once
#include <cstdlib>
#include <cstring>
#include <functional>
#include <memory>
#include <type_traits>
#include <utility>
#include "runtime/buffer.h"
#include "runtime/hash.h"
#include "kernel/expr.h"
#include "kernel/expr_sets.h"

namespace lean {
/**
\brief Set of visited `(node, binder offset)` pairs for one traversal. Nodes are borrowed from the
expression being traversed. The table starts inline and spills to the heap when more than half full.
*/
class visited_set {
    struct entry { lean_object * m_key; unsigned m_offset; };
    static constexpr unsigned INLINE_CAPACITY = 64;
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
    visited_set() {}
    visited_set(visited_set const &) = delete;
    visited_set & operator=(visited_set const &) = delete;
    ~visited_set() {
        if (m_table != nullptr && m_table != m_inline) table_free(m_table);
    }
    /** Insert the pair, returning true if it was already present. */
    bool insert(lean_object * k, unsigned offset) {
        if (m_table == nullptr) init();
        unsigned mask = m_capacity - 1;
        unsigned i = hash_key(k, offset) & mask;
        while (true) {
            entry & e = m_table[i];
            if (e.m_key == nullptr) {
                e.m_key = k; e.m_offset = offset;
                m_size++;
                if (m_size * 2 > m_capacity) grow();
                return false;
            }
            if (e.m_key == k && e.m_offset == offset) return true;
            i = (i + 1) & mask;
        }
    }
};

struct never_skip_visit {
    bool operator()(expr const &) const { return false; }
};

/*
If `partial_apps = true`, then given a term `g a b`, we also apply the function `m_f` to `g a`,
and not only to `g`, `a`, and `b`.
*/
template<bool partial_apps, typename F, typename Skip = never_skip_visit> class for_each_fn {
    visited_set m_cache;
    F const &   m_f;
    Skip        m_skip;

    bool visited(expr const & e) {
        if (is_likely_unshared(e)) return false;
        return m_cache.insert(e.raw(), 0);
    }

    void apply_fn(expr const & e) {
        if (is_app(e)) {
            apply_fn(app_fn(e));
            apply(app_arg(e));
        } else {
            apply(e);
        }
    }

    void apply(expr const & e) {
        if (m_skip(e)) return;
        switch (e.kind()) {
        case expr_kind::Const: case expr_kind::BVar: case expr_kind::Sort:
        case expr_kind::Lit:   case expr_kind::MVar: case expr_kind::FVar:
            m_f(e);
            return;
        default:
            break;
        }

        if (visited(e))
            return;

        if (!m_f(e))
            return;

        switch (e.kind()) {
        case expr_kind::Const: case expr_kind::BVar:
        case expr_kind::Sort:  case expr_kind::Lit:
        case expr_kind::MVar:  case expr_kind::FVar:
            lean_unreachable();
        case expr_kind::MData:
            apply(mdata_expr(e));
            return;
        case expr_kind::Proj:
            apply(proj_expr(e));
            return;
        case expr_kind::App:
            if (partial_apps)
                apply(app_fn(e));
            else
                apply_fn(app_fn(e));
            apply(app_arg(e));
            return;
        case expr_kind::Lambda: case expr_kind::Pi:
            apply(binding_domain(e));
            apply(binding_body(e));
            return;
        case expr_kind::Let:
            apply(let_type(e));
            apply(let_value(e));
            apply(let_body(e));
            return;
        }
    }

public:
    for_each_fn(F const & f, Skip skip = {}):m_f(f), m_skip(skip) {}
    void operator()(expr const & e) { apply(e); }
};

struct never_skip_offset_visit {
    bool operator()(expr const &, unsigned) const { return false; }
};

template<typename F, typename Skip = never_skip_offset_visit> class for_each_offset_fn {
    visited_set m_cache;
    F const &   m_f;
    Skip        m_skip;

    bool visited(expr const & e, unsigned offset) {
        if (is_likely_unshared(e)) return false;
        return m_cache.insert(e.raw(), offset);
    }

    void apply(expr const & e, unsigned offset) {
        if (m_skip(e, offset)) return;
        switch (e.kind()) {
        case expr_kind::Const: case expr_kind::BVar: case expr_kind::Sort:
        case expr_kind::Lit:   case expr_kind::MVar: case expr_kind::FVar:
            m_f(e, offset);
            return;
        default:
            break;
        }

        if (visited(e, offset))
            return;

        if (!m_f(e, offset))
            return;

        switch (e.kind()) {
        case expr_kind::Const: case expr_kind::BVar:
        case expr_kind::Sort:  case expr_kind::Lit:
        case expr_kind::MVar:  case expr_kind::FVar:
            lean_unreachable();
        case expr_kind::MData:
            apply(mdata_expr(e), offset);
            return;
        case expr_kind::Proj:
            apply(proj_expr(e), offset);
            return;
        case expr_kind::App:
            apply(app_fn(e), offset);
            apply(app_arg(e), offset);
            return;
        case expr_kind::Lambda: case expr_kind::Pi:
            apply(binding_domain(e), offset);
            apply(binding_body(e), offset+1);
            return;
        case expr_kind::Let:
            apply(let_type(e), offset);
            apply(let_value(e), offset);
            apply(let_body(e), offset+1);
            return;
        }
    }

public:
    for_each_offset_fn(F const & f, Skip skip = {}):m_f(f), m_skip(skip) {}
    void operator()(expr const & e) { apply(e, 0); }
};

/** Prune subtrees before consulting the visited set. */
template<typename F, typename Skip> void for_each_pruned(expr const & e, F const & f, Skip skip) {
    if constexpr (std::is_invocable_v<F const &, expr const &, unsigned>) {
        for_each_offset_fn<F, Skip>(f, skip)(e);
    } else {
        for_each_fn<true, F, Skip>(f, skip)(e);
    }
}

/**
\brief Expression visitor.

The argument \c f must be a lambda (function object) containing the method

<code>
bool operator()(expr const & e, unsigned offset)
</code>

or

<code>
bool operator()(expr const & e)
</code>

The \c offset is the number of binders under which \c e occurs. The callback type is a template
parameter so that it is inlined into the traversal.
*/
template<typename F> void for_each(expr const & e, F const & f) {
    if constexpr (std::is_invocable_v<F const &, expr const &, unsigned>) {
        for_each_offset_fn<F> walk(f);
        walk(e);
    } else {
        for_each_fn<true, F> walk(f);
        walk(e);
    }
}
}
