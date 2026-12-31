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
   field holds data. And what is known of a function's arguments (`Lean.Meta.FunInfo`) does for most functions not
   depend on its universes, so that it is known also while these are metavariables.

   Each thread keeps the answers that hold for all universes, and `FunInfo`s by the universes. The constants and their
   names are those of an imported environment, which is never changed and is freed only with its region. */
#include <atomic>
#include <memory>
#include <unordered_map>
#include <vector>
#include "library/copy_counts.h"
#include "library/meta_objects.h"
#include "kernel/declaration.h"

namespace lean {
// `Level.instantiateParams`
extern "C" object * lean_level_instantiate_params(obj_arg u, obj_arg ps, obj_arg us);

namespace constant_facts {
using namespace meta_objects;

/* Answers about a term: `LBool`'s three, `by_type` for `no` where Lean infers the type of the term to find it, and
   `ask` where Lean is to answer. `unkept` stands in the tables for none. */
enum answer : uint8_t { no = 0, yes = 1, undef = 2, ask = 3, by_type = 4, unkept = 15 };

// The field of `Lean.MetavarContext` that holds the declarations of metavariables, and their type in those; the
// declarations of a local context; the field `importRealizationCtx?` of `Lean.Environment`.
enum { mctx_decls = 5, mvar_decl_type = 2, lctx_decls = 0, env_realization_ctx = 5 };

/* What the steps answered here allocate in Lean, on average over Mathlib's proofs, beside the terms that it copies,
   which are counted (`copy_counts`): `isProofQuick` of an application of a constant, and of anything else; keeping a
   constant's type at new universes; the type of a term where Lean has kept it, and where it has not, of an application
   and of a projection, with each field before the projected one; putting in a function, which Lean does itself, with a
   map of what it has copied, at once and more for each term that is copied; whether a type is a proposition; and a
   `FunInfo`. */
enum { work_constant = 1, work_other = 1, work_new_type = 5, work_kept_type = 3, work_application = 8,
    work_projection = 20, work_field = 2, work_function = 8, work_function_term = 4, work_is_prop = 2,
    work_fun_info = 36 };
// What it takes Lean more to copy `n` terms where one of the values that it puts in is a function
static uint64_t function_work(uint32_t n) { return work_function + static_cast<uint64_t>(work_function_term) * n; }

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

/* The universes of a constant in 4 bits a part: 0 to 3 for `zero`, `succ`, `max` and `imax`, and from 4 on the
   parameters and the metavariables without a value, numbered as they come. Those of two uses of a constant are written
   alike where they differ only in which these are, which a `FunInfo` does not read (`canonLevels` in
   Lean/Meta/FunInfo.lean). */
class level_code {
    static constexpr unsigned g_parts = 32, g_first_atom = 4, g_max_atoms = 12;
    b_obj_arg m_mctx;
    object * m_atoms[g_max_atoms];
    unsigned m_num_parts = 0, m_num_atoms = 0;
    bool put(unsigned part) {
        if (m_num_parts == g_parts) return false;
        m_code[m_num_parts / 16] |= static_cast<uint64_t>(part) << (4 * (m_num_parts % 16));
        m_num_parts++;
        return true;
    }
    bool put_atom(object * n) {
        unsigned i = 0;
        while (i < m_num_atoms && !same_name(m_atoms[i], n)) i++;
        if (i == g_max_atoms) return false;
        if (i == m_num_atoms) m_atoms[m_num_atoms++] = n;
        return put(g_first_atom + i);
    }
    bool put(level const & l) {
        switch (l.kind()) {
        case level_kind::Zero: return put(0u);
        case level_kind::Succ: return put(1u) && put(succ_of(l));
        case level_kind::Max: return put(2u) && put(level_lhs(l)) && put(level_rhs(l));
        case level_kind::IMax: return put(3u) && put(level_lhs(l)) && put(level_rhs(l));
        case level_kind::Param: return put_atom(param_id(l).raw());
        case level_kind::MVar: {
            object * n = mvar_id(l).raw(), * v = find(lean_ctor_get(m_mctx, mctx_level_values), n);
            return v ? put(TO_REF(level, v)) : put_atom(n);
        }
        }
        lean_unreachable();
    }
public:
    uint64_t m_code[2] = {0, 0};
    explicit level_code(b_obj_arg mctx) : m_mctx(mctx) {}
    // Whether `ls` fits.
    bool put_all(levels const & ls) {
        for (level const & l : ls) if (!put(l)) return false;
        return true;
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
public:
    static constexpr uint32_t none = UINT32_MAX, own = UINT32_MAX - 1;
    /* What is at the end of a type, as a declaration writes it, and after how many arrows (`none` where there is a
       `let` among them): an application of the constant `m_constant`, with its number, or of a variable to `m_num_args`
       arguments. That is `own` where the type itself binds it, and else counted from the type outwards. */
    struct result {
        expr const * m_constant = nullptr;
        uint32_t m_id = none, m_num_arrows = none, m_variable = none, m_num_args = 0;
    };
    /* A field of a structure: its type, and how many terms Lean makes to infer that from the constructor's type, where
       it puts in the parameters and then a projection for each field before this one. */
    struct field { result m_result; expr const * m_type = nullptr; uint32_t m_size = none; bool m_read = false; };
private:
    static constexpr size_t g_places = 1 << 13, g_answers = 1 << 13, g_fun_infos = 1 << 12;
    static constexpr unsigned g_shift = 64 - 13;
    struct alignas(64) constant {
        uint64_t m_last_type = 0, m_last_value = 0;     // the universes it was last asked for (`run_costs::is_new`)
        uint64_t m_asked = 0, m_result_key = 0;         // see `result_key`
        object * m_info = nullptr;
        uint64_t m_proofs = ~uint64_t(0);               // see `place`
        uint32_t m_result_id = none;                    // the constant that its type ends in (`result`)
        uint16_t m_num_arrows = no_arrows;              // and after how many arrows
        uint16_t m_type_size = unread;                  // what Lean copies of its type to put universes in
        uint32_t m_num_universes = 0;
        bool m_read = false;                            // whether the result has been read
    };
    static constexpr uint16_t no_arrows = UINT16_MAX, unread = UINT16_MAX;
    struct kept { uint64_t m_key; uint32_t m_answer; };
    struct held { uint64_t m_key = 0, m_levels[2] = {0, 0}; object * m_object = nullptr; };
    object * m_map;                       // the imported constants: persistent
    uint64_t m_number;                    // no other table of the process has it, before or after
    object * m_realizations = nullptr;    // `Environment.importRealizationCtx?`, which the `FunInfo`s were realized in
    steady<constant> m_constants;
    std::vector<uint32_t> m_index = std::vector<uint32_t>(1 << 10, none);
    std::vector<kept> m_answers = std::vector<kept>(g_answers, kept{0, unkept});
    std::vector<held> m_fun_infos = std::vector<held>(g_fun_infos);
    std::unordered_map<uint64_t, field> m_fields;   // by the structure's number and the field's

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
        constant c;
        c.m_info = info;
        c.m_num_universes = universes;
        m_constants.push_back(c);
        m_index[i] = id;
        if (m_constants.size() * 2 > m_index.size()) grow();
        return id;
    }
public:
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
    uint64_t & last_type(uint32_t id) { return m_constants[id].m_last_type; }
    uint64_t & last_value(uint32_t id) { return m_constants[id].m_last_value; }
    uint32_t type_size(uint32_t id, copy_counts & copies) {
        static_assert(copy_counts::g_many < unread, "a count fits");
        uint16_t & n = m_constants[id].m_type_size;
        if (LEAN_UNLIKELY(n == unread)) n = static_cast<uint16_t>(copies.at_universes(info(id).get_type()));
        return n;
    }
    // What the type `t` ends in. This calls `find`.
    result read_result(expr const * t) {
        result r;
        uint32_t n = 0, lets = 0;
        while (true) {
            if (is_mdata(*t)) t = &mdata_expr(*t);
            else if (is_pi(*t)) { t = &binding_body(*t); n++; }
            else if (is_let(*t)) { t = &let_body(*t); lets++; }
            else break;
        }
        for (; is_app(*t); r.m_num_args++) t = &app_fn(*t);
        place const * p = is_const(*t) ? find(const_name(*t)) : nullptr;
        if (p) { r.m_constant = t; r.m_id = p->m_id; }
        if (is_bvar(*t) && bvar_idx(*t).is_small()) {
            size_t i = bvar_idx(*t).get_small_value();
            r.m_variable = i < n + lets ? own : static_cast<uint32_t>(std::min<size_t>(i - n - lets, own));
        }
        if (lets == 0 && n < no_arrows) r.m_num_arrows = n;
        return r;
    }
    // The number of the constant that the type of the constant `id` is an application of when that is applied to `n`
    // arguments, or `none`.
    uint32_t result_of(uint32_t id, size_t n) {
        constant const & c = read(id);
        return c.m_num_arrows == n ? c.m_result_id : none;
    }
    // The number of the constant that the type of `f`, the constant `id`, ends in, or `none`, and the key of its
    // universes there (`hash`).
    uint32_t result_key(uint32_t id, expr const & f, uint64_t & key) {
        constant & c = read(id);
        if (c.m_result_id == none) return none;
        uint64_t asked = hash(f) | uint64_t(1) << 32;
        if (LEAN_UNLIKELY(c.m_asked != asked)) {
            uncounted u;
            expr const & r = *read_result(&info(id).get_type()).m_constant;
            c.m_result_key = hash(r, info(id).get_lparams(), const_levels(f));
            c.m_asked = asked;
        }
        key = c.m_result_key;
        return c.m_result_id;
    }
    // The hash of the constant `n` with the universes `us`, as the term has it (`Expr.mkData`).
    static uint64_t hash(name const & n, levels const & us) {
        uint64_t h = 7;
        for (level const & l : us) h = lean_uint64_mix_hash(h, lean::hash(l));
        return static_cast<uint32_t>(lean_uint64_mix_hash(5, lean_uint64_mix_hash(lean_name_hash(n.raw()), h)));
    }
    static uint64_t hash(expr const & c) { return lean::hash(c); }
    // That of the constant `c` with the universes `us` for the parameters `ps`.
    static uint64_t hash(expr const & c, names const & ps, levels const & us) {
        return has_param_univ(c) ? hash(const_name(c), at_universes(const_levels(c), ps, us)) : hash(c);
    }
    // What tells the value of a constant at its universes from the type (`last_value`, `last_type`).
    static uint64_t value_key(uint64_t hash) { return hash | uint64_t(1) << 32; }
    static levels at_universes(levels const & ls, names const & ps, levels const & us) {
        buffer<level> rs;
        bool same = true;
        for (level const & l : ls) {
            if (has_param(l))
                rs.push_back(level(lean_level_instantiate_params(hold(l.raw()), hold(ps.raw()), hold(us.raw()))));
            else rs.push_back(l);
            same = same && is_eqp(rs.back(), l);
        }
        return same ? ls : levels(rs);
    }
private:
    constant & read(uint32_t id) {
        constant & c = m_constants[id];
        if (LEAN_UNLIKELY(!c.m_read)) {
            result r = read_result(&info(id).get_type());
            c.m_result_id = r.m_id;
            c.m_num_arrows = static_cast<uint16_t>(std::min<uint32_t>(r.m_num_arrows, no_arrows));
            c.m_read = true;
        }
        return c;
    }
public:
    field & field_of(uint32_t id, uint32_t i) { return m_fields[(static_cast<uint64_t>(id) << 32) | i]; }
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

private:
    held & fun_info_place(uint64_t key, uint64_t const (&ls)[2]) {
        return m_fun_infos[slot(key ^ (ls[0] * 0xD6E8FEB86659FD93ull) ^ (ls[1] * 0xCA5A826395121157ull)) &
                           (g_fun_infos - 1)];
    }
public:
    // What Lean realizes of the arguments of a constant in the imports' environment at the universes that `ls` tells
    // (`level_code`), wrapped in `some`, or `nullptr`.
    object * fun_info(uint64_t key, uint64_t const (&ls)[2]) {
        held const & h = fun_info_place(key, ls);
        return h.m_key == key && h.m_levels[0] == ls[0] && h.m_levels[1] == ls[1] ? h.m_object : nullptr;
    }
    void keep_fun_info(uint64_t key, uint64_t const (&ls)[2], b_obj_arg info) {
        uncounted u;
        held & h = fun_info_place(key, ls);
        drop(h.m_object);
        h.m_key = key;
        h.m_levels[0] = ls[0]; h.m_levels[1] = ls[1];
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
    enum { field_kind = 1, argument_kind = 2, fun_info_kind = 3 };
    static constexpr size_t g_max_args = (1 << 12) - 1;
    static constexpr uint64_t g_all_levels[2] = {~uint64_t(0), ~uint64_t(0)};       // what `level_code` never writes
    table & m_table;
    run_costs & m_costs;
    b_obj_arg m_lctx, m_mctx;
    uint64_t m_config;                              // what `inferType` leaves of the configuration, in its cache's keys
    bool m_keeps;                                   // whether Lean keeps the types it infers here (`is_kept`)
    uint64_t m_work = 0;                            // what Lean copies, and keeps in its caches, for the answer
    bool m_read_universes = false;                  // whether an answer took what a universe of the question is
    bool m_declared = false;                        // whether a type is looked at that a declaration gives
    expr const * m_spine = nullptr;                 // the question, where its arguments are those of its head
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

    // The type of the constant `c`, and the parameters that stand for its universes there; with `noted`, `c` stands in
    // the question itself.
    bool constant_type(expr const & c, expr const *& type, names const *& ps, bool noted = false) {
        table::place const * p = m_table.find(const_name(c));
        if (!p || !has_length(const_levels(c), p->m_num_universes)) return false;
        constant_info const & info = m_table.info(p->m_id);
        if (noted) note_type(p->m_id, hash(c));
        type = &info.get_type();
        ps = &info.get_lparams();
        return true;
    }
    // Lean makes the type of the constant `id` at the universes that `key` tells.
    void note_type(uint32_t id, uint64_t key) {
        if (LEAN_UNLIKELY(m_costs.is_new(m_table.last_type(id), key)))
            m_work += work_new_type + m_table.type_size(id, m_costs.m_copies);
    }
    // Lean looks at the type of `f`, the constant `id`, and at the type of what that ends in.
    void note_constant(expr const & f, uint32_t id) {
        note_type(id, hash(f));
        uint64_t key;
        uint32_t r = m_table.result_key(id, f, key);
        if (r != table::none) note_type(r, key);
    }
    // Lean infers the type of `e`: whether it has kept it, as it does where no metavariable is in `e` or the type.
    bool is_kept(expr const & e) { return m_keeps && !has_mvar(e) && !m_costs.first(m_config, e); }
    // Lean puts the `n` last arguments of `e` in for the variables of the type `t` of a function. Where one of them is
    // written as a function, it does so more slowly, and reduces what applies it, copying the function's body.
    void note_codomain(expr const * t, expr const & e, size_t n) {
        if (!t || !(t = codomain(t, n))) return;
        uint32_t c = m_costs.m_copies.at_values(*t, n);
        if (c == 0) return;
        bool functions = false;
        expr const * f = &e;
        for (size_t i = 0; i < n; i++, f = &app_fn(*f)) {
            f = skip_mdata(f);
            expr const & a = *skip_mdata(&app_arg(*f));
            if (!is_lambda(a)) continue;
            functions = true;
            m_work += reduced(a, m_costs.m_copies.applied(*t, i));
        }
        m_work += c + (functions ? function_work(c) : 0);
    }
    static expr const * codomain(expr const * t, size_t n) {
        for (; n > 0 && is_pi(*t); n--) t = &binding_body(*t);
        return n == 0 ? t : nullptr;
    }
    // What Lean copies of the function `f` as it reduces `n` applications of it.
    uint64_t reduced(expr const & f, uint64_t n) { return n == 0 ? 0 : n * m_costs.m_copies.at_arguments(f); }
    static expr const * skip_mdata(expr const * t) { while (is_mdata(*t)) t = &mdata_expr(*t); return t; }
    expr const * fvar_type(expr const & e) {
        object * d = meta_objects::find(lean_ctor_get(m_lctx, lctx_decls), fvar_name(e).raw());
        if (!d) return nullptr;
        shared_keys::note_read(d, m_mctx, true);        // the unifier asks, and keeps what it finds
        return &decl_type(d);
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
            if (!constant_type(f, t, ps, us == nullptr && !m_declared)) return ask;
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
            uint32_t id = p->m_id;
            answer a = n < 16 ? static_cast<answer>((p->m_proofs >> (4 * n)) & 15) : unkept;
            if (LEAN_UNLIKELY(a == unkept)) {
                constant_info const & info = m_table.info(id);
                universes us{info.get_lparams(), const_levels(f)};
                m_read_universes = false;
                a = arrow_proposition(&info.get_type(), n, &us);
                if (a == ask) return ask;
                if (n < 16 && !m_read_universes) m_table.keep_proof(const_name(f), id, n, a);
            }
            note_constant(f, id);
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
        uint64_t work = m_work;
        if ((args > 0 ? prop_quick_app(f, args, nullptr) : prop_quick(f, nullptr)) != no) {
            m_work = work;
            return undef;
        }
        m_work += work_is_prop + work_kept_type;
        if (!is_kept(e)) { m_work += work_application; note_codomain(&m_table.info(id).get_type(), e, n); }
        return by_type;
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
        if (!m_spine || !s || !i.is_small() || i.get_small_value() > g_max_args || n > g_max_args) return undef;
        uint32_t id = s->m_id, a;
        uint64_t key = table::key(field_kind, id, i.get_small_value(), n);
        table::field const & f = field_of(id, i.get_small_value());
        if (!m_table.known(key, a)) {
            // A type that ends in a variable of its own is inferred in turn.
            expr const * t = f.m_result.m_variable == table::own ? nullptr : field_type(id, i.get_small_value());
            m_table.keep(key, a = t && holds_data(t, n) ? no : undef);
        }
        if (a != no || !is_declared_as(&proj_expr(p), id)) return undef;
        uncounted u;
        // The type may end in a field before this one, whose type Lean then infers, with that of the arrows that are
        // left, or in a parameter, of which Lean has to see that it is data.
        uint32_t other = table::none, k = f.m_result.m_variable;
        if (k < i.get_small_value()) {
            if (f.m_result.m_num_arrows != n) return undef;
            other = i.get_small_value() - 1 - k;
        } else if (k != table::none && !is_data(variable_of(&p, k), f.m_result.m_num_args)) return undef;
        bool counted = true;
        if (n > 0) { m_work += work_kept_type; counted = !is_kept(*m_spine); }
        levels ls = note_projection(p, id, i.get_small_value(), counted);
        if (n > 0 && counted) { m_work += work_application; note_field_codomain(p, id, f.m_type, *m_spine, n); }
        m_work += work_is_prop;
        if (other != table::none) {
            m_work += work_kept_type;
            if (!m_keeps || has_mvar(p) || m_costs.first(hash(other, m_config), proj_expr(p))) {
                m_work += projection_work(proj_expr(p), id, other);
                if (f.m_result.m_num_args > 0) m_work += work_application;
            }
        }
        if (f.m_result.m_constant)
            note_type(f.m_result.m_id, table::hash(*f.m_result.m_constant, m_table.info(id).get_lparams(), ls));
        return by_type;
    }
    /* A term of the question or, where `m_of` is given, a part of the type that the head of `m_of` is declared with,
       after as many arrows as `m_of` has arguments, which stand for their variables. No term: not known. */
    struct value { expr const * m_term = nullptr, * m_of = nullptr; };
    // The head of `t`, with the number of its arguments added to `n`, and the argument of `t` that `skip` others
    // follow.
    static expr const * head_of(expr const * t, size_t & n) {
        for (; is_app(*t) || is_mdata(*t); t = is_app(*t) ? &app_fn(*t) : &mdata_expr(*t)) n += is_app(*t);
        return t;
    }
    static expr const * nth_last(expr const * t, size_t skip) {
        for (t = skip_mdata(t); skip > 0; skip--) t = skip_mdata(&app_fn(*t));
        return skip_mdata(&app_arg(*t));
    }
    // The argument `k` of the type of `e`, which is an application of a structure (`is_declared_as`).
    value type_argument(expr const * e, size_t k) {
        size_t n = 0;
        expr const * f = head_of(e, n), * t;
        if (is_const(*f)) t = &m_table.info(m_table.find(const_name(*f))->m_id).get_type();
        else if (is_proj(*f)) t = field_of(m_table.find(proj_sname(*f))->m_id, proj_idx(*f).get_small_value()).m_type;
        else t = mvar_type(*f);
        while (is_pi(*t) || is_mdata(*t)) t = is_pi(*t) ? &binding_body(*t) : &mdata_expr(*t);
        n = 0;
        head_of(t, n);
        if (k >= n) return value();
        t = nth_last(t, n - 1 - k);
        return is_bvar(*t) ? variable_of(e, bvar_place(*t)) : value{t, e};
    }
    // What stands for the variable `i` in the type of `e` as the head of `e` is declared.
    value variable_of(expr const * e, size_t i) {
        size_t n = 0;
        expr const * f = head_of(e, n);
        if (i < n) return value{nth_last(e, i)};
        if (!is_proj(*f)) return value();
        size_t field = proj_idx(*f).get_small_value();
        if ((i -= n) < field) return value();
        size_t num_params = m_table.info(m_table.find(proj_sname(*f))->m_id).to_inductive_val().get_nparams();
        return type_argument(&proj_expr(*f), num_params - 1 - (i - field));
    }
    // Whether `isPropQuick` says of the type `v`, applied to `n` arguments, that it is no proposition.
    bool is_data(value v, size_t n) {
        uint64_t before = m_work;
        while (v.m_term) {
            expr const * t = v.m_term;
            size_t below = 0;
            for (; n > 0 && is_lambda(*t); n--, below++) t = &binding_body(*t);
            if (v.m_of) {
                for (; n == 0 && (is_pi(*t) || is_mdata(*t)); t = is_pi(*t) ? &binding_body(*t) : &mdata_expr(*t))
                    below += is_pi(*t);
                expr const * h = head_of(t, n);
                if (is_bvar(*h)) {
                    size_t i = bvar_place(*h);
                    if (i < below) break;
                    v = variable_of(v.m_of, i - below);
                    continue;
                }
                t = h;
            }
            m_declared = v.m_of != nullptr;
            answer a = n > 0 ? prop_quick_app(t, n, nullptr) : prop_quick(t, nullptr);
            m_declared = false;
            if (a != no) break;
            return true;
        }
        m_work = before;
        return false;
    }
    table::field const & field_of(uint32_t id, uint32_t i) {
        table::field & f = m_table.field_of(id, i);
        if (LEAN_UNLIKELY(!f.m_read)) {
            f.m_type = field_type(id, i);
            if (f.m_type) f.m_result = m_table.read_result(f.m_type);
            f.m_read = true;
        }
        return f;
    }
    // `table::field::m_size` of the field `i` of the structure `id`.
    uint32_t field_size(uint32_t id, uint32_t i) {
        if (LEAN_LIKELY(m_table.field_of(id, i).m_size != table::none)) return m_table.field_of(id, i).m_size;
        inductive_val const & s = m_table.info(id).to_inductive_val();
        unsigned num_params = s.get_nparams();
        expr const * t = fields(id);
        uint32_t size = 0;
        for (uint32_t j = 0;; j++, t = &binding_body(*t)) {
            uint32_t & known = m_table.field_of(id, j).m_size;
            if (known == table::none)
                known = size + (j == 0 ? m_costs.m_copies.at_values(*t, num_params) :
                                work_field + m_costs.m_copies.at_values(*t, 1));
            size = known;
            if (j == i) return size;
        }
    }
    // Lean infers the type of the projection `p`, to the field `i` of the structure `id`, where `counted`, and that of
    // what is projected. The structure's universes there.
    levels note_projection(expr const & p, uint32_t id, uint32_t i, bool counted) {
        if (counted) { m_work += work_kept_type; counted = !is_kept(p); }
        levels ls = note_type_of(proj_expr(p), counted);
        if (counted) {
            name const & c = head(m_table.info(id).to_inductive_val().get_cnstrs());
            note_type(m_table.find(c)->m_id, table::hash(c, ls));
            m_work += projection_work(proj_expr(p), id, i);
        }
        return ls;
    }
    // What Lean copies, and makes, to infer the type of the field `i` of `e`, a structure `id`: it puts the parameters
    // into the types of all fields, and then each field before this one into those that follow. Where a parameter is
    // written as a function, it does the first more slowly, and copies the function's body wherever it is applied.
    uint64_t projection_work(expr const & e, uint32_t id, uint32_t i) {
        uint64_t work = work_projection + field_size(id, i);
        uint32_t c = field_size(id, 0);
        if (c == 0) return work;
        bool functions = false;
        for_functions(e, id, [&](expr const & a, size_t k) {
            functions = true;
            expr const * t = fields(id);
            uint64_t n = m_costs.m_copies.applied(*t, k);
            for (uint32_t j = 0; j < i; j++) { t = &binding_body(*t); n += m_costs.m_copies.applied(*t, k + j + 1, 1); }
            work += reduced(a, n);
        });
        return functions ? work + function_work(c) : work;
    }
    // The parameters of the type of `e`, a structure `id`, that are written as functions: `k(f, i)` for each, the
    // variable `i` in the types of the fields.
    template<typename K> void for_functions(expr const & e, uint32_t id, K const & k) {
        size_t n = m_table.info(id).to_inductive_val().get_nparams();
        for (size_t i = 0; i < n; i++) {
            value v = type_argument(&e, n - 1 - i);
            if (v.m_term && is_lambda(*v.m_term)) k(*v.m_term, i);
        }
    }
    // The type of the constructor of the structure `id` after its parameters.
    expr const * fields(uint32_t id) {
        inductive_val const & s = m_table.info(id).to_inductive_val();
        return codomain(&m_table.info(m_table.find(head(s.get_cnstrs()))->m_id).get_type(), s.get_nparams());
    }
    // Lean puts the `n` last arguments of `e` in for variables of the type `t` of the field at its head, the projection
    // `p` from a structure `id`.
    void note_field_codomain(expr const & p, uint32_t id, expr const * t, expr const & e, size_t n) {
        note_codomain(t, e, n);
        size_t before = proj_idx(p).get_small_value();
        if ((t = codomain(t, n))) for_functions(proj_expr(p), id, [&](expr const & a, size_t i) {
            m_work += reduced(a, m_costs.m_copies.applied(*t, n + before + i, n));
        });
    }
    // The universes of the structure that the type of `e` is an application of, as `is_declared_as` has seen, which
    // Lean infers where `counted`.
    levels note_type_of(expr const & e, bool counted) {
        expr const * f = &e;
        size_t n = 0;
        for (; is_app(*f) || is_mdata(*f); f = is_app(*f) ? &app_fn(*f) : &mdata_expr(*f)) n += is_app(*f);
        // Of a projection alone, `note_projection` asks whether its type is kept.
        if (counted && (n > 0 || !is_proj(*f))) { m_work += work_kept_type; counted = !is_kept(e); }
        if (counted && n > 0) m_work += work_application;
        switch (f->kind()) {
        case expr_kind::Const: {
            uint32_t id = m_table.find(const_name(*f))->m_id;
            constant_info const & info = m_table.info(id);
            if (counted) { note_type(id, hash(*f)); note_codomain(&info.get_type(), e, n); }
            expr const & s = *m_table.read_result(&info.get_type()).m_constant;
            return table::at_universes(const_levels(s), info.get_lparams(), const_levels(*f));
        }
        case expr_kind::Proj: {
            uint32_t id = m_table.find(proj_sname(*f))->m_id, i = proj_idx(*f).get_small_value();
            levels ls = note_projection(*f, id, i, counted);
            table::field const & r = field_of(id, i);
            if (counted && n > 0) note_field_codomain(*f, id, r.m_type, e, n);
            return table::at_universes(const_levels(*r.m_result.m_constant), m_table.info(id).get_lparams(), ls);
        }
        default: {
            expr const * t = mvar_type(*f);
            if (counted) note_codomain(t, e, n);
            return const_levels(*m_table.read_result(t).m_constant);
        }
        }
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

    /* Whether the head of `e` is declared with a type that is written as an application of the structure `s`, and so on
       for what that projects: then Lean infers the type of `e`, and that of its fields. */
    bool is_declared_as(expr const * e, uint32_t s) {
        while (true) {
            size_t n = 0;
            for (; is_app(*e) || is_mdata(*e); e = is_app(*e) ? (n++, &app_fn(*e)) : &mdata_expr(*e)) {}
            if (n > g_max_args) return false;
            switch (e->kind()) {
            case expr_kind::Const: {
                table::place const * p = m_table.find(const_name(*e));
                return p && has_length(const_levels(*e), p->m_num_universes) && m_table.result_of(p->m_id, n) == s;
            }
            // Lean keeps the type of what is projected from a variable, and finds it again where a tactic has declared
            // the variable anew. So it is to infer it.
            case expr_kind::FVar: return false;
            case expr_kind::MVar: {
                expr const * t = mvar_type(*e);
                if (!t) return false;
                if (has_mvar(*t)) m_keeps = false;
                table::result r = m_table.read_result(t);
                return r.m_id == s && r.m_num_arrows == n;
            }
            case expr_kind::Proj: {
                table::place const * p = m_table.find(proj_sname(*e));
                nat const & i = proj_idx(*e);
                if (!p || !i.is_small() || i.get_small_value() > g_max_args) return false;
                uint32_t id = p->m_id;
                table::field const & f = field_of(id, i.get_small_value());
                if (f.m_result.m_id != s || f.m_result.m_num_arrows != n) return false;
                s = id;
                e = &proj_expr(*e);
                break;
            }
            default: return false;
            }
        }
    }

    /* Whether the type `t` ends in a sort, a variable or an inductive type applied to something, after its arrows: but
       for the annotations of a class's output parameters, Lean reduces nothing to see what it is. */
    bool is_plain(expr const * t) {
        while (true) {
            if (is_mdata(*t)) t = &mdata_expr(*t);
            else if (is_pi(*t)) t = &binding_body(*t);
            else if (is_out_param(*t) || is_semi_out_param(*t)) t = &app_arg(*t);
            else break;
        }
        while (is_app(*t)) t = &app_fn(*t);
        if (!is_const(*t)) return is_sort(*t) || is_bvar(*t);
        table::place const * p = m_table.find(const_name(*t));
        return p && m_table.info(p->m_id).is_inductive();
    }
    static bool is_semi_out_param(expr const & t) {
        return is_app(t) && is_const(app_fn(t)) && const_name(app_fn(t)) == *g_semi_out_param;
    }
    /* Whether the `FunInfo` of something of the type `t`, which has `num` arguments where `asked` were asked about, is
       the same at all universes. Lean reads these to tell which arguments are proofs, and wherever it reduces a
       recursor of an inductive proposition or of a structure (`toCtorWhenK`, `toCtorWhenStructure`): so only where each
       argument is a proof at all or at none, and there is nothing to reduce. */
    bool same_for_all(expr const * t, size_t num, size_t asked) {
        m_binders.clear();
        for (size_t i = 0; i < num; i++) {
            while (is_mdata(*t)) t = &mdata_expr(*t);
            if (!is_pi(*t) || !is_plain(&binding_domain(*t))) return false;
            size_t depth = m_binders.size();
            if (prop_for_all(&binding_domain(*t)) == undef) return false;
            m_binders.resize(depth);
            m_binders.push_back(&binding_domain(*t));
            t = &binding_body(*t);
        }
        return num == asked || is_plain(t);
    }
    static size_t num_args(b_obj_arg nargs) {
        if (lean_is_scalar(nargs)) return g_max_args;
        object * n = lean_ctor_get(nargs, 0);
        return lean_is_scalar(n) && lean_unbox(n) < g_max_args ? lean_unbox(n) : SIZE_MAX;
    }

public:
    static name * g_out_param, * g_semi_out_param;
    reader(table & t, run_costs & costs, b_obj_arg lctx, b_obj_arg mctx, std::vector<expr const *> & binders,
        uint64_t config = 0) :
        m_table(t), m_costs(costs), m_lctx(lctx), m_mctx(mctx), m_config(inferring(config)), m_keeps(config >> 63 == 0),
        m_binders(binders) {}
    // `withInferTypeConfig`: at least default transparency (0 is `all`), and all that it reduces anyway
    static uint64_t inferring(uint64_t config) { return (config & 0xC10FF8) | ((config & 7) == 0 ? 2 : 1); }

    /* What is kept of the arguments of the constant `fn` (`FunInfo`), where its first `nargs?` are asked about. With
       `fixed`, only what holds whatever its universe metavariables are assigned: Lean keeps in the run what it finds
       first, so another answer is only for a function that the run has not asked about. */
    object * fun_info(expr const & fn, b_obj_arg nargs, bool fixed) {
        table::place const * p = is_const(fn) ? m_table.find(const_name(fn)) : nullptr;
        size_t n = num_args(nargs);
        if (!p || n > g_max_args || !has_length(const_levels(fn), p->m_num_universes)) return nullptr;
        uint64_t key = table::key(fun_info_kind, p->m_id, n, 0);
        if (fixed) if (object * r = m_table.fun_info(key, g_all_levels)) return r;
        if (fixed && has_univ_mvar(fn)) return nullptr;
        level_code ls(m_mctx);
        return ls.put_all(const_levels(fn)) ? m_table.fun_info(key, ls.m_code) : nullptr;
    }
    void keep_fun_info(expr const & fn, b_obj_arg nargs, b_obj_arg info) {
        table::place const * p = is_const(fn) ? m_table.find(const_name(fn)) : nullptr;
        size_t n = num_args(nargs);
        if (!p || n > g_max_args || !has_length(const_levels(fn), p->m_num_universes)) return;
        uint32_t id = p->m_id;
        uint64_t key = table::key(fun_info_kind, id, n, 0);
        level_code ls(m_mctx);
        if (same_for_all(&m_table.info(id).get_type(), lean_array_size(lean_ctor_get(info, 0)), n))
            m_table.keep_fun_info(key, g_all_levels, info);
        else if (ls.put_all(const_levels(fn))) m_table.keep_fun_info(key, ls.m_code, info);
    }

    // What the answer takes in Lean.
    uint64_t work() const { return m_work; }
    // `isProofQuick`, and `isProofQuickApp` below an application.
    answer proof(expr const & e0) {
        expr const * e = &e0;
        size_t n = 0;
        bool below_app = false;
        m_spine = e;
        while (true) {
            switch (e->kind()) {
            case expr_kind::App: below_app = true; e = &app_fn(*e); n++; break;
            case expr_kind::MData: e = &mdata_expr(*e); break;
            case expr_kind::Let: e = &let_body(*e); m_spine = nullptr; break;
            case expr_kind::Lambda:
                e = &binding_body(*e);
                m_spine = nullptr;
                if (below_app) { if (n == 0) below_app = false; else n--; }
                break;
            case expr_kind::Lit: case expr_kind::Sort: case expr_kind::Pi:
                m_work += work_other;
                return below_app ? undef : no;
            case expr_kind::Const: {
                m_work += work_constant;
                answer a = proof_head(*e, n);
                return a == undef && n > 0 && m_spine ? proof_by_argument(*m_spine, *e, n) : a;
            }
            default: m_work += work_other; return proof_head(*e, n);
            }
        }
    }
};
name * reader::g_out_param = nullptr;
name * reader::g_semi_out_param = nullptr;

static bool g_enabled = true;

static void initialize() {
    reader::g_out_param = new name("outParam");
    reader::g_semi_out_param = new name("semiOutParam");
    mark_persistent(reader::g_out_param->raw());
    mark_persistent(reader::g_semi_out_param->raw());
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
    run_costs & m_costs = get_run_costs();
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
    // In the run with the state `core`, Lean makes the type of the constant `n`, or its value, at the universes `us`,
    // which it keeps instead of what it made at others.
    void note_instance(b_obj_arg core, name const & n, levels const & us, bool value) {
        if (!m_last || !m_costs.is_run(core) || m_generation != compacted_region_generation()) return;
        table::place const * p = m_last->find(n);
        if (!p) return;
        uint64_t key = table::hash(n, us);
        if (value) m_costs.note_made(m_last->last_value(p->m_id), table::value_key(key));
        else m_costs.note_made(m_last->last_type(p->m_id), key);
    }
};
MK_THREAD_LOCAL_GET_DEF(tables, get_tables);
static void release_all() { if (get_tables_tlocal) get_tables().release(); }
}

/* `Lean.Meta.isProofQuick e`: 0, 1 or 2 for `LBool`'s `false`, `true` and `undef`, 4 for `undef` where Lean then infers
   the type of `e` and finds that it is no proof, and 3 where Lean is to answer. `config` is the configuration's key,
   with its highest bit set where `inferType` keeps nothing (`cacheInferType`), `s` and `cs` are the references that
   hold the states of `MetaM` and `CoreM`. */
extern "C" LEAN_EXPORT uint8_t lean_turbo_is_proof(b_obj_arg e, uint64_t config, b_obj_arg lctx, b_obj_arg s,
                                                   b_obj_arg cs) {
    using namespace constant_facts;
    // Lean reads these states through references of the thread, which nothing changes meanwhile.
    if (LEAN_UNLIKELY(!g_enabled || !lean_is_st(s) || !lean_is_st(cs))) return ask;
    tables & all = get_tables();
    all.m_costs.begin(cs, s);
    table * t = all.of(lean_ctor_get(lean_to_ref(cs)->m_value, core_env));
    if (!t) return ask;
    reader r(*t, all.m_costs, lctx, lean_ctor_get(lean_to_ref(s)->m_value, meta_mctx), all.m_binders, config);
    answer a = r.proof(TO_REF(expr, e));
    // A count of copies ends at `g_many`: where one has, Lean counts more than would be charged here.
    if (LEAN_UNLIKELY(r.work() >= copy_counts::g_many)) a = ask;
    if (a == ask) all.m_costs.take_back(); else charge_estimate(r.work());
    return a;
}

// `Lean.Core.noteInstance`
extern "C" LEAN_EXPORT obj_res lean_turbo_note_instance(b_obj_arg s, b_obj_arg n, b_obj_arg us, uint8_t value) {
    using namespace constant_facts;
    if (get_tables_tlocal) get_tables().note_instance(s, TO_REF(name, n), TO_REF(levels, us), value);
    return lean_box(0);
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
    object * r = reader(*t, all.m_costs, nullptr, mctx, all.m_binders).fun_info(TO_REF(expr, fn), nargs, fixed);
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
        reader(*t, all.m_costs, nullptr, mctx, all.m_binders).keep_fun_info(TO_REF(expr, fn), nargs, info);
    return lean_box(0);
}
}
