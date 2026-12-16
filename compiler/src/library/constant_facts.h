/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
/* What the unifier asks of imported constants at nearly every step, answered from their declarations without making
   terms. Included by used_constants.cpp.

   Whether a term is a proof (`Lean.Meta.isProofQuick`) follows from the type of its head. Lean instantiates that type
   at the head's universes, at each step, to see whether it ends in a proposition, which for most constants does not
   depend on them. For a projection it infers the type of the field, though the structure's declaration tells that a
   field holds data. And what is known of a function's arguments (`Lean.Meta.FunInfo`) depends on its universes only in
   which arguments are proofs, for most functions not at all.

   Each thread keeps the answers that hold for all universes. The constants and their names are those of an imported
   environment, which is never changed and is freed only with its region. */
#include <atomic>
#include <memory>
#include <vector>
#include "library/meta_objects.h"
#include "kernel/declaration.h"

namespace lean {
namespace constant_facts {
using namespace meta_objects;

/* Answers about a term: `LBool`'s three, `by_type` for `no` where Lean infers the type of the term to find it, and
   `ask` where Lean is to answer. `unkept` stands in the tables for none. */
enum answer : uint8_t { no = 0, yes = 1, undef = 2, ask = 3, by_type = 4, unkept = 15 };

// The field of `Lean.MetavarContext` that holds the declarations of metavariables, and their type in those; the
// declarations of a local context; the field `importRealizationCtx?` of `Lean.Environment`.
enum { mctx_decls = 5, mvar_decl_type = 2, lctx_decls = 0, env_realization_ctx = 5 };

/* What the steps answered here allocate in Lean, on average over Mathlib's proofs: `isProofQuick` of an application of
   a constant, and of anything else, what inferring a type and testing it takes on top, of an application of a constant
   and of a structure's field, and a `FunInfo`. */
enum { work_constant = 14, work_other = 5, work_argument = 46, work_field = 133, work_fun_info = 36 };

/* The universes that a constant's type is read at: `m_ls`, which are over those of `m_outer`, or the question's where
   that is `nullptr`. */
struct universes {
    names const & m_ps;
    levels const & m_ls;
    universes const * m_outer = nullptr;
    // The level that the parameter `p` stands for, or `nullptr`.
    level const * find(name const & p) const {
        names const * ps = &m_ps;
        levels const * ls = &m_ls;
        for (; !is_nil(*ps) && !is_nil(*ls); ps = &tail(*ps), ls = &tail(*ls))
            if (head(*ps) == p) return &head(*ls);
        return nullptr;
    }
};

static bool has_length(levels const & ls, uint32_t n) {
    levels const * l = &ls;
    for (; n > 0 && !is_nil(*l); n--) l = &tail(*l);
    return n == 0 && is_nil(*l);
}

/* A copy of `o`, which is made of constructors, arrays and small numbers, for this thread alone. What Lean realizes is
   shared between threads, so that each use of it counts references atomically. */
static object * copy_for_thread(b_obj_arg o) {
    if (lean_is_scalar(o)) return o;
    if (lean_is_array(o)) {
        size_t n = lean_array_size(o);
        object * r = lean_alloc_array(n, n);
        for (size_t i = 0; i < n; i++) lean_array_set_core(r, i, copy_for_thread(lean_array_get_core(o, i)));
        lean_array_set_size(r, n);
        return r;
    }
    if (!lean_is_ctor(o)) return hold(o);
    unsigned n = lean_ctor_num_objs(o);
    size_t scalars = lean_object_byte_size(o) - sizeof(lean_ctor_object) - n * sizeof(void *);
    object * r = lean_alloc_ctor(lean_obj_tag(o), n, scalars);
    for (unsigned i = 0; i < n; i++) lean_ctor_set(r, i, copy_for_thread(lean_ctor_get(o, i)));
    memcpy(lean_ctor_scalar_cptr(r), lean_ctor_scalar_cptr(o), scalars);
    return r;
}

/* A sequence that only grows and never moves its elements: a reference to one stands while others are added. */
template<typename T> class steady {
    static constexpr unsigned g_bits = 10;
    static constexpr size_t g_chunk = 1 << g_bits;
    std::vector<std::unique_ptr<T[]>> m_chunks;
    size_t m_size = 0;
public:
    size_t size() const { return m_size; }
    T & operator[](size_t i) const { return m_chunks[i >> g_bits][i & (g_chunk - 1)]; }
    void grow(size_t n) {
        while (m_chunks.size() * g_chunk < n) m_chunks.emplace_back(new T[g_chunk]());
        m_size = std::max(m_size, n);
    }
    void push_back(T const & x) { grow(m_size + 1); (*this)[m_size - 1] = x; }
    void clear() { m_chunks.clear(); m_size = 0; }
};

/* The imported constants that a thread has asked about, by number, with what it knows of them. */
class table {
    static constexpr size_t g_places = 1 << 13, g_answers = 1 << 13, g_fun_infos = 1 << 12;
    static constexpr unsigned g_shift = 64 - 13;
    struct constant { object * m_info; uint64_t m_proofs; uint32_t m_num_universes; };
    struct kept { uint64_t m_key; uint32_t m_answer; };
    struct held { uint64_t m_key = 0; object * m_object = nullptr; };
    object * m_map;                       // the imported constants: persistent
    uint64_t m_number;                    // no other table of the process has it, before or after
    object * m_realizations = nullptr;    // `Environment.importRealizationCtx?`, which the `FunInfo`s were realized in
    steady<constant> m_constants;
    std::vector<uint32_t> m_index = std::vector<uint32_t>(1 << 10, none);
    std::vector<kept> m_answers = std::vector<kept>(g_answers, kept{0, unkept});
    std::vector<held> m_fun_infos = std::vector<held>(g_fun_infos);

    static size_t slot(uint64_t key) { return (key * 0x9E3779B97F4A7C15ull) >> g_shift; }
    object * name_of(uint32_t id) const { return info(id).get_name().raw(); }
    void grow() {
        std::vector<uint32_t> next(m_index.size() * 2, none);
        for (uint32_t id = 0; id < m_constants.size(); id++) {
            size_t i = lean_name_hash(name_of(id)) & (next.size() - 1);
            while (next[i] != none) i = (i + 1) & (next.size() - 1);
            next[i] = id;
        }
        m_index.swap(next);
    }
    uint32_t find_by_hash(object * n) {
        size_t i = lean_name_hash(n) & (m_index.size() - 1);
        for (; m_index[i] != none; i = (i + 1) & (m_index.size() - 1))
            if (same_name(name_of(m_index[i]), n)) return m_index[i];
        uncounted u;
        lean_inc(m_map); lean_inc(n);
        object * r = lean_turbo_imported_const_get_core(m_map, n);
        if (lean_is_scalar(r)) return none;
        object * info = lean_ctor_get(r, 0);
        bool ok = lean_is_persistent(info);
        lean_dec(r);
        if (!ok || m_constants.size() >= (1 << 20)) return none;
        uint32_t id = static_cast<uint32_t>(m_constants.size());
        uint32_t universes = static_cast<uint32_t>(TO_REF(constant_info, info).get_num_lparams());
        m_constants.push_back({info, ~uint64_t(0), universes});
        m_index[i] = id;
        if (m_constants.size() * 2 > m_index.size()) grow();
        return id;
    }
public:
    static constexpr uint32_t none = UINT32_MAX;
    // A constant as a name leads to it, with the answers known of it applied to 0, 1, … 15 arguments, 4 bits each.
    struct place { object * m_name; uint64_t m_proofs; uint32_t m_id; uint32_t m_num_universes; };
private:
    std::vector<place> m_places = std::vector<place>(g_places, place{nullptr, 0, 0, 0});
    place m_other;
public:
    explicit table(object * map) : m_map(map) { static std::atomic<uint64_t> g_number(0); m_number = ++g_number; }
    object * map() const { return m_map; }
    uint64_t number() const { return m_number; }

    // The imported constant named `n`, or `nullptr`. It stands until the next call.
    place const * find(name const & n) {
        object * o = n.raw();
        if (lean_is_scalar(o)) return nullptr;
        // The address of a name that is not persistent may be another's later.
        bool persistent = lean_is_persistent(o);
        place & p = persistent ? m_places[slot(reinterpret_cast<uint64_t>(o))] : m_other;
        if (LEAN_LIKELY(persistent && p.m_name == o)) return &p;
        uint32_t id = find_by_hash(o);
        if (id == none) return nullptr;
        p = {o, m_constants[id].m_proofs, id, m_constants[id].m_num_universes};
        return &p;
    }
    constant_info const & info(uint32_t id) const { return TO_REF(constant_info, m_constants[id].m_info); }
    void keep_proof(name const & n, uint32_t id, size_t args, answer a) {
        uint64_t & known = m_constants[id].m_proofs;
        known &= ~(static_cast<uint64_t>(unkept ^ a) << (4 * args));
        if (!lean_is_persistent(n.raw())) return;
        place & p = m_places[slot(reinterpret_cast<uint64_t>(n.raw()))];
        if (p.m_name == n.raw()) p.m_proofs = known;
    }

    static uint64_t key(unsigned kind, uint32_t id, size_t a, size_t b) {
        return (static_cast<uint64_t>(id) << 32) | (static_cast<uint64_t>(a) << 16) | (static_cast<uint64_t>(b) << 4) |
            kind;
    }
    bool known(uint64_t key, uint32_t & a) const {
        kept const & k = m_answers[slot(key)];
        a = k.m_answer;
        return k.m_key == key;
    }
    void keep(uint64_t key, uint32_t a) { m_answers[slot(key)] = {key, a}; }

    // What Lean realizes of the arguments of a constant in the imports' environment, wrapped in `some`, or `nullptr`.
    object * fun_info(uint64_t key) const {
        held const & h = m_fun_infos[slot(key) & (g_fun_infos - 1)];
        return h.m_key == key ? h.m_object : nullptr;
    }
    void keep_fun_info(uint64_t key, b_obj_arg info) {
        uncounted u;
        held & h = m_fun_infos[slot(key) & (g_fun_infos - 1)];
        drop(h.m_object);
        h.m_key = key;
        h.m_object = lean_alloc_ctor(1, 1, 0);
        lean_ctor_set(h.m_object, 0, copy_for_thread(info));
    }
    // Whether `env` realizes values for imported constants in the environment that the kept ones were realized in.
    bool same_realizations(b_obj_arg env) {
        object * r = lean_ctor_get(env, env_realization_ctx);
        if (LEAN_UNLIKELY(r != m_realizations)) {
            release();
            m_realizations = hold(r);
        }
        return !lean_is_scalar(r);
    }
    void release() {
        for (held & h : m_fun_infos) { drop(h.m_object); h.m_key = 0; }
        drop(m_realizations);
    }
};

/* Answers one question, as the functions of InferType.lean named beside each part do. */
class reader {
    enum {
        field_kind = 1, type_kind = 2, field_type_kind = 3, argument_kind = 4, fun_info_kind = 5, fun_info_at_kind = 6
    };
    static constexpr size_t g_max_args = (1 << 12) - 1, g_max_universes = 12;
    table & m_table;
    b_obj_arg m_lctx, m_mctx;
    bool m_read_universes = false;                  // whether an answer took what a universe of the question is
    std::vector<expr const *> & m_binders;          // the types of the binders that are passed, or arguments

    // `isAlwaysZero` of `l`, its metavariables replaced by their values.
    bool always_zero(level const & l, universes const * us) {
        switch (l.kind()) {
        case level_kind::Zero: return true;
        case level_kind::Succ: return false;
        case level_kind::Max: return always_zero(level_lhs(l), us) && always_zero(level_rhs(l), us);
        case level_kind::IMax: return always_zero(level_rhs(l), us);
        case level_kind::Param: {
            if (us == nullptr) return false;
            level const * v = us->find(param_id(l));
            if (v == nullptr) return false;
            if (us->m_outer == nullptr) m_read_universes = true;
            return always_zero(*v, us->m_outer);
        }
        case level_kind::MVar: {
            object * v = meta_objects::find(lean_ctor_get(m_mctx, mctx_level_values), mvar_id(l).raw());
            return v && always_zero(TO_REF(level, v), nullptr);
        }
        }
        lean_unreachable();
    }
    // `Level.isNeverZero` of `l`.
    bool never_zero(level const & l, universes const * us) {
        switch (l.kind()) {
        case level_kind::Zero: case level_kind::MVar: return false;
        case level_kind::Succ: return true;
        case level_kind::Max: return never_zero(level_lhs(l), us) || never_zero(level_rhs(l), us);
        case level_kind::IMax: return never_zero(level_rhs(l), us);
        case level_kind::Param: {
            if (us == nullptr) return false;
            level const * v = us->find(param_id(l));
            if (v == nullptr) return false;
            if (us->m_outer == nullptr) m_read_universes = true;
            return never_zero(*v, us->m_outer);
        }
        }
        lean_unreachable();
    }

    // The type of the constant `c`, and the parameters that stand for its universes there.
    bool constant_type(expr const & c, expr const *& type, names const *& ps) {
        table::place const * p = m_table.find(const_name(c));
        if (!p || !has_length(const_levels(c), p->m_num_universes)) return false;
        constant_info const & info = m_table.info(p->m_id);
        type = &info.get_type();
        ps = &info.get_lparams();
        return true;
    }
    expr const * fvar_type(expr const & e) {
        object * d = meta_objects::find(lean_ctor_get(m_lctx, lctx_decls), fvar_name(e).raw());
        return d ? &decl_type(d) : nullptr;
    }
    expr const * mvar_type(expr const & e) {
        object * d = meta_objects::find(lean_ctor_get(m_mctx, mctx_decls), mvar_name(e).raw());
        return d ? &expr_field(d, mvar_decl_type) : nullptr;
    }
    static size_t bvar_place(expr const & e) {
        nat const & i = bvar_idx(e);
        return i.is_small() ? i.get_small_value() : SIZE_MAX;
    }

    // `isArrowProp`
    answer arrow_prop(expr const * t, size_t n, universes const * us) {
        while (true) {
            switch (t->kind()) {
            case expr_kind::Sort: return n != 0 ? undef : always_zero(sort_level(*t), us) ? yes : no;
            case expr_kind::Pi: if (n == 0) return no; n--; t = &binding_body(*t); break;
            case expr_kind::Let: t = &let_body(*t); break;
            case expr_kind::MData: t = &mdata_expr(*t); break;
            default: return undef;
            }
        }
    }
    // What it says of the type of the head `f`.
    answer arrow_prop_head(expr const & f, size_t n, universes const * us) {
        expr const * t;
        switch (f.kind()) {
        case expr_kind::Const: {
            names const * ps;
            if (!constant_type(f, t, ps)) return ask;
            universes at{*ps, const_levels(f), us};
            return arrow_prop(t, n, &at);
        }
        case expr_kind::FVar: t = fvar_type(f); break;
        case expr_kind::MVar: t = mvar_type(f); break;
        default: return undef;
        }
        return t ? arrow_prop(t, n, nullptr) : ask;
    }
    // `isPropQuick`, and `isPropQuickApp` below an application
    answer prop_quick(expr const * e, universes const * us) {
        while (true) {
            switch (e->kind()) {
            case expr_kind::Lit: case expr_kind::Sort: case expr_kind::Lambda: return no;
            case expr_kind::Let: e = &let_body(*e); break;
            case expr_kind::Pi: e = &binding_body(*e); break;
            case expr_kind::MData: e = &mdata_expr(*e); break;
            case expr_kind::Const: case expr_kind::FVar: case expr_kind::MVar: return arrow_prop_head(*e, 0, us);
            case expr_kind::App: return prop_quick_app(&app_fn(*e), 1, us);
            default: return undef;
            }
        }
    }
    answer prop_quick_app(expr const * f, size_t n, universes const * us) {
        while (true) {
            switch (f->kind()) {
            case expr_kind::App: f = &app_fn(*f); n++; break;
            case expr_kind::MData: f = &mdata_expr(*f); break;
            case expr_kind::Let: f = &let_body(*f); break;
            case expr_kind::Lambda: if (n == 0) return no; f = &binding_body(*f); n--; break;
            default: return arrow_prop_head(*f, n, us);
            }
        }
    }

    // `isArrowProposition'.checkProp`, at the question's universes.
    answer check_prop(expr const * t, universes const * us) {
        while (is_out_param(*t)) t = &app_arg(*t);
        if (!is_sort(*t)) return undef;
        level const & l = sort_level(*t);
        if (never_zero(l, us)) return no;
        if (l.kind() == level_kind::Zero) return yes;
        if (us == nullptr) return undef;
        level const * v = l.kind() == level_kind::Param ? us->find(param_id(l)) : nullptr;
        // What Lean makes of another level at these universes may be zero without being written so.
        if (v == nullptr) return ask;
        return v->kind() == level_kind::Zero ? yes : undef;   // `never_zero` has noted that this depends on them
    }
    static bool is_out_param(expr const & t) {
        return is_app(t) && is_const(app_fn(t)) && const_name(app_fn(t)) == *g_out_param;
    }
    // `isArrowProposition`
    answer arrow_proposition(expr const * t, size_t n, universes const * us) {
        m_binders.clear();
        while (true) {
            if (is_pi(*t) && n > 0) { m_binders.push_back(&binding_domain(*t)); t = &binding_body(*t); n--; }
            else if (is_let(*t)) { m_binders.push_back(&let_type(*t)); t = &let_body(*t); }
            else if (is_mdata(*t)) t = &mdata_expr(*t);
            else if (n != 0) return undef;
            else if (is_bvar(*t)) {
                size_t i = bvar_place(*t);
                return i < m_binders.size() ? check_prop(m_binders[m_binders.size() - 1 - i], us) : undef;
            } else return prop_quick(t, us);
        }
    }

    answer proof_head(expr const & f, size_t n) {
        expr const * t;
        switch (f.kind()) {
        case expr_kind::Const: {
            table::place const * p = m_table.find(const_name(f));
            if (!p || !has_length(const_levels(f), p->m_num_universes)) return ask;
            if (LEAN_LIKELY(n < 16)) {
                answer a = static_cast<answer>((p->m_proofs >> (4 * n)) & 15);
                if (LEAN_LIKELY(a != unkept)) return a;
            }
            uint32_t id = p->m_id;
            constant_info const & info = m_table.info(id);
            universes us{info.get_lparams(), const_levels(f)};
            m_read_universes = false;
            answer a = arrow_proposition(&info.get_type(), n, &us);
            if (n < 16 && !m_read_universes && a != ask) m_table.keep_proof(const_name(f), id, n, a);
            return a;
        }
        case expr_kind::FVar: t = fvar_type(f); break;
        case expr_kind::MVar: t = mvar_type(f); break;
        case expr_kind::Proj: return field_head(f, n);
        default: return undef;
        }
        return t ? arrow_proposition(t, n, nullptr) : ask;
    }

    /* `e`, the constant `c` applied to `n` arguments, whose type is one of these, as `Subtype.val x : α`, or an
       argument applied to others, as `DFunLike.coe f x : β x`, where Lean infers the type to see whether that is a
       proposition. `by_type` where the argument says that it is none, else `undef`. */
    answer proof_by_argument(expr const & e, expr const & c, size_t n) {
        table::place const * p = m_table.find(const_name(c));
        if (!p || n > g_max_args) return undef;
        uint32_t id = p->m_id, a;
        uint64_t key = table::key(argument_kind, id, n, 0);
        if (!m_table.known(key, a)) m_table.keep(key, a = argument_of(&m_table.info(id).get_type(), n));
        if (a == table::none) return undef;
        size_t i = a >> 16, args = a & 0xFFFF;
        expr const * f = &e;
        auto at_app = [&]() { while (is_mdata(*f)) f = &mdata_expr(*f); return is_app(*f); };
        for (size_t skip = n - 1 - i; skip > 0; skip--) { if (!at_app()) return undef; f = &app_fn(*f); }
        if (!at_app()) return undef;
        f = &app_arg(*f);
        for (; args > 0 && is_lambda(*f); args--) f = &binding_body(*f);
        return (args > 0 ? prop_quick_app(f, args, nullptr) : prop_quick(f, nullptr)) == no ? by_type : undef;
    }
    /* The argument that something of the type `t` has as its type when applied to `n` arguments: its place, and in the
       lower half the number of arguments that it is applied to there. */
    static uint32_t argument_of(expr const * t, size_t n) {
        size_t i = 0, args = 0;
        while (i < n || is_mdata(*t)) {
            if (is_mdata(*t)) t = &mdata_expr(*t);
            else if (is_pi(*t)) { t = &binding_body(*t); i++; }
            else return table::none;
        }
        while (is_app(*t)) { t = &app_fn(*t); args++; }
        size_t place = is_bvar(*t) ? bvar_place(*t) : SIZE_MAX;
        return place < n && args < 0xFFFF ? static_cast<uint32_t>(((n - 1 - place) << 16) | args) : table::none;
    }

    /* A field of a structure, applied to `n` arguments: Lean infers the type to see whether that is a proposition.
       `by_type` where the structure's declaration says that it never is one, and the term that is projected is declared
       to be such a structure, so that Lean finds the type; else `undef`. */
    answer field_head(expr const & p, size_t n) {
        table::place const * s = m_table.find(proj_sname(p));
        nat const & i = proj_idx(p);
        if (!s || !i.is_small() || i.get_small_value() > g_max_args || n > g_max_args) return undef;
        uint32_t id = s->m_id, a;
        uint64_t key = table::key(field_kind, id, i.get_small_value(), n);
        if (!m_table.known(key, a)) {
            expr const * t = field_type(id, i.get_small_value());
            m_table.keep(key, a = t && holds_data(t, n) ? no : undef);
        }
        return a == no && is_declared_as(&proj_expr(p), id) ? by_type : undef;
    }
    // The type of the field `i` of the structure `id` in its constructor, whose parameters and fields before it are
    // left in `m_binders`, or `nullptr`.
    expr const * field_type(uint32_t id, size_t i) {
        constant_info const & info = m_table.info(id);
        if (!info.is_inductive()) return nullptr;
        inductive_val const & s = info.to_inductive_val();
        if (is_nil(s.get_cnstrs()) || !is_nil(tail(s.get_cnstrs()))) return nullptr;
        table::place const * mk = m_table.find(head(s.get_cnstrs()));
        if (!mk) return nullptr;
        expr const * t = &m_table.info(mk->m_id).get_type();
        m_binders.clear();
        for (size_t skip = s.get_nparams() + i; skip > 0; skip--) {
            if (!is_pi(*t)) return nullptr;
            m_binders.push_back(&binding_domain(*t));
            t = &binding_body(*t);
        }
        return is_pi(*t) ? &binding_domain(*t) : nullptr;
    }
    /* Whether something of the type `t`, below `m_binders`, applied to `n` arguments is no proof, whatever the
       universes are and whatever stands for the binders. */
    bool holds_data(expr const * t, size_t n) {
        for (; n > 0; n--) {
            while (is_mdata(*t)) t = &mdata_expr(*t);
            if (!is_pi(*t)) return false;
            m_binders.push_back(&binding_domain(*t));
            t = &binding_body(*t);
        }
        return prop_for_all(t) == no;
    }
    /* Whether the type `t`, below `m_binders`, is a proposition: `yes` and `no` where it is or is not one whatever the
       universes are that the declaration it stands in is used at, else `undef`. */
    answer prop_for_all(expr const * t) {
        while (true) {
            switch (t->kind()) {
            case expr_kind::Sort: return no;
            case expr_kind::MData: t = &mdata_expr(*t); break;
            case expr_kind::Pi: m_binders.push_back(&binding_domain(*t)); t = &binding_body(*t); break;
            case expr_kind::App: case expr_kind::Const: case expr_kind::BVar: {
                size_t n = 0;
                while (is_app(*t)) { t = &app_fn(*t); n++; }
                if (is_const(*t)) {
                    expr const * type;
                    names const * ps;
                    if (!constant_type(*t, type, ps)) return undef;
                    universes us{*ps, const_levels(*t)};
                    return sort_for_all(type, n, &us);
                }
                if (!is_bvar(*t) || bvar_place(*t) >= m_binders.size()) return undef;
                return sort_for_all(m_binders[m_binders.size() - 1 - bvar_place(*t)], n, nullptr);
            }
            default: return undef;
            }
        }
    }
    /* The same of something whose type is `t`, applied to `n` arguments: from the sort that `t` ends in. The levels
       `us` are over the parameters of the declaration that is read, which stand for any. */
    answer sort_for_all(expr const * t, size_t n, universes const * us) {
        while (is_mdata(*t) || is_out_param(*t) || (n > 0 && is_pi(*t))) {
            if (is_pi(*t)) { t = &binding_body(*t); n--; }
            else t = is_mdata(*t) ? &mdata_expr(*t) : &app_arg(*t);
        }
        if (n > 0 || !is_sort(*t)) return undef;
        bool least = positive(sort_level(*t), us, false), most = positive(sort_level(*t), us, true);
        return least ? no : most ? undef : yes;
    }
    // Whether `l` is not zero where the parameters that stand for any level all are (`large`) or all are zero.
    static bool positive(level const & l, universes const * us, bool large) {
        switch (l.kind()) {
        case level_kind::Zero: return false;
        case level_kind::Succ: return true;
        case level_kind::Max: return positive(level_lhs(l), us, large) || positive(level_rhs(l), us, large);
        case level_kind::IMax: return positive(level_rhs(l), us, large);
        case level_kind::Param: {
            level const * v = us ? us->find(param_id(l)) : nullptr;
            return v ? positive(*v, nullptr, large) : large;
        }
        case level_kind::MVar: return large;
        }
        lean_unreachable();
    }

    // The constant that the type `t`, applied to `n` arguments, is written as an application of, or `none`.
    uint32_t written_as(expr const * t, size_t n) {
        while (true) {
            if (is_mdata(*t)) t = &mdata_expr(*t);
            else if (n > 0 && is_pi(*t)) { t = &binding_body(*t); n--; }
            else break;
        }
        if (n > 0) return table::none;
        while (is_app(*t)) t = &app_fn(*t);
        table::place const * p = is_const(*t) ? m_table.find(const_name(*t)) : nullptr;
        return p ? p->m_id : table::none;
    }
    /* Whether the head of `e` is declared with a type that is written as an application of the structure `s`, and so on
       for what that projects: then Lean infers the type of `e`, and that of its fields. */
    bool is_declared_as(expr const * e, uint32_t s) {
        while (true) {
            size_t n = 0;
            for (; is_app(*e) || is_mdata(*e); e = is_app(*e) ? (n++, &app_fn(*e)) : &mdata_expr(*e)) {}
            if (n > g_max_args) return false;
            uint32_t r;
            switch (e->kind()) {
            case expr_kind::Const: {
                table::place const * p = m_table.find(const_name(*e));
                if (!p || !has_length(const_levels(*e), p->m_num_universes)) return false;
                uint32_t id = p->m_id;
                uint64_t key = table::key(type_kind, id, n, 0);
                if (!m_table.known(key, r)) m_table.keep(key, r = written_as(&m_table.info(id).get_type(), n));
                return r == s;
            }
            case expr_kind::FVar: case expr_kind::MVar: {
                expr const * t = is_fvar(*e) ? fvar_type(*e) : mvar_type(*e);
                return t && written_as(t, n) == s;
            }
            case expr_kind::Proj: {
                table::place const * p = m_table.find(proj_sname(*e));
                nat const & i = proj_idx(*e);
                if (!p || !i.is_small() || i.get_small_value() > g_max_args) return false;
                uint32_t id = p->m_id;
                uint64_t key = table::key(field_type_kind, id, i.get_small_value(), n);
                if (!m_table.known(key, r)) {
                    expr const * t = field_type(id, i.get_small_value());
                    m_table.keep(key, r = t ? written_as(t, n) : table::none);
                }
                if (r != s) return false;
                s = id;
                e = &proj_expr(*e);
                break;
            }
            default: return false;
            }
        }
    }

    /* Which of the universes of `fn` are zero, where it has `num` and few: a `FunInfo` depends on them only so, through
       which arguments are proofs. */
    bool zeros(expr const & fn, uint32_t num, size_t & r) {
        if (num > g_max_universes || !has_length(const_levels(fn), num)) return false;
        r = 0;
        size_t i = 0;
        for (level const & l : const_levels(fn)) {
            if (always_zero(l, nullptr)) r |= size_t(1) << i;
            i++;
        }
        return true;
    }
    static size_t num_args(b_obj_arg nargs) {
        if (lean_is_scalar(nargs)) return g_max_args;
        object * n = lean_ctor_get(nargs, 0);
        return lean_is_scalar(n) && lean_unbox(n) < g_max_args ? lean_unbox(n) : SIZE_MAX;
    }

public:
    static name * g_out_param;
    reader(table & t, b_obj_arg lctx, b_obj_arg mctx, std::vector<expr const *> & binders) :
        m_table(t), m_lctx(lctx), m_mctx(mctx), m_binders(binders) {}

    /* What is kept of the arguments of the constant `fn` (`FunInfo`), where its first `nargs?` are asked about. With
       `fixed`, only what holds whatever its universe metavariables are assigned: Lean keeps in the run what it finds
       first, so another answer is only for a function that the run has not asked about. */
    object * fun_info(expr const & fn, b_obj_arg nargs, bool fixed) {
        table::place const * p = is_const(fn) ? m_table.find(const_name(fn)) : nullptr;
        size_t n = num_args(nargs), z;
        if (!p || n > g_max_args) return nullptr;
        if (fixed && has_length(const_levels(fn), p->m_num_universes))
            if (object * r = m_table.fun_info(table::key(fun_info_kind, p->m_id, n, 0))) return r;
        if (fixed && has_univ_mvar(fn)) return nullptr;
        if (!zeros(fn, p->m_num_universes, z)) return nullptr;
        return m_table.fun_info(table::key(fun_info_at_kind, p->m_id, n, z));
    }
    void keep_fun_info(expr const & fn, b_obj_arg nargs, b_obj_arg info) {
        table::place const * p = is_const(fn) ? m_table.find(const_name(fn)) : nullptr;
        size_t n = num_args(nargs), z;
        if (!p || n > g_max_args || !zeros(fn, p->m_num_universes, z)) return;
        uint32_t id = p->m_id;
        bool same = same_for_all(&m_table.info(id).get_type(), lean_array_size(lean_ctor_get(info, 0)));
        uint64_t key = same ? table::key(fun_info_kind, id, n, 0) : table::key(fun_info_at_kind, id, n, z);
        m_table.keep_fun_info(key, info);
    }
    // Whether each of the first `n` arguments of something of the type `t` is a proof at all universes or at none.
    bool same_for_all(expr const * t, size_t n) {
        m_binders.clear();
        for (; n > 0; n--) {
            while (is_mdata(*t)) t = &mdata_expr(*t);
            if (!is_pi(*t)) return false;
            size_t depth = m_binders.size();
            if (prop_for_all(&binding_domain(*t)) == undef) return false;
            m_binders.resize(depth);
            m_binders.push_back(&binding_domain(*t));
            t = &binding_body(*t);
        }
        return true;
    }

    // `isProofQuick`, and `isProofQuickApp` below an application. `work`: what it takes in Lean.
    answer proof(expr const & e0, uint64_t & work) {
        expr const * e = &e0;
        size_t n = 0;
        bool below_app = false, spine = true;       // whether the arguments passed are those of the head
        work = work_other;
        while (true) {
            switch (e->kind()) {
            case expr_kind::App: below_app = true; e = &app_fn(*e); n++; break;
            case expr_kind::MData: e = &mdata_expr(*e); break;
            case expr_kind::Let: e = &let_body(*e); spine = false; break;
            case expr_kind::Lambda:
                e = &binding_body(*e);
                spine = false;
                if (below_app) { if (n == 0) below_app = false; else n--; }
                break;
            case expr_kind::Lit: case expr_kind::Sort: case expr_kind::Pi: return below_app ? undef : no;
            case expr_kind::Const: {
                work = work_constant;
                answer a = proof_head(*e, n);
                if (a == undef && n > 0 && spine && (a = proof_by_argument(e0, *e, n)) == by_type)
                    work += work_argument;
                return a;
            }
            default: {
                answer a = proof_head(*e, n);
                if (a == by_type) work = work_field + work_other;
                return a;
            }
            }
        }
    }
};
name * reader::g_out_param = nullptr;

static bool g_enabled = true;

static void initialize() {
    reader::g_out_param = new name("outParam");
    mark_persistent(reader::g_out_param->raw());
    g_enabled = !std::getenv("LEANER_DISABLE_CONSTANT_FACTS");
}

/* A thread's tables, for the imported environments it asked about last. */
class tables {
    static constexpr size_t g_max_tables = 2;
    std::vector<table *> m_tables;
    table * m_last = nullptr;
    uint64_t m_generation = compacted_region_generation();
    // What is held may reach into a region: it is dropped only while none has been freed since.
    void clear(bool drop) {
        for (table * t : m_tables) { if (drop) t->release(); delete t; }
        m_tables.clear();
        m_last = nullptr;
    }
public:
    std::vector<expr const *> m_binders;
    ~tables() { release(); }
    void release() { clear(compacted_region_generation() == m_generation); }
    // The table of the constants that `env` imports, where it sees private ones, or `nullptr`. It stands until the next
    // call.
    table * of(b_obj_arg env) {
        if (lean_ctor_get_uint8(env, env_fields * sizeof(void *))) return nullptr;
        object * map = lean_ctor_get(base_constants(env, 0), 0);
        if (LEAN_UNLIKELY(m_generation != compacted_region_generation())) {
            clear(false);
            m_generation = compacted_region_generation();
        }
        if (LEAN_LIKELY(m_last && m_last->map() == map)) return m_last;
        if (!lean_is_persistent(map)) return nullptr;
        for (table * t : m_tables) if (t->map() == map) return m_last = t;
        if (m_tables.size() >= g_max_tables) clear(true);
        m_tables.push_back(m_last = new table(map));
        return m_last;
    }
};
MK_THREAD_LOCAL_GET_DEF(tables, get_tables);
static void release_all() { if (get_tables_tlocal) get_tables().release(); }
}

/* `Lean.Meta.isProofQuick e`: 0, 1 or 2 for `LBool`'s `false`, `true` and `undef`, 4 for `undef` where Lean then infers
   the type of `e` and finds that it is no proof, and 3 where Lean is to answer. */
extern "C" LEAN_EXPORT uint8_t lean_turbo_is_proof(b_obj_arg e, b_obj_arg env, b_obj_arg lctx, b_obj_arg mctx) {
    using namespace constant_facts;
    if (LEAN_UNLIKELY(!g_enabled)) return ask;
    tables & all = get_tables();
    table * t = all.of(env);
    if (!t) return ask;
    uint64_t work;
    answer a = reader(*t, lctx, mctx, all.m_binders).proof(TO_REF(expr, e), work);
    if (a != ask) charge_estimate(work);
    return a;
}

/* What is known of the arguments of the imported constant `fn` (`Lean.Meta.FunInfo`), where its first `nargs?` are
   asked about, as Lean realizes it in the imports' environment: the same for every run. `none` where none is kept.
   `fixed`: see `reader::fun_info`. */
extern "C" LEAN_EXPORT obj_res lean_turbo_fun_info_find(b_obj_arg fn, b_obj_arg nargs, b_obj_arg env, b_obj_arg mctx,
                                                        uint8_t fixed) {
    using namespace constant_facts;
    if (LEAN_UNLIKELY(!g_enabled)) return lean_box(0);
    tables & all = get_tables();
    table * t = all.of(env);
    if (!t || !t->same_realizations(env)) return lean_box(0);
    object * r = reader(*t, nullptr, mctx, all.m_binders).fun_info(TO_REF(expr, fn), nargs, fixed);
    if (!r) return lean_box(0);
    if (fixed) charge_estimate(work_fun_info);
    return hold(r);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_fun_info_keep(b_obj_arg fn, b_obj_arg nargs, b_obj_arg env, b_obj_arg mctx,
                                                        b_obj_arg info) {
    using namespace constant_facts;
    if (LEAN_UNLIKELY(!g_enabled)) return lean_box(0);
    tables & all = get_tables();
    table * t = all.of(env);
    if (t && t->same_realizations(env))
        reader(*t, nullptr, mctx, all.m_binders).keep_fun_info(TO_REF(expr, fn), nargs, info);
    return lean_box(0);
}
}
