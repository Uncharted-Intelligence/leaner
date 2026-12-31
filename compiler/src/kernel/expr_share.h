/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <cstdlib>
#include <cstring>
#include "runtime/buffer.h"
#include "runtime/hash.h"
#include "runtime/interrupt.h"
#include "kernel/expr.h"

namespace lean {
/**
\brief Iterative, `Expr`-only bottom-up hash-conser for kernel theorem checking.

Unlike generic `sharecommon_persistent_fn`, this walks only `Expr` nodes (never copying `Name`,
`String`, `Level`, or `List` objects), hashes by `Expr`'s precomputed 64-bit `data` field, avoids
allocating copies when all children remain unchanged (or when a rebuilt `App` is already interned),
and runs iteratively so arbitrarily deep proofs cannot overflow the C stack.

Canonicalization preserves exact `is_bi_equal` (`Expr.equal`) equivalence, including binder names,
binder annotations, `let` nondep flags, metadata, and projections.
*/
class expr_share_fn {
    struct vis_entry { lean_object * m_orig; lean_object * m_canon; };
    struct set_entry { lean_object * m_obj; uint32_t m_hash; };

    static constexpr unsigned VIS_INLINE = 64;
    static constexpr unsigned SET_INLINE = 64;

    vis_entry   m_vis_inline[VIS_INLINE];
    vis_entry * m_vis_table    = nullptr;
    unsigned    m_vis_capacity = 0;
    unsigned    m_vis_size     = 0;

    set_entry   m_set_inline[SET_INLINE];
    set_entry * m_set_table    = nullptr;
    unsigned    m_set_capacity = 0;
    unsigned    m_set_size     = 0;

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

    static size_t hash_ptr(lean_object * p) {
        return static_cast<size_t>(hash(reinterpret_cast<uint64_t>(p) >> 3, 17));
    }

    static uint32_t hash_expr_slot(uint64_t data, unsigned kind) {
        return static_cast<uint32_t>(hash(data, static_cast<uint64_t>(kind) + 11));
    }

    void vis_init() {
        memset(m_vis_inline, 0, sizeof(m_vis_inline));
        m_vis_table    = m_vis_inline;
        m_vis_capacity = VIS_INLINE;
    }

    void vis_grow() {
        vis_entry * old_table = m_vis_table;
        unsigned old_cap = m_vis_capacity;
        m_vis_capacity *= 2;
        m_vis_table = static_cast<vis_entry *>(table_calloc(m_vis_capacity, sizeof(vis_entry)));
        unsigned mask = m_vis_capacity - 1;
        for (unsigned i = 0; i < old_cap; i++) {
            if (old_table[i].m_orig == nullptr) continue;
            unsigned j = hash_ptr(old_table[i].m_orig) & mask;
            while (m_vis_table[j].m_orig != nullptr) j = (j + 1) & mask;
            m_vis_table[j] = old_table[i];
        }
        if (old_table != m_vis_inline) table_free(old_table);
    }

    lean_object * vis_find(lean_object * orig) const {
        if (m_vis_table == nullptr) return nullptr;
        unsigned mask = m_vis_capacity - 1;
        unsigned i = hash_ptr(orig) & mask;
        while (true) {
            vis_entry const & e = m_vis_table[i];
            if (e.m_orig == nullptr) return nullptr;
            if (e.m_orig == orig) return e.m_canon;
            i = (i + 1) & mask;
        }
    }

    void vis_insert(lean_object * orig, lean_object * canon) {
        if (m_vis_table == nullptr) vis_init();
        unsigned mask = m_vis_capacity - 1;
        unsigned i = hash_ptr(orig) & mask;
        while (m_vis_table[i].m_orig != nullptr) {
            if (m_vis_table[i].m_orig == orig) return;
            i = (i + 1) & mask;
        }
        m_vis_table[i] = vis_entry{orig, canon};
        m_vis_size++;
        if (m_vis_size * 2 > m_vis_capacity) vis_grow();
    }

    void set_init() {
        memset(m_set_inline, 0, sizeof(m_set_inline));
        m_set_table    = m_set_inline;
        m_set_capacity = SET_INLINE;
    }

    void set_grow() {
        set_entry * old_table = m_set_table;
        unsigned old_cap = m_set_capacity;
        m_set_capacity *= 2;
        m_set_table = static_cast<set_entry *>(table_calloc(m_set_capacity, sizeof(set_entry)));
        unsigned mask = m_set_capacity - 1;
        for (unsigned i = 0; i < old_cap; i++) {
            if (old_table[i].m_obj == nullptr) continue;
            unsigned j = old_table[i].m_hash & mask;
            while (m_set_table[j].m_obj != nullptr) j = (j + 1) & mask;
            m_set_table[j] = old_table[i];
        }
        if (old_table != m_set_inline) table_free(old_table);
    }

    /* Compare two nodes whose children are already canonicalized in `m_set`. O(1) for compounds. */
    static bool shallow_eq(lean_object * pa, lean_object * pb) {
        if (pa == pb) return true;
        expr const & a = TO_REF(expr, pa);
        expr const & b = TO_REF(expr, pb);
        if (get_data(a) != get_data(b) || a.kind() != b.kind())
            return false;
        switch (a.kind()) {
        case expr_kind::BVar:  return bvar_idx(a) == bvar_idx(b);
        case expr_kind::FVar:  return fvar_name(a) == fvar_name(b);
        case expr_kind::MVar:  return mvar_name(a) == mvar_name(b);
        case expr_kind::Sort:  return sort_level(a) == sort_level(b);
        case expr_kind::Const:
            return const_name(a) == const_name(b) &&
                   compare(const_levels(a), const_levels(b),
                           [](level const & l1, level const & l2) { return l1 == l2; });
        case expr_kind::Lit:   return lit_value(a) == lit_value(b);
        case expr_kind::App:
            return app_fn(a).raw() == app_fn(b).raw() && app_arg(a).raw() == app_arg(b).raw();
        case expr_kind::Lambda: case expr_kind::Pi:
            return binding_domain(a).raw() == binding_domain(b).raw() &&
                   binding_body(a).raw() == binding_body(b).raw() &&
                   binding_info(a) == binding_info(b) &&
                   binding_name(a) == binding_name(b);
        case expr_kind::Let:
            return let_type(a).raw() == let_type(b).raw() &&
                   let_value(a).raw() == let_value(b).raw() &&
                   let_body(a).raw() == let_body(b).raw() &&
                   let_nondep(a) == let_nondep(b) &&
                   let_name(a) == let_name(b);
        case expr_kind::MData:
            return mdata_expr(a).raw() == mdata_expr(b).raw() &&
                   mdata_data(a) == mdata_data(b);
        case expr_kind::Proj:
            return proj_expr(a).raw() == proj_expr(b).raw() &&
                   proj_sname(a) == proj_sname(b) &&
                   proj_idx(a) == proj_idx(b);
        }
        lean_unreachable();
    }

    /* Intern a borrowed existing node (no copy); returns canonical pointer owned by `m_set`. */
    lean_object * intern_existing(lean_object * o) {
        if (m_set_table == nullptr) set_init();
        expr const & e = TO_REF(expr, o);
        uint32_t h = hash_expr_slot(get_data(e), static_cast<unsigned>(e.kind()));
        unsigned mask = m_set_capacity - 1;
        unsigned i = h & mask;
        while (true) {
            set_entry & c = m_set_table[i];
            if (c.m_obj == nullptr) {
                lean_inc(o);
                c = set_entry{o, h};
                m_set_size++;
                if (m_set_size * 2 > m_set_capacity) set_grow();
                return o;
            }
            if (c.m_hash == h && shallow_eq(c.m_obj, o))
                return c.m_obj;
            i = (i + 1) & mask;
        }
    }

    /* Intern a newly constructed node (taking ownership if inserted); returns canonical pointer. */
    lean_object * intern_owned(expr && fresh) {
        if (m_set_table == nullptr) set_init();
        lean_object * o = fresh.raw();
        uint32_t h = hash_expr_slot(get_data(fresh), static_cast<unsigned>(fresh.kind()));
        unsigned mask = m_set_capacity - 1;
        unsigned i = h & mask;
        while (true) {
            set_entry & c = m_set_table[i];
            if (c.m_obj == nullptr) {
                lean_object * owned = fresh.steal();
                c = set_entry{owned, h};
                m_set_size++;
                if (m_set_size * 2 > m_set_capacity) set_grow();
                return owned;
            }
            if (c.m_hash == h && shallow_eq(c.m_obj, o))
                return c.m_obj;
            i = (i + 1) & mask;
        }
    }

    /* Probe `m_set` for an `App(cf, ca)` before allocating a new constructor node. */
    lean_object * intern_app(lean_object * cf, lean_object * ca) {
        if (m_set_table == nullptr) set_init();
        uint64_t nd = mk_app_data_inline(get_data(TO_REF(expr, cf)), get_data(TO_REF(expr, ca)));
        uint32_t h = hash_expr_slot(nd, static_cast<unsigned>(expr_kind::App));
        unsigned mask = m_set_capacity - 1;
        unsigned i = h & mask;
        while (true) {
            set_entry & c = m_set_table[i];
            if (c.m_obj == nullptr) {
                expr fresh = mk_app(TO_REF(expr, cf), TO_REF(expr, ca));
                lean_object * owned = fresh.steal();
                c = set_entry{owned, h};
                m_set_size++;
                if (m_set_size * 2 > m_set_capacity) set_grow();
                return owned;
            }
            if (c.m_hash == h) {
                expr const & ce = TO_REF(expr, c.m_obj);
                if (get_data(ce) == nd && is_app(ce) &&
                    app_fn(ce).raw() == cf && app_arg(ce).raw() == ca)
                    return c.m_obj;
            }
            i = (i + 1) & mask;
        }
    }

public:
    expr_share_fn() {}
    expr_share_fn(expr_share_fn const &) = delete;
    expr_share_fn & operator=(expr_share_fn const &) = delete;
    ~expr_share_fn() {
        if (m_vis_table != nullptr && m_vis_table != m_vis_inline)
            table_free(m_vis_table);
        if (m_set_table != nullptr) {
            for (unsigned i = 0; i < m_set_capacity; i++) {
                if (m_set_table[i].m_obj != nullptr)
                    lean_dec(m_set_table[i].m_obj);
            }
            if (m_set_table != m_set_inline)
                table_free(m_set_table);
        }
    }

    /** Return a maximally shared `Expr` that is `is_bi_equal` to `root`.
        `root` (and all inputs previously passed to this instance) must outlive this `expr_share_fn`. */
    expr operator()(expr const & root) {
        struct frame { lean_object * m_node; uint8_t m_flags; };
        constexpr uint8_t FLAG_DONE   = 1;
        constexpr uint8_t FLAG_SHARED = 2;
        buffer<frame, 128> todo;
        buffer<lean_object *, 128> results;
        todo.push_back({root.raw(), 0});
        unsigned steps = 0;
        while (!todo.empty()) {
            if ((++steps & 4095) == 0)
                check_system("share common", /* do_check_interrupted */ true);
            frame f = todo.back();
            todo.pop_back();
            lean_object * cur = f.m_node;
            expr const & e = TO_REF(expr, cur);
            if (!(f.m_flags & FLAG_DONE)) {
                bool shared = !is_likely_unshared(e);
                if (shared) {
                    if (lean_object * cached = vis_find(cur)) {
                        results.push_back(cached);
                        continue;
                    }
                }
                uint8_t done_flags = FLAG_DONE | (shared ? FLAG_SHARED : 0);
                switch (e.kind()) {
                case expr_kind::BVar: case expr_kind::FVar: case expr_kind::MVar:
                case expr_kind::Sort: case expr_kind::Const: case expr_kind::Lit: {
                    lean_object * canon = intern_existing(cur);
                    if (shared) vis_insert(cur, canon);
                    results.push_back(canon);
                    break;
                }
                case expr_kind::MData:
                    todo.push_back({cur, done_flags});
                    todo.push_back({mdata_expr(e).raw(), 0});
                    break;
                case expr_kind::Proj:
                    todo.push_back({cur, done_flags});
                    todo.push_back({proj_expr(e).raw(), 0});
                    break;
                case expr_kind::App:
                    todo.push_back({cur, done_flags});
                    todo.push_back({app_arg(e).raw(), 0});
                    todo.push_back({app_fn(e).raw(), 0});
                    break;
                case expr_kind::Lambda: case expr_kind::Pi:
                    todo.push_back({cur, done_flags});
                    todo.push_back({binding_body(e).raw(), 0});
                    todo.push_back({binding_domain(e).raw(), 0});
                    break;
                case expr_kind::Let:
                    todo.push_back({cur, done_flags});
                    todo.push_back({let_body(e).raw(), 0});
                    todo.push_back({let_value(e).raw(), 0});
                    todo.push_back({let_type(e).raw(), 0});
                    break;
                }
            } else {
                lean_object * canon = nullptr;
                switch (e.kind()) {
                case expr_kind::MData: {
                    lean_object * ce = results.back(); results.pop_back();
                    canon = (ce == mdata_expr(e).raw())
                        ? intern_existing(cur)
                        : intern_owned(mk_mdata(mdata_data(e), TO_REF(expr, ce)));
                    break;
                }
                case expr_kind::Proj: {
                    lean_object * ce = results.back(); results.pop_back();
                    canon = (ce == proj_expr(e).raw())
                        ? intern_existing(cur)
                        : intern_owned(mk_proj(proj_sname(e), proj_idx(e), TO_REF(expr, ce)));
                    break;
                }
                case expr_kind::App: {
                    lean_object * ca = results.back(); results.pop_back();
                    lean_object * cf = results.back(); results.pop_back();
                    canon = (cf == app_fn(e).raw() && ca == app_arg(e).raw())
                        ? intern_existing(cur)
                        : intern_app(cf, ca);
                    break;
                }
                case expr_kind::Lambda: case expr_kind::Pi: {
                    lean_object * cb = results.back(); results.pop_back();
                    lean_object * cd = results.back(); results.pop_back();
                    canon = (cd == binding_domain(e).raw() && cb == binding_body(e).raw())
                        ? intern_existing(cur)
                        : intern_owned(mk_binding(e.kind(), binding_name(e), TO_REF(expr, cd),
                                                  TO_REF(expr, cb), binding_info(e)));
                    break;
                }
                case expr_kind::Let: {
                    lean_object * cb = results.back(); results.pop_back();
                    lean_object * cv = results.back(); results.pop_back();
                    lean_object * ct = results.back(); results.pop_back();
                    canon = (ct == let_type(e).raw() && cv == let_value(e).raw() && cb == let_body(e).raw())
                        ? intern_existing(cur)
                        : intern_owned(mk_let(let_name(e), TO_REF(expr, ct), TO_REF(expr, cv),
                                              TO_REF(expr, cb), let_nondep(e)));
                    break;
                }
                case expr_kind::BVar: case expr_kind::FVar: case expr_kind::MVar:
                case expr_kind::Sort: case expr_kind::Const: case expr_kind::Lit:
                    lean_unreachable();
                }
                if (f.m_flags & FLAG_SHARED)
                    vis_insert(cur, canon);
                results.push_back(canon);
            }
        }
        lean_assert(results.size() == 1);
        return expr(results[0], true);
    }
};
}
