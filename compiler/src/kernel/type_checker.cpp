/*
Copyright (c) 2013-14 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <utility>
#include <vector>
#include <limits>
#include <climits>
#include <cstdlib>
#include "runtime/interrupt.h"
#include "runtime/sstream.h"
#include "runtime/flet.h"
#include "util/lbool.h"
#include "kernel/type_checker.h"
#include "kernel/expr_maps.h"
#include "kernel/instantiate.h"
#include "kernel/for_each_fn.h"
#include "kernel/closure_reduce.h"

extern "C" bool lean_is_single_threaded();

namespace lean {
/* Reductions shared across declarations.

   A type checker's caches die with the declaration it checks. A process checking many candidate
   proofs of one statement against one environment reduces the same closed terms in every one:
   measured on candidate corpora, nine in ten closed `whnf` and `infer_type` calls that miss a
   declaration's own cache were computed for an earlier declaration. A shared environment, set by
   `lean_kernel_set_shared_reduction_env`, enables process-wide caches of the reductions and types
   of the terms every environment extending it agrees on: closed, without universe parameters or
   metavariables, and with every constant in the shared environment, so nothing a later
   declaration adds can be unfolded or typed through them: `environment.cpp` records the name of
   every constant added once the sharing starts, and a term mentioning one is not shared. The
   caches serve only a single-threaded process (`lean_set_single_threaded`), such as a forked
   checker worker, and there only environments that extend the shared one: checked code can import
   other modules, which may declare a constant of the same name otherwise, and free them with
   the terms that the caches would hold (B845). */
void shared_reductions_start();
bool shared_reductions_added(name const & n);

static bool g_shared_on = false;
static expr_map<expr> * g_shared_whnf = nullptr;
static expr_map<expr> * g_shared_infer[2] = {nullptr, nullptr};
static size_t const g_shared_capacity = 1 << 19;

/* The imported constants (`Kernel.Environment.constants.map₁`) of the shared environment, held.
   Every environment that extends it has the same map, and no other one has. */
static lean_object * g_shared_constants = nullptr;
static lean_object * imported_constants(lean_object * env) { return lean_ctor_get(lean_ctor_get(env, 0), 0); }

static bool shared_reductions_on(lean_object * env) {
    return g_shared_on && imported_constants(env) == g_shared_constants && lean_is_single_threaded();
}

/* Terms larger than this, as trees, are not shared: a whole proof term is mostly unique to its
   declaration, and its reductions cost less than the lookups, while the closed types and
   subterms that repeat across declarations stay well below it. */
static unsigned const g_shared_max_nodes = 1 << 16;

static bool shareable(unsigned size) { return size != 0 && size <= g_shared_max_nodes; }

static void shared_insert(expr_map<expr> * m, expr const & e, expr const & r) {
    if (m->size() >= g_shared_capacity) m->clear();
    (*m)[e] = r;
}

extern "C" LEAN_EXPORT lean_object * lean_kernel_set_shared_reduction_env(b_lean_obj_arg env, lean_object *) {
    if (!g_shared_whnf) {
        g_shared_whnf = new expr_map<expr>();
        g_shared_infer[0] = new expr_map<expr>();
        g_shared_infer[1] = new expr_map<expr>();
    }
    g_shared_whnf->clear(); g_shared_infer[0]->clear(); g_shared_infer[1]->clear();
    lean_object * constants = imported_constants(env);
    lean_inc(constants);
    if (g_shared_constants) lean_dec(g_shared_constants);
    g_shared_constants = constants;
    shared_reductions_start();
    g_shared_on = true;
    return lean_io_result_mk_ok(lean_box(0));
}
}
#include "kernel/kernel_exception.h"
#include "kernel/abstract.h"
#include "kernel/replace_fn.h"
#include "kernel/for_each_fn.h"
#include "kernel/quot.h"
#include "kernel/inductive.h"

namespace lean {
static name * g_kernel_fresh = nullptr;
static expr * g_dont_care    = nullptr;
static name * g_bool_true    = nullptr;
static name * g_eager_reduce = nullptr;
/* Upper bound (in bytes) on the numerals the kernel computes while reducing `Nat`
   literals (see `reduce_nat`). Protects the kernel from spending unbounded memory
   and time evaluating giant numerals. Configurable via the `LEAN_NAT_MAX_SIZE`
   environment variable. */
static size_t g_nat_max_size = 0;
static const size_t LEAN_NAT_MAX_SIZE_DEFAULT = 128*1024*1024;    // 128 MB
static expr * g_nat_zero     = nullptr;
static expr * g_nat_succ     = nullptr;
static expr * g_nat_add      = nullptr;
static expr * g_nat_sub      = nullptr;
static expr * g_nat_mul      = nullptr;
static expr * g_nat_pow      = nullptr;
static expr * g_nat_gcd      = nullptr;
static expr * g_nat_mod      = nullptr;
static expr * g_nat_div      = nullptr;
static expr * g_nat_beq      = nullptr;
static expr * g_nat_ble      = nullptr;
static expr * g_nat_land     = nullptr;
static expr * g_nat_lor      = nullptr;
static expr * g_nat_xor      = nullptr;
static expr * g_nat_shiftLeft  = nullptr;
static expr * g_nat_shiftRight = nullptr;

type_checker::state::state(environment const & env):
    m_env(env), m_ngen(*g_kernel_fresh) {}

static bool reuse_binders_enabled() {
    static bool enabled = std::getenv("LEANER_DISABLE_BINDER_REUSE") == nullptr;
    return enabled;
}

bool type_checker::prepare_binder_reuse(expr const & e) {
    // Closed inputs cannot refer to internal names recycled from an earlier binder scope.
    bool enabled = reuse_binders_enabled() && m_lctx.empty() && !has_fvar(e);
    bool checking_universes = m_lparams != nullptr;
    names lparams = m_lparams ? *m_lparams : names();
    if (!enabled || checking_universes != m_binder_checking_universes || lparams != m_binder_lparams) {
        m_binder_names.clear();
        m_binder_names_size = 0;
    }
    m_binder_checking_universes = checking_universes;
    m_binder_lparams = lparams;
    return enabled;
}

expr type_checker::mk_local(name const & user_name, expr const & type, binder_info bi) {
    if (!m_reuse_binders)
        return m_lctx.mk_local_decl(m_st->m_ngen, user_name, type, bi);
    unsigned kind = static_cast<unsigned>(bi);
    auto it = m_binder_names.find(type);
    if (it != m_binder_names.end()) {
        auto & pool = it->second;
        pool.set_scope(m_binder_scope);
        // Earlier matching names remain active until the local-context scope changes.
        unsigned start = kind < binder_name_pool::num_kinds ? pool.m_next[kind] : 0;
        for (unsigned i = start; i < pool.m_names.size(); i++) {
            auto const & candidate = pool.m_names[i];
            // Each name keeps one type and annotation; simultaneously active binders stay distinct.
            if (candidate.second == bi && !m_lctx.find_local_decl(candidate.first)) {
                if (kind < binder_name_pool::num_kinds) pool.m_next[kind] = i + 1;
                return m_lctx.mk_local_decl(candidate.first, user_name, type, bi).mk_ref();
            }
        }
        if (kind < binder_name_pool::num_kinds) pool.m_next[kind] = pool.m_names.size();
    }
    expr result = m_lctx.mk_local_decl(m_st->m_ngen, user_name, type, bi);
    if (m_binder_names_size < 4096) {
        auto & pool = m_binder_names[type];
        pool.set_scope(m_binder_scope);
        pool.m_names.push_back(std::make_pair(fvar_name(result), bi));
        if (kind < binder_name_pool::num_kinds) pool.m_next[kind] = pool.m_names.size();
        m_binder_names_size++;
    }
    return result;
}

/** \brief Make sure \c e "is" a sort, and return the corresponding sort.
    If \c e is not a sort, then the whnf procedure is invoked.

    \remark \c s is used to extract position (line number information) when an
    error message is produced */
expr type_checker::ensure_sort_core(expr e, expr const & s) {
    if (is_sort(e))
        return e;
    auto new_e = whnf(e);
    if (is_sort(new_e)) {
        return new_e;
    } else {
        throw type_expected_exception(env(), m_lctx, s);
    }
}

/** \brief Similar to \c ensure_sort, but makes sure \c e "is" a Pi. */
expr type_checker::ensure_pi_core(expr e, expr const & s) {
    if (is_pi(e))
        return e;
    auto new_e = whnf(e);
    if (is_pi(new_e)) {
        return new_e;
    } else {
        throw function_expected_exception(env(), m_lctx, s);
    }
}

void type_checker::check_level(level const & l) {
    if (m_lparams) {
        if (auto n2 = get_undef_param(l, *m_lparams))
            throw kernel_exception(env(), sstream() << "invalid reference to undefined universe level parameter '"
                                   << *n2 << "'");
    }
}

expr type_checker::infer_fvar(expr const & e) {
    if (optional<local_decl> decl = m_lctx.find_local_decl(e)) {
        return decl->get_type();
    } else {
        throw kernel_exception(env(), "unknown free variable");
    }
}

expr type_checker::infer_constant(expr const & e, bool infer_only) {
    constant_info info = env().get(const_name(e));
    auto const & ps = info.get_lparams();
    auto const & ls = const_levels(e);
    if (length(ps) != length(ls))
        throw kernel_exception(env(), sstream() << "incorrect number of universe levels parameters for '"
                               << const_name(e) << "', #"
                               << length(ps)  << " expected, #" << length(ls) << " provided");
    if (!infer_only) {
        if (info.is_unsafe() && m_definition_safety != definition_safety::unsafe) {
            throw kernel_exception(env(), sstream() << "invalid declaration, it uses unsafe declaration '"
                                   << const_name(e) << "'");
        }
        if (info.is_definition() && info.to_definition_val().get_safety() == definition_safety::partial && m_definition_safety == definition_safety::safe) {
            throw kernel_exception(env(), sstream() << "invalid declaration, safe declaration must not contain partial declaration '"
                                   << const_name(e) << "'");
        }
        for (level const & l : ls) {
            check_level(l);
        }
    }
    return instantiate_type_lparams(info, ls);
}

expr type_checker::infer_lambda(expr const & _e, bool infer_only) {
    flet<uint64_t> save_binder_scope(m_binder_scope, ++m_next_binder_scope);
    flet<local_ctx> save_lctx(m_lctx, m_lctx);
    buffer<expr> fvars;
    expr e = _e;
    while (is_lambda(e)) {
        expr d    = instantiate_rev(binding_domain(e), fvars.size(), fvars.data());
        if (!infer_only) {
            ensure_sort_core(infer_type_core(d, infer_only), d);
        }
        /* Extend the local context only after `d` has been checked, as `infer_pi` does. */
        expr fvar = mk_local(binding_name(e), d, binding_info(e));
        fvars.push_back(fvar);
        e = binding_body(e);
    }
    expr r = infer_type_core(instantiate_rev(e, fvars.size(), fvars.data()), infer_only);
    r = cheap_beta_reduce(r);
    return m_lctx.mk_pi(fvars, r);
}

expr type_checker::infer_pi(expr const & _e, bool infer_only) {
    flet<uint64_t> save_binder_scope(m_binder_scope, ++m_next_binder_scope);
    flet<local_ctx> save_lctx(m_lctx, m_lctx);
    buffer<expr> fvars;
    buffer<level> us;
    expr e = _e;
    while (is_pi(e)) {
        expr d  = instantiate_rev(binding_domain(e), fvars.size(), fvars.data());
        expr t1 = ensure_sort_core(infer_type_core(d, infer_only), d);
        us.push_back(sort_level(t1));
        expr fvar  = mk_local(binding_name(e), d, binding_info(e));
        fvars.push_back(fvar);
        e = binding_body(e);
    }
    e = instantiate_rev(e, fvars.size(), fvars.data());
    expr s  = ensure_sort_core(infer_type_core(e, infer_only), e);
    level r = sort_level(s);
    unsigned i = fvars.size();
    while (i > 0) {
        --i;
        r = mk_imax(us[i], r);
    }
    return mk_sort(r);
}

/* Returns `true` if `e` is of the form `eagerReduce _ _` */
static bool is_eager_reduce(expr const & e) {
    return is_app(e) && is_app(app_fn(e)) && is_const(app_fn(app_fn(e)), *g_eager_reduce);
}

expr type_checker::infer_app(expr const & e, bool infer_only) {
    if (!infer_only) {
        /* Keep the telescope open while checking its arguments. Substituting into the whole
           remaining telescope after each argument makes wide dependent applications quadratic.
           Borrow spine nodes so their reference counts still identify shared prefixes. */
        buffer<expr const *> apps;
        expr const * f = &e;
        while (is_app(*f)) {
            check_system("type checker", /* do_check_interrupted */ true);
            apps.push_back(f);
            f = &app_fn(*f);
            if (!is_app(*f) || m_st->m_infer_type[false].find(*f)) break;
        }
        buffer<expr> args;
        for (unsigned i = apps.size(); i > 0; --i)
            args.push_back(app_arg(*apps[i - 1]));
        expr f_type = infer_type_core(*f, false);
        unsigned j = 0;
        for (unsigned i = 0; i < args.size(); ++i) {
            expr const & app = *apps[args.size() - i - 1];
            if (!is_pi(f_type)) {
                f_type = instantiate_rev(f_type, i - j, args.data() + j);
                f_type = ensure_pi_core(f_type, app);
                j = i;
            }
            expr d_type = instantiate_rev(binding_domain(f_type), i - j, args.data() + j);
            expr a_type = infer_type_core(args[i], false);
            bool eq;
            if (is_eager_reduce(args[i])) {
                flet<bool> scope(m_eager_reduce, true);
                eq = is_def_eq(a_type, d_type);
            } else {
                eq = is_def_eq(a_type, d_type);
            }
            if (!eq)
                throw app_type_mismatch_exception(env(), m_lctx, app,
                    instantiate_rev(f_type, i - j, args.data() + j), a_type);
            f_type = binding_body(f_type);
            if (i + 1 < args.size() && is_shared(app)) {
                f_type = instantiate_rev(f_type, i + 1 - j, args.data() + j);
                m_st->m_infer_type[false].insert(app, f_type);
                j = i + 1;
            }
        }
        return instantiate_rev(f_type, args.size() - j, args.data() + j);
    } else {
        buffer<expr> args;
        expr const & f = get_app_args(e, args);
        expr f_type    = infer_type_core(f, true);
        unsigned j        = 0;
        unsigned nargs    = args.size();
        for (unsigned i = 0; i < nargs; i++) {
            if (is_pi(f_type)) {
                f_type = binding_body(f_type);
            } else {
                f_type = instantiate_rev(f_type, i-j, args.data()+j);
                f_type = ensure_pi_core(f_type, e);
                f_type = binding_body(f_type);
                j = i;
            }
        }
        return instantiate_rev(f_type, nargs-j, args.data()+j);
    }
}

expr type_checker::infer_let(expr const & _e, bool infer_only) {
    flet<uint64_t> save_binder_scope(m_binder_scope, ++m_next_binder_scope);
    flet<local_ctx> save_lctx(m_lctx, m_lctx);
    buffer<expr> fvars;
    expr e = _e;
    while (is_let(e)) {
        expr type = instantiate_rev(let_type(e), fvars.size(), fvars.data());
        expr val  = instantiate_rev(let_value(e), fvars.size(), fvars.data());
        if (!infer_only) {
            ensure_sort_core(infer_type_core(type, infer_only), type);
            expr val_type = infer_type_core(val, infer_only);
            if (!is_def_eq(val_type, type)) {
                throw def_type_mismatch_exception(env(), m_lctx, let_name(e), val_type, type);
            }
        }
        /* Extend the local context only after `type` and `val` have been checked, as `infer_pi` does. */
        expr fvar = m_lctx.mk_local_decl(m_st->m_ngen, let_name(e), type, val);
        fvars.push_back(fvar);
        e = let_body(e);
    }
    expr r = infer_type_core(instantiate_rev(e, fvars.size(), fvars.data()), infer_only);
    r = cheap_beta_reduce(r); // use `cheap_beta_reduce` (to try) to reduce number of dependencies
    return m_lctx.mk_pi(fvars, r, true);
}

/*
Store the projection index in `result`, and return `false` if it does not fit.
`nat::is_small` admits up to 63 bits, but projection indices are consumed as `unsigned`, so
without the upper bound `.proj S 2^32 c` would be silently truncated into `.proj S 0 c`.
*/
static bool to_proj_idx(nat const & idx, unsigned & result) {
    if (!idx.is_small())
        return false;
    size_t v = idx.get_small_value();
    if (v > std::numeric_limits<unsigned>::max())
        return false;
    result = static_cast<unsigned>(v);
    return true;
}

expr type_checker::infer_proj(expr const & e, bool infer_only) {
    expr type = whnf(infer_type_core(proj_expr(e), infer_only));
    unsigned idx;
    if (!to_proj_idx(proj_idx(e), idx))
        throw invalid_proj_exception(env(), m_lctx, e);
    buffer<expr> args;
    expr const & I = get_app_args(type, args);
    if (!is_constant(I))
        throw invalid_proj_exception(env(), m_lctx, e);
    name const & I_name  = const_name(I);
    if (I_name != proj_sname(e))
        throw invalid_proj_exception(env(), m_lctx, e);
    constant_info I_info = env().get(I_name);
    if (!I_info.is_inductive())
        throw invalid_proj_exception(env(), m_lctx, e);
    inductive_val I_val = I_info.to_inductive_val();
    if (length(I_val.get_cnstrs()) != 1 || args.size() != I_val.get_nparams() + I_val.get_nindices())
        throw invalid_proj_exception(env(), m_lctx, e);

    constant_info c_info = env().get(head(I_val.get_cnstrs()));
    expr r = instantiate_type_lparams(c_info, const_levels(I));
    unsigned nparams = I_val.get_nparams();
    if (nparams == 1) {
        r = whnf(r);
        if (!is_pi(r)) throw invalid_proj_exception(env(), m_lctx, e);
        r = instantiate(binding_body(r), args[0]);
    } else if (nparams > 1) {
        unsigned first_pending = 0;
        for (unsigned i = 0; i < nparams; i++) {
            check_system("type checker", /* do_check_interrupted */ true);
            lean_assert(i < args.size());
            if (!is_pi(r)) {
                r = whnf(instantiate_rev(r, i - first_pending, args.data() + first_pending));
                first_pending = i;
                if (!is_pi(r)) throw invalid_proj_exception(env(), m_lctx, e);
            }
            r = binding_body(r);
        }
        r = instantiate_rev(r, nparams - first_pending, args.data() + first_pending);
    }
    bool is_prop_type = is_prop(type);
    // Keep wide dependent telescopes open until a reduction boundary or the selected domain.
    // Proposition projections retain their dependency-sensitive elimination checks below.
    if (!is_prop_type && idx >= 8 && is_pi(r) && has_loose_bvars(binding_body(r))) {
        buffer<expr> fields;
        for (unsigned i = 0; i < idx; i++) {
            check_system("type checker", /* do_check_interrupted */ true);
            if (!is_pi(r)) {
                r = whnf(instantiate_rev(r, fields.size(), fields.data()));
                fields.clear();
                if (!is_pi(r)) throw invalid_proj_exception(env(), m_lctx, e);
            }
            fields.push_back(mk_proj(I_name, i, proj_expr(e)));
            r = binding_body(r);
        }
        if (!is_pi(r)) {
            r = whnf(instantiate_rev(r, fields.size(), fields.data()));
            fields.clear();
            if (!is_pi(r)) throw invalid_proj_exception(env(), m_lctx, e);
        }
        return instantiate_rev(binding_domain(r), fields.size(), fields.data());
    }
    for (unsigned i = 0; i < idx; i++) {
        r = whnf(r);
        if (!is_pi(r)) throw invalid_proj_exception(env(), m_lctx, e);
        if (has_loose_bvars(binding_body(r))) {
            if (is_prop_type && !is_prop(binding_domain(r)))
                throw invalid_proj_exception(env(), m_lctx, e);
            r = instantiate(binding_body(r), mk_proj(I_name, i, proj_expr(e)));
        } else {
            r = binding_body(r);
        }
    }
    r = whnf(r);
    if (!is_pi(r)) throw invalid_proj_exception(env(), m_lctx, e);
    r = binding_domain(r);
    if (is_prop_type && !is_prop(r))
        throw invalid_proj_exception(env(), m_lctx, e);
    return r;
}

static size_t nat_size_in_bytes(nat const & n) { return lean_nat_size_in_bytes(n.raw()); }

/* Throw a kernel exception when a `Nat` numeral is larger than `g_nat_max_size`.
   `num_bytes` is an upper bound on its size. */
static void check_nat_size(environment const & env, size_t num_bytes) {
    if (num_bytes > g_nat_max_size)
        throw kernel_exception(env, "the kernel refused a `Nat` numeral because its "
            "size exceeds the maximum; increase the LEAN_NAT_MAX_SIZE environment "
            "variable to allow it");
}

/* The runtime `Nat.pow` / `Nat.shiftLeft` require their second argument (the
   exponent / shift amount) to fit in `unsigned int`. Return it as a `size_t`, or
   throw a clean error instead of the runtime's `lean_internal_panic`. */
static size_t get_count_arg(environment const & env, nat const & count, char const * op) {
    if (count > static_cast<unsigned long>(UINT_MAX))
        throw kernel_exception(env, sstream() << "the kernel refused to evaluate `" << op
            << "` because its second argument does not fit in a 32-bit unsigned integer");
    return count.get_small_value();
}

expr type_checker::infer_lit(expr const & e) {
    // Bound the size of numerals entering the kernel (e.g. source literals), the
    // same limit `reduce_nat` enforces on the numerals it computes.
    if (is_nat_lit(e))
        check_nat_size(env(), nat_size_in_bytes(lit_value(e).get_nat()));
    return lit_type(lit_value(e));
}

/** \brief Return type of expression \c e, if \c infer_only is false, then it also check whether \c e is type correct or not.
    \pre closed(e) */
expr type_checker::infer_type_core(expr const & e, bool infer_only) {
    if (has_loose_bvars(e))
        throw kernel_exception(env(), "type checker does not support loose bound variables, replace them with free variables before invoking it");

    scope_rec_depth guard;
    check_system("type checker", /* do_check_interrupted */ true);

    // Literal types are fixed; retain numeral-size validation without populating caches.
    if (is_lit(e)) return infer_lit(e);

    if (lean_object * cached = m_st->m_infer_type[infer_only].find(e))
        return expr(cached, true);

    bool share = shared_reductions_on(env().raw()) && shareable(shareable_size(e));
    if (share) {
        auto it = g_shared_infer[infer_only]->find(e);
        if (it != g_shared_infer[infer_only]->end()) {
            m_st->m_infer_type[infer_only].insert(e, it->second);
            return it->second;
        }
    }

    expr r;
    switch (e.kind()) {
    case expr_kind::Lit:      r = infer_lit(e); break;
    case expr_kind::MData:    r = infer_type_core(mdata_expr(e), infer_only); break;
    case expr_kind::Proj:     r = infer_proj(e, infer_only); break;
    case expr_kind::FVar:     r = infer_fvar(e);  break;
    case expr_kind::MVar:     throw kernel_exception(env(), "kernel type checker does not support meta variables");
    case expr_kind::BVar:
        lean_unreachable();  // LCOV_EXCL_LINE
    case expr_kind::Sort:
        if (!infer_only) check_level(sort_level(e));
        r = mk_sort(mk_succ(sort_level(e)));
        break;
    case expr_kind::Const:    r = infer_constant(e, infer_only);       break;
    case expr_kind::Lambda:   r = infer_lambda(e, infer_only);         break;
    case expr_kind::Pi:       r = infer_pi(e, infer_only);             break;
    case expr_kind::App:      r = infer_app(e, infer_only);            break;
    case expr_kind::Let:      r = infer_let(e, infer_only);            break;
    }

    m_st->m_infer_type[infer_only].insert(e, r);
    // A check made for an unsafe or partial definition admits constants a safe one must refuse.
    if (share && (infer_only || m_definition_safety == definition_safety::safe))
        shared_insert(g_shared_infer[infer_only], e, r);
    return r;
}

expr type_checker::infer_type(expr const & e) {
    return infer_type_core(e, true);
}

expr type_checker::check(expr const & e, names const & lps) {
    flet<names const *> updt(m_lparams, &lps);
    flet<bool> reuse(m_reuse_binders, prepare_binder_reuse(e));
    return infer_type_core(e, false);
}

expr type_checker::check_ignore_undefined_universes(expr const & e) {
    flet<names const *> updt(m_lparams, nullptr);
    flet<bool> reuse(m_reuse_binders, prepare_binder_reuse(e));
    return infer_type_core(e, false);
}

expr type_checker::ensure_sort(expr const & e, expr const & s) {
    return ensure_sort_core(e, s);
}

expr type_checker::ensure_pi(expr const & e, expr const & s) {
    return ensure_pi_core(e, s);
}

/** \brief Return true iff \c e is a proposition */
bool type_checker::is_prop(expr const & e) {
    expr s = ensure_sort(infer_type(e));
    // The level must be tested for zero up to normalization: `imax 1 0` denotes `Prop` without
    // being syntactically `zero`. Comparing `s` against `Prop` syntactically instead would let
    // `infer_proj` extract non-proof data out of a proof, contradicting proof irrelevance.
    return normalizes_to_zero(sort_level(s));
}

/** \brief Apply normalizer extensions to \c e.
    If `cheap == true`, then we don't perform delta-reduction when reducing major premise. */
optional<expr> type_checker::reduce_recursor(expr const & e, bool cheap_rec, bool cheap_proj) {
    if (env().is_quot_initialized()) {
        if (optional<expr> r = quot_reduce_rec(e, [&](expr const & e) { return whnf(e); })) {
            return r;
        }
    }
    if (optional<expr> r = inductive_reduce_rec(env(), e,
                                                [&](expr const & e) { return cheap_rec ? whnf_core(e, cheap_rec, cheap_proj) : whnf(e); },
                                                [&](expr const & e) { return infer(e); },
                                                [&](expr const & e1, expr const & e2) { return is_def_eq(e1, e2); },
                                                [&](expr const & e) { return is_prop(e); })) {
        return r;
    }
    return none_expr();
}

expr type_checker::whnf_fvar(expr const & e, bool cheap_rec, bool cheap_proj) {
    if (optional<local_decl> decl = m_lctx.find_local_decl(e)) {
        if (optional<expr> const & v = decl->get_value()) {
            /* zeta-reduction */
            return whnf_core(*v, cheap_rec, cheap_proj);
        }
    }
    return e;
}

/* Auxiliary method for `reduce_proj` */
optional<expr> type_checker::reduce_proj_core(expr c, name const & sname, unsigned idx) {
    if (is_string_lit(c))
        c = whnf(string_lit_to_constructor(c));
    unsigned num_args = 0;
    expr const * head = &c;
    while (is_app(*head)) {
        num_args++;
        head = &app_fn(*head);
    }
    expr const & mk = *head;
    if (!is_constant(mk))
        return none_expr();
    constant_info mk_info = env().get(const_name(mk));
    if (!mk_info.is_constructor())
        return none_expr();
    constructor_val mk_val = mk_info.to_constructor_val();
    /* `sname` selects which structure's field layout `idx` refers to, so a constructor of any other
       inductive must not be projected. Only an ill-typed projection can reach this, since
       `infer_proj` rejects a `sname` that disagrees with the projected expression's type. */
    if (mk_val.get_induct() != sname)
        return none_expr();
    unsigned nparams = mk_val.get_nparams();
    // Subtract after checking the parameter count to avoid an overflowing field offset.
    if (nparams >= num_args || idx >= num_args - nparams)
        return none_expr();
    expr const * field = &c;
    for (unsigned i = num_args - nparams - idx - 1; i > 0; i--)
        field = &app_fn(*field);
    return some_expr(app_arg(*field));
}

/* If `cheap == true`, then we don't perform delta-reduction when reducing major premise. */
optional<expr> type_checker::reduce_proj(expr const & e, bool cheap_rec, bool cheap_proj) {
    unsigned idx;
    if (!to_proj_idx(proj_idx(e), idx))
        return none_expr();
    expr c;
    if (cheap_proj)
        c = whnf_core(proj_expr(e), cheap_rec, cheap_proj);
    else
        c = whnf(proj_expr(e));
    return reduce_proj_core(c, proj_sname(e), idx);
}

static bool is_let_fvar(local_ctx const & lctx, expr const & e) {
    lean_assert(is_fvar(e));
    if (optional<local_decl> decl = lctx.find_local_decl(e)) {
        return static_cast<bool>(decl->get_value());
    } else {
        return false;
    }
}

/** \brief Weak head normal form core procedure. It does not perform delta reduction nor normalization extensions.
    If `cheap == true`, then we don't perform delta-reduction when reducing major premise of recursors and projections.
    We also do not cache results. */
expr type_checker::whnf_core(expr const & e, bool cheap_rec, bool cheap_proj) {
    scope_rec_depth guard;
    check_system("type checker: whnf", /* do_check_interrupted */ true);

    // handle easy cases
    switch (e.kind()) {
    case expr_kind::BVar: case expr_kind::Sort:  case expr_kind::MVar:
    case expr_kind::Pi:   case expr_kind::Const: case expr_kind::Lambda:
    case expr_kind::Lit:
        return e;
    case expr_kind::MData:
        return whnf_core(mdata_expr(e), cheap_rec, cheap_proj);
    case expr_kind::FVar:
        if (is_let_fvar(m_lctx, e))
            break;
        else
            return e;
    case expr_kind::App: case expr_kind::Let:
    case expr_kind::Proj:
        break;
    }

    // check cache
    if (lean_object * cached = m_st->m_whnf_core.find(e))
        return expr(cached, true);

    // do the actual work
    expr r;
    static bool const closures = std::getenv("LEANER_DISABLE_CLOSURES") == nullptr;
    if (closures && is_let(e) && (is_let(let_body(e)) || is_app(let_body(e)))) {
        if (auto reduced = closure_reducer()(e)) {
            r = whnf_core(*reduced, cheap_rec, cheap_proj);
            if (!cheap_rec && !cheap_proj) m_st->m_whnf_core.insert(e, r);
            return r;
        }
    }
    switch (e.kind()) {
    case expr_kind::BVar:  case expr_kind::Sort:  case expr_kind::MVar:
    case expr_kind::Pi:    case expr_kind::Const: case expr_kind::Lambda:
    case expr_kind::Lit:   case expr_kind::MData:
        lean_unreachable(); // LCOV_EXCL_LINE
    case expr_kind::FVar:
        return whnf_fvar(e, cheap_rec, cheap_proj);
    case expr_kind::Proj: {
        if (auto m = reduce_proj(e, cheap_rec, cheap_proj))
            r = whnf_core(*m, cheap_rec, cheap_proj);
        else
            r = e;
        break;
    }
    case expr_kind::App: {
        unsigned num_args = 0;
        expr const * head = &e;
        while (is_app(*head)) {
            num_args++;
            head = &app_fn(*head);
        }
        expr const & f0 = *head;
        if (closures && is_lambda(f0) && is_let(binding_body(f0))) {
            if (auto reduced = closure_reducer()(e)) {
                r = whnf_core(*reduced, cheap_rec, cheap_proj);
                break;
            }
        }
        expr f = whnf_core(f0, cheap_rec, cheap_proj);
        if (is_lambda(f)) {
            buffer<expr> args;
            args.ensure_capacity(num_args);
            get_app_rev_args(e, args);
            unsigned m = 1;
            while (is_lambda(binding_body(f)) && m < num_args) {
                f = binding_body(f);
                m++;
            }
            lean_assert(m <= num_args);
            r = whnf_core(mk_rev_app(instantiate(binding_body(f), m, args.data() + (num_args - m)), num_args - m, args.data()),
                          cheap_rec, cheap_proj);
        } else if (f == f0) {
            if (auto r = reduce_recursor(e, cheap_rec, cheap_proj)) {
                if (m_diag) {
                    auto f = get_app_fn(e);
                    if (is_constant(f))
                        m_diag->record_unfold(const_name(f));
                }
                /* iota-reduction and quotient reduction rules */
                return whnf_core(*r, cheap_rec, cheap_proj);
            } else {
                return e;
            }
        } else {
            buffer<expr> args;
            args.ensure_capacity(num_args);
            get_app_rev_args(e, args);
            r = whnf_core(mk_rev_app(f, args.size(), args.data()), cheap_rec, cheap_proj);
        }
        break;
    }
    case expr_kind::Let: {
        if (!is_let(let_body(e))) {
            r = whnf_core(instantiate(let_body(e), let_value(e)), cheap_rec, cheap_proj);
            break;
        }
        // Instantiate the final body once: substituting each let separately repeatedly walks
        // that body when it refers to many of the preceding bindings.
        buffer<expr> values;
        expr const * body = &e;
        do {
            check_system("type checker: let expansion", /* do_check_interrupted */ true);
            values.push_back(instantiate_rev(let_value(*body), values.size(), values.data()));
            body = &let_body(*body);
        } while (is_let(*body));
        r = whnf_core(instantiate_rev(*body, values.size(), values.data()), cheap_rec, cheap_proj);
        break;
    }
    }

    if (!cheap_rec && !cheap_proj) {
        m_st->m_whnf_core.insert(e, r);
    }
    return r;
}

/** \brief Return some definition \c d iff \c e is a target for delta-reduction, and the given definition is the one
    to be expanded. If \c is_delta succeeds, then \c unfold_definition will also succeed. */
optional<constant_info> type_checker::is_delta(expr const & e) const {
    expr const & f = get_app_fn(e);
    if (is_constant(f)) {
        if (optional<constant_info> info = env().find(const_name(f)))
            if (info->has_value() && length(const_levels(f)) == info->get_num_lparams())
                return info;
    }
    return none_constant_info();
}

optional<expr> type_checker::unfold_definition_core(expr const & e) {
    if (is_constant(e)) {
        if (auto d = is_delta(e)) {
            levels const & us = const_levels(e);
            unsigned len = length(us);
            if (m_diag) {
                m_diag->record_unfold(d->get_name());
            }
            if (len > 0) {
                if (lean_object * cached = m_st->m_unfold.find(e))
                    return some_expr(expr(cached, true));
                expr result = instantiate_value_lparams(*d, us);
                m_st->m_unfold.insert(e, result);
                return some_expr(result);
            } else {
                return some_expr(instantiate_value_lparams(*d, us));
            }
        }
    }
    return none_expr();
}

/* Unfold head(e) if it is a constant */
optional<expr> type_checker::unfold_definition(expr const & e) {
    return unfold_definition(e, false);
}

optional<expr> type_checker::unfold_definition(expr const & e, bool beta) {
    if (is_app(e)) {
        expr f0 = get_app_fn(e);
        if (auto f  = unfold_definition_core(f0)) {
            buffer<expr> args;
            get_app_rev_args(e, args);
            // Normalizing callers consume these lambdas immediately; avoid rebuilding their application.
            if (beta && is_lambda(*f)) {
                static bool const rules = [] {
                    char const * value = std::getenv("LEANER_REDUCTION_RULES");
                    return value && value[0] == '1' && value[1] == '\0';
                }();
                if (rules && args.size() >= 8) {
                    auto it = m_st->m_reduction_rules.find(f0);
                    if (it == m_st->m_reduction_rules.end() && m_st->m_reduction_rules.size() < 256)
                        it = m_st->m_reduction_rules.emplace(f0, reduction_rule()).first;
                    if (it != m_st->m_reduction_rules.end())
                        if (auto result = it->second.apply(*f, args.size(), args.data())) return result;
                }
                return some_expr(apply_beta(*f, args.size(), args.data(), true, false));
            }
            return some_expr(mk_rev_app(*f, args));
        } else {
            return none_expr();
        }
    } else {
        return unfold_definition_core(e);
    }
}

expr mk_bool_true();
expr mk_bool_false();

static inline bool is_nat_lit_ext(expr const & e) { return e == *g_nat_zero || is_nat_lit(e); }
static inline nat get_nat_val(expr const & e) {
    lean_assert(is_nat_lit_ext(e));
    if (e == *g_nat_zero) return nat((unsigned)0);
    return lit_value(e).get_nat();
}

template<typename F> optional<expr> type_checker::reduce_bin_nat_op(F const & f, expr const & e, bool check_size) {
    expr arg1 = whnf(app_arg(app_fn(e)));
    if (!is_nat_lit_ext(arg1)) return none_expr();
    expr arg2 = whnf(app_arg(e));
    if (!is_nat_lit_ext(arg2)) return none_expr();
    nat v1 = get_nat_val(arg1);
    nat v2 = get_nat_val(arg2);
    nat r(f(v1.raw(), v2.raw()));
    // `add`/`sub`/`mul` can accumulate large numerals in a recursor loop. Their
    // operands are already bounded, so computing `r` is cheap; reject once the
    // result itself exceeds the size limit.
    if (check_size)
        check_nat_size(env(), nat_size_in_bytes(r));
    return some_expr(mk_lit(literal(r)));
}

optional<expr> type_checker::reduce_pow(expr const & e) {
    expr arg1 = whnf(app_arg(app_fn(e)));
    if (!is_nat_lit_ext(arg1)) return none_expr();
    expr arg2 = whnf(app_arg(e));
    if (!is_nat_lit_ext(arg2)) return none_expr();
    nat base = get_nat_val(arg1);
    nat exp  = get_nat_val(arg2);
    size_t k = get_count_arg(env(), exp, "Nat.pow");
    // `base^exp` has at most `size(base) * k` bytes (`base <= 1` yields `0`/`1`).
    // Compare via division to avoid overflowing the product.
    if (base > nat(1) && k != 0 && nat_size_in_bytes(base) > g_nat_max_size / k)
        throw kernel_exception(env(), "the kernel refused to evaluate `Nat.pow` because "
            "the result would exceed the maximum numeral size; increase the "
            "LEAN_NAT_MAX_SIZE environment variable to allow it");
    return some_expr(mk_lit(literal(nat(nat_pow(base.raw(), exp.raw())))));
}

optional<expr> type_checker::reduce_shiftLeft(expr const & e) {
    expr arg1 = whnf(app_arg(app_fn(e)));
    if (!is_nat_lit_ext(arg1)) return none_expr();
    expr arg2 = whnf(app_arg(e));
    if (!is_nat_lit_ext(arg2)) return none_expr();
    nat v = get_nat_val(arg1); // value being shifted
    nat shift = get_nat_val(arg2); // shift amount, in bits
    // `v <<< shift = v * 2^shift` has about `size(v) + shift/8` bytes; `0 <<< _ = 0`.
    if (!v.is_zero()) {
        size_t k = get_count_arg(env(), shift, "Nat.shiftLeft");
        check_nat_size(env(), nat_size_in_bytes(v) + k / 8 + 1);
    }
    return some_expr(mk_lit(literal(nat(lean_nat_shiftl(v.raw(), shift.raw())))));
}

template<typename F> optional<expr> type_checker::reduce_bin_nat_pred(F const & f, expr const & e) {
    expr arg1 = whnf(app_arg(app_fn(e)));
    if (!is_nat_lit_ext(arg1)) return none_expr();
    expr arg2 = whnf(app_arg(e));
    if (!is_nat_lit_ext(arg2)) return none_expr();
    nat v1 = get_nat_val(arg1);
    nat v2 = get_nat_val(arg2);
    return f(v1.raw(), v2.raw()) ? some_expr(mk_bool_true()) : some_expr(mk_bool_false());
}

optional<expr> type_checker::reduce_nat(expr const & e) {
    if (!is_app(e)) return none_expr();
    expr const & fn = app_fn(e);
    if (!is_app(fn)) {
        expr const & f = fn;
        if (f == *g_nat_succ) {
            expr arg = whnf(app_arg(e));
            if (!is_nat_lit_ext(arg)) return none_expr();
            nat v = get_nat_val(arg);
            v = v + nat(1);
            check_nat_size(env(), nat_size_in_bytes(v));
            return some_expr(mk_lit(literal(v)));
        }
    } else {
        expr const & f = app_fn(fn);
        if (!is_constant(f)) return none_expr();
        if (f == *g_nat_add) return reduce_bin_nat_op(nat_add, e, /* check_size */ true);
        if (f == *g_nat_sub) return reduce_bin_nat_op(nat_sub, e, /* check_size */ true);
        if (f == *g_nat_mul) return reduce_bin_nat_op(nat_mul, e, /* check_size */ true);
        if (f == *g_nat_pow) return reduce_pow(e);
        if (f == *g_nat_gcd) return reduce_bin_nat_op(nat_gcd, e);
        if (f == *g_nat_mod) return reduce_bin_nat_op(nat_mod, e);
        if (f == *g_nat_div) return reduce_bin_nat_op(nat_div, e);
        if (f == *g_nat_beq) return reduce_bin_nat_pred(nat_eq, e);
        if (f == *g_nat_ble) return reduce_bin_nat_pred(nat_le, e);
        if (f == *g_nat_land) return reduce_bin_nat_op(nat_land, e);
        if (f == *g_nat_lor)  return reduce_bin_nat_op(nat_lor, e);
        if (f == *g_nat_xor)  return reduce_bin_nat_op(nat_lxor, e);
        if (f == *g_nat_shiftLeft) return reduce_shiftLeft(e);
        if (f == *g_nat_shiftRight) return reduce_bin_nat_op(lean_nat_shiftr, e);
    }
    return none_expr();
}

/* Subterms shallower than this are walked again by each ancestor's `shareable_size` instead of
   being memoized: most nodes of a term are near its leaves, so this keeps the memo to a fraction
   of the nodes while the extra walking stays within a few levels. */
static unsigned const g_share_memo_depth = 4;

/* The node count of a term the shared reduction caches may hold, or 0 if they may not: a term
   with free variables, metavariables or universe parameters, or mentioning a constant added since
   the sharing started, or larger than `g_shared_max_nodes`. Bottom-up and memoized by object for
   the declaration, so inferring the types of every subterm of a large term stays linear. */
unsigned type_checker::shareable_size(expr const & e) {
    if (has_fvar(e) || has_mvar(e) || has_param_univ(e)) return 0;
    bool memo = get_approx_depth(e) >= g_share_memo_depth;
    if (memo) {
        auto it = m_st->m_share.find(e.raw());
        if (it != m_st->m_share.end()) return it->second;
    }
    unsigned n = shareable_size_core(e);
    if (memo) m_st->m_share.emplace(e.raw(), n);
    return n;
}

unsigned type_checker::shareable_size_core(expr const & e) {
    unsigned const over = g_shared_max_nodes + 1;
    auto join = [&](unsigned a, unsigned b) -> unsigned {
        if (a == 0 || b == 0) return 0;
        unsigned n = a + b + 1;
        return n > over ? over : n;
    };
    unsigned n = 1;
    switch (e.kind()) {
    case expr_kind::Const:
        if (shared_reductions_added(const_name(e))) n = 0;
        break;
    case expr_kind::App:
        n = join(shareable_size(app_fn(e)), shareable_size(app_arg(e)));
        break;
    case expr_kind::Lambda: case expr_kind::Pi:
        n = join(shareable_size(binding_domain(e)), shareable_size(binding_body(e)));
        break;
    case expr_kind::Let:
        n = join(join(shareable_size(let_type(e)), shareable_size(let_value(e))), shareable_size(let_body(e)));
        break;
    case expr_kind::MData:
        n = shareable_size(mdata_expr(e));
        if (n != 0 && n < over) n++;
        break;
    case expr_kind::Proj:
        n = shareable_size(proj_expr(e));
        if (n != 0 && n < over) n++;
        break;
    default:
        break;
    }
    return n;
}

/** \brief Put expression \c t in weak head normal form */
expr type_checker::whnf(expr const & e) {
    // Do not cache easy cases
    switch (e.kind()) {
    case expr_kind::BVar:  case expr_kind::Sort: case expr_kind::MVar: case expr_kind::Pi:
    case expr_kind::Lit:
        return e;
    case expr_kind::MData:
        return whnf(mdata_expr(e));
    case expr_kind::FVar:
        if (is_let_fvar(m_lctx, e))
            break;
        else
            return e;
    case expr_kind::Lambda: case expr_kind::App:
    case expr_kind::Const:  case expr_kind::Let: case expr_kind::Proj:
        break;
    }

    // check cache
    if (lean_object * cached = m_st->m_whnf.find(e))
        return expr(cached, true);

    bool share = shared_reductions_on(env().raw()) && shareable(shareable_size(e));
    if (share) {
        auto it = g_shared_whnf->find(e);
        if (it != g_shared_whnf->end()) {
            m_st->m_whnf.insert(e, it->second);
            return it->second;
        }
    }

    expr r = e;
    expr t = e;
    while (true) {
        expr t1 = whnf_core(t);
        if (auto v = reduce_nat(t1)) {
            r = *v;
            break;
        } else if (auto next_t = unfold_definition(t1, true)) {
            t = *next_t;
        } else {
            r = t1;
            break;
        }
    }
    m_st->m_whnf.insert(e, r);
    if (share) shared_insert(g_shared_whnf, e, r);
    return r;
}

/** \brief Given lambda/Pi expressions \c t and \c s, return true iff \c t is def eq to \c s.

        t and s are definitionally equal
           iff
        domain(t) is definitionally equal to domain(s)
        and
        body(t) is definitionally equal to body(s) */
bool type_checker::is_def_eq_binding(expr t, expr s) {
    lean_assert(t.kind() == s.kind());
    lean_assert(is_binding(t));
    flet<uint64_t> save_binder_scope(m_binder_scope, ++m_next_binder_scope);
    flet<local_ctx> save_lctx(m_lctx, m_lctx);
    expr_kind k = t.kind();
    buffer<expr> subst;
    do {
        optional<expr> var_s_type;
        if (binding_domain(t) != binding_domain(s)) {
            var_s_type = instantiate_rev(binding_domain(s), subst.size(), subst.data());
            expr var_t_type = instantiate_rev(binding_domain(t), subst.size(), subst.data());
            if (!is_def_eq(var_t_type, *var_s_type))
                return false;
        }
        if (has_loose_bvars(binding_body(t)) || has_loose_bvars(binding_body(s))) {
            // free variable is used inside t or s
            if (!var_s_type)
                var_s_type = instantiate_rev(binding_domain(s), subst.size(), subst.data());
            subst.push_back(mk_local(binding_name(s), *var_s_type, binding_info(s)));
        } else {
            subst.push_back(*g_dont_care); // don't care
        }
        t = binding_body(t);
        s = binding_body(s);
    } while (t.kind() == k && s.kind() == k);
    return is_def_eq(instantiate_rev(t, subst.size(), subst.data()),
                     instantiate_rev(s, subst.size(), subst.data()));
}

bool type_checker::is_def_eq(level const & l1, level const & l2) {
    if (is_equivalent(l1, l2)) {
        return true;
    } else {
        return false;
    }
}

bool type_checker::is_def_eq(levels const & ls1, levels const & ls2) {
    if (is_nil(ls1) && is_nil(ls2)) {
        return true;
    } else if (!is_nil(ls1) && !is_nil(ls2)) {
        return
            is_def_eq(head(ls1), head(ls2)) &&
            is_def_eq(tail(ls1), tail(ls2));
    } else {
        return false;
    }
}

/** \brief This is an auxiliary method for is_def_eq. It handles the "easy cases". */
lbool type_checker::quick_is_def_eq(expr const & t, expr const & s) {
    /* Cheap structural check plus the positive `is_def_eq` cache. */
    if (t == s || succeeded_before(t, s))
        return l_true;
    if (t.kind() == s.kind()) {
        switch (t.kind()) {
        case expr_kind::Lambda: case expr_kind::Pi:
            return to_lbool(is_def_eq_binding(t, s));
        case expr_kind::Sort:
            return to_lbool(is_def_eq(sort_level(t), sort_level(s)));
        case expr_kind::MData:
            return to_lbool(is_def_eq(mdata_expr(t), mdata_expr(s)));
        case expr_kind::MVar:
            lean_unreachable(); // LCOV_EXCL_LINE
        case expr_kind::BVar:   case expr_kind::FVar: case expr_kind::App:
        case expr_kind::Const:  case expr_kind::Let:
        case expr_kind::Proj:
            // We do not handle these cases in this method.
            break;
        case expr_kind::Lit:
            return to_lbool(lit_value(t) == lit_value(s));
        }
    }
    return l_undef; // This is not an "easy case"
}

/* Conservative support of the first 64 explicit parameters. Unknown or over-budget
   syntax retains every argument; domains are included for partial applications. */
static uint64_t compute_unused_arguments(definition_val const & d) {
    struct item { expr const * m_expr; unsigned m_depth; };
    buffer<item, 128> pending;
    expr const * value = &d.get_value();
    expr const * type = &d.get_type();
    unsigned arity = 0;
    while (arity < 64 && is_lambda(*value) && is_pi(*type)) {
        pending.push_back({&binding_domain(*value), arity});
        pending.push_back({&binding_domain(*type), arity});
        value = &binding_body(*value);
        type = &binding_body(*type);
        arity++;
    }
    if (arity == 0) return 0;
    pending.push_back({value, arity});
    pending.push_back({type, arity});
    uint64_t used = 0;
    uint64_t all = arity == 64 ? ~uint64_t(0) : (uint64_t(1) << arity) - 1;
    visited_set visited;
    unsigned budget = 256;
    while (!pending.empty()) {
        if (budget-- == 0) return 0;
        item current = pending.back();
        pending.pop_back();
        expr const & e = *current.m_expr;
        unsigned depth = current.m_depth;
        if (!has_loose_bvars(e)) continue;
        if (!is_likely_unshared(e) && visited.insert(e.raw(), depth)) continue;
        switch (e.kind()) {
        case expr_kind::BVar: {
            nat const & index = bvar_idx(e);
            if (!index.is_small() || index.get_small_value() >= depth) return 0;
            unsigned idx = static_cast<unsigned>(index.get_small_value());
            unsigned parameter = depth - idx - 1;
            if (parameter < arity) used |= uint64_t(1) << parameter;
            if (used == all) return 0;
            break;
        }
        case expr_kind::App:
            pending.push_back({&app_fn(e), depth});
            pending.push_back({&app_arg(e), depth});
            break;
        case expr_kind::Lambda: case expr_kind::Pi:
            if (depth == UINT_MAX) return 0;
            pending.push_back({&binding_domain(e), depth});
            pending.push_back({&binding_body(e), depth + 1});
            break;
        case expr_kind::Let:
            if (depth == UINT_MAX) return 0;
            pending.push_back({&let_type(e), depth});
            pending.push_back({&let_value(e), depth});
            pending.push_back({&let_body(e), depth + 1});
            break;
        case expr_kind::MData:
            pending.push_back({&mdata_expr(e), depth});
            break;
        case expr_kind::Proj:
            pending.push_back({&proj_expr(e), depth});
            break;
        default:
            return 0;
        }
    }
    return all & ~used;
}

uint64_t type_checker::unused_arguments(definition_val const & d) {
    expr const & value = d.get_value();
    if (is_lambda(value) && is_bvar(binding_body(value)) && bvar_idx(binding_body(value)) == 0u)
        return 0;
    auto found = m_st->m_unused_args.find(d.get_name());
    if (found != m_st->m_unused_args.end()) return found->second;
    uint64_t result = compute_unused_arguments(d);
    if (m_st->m_unused_args.size() < 1024)
        m_st->m_unused_args.emplace(d.get_name(), result);
    return result;
}

/** Compare arguments of the same regular definition at equal universe instances. */
bool type_checker::is_def_eq_args(expr t, expr s, definition_val const & d) {
    uint64_t unused = 0;
    bool counted = false;
    bool classified = false;
    unsigned remaining = 0;
    while (is_app(t) && is_app(s)) {
        if (is_eqp(t, s)) return true;
        if (app_arg(t) != app_arg(s)) {
            if (!counted) {
                remaining = get_app_num_args(t);
                if (remaining != get_app_num_args(s)) return false;
                counted = true;
            }
            unsigned index = remaining - 1;
            if (index < 64 && !classified) {
                unused = unused_arguments(d);
                classified = true;
            }
            if ((index >= 64 || !(unused & (uint64_t(1) << index))) &&
                !is_def_eq(app_arg(t), app_arg(s)))
                return false;
        }
        if (counted) remaining--;
        t = app_fn(t);
        s = app_fn(s);
    }
    return !is_app(t) && !is_app(s);
}

/** \brief Try to solve (fun (x : A), B) =?= s by trying eta-expansion on s */
bool type_checker::try_eta_expansion_core(expr const & t, expr const & s) {
    if (is_lambda(t) && !is_lambda(s)) {
        expr s_type = whnf(infer_type(s));
        if (!is_pi(s_type))
            return false;
        expr new_s  = mk_lambda(binding_name(s_type), binding_domain(s_type), mk_app(s, mk_bvar(0)), binding_info(s_type));
        if (!is_def_eq(t, new_s))
            return false;
        return true;
    } else {
        return false;
    }
}

/** \brief check whether \c s is of the form <tt>mk t.1 ... t.n</tt> */
bool type_checker::try_eta_struct_core(expr const & t, expr const & s) {
    expr f = get_app_fn(s);
    if (!is_constant(f)) return false;
    constant_info f_info = env().get(const_name(f));
    if (!f_info.is_constructor()) return false;
    constructor_val f_val = f_info.to_constructor_val();
    if (get_app_num_args(s) != f_val.get_nparams() + f_val.get_nfields()) return false;
    if (!is_non_rec_structure(env(), f_val.get_induct())) return false;
    if (!is_def_eq(infer_type(t), infer_type(s))) return false;
    buffer<expr> s_args;
    get_app_args(s, s_args);
    for (unsigned i = f_val.get_nparams(); i < s_args.size(); i++) {
        expr proj = mk_proj(f_val.get_induct(), i - f_val.get_nparams(), t);
        if (!is_def_eq(proj, s_args[i])) return false;
    }
    return true;
}

/** \brief Return true if \c t and \c s are definitionally equal because they are applications of the form
    <tt>(f a_1 ... a_n)</tt> <tt>(g b_1 ... b_n)</tt>, and \c f and \c g are definitionally equal, and
    \c a_i and \c b_i are also definitionally equal for every 1 <= i <= n.
    Return false otherwise. */
bool type_checker::is_def_eq_app(expr const & t, expr const & s) {
    if (is_app(t) && is_app(s)) {
        buffer<expr> t_args;
        buffer<expr> s_args;
        expr t_fn = get_app_args(t, t_args);
        expr s_fn = get_app_args(s, s_args);
        if (is_def_eq(t_fn, s_fn) && t_args.size() == s_args.size()) {
            unsigned i = 0;
            for (; i < t_args.size(); i++) {
                if (!is_def_eq(t_args[i], s_args[i]))
                    break;
            }
            if (i == t_args.size())
                return true;
        }
    }
    return false;
}

/** \brief Return true if \c t and \c s are definitionally equal due to proof irrelevant.
    Return false otherwise. */
lbool type_checker::is_def_eq_proof_irrel(expr const & t, expr const & s) {
    // Proof irrelevance support for Prop (aka Type.{0})
    expr t_type = infer_type(t);
    if (!is_prop(t_type))
        return l_undef;
    expr s_type = infer_type(s);
    return to_lbool(is_def_eq(t_type, s_type));
}

bool type_checker::failed_before(expr const & t, expr const & s) const {
    if (hash(t) < hash(s)) {
        return m_st->m_failure.contains(t, s);
    } else if (hash(t) > hash(s)) {
        return m_st->m_failure.contains(s, t);
    } else {
        return m_st->m_failure.contains(t, s) || m_st->m_failure.contains(s, t);
    }
}

void type_checker::cache_failure(expr const & t, expr const & s) {
    if (hash(t) <= hash(s))
        m_st->m_failure.insert(t, s);
    else
        m_st->m_failure.insert(s, t);
}

bool type_checker::succeeded_before(expr const & t, expr const & s) const {
    if (hash(t) < hash(s)) {
        return m_st->m_success.contains(t, s);
    } else if (hash(t) > hash(s)) {
        return m_st->m_success.contains(s, t);
    } else {
        return m_st->m_success.contains(t, s) || m_st->m_success.contains(s, t);
    }
}

void type_checker::cache_success(expr const & t, expr const & s) {
    if (hash(t) <= hash(s))
        m_st->m_success.insert(t, s);
    else
        m_st->m_success.insert(s, t);
}

/**
\brief Return `some e'` if `e` is of the form `s.<idx> ...` where `s.<idx>` represents a projection,
and `e` can be reduced using `whnf_core`.
*/
optional<expr> type_checker::try_unfold_proj_app(expr const & e) {
    expr const & f = get_app_fn(e);
    if (is_proj(f)) {
        expr e_new = whnf_core(e);
        return e_new != e ? optional<expr>(e_new) : none_expr();
    }
    return none_expr();
}

/** \brief Perform one lazy delta-reduction step.
     Return
     - l_true if t_n and s_n are definitionally equal.
     - l_false if they are not definitionally equal.
     - l_undef it the step did not manage to establish whether they are definitionally equal or not.

     \remark t_n, s_n and cs are updated. */
auto type_checker::lazy_delta_reduction_step(expr & t_n, expr & s_n) -> reduction_status {
    auto d_t = is_delta(t_n);
    auto d_s = is_delta(s_n);
    if (!d_t && !d_s) {
        return reduction_status::DefUnknown;
    } else if (d_t && !d_s) {
        /* If `s_n` is a projection application, we try to unfold it instead.
           We added this extra test to address a performance issue at defeq tests such as
           ```lean
           expensive_term =?= instFoo.1 a
           ```
           Without this check, we would keep lazy unfolding `expensive_term` (e.g., it contains function
           defined using well-founded recursion).
        */
        if (auto s_n_new = try_unfold_proj_app(s_n)) {
            s_n = *s_n_new;
        } else {
            t_n = whnf_core(*unfold_definition(t_n, true), false, true);
        }
    } else if (!d_t && d_s) {
        /* If `t_n` is a projection application, we try to unfold it instead. See comment above. */
        if (auto t_n_new = try_unfold_proj_app(t_n)) {
            t_n = *t_n_new;
        } else {
            s_n = whnf_core(*unfold_definition(s_n, true), false, true);
        }
    } else {
        int c = compare(d_t->get_hints(), d_s->get_hints());
        if (c < 0) {
            t_n = whnf_core(*unfold_definition(t_n, true), false, true);
        } else if (c > 0) {
            s_n = whnf_core(*unfold_definition(s_n, true), false, true);
        } else {
            if (is_app(t_n) && is_app(s_n) && is_eqp(*d_t, *d_s) && d_t->get_hints().is_regular()) {
                // Optimization:
                // We try to check if their arguments are definitionally equal.
                // If they are, then t_n and s_n must be definitionally equal, and we can
                // skip the delta-reduction step.
                if (!failed_before(t_n, s_n)) {
                    if (is_def_eq(const_levels(get_app_fn(t_n)), const_levels(get_app_fn(s_n))) &&
                        is_def_eq_args(t_n, s_n, d_t->to_definition_val())) {
                        return reduction_status::DefEqual;
                    } else {
                        cache_failure(t_n, s_n);
                    }
                }
            }
            t_n = whnf_core(*unfold_definition(t_n, true), false, true);
            s_n = whnf_core(*unfold_definition(s_n, true), false, true);
        }
    }
    switch (quick_is_def_eq(t_n, s_n)) {
    case l_true:  return reduction_status::DefEqual;
    case l_false: return reduction_status::DefDiff;
    case l_undef: return reduction_status::Continue;
    }
    lean_unreachable();
}

inline bool is_nat_zero(expr const & t) {
    return t == *g_nat_zero || (is_nat_lit(t) && lit_value(t).is_zero());
}

inline optional<expr> is_nat_succ(expr const & t) {
    if (is_nat_lit(t)) {
        nat val = lit_value(t).get_nat();
        if (!val.is_zero()) {
            return some_expr(mk_lit(literal(val - nat(1))));
        }
    }

    if (is_app(t) && app_fn(t) == *g_nat_succ) {
        return some_expr(app_arg(t));
    }
    return none_expr();
}

lbool type_checker::is_def_eq_offset(expr const & t, expr const & s) {
    if (is_nat_zero(t) && is_nat_zero(s))
        return l_true;
    optional<expr> pred_t = is_nat_succ(t);
    optional<expr> pred_s = is_nat_succ(s);
    if (pred_t && pred_s) {
        return to_lbool(is_def_eq_core(*pred_t, *pred_s));
    }
    return l_undef;
}

/** \remark t_n, s_n are updated. */
lbool type_checker::lazy_delta_reduction(expr & t_n, expr & s_n) {
    while (true) {
        lbool r = is_def_eq_offset(t_n, s_n);
        if (r != l_undef) return r;

        if ((!has_fvar(t_n) && !has_fvar(s_n)) || m_eager_reduce) {
            if (auto t_v = reduce_nat(t_n)) {
                return to_lbool(is_def_eq_core(*t_v, s_n));
            } else if (auto s_v = reduce_nat(s_n)) {
                return to_lbool(is_def_eq_core(t_n, *s_v));
            }
        }

        switch (lazy_delta_reduction_step(t_n, s_n)) {
        case reduction_status::Continue:   break;
        case reduction_status::DefUnknown: return l_undef;
        case reduction_status::DefEqual:   return l_true;
        case reduction_status::DefDiff:    return l_false;
        }
    }
}

/*
Auxiliary method for checking `t_n.idx =?= s_n.idx`.
It lazily unfolds `t_n` and `s_n`.
Recall that the simpler approach used at `Meta.ExprDefEq` cannot be used in the
kernel since it does not have access to reducibility annotations.
The approach used here is more complicated, but it is also more powerful.
*/
bool type_checker::lazy_delta_proj_reduction(expr & t_n, expr & s_n, name const & sname, nat const & idx) {
    while (true) {
        switch (lazy_delta_reduction_step(t_n, s_n)) {
        case reduction_status::Continue:   break;
        case reduction_status::DefEqual:   return true;
        case reduction_status::DefUnknown:
        case reduction_status::DefDiff:
            unsigned i;
            if (to_proj_idx(idx, i)) {
                if (auto t = reduce_proj_core(t_n, sname, i)) {
                if (auto s = reduce_proj_core(s_n, sname, i)) {
                    return is_def_eq_core(*t, *s);
                }}
            }
            return is_def_eq_core(t_n, s_n);
        }
    }
}


static expr * g_string_mk = nullptr;

lbool type_checker::try_string_lit_expansion_core(expr const & t, expr const & s) {
    if (is_string_lit(t) && is_app(s) && app_fn(s) == *g_string_mk) {
        return to_lbool(is_def_eq_core(whnf(string_lit_to_constructor(t)), s));
    }
    return l_undef;
}

lbool type_checker::try_string_lit_expansion(expr const & t, expr const & s) {
    lbool r = try_string_lit_expansion_core(t, s);
    if (r != l_undef) return r;
    return try_string_lit_expansion_core(s, t);
}

/* Return `true` if the types of the given expressions is an inductive datatype with an inductive datatype with a single constructor with no fields. */
bool type_checker::is_def_eq_unit_like(expr const & t, expr const & s) {
    expr t_type = whnf(infer_type(t));
    expr I = get_app_fn(t_type);
    if (!is_constant(I) || !is_non_rec_structure(env(), const_name(I)))
        return false;
    name ctor_name = head(env().get(const_name(I)).to_inductive_val().get_cnstrs());
    constructor_val ctor_val = env().get(ctor_name).to_constructor_val();
    if (ctor_val.get_nfields() != 0)
        return false;
    return is_def_eq_core(t_type, infer_type(s));
}

bool type_checker::is_def_eq_core(expr const & t, expr const & s) {
    scope_rec_depth guard;
    check_system("is_definitionally_equal", /* do_check_interrupted */ true);
    lbool r = quick_is_def_eq(t, s);
    if (r != l_undef) return r == l_true;

    // Very basic support for proofs by reflection. If `t` has no free variables and `s` is `Bool.true`,
    // we fully reduce `t` and check whether result is `s`.
    // This code path is taken in particular when using the `decide` tactic, which produces
    // proof terms of the form `Eq.refl true : decide p = true`.
    if ((!has_fvar(t) || m_eager_reduce) && is_constant(s, *g_bool_true)) {
        if (is_constant(whnf(t), *g_bool_true)) {
            return true;
        }
    }

    /*
      Apply whnf (without using delta-reduction or normalizer extensions), *and*
      without using `whnf` when reducing projections.
      Reason: we want to try to avoid unfolding definitions when processing `a.i =?= b.i`,
      and first try `a =?= b` before reducing `a.i` and `b.i`. Recall that `whnf_core` with `cheap_proj = true` still
      reduces terms such as `{ fst := 10, snd := 20 }.1` to `10`.
    */
    expr t_n = whnf_core(t, false, true);
    expr s_n = whnf_core(s, false, true);

    if (!is_eqp(t_n, t) || !is_eqp(s_n, s)) {
        r = quick_is_def_eq(t_n, s_n);
        if (r != l_undef) return r == l_true;
    }

    r = is_def_eq_proof_irrel(t_n, s_n);
    if (r != l_undef) return r == l_true;

    /* NB: `lazy_delta_reduction` updates `t_n` and `s_n` even when returning `l_undef`. */
    r = lazy_delta_reduction(t_n, s_n);
    if (r != l_undef) return r == l_true;

    if (is_constant(t_n) && is_constant(s_n) && const_name(t_n) == const_name(s_n) &&
        is_def_eq(const_levels(t_n), const_levels(s_n)))
        return true;

    if (is_fvar(t_n) && is_fvar(s_n) && fvar_name(t_n) == fvar_name(s_n))
        return true;

    if (is_proj(t_n) && is_proj(s_n) && proj_sname(t_n) == proj_sname(s_n) && proj_idx(t_n) == proj_idx(s_n)) {
        expr t_c = proj_expr(t_n);
        expr s_c = proj_expr(s_n);
        if (lazy_delta_proj_reduction(t_c, s_c, proj_sname(t_n), proj_idx(t_n)))
            return true;
    }

    // Invoke `whnf_core` again, but now using `whnf` to reduce projections.
    expr t_n_n = whnf_core(t_n);
    expr s_n_n = whnf_core(s_n);
    if (!is_eqp(t_n_n, t_n) || !is_eqp(s_n_n, s_n))
        return is_def_eq_core(t_n_n, s_n_n);

    // At this point, t_n and s_n are in weak head normal form (modulo metavariables and proof irrelevance)
    if (is_def_eq_app(t_n, s_n))
        return true;

    if (try_eta_expansion(t_n, s_n))
        return true;

    if (try_eta_struct(t_n, s_n))
        return true;

    r = try_string_lit_expansion(t_n, s_n);
    if (r != l_undef) return r == l_true;

    if (is_def_eq_unit_like(t_n, s_n))
        return true;

    return false;
}

bool type_checker::is_def_eq(expr const & t, expr const & s) {
    bool r = is_def_eq_core(t, s);
    if (r)
        cache_success(t, s);
    return r;
}

expr type_checker::eta_expand(expr const & e) {
    buffer<expr> fvars;
    flet<uint64_t> save_binder_scope(m_binder_scope, ++m_next_binder_scope);
    flet<local_ctx> save_lctx(m_lctx, m_lctx);
    expr it = e;
    while (is_lambda(it)) {
        expr d = instantiate_rev(binding_domain(it), fvars.size(), fvars.data());
        fvars.push_back(mk_local(binding_name(it), d, binding_info(it)));
        it     = binding_body(it);
    }
    it = instantiate_rev(it, fvars.size(), fvars.data());
    expr it_type = whnf(infer(it));
    if (!is_pi(it_type)) return e;
    buffer<expr> args;
    while (is_pi(it_type)) {
        expr arg = mk_local(binding_name(it_type), binding_domain(it_type), binding_info(it_type));
        args.push_back(arg);
        fvars.push_back(arg);
        it_type  = whnf(instantiate(binding_body(it_type), arg));
    }
    expr r = mk_app(it, args);
    return m_lctx.mk_lambda(fvars, r);
}

type_checker::type_checker(environment const & env, local_ctx const & lctx, diagnostics * diag, definition_safety ds):
    m_st_owner(true), m_st(new state(env)), m_diag(diag),
    m_lctx(lctx), m_definition_safety(ds), m_lparams(nullptr) {
}

type_checker::type_checker(state & st, local_ctx const & lctx, definition_safety ds):
    m_st_owner(false), m_st(&st), m_diag(nullptr), m_lctx(lctx),
    m_definition_safety(ds), m_lparams(nullptr) {
}

type_checker::type_checker(type_checker && src) noexcept:
    m_st_owner(src.m_st_owner), m_st(src.m_st), m_diag(src.m_diag), m_lctx(std::move(src.m_lctx)),
    m_definition_safety(src.m_definition_safety), m_lparams(src.m_lparams),
    m_reuse_binders(src.m_reuse_binders), m_binder_names_size(src.m_binder_names_size),
    m_binder_checking_universes(src.m_binder_checking_universes),
    m_binder_lparams(std::move(src.m_binder_lparams)),
    m_binder_scope(src.m_binder_scope), m_next_binder_scope(src.m_next_binder_scope),
    m_binder_names(std::move(src.m_binder_names)) {
    src.m_st_owner = false;
}

extern "C" uint8_t lean_turbo_interrupt_thrown(void);
extern "C" void lean_turbo_clear_interrupt_thrown(void);

/* Leaner (B399, B403, B403b): the states of the type checkers that this thread kept while deferral was on
   (`lean_turbo_defer_kernel_frees`), which `lean_turbo_free_deferred_kernel_states` frees. A state holds the caches
   of all that its check reduced, and freeing them takes about two thirds as long as filling them did, with no
   interruption point: freed where the kernel stopped, or where a check ended just before its deadline, they kept the
   answer for seconds past the deadline, and outlasted the tactic server's grace, which then ended the server
   although the step had stopped in time. With deferral on, a state that an interruption unwinds is kept whole; any
   other whose check can be stopped (`lean_turbo_stop_possible`) is freed a piece at a time, and what is left of it
   is kept once the check is asked to stop (`lean_turbo_stop_requested`). A pool worker and the tactic server free
   what they kept once they have answered, a lane of the tactic server, on whose thread it is kept, once the lane's
   watchdog is disarmed. Only a stop keeps a state: after one, every later check of the request or step stops at
   once, while a kernel error may be followed by more checks, whose states would then pile up. */
LEAN_THREAD_VALUE(bool, g_defer_kernel_frees, false);
LEAN_THREAD_PTR(std::vector<type_checker::state *>, g_deferred_states);

/* The list, made when a first state is kept and deleted with the states, so that a thread that keeps none, such as
   each lane's, leaves nothing behind. */
static void free_deferred_states() {
    if (std::vector<type_checker::state *> * states = g_deferred_states) {
        g_deferred_states = nullptr;
        for (type_checker::state * st : *states)
            delete st;
        delete states;
    }
}

extern "C" uint8_t lean_turbo_stop_possible(void);
extern "C" uint8_t lean_turbo_stop_requested(void);

/* Release a cache of a type checker's state a piece at a time, asking between pieces whether the check has been asked
   to stop; false once it has, with the rest of the cache left in it (B403). */
template<class M> static bool release_unless_stopped(M & m) {
    static constexpr unsigned piece = 1u << 12;
    for (unsigned i = m.release(0, piece); i != 0; i = m.release(i, piece))
        if (lean_turbo_stop_requested())
            return false;
    return true;
}

type_checker::~type_checker() {
    if (!m_st_owner)
        return;
    /* An interruption unwinds the checker: its state is kept whole. Otherwise, if the check can be stopped, by a
       deadline, a cancellation token or a worker's cancellation signal, the caches, which make most of a state, are
       freed a piece at a time, in the order in which `~state` frees them, and what is left is kept once the check is
       asked to stop: a check that ended just before its deadline or cancellation would otherwise free them past it
       (B403, B403b). */
    if (g_defer_kernel_frees &&
        ((std::uncaught_exceptions() > 0 && lean_turbo_interrupt_thrown()) ||
         (lean_turbo_stop_possible() &&
          !(release_unless_stopped(m_st->m_unfold) && release_unless_stopped(m_st->m_failure) &&
            release_unless_stopped(m_st->m_success) && release_unless_stopped(m_st->m_whnf) &&
            release_unless_stopped(m_st->m_whnf_core) && release_unless_stopped(m_st->m_infer_type[1]) &&
            release_unless_stopped(m_st->m_infer_type[0]))))) {
        try {
            if (!g_deferred_states)
                g_deferred_states = new std::vector<type_checker::state *>();
            g_deferred_states->push_back(m_st);
            return;
        } catch (...) {
            // No room to keep it: freed here, as without deferral.
        }
    }
    delete m_st;
}

/* Turn deferral on or off for this thread. What it kept stays kept until `lean_turbo_free_deferred_kernel_states`;
   turning it on forgets an interruption from before. */
extern "C" LEAN_EXPORT obj_res lean_turbo_defer_kernel_frees(uint8 on, obj_arg) {
    if (on)
        lean_turbo_clear_interrupt_thrown();
    g_defer_kernel_frees = on != 0;
    return lean_io_result_mk_ok(lean_box(0));
}

/* Free the states this thread kept, and forget the interruption that kept them. */
extern "C" LEAN_EXPORT obj_res lean_turbo_free_deferred_kernel_states(obj_arg) {
    free_deferred_states();
    lean_turbo_clear_interrupt_thrown();
    return lean_io_result_mk_ok(lean_box(0));
}

/* Whether this thread keeps states for `lean_turbo_free_deferred_kernel_states` to free, whatever stopped their checks:
   a deadline, a cancellation signal or a cancellation token (B410c). */
extern "C" LEAN_EXPORT uint8_t lean_turbo_kernel_states_kept(void) {
    return g_deferred_states != nullptr;
}

inline static expr * new_persistent_expr_const(name const & n) {
    expr * e = new expr(mk_const(n));
    mark_persistent(e->raw());
    return e;
}

/* Read `var` as a byte count, falling back to `default_value` when it is unset
   or malformed. */
static size_t read_nat_size_env(char const * var, size_t default_value) {
    char const * s = getenv(var);
    if (s == nullptr)
        return default_value;
    char * end = nullptr;
    unsigned long long v = strtoull(s, &end, 10);
    if (end == s || *end != '\0')
        return default_value;
    return static_cast<size_t>(v);
}

void initialize_type_checker() {
    g_nat_max_size = read_nat_size_env("LEAN_NAT_MAX_SIZE", LEAN_NAT_MAX_SIZE_DEFAULT);
    g_kernel_fresh = new name("_kernel_fresh");
    mark_persistent(g_kernel_fresh->raw());
    g_bool_true    = new name{"Bool", "true"};
    mark_persistent(g_bool_true->raw());
    g_eager_reduce = new name{"eagerReduce"};
    g_dont_care    = new_persistent_expr_const("dontcare");
    g_nat_zero     = new_persistent_expr_const({"Nat", "zero"});
    g_nat_succ     = new_persistent_expr_const({"Nat", "succ"});
    g_nat_add      = new_persistent_expr_const({"Nat", "add"});
    g_nat_sub      = new_persistent_expr_const({"Nat", "sub"});
    g_nat_mul      = new_persistent_expr_const({"Nat", "mul"});
    g_nat_pow      = new_persistent_expr_const({"Nat", "pow"});
    g_nat_gcd      = new_persistent_expr_const({"Nat", "gcd"});
    g_nat_div      = new_persistent_expr_const({"Nat", "div"});
    g_nat_mod      = new_persistent_expr_const({"Nat", "mod"});
    g_nat_beq      = new_persistent_expr_const({"Nat", "beq"});
    g_nat_ble      = new_persistent_expr_const({"Nat", "ble"});
    g_nat_land     = new_persistent_expr_const({"Nat", "land"});
    g_nat_lor      = new_persistent_expr_const({"Nat", "lor"});
    g_nat_xor      = new_persistent_expr_const({"Nat", "xor"});
    g_nat_shiftLeft  = new_persistent_expr_const({"Nat", "shiftLeft"});
    g_nat_shiftRight = new_persistent_expr_const({"Nat", "shiftRight"});
    g_string_mk    = new_persistent_expr_const({"String", "ofList"});
    register_name_generator_prefix(*g_kernel_fresh);
}

void finalize_type_checker() {
    delete g_kernel_fresh;
    delete g_bool_true;
    delete g_eager_reduce;
    delete g_dont_care;
    delete g_nat_succ;
    delete g_nat_zero;
    delete g_nat_add;
    delete g_nat_sub;
    delete g_nat_mul;
    delete g_nat_pow;
    delete g_nat_gcd;
    delete g_nat_div;
    delete g_nat_mod;
    delete g_nat_beq;
    delete g_nat_ble;
    delete g_nat_land;
    delete g_nat_lor;
    delete g_nat_xor;
    delete g_nat_shiftLeft;
    delete g_nat_shiftRight;
    delete g_string_mk;
}
}
