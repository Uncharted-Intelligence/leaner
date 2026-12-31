/*
Copyright (c) 2013-2014 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
        Soonho Kong
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <vector>
#include <sstream>
#include <string>
#include <algorithm>
#include <limits>
#include "runtime/hash.h"
#include "runtime/buffer.h"
#include "util/list_fn.h"
#include "kernel/expr.h"
#include "kernel/expr_eq_fn.h"
#include "kernel/expr_sets.h"
#include "kernel/for_each_fn.h"
#include "kernel/replace_fn.h"
#include "kernel/abstract.h"
#include "kernel/instantiate.h"

namespace lean {
/* Expression literal values */
literal::literal(char const * v):
    object_ref(mk_cnstr(static_cast<unsigned>(literal_kind::String), mk_string(v))) {
}

literal::literal(unsigned v):
    object_ref(mk_cnstr(static_cast<unsigned>(literal_kind::Nat), mk_nat_obj(v))) {
}

literal::literal(mpz const & v):
    object_ref(mk_cnstr(static_cast<unsigned>(literal_kind::Nat), mk_nat_obj(v))) {
}

literal::literal(nat const & v):
    object_ref(mk_cnstr(static_cast<unsigned>(literal_kind::Nat), v)) {
}

bool operator==(literal const & a, literal const & b) {
    if (a.kind() != b.kind()) return false;
    switch (a.kind()) {
    case literal_kind::String: return a.get_string() == b.get_string();
    case literal_kind::Nat:    return a.get_nat() == b.get_nat();
    }
    lean_unreachable();
}

bool operator<(literal const & a, literal const & b) {
    if (a.kind() != b.kind()) return static_cast<unsigned>(a.kind()) < static_cast<unsigned>(b.kind());
    switch (a.kind()) {
    case literal_kind::String: return a.get_string() < b.get_string();
    case literal_kind::Nat:    return a.get_nat() < b.get_nat();
    }
    lean_unreachable();
}

bool is_atomic(expr const & e) {
    switch (e.kind()) {
    case expr_kind::Const: case expr_kind::Sort:
    case expr_kind::BVar:  case expr_kind::Lit:
    case expr_kind::MVar:  case expr_kind::FVar:
        return true;
    case expr_kind::App:
    case expr_kind::Lambda:
    case expr_kind::Pi:    case expr_kind::Let:
    case expr_kind::MData: case expr_kind::Proj:
        return false;
    }
    lean_unreachable(); // LCOV_EXCL_LINE
}

extern "C" uint8 lean_expr_binder_info(object * e);
binder_info binding_info_core(expr const & e) { return static_cast<binder_info>(lean_expr_binder_info(e.to_obj_arg())); }

static expr * g_Nat    = nullptr;
static expr * g_String = nullptr;

extern "C" object * lean_lit_type(obj_arg e);
expr lit_type(literal const & lit) {
    if (LEAN_LIKELY(g_Nat != nullptr)) {
        expr const & r = lit.kind() == literal_kind::Nat ? *g_Nat : *g_String;
        lean_assert(r == expr(lean_lit_type(lit.to_obj_arg())));
        return r;
    }
    return expr(lean_lit_type(lit.to_obj_arg()));
}

extern "C" uint64_t lean_expr_hash(obj_arg e);
unsigned hash_core(expr const & e) {
    return lean_expr_hash(e.to_obj_arg());
}

extern "C" uint8 lean_expr_has_fvar(obj_arg e);
bool has_fvar_core(expr const & e) {
    return lean_expr_has_fvar(e.to_obj_arg());
}

extern "C" uint8 lean_expr_has_expr_mvar(obj_arg e);
bool has_expr_mvar_core(expr const & e) {
    return lean_expr_has_expr_mvar(e.to_obj_arg());
}

extern "C" uint8 lean_expr_has_level_mvar(obj_arg e);
bool has_univ_mvar_core(expr const & e) { return lean_expr_has_level_mvar(e.to_obj_arg()); }

extern "C" uint8 lean_expr_has_level_param(obj_arg e);
bool has_univ_param_core(expr const & e) { return lean_expr_has_level_param(e.to_obj_arg()); }

extern "C" unsigned lean_expr_loose_bvar_range(object * e);
unsigned get_loose_bvar_range_core(expr const & e) { return lean_expr_loose_bvar_range(e.to_obj_arg()); }

static inline uint64_t pack_expr_data(uint64_t h, uint32_t range, uint32_t depth, uint64_t flags_shifted) {
    if (depth > 255) depth = 255;
    if (LEAN_UNLIKELY(range > 1048575)) lean_internal_panic("too many bound variables");
    return static_cast<uint64_t>(static_cast<uint32_t>(h)) |
           (static_cast<uint64_t>(depth) << 32) |
           flags_shifted |
           (static_cast<uint64_t>(range) << 44);
}

extern "C" LEAN_EXPORT uint64_t lean_expr_mk_data(uint64_t hash, object * bvarRange, uint32_t approxDepth, uint8_t hasFVar, uint8_t hasExprMVar, uint8_t hasLevelMVar, uint8_t hasLevelParam) {
    if (approxDepth > 255) approxDepth = 255;
    if (!is_scalar(bvarRange)) lean_internal_panic("too many bound variables");
    size_t range = unbox(bvarRange);
    if (range > 1048575) lean_internal_panic("too many bound variables");
    uint32_t r = range;
    uint32_t h = hash;
    return ((uint64_t) h) + (((uint64_t) approxDepth) << 32) + (((uint64_t) hasFVar) << 40)
    + (((uint64_t) hasExprMVar) << 41) + (((uint64_t) hasLevelMVar) << 42) + (((uint64_t) hasLevelParam) << 43)
    + (((uint64_t) r) << 44);
}

static inline uint32_t get_approx_depth_raw(uint64_t data) { return static_cast<uint32_t>((data >> 32) & 255); }
static inline uint32_t get_bvar_range_raw(uint64_t data) { return static_cast<uint32_t>(data >> 44); }

extern "C" LEAN_EXPORT uint64_t lean_expr_mk_app_data(uint64_t fData, uint64_t aData) {
    return mk_app_data_inline(fData, aData);
}

// =======================================
// Constructors

static expr * g_dummy = nullptr;
static constexpr unsigned NUM_CACHED_BVARS = 256;
static expr * g_bvars = nullptr;

static expr const & get_dummy() {
    if (!g_dummy) {
        g_dummy = new expr(mk_constant("__expr_for_default_constructor__"));
    mark_persistent(g_dummy->raw());
    }
    return *g_dummy;
}

expr::expr():expr(get_dummy()) {}

extern "C" object * lean_expr_mk_lit(obj_arg l);
expr mk_lit(literal const & l) {
    uint64_t lh = l.kind() == literal_kind::Nat
        ? lean_uint64_of_nat(l.get_nat().raw())
        : lean_string_hash(l.get_string().raw());
    uint64_t h = lean_uint64_mix_hash(3ULL, lh);
    uint64_t d = pack_expr_data(h, 0, 0, 0);
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::Lit), 1, 8);
    lean_ctor_set(o, 0, l.to_obj_arg());
    lean_ctor_set_uint64(o, sizeof(object *), d);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_lit(l.to_obj_arg()))));
    return r;
}

extern "C" object * lean_expr_mk_mdata(obj_arg m, obj_arg e);
expr mk_mdata(kvmap const & m, expr const & e) {
    object * e_raw = e.raw();
    uint64_t eData = get_data(e);
    uint32_t d_raw = get_approx_depth_raw(eData) + 1;
    uint64_t h = lean_uint64_mix_hash(static_cast<uint64_t>(d_raw), static_cast<uint64_t>(static_cast<uint32_t>(eData)));
    uint64_t d = pack_expr_data(h, get_bvar_range_raw(eData), d_raw, eData & (15ULL << 40));
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::MData), 2, 8);
    lean_ctor_set(o, 0, m.to_obj_arg());
    lean_inc_ref(e_raw);
    lean_ctor_set(o, 1, e_raw);
    lean_ctor_set_uint64(o, 2 * sizeof(object *), d);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_mdata(m.to_obj_arg(), e.to_obj_arg()))));
    return r;
}

extern "C" object * lean_expr_mk_proj(obj_arg s, obj_arg idx, obj_arg e);
expr mk_proj(name const & s, nat const & idx, expr const & e) {
    object * e_raw = e.raw();
    uint64_t eData = get_data(e);
    uint32_t d_raw = get_approx_depth_raw(eData) + 1;
    uint64_t h = lean_uint64_mix_hash(
        static_cast<uint64_t>(d_raw),
        lean_uint64_mix_hash(
            lean_name_hash(s.raw()),
            lean_uint64_mix_hash(lean_uint64_of_nat(idx.raw()), static_cast<uint64_t>(static_cast<uint32_t>(eData)))));
    uint64_t d = pack_expr_data(h, get_bvar_range_raw(eData), d_raw, eData & (15ULL << 40));
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::Proj), 3, 8);
    lean_ctor_set(o, 0, s.to_obj_arg());
    lean_ctor_set(o, 1, idx.to_obj_arg());
    lean_inc_ref(e_raw);
    lean_ctor_set(o, 2, e_raw);
    lean_ctor_set_uint64(o, 3 * sizeof(object *), d);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_proj(s.to_obj_arg(), idx.to_obj_arg(), e.to_obj_arg()))));
    return r;
}

extern "C" object * lean_expr_mk_bvar(obj_arg idx);
static expr mk_bvar_alloc(unsigned idx) {
    if (LEAN_UNLIKELY(idx >= 1048575)) lean_internal_panic("too many bound variables");
    uint64_t h = lean_uint64_mix_hash(7ULL, static_cast<uint64_t>(idx));
    uint64_t d = pack_expr_data(h, idx + 1, 0, 0);
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::BVar), 1, 8);
    lean_ctor_set(o, 0, lean_box(idx));
    lean_ctor_set_uint64(o, sizeof(object *), d);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_bvar(lean_box(idx)))));
    return r;
}

expr mk_bvar(unsigned idx) {
    if (LEAN_LIKELY(g_bvars != nullptr && idx < NUM_CACHED_BVARS))
        return g_bvars[idx];
    return mk_bvar_alloc(idx);
}

expr mk_bvar(nat const & idx) {
    if (LEAN_LIKELY(idx.is_small())) {
        size_t v = idx.get_small_value();
        if (LEAN_LIKELY(g_bvars != nullptr && v < NUM_CACHED_BVARS))
            return g_bvars[v];
        if (LEAN_UNLIKELY(v >= 1048575)) lean_internal_panic("too many bound variables");
        return mk_bvar_alloc(static_cast<unsigned>(v));
    }
    lean_internal_panic("too many bound variables");
}

extern "C" object * lean_expr_mk_fvar(obj_arg n);
expr mk_fvar(name const & n) {
    uint64_t h = lean_uint64_mix_hash(13ULL, lean_name_hash(n.raw()));
    uint64_t d = pack_expr_data(h, 0, 0, 1ULL << 40);
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::FVar), 1, 8);
    lean_ctor_set(o, 0, n.to_obj_arg());
    lean_ctor_set_uint64(o, sizeof(object *), d);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_fvar(n.to_obj_arg()))));
    return r;
}

extern "C" object * lean_expr_mk_mvar(object * n);
expr mk_mvar(name const & n) {
    uint64_t h = lean_uint64_mix_hash(17ULL, lean_name_hash(n.raw()));
    uint64_t d = pack_expr_data(h, 0, 0, 1ULL << 41);
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::MVar), 1, 8);
    lean_ctor_set(o, 0, n.to_obj_arg());
    lean_ctor_set_uint64(o, sizeof(object *), d);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_mvar(n.to_obj_arg()))));
    return r;
}

extern "C" object * lean_expr_mk_const(obj_arg n, obj_arg ls);
expr mk_const(name const & n, levels const & ls) {
    object * n_raw = n.raw();
    object * ls_raw = ls.raw();
    uint64_t lh = 7ULL;
    uint64_t lflags = 0;
    if (!lean_is_scalar(ls_raw)) {
        object * it = ls_raw;
        do {
            object * hd = lean_ctor_get(it, 0);
            uint64_t ld = get_level_data(TO_REF(level, hd));
            lh = lean_uint64_mix_hash(lh, static_cast<uint64_t>(static_cast<uint32_t>(ld)));
            lflags |= ld;
            it = lean_ctor_get(it, 1);
        } while (!lean_is_scalar(it));
        lean_inc_ref(ls_raw);
    }
    uint64_t h = lean_uint64_mix_hash(5ULL, lean_uint64_mix_hash(lean_name_hash(n_raw), lh));
    uint64_t flags = ((lflags >> 32) & 3ULL) << 42;
    uint64_t d = pack_expr_data(h, 0, 0, flags);
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::Const), 2, 8);
    lean_inc(n_raw);
    lean_ctor_set(o, 0, n_raw);
    lean_ctor_set(o, 1, ls_raw);
    lean_ctor_set_uint64(o, 2 * sizeof(object *), d);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_const(n.to_obj_arg(), ls.to_obj_arg()))));
    return r;
}

extern "C" object * lean_expr_mk_app(obj_arg f, obj_arg a);
expr mk_app(expr const & f, expr const & a) {
    object * f_raw = f.raw();
    object * a_raw = a.raw();
    uint64_t d = mk_app_data_inline(get_data(f), get_data(a));
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::App), 2, 8);
    lean_inc_ref(f_raw);
    lean_inc_ref(a_raw);
    lean_ctor_set(o, 0, f_raw);
    lean_ctor_set(o, 1, a_raw);
    lean_ctor_set_uint64(o, 2 * sizeof(object *), d);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_app(f.to_obj_arg(), a.to_obj_arg()))));
    return r;
}

extern "C" object * lean_expr_mk_sort(obj_arg l);
expr mk_sort(level const & l) {
    uint64_t ld = get_level_data(l);
    uint64_t h = lean_uint64_mix_hash(11ULL, static_cast<uint64_t>(static_cast<uint32_t>(ld)));
    uint64_t flags = ((ld >> 32) & 3ULL) << 42;
    uint64_t d = pack_expr_data(h, 0, 0, flags);
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::Sort), 1, 8);
    lean_ctor_set(o, 0, l.to_obj_arg());
    lean_ctor_set_uint64(o, sizeof(object *), d);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_sort(l.to_obj_arg()))));
    return r;
}

static inline expr mk_binding_core(unsigned tag, name const & n, expr const & t, expr const & e, binder_info bi) {
    object * n_raw = n.raw();
    object * t_raw = t.raw();
    object * e_raw = e.raw();
    uint64_t tData = get_data(t);
    uint64_t bData = get_data(e);
    uint32_t d_raw = std::max(get_approx_depth_raw(tData), get_approx_depth_raw(bData)) + 1;
    uint64_t h = lean_uint64_mix_hash(
        static_cast<uint64_t>(d_raw),
        lean_uint64_mix_hash(static_cast<uint64_t>(static_cast<uint32_t>(tData)),
                             static_cast<uint64_t>(static_cast<uint32_t>(bData))));
    uint32_t b_range = get_bvar_range_raw(bData);
    uint32_t range = std::max(get_bvar_range_raw(tData), b_range > 0 ? b_range - 1 : 0u);
    uint64_t d = pack_expr_data(h, range, d_raw, (tData | bData) & (15ULL << 40));
    object * o = lean_alloc_ctor(tag, 3, 9);
    lean_inc(n_raw);
    lean_inc_ref(t_raw);
    lean_inc_ref(e_raw);
    lean_ctor_set(o, 0, n_raw);
    lean_ctor_set(o, 1, t_raw);
    lean_ctor_set(o, 2, e_raw);
    lean_ctor_set_uint64(o, 3 * sizeof(object *), d);
    lean_ctor_set_uint8(o, 3 * sizeof(object *) + sizeof(uint64_t), static_cast<uint8>(bi));
    return expr(o);
}

extern "C" object * lean_expr_mk_lambda(obj_arg n, obj_arg t, obj_arg e, uint8 bi);
expr mk_lambda(name const & n, expr const & t, expr const & e, binder_info bi) {
    expr r = mk_binding_core(static_cast<unsigned>(expr_kind::Lambda), n, t, e, bi);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_lambda(n.to_obj_arg(), t.to_obj_arg(), e.to_obj_arg(), static_cast<uint8>(bi)))));
    return r;
}

extern "C" object * lean_expr_mk_forall(obj_arg n, obj_arg t, obj_arg e, uint8 bi);
expr mk_pi(name const & n, expr const & t, expr const & e, binder_info bi) {
    expr r = mk_binding_core(static_cast<unsigned>(expr_kind::Pi), n, t, e, bi);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_forall(n.to_obj_arg(), t.to_obj_arg(), e.to_obj_arg(), static_cast<uint8>(bi)))));
    return r;
}

static name * g_default_name = nullptr;
expr mk_arrow(expr const & t, expr const & e) {
    return mk_pi(*g_default_name, t, e, mk_binder_info());
}

extern "C" object * lean_expr_mk_let(object * n, object * t, object * v, object * b, uint8 nondep);
expr mk_let(name const & n, expr const & t, expr const & v, expr const & b, bool nondep) {
    object * n_raw = n.raw();
    object * t_raw = t.raw();
    object * v_raw = v.raw();
    object * b_raw = b.raw();
    uint64_t tData = get_data(t);
    uint64_t vData = get_data(v);
    uint64_t bData = get_data(b);
    uint32_t d_raw = std::max(std::max(get_approx_depth_raw(tData), get_approx_depth_raw(vData)),
                              get_approx_depth_raw(bData)) + 1;
    uint64_t h = lean_uint64_mix_hash(
        static_cast<uint64_t>(d_raw),
        lean_uint64_mix_hash(
            static_cast<uint64_t>(static_cast<uint32_t>(tData)),
            lean_uint64_mix_hash(static_cast<uint64_t>(static_cast<uint32_t>(vData)),
                                 static_cast<uint64_t>(static_cast<uint32_t>(bData)))));
    uint32_t b_range = get_bvar_range_raw(bData);
    uint32_t range = std::max(std::max(get_bvar_range_raw(tData), get_bvar_range_raw(vData)),
                              b_range > 0 ? b_range - 1 : 0u);
    uint64_t d = pack_expr_data(h, range, d_raw, (tData | vData | bData) & (15ULL << 40));
    object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::Let), 4, 9);
    lean_inc(n_raw);
    lean_inc_ref(t_raw);
    lean_inc_ref(v_raw);
    lean_inc_ref(b_raw);
    lean_ctor_set(o, 0, n_raw);
    lean_ctor_set(o, 1, t_raw);
    lean_ctor_set(o, 2, v_raw);
    lean_ctor_set(o, 3, b_raw);
    lean_ctor_set_uint64(o, 4 * sizeof(object *), d);
    lean_ctor_set_uint8(o, 4 * sizeof(object *) + sizeof(uint64_t), nondep ? 1 : 0);
    expr r(o);
    lean_assert(get_data(r) == get_data(expr(lean_expr_mk_let(n.to_obj_arg(), t.to_obj_arg(), v.to_obj_arg(), b.to_obj_arg(), nondep))));
    return r;
}

static expr * g_Prop  = nullptr;
static expr * g_Type0 = nullptr;
expr mk_Prop() { return *g_Prop; }
expr mk_Type() { return *g_Type0; }

// =======================================
// Auxiliary constructors and accessors

expr mk_app(expr const & f, unsigned num_args, expr const * args) {
    if (num_args == 0) return f;
    object * r = f.raw();
    lean_inc_ref(r);
    uint64_t rData = get_data(f);
    for (unsigned i = 0; i < num_args; i++) {
        object * a_raw = args[i].raw();
        rData = mk_app_data_inline(rData, get_data(args[i]));
        object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::App), 2, 8);
        lean_inc_ref(a_raw);
        lean_ctor_set(o, 0, r);
        lean_ctor_set(o, 1, a_raw);
        lean_ctor_set_uint64(o, 2 * sizeof(object *), rData);
        r = o;
    }
    return expr(r);
}

expr mk_app(unsigned num_args, expr const * args) {
    lean_assert(num_args >= 2);
    return mk_app(args[0], num_args - 1, args + 1);
}

expr mk_app(expr const & f, list<expr> const & args) {
    buffer<expr> _args;
    to_buffer(args, _args);
    return mk_app(f, _args);
}

expr mk_rev_app(expr const & f, unsigned num_args, expr const * args) {
    if (num_args == 0) return f;
    object * r = f.raw();
    lean_inc_ref(r);
    uint64_t rData = get_data(f);
    unsigned i = num_args;
    while (i > 0) {
        --i;
        object * a_raw = args[i].raw();
        rData = mk_app_data_inline(rData, get_data(args[i]));
        object * o = lean_alloc_ctor(static_cast<unsigned>(expr_kind::App), 2, 8);
        lean_inc_ref(a_raw);
        lean_ctor_set(o, 0, r);
        lean_ctor_set(o, 1, a_raw);
        lean_ctor_set_uint64(o, 2 * sizeof(object *), rData);
        r = o;
    }
    return expr(r);
}

expr mk_rev_app(unsigned num_args, expr const * args) {
    lean_assert(num_args >= 2);
    return mk_rev_app(args[num_args - 1], num_args - 1, args);
}

expr const & get_app_args(expr const & e, buffer<expr> & args) {
    unsigned sz = args.size();
    expr const * it = &e;
    while (is_app(*it)) {
        args.push_back(app_arg(*it));
        it = &(app_fn(*it));
    }
    std::reverse(args.begin() + sz, args.end());
    return *it;
}

expr const & get_app_args_at_most(expr const & e, unsigned num, buffer<expr> & args) {
    unsigned sz = args.size();
    expr const * it = &e;
    unsigned i = 0;
    while (is_app(*it)) {
        if (i == num)
            break;
        args.push_back(app_arg(*it));
        it = &(app_fn(*it));
        i++;
    }
    std::reverse(args.begin() + sz, args.end());
    return *it;
}

expr const & get_app_rev_args(expr const & e, buffer<expr> & args) {
    expr const * it = &e;
    while (is_app(*it)) {
        args.push_back(app_arg(*it));
        it = &(app_fn(*it));
    }
    return *it;
}

expr const & get_app_fn(expr const & e) {
    expr const * it = &e;
    while (is_app(*it)) {
        it = &(app_fn(*it));
    }
    return *it;
}

unsigned get_app_num_args(expr const & e) {
    expr const * it = &e;
    unsigned n = 0;
    while (is_app(*it)) {
        it = &(app_fn(*it));
        n++;
    }
    return n;
}

bool is_arrow(expr const & t) {
    if (!is_pi(t)) return false;
    if (has_loose_bvars(t)) {
        return !has_loose_bvar(binding_body(t), 0);
    } else {
        lean_assert(has_loose_bvars(binding_body(t)) == has_loose_bvar(binding_body(t), 0));
        return !has_loose_bvars(binding_body(t));
    }
}

bool is_default_var_name(name const & n) {
    return n == *g_default_name;
}

extern "C" uint8 lean_expr_is_have(object * e);
bool let_nondep_core(expr const & e) {
    lean_assert(is_let(e));
    return lean_expr_is_have(e.to_obj_arg());
}

// =======================================
// Update

expr update_mdata(expr const & e, expr const & t) {
    if (!is_eqp(mdata_expr(e), t))
        return mk_mdata(mdata_data(e), t);
    else
        return e;
}

expr update_proj(expr const & e, expr const & t) {
    if (!is_eqp(proj_expr(e), t))
        return mk_proj(proj_sname(e), proj_idx(e), t);
    else
        return e;
}

expr update_app(expr const & e, expr const & new_fn, expr const & new_arg) {
    if (!is_eqp(app_fn(e), new_fn) || !is_eqp(app_arg(e), new_arg))
        return mk_app(new_fn, new_arg);
    else
        return e;
}

expr update_binding(expr const & e, expr const & new_domain, expr const & new_body) {
    if (!is_eqp(binding_domain(e), new_domain) || !is_eqp(binding_body(e), new_body))
        return mk_binding(e.kind(), binding_name(e), new_domain, new_body, binding_info(e));
    else
        return e;
}

expr update_binding(expr const & e, expr const & new_domain, expr const & new_body, binder_info bi) {
    if (!is_eqp(binding_domain(e), new_domain) || !is_eqp(binding_body(e), new_body) || bi != binding_info(e))
        return mk_binding(e.kind(), binding_name(e), new_domain, new_body, bi);
    else
        return e;
}

expr update_sort(expr const & e, level const & new_level) {
    if (!is_eqp(sort_level(e), new_level))
        return mk_sort(new_level);
    else
        return e;
}

expr update_const(expr const & e, levels const & new_levels) {
    if (!is_eqp(const_levels(e), new_levels))
        return mk_const(const_name(e), new_levels);
    else
        return e;
}

expr update_let(expr const & e, expr const & new_type, expr const & new_value, expr const & new_body) {
    if (!is_eqp(let_type(e), new_type) || !is_eqp(let_value(e), new_value) || !is_eqp(let_body(e), new_body))
        return mk_let(let_name(e), new_type, new_value, new_body, let_nondep(e));
    else
        return e;
}

extern "C" object * lean_expr_consume_type_annotations(obj_arg e);

expr consume_type_annotations(expr const & e) { return expr(lean_expr_consume_type_annotations(e.to_obj_arg())); }

// =======================================
// Loose bound variable management

static bool has_loose_bvars_in_domain(expr const & b, unsigned vidx, bool strict) {
    if (is_pi(b)) {
        if (has_loose_bvar(binding_domain(b), vidx)) {
            if (is_explicit(binding_info(b))) {
                return true;
            } else if (has_loose_bvars_in_domain(binding_body(b), 0, strict)) {
                // "Transitivity": vidx occurs in current implicit argument, so we search for current argument in the body.
                return true;
            }
        }
        // finally we search for vidx in the body
        return has_loose_bvars_in_domain(binding_body(b), vidx+1, strict);
    } else if (!strict) {
        return has_loose_bvar(b, vidx);
    } else {
        return false;
    }
}

bool has_loose_bvar(expr const & e, unsigned i) {
    if (i >= get_loose_bvar_range(e))
        return false;
    if (is_bvar(e))
        return bvar_idx(e) == i;
    bool found = false;
    for_each_pruned(e, [&](expr const & m, unsigned offset) {
            if (is_var(m)) {
                unsigned n_i = i + offset;
                nat const & vidx = bvar_idx(m);
                if (LEAN_LIKELY(vidx.is_small())) {
                    if (vidx.get_small_value() == n_i)
                        found = true;
                } else if (vidx == n_i) {
                    found = true;
                }
            }
            return !found;
        }, [&](expr const & m, unsigned offset) {
            if (found) return true;
            unsigned n_i = i + offset;
            return n_i < i || n_i >= get_loose_bvar_range(m);
        });
    return found;
}

extern "C" LEAN_EXPORT uint8 lean_expr_has_loose_bvar(b_obj_arg e, b_obj_arg i) {
    if (!lean_is_scalar(i))
        return false;
    return has_loose_bvar(TO_REF(expr, e), lean_unbox(i));
}

expr lower_loose_bvars(expr const & e, unsigned s, unsigned d) {
    if (d == 0 || s >= get_loose_bvar_range(e))
        return e;
    lean_assert(s >= d);
    if (is_bvar(e)) {
        nat const & vidx = bvar_idx(e);
        if (LEAN_LIKELY(vidx.is_small()))
            return mk_bvar(static_cast<unsigned>(vidx.get_small_value() - d));
        return mk_bvar(vidx - nat(d));
    }
    return replace_pruned(e, [s, d](expr const & m, unsigned offset) -> optional<expr> {
            if (is_bvar(m)) {
                unsigned s1 = s + offset;
                nat const & vidx = bvar_idx(m);
                if (LEAN_LIKELY(vidx.is_small())) {
                    size_t v = vidx.get_small_value();
                    if (v >= s1) {
                        lean_assert(v >= offset + d);
                        return some_expr(mk_bvar(static_cast<unsigned>(v - d)));
                    }
                } else if (vidx >= s1) {
                    lean_assert(vidx >= offset + d);
                    return some_expr(mk_bvar(vidx - nat(d)));
                }
            }
            return none_expr();
        }, [s](expr const & m, unsigned offset) {
            unsigned s1 = s + offset;
            return s1 < s || s1 >= get_loose_bvar_range(m);
        });
}

expr lower_loose_bvars(expr const & e, unsigned d) {
    return lower_loose_bvars(e, d, d);
}

extern "C" LEAN_EXPORT object * lean_expr_lower_loose_bvars(b_obj_arg e, b_obj_arg s, b_obj_arg d) {
    if (!lean_is_scalar(s) || !lean_is_scalar(d) || lean_unbox(s) < lean_unbox(d)) {
        lean_inc(e);
        return e;
    }
    return lower_loose_bvars(TO_REF(expr, e), lean_unbox(s), lean_unbox(d)).steal();
}

expr lift_loose_bvars(expr const & e, unsigned s, unsigned d) {
    if (d == 0 || s >= get_loose_bvar_range(e))
        return e;
    if (is_bvar(e)) {
        nat const & vidx = bvar_idx(e);
        if (LEAN_LIKELY(vidx.is_small())) {
            size_t v = vidx.get_small_value();
            if (LEAN_LIKELY(v <= std::numeric_limits<unsigned>::max() - d))
                return mk_bvar(static_cast<unsigned>(v + d));
        }
        return mk_bvar(vidx + nat(d));
    }
    return replace_pruned(e, [s, d](expr const & m, unsigned offset) -> optional<expr> {
            if (is_var(m)) {
                unsigned s1 = s + offset;
                nat const & vidx = bvar_idx(m);
                if (LEAN_LIKELY(vidx.is_small())) {
                    size_t v = vidx.get_small_value();
                    if (v >= s1) {
                        if (LEAN_LIKELY(v <= std::numeric_limits<unsigned>::max() - d))
                            return some_expr(mk_bvar(static_cast<unsigned>(v + d)));
                        return some_expr(mk_bvar(vidx + nat(d)));
                    }
                } else if (vidx >= s1) {
                    return some_expr(mk_bvar(vidx + nat(d)));
                }
            }
            return none_expr();
        }, [s](expr const & m, unsigned offset) {
            unsigned s1 = s + offset;
            return s1 < s || s1 >= get_loose_bvar_range(m);
        });
}

expr lift_loose_bvars(expr const & e, unsigned d) {
    return lift_loose_bvars(e, 0, d);
}

extern "C" LEAN_EXPORT object * lean_expr_lift_loose_bvars(b_obj_arg e, b_obj_arg s, b_obj_arg d) {
    if (!lean_is_scalar(s) || !lean_is_scalar(d)) {
        lean_inc(e);
        return e;
    }
    return lift_loose_bvars(TO_REF(expr, e), lean_unbox(s), lean_unbox(d)).steal();
}

// =======================================
// Implicit argument inference

expr infer_implicit(expr const & t, unsigned num_params, bool strict) {
    if (num_params == 0) {
        return t;
    } else if (is_pi(t)) {
        expr new_body = infer_implicit(binding_body(t), num_params-1, strict);
        if (!is_explicit(binding_info(t))) {
            // argument is already marked as implicit
            return update_binding(t, binding_domain(t), new_body);
        } else if (has_loose_bvars_in_domain(new_body, 0, strict)) {
            return update_binding(t, binding_domain(t), new_body, mk_implicit_binder_info());
        } else {
            return update_binding(t, binding_domain(t), new_body);
        }
    } else {
        return t;
    }
}

expr infer_implicit(expr const & t, bool strict) {
    return infer_implicit(t, std::numeric_limits<unsigned>::max(), strict);
}

// =======================================
// Initialization & Finalization

void initialize_expr() {
    get_dummy();
    g_default_name = new name("a");
    mark_persistent(g_default_name->raw());
    g_Type0        = new expr(mk_sort(mk_level_one()));
    mark_persistent(g_Type0->raw());
    g_Prop         = new expr(mk_sort(mk_level_zero()));
    mark_persistent(g_Prop->raw());
    g_Nat          = new expr(mk_const(name("Nat")));
    mark_persistent(g_Nat->raw());
    g_String       = new expr(mk_const(name("String")));
    mark_persistent(g_String->raw());
    expr * bvars = new expr[NUM_CACHED_BVARS];
    for (unsigned i = 0; i < NUM_CACHED_BVARS; i++) {
        bvars[i] = mk_bvar_alloc(i);
        mark_persistent(bvars[i].raw());
    }
    g_bvars = bvars;
    /* TODO(Leo): add support for builtin constants in the kernel.
       Something similar to what we have in the library directory. */
}

void finalize_expr() {
    delete[] g_bvars;
    g_bvars = nullptr;
    delete g_String;
    g_String = nullptr;
    delete g_Nat;
    g_Nat = nullptr;
    delete g_Prop;
    delete g_Type0;
    delete g_dummy;
    delete g_default_name;
}

// =======================================
// Legacy

optional<expr> has_expr_metavar_strict(expr const & e) {
    if (!has_expr_metavar(e))
        return none_expr();
    optional<expr> r;
    for_each(e, [&](expr const & e) {
            if (r || !has_expr_metavar(e)) return false;
            if (is_metavar_app(e)) { r = e; return false; }
            return true;
        });
    return r;
}
}
