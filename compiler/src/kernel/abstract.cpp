/*
Copyright (c) 2013 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <utility>
#include "kernel/abstract.h"
#include "kernel/replace_fn.h"

namespace lean {
static inline expr mk_abstract_bvar(size_t idx) {
    if (LEAN_LIKELY(idx <= std::numeric_limits<unsigned>::max()))
        return mk_bvar(static_cast<unsigned>(idx));
    return mk_bvar(nat::of_size_t(idx));
}

template<typename Get>
static expr abstract_variable(expr const & e, size_t n, Get const & get) {
    bool fv = is_fvar(e);
    for (size_t i = n; i > 0; ) {
        object * v = get(--i);
        if ((fv && is_fvar_core(v) && fvar_name_core(v) == fvar_name(e)) ||
            (!fv && is_mvar_core(v) && mvar_name_core(v) == mvar_name(e)))
            return mk_abstract_bvar(n - i - 1);
    }
    return e;
}

/* Index of the variables being abstracted, keyed by name; used instead of a linear scan when
   many variables are abstracted at once (e.g. closing a goal over a large local context). */
class abstract_index {
    struct entry { lean_object * m_var; size_t m_idx; };
    entry m_inline[32];
    entry * m_table;
    size_t m_mask;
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
    static lean_object * var_name(object * v) {
        return is_fvar_core(v) ? fvar_name_core(v).raw() : mvar_name_core(v).raw();
    }
public:
    abstract_index(abstract_index const &) = delete;
    abstract_index & operator=(abstract_index const &) = delete;
    ~abstract_index() {
        if (m_table != m_inline) table_free(m_table);
    }
    template<typename Get>
    abstract_index(size_t n, Get const & get) {
        size_t capacity = 16;
        while (capacity < 2 * n) capacity *= 2;
        if (capacity <= 32) {
            m_table = m_inline;
            memset(m_table, 0, capacity * sizeof(entry));
        } else {
            m_table = static_cast<entry *>(table_calloc(capacity, sizeof(entry)));
        }
        m_mask = capacity - 1;
        // Later variables take precedence, as in the linear scan from the end. An entry that is not a variable
        // matches nothing there, so it is left out: its first field is not a variable's name.
        for (size_t i = 0; i < n; i++) {
            object * v = get(i);
            if (!is_fvar_core(v) && !is_mvar_core(v))
                continue;
            size_t j = lean_name_hash(var_name(v)) & m_mask;
            while (m_table[j].m_var != nullptr &&
                   !(is_fvar_core(m_table[j].m_var) == is_fvar_core(v) &&
                     lean_name_eq(var_name(m_table[j].m_var), var_name(v))))
                j = (j + 1) & m_mask;
            m_table[j] = entry{v, i};
        }
    }
    /* Returns the index of the variable with the same kind and name as `m`, or `n` if absent. */
    size_t find(expr const & m, size_t n) const {
        bool fv = is_fvar(m);
        lean_object * nm = fv ? fvar_name(m).raw() : mvar_name(m).raw();
        size_t j = lean_name_hash(nm) & m_mask;
        while (m_table[j].m_var != nullptr) {
            object * v = m_table[j].m_var;
            if (is_fvar_core(v) == fv && lean_name_eq(var_name(v), nm))
                return m_table[j].m_idx;
            j = (j + 1) & m_mask;
        }
        return n;
    }
};

template<bool MatchMVars, typename Lookup>
class abstract_fn {
    replace_cache m_cache;
    size_t        m_n;
    Lookup const & m_lookup;

    expr save(expr const & e, unsigned offset, expr r, bool shared) {
        if (shared)
            m_cache.insert(e.raw(), offset, r);
        return r;
    }

    expr apply(expr const & e, unsigned offset) {
        if constexpr (MatchMVars) {
            if (!has_fvar(e) && !has_expr_mvar(e))
                return e;
        } else {
            if (!has_fvar(e))
                return e;
        }
        if (is_fvar(e) || (MatchMVars && is_mvar(e))) {
            size_t i = m_lookup(e);
            if (i < m_n)
                return mk_abstract_bvar(offset + m_n - i - 1);
            return e;
        }
        bool shared = false;
        if (!is_likely_unshared(e)) {
            if (lean_object * r = m_cache.find(e.raw(), offset))
                return expr(r, true);
            shared = true;
        }
        switch (e.kind()) {
        case expr_kind::MData: {
            expr new_e = apply(mdata_expr(e), offset);
            return save(e, offset, update_mdata(e, new_e), shared);
        }
        case expr_kind::Proj: {
            expr new_e = apply(proj_expr(e), offset);
            return save(e, offset, update_proj(e, new_e), shared);
        }
        case expr_kind::App: {
            expr new_f = apply(app_fn(e), offset);
            expr new_a = apply(app_arg(e), offset);
            return save(e, offset, update_app(e, new_f, new_a), shared);
        }
        case expr_kind::Pi: case expr_kind::Lambda: {
            expr new_d = apply(binding_domain(e), offset);
            expr new_b = apply(binding_body(e), offset + 1);
            return save(e, offset, update_binding(e, new_d, new_b), shared);
        }
        case expr_kind::Let: {
            expr new_t = apply(let_type(e), offset);
            expr new_v = apply(let_value(e), offset);
            expr new_b = apply(let_body(e), offset + 1);
            return save(e, offset, update_let(e, new_t, new_v, new_b), shared);
        }
        case expr_kind::BVar:  case expr_kind::Const:
        case expr_kind::Sort:  case expr_kind::Lit:
        case expr_kind::MVar:  case expr_kind::FVar:
            lean_unreachable();
        }
        lean_unreachable();
    }
public:
    abstract_fn(size_t n, Lookup const & lookup):m_n(n), m_lookup(lookup) {}
    expr operator()(expr const & e) { return apply(e, 0); }
};

expr abstract(expr const & e, unsigned n, expr const * subst) {
    lean_assert(std::all_of(subst, subst+n, [](expr const & e) { return !has_loose_bvars(e) && is_fvar(e); }));
    if (n == 0 || !has_fvar(e))
        return e;
    if (is_fvar(e))
        return abstract_variable(e, n, [&](size_t i) { return subst[i].raw(); });
    if (n == 1) {
        lean_object * target = fvar_name(subst[0]).raw();
        auto lookup = [target](expr const & m) -> size_t {
            return lean_name_eq(fvar_name(m).raw(), target) ? 0 : 1;
        };
        return abstract_fn<false, decltype(lookup)>(1, lookup)(e);
    }
    if (n >= 8) {
        abstract_index index(n, [&](size_t i) { return subst[i].raw(); });
        auto lookup = [&](expr const & m) -> size_t { return index.find(m, n); };
        return abstract_fn<false, decltype(lookup)>(n, lookup)(e);
    }
    auto lookup = [n, subst](expr const & m) -> size_t {
        lean_object * nm = fvar_name(m).raw();
        unsigned i = n;
        while (i > 0) {
            --i;
            if (lean_name_eq(fvar_name(subst[i]).raw(), nm))
                return i;
        }
        return n;
    };
    return abstract_fn<false, decltype(lookup)>(n, lookup)(e);
}

expr abstract(expr const & e, name const & n) {
    if (!has_fvar(e))
        return e;
    if (is_fvar(e))
        return fvar_name(e) == n ? mk_bvar(0u) : e;
    lean_object * target = n.raw();
    auto lookup = [target](expr const & m) -> size_t {
        return lean_name_eq(fvar_name(m).raw(), target) ? 0 : 1;
    };
    return abstract_fn<false, decltype(lookup)>(1, lookup)(e);
}

static object * lean_expr_abstract_core(object * e0, size_t n, object * subst) {
    lean_assert(n <= lean_array_size(subst));
    expr const & e = reinterpret_cast<expr const &>(e0);
    if (n == 0 || (!has_fvar(e) && !has_expr_mvar(e))) {
        lean_inc(e0);
        return e0;
    }
    if (is_fvar(e) || is_mvar(e))
        return abstract_variable(e, n, [&](size_t i) { return lean_array_get_core(subst, i); }).steal();
    if (n == 1) {
        object * v = lean_array_get_core(subst, 0);
        if (is_fvar_core(v)) {
            lean_object * target = fvar_name_core(v).raw();
            auto lookup = [target](expr const & m) -> size_t {
                return (is_fvar(m) && lean_name_eq(fvar_name(m).raw(), target)) ? 0 : 1;
            };
            return abstract_fn<false, decltype(lookup)>(1, lookup)(e).steal();
        } else if (is_mvar_core(v)) {
            lean_object * target = mvar_name_core(v).raw();
            auto lookup = [target](expr const & m) -> size_t {
                return (is_mvar(m) && lean_name_eq(mvar_name(m).raw(), target)) ? 0 : 1;
            };
            return abstract_fn<true, decltype(lookup)>(1, lookup)(e).steal();
        } else {
            lean_inc(e0);
            return e0;
        }
    }
    if (n >= 8) {
        abstract_index index(n, [&](size_t i) { return lean_array_get_core(subst, i); });
        auto lookup = [&](expr const & m) -> size_t { return index.find(m, n); };
        return abstract_fn<true, decltype(lookup)>(n, lookup)(e).steal();
    }
    auto lookup = [n, subst](expr const & m) -> size_t {
        bool fv = is_fvar(m);
        lean_object * nm = fv ? fvar_name(m).raw() : mvar_name(m).raw();
        size_t i = n;
        while (i > 0) {
            --i;
            object * v = lean_array_get_core(subst, i);
            if (fv && is_fvar_core(v) && lean_name_eq(fvar_name_core(v).raw(), nm))
                return i;
            if (!fv && is_mvar_core(v) && lean_name_eq(mvar_name_core(v).raw(), nm))
                return i;
        }
        return n;
    };
    return abstract_fn<true, decltype(lookup)>(n, lookup)(e).steal();
}

extern "C" LEAN_EXPORT object * lean_expr_abstract_range(object * e, object * n, object * subst) {
    if (!lean_is_scalar(n))
        return lean_expr_abstract_core(e, lean_array_size(subst), subst);
    else
        return lean_expr_abstract_core(e, std::min(lean_unbox(n), lean_array_size(subst)), subst);
}

extern "C" LEAN_EXPORT object * lean_expr_abstract(object * e, object * subst) {
    return lean_expr_abstract_core(e, lean_array_size(subst), subst);
}
}
