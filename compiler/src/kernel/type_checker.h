/*
Copyright (c) 2013-14 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#pragma once
#include <unordered_map>
#include <unordered_set>
#include <memory>
#include <utility>
#include <algorithm>
#include "runtime/flet.h"
#include "util/lbool.h"
#include "util/name_set.h"
#include "util/name_generator.h"
#include "kernel/environment.h"
#include "kernel/local_ctx.h"
#include "kernel/expr_maps.h"
#include "kernel/flat_expr_map.h"
#include "kernel/reduction_rule.h"
#include "kernel/kernel_lctx.h"
#include "kernel/const_cache.h"

namespace lean {
/** \brief Lean Type Checker. It can also be used to infer types, check whether a
    type \c A is convertible to a type \c B, etc. */
class type_checker {
public:
    class state {
        typedef flat_expr_map infer_cache;
        typedef flat_expr_pair_set expr_pair_set;
        environment               m_env;
        name_generator            m_ngen;
        bool                      m_quot_init;
        const_cache               m_const_cache;
        infer_cache               m_infer_type[2];
        flat_expr_map             m_whnf_core;
        flat_expr_map             m_whnf;
        /* Node counts of the terms the shared reduction caches may hold (0: may not), by object,
           for this declaration; see `shareable_size`. */
        flat_ptr_uint_map         m_share;
        /* Positive and negative caches for `is_def_eq`. Since kernel expressions contain no
           metavariables and free variables are globally unique with fixed types, the result of
           `is_def_eq` is a function of its two arguments, so both results can be cached and shared
           across calls. We intentionally use plain pair sets (not an equivalence-closure/union-find
           structure): `is_def_eq` is a sound but incomplete semi-decision procedure and is therefore
           not transitive, so taking a transitive closure of successful pairs would make its result
           depend on evaluation order. */
        expr_pair_set             m_success;
        expr_pair_set             m_failure;
        flat_expr_map             m_unfold;
        flat_rec_rhs_cache        m_rec_rule_rhs;
        expr_map<reduction_rule>  m_reduction_rules;
        lean::unordered_map<name, uint64_t, name_hash_fn, name_eq_fn> m_unused_args;
        friend type_checker;
    public:
        state(environment const & env);
        environment & env() { return m_env; }
        environment const & env() const { return m_env; }
        name_generator & ngen() { return m_ngen; }
    };
private:
    bool                      m_st_owner;
    state *                   m_st;
    diagnostics *             m_diag;
    kernel_lctx               m_lctx;
    definition_safety         m_definition_safety;
    /*
    `m_eager_reduce` is set to true whenever we are type checking an application argument that has been
    wrapped with `eagerReduce`.
    */
    bool                      m_eager_reduce = false;
    /* When `m_lparams != nullptr, the `check` method makes sure all level parameters
       are in `m_lparams`. */
    names const *             m_lparams;
    bool                      m_reuse_binders = false;
    unsigned                  m_binder_names_size = 0;
    bool                      m_binder_checking_universes = false;
    names                     m_binder_lparams;
    uint64_t                  m_binder_scope = 0;
    uint64_t                  m_next_binder_scope = 0;
    struct binder_name_pool {
        static constexpr unsigned num_kinds = static_cast<unsigned>(binder_info::Rec) + 1;
        buffer<std::pair<expr, binder_info>> m_fvars;
        uint64_t m_scope = 0;
        unsigned m_next[num_kinds] = {};
        void set_scope(uint64_t scope) {
            if (m_scope != scope) {
                std::fill_n(m_next, num_kinds, 0);
                m_scope = scope;
            }
        }
    };
    expr_bi_map<binder_name_pool> m_binder_names;

    bool prepare_binder_reuse(expr const & e);
    expr mk_local(name const & user_name, expr const & type, binder_info bi);

    expr ensure_sort_core(expr e, expr const & s);
    expr ensure_pi_core(expr e, expr const & s);
    void check_level(level const & l);
    expr infer_fvar(expr const & e);
    expr infer_lit(expr const & e);
    expr infer_constant(expr const & e, bool infer_only);
    expr infer_lambda(expr const & e, bool infer_only);
    expr infer_pi(expr const & e, bool infer_only);
    expr infer_app(expr const & e, bool infer_only);
    expr infer_proj(expr const & e, bool infer_only);
    expr infer_let(expr const & e, bool infer_only);
    expr infer_type_core(expr const & e, bool infer_only);
    expr infer_type(expr const & e);

    enum class reduction_status { Continue, DefUnknown, DefEqual, DefDiff };
    optional<expr> reduce_recursor(expr const & e, expr const & f0, unsigned num_args, bool cheap_rec, bool cheap_proj);
    optional<expr> reduce_proj_core(expr c, name const & sname, unsigned idx);
    optional<expr> reduce_proj(expr const & e, bool cheap_rec, bool cheap_proj);
    expr whnf_fvar(expr const & e, bool cheap_rec, bool cheap_proj);
    optional<constant_info> is_delta_with_fn(expr const & e, expr const *& out_fn) const;
    optional<constant_info> is_delta(expr const & e) const;
    optional<expr> unfold_definition_core(expr const & e, constant_info const & d);
    optional<expr> unfold_definition_core(expr const & e);
    optional<expr> unfold_definition_with_info(expr const & e, expr const & f0, constant_info const & d, bool beta);
    optional<expr> unfold_definition(expr const & e, bool beta);

    bool is_def_eq_binding(expr t, expr s);
    bool is_def_eq(level const & l1, level const & l2);
    bool is_def_eq(levels const & ls1, levels const & ls2);
    lbool quick_is_def_eq(expr const & t, expr const & s);
    lbool is_def_eq_offset(expr const & t, expr const & s);
    uint64_t unused_arguments(definition_val const & d);
    bool is_def_eq_args(expr t, expr s, definition_val const & d);
    bool try_eta_expansion_core(expr const & t, expr const & s);
    bool try_eta_expansion(expr const & t, expr const & s) {
        return try_eta_expansion_core(t, s) || try_eta_expansion_core(s, t);
    }
    bool try_eta_struct_core(expr const & t, expr const & s);
    bool try_eta_struct(expr const & t, expr const & s) {
        return try_eta_struct_core(t, s) || try_eta_struct_core(s, t);
    }
    lbool try_string_lit_expansion_core(expr const & t, expr const & s);
    lbool try_string_lit_expansion(expr const & t, expr const & s);
    bool is_def_eq_app(expr const & t, expr const & s);
    lbool is_def_eq_proof_irrel(expr const & t, expr const & s);
    bool is_def_eq_unit_like(expr const & t, expr const & s);
    bool failed_before(expr const & t, expr const & s) const;
    void cache_failure(expr const & t, expr const & s);
    bool succeeded_before(expr const & t, expr const & s) const;
    void cache_success(expr const & t, expr const & s);
    reduction_status lazy_delta_reduction_step(expr & t_n, expr & s_n);
    lbool lazy_delta_reduction(expr & t_n, expr & s_n);
    bool lazy_delta_proj_reduction(expr & t_n, expr & s_n, name const & sname, nat const & idx);
    bool is_def_eq_core(expr const & t, expr const & s);
    /** \brief Like \c check, but ignores undefined universes */
    expr check_ignore_undefined_universes(expr const & e);
    optional<expr> try_unfold_proj_app(expr const & e);

    template<typename F> optional<expr> reduce_bin_nat_op(F const & f, expr const & e, bool check_size = false);
    template<typename F> optional<expr> reduce_bin_nat_pred(F const & f, expr const & e);
    optional<expr> reduce_pow(expr const & e);
    optional<expr> reduce_shiftLeft(expr const & e);
    optional<expr> reduce_nat(expr const & e);
public:
    type_checker(state & st, local_ctx const & lctx, diagnostics * diag, definition_safety ds = definition_safety::safe);
    // The following two constructor are used only by the old compiler and should be deleted with it
    type_checker(state & st, local_ctx const & lctx, definition_safety ds = definition_safety::safe);
    type_checker(state & st, definition_safety ds = definition_safety::safe):type_checker(st, local_ctx(), nullptr, ds) {}
    type_checker(environment const & env, local_ctx const & lctx, diagnostics * diag = nullptr, definition_safety ds = definition_safety::safe);
    type_checker(environment const & env, diagnostics * diag = nullptr, definition_safety ds = definition_safety::safe):type_checker(env, local_ctx(), diag, ds) {}
    type_checker(type_checker &&) noexcept;
    type_checker(type_checker const &) = delete;
    ~type_checker();

    environment const & env() const { return m_st->m_env; }

    /** \brief Return the type of \c t.
        It does not check whether the input expression is type correct or not.
        The contract is: IF the input expression is type correct, then the inferred
        type is correct.
        Throw an exception if a type error is found. */
    expr infer(expr const & t) { return infer_type(t); }

    /** \brief Type check the given expression, and return the type of \c t.
        Throw an exception if a type error is found.  */
    expr check(expr const & t, names const & ps);
    /** \brief Like \c check, but ignores undefined universes */
    expr check(expr const & t) { return check_ignore_undefined_universes(t); }

    /** \brief Return true iff t is definitionally equal to s. */
    bool is_def_eq(expr const & t, expr const & s);
    /** \brief Return true iff t is a proposition. */
    bool is_prop(expr const & t);
    /** \brief Return the weak head normal form of \c t. */
    expr whnf(expr const & t);
    /** \brief Return a Pi if \c t is convertible to a Pi type. Throw an exception otherwise.
        The argument \c s is used when reporting errors */
    expr ensure_pi(expr const & t, expr const & s);
    expr ensure_pi(expr const & t) { return ensure_pi(t, t); }
    /** \brief Mare sure type of \c e is a Pi, and return it. Throw an exception otherwise. */
    expr ensure_fun(expr const & e) { return ensure_pi(infer(e), e); }
    /** \brief Return a Sort if \c t is convertible to Sort. Throw an exception otherwise.
        The argument \c s is used when reporting errors. */
    expr ensure_sort(expr const & t, expr const & s);
    /** \brief Return a Sort if \c t is convertible to Sort. Throw an exception otherwise. */
    expr ensure_sort(expr const & t) { return ensure_sort(t, t); }
    /** \brief Mare sure type of \c e is a sort, and return it. Throw an exception otherwise. */
    expr ensure_type(expr const & e) { return ensure_sort(infer(e), e); }
    expr eta_expand(expr const & e);

    /**
       \brief Helper function for computing the weak head normal form.
       It applies all reductions but delta-reduction (unfolding definitions).
       If `cheap_rec = true`, then it uses `whnf_core` at the major premise of recursors instead of `whnf`.
       If `cheap_proj = true`, then it uses `whnf_core` at `s` when trying to reduce projections `s.i` instead of `whnf`.
    */
    expr whnf_core(expr const & e, bool cheap_rec = false, bool cheap_proj = false);
    unsigned shareable_size(expr const & e);
    unsigned shareable_size_core(expr const & e);
    expr whnf_core_cheap(expr const & e) {
        return whnf_core(e, true, true);
    }
    optional<expr> unfold_definition(expr const & e);
};

void initialize_type_checker();
void finalize_type_checker();
}
