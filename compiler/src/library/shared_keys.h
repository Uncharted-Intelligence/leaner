/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
/* The problems that the shared instance scope keeps answers to (`Lean.Meta.SharedProblem`, S268). Included by
   used_constants.cpp.

   What a search for an instance, or a comparison without metavariables, comes to depends on its terms and, of the
   local context, on the declarations of the free variables that they name and that those name in turn. Two problems are
   the same where these agree up to the names of the free variables and, as the key says, of the universe parameters.
   A problem keeps its terms as they are, beside the free variables in the order in which they are first met; what is
   compared is the terms and the declarations, each with its variables' places in that order. So a problem is made in
   one pass over its terms, which makes no other terms, and compared with another in one pass over both.

   Equal declarations are one object on a thread, and so are the contexts of a run's problems that name the same
   variables: a run's declarations, which its problems name again and again, are read once, and comparing contexts
   mostly compares addresses. */
#include <string>
#include "runtime/hash.h"
#include "runtime/stackinfo.h"
#include "library/meta_objects.h"

namespace lean {
extern "C" object * lean_instantiate_expr_mvars(object * m, object * e);

namespace shared_keys {
using namespace meta_objects;

// The fields of `Lean.Meta.SharedProblemDecl`, after which its hash and its kind are.
enum { decl_type_field = 0, decl_value_field = 1, decl_fvars = 2, decl_levels = 3, decl_fields = 4 };
// Of `Lean.Meta.SharedProblemContext`, after which its hash is.
enum { ctx_fvars = 0, ctx_decls = 1, ctx_levels = 2, ctx_classes = 3, ctx_places = 4, ctx_fields = 5 };
// Of `Lean.Meta.SharedProblem`, after which its hash is, and whether universe parameters count by their names.
enum { prob_lhs = 0, prob_rhs = 1, prob_context = 2, prob_fields = 3 };

// Comparing two problems looks a variable up in the list of them where the runs name them differently.
static constexpr size_t max_fvars = 1 << 12, max_levels = 1 << 12, max_nodes = 1 << 17;
static constexpr size_t max_names = 1 << 15, max_records = 1 << 13, max_contexts = 1 << 12, max_decls = 1 << 14;

/* Terms are read and compared as deep as the stack allows: the recursion does not go below the address `stack_floor`,
   which leaves `stack_reserve` bytes to what it calls. Where fewer than twice as many are left there is no key, and no
   two keys are equal. */
static constexpr size_t stack_reserve = 256 * 1024;
static bool stack_is_short() { return get_available_stack_size() < 2 * stack_reserve; }
static inline __attribute__((always_inline)) size_t stack_here() { return reinterpret_cast<size_t>(__builtin_frame_address(0)); }
static size_t stack_floor() {
    size_t left = get_available_stack_size();
    return stack_here() - (left > stack_reserve ? left - stack_reserve : 0);
}

static uint64_t mix(uint64_t a, uint64_t b) { return lean_uint64_mix_hash(a, b); }
static uint64_t hash_after(b_obj_arg o, unsigned fields) { return lean_ctor_get_uint64(o, fields * sizeof(void *)); }
static uint8_t flag_after(b_obj_arg o, unsigned fields) { return lean_ctor_get_uint8(o, fields * sizeof(void *) + 8); }

// The prefix of the names under which a search's table keys hold its metavariables, and the variable that stands for an
// output parameter there.
static name * g_table_prefix = nullptr;
static name * g_wild = nullptr;

static bool is_table_name(b_obj_arg n) {
    return !lean_is_scalar(n) && same_name(lean_ctor_get(n, 0), g_table_prefix->raw());
}

/* The names of a run's free variables, or of its universe parameters, by number. */
class name_table {
    std::vector<object *> m_names;   // held
    std::vector<uint32_t> m_index = std::vector<uint32_t>(256, 0);

    void grow() {
        std::vector<uint32_t> next(m_index.size() * 2, 0);
        for (size_t i = 0; i < m_names.size(); i++) {
            size_t j = lean_name_hash(m_names[i]) & (next.size() - 1);
            while (next[j] != 0) j = (j + 1) & (next.size() - 1);
            next[j] = static_cast<uint32_t>(i + 1);
        }
        m_index.swap(next);
    }
public:
    uint32_t operator()(object * n) {
        size_t i = lean_name_hash(n) & (m_index.size() - 1);
        while (m_index[i] != 0) {
            if (same_name(m_names[m_index[i] - 1], n)) return m_index[i] - 1;
            i = (i + 1) & (m_index.size() - 1);
        }
        m_names.push_back(hold(n));
        m_index[i] = static_cast<uint32_t>(m_names.size());
        if (m_names.size() * 2 > m_index.size()) grow();
        return static_cast<uint32_t>(m_names.size() - 1);
    }
    object * operator[](uint32_t i) const { return m_names[i]; }
    size_t size() const { return m_names.size(); }
    void clear(bool release) {
        if (m_names.empty()) return;
        if (release) for (object * n : m_names) lean_dec(n);
        m_names.clear();
        std::fill(m_index.begin(), m_index.end(), 0);
    }
    // An array of the names numbered `ids`.
    object * to_array(std::vector<uint32_t> const & ids) const {
        object * r = lean_alloc_array(ids.size(), ids.size());
        for (size_t i = 0; i < ids.size(); i++) lean_array_set_core(r, i, hold(m_names[ids[i]]));
        return r;
    }
};

/* The numbers of names in the order in which they are first met, and the place of each in it. */
class numbering {
    struct mark { uint32_t m_epoch = 0; uint32_t m_place = 0; };
    std::vector<mark> m_marks;
    std::vector<uint32_t> m_order;
    uint32_t m_epoch = 1;
public:
    void clear() {
        m_order.clear();
        if (++m_epoch == 0) { std::fill(m_marks.begin(), m_marks.end(), mark()); m_epoch = 1; }
    }
    uint32_t add(uint32_t id) {
        if (LEAN_UNLIKELY(id >= m_marks.size())) m_marks.resize(std::max<size_t>(2 * m_marks.size(), id + 1));
        mark & m = m_marks[id];
        if (m.m_epoch != m_epoch) { m = {m_epoch, static_cast<uint32_t>(m_order.size())}; m_order.push_back(id); }
        return m.m_place;
    }
    std::vector<uint32_t> const & order() const { return m_order; }
    size_t size() const { return m_order.size(); }
};

/* Reads a term: numbers its free variables and, unless they count by their names, its universe parameters in the order
   in which they are first met, and hashes it with these numbers for the names. */
class scanner {
    struct seen_node { object * m_node = nullptr; uint64_t m_hash = 0; uint64_t m_epoch = 0; };
    std::vector<seen_node> m_seen = std::vector<seen_node>(1024);
    uint64_t m_epoch = 0;
    size_t m_num_seen = 0, m_nodes = 0, m_floor = 0;
    name_table & m_fvar_names;
    name_table & m_level_names;
    numbering * m_fvars = nullptr;
    numbering * m_levels = nullptr;   // `nullptr` where universe parameters count by their names
    bool m_fail = false;

    seen_node * slot(object * e) {
        size_t i = (reinterpret_cast<size_t>(e) >> 4) * 0x9E3779B97F4A7C15ull >> 20;
        while (true) {
            seen_node & n = m_seen[i & (m_seen.size() - 1)];
            if (n.m_epoch != m_epoch || n.m_node == e) return &n;
            i++;
        }
    }
    void note(object * e, uint64_t h) {
        if (++m_num_seen * 2 > m_seen.size()) {
            std::vector<seen_node> old(m_seen.size() * 2);
            old.swap(m_seen);
            for (seen_node const & n : old) if (n.m_epoch == m_epoch) *slot(n.m_node) = n;
        }
        *slot(e) = {e, h, m_epoch};
    }

    uint64_t visit_level(level const & l) {
        if (!m_levels || !has_param(l)) return hash(l);
        switch (l.kind()) {
        case level_kind::Succ: return mix(3, visit_level(succ_of(l)));
        case level_kind::Max: case level_kind::IMax: {
            uint64_t a = visit_level(level_lhs(l));
            return mix(mix(static_cast<uint64_t>(l.kind()) + 4, a), visit_level(level_rhs(l)));
        }
        case level_kind::Param: {
            object * n = param_id(l).raw();
            return is_table_name(n) ? hash(l) : mix(7, m_levels->add(m_level_names(n)));
        }
        default: return hash(l);
        }
    }

    uint64_t visit(expr const & e) {
        if (!has_fvar(e) && (!m_levels || !has_param_univ(e))) return hash(e);
        if (m_fail) return 0;
        switch (e.kind()) {
        case expr_kind::FVar: {
            object * n = fvar_name(e).raw();
            return same_name(n, g_wild->raw()) ? hash(e) : mix(11, m_fvars->add(m_fvar_names(n)));
        }
        case expr_kind::Sort: return mix(13, visit_level(sort_level(e)));
        case expr_kind::Const: {
            uint64_t h = const_name(e).hash();
            for (level const & l : const_levels(e)) h = mix(h, visit_level(l));
            return h;
        }
        default: break;
        }
        bool shared = is_shared(e);
        if (shared) {
            seen_node * n = slot(e.raw());
            if (n->m_epoch == m_epoch) return n->m_hash;
        }
        if (++m_nodes > max_nodes || stack_here() < m_floor) { m_fail = true; return 0; }
        uint64_t h = 0;
        switch (e.kind()) {
        case expr_kind::App: h = mix(17, visit(app_fn(e))); h = mix(h, visit(app_arg(e))); break;
        case expr_kind::Lambda: case expr_kind::Pi:
            h = mix(is_lambda(e) ? 19 : 23, visit(binding_domain(e))); h = mix(h, visit(binding_body(e))); break;
        case expr_kind::Let:
            h = mix(29, visit(let_type(e))); h = mix(h, visit(let_value(e))); h = mix(h, visit(let_body(e))); break;
        case expr_kind::MData: h = mix(31, visit(mdata_expr(e))); break;
        case expr_kind::Proj: {
            object * i = proj_idx(e).raw();
            h = mix(mix(37, lean_is_scalar(i) ? lean_unbox(i) : 0), visit(proj_expr(e)));
            break;
        }
        default: break;
        }
        if (shared) note(e.raw(), h);
        return h;
    }

public:
    scanner(name_table & fvar_names, name_table & level_names) : m_fvar_names(fvar_names), m_level_names(level_names) {}
    // Forgets what was numbered: a node met again has another hash.
    void start(numbering & fvars, numbering * levels) {
        // The table that a large term needed is not kept for small ones.
        if (LEAN_UNLIKELY(m_seen.size() > 1 << 14 && m_num_seen < 1 << 12)) std::vector<seen_node>(1024).swap(m_seen);
        m_epoch++;
        m_num_seen = m_nodes = 0;
        m_floor = stack_floor();
        m_fvars = &fvars; m_levels = levels;
        m_fail = false;
    }
    uint64_t operator()(expr const & e) { return visit(e); }
    bool failed() const { return m_fail; }
};

/* Pairs of nodes that were found to agree. */
class node_pairs {
    struct entry { object * m_a; object * m_b; };
    static constexpr size_t INLINE = 64;
    entry m_inline[INLINE];
    std::vector<entry> m_heap;
    entry * m_table = nullptr;
    size_t m_capacity = 0, m_size = 0;

    entry * slot(object * a, object * b) const {
        size_t i = hash(reinterpret_cast<size_t>(a) >> 3, reinterpret_cast<size_t>(b) >> 3);
        while (true) {
            entry & e = m_table[i & (m_capacity - 1)];
            if (e.m_a == nullptr || (e.m_a == a && e.m_b == b)) return &e;
            i++;
        }
    }
public:
    bool contains(object * a, object * b) const { return m_table && slot(a, b)->m_a != nullptr; }
    void insert(object * a, object * b) {
        if (!m_table) {
            memset(m_inline, 0, sizeof(m_inline));
            m_table = m_inline;
            m_capacity = INLINE;
        }
        if (++m_size * 2 > m_capacity) {
            entry * old = m_table;
            size_t n = m_capacity;
            std::vector<entry> next(n * 2, entry{nullptr, nullptr});
            m_table = next.data();
            m_capacity = n * 2;
            for (size_t i = 0; i < n; i++) if (old[i].m_a) *slot(old[i].m_a, old[i].m_b) = old[i];
            m_heap.swap(next);
        }
        *slot(a, b) = {a, b};
    }
};

static bool same_names(b_obj_arg a, b_obj_arg b) {
    if (a == b) return true;
    for (size_t i = 0; i < lean_array_size(a); i++)
        if (!same_name(lean_array_get_core(a, i), lean_array_get_core(b, i))) return false;
    return true;
}

/* Whether two terms are the same, binder names and annotations included, where the free variables of the one are those
   of the other at the same places, and so the universe parameters, unless they count by their names. */
class renamed_equal {
    b_obj_arg m_afvars, m_bfvars, m_alevels, m_blevels;
    bool m_named;
    bool m_same_names;   // both list the same names, so that the terms are to be equal
    size_t m_floor = stack_floor();
    node_pairs m_pairs;

    static size_t place(b_obj_arg names, b_obj_arg n) {
        size_t size = lean_array_size(names);
        for (size_t i = 0; i < size; i++) if (lean_array_get_core(names, i) == n) return i;
        for (size_t i = 0; i < size; i++) if (same_name(lean_array_get_core(names, i), n)) return i;
        return size;
    }
    static bool same_place(b_obj_arg as, b_obj_arg bs, b_obj_arg x, b_obj_arg y) {
        size_t i = place(as, x);
        // A name that neither lists stands for itself.
        if (i == lean_array_size(as)) return same_name(x, y) && place(bs, y) == i;
        return same_name(lean_array_get_core(bs, i), y);
    }

    bool same_level(level const & a, level const & b) {
        if (m_named || !has_param(a)) return a == b;
        if (a.kind() != b.kind()) return false;
        switch (a.kind()) {
        case level_kind::Succ: return same_level(succ_of(a), succ_of(b));
        case level_kind::Max: case level_kind::IMax:
            return same_level(level_lhs(a), level_lhs(b)) && same_level(level_rhs(a), level_rhs(b));
        case level_kind::Param: return same_place(m_alevels, m_blevels, param_id(a).raw(), param_id(b).raw());
        default: return a == b;
        }
    }
    bool same_levels(levels const & a, levels const & b) {
        return compare(a, b, [&](level const & x, level const & y) { return same_level(x, y); });
    }

    bool same(expr const & a, expr const & b) {
        if (!has_fvar(a) && (m_named || !has_param_univ(a))) return is_bi_equal(a, b);
        if (a.kind() != b.kind()) return false;
        switch (a.kind()) {
        case expr_kind::FVar: return same_place(m_afvars, m_bfvars, fvar_name(a).raw(), fvar_name(b).raw());
        case expr_kind::Sort: return same_level(sort_level(a), sort_level(b));
        case expr_kind::Const: return const_name(a) == const_name(b) && same_levels(const_levels(a), const_levels(b));
        default: break;
        }
        if (stack_here() < m_floor) return false;
        bool shared = get_approx_depth(a) >= 3 && is_shared(a) && is_shared(b);
        if (shared && m_pairs.contains(a.raw(), b.raw())) return true;
        if (!same_parts(a, b)) return false;
        if (shared) m_pairs.insert(a.raw(), b.raw());
        return true;
    }

    bool same_parts(expr const & a, expr const & b) {
        switch (a.kind()) {
        case expr_kind::App: return same(app_fn(a), app_fn(b)) && same(app_arg(a), app_arg(b));
        case expr_kind::Lambda: case expr_kind::Pi:
            return binding_name(a) == binding_name(b) && binding_info(a) == binding_info(b) &&
                same(binding_domain(a), binding_domain(b)) && same(binding_body(a), binding_body(b));
        case expr_kind::Let:
            return let_name(a) == let_name(b) && let_nondep(a) == let_nondep(b) && same(let_type(a), let_type(b)) &&
                same(let_value(a), let_value(b)) && same(let_body(a), let_body(b));
        case expr_kind::MData: return mdata_data(a) == mdata_data(b) && same(mdata_expr(a), mdata_expr(b));
        case expr_kind::Proj:
            return proj_sname(a) == proj_sname(b) && proj_idx(a) == proj_idx(b) && same(proj_expr(a), proj_expr(b));
        default: return false;
        }
    }

public:
    // The arrays of either side are of the same lengths, and list each name once.
    renamed_equal(b_obj_arg afvars, b_obj_arg bfvars, b_obj_arg alevels, b_obj_arg blevels, bool named) :
        m_afvars(afvars), m_bfvars(bfvars), m_alevels(alevels), m_blevels(blevels), m_named(named),
        m_same_names(same_names(afvars, bfvars) && (named || same_names(alevels, blevels))) {}
    bool operator()(expr const & a, expr const & b) { return m_same_names ? is_bi_equal(a, b) : same(a, b); }
};

// The value of a declaration, or `nullptr`.
static object * shared_decl_value(b_obj_arg d) {
    object * v = lean_ctor_get(d, decl_value_field);
    return lean_is_scalar(v) ? nullptr : lean_ctor_get(v, 0);
}

static bool same_sizes(b_obj_arg a, b_obj_arg b, unsigned i) {
    return lean_array_size(lean_ctor_get(a, i)) == lean_array_size(lean_ctor_get(b, i));
}

/* Whether two objects of `Lean.Meta.SharedProblemDecl` are the same up to the names of what they name. */
static bool same_shared_decl(b_obj_arg a, b_obj_arg b) {
    if (a == b) return true;
    if (hash_after(a, decl_fields) != hash_after(b, decl_fields) ||
        flag_after(a, decl_fields) != flag_after(b, decl_fields) ||
        !same_sizes(a, b, decl_fvars) || !same_sizes(a, b, decl_levels)) return false;
    object * x = shared_decl_value(a), * y = shared_decl_value(b);
    if ((x == nullptr) != (y == nullptr)) return false;
    renamed_equal same(lean_ctor_get(a, decl_fvars), lean_ctor_get(b, decl_fvars),
                       lean_ctor_get(a, decl_levels), lean_ctor_get(b, decl_levels), false);
    return same(expr_field(a, decl_type_field), expr_field(b, decl_type_field)) &&
        (!x || same(TO_REF(expr, x), TO_REF(expr, y)));
}

/* Whether two objects of `Lean.Meta.SharedProblemContext` are the same up to the names of their variables and, unless
   `named`, of their universe parameters. */
static bool same_shared_context(b_obj_arg a, b_obj_arg b, bool named) {
    if (a == b) return true;
    if (hash_after(a, ctx_fields) != hash_after(b, ctx_fields)) return false;
    for (unsigned i : {ctx_fvars, ctx_levels, ctx_classes}) if (!same_sizes(a, b, i)) return false;
    b_obj_arg ap = lean_ctor_get(a, ctx_places), bp = lean_ctor_get(b, ctx_places);
    size_t bytes = lean_sarray_size(ap);
    if (bytes != lean_sarray_size(bp) || memcmp(lean_sarray_cptr(ap), lean_sarray_cptr(bp), bytes) != 0 ||
        !same_names(lean_ctor_get(a, ctx_classes), lean_ctor_get(b, ctx_classes)) ||
        (named && !same_names(lean_ctor_get(a, ctx_levels), lean_ctor_get(b, ctx_levels)))) return false;
    b_obj_arg ad = lean_ctor_get(a, ctx_decls), bd = lean_ctor_get(b, ctx_decls);
    for (size_t i = 0; i < lean_array_size(ad); i++)
        if (!same_shared_decl(lean_array_get_core(ad, i), lean_array_get_core(bd, i))) return false;
    return true;
}

/* A free variable of a run: the declaration last found for it, and that one's record. */
struct variable {
    object * m_decl = nullptr;
    uint32_t m_record = 0;
};

/* A metavariable, of a universe level or not, with its value. */
struct assignment {
    object * m_id;
    object * m_value;
    unsigned m_map;                  // the field of the metavariable context that assigns it
};

/* The assignments that replacing the metavariables of a term reads. */
class assignment_reader {
    b_obj_arg m_mctx;
    std::vector<assignment> & m_found;
    std::unordered_set<object *> m_seen;
    bool m_ok = true;

    // The value of `id` in the map `map`, where it is new.
    object * value(unsigned map, b_obj_arg id) {
        for (assignment const & a : m_found) if (a.m_map == map && same_name(a.m_id, id)) return nullptr;
        object * v = find(lean_ctor_get(m_mctx, map), id);
        if (!v || m_found.size() == 64) { m_ok = false; return nullptr; }
        m_found.push_back({hold(id), hold(v), map});
        return v;
    }
    void visit(level const & l) {
        if (!m_ok || !has_mvar(l)) return;
        switch (l.kind()) {
        case level_kind::Succ: visit(succ_of(l)); break;
        case level_kind::Max: case level_kind::IMax: visit(level_lhs(l)); visit(level_rhs(l)); break;
        case level_kind::MVar:
            if (object * v = value(mctx_level_values, mvar_id(l).raw())) visit(TO_REF(level, v));
            break;
        default: break;
        }
    }
    void visit(expr const & e) {
        if (!m_ok || !has_mvar(e) || (is_shared(e) && !m_seen.insert(e.raw()).second)) return;
        switch (e.kind()) {
        case expr_kind::MVar:
            if (object * v = value(mctx_values, mvar_name(e).raw())) visit(TO_REF(expr, v));
            break;
        case expr_kind::Sort: visit(sort_level(e)); break;
        case expr_kind::Const: for (level const & l : const_levels(e)) visit(l); break;
        case expr_kind::App: visit(app_fn(e)); visit(app_arg(e)); break;
        case expr_kind::Lambda: case expr_kind::Pi: visit(binding_domain(e)); visit(binding_body(e)); break;
        case expr_kind::Let: visit(let_type(e)); visit(let_value(e)); visit(let_body(e)); break;
        case expr_kind::MData: visit(mdata_expr(e)); break;
        case expr_kind::Proj: visit(proj_expr(e)); break;
        default: break;
        }
    }
public:
    assignment_reader(b_obj_arg mctx, std::vector<assignment> & found) : m_mctx(mctx), m_found(found) {}
    // Whether every metavariable of `e`, and of their values, has a value, and not one given with a delay.
    bool operator()(expr const & e) { visit(e); return m_ok; }
};

/* What a run's declaration of a free variable is to its problems. */
struct record {
    object * m_decl = nullptr;       // the `LocalDecl`
    object * m_shared = nullptr;     // its `SharedProblemDecl`, or one that is the same; `nullptr` where it has none
    uint64_t m_hash = 0;             // of `m_shared`
    std::vector<uint32_t> m_fvars;   // the free variables that it names, in the order of `m_shared`'s
    std::vector<uint32_t> m_levels;  // its universe parameters, likewise
    bool m_has_mvar = false;
    object * m_type = nullptr;       // its type and value as last instantiated, where it has metavariables
    object * m_value = nullptr;
    std::vector<assignment> m_read;  // the assignments that this read, or none where that is not known
    object * m_env = nullptr;        // the scope's environment that its constants were last looked up in,
    bool m_in_env = false;           // and whether that has them all
    void forget_read() {
        for (assignment & a : m_read) { lean_dec(a.m_id); lean_dec(a.m_value); }
        m_read.clear();
    }
    void release() {
        drop(m_decl); drop(m_shared); drop(m_type); drop(m_value); drop(m_env);
        forget_read();
    }
};

/* The context of a run's problems that name the same variables in the same order. */
struct context {
    object * m_object;               // the `SharedProblemContext`
    size_t m_ids;                    // where its variables and levels are in `m_context_ids`
    uint32_t m_num_fvars;
    uint32_t m_num_levels;
};

/* A problem's terms, borrowed, in the order in which it has them, and their hash. */
struct problem_parts {
    object * m_lhs;
    object * m_rhs;
    uint64_t m_hash;
};

/* A thread's declarations, and what making a run's problems needs. */
class builder {
    // Of the run:
    name_table m_fvar_names, m_level_names;
    std::vector<variable> m_variables;                              // by the numbers of their names
    std::vector<record> m_records;
    std::unordered_map<object *, uint32_t> m_by_decl;
    std::unordered_map<uint64_t, std::vector<context>> m_contexts;  // by their hashes
    std::vector<uint32_t> m_context_ids;
    size_t m_num_contexts = 0;
    // Of the thread:
    std::unordered_map<uint64_t, std::vector<object *>> m_decls;    // by their hashes
    size_t m_num_decls = 0;
    uint64_t m_generation = compacted_region_generation();
    // Of the problem that is made:
    scanner m_scan{m_fvar_names, m_level_names};
    numbering m_fvars, m_other, m_levels, m_own_fvars, m_own_levels;
    std::vector<object *> m_used;                                   // the shared declarations of `m_fvars`, borrowed
    std::vector<uint16_t> m_places, m_inst_places;

    static uint8_t kind_of(b_obj_arg decl) {
        return lean_ctor_get_uint8(decl, lean_ctor_num_objs(decl) * sizeof(void *) + 1);
    }
    // As `LocalDecl.value?`, which has none for a `have`.
    static expr const * value_of(b_obj_arg decl) {
        if (!is_let_decl(decl) || lean_ctor_get_uint8(decl, lean_ctor_num_objs(decl) * sizeof(void *))) return nullptr;
        return &decl_value(decl);
    }
    static expr instantiate(b_obj_arg mctx, expr const & e) {
        if (!has_mvar(e)) return e;
        // The context in which that shortens chains of assignments is dropped.
        object * r = lean_instantiate_expr_mvars(hold(mctx), e.to_obj_arg());
        expr result(lean_ctor_get(r, 1), true);
        lean_dec(r);
        return result;
    }

    /* Makes `r` the record of a declaration of type `type` and value `value` (`nullptr`: none). */
    void close(record & r, expr const & type, expr const * value, uint8_t kind) {
        m_own_fvars.clear(); m_own_levels.clear();
        m_scan.start(m_own_fvars, &m_own_levels);
        uint64_t h = m_scan(type);
        h = mix(h, value ? mix(41, m_scan(*value)) : 43);
        h = mix(h, mix(kind, mix(m_own_fvars.size(), m_own_levels.size())));
        drop(r.m_shared); drop(r.m_env);
        if (m_scan.failed()) return;
        r.m_hash = h;
        r.m_fvars = m_own_fvars.order();
        r.m_levels = m_own_levels.order();
        object * d = lean_alloc_ctor(0, decl_fields, 9);
        lean_ctor_set(d, decl_type_field, type.to_obj_arg());
        object * v = lean_box(0);
        if (value) { v = lean_alloc_ctor(1, 1, 0); lean_ctor_set(v, 0, value->to_obj_arg()); }
        lean_ctor_set(d, decl_value_field, v);
        lean_ctor_set(d, decl_fvars, m_fvar_names.to_array(r.m_fvars));
        lean_ctor_set(d, decl_levels, m_level_names.to_array(r.m_levels));
        lean_ctor_set_uint64(d, decl_fields * sizeof(void *), h);
        lean_ctor_set_uint8(d, decl_fields * sizeof(void *) + 8, kind);
        r.m_shared = d;
        std::vector<object *> & same = m_decls[h];
        for (object * old : same)
            if (same_shared_decl(old, d)) { r.m_shared = hold(old); lean_dec(d); return; }
        same.push_back(hold(d));
        m_num_decls++;
    }

    /* The number of the record of `decl`. */
    uint32_t record_of(object * decl) {
        auto it = m_by_decl.find(decl);
        if (it != m_by_decl.end()) return it->second;
        uint32_t i = static_cast<uint32_t>(m_records.size());
        m_by_decl.emplace(decl, i);
        m_records.emplace_back();
        record & r = m_records.back();
        r.m_decl = hold(decl);
        r.m_has_mvar = decl_has_mvar(decl);
        if (!r.m_has_mvar) close(r, decl_type(decl), value_of(decl), kind_of(decl));
        return i;
    }

    /* Brings the record of a declaration with metavariables up to date with what `mctx` assigns to them: it has no
       `m_shared` where one is left. */
    void refresh(record & r, b_obj_arg mctx) {
        bool same = !r.m_read.empty();
        for (assignment const & a : r.m_read) same = same && find(lean_ctor_get(mctx, a.m_map), a.m_id) == a.m_value;
        if (LEAN_LIKELY(same)) return;
        r.forget_read();
        expr type = instantiate(mctx, decl_type(r.m_decl));
        expr const * v = value_of(r.m_decl);
        expr value = v ? instantiate(mctx, *v) : type;
        if (!r.m_type || !is_bi_equal(TO_REF(expr, r.m_type), type) || !is_bi_equal(TO_REF(expr, r.m_value), value)) {
            if (has_mvar(type) || has_mvar(value)) drop(r.m_shared);
            else close(r, type, v ? &value : nullptr, kind_of(r.m_decl));
            drop(r.m_type); drop(r.m_value);
            r.m_type = type.to_obj_arg();
            r.m_value = value.to_obj_arg();
        }
        // Last, as it is what tells that the record is up to date.
        assignment_reader read(mctx, r.m_read);
        if (!read(decl_type(r.m_decl)) || (v && !read(*v))) r.forget_read();
    }

    static bool constants_in(b_obj_arg env, record const & r) {
        object * v = shared_decl_value(r.m_shared);
        return lean_turbo_expr_constants_in(env, lean_ctor_get(r.m_shared, decl_type_field)) &&
            (!v || lean_turbo_expr_constants_in(env, v));
    }

    void start_run_tables() {
        abandon_if_regions_freed();
        if (LEAN_UNLIKELY(m_records.size() >= max_records || m_fvar_names.size() >= max_names ||
                          m_level_names.size() >= max_names)) release_run();
        if (LEAN_UNLIKELY(m_num_contexts >= max_contexts)) release_contexts();
        if (LEAN_UNLIKELY(m_num_decls >= max_decls)) release();
    }
    void clear_run() {
        m_variables.clear(); m_records.clear(); m_by_decl.clear();
        m_contexts.clear(); m_context_ids.clear();
        m_num_contexts = 0;
    }
    void release_contexts() {
        for (auto & e : m_contexts) for (context & c : e.second) lean_dec(c.m_object);
        m_contexts.clear(); m_context_ids.clear();
        m_num_contexts = 0;
    }
    // Another thread unloaded a region: what is held may be its objects, and is left alone.
    void abandon_if_regions_freed() {
        if (LEAN_LIKELY(m_generation == compacted_region_generation())) return;
        m_generation = compacted_region_generation();
        clear_run();
        m_fvar_names.clear(false); m_level_names.clear(false);
        m_decls.clear();
        m_num_decls = 0;
    }

    /* The context of `m_fvars`, `m_levels` and `m_places` under the classes of `insts`, whose hash is `h`. */
    object * find_context(uint64_t h, b_obj_arg insts) {
        size_t nf = m_fvars.size(), nl = m_levels.size(), ni = lean_array_size(insts);
        size_t bytes = m_places.size() * sizeof(uint16_t);
        std::vector<context> & same = m_contexts[h];
        for (context const & c : same) {
            if (c.m_num_fvars != nf || c.m_num_levels != nl) continue;
            uint32_t const * at = m_context_ids.data() + c.m_ids;
            b_obj_arg places = lean_ctor_get(c.m_object, ctx_places), classes = lean_ctor_get(c.m_object, ctx_classes);
            if (memcmp(at, m_fvars.order().data(), nf * sizeof(uint32_t)) != 0 ||
                memcmp(at + nf, m_levels.order().data(), nl * sizeof(uint32_t)) != 0 ||
                lean_sarray_size(places) != bytes || memcmp(lean_sarray_cptr(places), m_places.data(), bytes) != 0 ||
                lean_array_size(classes) != ni) continue;
            b_obj_arg decls = lean_ctor_get(c.m_object, ctx_decls);
            bool ok = true;
            // A variable's declaration can change, with its metavariables' values.
            for (size_t i = 0; ok && i < nf; i++) ok = lean_array_get_core(decls, i) == m_used[i];
            for (size_t i = 0; ok && i < ni; i++)
                ok = same_name(lean_array_get_core(classes, i), lean_ctor_get(lean_array_get_core(insts, i), 0));
            if (ok) return hold(c.m_object);
        }
        object * decls = lean_alloc_array(nf, nf), * classes = lean_alloc_array(ni, ni);
        for (size_t i = 0; i < nf; i++) lean_array_set_core(decls, i, hold(m_used[i]));
        for (size_t i = 0; i < ni; i++)
            lean_array_set_core(classes, i, hold(lean_ctor_get(lean_array_get_core(insts, i), 0)));
        object * places = lean_alloc_sarray(1, bytes, bytes);
        if (bytes) memcpy(lean_sarray_cptr(places), m_places.data(), bytes);
        object * r = lean_alloc_ctor(0, ctx_fields, 8);
        lean_ctor_set(r, ctx_fvars, m_fvar_names.to_array(m_fvars.order()));
        lean_ctor_set(r, ctx_decls, decls);
        lean_ctor_set(r, ctx_levels, m_level_names.to_array(m_levels.order()));
        lean_ctor_set(r, ctx_classes, classes);
        lean_ctor_set(r, ctx_places, places);
        lean_ctor_set_uint64(r, ctx_fields * sizeof(void *), h);
        same.push_back({hold(r), m_context_ids.size(), static_cast<uint32_t>(nf), static_cast<uint32_t>(nl)});
        for (numbering const * n : {&m_fvars, &m_levels})
            m_context_ids.insert(m_context_ids.end(), n->order().begin(), n->order().end());
        m_num_contexts++;
        return r;
    }

public:
    void release_run() {
        abandon_if_regions_freed();
        for (record & r : m_records) r.release();
        release_contexts();
        clear_run();
        m_fvar_names.clear(true); m_level_names.clear(true);
    }
    void release() {
        release_run();
        for (auto & e : m_decls) for (object * d : e.second) lean_dec(d);
        m_decls.clear();
        m_num_decls = 0;
    }
    ~builder() { if (compacted_region_generation() == m_generation) release(); }

    /* Starts on the terms `lhs` and `rhs`. Where they are two, the sides of a comparison, which has no order, the one
       that comes first is chosen by their hashes, which do not depend on the names of variables; universe parameters
       are `named` then. */
    bool start(b_obj_arg lhs, b_obj_arg rhs, bool named, problem_parts & parts) {
        start_run_tables();
        m_fvars.clear(); m_levels.clear();
        parts = {lhs, rhs, 0};
        m_scan.start(m_fvars, named ? nullptr : &m_levels);
        parts.m_hash = m_scan(TO_REF(expr, lhs));
        if (m_scan.failed()) return false;
        if (lhs == rhs) return true;
        m_other.clear();
        m_scan.start(m_other, named ? nullptr : &m_levels);
        uint64_t h = m_scan(TO_REF(expr, rhs));
        if (m_scan.failed()) return false;
        if (h < parts.m_hash) {
            std::swap(parts.m_lhs, parts.m_rhs);
            std::swap(h, parts.m_hash);
            std::swap(m_fvars, m_other);
        }
        for (uint32_t id : m_other.order()) m_fvars.add(id);
        parts.m_hash = mix(parts.m_hash, h);
        return true;
    }

    /* Starts on the problem `base`, for other local instances. */
    void start(b_obj_arg base, problem_parts & parts) {
        start_run_tables();
        m_fvars.clear(); m_levels.clear();
        b_obj_arg c = lean_ctor_get(base, prob_context);
        b_obj_arg fvars = lean_ctor_get(c, ctx_fvars), levels = lean_ctor_get(c, ctx_levels);
        for (size_t i = 0; i < lean_array_size(fvars); i++) m_fvars.add(m_fvar_names(lean_array_get_core(fvars, i)));
        for (size_t i = 0; i < lean_array_size(levels); i++)
            m_levels.add(m_level_names(lean_array_get_core(levels, i)));
        parts = {lean_ctor_get(base, prob_lhs), lean_ctor_get(base, prob_rhs), hash_after(base, prob_fields)};
    }

    /* The problem of the terms `parts` under the local instances `insts`, with the declarations that they name in the
       local context `lctx`, or `nullptr` where it is none: it names what `lctx` does not declare, a declaration with a
       metavariable that has no value, or a variable that the run declared anew (`lean_turbo_note_redeclared`); or,
       where `constants` is an environment, a constant that this does not have. */
    object * finish(problem_parts const & parts, bool named, b_obj_arg lctx, b_obj_arg mctx, b_obj_arg insts,
                    b_obj_arg constants) {
        b_obj_arg decls = lean_ctor_get(lctx, 0);
        m_used.clear(); m_places.clear(); m_inst_places.clear();
        for (size_t i = 0; i < lean_array_size(insts); i++) {
            expr const & x = expr_field(lean_array_get_core(insts, i), 1);
            if (!is_fvar(x)) return nullptr;
            m_inst_places.push_back(static_cast<uint16_t>(m_fvars.add(m_fvar_names(fvar_name(x).raw()))));
        }
        m_variables.resize(std::max(m_variables.size(), m_fvar_names.size()));
        uint64_t h = 47;
        for (size_t i = 0; i < m_fvars.size(); i++) {
            if (m_fvars.size() > max_fvars || m_levels.size() > max_levels) return nullptr;
            uint32_t id = m_fvars.order()[i];
            object * decl = find(decls, m_fvar_names[id]);
            if (!decl) return nullptr;
            if (LEAN_UNLIKELY(m_variables[id].m_decl != decl)) {
                uint32_t n = record_of(decl);
                m_variables.resize(m_fvar_names.size());
                m_variables[id] = {decl, n};
            }
            record & r = m_records[m_variables[id].m_record];
            if (LEAN_UNLIKELY(r.m_has_mvar)) {
                refresh(r, mctx);
                m_variables.resize(m_fvar_names.size());
            }
            if (!r.m_shared) return nullptr;
            if (constants && r.m_env != constants) {
                r.m_in_env = constants_in(constants, r);
                drop(r.m_env);
                r.m_env = hold(constants);
            }
            if (constants && !r.m_in_env) return nullptr;
            for (uint32_t f : r.m_fvars) m_places.push_back(static_cast<uint16_t>(m_fvars.add(f)));
            for (uint32_t l : r.m_levels) m_places.push_back(static_cast<uint16_t>(m_levels.add(l)));
            m_used.push_back(r.m_shared);
            h = mix(h, r.m_hash);
        }
        if (m_fvars.size() > max_fvars || m_levels.size() > max_levels) return nullptr;
        std::unordered_set<uint64_t> const & redeclared = get_redeclared_fvars();
        if (LEAN_UNLIKELY(!redeclared.empty()))
            for (uint32_t id : m_fvars.order()) if (redeclared.count(lean_name_hash(m_fvar_names[id]))) return nullptr;
        m_places.insert(m_places.end(), m_inst_places.begin(), m_inst_places.end());
        for (size_t i = 0; i < lean_array_size(insts); i++)
            h = mix(h, lean_name_hash(lean_ctor_get(lean_array_get_core(insts, i), 0)));
        h = hash_str(m_places.size() * sizeof(uint16_t), reinterpret_cast<unsigned char const *>(m_places.data()), h);
        object * c = find_context(h, insts);
        h = mix(parts.m_hash, h);
        if (named) for (uint32_t id : m_levels.order()) h = mix(h, lean_name_hash(m_level_names[id]));
        object * r = lean_alloc_ctor(0, prob_fields, 9);
        lean_ctor_set(r, prob_lhs, hold(parts.m_lhs));
        lean_ctor_set(r, prob_rhs, hold(parts.m_rhs));
        lean_ctor_set(r, prob_context, c);
        lean_ctor_set_uint64(r, prob_fields * sizeof(void *), h);
        lean_ctor_set_uint8(r, prob_fields * sizeof(void *) + 8, named);
        return r;
    }
};
MK_THREAD_LOCAL_GET_DEF(builder, get_builder);

static void release_run() { if (get_builder_tlocal) get_builder_tlocal->release_run(); }
static void release_all() { if (get_builder_tlocal) get_builder_tlocal->release(); }

/* Whether `env`, a run's environment, has the same constants as `scope`, its scope's, so that the run's terms need not
   be read for them: a name that is none of `scope`'s constants is none in `env` either, and a run that declares it has
   other constants than `scope`. `Environment.ofKernelEnv` makes an environment on top of one that has the run's own. */
static bool same_constants(b_obj_arg env, b_obj_arg scope) {
    unsigned exporting = env_fields * sizeof(void *);
    return env == scope || (lean_ctor_get(env, env_constants) == lean_ctor_get(scope, env_constants) &&
        lean_ctor_get(env, env_realizations) == lean_ctor_get(scope, env_realizations) &&
        base_constants(env, 0) == base_constants(scope, 0) && base_constants(env, 1) == base_constants(scope, 1) &&
        lean_ctor_get_uint8(env, exporting) == lean_ctor_get_uint8(scope, exporting));
}

static object * some_or_none(object * r) {
    if (!r) return lean_box(0);
    object * s = lean_alloc_ctor(1, 1, 0);
    lean_ctor_set(s, 0, r);
    return s;
}

static void initialize() {
    g_table_prefix = new name("_tc");
    mark_persistent(g_table_prefix->raw());
    g_wild = new name("__wild__");
    mark_persistent(g_wild->raw());
}
}

/* The problem of `lhs` and `rhs`, one term or the sides of a comparison, under the local instances `insts`, in the
   local context `lctx`, the metavariable context `mctx` and the environment `env` of a run whose scope is for `scope`;
   `none` where the scope can hold nothing for it. `named`: the universe parameters count by their names. */
extern "C" LEAN_EXPORT obj_res lean_turbo_shared_problem(b_obj_arg lhs, b_obj_arg rhs, b_obj_arg insts, uint8_t named,
        b_obj_arg lctx, b_obj_arg mctx, b_obj_arg env, b_obj_arg scope) {
    using namespace shared_keys;
    uncounted u;
    // A metavariable stands for something else in another run.
    if (has_mvar(TO_REF(expr, lhs)) || has_mvar(TO_REF(expr, rhs)) || LEAN_UNLIKELY(stack_is_short()))
        return lean_box(0);
    b_obj_arg constants = same_constants(env, scope) ? nullptr : scope;
    if (constants && !(lean_turbo_expr_constants_in(constants, lhs) &&
                       (lhs == rhs || lean_turbo_expr_constants_in(constants, rhs)))) return lean_box(0);
    builder & b = get_builder();
    problem_parts parts;
    if (!b.start(lhs, rhs, named, parts)) return lean_box(0);
    return some_or_none(b.finish(parts, named, lctx, mctx, insts, constants));
}

/* The problem `base`, which the same run made under no local instances, under `insts`. */
extern "C" LEAN_EXPORT obj_res lean_turbo_shared_problem_under(b_obj_arg base, b_obj_arg insts, b_obj_arg lctx,
        b_obj_arg mctx, b_obj_arg env, b_obj_arg scope) {
    using namespace shared_keys;
    uncounted u;
    if (LEAN_UNLIKELY(stack_is_short())) return lean_box(0);
    builder & b = get_builder();
    problem_parts parts;
    b.start(base, parts);
    return some_or_none(b.finish(parts, flag_after(base, prob_fields), lctx, mctx, insts,
        same_constants(env, scope) ? nullptr : scope));
}

/* Whether two problems are the same up to the names of their variables. */
extern "C" LEAN_EXPORT uint8_t lean_turbo_shared_problem_eq(b_obj_arg a, b_obj_arg b) {
    using namespace shared_keys;
    if (a == b) return true;
    bool named = flag_after(a, prob_fields);
    if (hash_after(a, prob_fields) != hash_after(b, prob_fields) || named != flag_after(b, prob_fields) ||
        stack_is_short()) return false;
    uncounted u;
    b_obj_arg ac = lean_ctor_get(a, prob_context), bc = lean_ctor_get(b, prob_context);
    if (!same_shared_context(ac, bc, named)) return false;
    renamed_equal same(lean_ctor_get(ac, ctx_fvars), lean_ctor_get(bc, ctx_fvars),
                       lean_ctor_get(ac, ctx_levels), lean_ctor_get(bc, ctx_levels), named);
    expr const & al = expr_field(a, prob_lhs), & ar = expr_field(a, prob_rhs);
    expr const & bl = expr_field(b, prob_lhs), & br = expr_field(b, prob_rhs);
    return same(al, bl) && ((is_eqp(al, ar) && is_eqp(bl, br)) || same(ar, br));
}
}
