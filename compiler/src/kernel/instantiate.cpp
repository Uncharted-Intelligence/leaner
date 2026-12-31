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
    replace_cache m_cache;
    unsigned      m_s;
    size_t        m_n;
    Get           m_get;

    expr save(expr const & e, unsigned offset, expr r, bool shared) {
        if (shared)
            m_cache.insert(e.raw(), offset, r);
        return r;
    }

    expr apply(expr const & e, unsigned offset) {
        unsigned s1 = offset;
        if constexpr (HasShift) {
            s1 = m_s + offset;
            if (s1 < m_s)
                return e;
        }
        if (s1 >= get_loose_bvar_range(e))
            return e;
        if (is_bvar(e)) {
            nat const & vidx = bvar_idx(e);
            if (LEAN_LIKELY(vidx.is_small())) {
                size_t v = vidx.get_small_value();
                if (v < s1) return e;
                size_t rel = v - s1;
                if (rel < m_n) {
                    object * sub_o = m_get(Rev ? m_n - rel - 1 : rel);
                    expr const & sub = TO_REF(expr, sub_o);
                    if (offset == 0 || !has_loose_bvars(sub))
                        return sub;
                    if (!is_likely_unshared(e)) {
                        if (lean_object * r = m_cache.find(e.raw(), offset))
                            return expr(r, true);
                        expr lifted = lift_loose_bvars(sub, offset);
                        m_cache.insert(e.raw(), offset, lifted);
                        return lifted;
                    }
                    return lift_loose_bvars(sub, offset);
                }
                size_t r = v - m_n;
                return LEAN_LIKELY(r <= std::numeric_limits<unsigned>::max())
                    ? mk_bvar(static_cast<unsigned>(r))
                    : mk_bvar(nat::of_size_t(r));
            }
            return mk_bvar(vidx - nat::of_size_t(m_n));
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
    instantiate_fn(unsigned s, size_t n, Get get):m_s(s), m_n(n), m_get(get) {}
    expr operator()(expr const & e) { return apply(e, 0); }
};

class instantiate1_fn {
    replace_cache m_cache;
    expr const &  m_sub;
    bool          m_sub_has_bvars;

    expr save(expr const & e, unsigned offset, expr r, bool shared) {
        if (shared)
            m_cache.insert(e.raw(), offset, r);
        return r;
    }

    expr apply(expr const & e, unsigned offset) {
        if (offset >= get_loose_bvar_range(e))
            return e;
        if (is_bvar(e)) {
            nat const & vidx = bvar_idx(e);
            if (LEAN_LIKELY(vidx.is_small())) {
                size_t v = vidx.get_small_value();
                if (v < offset) return e;
                if (v == offset) {
                    if (offset == 0 || !m_sub_has_bvars)
                        return m_sub;
                    if (!is_likely_unshared(e)) {
                        if (lean_object * r = m_cache.find(e.raw(), offset))
                            return expr(r, true);
                        expr lifted = lift_loose_bvars(m_sub, offset);
                        m_cache.insert(e.raw(), offset, lifted);
                        return lifted;
                    }
                    return lift_loose_bvars(m_sub, offset);
                }
                size_t r = v - 1;
                return LEAN_LIKELY(r <= std::numeric_limits<unsigned>::max())
                    ? mk_bvar(static_cast<unsigned>(r))
                    : mk_bvar(nat::of_size_t(r));
            }
            return mk_bvar(vidx - nat(1));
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
    instantiate1_fn(expr const & sub):m_sub(sub), m_sub_has_bvars(has_loose_bvars(sub)) {}
    expr operator()(expr const & e) { return apply(e, 0); }
};

expr instantiate(expr const & a, unsigned s, unsigned n, expr const * subst) {
    if (s >= get_loose_bvar_range(a) || n == 0)
        return a;
    if (s == 0) {
        if (is_bvar(a))
            return instantiate_bvar_at_zero<false>(a, n, [&](size_t i) { return subst[i].raw(); });
        if (n == 1)
            return instantiate1_fn(subst[0])(a);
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
    expr const & a = reinterpret_cast<expr const &>(a0);
    if (!has_loose_bvars(a)) {
        lean_inc(a0);
        return a0;
    }
    expr const & e = reinterpret_cast<expr const &>(e0);
    if (is_bvar(a))
        return instantiate_bvar_at_zero<false>(a, 1, [&](size_t) { return e0; }).steal();
    return instantiate1_fn(e)(a).steal();
}

static object * lean_expr_instantiate_core(b_obj_arg a0, size_t n, object** subst) {
    expr const & a = reinterpret_cast<expr const &>(a0);
    if (!has_loose_bvars(a) || n == 0) {
        lean_inc(a0);
        return a0;
    }
    if (is_bvar(a))
        return instantiate_bvar_at_zero<false>(a, n, [&](size_t i) { return subst[i]; }).steal();
    if (n == 1)
        return instantiate1_fn(TO_REF(expr, subst[0]))(a).steal();
    auto get = [subst](size_t i) { return subst[i]; };
    return instantiate_fn<false, false, decltype(get)>(0, n, get)(a).steal();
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
        return instantiate1_fn(subst[0])(a);
    auto get = [subst](size_t i) { return subst[i].raw(); };
    return instantiate_fn<true, false, decltype(get)>(0, n, get)(a);
}

static object * lean_expr_instantiate_rev_core(object * a0, size_t n, object ** subst) {
    expr const & a = reinterpret_cast<expr const &>(a0);
    if (n == 0 || !has_loose_bvars(a)) {
        lean_inc(a0);
        return a0;
    }
    if (is_bvar(a))
        return instantiate_bvar_at_zero<true>(a, n, [&](size_t i) { return subst[i]; }).steal();
    if (n == 1)
        return instantiate1_fn(TO_REF(expr, subst[0]))(a).steal();
    auto get = [subst](size_t i) { return subst[i]; };
    return instantiate_fn<true, false, decltype(get)>(0, n, get)(a).steal();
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

class instantiate_lparams_cpp_fn {
    replace_cache m_cache;
    names const & m_lps;
    levels const & m_ls;
    buffer<std::pair<lean_object *, level>> m_levels;

    level subst(level const & l) {
        if (!has_param(l)) return l;
        for (auto const & entry : m_levels)
            if (entry.first == l.raw()) return entry.second;
        level r = instantiate(l, m_lps, m_ls);
        if (m_levels.size() < 64)
            m_levels.push_back(std::make_pair(l.raw(), r));
        return r;
    }

    expr visit_const(expr const & e) {
        buffer<level, 8> ls;
        bool changed = false;
        for (level const & l : const_levels(e)) {
            level r = subst(l);
            changed = changed || !is_eqp(r, l);
            ls.push_back(r);
        }
        return changed ? mk_constant(const_name(e), levels(ls.begin(), ls.end())) : e;
    }

    expr save(expr const & e, expr const & r, bool shared) {
        if (shared) m_cache.insert(e.raw(), 0, r);
        return r;
    }

    expr apply(expr const & e) {
        if (!has_param_univ(e)) return e;
        if (is_constant(e)) return visit_const(e);
        if (is_sort(e)) {
            level r = subst(sort_level(e));
            return is_eqp(r, sort_level(e)) ? e : mk_sort(r);
        }
        bool shared = false;
        if (!is_likely_unshared(e)) {
            if (lean_object * r = m_cache.find(e.raw(), 0))
                return expr(r, true);
            shared = true;
        }
        switch (e.kind()) {
        case expr_kind::MData:
            return save(e, update_mdata(e, apply(mdata_expr(e))), shared);
        case expr_kind::Proj:
            return save(e, update_proj(e, apply(proj_expr(e))), shared);
        case expr_kind::App: {
            expr new_f = apply(app_fn(e));
            expr new_a = apply(app_arg(e));
            return save(e, update_app(e, new_f, new_a), shared);
        }
        case expr_kind::Pi: case expr_kind::Lambda: {
            expr new_d = apply(binding_domain(e));
            expr new_b = apply(binding_body(e));
            return save(e, update_binding(e, new_d, new_b), shared);
        }
        case expr_kind::Let: {
            expr new_t = apply(let_type(e));
            expr new_v = apply(let_value(e));
            expr new_b = apply(let_body(e));
            return save(e, update_let(e, new_t, new_v, new_b), shared);
        }
        case expr_kind::Const: case expr_kind::Sort:
        case expr_kind::BVar:  case expr_kind::Lit:
        case expr_kind::MVar:  case expr_kind::FVar:
            lean_unreachable();
        }
        lean_unreachable();
    }
public:
    instantiate_lparams_cpp_fn(names const & lps, levels const & ls):m_lps(lps), m_ls(ls) {}
    expr operator()(expr const & e) { return apply(e); }
};

expr instantiate_lparams(expr const & e, names const & lps, levels const & ls) {
    if (!has_param_univ(e) || is_nil(lps) || is_nil(ls))
        return e;
    if (is_constant(e)) {
        buffer<level, 8> new_ls;
        bool changed = false;
        for (level const & l : const_levels(e)) {
            level r = instantiate(l, lps, ls);
            changed = changed || !is_eqp(r, l);
            new_ls.push_back(r);
        }
        return changed ? mk_constant(const_name(e), levels(new_ls.begin(), new_ls.end())) : e;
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
    replace_cache m_cache;
    b_obj_arg m_ps;
    b_obj_arg m_us;
    buffer<std::pair<lean_object *, level>> m_levels;

    level subst_param(level const & l) const {
        lean_object * pid = param_id(l).raw();
        lean_object * p = m_ps;
        lean_object * u = m_us;
        while (!lean_is_scalar(p) && !lean_is_scalar(u)) {
            if (lean_name_eq(lean_ctor_get(p, 0), pid))
                return level(lean_ctor_get(u, 0), true);
            p = lean_ctor_get(p, 1);
            u = lean_ctor_get(u, 1);
        }
        return l;
    }

    level subst(level const & l) {
        if (!has_param(l)) return l;
        for (auto const & entry : m_levels)
            if (entry.first == l.raw()) return entry.second;
        level r;
        if (l.kind() == level_kind::Param) {
            r = subst_param(l);
        } else if (l.kind() == level_kind::Succ && succ_of(l).kind() == level_kind::Param) {
            level inner = subst(succ_of(l));
            r = is_eqp(inner, succ_of(l)) ? l : mk_succ(inner);
        } else {
            lean_inc(m_ps);
            lean_inc(m_us);
            r = level(lean_level_instantiate_params(l.to_obj_arg(), m_ps, m_us));
        }
        if (m_levels.size() < 64)
            m_levels.push_back(std::make_pair(l.raw(), r));
        return r;
    }

    expr visit_const(expr const & e) {
        buffer<level, 8> ls;
        bool changed = false;
        for (level const & l : const_levels(e)) {
            level r = subst(l);
            changed = changed || !is_eqp(r, l);
            ls.push_back(r);
        }
        return changed ? mk_constant(const_name(e), levels(ls.begin(), ls.end())) : e;
    }

    expr save(expr const & e, expr const & r, bool shared) {
        if (shared) m_cache.insert(e.raw(), 0, r);
        return r;
    }

    expr apply(expr const & e) {
        if (!has_param_univ(e)) return e;
        bool shared = false;
        if (is_shared(e)) {
            if (lean_object * r = m_cache.find(e.raw(), 0))
                return expr(r, true);
            shared = true;
        }
        switch (e.kind()) {
        case expr_kind::Const:
            return save(e, visit_const(e), shared);
        case expr_kind::Sort: {
            level r = subst(sort_level(e));
            return save(e, is_eqp(r, sort_level(e)) ? e : mk_sort(r), shared);
        }
        case expr_kind::BVar: case expr_kind::Lit:
        case expr_kind::MVar: case expr_kind::FVar:
            return save(e, e, shared);
        case expr_kind::MData:
            return save(e, update_mdata(e, apply(mdata_expr(e))), shared);
        case expr_kind::Proj:
            return save(e, update_proj(e, apply(proj_expr(e))), shared);
        case expr_kind::App: {
            expr new_f = apply(app_fn(e));
            expr new_a = apply(app_arg(e));
            return save(e, update_app(e, new_f, new_a), shared);
        }
        case expr_kind::Pi: case expr_kind::Lambda: {
            expr new_d = apply(binding_domain(e));
            expr new_b = apply(binding_body(e));
            return save(e, update_binding(e, new_d, new_b), shared);
        }
        case expr_kind::Let: {
            expr new_t = apply(let_type(e));
            expr new_v = apply(let_value(e));
            expr new_b = apply(let_body(e));
            return save(e, update_let(e, new_t, new_v, new_b), shared);
        }}
        lean_unreachable();
    }
public:
    instantiate_level_params_fn(b_obj_arg ps, b_obj_arg us):m_ps(ps), m_us(us) {}
    expr operator()(expr const & e) { return apply(e); }
};

extern "C" LEAN_EXPORT obj_res lean_expr_instantiate_level_params(b_obj_arg e, obj_arg ps, obj_arg us) {
    if (!has_param_univ(TO_REF(expr, e)) || lean_is_scalar(ps) || lean_is_scalar(us)) {
        lean_dec(ps);
        lean_dec(us);
        lean_inc(e);
        return e;
    }
    obj_res r = instantiate_level_params_fn(ps, us)(TO_REF(expr, e)).steal();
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
