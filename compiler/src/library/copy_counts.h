/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
/* What native code that answers for Lean charges where Lean's cost follows from the terms. Included by
   constant_facts.h. */
#include <algorithm>
#include <atomic>
#include <vector>
#include "library/meta_objects.h"
#include "library/shared_keys.h"
#include "runtime/hash.h"
#include "kernel/expr.h"
#include "kernel/expr_eq_fn.h"

namespace lean {
/* How many terms Lean makes where it puts others in for the variables, the universe parameters or the metavariables of
   a term (`instantiate_rev`, `instantiateLevelParams`, `instantiateMVars`): one for each term below that mentions one,
   however often it occurs. Each is a heartbeat, so that native code that puts nothing in can charge for it. */
class copy_counts {
public:
    static constexpr uint32_t g_many = 1 << 13;     // a count ends there
    // The value of a metavariable, or `nullptr` where it has none.
    typedef object * (*value_fn)(void const * who, object * mvar);
private:
    // What is put in, or else for how many variables. `g_all`: every term counts. `g_applied`: those that apply a
    // variable, which the lower bits tell.
    static constexpr uint32_t g_universes = UINT32_MAX, g_metavariables = UINT32_MAX - 1, g_all = UINT32_MAX - 2,
        g_level_metavariables = UINT32_MAX - 3, g_applied = 1 << 24;
    // Counts are found again by the address of the term, with what is stored in it beside its parts (its hash, its
    // flags and its range of loose variables): for ever where it is a declaration's, which stays, and otherwise for
    // the check.
    struct entry { object * m_term; uint64_t m_data; uint32_t m_check, m_kind, m_count; };
    // A shared term that a count has seen below so many binders.
    struct place { object * m_term; uint32_t m_offset, m_stamp; bool m_changes; };
    static constexpr uint32_t g_value = UINT32_MAX;     // the offset of a metavariable's value
    static constexpr size_t g_num_entries = 1 << 12;
    entry m_entries[g_num_entries] = {};
    uint64_t m_once[1 << 10] = {};                  // what Lean does once in a check
    struct marked { uint64_t * m_slot, m_old; };
    std::vector<marked> m_marks;                    // what the present question put into such tables
    std::vector<place> m_places = std::vector<place>(1 << 8);
    uint32_t m_check = 1, m_last_stamp = 0;
    size_t m_floor = 0;                             // how far down the stack may be used
    value_fn m_value_of = nullptr;
    void const * m_who = nullptr;
    // Of the present count:
    struct run { uint32_t m_kind = 0, m_stamp = 0, m_count = 0, m_num_places = 0, m_visits = 0; bool m_short = false; };
    run m_run;

    static size_t mix(object * e, uint32_t n) {
        return hash(static_cast<uint64_t>(reinterpret_cast<size_t>(e) >> 3), n);
    }
    place & place_of(object * e, uint32_t offset) {
        for (size_t i = mix(e, offset);; i++) {
            place & p = m_places[i & (m_places.size() - 1)];
            if (p.m_stamp != m_run.m_stamp || (p.m_term == e && p.m_offset == offset)) return p;
        }
    }
    void grow() {
        std::vector<place> old(m_places.size() * 2);
        old.swap(m_places);
        for (place const & p : old) if (p.m_stamp == m_run.m_stamp) place_of(p.m_term, p.m_offset) = p;
    }
    bool mentions_none(expr const & e, uint32_t offset) const {
        switch (m_run.m_kind) {
        case g_universes: return !has_param_univ(e);
        case g_metavariables: return !has_expr_mvar(e);
        case g_all: return false;
        case g_level_metavariables: return !has_univ_mvar(e);
        default: return get_loose_bvar_range(e) <= offset;
        }
    }
    void keep(object * e, uint32_t offset, bool changes) {
        if (2 * ++m_run.m_num_places > m_places.size()) grow();
        place_of(e, offset) = {e, offset, m_run.m_stamp, changes};
    }
    // The universes are put into each universe expression that mentions a parameter once, however often it occurs.
    void note_level(level const & l) {
        if (!has_param(l) || place_of(l.raw(), 0).m_stamp == m_run.m_stamp) return;
        keep(l.raw(), 0, true);
        if (get_depth(l) > 100) m_run.m_count = g_many; else count_level(l);
    }
    void count_level(level const & l) {
        if (!has_param(l)) return;
        m_run.m_count++;
        switch (kind(l)) {
        case level_kind::Succ: count_level(succ_of(l)); break;
        case level_kind::Max: count_level(max_lhs(l)); count_level(max_rhs(l)); break;
        case level_kind::IMax: count_level(imax_lhs(l)); count_level(imax_rhs(l)); break;
        default: break;
        }
    }
    // Whether `e`, below `offset` binders, is made again.
    bool changes(expr const & e, uint32_t offset) {
        if (mentions_none(e, offset)) return false;
        if (is_bvar(e)) {
            nat const & i = bvar_idx(e);
            return i.is_small() && i.get_small_value() >= offset && i.get_small_value() - offset < m_run.m_kind;
        }
        if (shared_keys::stack_here() < m_floor) m_run.m_short = true;
        if (++m_run.m_visits > 4 * g_many || m_run.m_short) { m_run.m_count = g_many; return false; }
        if (is_mvar(e) && m_run.m_kind == g_metavariables) return has_value(e);
        bool shared = !is_likely_unshared(e);
        if (shared) {
            place const & p = place_of(e.raw(), offset);
            if (p.m_stamp == m_run.m_stamp) return p.m_changes;
        }
        uint32_t below = m_run.m_kind >= g_level_metavariables ? 0 : offset + 1;
        bool r = false;
        switch (e.kind()) {
        case expr_kind::App:
            if (m_run.m_kind == g_metavariables) note_beta(e);
            r = changes(app_fn(e), offset);
            r = changes(app_arg(e), offset) || r;
            break;
        case expr_kind::Lambda: case expr_kind::Pi:
            r = changes(binding_domain(e), offset);
            r = changes(binding_body(e), below) || r;
            break;
        case expr_kind::Let:
            r = changes(let_type(e), offset);
            r = changes(let_value(e), offset) || r;
            r = changes(let_body(e), below) || r;
            break;
        case expr_kind::MData: r = changes(mdata_expr(e), offset); break;
        case expr_kind::Proj: r = changes(proj_expr(e), offset); break;
        case expr_kind::Const:      // with the list of its universes
            for (levels const * l = &const_levels(e); !is_nil(*l); l = &tail(*l)) {
                m_run.m_count++;
                if (m_run.m_kind == g_universes) note_level(head(*l));
            }
            r = true;
            break;
        case expr_kind::Sort:
            if (m_run.m_kind == g_universes) note_level(sort_level(e));
            r = true;
            break;
        default: r = true; break;
        }
        m_run.m_count += r;
        if (shared) keep(e.raw(), offset, r);
        return r;
    }
    // Lean keeps the value with the values of its metavariables put in, but only until the unifier goes back to the
    // state before. So it counts once for each question.
    bool has_value(expr const & m) {
        object * v = m_value_of(m_who, m.raw());
        if (!v) return false;
        m_run.m_count++;
        if (has_expr_mvar(TO_REF(expr, v)) && place_of(v, g_value).m_stamp != m_run.m_stamp) {
            keep(v, g_value, true);
            changes(TO_REF(expr, v), 0);
        }
        return true;
    }
    // Where the head of `e` is a metavariable whose value is a function, `e` is reduced.
    void note_beta(expr const & e) {
        expr const * f = &e;
        size_t n = 0, k = 0;
        for (; is_app(*f); f = &app_fn(*f)) n++;
        if (!is_mvar(*f)) return;
        object * v = m_value_of(m_who, f->raw());
        if (!v) return;
        expr const * b = &TO_REF(expr, v);
        for (; k < n && is_lambda(*b); k++) b = &binding_body(*b);
        if (k == 0) return;
        run outer = m_run;
        uint32_t c = at_values(*b, k);
        m_run = outer;
        m_run.m_count += c;
    }
    void start(uint32_t kind) {
        if (++m_last_stamp == 0) { std::fill(m_places.begin(), m_places.end(), place()); m_last_stamp = 1; }
        m_run = run();
        m_run.m_kind = kind;
        m_run.m_stamp = m_last_stamp;
    }
    // Counts the terms in `e`, below `offset` binders, that apply the variable `i`, where `n` is not 0 to something
    // with one of the `n` last variables in it.
    void count_applied(expr const & e, uint32_t offset, uint32_t i, uint32_t n) {
        if (get_loose_bvar_range(e) <= offset + i) return;
        if (shared_keys::stack_here() < m_floor) m_run.m_short = true;
        if (++m_run.m_visits > 4 * g_many || m_run.m_short) { m_run.m_count = g_many; return; }
        if (!is_likely_unshared(e)) {
            if (place_of(e.raw(), offset).m_stamp == m_run.m_stamp) return;
            keep(e.raw(), offset, true);
        }
        switch (e.kind()) {
        case expr_kind::App: {
            expr const * f = &e;
            bool last = n == 0;
            for (; is_app(*f); f = &app_fn(*f)) {
                count_applied(app_arg(*f), offset, i, n);
                for (uint32_t j = 0; j < n && !last; j++) last = has_loose_bvar(app_arg(*f), offset + j);
            }
            if (!is_bvar(*f)) count_applied(*f, offset, i, n);
            else if (last && bvar_idx(*f) == nat(offset + i)) m_run.m_count++;
            break;
        }
        case expr_kind::Lambda: case expr_kind::Pi:
            count_applied(binding_domain(e), offset, i, n);
            count_applied(binding_body(e), offset + 1, i, n);
            break;
        case expr_kind::Let:
            count_applied(let_type(e), offset, i, n);
            count_applied(let_value(e), offset, i, n);
            count_applied(let_body(e), offset + 1, i, n);
            break;
        case expr_kind::MData: count_applied(mdata_expr(e), offset, i, n); break;
        case expr_kind::Proj: count_applied(proj_expr(e), offset, i, n); break;
        default: break;
        }
    }
    uint32_t count(expr const & e, uint32_t kind) {
        entry & k = m_entries[mix(e.raw(), kind) & (g_num_entries - 1)];
        if (k.m_term == e.raw() && k.m_kind == kind && k.m_data == get_data(e) &&
            (k.m_check == 0 || k.m_check == m_check)) return k.m_count;
        start(kind);
        if (kind >= g_applied && kind < g_level_metavariables) count_applied(e, 0, kind & 0xFFF, (kind >> 12) & 0xFFF);
        else changes(e, 0);
        uint32_t r = std::min(m_run.m_count, g_many);
        if (!m_run.m_short) k = {e.raw(), get_data(e), lean_is_persistent(e.raw()) ? 0 : m_check, kind, r};
        return r;
    }
public:
    void set_floor(size_t floor) { m_floor = floor; }
    // Values for the `n` variables last bound around `e`.
    uint32_t at_values(expr const & e, size_t n) {
        if (n == 0 || !has_loose_bvars(e) || is_bvar(e)) return 0;
        return count(e, static_cast<uint32_t>(std::min<size_t>(n, 1 << 20)));
    }
    // What Lean copies of the function `f` each time that it reduces an application of it.
    uint32_t at_arguments(expr const & f) {
        expr const * b = &f;
        size_t n = 0;
        while (is_lambda(*b) || is_mdata(*b)) {
            n += is_lambda(*b);
            b = is_lambda(*b) ? &binding_body(*b) : &mdata_expr(*b);
        }
        return at_values(*b, n);
    }
    // The terms in `e` that apply the variable `i`, all or those with one of the `n` last variables in an argument.
    uint32_t applied(expr const & e, size_t i, size_t n = 0) {
        if (get_loose_bvar_range(e) <= i) return 0;
        return i < 0x1000 && n < 0x1000 ? count(e, g_applied | static_cast<uint32_t>(n << 12 | i)) : g_many;
    }
    // Universes for the parameters of the declaration that `e` is of.
    uint32_t at_universes(expr const & e) { return has_param_univ(e) ? count(e, g_universes) : 0; }
    // Values for the metavariables that have one, in the `n` terms `es`. Not kept, as values come and go.
    uint32_t at_metavariables(expr const * es, size_t n, value_fn value_of, void const * who) {
        bool any = false;
        for (size_t i = 0; i < n && !any; i++) any = has_expr_mvar(es[i]);
        if (!any) return 0;
        m_value_of = value_of;
        m_who = who;
        start(g_metavariables);
        for (size_t i = 0; i < n; i++) changes(es[i], 0);
        return std::min(m_run.m_count, g_many);
    }
    // The terms in `e` that mention a universe metavariable.
    uint32_t with_level_metavariables(expr const & e) { return has_univ_mvar(e) ? count(e, g_level_metavariables) : 0; }
    // All terms that `e` is made of.
    uint32_t of_all(expr const & e) { return count(e, g_all); }

    // Puts `key` into `slot`, until `take_back`.
    void mark(uint64_t & slot, uint64_t key) {
        m_marks.push_back({&slot, slot});
        slot = key;
    }
    // Whether `key` is new in this check, as far as is remembered.
    bool first(uint64_t key) {
        key = hash(key, 1) | 1;
        uint64_t & k = m_once[(key >> 1) & 1023];
        if (k == key) return false;
        mark(k, key);
        return true;
    }
    // Each question starts with no marks, and takes its own back where nothing is charged for it, or those after the
    // first `n` where nothing is for a part.
    void start_marks() { m_marks.clear(); }
    size_t num_marks() const { return m_marks.size(); }
    void take_back(size_t n) {
        for (; m_marks.size() > n; m_marks.pop_back()) *m_marks.back().m_slot = m_marks.back().m_old;
    }
    void end_check() {
        if (++m_check == 0) { m_check = 1; forget(); }
        std::fill(std::begin(m_once), std::end(m_once), 0);
        m_marks.clear();
    }
    // Where declarations may be gone.
    void forget() { std::fill(std::begin(m_entries), std::end(m_entries), entry()); }
};

/* Terms of which Lean has kept something, as far as is remembered. They are held and compared in full: Lean tells
   terms apart by the names of their binders too, which their hashes do not. */
class kept_terms {
    struct place { uint64_t m_key = 0; object * m_term = nullptr; };
    place m_places[1 << 10];
    struct marked { place * m_place; place m_old; };
    std::vector<marked> m_marks;                    // what the present question replaced
public:
    // Whether `e` is new under `key`.
    bool first(uint64_t key, expr const & e) {
        key = hash(hash(hash(e), key), 1) | 1;
        place & p = m_places[(key >> 1) & 1023];
        if (p.m_key == key) {
            meta_objects::uncounted u;
            if (is_bi_equal(TO_REF(expr, p.m_term), e)) return false;
        }
        m_marks.push_back({&p, p});
        p = {key, meta_objects::hold(e.raw())};
        return true;
    }
    // As for `copy_counts`
    void start_marks() {
        for (marked & m : m_marks) meta_objects::drop(m.m_old.m_term);
        m_marks.clear();
    }
    size_t num_marks() const { return m_marks.size(); }
    void take_back(size_t n) {
        for (; m_marks.size() > n; m_marks.pop_back()) {
            place & p = *m_marks.back().m_place;
            meta_objects::drop(p.m_term);
            p = m_marks.back().m_old;
        }
    }
    void release() {
        start_marks();
        for (place & p : m_places) { meta_objects::drop(p.m_term); p.m_key = 0; }
    }
    // Where a region is gone that may have held some of them.
    void abandon() {
        m_marks.clear();
        std::fill(std::begin(m_places), std::end(m_places), place());
    }
};

static uint64_t meta_cache_moves(b_obj_arg cache);      // used_constants.cpp

/* What a thread has seen of the runs of `CoreM` and `MetaM` in the present check. Lean keeps in a run what it finds,
   and counts it once: so must native code, which puts nothing into Lean's caches. */
class run_costs {
    static inline std::atomic<uint32_t> g_ended{0};     // checks that have ended in this process
    uint32_t m_ended = g_ended;                         // and at the last question
    bool m_ends_checks = false;                         // whether checks end on this thread
    uint64_t m_generation = compacted_region_generation();
    // What Lean keeps goes with each change of the environment and each run: these are numbered as they are seen.
    object * m_core = nullptr, * m_meta = nullptr, * m_env = nullptr;       // only compared
    uint64_t m_moves = 0;
    uint32_t m_core_run = 0, m_meta_run = 0;
    // Whether the run of `CoreM` keeps nothing, as after each change of the environment. That an empty cache is emptied
    // again does not show, so that everything is new then.
    static bool keeps_nothing(b_obj_arg core) {
        using namespace meta_objects;
        object * cache = lean_ctor_get(lean_to_ref(core)->m_value, core_cache);
        return meta_map_node_empty(lean_ctor_get(cache, core_cache_types)) &&
            meta_map_node_empty(lean_ctor_get(cache, core_cache_values));
    }
    kept_terms m_kept;
    void release_kept() { if (m_generation == compacted_region_generation()) m_kept.release(); else m_kept.abandon(); }
public:
    copy_counts m_copies;
    ~run_costs() { release_kept(); }
    // How many checks have ended: a thread on which none does, as one that runs tasks, starts anew with each.
    static uint32_t num_ended() { return g_ended.load(std::memory_order_relaxed); }
    static void note_ended() { g_ended.fetch_add(1, std::memory_order_relaxed); }

    // Before each question: the references hold the states of `CoreM` and `MetaM`.
    void begin(b_obj_arg core, b_obj_arg meta) {
        using namespace meta_objects;
        if (LEAN_UNLIKELY(m_generation != compacted_region_generation())) {
            m_copies.forget();
            m_kept.abandon();
            m_generation = compacted_region_generation();
        }
        if (LEAN_UNLIKELY(m_ended != num_ended())) { m_ended = num_ended(); if (!m_ends_checks) end_run(); }
        if (LEAN_UNLIKELY(!m_core)) m_copies.set_floor(shared_keys::stack_floor());
        object * cs = lean_to_ref(core)->m_value, * ms = lean_to_ref(meta)->m_value;
        object * env = lean_ctor_get(cs, core_env);
        uint64_t moves = meta_cache_moves(lean_ctor_get(ms, meta_cache));
        bool other = core != m_core || env != m_env || keeps_nothing(core);
        if (LEAN_UNLIKELY(other)) m_core_run++;
        if (LEAN_UNLIKELY(other || meta != m_meta || moves != m_moves)) m_meta_run++;
        m_core = core; m_meta = meta; m_env = env; m_moves = moves;
        m_copies.start_marks();
        m_kept.start_marks();
    }
    // Where nothing is charged for the question, or for what was found since `here`
    struct position { size_t m_copies, m_kept; };
    position here() const { return {m_copies.num_marks(), m_kept.num_marks()}; }
    void take_back(position p = {0, 0}) { m_copies.take_back(p.m_copies); m_kept.take_back(p.m_kept); }
    // Whether `key` is new in this run of `MetaM`.
    bool first(uint64_t key) { return m_copies.first(hash(key, m_meta_run)); }
    // Whether Lean is to find out what it keeps in this run of `e`, under what `key` tells.
    bool first(uint64_t key, expr const & e) { return m_kept.first(hash(key, m_meta_run), e); }
    // Whether Lean is to make something of a constant at the universes that `key` tells: it keeps in a run of `CoreM`
    // what it made at the last ones, which `last` tells.
    bool is_new(uint64_t & last, uint64_t key) {
        key = hash(key, m_core_run) | 1;
        if (LEAN_LIKELY(last == key)) return false;
        m_copies.mark(last, key);
        return true;
    }
    // Before Lean itself makes something of a constant, which it then keeps: whether `core` holds the state of the run
    // of `CoreM` that the last question came from.
    bool is_run(b_obj_arg core) {
        if (core != m_core || !lean_is_st(core)) return false;
        if (keeps_nothing(core)) { m_core_run++; m_meta_run++; }
        return true;
    }
    // It makes it at the universes that `key` tells.
    void note_made(uint64_t & last, uint64_t key) const { last = hash(key, m_core_run) | 1; }
    void end_run() { m_core = nullptr; m_copies.end_check(); release_kept(); }
    void end_check() { m_ends_checks = true; end_run(); }
    void forget() { end_run(); m_copies.forget(); }
};
MK_THREAD_LOCAL_GET_DEF(run_costs, get_run_costs);
// At the end of a check, and as a region is freed.
static void end_run_costs() {
    run_costs::note_ended();
    if (get_run_costs_tlocal) get_run_costs().end_check();
}
static void forget_run_costs() { if (get_run_costs_tlocal) get_run_costs().forget(); }
}
