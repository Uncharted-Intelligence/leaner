/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
/* Weak-head reduction as the functions of `Lean.Meta` in WHNF.lean do it (`whnfCore`, `whnf`, `unfoldDefinition?`,
   `unfoldProjInst?`, `getStuckMVar?`), without their closures, monadic results and arrays of arguments. Included by
   used_constants.cpp.

   The functions here return the very term that Lean's return, binder names and metadata included, or leave the question
   to Lean: where the head is a constant that the run declared, where a step would infer a type, compare terms, ask for
   an instance or log something, and where the reduction is long or near the recursion limit. They change no state:
   nothing is kept in Lean's caches, and values of metavariables are read as they are.

   Lean makes the term that each step gives. Here a term on the way is a head and a stack of arguments, each with a
   frame that says what its loose variables and universe parameters stand for; only the answer is made. */
#include <atomic>
#include <memory>
#include <vector>
#include "library/constant_facts.h"
#include "kernel/instantiate.h"
#include "kernel/replace_fn.h"

namespace lean {
// Lean's `Expr.instantiateLevelParams` (kernel/instantiate.cpp).
extern "C" object * lean_expr_instantiate_level_params(b_obj_arg e, obj_arg ps, obj_arg us);
// Lean/Turbo/ReductionFacts.lean
extern "C" object * lean_turbo_reduction_facts(obj_arg env, obj_arg n);
extern "C" uint8_t lean_turbo_unfolds_as_imported(obj_arg env);
extern "C" uint64_t lean_turbo_reduction_options(obj_arg opts);
extern "C" uint64_t lean_turbo_realizing_config(obj_arg);
// runtime/turbo.c: has the checker elaborate again without this code, and that elaboration decide.
extern "C" obj_res lean_turbo_note_undecided();

namespace weak_head {
using namespace meta_objects;
using constant_facts::table;
using constant_facts::steady;

// What is asked of a term.
enum op : uint8_t { op_core, op_core_at_def_eq, op_whnf, op_unfold, op_unfold_proj, op_stuck, op_infer, num_questions };
// What `zetaDelta` tells besides the configuration: variables of `zetaDeltaSet` are unfolded too, and those unfolded
// are recorded.
enum zeta_delta : uint8_t { some_unfold = 1, recorded = 2 };

// Why a question is left to Lean.
enum reason : uint8_t {
    answered, off, exporting, other_unfolding, option_set, not_imported, unknown_variable, let_variable,
    loose_variable, delayed,
    matcher_shape, k_recursor, string_literal, nat_offset, structure_eta, no_beta, nat_mvar,
    smart_binder, smart_stuck,
    open_matcher, many_alternatives, deep, long_run, projected_literal, stuck_binder, odd_levels, compiled_code,
    seen_long, in_vain, applied_value, fun_info, option_read, near_limit, type_reduced,
    no_type, let_binder, value_in_type, num_reasons
};

// A term that stands at least until the end of the question: part of the question, of a declaration, or made for it.
typedef object * term;

static expr_kind kind(term e) { return static_cast<expr_kind>(lean_obj_tag(e)); }
static term part(term e, unsigned i) { return lean_ctor_get(e, i); }
static term fn_of(term e) { return part(e, 0); }
static term arg_of(term e) { return part(e, 1); }
static term head_of(term e) { while (kind(e) == expr_kind::App) e = fn_of(e); return e; }
static expr const & as_expr(term const & e) { return reinterpret_cast<expr const &>(e); }
static expr const * as_exprs(term const * es) { return reinterpret_cast<expr const *>(es); }

// `TransparencyMode`, `EtaStructMode` and `ProjReductionKind`, and where `Config.toKey` has them and the flags.
enum transparency : unsigned { all = 0, by_default = 1, reducible = 2, instances = 3, none = 4, implicit = 5 };
enum proj_kind : unsigned { proj_no = 0, proj_yes = 1, proj_delta = 2, proj_instances = 3 };
enum config_bit : unsigned { iota_bit = 12, beta_bit = 13, zeta_bit = 14, zeta_delta_bit = 15,
    eta_shift = 17, proj_shift = 19,
    zeta_have_bit = 21, zeta_unused_bit = 22, at_matcher_bit = 23 };
// The bits of `reductionOptions`: whether these options allow an answer at all, and the options read here.
enum option_bit : uint64_t { opt_answers = 1, opt_smart_unfolding = 2, opt_reducible_class_field = 4, opt_lazy_core = 8,
    opt_realizes = 16 };

// What `whnfCore` does with an application of a constant.
enum head_kind : uint8_t { unread = 0, unknown, inert, matcher, recursor, quotient, auxiliary };
enum nat_op : uint8_t { no_op = 0, op_succ, op_add, op_sub, op_mul, op_div, op_mod, op_pow, op_gcd,
    op_beq, op_ble, op_land, op_lor,
    op_xor, op_shl, op_shr, op_compiled_bool, op_compiled_nat, num_ops };

/* What reduction reads of an imported constant. */
struct facts {
    head_kind m_head = unread;
    nat_op m_nat_op = no_op;
    uint16_t m_unfolds = 0;             // at which settings it is unfolded: bit 2 * transparency + at_matcher
    bool m_definition = false, m_constructor = false, m_projection = false,
         m_class_projection = false, m_parent_projection = false;
    uint32_t m_num_params = 0;          // of a projection function's structure, a matcher or a constructor
    uint32_t m_num_discrs = 0, m_num_alts = 0, m_num_fields = 0;
    uint32_t m_rec_arg = 0;             // one more than the argument that structural recursion is on
    uint32_t m_smart = table::none;     // the constant's `_sunfold`, where that is a definition
    bool m_has_smart = false;           // whether there is one, whatever it is
    uint8_t m_long_name = 0;            // what Lean counts to see that there is none, beyond that for a short name
    object * m_value = nullptr;         // a matcher's value without `dite`
    // Of the variables of a matcher's alternatives: whether the type of one may be reduced at `reducible`, the
    // parameters that are the head of such a type, as bits, and how many there are.
    bool m_read_variables = false, m_variables_reduce = false;
    uint32_t m_variable_params = 0, m_num_variables = 0;
    // Of a matcher: its type from the alternatives on, and in terms, what Lean makes of that, its value with the types
    // of the variables, and what it goes through to unfold `dite`.
    expr const * m_alts = nullptr;
    uint32_t m_alts_size = 0, m_value_size = 0, m_dite_size = 0;
};

/* What is reduced, and what its parts stand for. All of it stands until the end of the question. */
struct frame;
// A term in a frame, or in none where it has neither loose variables nor universe parameters that stand for something.
struct closure { term m_term; frame * m_frame; };
// What the universe parameters of a declaration stand for: the levels of a constant in its frame, made once they are
// read.
struct universes { object * m_params; closure m_constant; object * m_levels; uint64_t m_key; bool m_open; };
// What the loose variables of a term stand for: the last one bound is the last of the innermost frame.
struct frame {
    struct slot { closure m_value; object * m_made; };
    frame * m_parent;
    universes * m_universes;
    size_t m_size;
    // Whether a variable of this frame that stands for a function is reduced where it is applied, as the function is
    // put in (`Expr.instantiateBetaRevRange`), and whether there is such a frame among this one and those around it.
    bool m_beta, m_any_beta;
    slot m_slots[];
};
// A term in the course of its reduction: a head and, on the stack from `m_base` on, its arguments, the first one on
// top.
struct state {
    closure m_head;
    size_t m_base;
    closure m_whole;        // the term as one closure, where there is one
    bool m_changed;         // whether a step was made
};

// Memory for frames, given back all at once.
class arena {
    static constexpr size_t g_chunk = 1 << 16;
    struct chunk { std::unique_ptr<char[]> m_memory; size_t m_size; };
    std::vector<chunk> m_chunks;
    size_t m_current = 0, m_used = 0;
public:
    typedef std::pair<size_t, size_t> mark;
    void * allocate(size_t n) {
        n = (n + 15) & ~size_t(15);
        while (true) {
            if (m_current < m_chunks.size()) {
                if (m_used + n <= m_chunks[m_current].m_size) {
                    void * r = m_chunks[m_current].m_memory.get() + m_used;
                    m_used += n;
                    return r;
                }
                m_current++; m_used = 0;
            } else m_chunks.push_back({std::unique_ptr<char[]>(new char[std::max(n, g_chunk)]), std::max(n, g_chunk)});
        }
    }
    mark now() const { return {m_current, m_used}; }
    void back_to(mark m) { m_current = m.first; m_used = m.second; }
    void trim() { if (m_chunks.size() > 4) m_chunks.resize(4); m_current = m_used = 0; }
};

struct statics {
    expr m_nat_zero, m_nat_succ, m_true, m_false, m_nat, m_string, m_prop, m_variable;
    name m_names[num_ops], m_dite, m_match, m_match_alt, m_acc_rec, m_wf_rec,
         m_alt, m_of_nat, m_neg, m_add, m_hadd;
    name m_annotations[4];          // `Expr.consumeTypeAnnotations`
    std::vector<expr> m_alts;
    object * m_ask, * m_none;
};
static statics * g = nullptr;
static bool g_enabled = true;       // unless `LEANER_DISABLE_NATIVE_WHNF=1`
static constexpr size_t g_num_alts = 512;

/* Objects that a thread keeps from one question to the next. */
class keeper {
    struct options { object * m_options = nullptr; uint64_t m_bits = 0; };
    struct environment { object * m_env = nullptr; bool m_as_imported = false; };
    options m_options[2];
    environment m_envs[2];
    unsigned m_next_options = 0, m_next_env = 0;
    uint64_t m_generation = compacted_region_generation();
    uint64_t m_facts_of = 0;                 // the number of the table whose constants `m_facts` is about
    uint32_t m_ended = 0;                    // `run_costs::num_ended` at the last question
    bool m_ends_checks = false;              // whether checks end on this thread
public:
    std::vector<object *> m_made;
    std::vector<object *> m_inferred;        // terms, each with its type, that Lean is to keep (`inferer::keep_parts`)
    std::vector<closure> m_stack;
    arena m_arena;
    closure m_types[g_num_alts] = {};        // of the variables of binders that were gone into (`inferer::open`)
    steady<facts> m_facts;                   // by a constant's number in its table
    run_costs & m_costs = get_run_costs();
    // Of this check, all of it 0 before its first question on this thread:
    size_t m_floor = 0;                      // `shared_keys::stack_floor`, below which the recursion does not go
    uint64_t m_began = 0;                    // the heartbeats counted at the first question
    uint64_t m_in_vain = 0;                  // and those that questions would have taken that were then left to Lean
    uint32_t m_long[256] = {};               // the long questions (`reducer::answer`)

    void forget_inferred() { for (object * o : m_inferred) lean_dec(o); m_inferred.clear(); }
    void clear(bool dropping) {
        if (dropping) forget_inferred();
        m_inferred.clear();
        for (options & o : m_options) { if (dropping && o.m_options) lean_dec(o.m_options); o = options(); }
        for (environment & e : m_envs) { if (dropping && e.m_env) lean_dec(e.m_env); e = environment(); }
        m_floor = 0;
        m_in_vain = 0;
        memset(m_long, 0, sizeof(m_long));
    }
    // What is held may reach into a region that has been freed since: then it is left alone. A thread on which no check
    // ends, as one that runs tasks, starts anew once any check has ended.
    void check() {
        uint32_t ended = run_costs::num_ended();
        if (LEAN_LIKELY(m_generation == compacted_region_generation())) {
            if (LEAN_UNLIKELY(m_ended != ended)) { m_ended = ended; if (!m_ends_checks) { uncounted u; clear(true); } }
            return;
        }
        m_ended = ended;
        clear(false);
        m_facts.clear();
        m_facts_of = 0;
        m_generation = compacted_region_generation();
    }
    void release() { uncounted u; check(); clear(true); m_arena.trim(); }
    void end_check() { m_ends_checks = true; release(); }
    void forget() {
        release();
        for (size_t i = 0; i < m_facts.size(); i++) if (m_facts[i].m_value) lean_dec(m_facts[i].m_value);
        m_facts.clear();
        m_facts_of = 0;
    }
    ~keeper() { if (m_generation == compacted_region_generation()) forget(); }

    uint64_t options_of(b_obj_arg o) {
        for (options & k : m_options) if (LEAN_LIKELY(k.m_options == o)) return k.m_bits;
        options & k = m_options[m_next_options++ & 1];
        if (k.m_options) lean_dec(k.m_options);
        k.m_options = hold(o);
        lean_inc(o);
        return k.m_bits = lean_turbo_reduction_options(o);
    }
    // The table of the constants that `env` imports, where it unfolds them as the imports do, or the reason for none.
    table * table_of(b_obj_arg env, reason & why) {
        table * t = constant_facts::get_tables().of(env);
        if (LEAN_UNLIKELY(!t)) { why = exporting; return nullptr; }
        if (LEAN_UNLIKELY(t->number() != m_facts_of)) { forget(); m_facts_of = t->number(); }
        if (LEAN_LIKELY(unfolds_as_imported(env))) return t;
        why = other_unfolding;
        return nullptr;
    }
    // Whether the constant `c` is known to be one that `whnfCore` does nothing with.
    bool is_inert(table & t, term c) const {
        table::place const * p = t.find(const_name(as_expr(c)));
        return p && p->m_id < m_facts.size() && m_facts[p->m_id].m_head == inert;
    }
private:
    bool unfolds_as_imported(b_obj_arg env) {
        for (environment & e : m_envs) if (LEAN_LIKELY(e.m_env == env)) return e.m_as_imported;
        environment & e = m_envs[m_next_env++ & 1];
        if (e.m_env) lean_dec(e.m_env);
        e.m_env = hold(env);
        lean_inc(env);
        return e.m_as_imported = lean_turbo_unfolds_as_imported(env);
    }
};
MK_THREAD_LOCAL_GET_DEF(keeper, get_keeper);
// At the end of a check: what is held of it. And all, as a region is freed.
static void release_run() { if (get_keeper_tlocal) get_keeper().end_check(); }
static void release_all() { if (get_keeper_tlocal) get_keeper().forget(); }

/* What Lean's functions would count, in heartbeats: so much for each question and each kind of step, and one for each
   term that Lean copies (`copy_counts`), but for what it has kept (`run_costs`). Over the questions of 10,000 proofs of
   Mathlib, which Lean answered too, this is 10 % above Lean's count in sum. Of 100 proofs, it counts 98 between 1 % too
   low and 10 % too high, all that a proof counts included. */
enum event : unsigned { ev_const_app, ev_other_app, ev_assigned, ev_let, ev_beta, ev_matcher, ev_proj,
    ev_rec, ev_whnf, ev_nat, ev_unfold_try, ev_unfold,
    ev_unfold_proj, ev_smart, ev_smart_node, ev_stuck, ev_stuck_args, ev_alternative, ev_dite_term, ev_matcher_type,
    ev_matcher_type_term, ev_stuck_arg, ev_smart_below, ev_smart_binder, ev_fun_info,
    ev_instance_term, ev_term, ev_class, ev_class_variable,
    ev_infer, ev_new_type, ev_infer_app, ev_infer_proj, ev_infer_field, ev_infer_sort, ev_infer_lambda, ev_binder,
    ev_level, ev_binder_class, num_events };
static constexpr uint8_t g_prices[num_events] = {6, 3, 4, 4, 5, 55, 6, 10, 5, 17, 5, 8, 33, 10, 2, 2, 5, 29, 9, 17,
    3, 1, 1, 19, 45, 1, 1, 25, 17,
    2, 5, 1, 3, 4, 1, 7, 12, 6, 18};
static constexpr uint8_t g_question_prices[num_questions] = {1, 2, 2, 1, 3, 3, 4};

// What a step gives: the question is Lean's, there is nothing to be done, or it was done.
enum class result { failed, nothing, done };

class reducer {
protected:
    // In heartbeats: a question that takes more than `g_max_work` is Lean's, which looks at its limits as it goes; one
    // that takes more than `g_long` is long; and `g_in_vain` may be spent in vain in any check.
    static constexpr uint64_t g_max_work = 1 << 13, g_long = 1 << 9, g_in_vain = 1 << 16;
    // Lean infers types on the way, in recursive calls: with less room than this below its limit, it is asked.
    static constexpr size_t g_room = 128;
    // How deep the values of variables may be nested in one another where a term is made.
    static constexpr unsigned g_max_nesting = 256;
    static constexpr uint64_t g_keeps_nothing = uint64_t(1) << 63;      // set in the configuration
    keeper & m_keeper;
    run_costs & m_costs;
    table & m_table;
    std::vector<closure> & m_stack;
    b_obj_arg m_env, m_lctx, m_mctx, m_cache;
    uint64_t m_options, m_config;
    bool m_keeps_types;                      // whether Lean keeps the types it infers (`cacheInferType`)
    size_t m_depth, m_max_depth;
    uint8_t m_zeta_delta;
    unsigned m_next_alt = 0, m_nesting = 0, m_normalizing = 0;
    uint64_t m_work = 0, m_forgiven = 0;     // and what was done for nothing, as Lean had kept it
    size_t m_first_made, m_first_arg;
    arena::mark m_mark;
    // Whether Lean keeps the answer whatever variables are in the term (`inferType`).
    bool m_keeps_answer = false;
    bool m_is_kept = false;                  // whether the question is such a one
    bool m_read_variable = false;            // whether how a variable is declared was read
public:
    reason m_reason = answered;
protected:
    static object * no_term() { return g->m_none; }    // Lean's `none`

    result give_up(reason r) { m_reason = r; return result::failed; }
    bool leave_to_lean(reason r) { m_reason = r; return false; }
    static result as_result(bool ok) { return ok ? result::done : result::failed; }
    term made(object * o) { m_keeper.m_made.push_back(o); return o; }
    term made(expr && e) { return made(e.steal()); }
    void note(event v, size_t n = 1) {
        m_work += static_cast<uint64_t>(n) * g_prices[v];
    }
    // What Lean copies of `t` as it puts in values for the `n` variables last bound around it.
    // Values for the `n` variables last bound around `t`, which is in the frame `f` apart from these
    void note_values(term t, size_t n, frame * f = nullptr) {
        note(ev_term, m_costs.m_copies.at_values(as_expr(t), n));
        if (LEAN_UNLIKELY(f && f->m_any_beta && n > 0)) note_reduced(t, n, f);
    }
    // The body of a function that was reduced as it was put in (`frame::m_beta`) is copied again wherever one of these
    // variables is in an argument.
    void note_reduced(term t, size_t n, frame * f) {
        for (size_t i = n; f && f->m_any_beta; i += f->m_size, f = f->m_parent) {
            for (size_t j = 0; j < f->m_size && f->m_beta; j++) {
                closure a = looked_up(f->m_slots[j].m_value);
                if (kind(a.m_term) != expr_kind::Lambda) continue;
                if (uint32_t k = m_costs.m_copies.applied(as_expr(t), i + f->m_size - 1 - j, n))
                    note(ev_term, static_cast<size_t>(k) * m_costs.m_copies.at_arguments(as_expr(a.m_term)));
            }
        }
    }
    // And of the `n` terms `ts` as it puts in the values of metavariables (`instantiateMVars`).
    uint32_t note_instantiated(term const * ts, size_t n) {
        uint32_t c = m_costs.m_copies.at_metavariables(as_exprs(ts), n, [](void const * who, object * m) {
            reducer const & r = *static_cast<reducer const *>(who);
            object * v = r.assigned(m);
            return v || !r.is_delayed(m) ? v : g->m_ask;
        }, this);
        note(ev_term, c);
        return c;
    }
    // Tells the universes of the constant in `c` from others, with the constant.
    static uint64_t universes_key(closure c) {
        uint64_t h = table::value_key(hash(as_expr(c.m_term)));
        bool below = c.m_frame && c.m_frame->m_universes && has_param_univ(as_expr(c.m_term));
        return below ? hash(h, c.m_frame->m_universes->m_key) | 1 : h;
    }
    static bool open_universes(closure c) {
        return has_univ_mvar(as_expr(c.m_term)) ||
            (c.m_frame && c.m_frame->m_universes && c.m_frame->m_universes->m_open &&
             has_param_univ(as_expr(c.m_term)));
    }
    // Lean keeps the value `v` of the constant `id` at the universes that it was last asked for
    // (`Core.instantiateValueLevelParams`).
    void note_instance(uint32_t id, term v, closure c) {
        if (!has_param_univ(as_expr(v)) || is_nil(const_levels(as_expr(c.m_term)))) return;
        if (m_costs.is_new(m_table.last_value(id), universes_key(c)))
            note(ev_instance_term, m_costs.m_copies.at_universes(as_expr(v)));
    }
    // Whether to go on: every loop and every recursion here asks, after it noted a step.
    LEAN_ALWAYS_INLINE bool step() {
        bool is_long = m_work + m_forgiven > g_max_work;
        if (LEAN_LIKELY(!is_long && shared_keys::stack_here() >= m_keeper.m_floor)) return true;
        return leave_to_lean(is_long ? long_run : deep);
    }

    bool config(config_bit b) const { return (m_config >> b) & 1; }
    unsigned get_transparency() const { return m_config & 7; }
    void set_transparency(unsigned t) { m_config = (m_config & ~uint64_t(7)) | t; }
    struct saved_config {
        reducer & m_r; uint64_t m_saved;
        saved_config(reducer & r) : m_r(r), m_saved(r.m_config) {}
        ~saved_config() { m_r.m_config = m_saved; }
    };
    unsigned setting() const { return get_transparency() * 2 + config(at_matcher_bit); }

    // The facts of the imported constant `c`, or `nullptr` where it is not imported, with its number.
    facts const * facts_of(term c, uint32_t & id) {
        table::place const * p = m_table.find(const_name(as_expr(c)));
        if (LEAN_UNLIKELY(!p)) { m_reason = not_imported; return nullptr; }
        id = p->m_id;
        return facts_at(id);
    }
    facts const * facts_at(uint32_t id) {
        steady<facts> & all = m_keeper.m_facts;
        if (LEAN_UNLIKELY(id >= all.size())) all.grow(id + 1);
        facts & f = all[id];
        if (LEAN_UNLIKELY(f.m_head == unread)) read(id, f);
        if (LEAN_UNLIKELY(f.m_head == unknown)) { m_reason = not_imported; return nullptr; }
        return &f;
    }
    static bool is_constant(term e, name const & n) {
        return kind(e) == expr_kind::Const && const_name(as_expr(e)) == n;
    }
    static expr without_dite(expr const & e, constant_info const & dite) {
        return replace(e, [&](expr const & m, unsigned) -> optional<expr> {
            if (!is_const(m) || const_name(m) != g->m_dite) return none_expr();
            return some_expr(expr(lean_expr_instantiate_level_params(
                dite.get_value().raw(), hold(dite.get_lparams().raw()),
                                                                     hold(const_levels(m).raw()))));
        });
    }
    // Lean looks for a constant that is not there under each part of its name. A name of four parts is in the prices.
    static uint8_t long_name(object * n) {
        unsigned parts = 0;
        for (; !lean_is_scalar(n); n = lean_ctor_get(n, 0)) parts++;
        return static_cast<uint8_t>(std::min(2 * std::max(parts, 4u) - 8, 255u));
    }
    void read(uint32_t id, facts & f) {
        constant_info const & info = m_table.info(id);
        f.m_head = inert;
        if (info.is_recursor()) f.m_head = recursor;
        else if (info.is_quot()) f.m_head = quotient;
        else if (info.is_constructor()) {
            f.m_constructor = true;
            f.m_num_params = info.to_constructor_val().get_nparams();
            f.m_num_fields = info.to_constructor_val().get_nfields();
        } else if (!info.is_inductive()) {
            // Only definitions are unfolded, but a projection of a class can be a theorem, where the class is a
            // proposition, or an axiom, where a module shows no value of it (`getStuckMVar?`).
            f.m_definition = info.is_definition();
            // `Lean.Turbo.ReductionFacts.reductionFacts`
            object * r = lean_turbo_reduction_facts(hold(m_env), hold(info.get_name().raw()));
            auto at = [&](unsigned i) { return static_cast<uint32_t>(lean_unbox(lean_array_get_core(r, i))); };
            if (lean_array_size(r) < 8 || (!f.m_definition && (at(3) || at(6)))) {
                lean_dec(r);
                f.m_head = unknown;
                return;
            }
            f.m_unfolds = at(0);
            f.m_projection = at(1) != 0;
            f.m_class_projection = at(1) == 2;
            f.m_parent_projection = at(1) == 4;
            f.m_num_params = at(2);
            if (at(3)) { f.m_head = matcher; f.m_num_discrs = at(4); f.m_num_alts = at(5); }
            else if (at(6)) f.m_head = auxiliary;
            f.m_rec_arg = at(7);
            lean_dec(r);
            if (table::place const * p = m_table.find(name(info.get_name(), "_sunfold"))) {
                f.m_has_smart = true;
                if (m_table.info(p->m_id).is_definition()) f.m_smart = p->m_id;
            } else {
                f.m_long_name = long_name(info.get_name().raw());
            }
            if (f.m_head == matcher) {
                table::place const * p = m_table.find(g->m_dite);
                expr v = info.get_value();
                if (p) v = without_dite(v, m_table.info(p->m_id));
                if (!is_eqp(v, info.get_value())) f.m_dite_size = m_costs.m_copies.of_all(info.get_value());
                f.m_value = v.steal();
                weigh_matcher(info, f);
            }
        }
        for (unsigned i = 1; i < num_ops; i++) {
            if (info.get_name() == g->m_names[i]) f.m_nat_op = static_cast<nat_op>(i);
        }
    }
    // What Lean copies of a matcher's type and of the types of its variables, as it finds the types of the
    // alternatives.
    void weigh_matcher(constant_info const & info, facts & f) {
        expr value = info.get_value();
        expr const * t = &info.get_type(), * v = &value;
        size_t n = 0, prefix = f.m_num_params + 1 + f.m_num_discrs;
        for (; n < prefix && is_pi(*t); n++) t = &binding_body(*t);
        copy_counts & c = m_costs.m_copies;
        f.m_alts = t;
        f.m_alts_size = c.at_values(*t, n);
        for (n = 0; is_lambda(*v); n++) { f.m_value_size += c.at_values(binding_domain(*v), n); v = &binding_body(*v); }
        f.m_value_size += c.at_values(*v, n);
    }
    // Whether `levels` has the length that the constant `id` has universe parameters.
    bool fits(uint32_t id, term c) const {
        return constant_facts::has_length(const_levels(as_expr(c)), m_table.info(id).get_num_lparams());
    }
    /* Frames */
    frame * new_frame(size_t n, frame * parent) {
        frame * f = static_cast<frame *>(m_keeper.m_arena.allocate(sizeof(frame) + n * sizeof(frame::slot)));
        f->m_parent = parent;
        f->m_universes = parent ? parent->m_universes : nullptr;
        f->m_size = n;
        f->m_beta = false;
        f->m_any_beta = parent && parent->m_any_beta;
        return f;
    }
    // What the loose variable `v`, below `offset` binders, stands for, or `nullptr`; `f` becomes the frame it is in.
    static frame::slot * find_slot(expr const & v, unsigned offset, frame *& f) {
        nat const & idx = bvar_idx(v);
        if (!idx.is_small() || idx.get_small_value() < offset) return nullptr;
        size_t i = idx.get_small_value() - offset;
        for (; f; f = f->m_parent) {
            if (i < f->m_size) return &f->m_slots[f->m_size - 1 - i];
            i -= f->m_size;
        }
        return nullptr;
    }
    static frame::slot * slot_of(expr const & v, unsigned offset, frame * f) { return find_slot(v, offset, f); }
    // `v`, a value of the constant `id`, at the universes of the constant in `c`.
    closure value_at(uint32_t id, object * v, closure c) {
        if (!has_param_univ(as_expr(v)) || is_nil(const_levels(as_expr(c.m_term)))) return {v, nullptr};
        universes * u = static_cast<universes *>(m_keeper.m_arena.allocate(sizeof(universes)));
        *u = {m_table.info(id).get_lparams().raw(), c, nullptr, universes_key(c), open_universes(c)};
        frame * f = new_frame(0, nullptr);
        f->m_universes = u;
        return {v, f};
    }
    object * levels_of(universes & u) {
        if (!u.m_levels) u.m_levels = levels_at(u.m_constant);
        return u.m_levels;
    }
    // The levels of the constant in `c`.
    object * levels_at(closure c) {
        levels const & ls = const_levels(as_expr(c.m_term));
        if (!c.m_frame || !c.m_frame->m_universes || !has_param_univ(as_expr(c.m_term))) return ls.raw();
        buffer<level> rs;
        bool same = true;
        for (level const & l : ls) {
            rs.push_back(level_at(l, *c.m_frame->m_universes));
            same = same && is_eqp(rs.back(), l);
        }
        return same ? ls.raw() : made(levels(rs).steal());
    }
    // `Level.instantiateParams`
    level level_at(level const & l, universes & u) {
        if (!has_param(l)) return l;
        object * us = levels_of(u), * ps = u.m_params;
        if (is_succ(l)) { level r = level_at(succ_of(l), u); return is_eqp(r, succ_of(l)) ? l : mk_succ(r); }
        if (!is_param(l)) return level(lean_level_instantiate_params(l.to_obj_arg(), hold(ps), hold(us)));
        for (; !lean_is_scalar(ps) && !lean_is_scalar(us); ps = lean_ctor_get(ps, 1), us = lean_ctor_get(us, 1))
            if (same_name(lean_ctor_get(ps, 0), param_id(l).raw())) return level(lean_ctor_get(us, 0), true);
        return l;
    }

    // Puts the values in for the loose variables and universe parameters of a term, as `Expr.instantiate` and
    // `Expr.instantiateLevelParams` do: what neither occurs in is kept, and what is shared stays shared.
    class maker {
        reducer & m_r;
        frame * m_frame;
        universes * m_universes;
        bool m_beta;
        replace_cache m_cache;
        buffer<std::pair<object *, level>, 8> m_levels;

        level at(level const & l) {
            if (!has_param(l)) return l;
            for (auto const & p : m_levels) if (p.first == l.raw()) return p.second;
            level r = m_r.level_at(l, *m_universes);
            m_levels.push_back({l.raw(), r});
            return r;
        }
        expr visit(expr const & e, unsigned offset) {
            switch (e.kind()) {
            case expr_kind::Const: {
                buffer<level> ls;
                bool same = true;
                for (level const & l : const_levels(e)) { ls.push_back(at(l)); same = same && is_eqp(ls.back(), l); }
                return same ? e : mk_constant(const_name(e), levels(ls));
            }
            case expr_kind::Sort: { level l = at(sort_level(e)); return is_eqp(l, sort_level(e)) ? e : mk_sort(l); }
            case expr_kind::MData: return update_mdata(e, apply(mdata_expr(e), offset));
            case expr_kind::Proj: return update_proj(e, apply(proj_expr(e), offset));
            case expr_kind::App: {
                if (LEAN_UNLIKELY(m_beta))
                    if (frame::slot * s = reduced(e, offset)) return apply_function(*s, e, offset);
                expr f = apply(app_fn(e), offset), a = apply(app_arg(e), offset);
                return update_app(e, f, a);
            }
            case expr_kind::Pi: case expr_kind::Lambda: {
                expr d = apply(binding_domain(e), offset), b = apply(binding_body(e), offset + 1);
                return update_binding(e, d, b);
            }
            case expr_kind::Let: {
                expr t = apply(let_type(e), offset), v = apply(let_value(e), offset);
                expr b = apply(let_body(e), offset + 1);
                return update_let(e, t, v, b);
            }
            default: return e;
            }
        }
        // What the head of the application `e` stands for, where that is put in as `instantiateBetaRevRange` does it.
        frame::slot * reduced(expr const & e, unsigned offset) const {
            expr const * f = &e;
            while (is_app(*f)) f = &app_fn(*f);
            if (!is_bvar(*f)) return nullptr;
            frame * where = m_frame;
            frame::slot * s = find_slot(*f, offset, where);
            return s && where->m_beta ? s : nullptr;
        }
        expr apply_function(frame::slot & s, expr const & e, unsigned offset) {
            buffer<expr> rev;
            for (expr const * f = &e; is_app(*f); f = &app_fn(*f)) rev.push_back(apply(app_arg(*f), offset));
            return apply_beta(expr(m_r.make(s), true), rev.size(), rev.data(), false, false);
        }
        expr apply(expr const & e, unsigned offset) {
            bool loose = offset < get_loose_bvar_range(e);
            if (!loose && !(m_universes && has_param_univ(e))) return e;
            if (is_bvar(e)) {
                // The values have no loose variables of their own, so that they are the same below binders.
                frame::slot * s = slot_of(e, offset, m_frame);
                return s ? expr(m_r.make(*s), true) : e;
            }
            if (!has_loose_bvars(e)) offset = 0;
            if (is_likely_unshared(e)) return visit(e, offset);
            if (object * r = m_cache.find(e.raw(), offset)) return expr(r, true);
            expr r = visit(e, offset);
            m_cache.insert(e.raw(), offset, r);
            return r;
        }
    public:
        maker(reducer & r, frame * f) : m_r(r), m_frame(f), m_universes(f->m_universes), m_beta(f->m_any_beta) {}
        expr operator()(expr const & e) { return apply(e, 0); }
    };
    // The term of a closure, which stands until the end of the question.
    term make(closure c) {
        if (!c.m_frame) return c.m_term;
        expr const & e = as_expr(c.m_term);
        if (kind(c.m_term) == expr_kind::BVar) {
            frame::slot * s = slot_of(e, 0, c.m_frame);
            return s ? make(*s) : c.m_term;
        }
        if (!has_loose_bvars(e) && !(c.m_frame->m_universes && has_param_univ(e))) return c.m_term;
        if (m_nesting >= g_max_nesting || shared_keys::stack_here() < m_keeper.m_floor) {
            m_reason = deep;
            return c.m_term;
        }
        m_nesting++;
        term r = made(maker(*this, c.m_frame)(e));
        m_nesting--;
        return r;
    }
    term make(frame::slot & s) {
        if (!s.m_made) s.m_made = make(s.m_value);
        return s.m_made;
    }

    /* States. Only the arguments of the one entered last are on top of the stack. */
    state enter(closure c) const { return {c, m_stack.size(), c, false}; }
    void leave(state const & s) { m_stack.resize(s.m_base); }
    size_t num_args(state const & s) const { return m_stack.size() - s.m_base; }
    closure arg(size_t i) const { return m_stack[m_stack.size() - 1 - i]; }
    void now(state & s, closure c) {
        s.m_head = c;
        s.m_changed = true;
        s.m_whole = num_args(s) == 0 ? c : closure{nullptr, nullptr};
    }
    term make(state const & s) {
        if (s.m_whole.m_term) return make(s.m_whole);
        term h = make(s.m_head);
        buffer<term, 24> rev;
        for (size_t i = s.m_base; i < m_stack.size(); i++) rev.push_back(make(m_stack[i]));
        return rev.empty() ? h : made(mk_rev_app(as_expr(h), rev.size(), as_exprs(rev.data())));
    }
    // Moves the arguments of the head onto the stack and looks variables up until it is neither an application nor a
    // variable of a frame.
    bool settle(state & s) {
        closure c = s.m_head;
        while (true) {
            size_t before = m_stack.size();
            for (; kind(c.m_term) == expr_kind::App; c.m_term = fn_of(c.m_term))
                m_stack.push_back({arg_of(c.m_term), c.m_frame});
            if (kind(c.m_term) != expr_kind::BVar) { s.m_head = c; return true; }
            frame * f = c.m_frame;
            frame::slot * v = find_slot(as_expr(c.m_term), 0, f);
            if (!v) return leave_to_lean(loose_variable);
            c = v->m_value;
            if (LEAN_UNLIKELY(f->m_beta) && m_stack.size() > before) c = applied(c, m_stack.size() - before);
        }
    }
    // The function `c` applied to the `n` arguments on top of the stack, as it is where it was put in for a variable
    // that these are the arguments of (`frame::m_beta`).
    closure applied(closure c, size_t n) {
        c = looked_up(c);
        size_t k = 0;
        while (k < n && (kind(c.m_term) == expr_kind::Lambda || kind(c.m_term) == expr_kind::MData)) {
            bool binds = kind(c.m_term) == expr_kind::Lambda;
            k += binds;
            c.m_term = part(c.m_term, binds ? 2 : 1);
        }
        if (k == 0) return c;
        frame * f = new_frame(k, c.m_frame);
        for (size_t i = 0; i < k; i++) f->m_slots[i] = {arg(i), nullptr};
        m_stack.resize(m_stack.size() - k);
        return {c.m_term, f};
    }
    // What `c` is, where it is a variable of a frame, or has metadata.
    closure looked_up(closure c) {
        while (true) {
            c = variable_looked_up(c);
            if (kind(c.m_term) != expr_kind::MData) return c;
            c.m_term = arg_of(c.m_term);
        }
    }
    closure variable_looked_up(closure c) {
        while (true) {
            if (kind(c.m_term) == expr_kind::BVar) {
                frame::slot * v = slot_of(as_expr(c.m_term), 0, c.m_frame);
                if (!v) return c;
                c = v->m_value;
            } else if (LEAN_UNLIKELY(reduces(c.m_term, 0, c.m_frame))) c = {make(c), nullptr};
            else return c;
        }
    }
    // Whether `e`, which is below `offset` binders of the frame `f`, is a function applied that was put in there and
    // reduced (`frame::m_beta`).
    bool reduces(term e, unsigned offset, frame * f) {
        if (LEAN_LIKELY(!f || !f->m_any_beta) || kind(e) != expr_kind::App) return false;
        e = head_of(e);
        if (kind(e) != expr_kind::BVar) return false;
        frame::slot * v = find_slot(as_expr(e), offset, f);
        return v && f->m_beta && kind(looked_up(v->m_value).m_term) == expr_kind::Lambda;
    }
    // `betaRev`: the head takes the arguments that it has binders for.
    void bind(state & s, bool preserve_data = false) {
        size_t n = num_args(s), k = 0;
        if (n == 0) return;
        note(ev_beta);
        term t = s.m_head.m_term;
        while (k < n) {
            if (kind(t) == expr_kind::Lambda) { t = part(t, 2); k++; }
            else if (kind(t) == expr_kind::MData && !preserve_data) t = arg_of(t);
            else break;
        }
        frame * f = s.m_head.m_frame;
        note_values(t, k, f);
        note(ev_term, n - k);
        if (k > 0) {
            f = new_frame(k, f);
            for (size_t i = 0; i < k; i++) f->m_slots[i] = {arg(i), nullptr};
            m_stack.resize(m_stack.size() - k);
        }
        now(s, {t, f});
    }
    // `Expr.headBeta`
    bool head_beta(state & s) {
        if (!settle(s)) return false;
        term t = s.m_head.m_term;
        while (kind(t) == expr_kind::MData) t = arg_of(t);
        if (kind(t) == expr_kind::Lambda) bind(s);
        return true;
    }

    static bool is_alt(term e) {
        object * n = part(e, 0);
        return lean_obj_tag(n) == 2 && lean_ctor_get(n, 0) == g->m_alt.raw();
    }
    object * assigned(term m) const { return find(lean_ctor_get(m_mctx, mctx_values), part(m, 0)); }
    bool is_delayed(term m) const { return find(lean_ctor_get(m_mctx, mctx_delayed), part(m, 0)) != nullptr; }

    // `whnfEasyCases`: past metadata, assigned metavariables and variables with a value.
    result easy_step(state & s) {
        term t = s.m_head.m_term;
        switch (kind(t)) {
        case expr_kind::MData: now(s, {arg_of(t), s.m_head.m_frame}); return result::done;
        case expr_kind::MVar: {
            object * v = assigned(t);
            if (!v) return result::nothing;
            note(ev_assigned);
            now(s, {v, nullptr});
            return result::done;
        }
        case expr_kind::FVar: {
            if (is_alt(t)) return result::nothing;
            object * d = find(lean_ctor_get(m_lctx, constant_facts::lctx_decls), part(t, 0));
            if (!d) return give_up(unknown_variable);
            m_read_variable = true;
            if (!is_let_decl(d)) return result::nothing;
            uint8_t nondep = lean_ctor_get_uint8(d, 5 * sizeof(void *));
            uint8_t detail = lean_ctor_get_uint8(d, 5 * sizeof(void *) + 1);
            if (nondep) return result::nothing;
            if (detail == 0 && !config(zeta_delta_bit))
                return m_zeta_delta & some_unfold ? give_up(let_variable) : result::nothing;
            if (m_zeta_delta & recorded) return give_up(let_variable);
            note(ev_assigned);
            shared_keys::note_read(d, m_mctx, m_keeps_answer || m_is_kept);
            now(s, {decl_value(d).raw(), nullptr});
            return result::done;
        }
        default: return result::nothing;
        }
    }
    bool easy(state & s) {
        while (true) {
            if (!settle(s)) return false;
            if (num_args(s) > 0) return true;
            result r = easy_step(s);
            if (r != result::done) return r == result::nothing;
        }
    }

    // `whnfCore`
    bool core(state & s) {
        while (true) {
            if (!step() || !settle(s)) return false;
            result r;
            if (num_args(s) == 0) {
                switch (kind(s.m_head.m_term)) {
                case expr_kind::Let: r = reduce_let(s); break;
                case expr_kind::Proj: r = reduce_proj(s); break;
                default: r = easy_step(s); break;
                }
                if (r != result::done) return r == result::nothing;
                continue;
            }
            if (kind(s.m_head.m_term) != expr_kind::Const) {
                note(ev_other_app);
                if (kind(s.m_head.m_term) == expr_kind::Lambda) {
                    if (!config(beta_bit)) return true;
                    bind(s);
                    continue;
                }
                state h = enter(s.m_head);
                if (!core(h)) return false;
                bool alone = num_args(h) == 0;
                if (h.m_changed) now(s, h.m_head);      // with its arguments before those of `s`
                expr_kind k = kind(s.m_head.m_term);
                if (alone && k == expr_kind::Lambda) { bind(s); continue; }
                if (alone && k == expr_kind::MVar && is_delayed(s.m_head.m_term)) return leave_to_lean(delayed);
                if (h.m_changed) note(ev_term, num_args(s));
                if (k != expr_kind::Const) return true;
            } else note(ev_const_app);
            if (!config(iota_bit)) return true;
            uint32_t id;
            facts const * p = facts_of(s.m_head.m_term, id);
            if (!p) return false;
            switch (p->m_head) {
            case matcher: r = reduce_matcher(s, id, false); break;
            case recursor: r = reduce_rec(s, id); break;
            case quotient: r = reduce_quot(s, id); break;
            case auxiliary: r = unfold_at(s, id); break;
            default: return true;
            }
            if (r != result::done) return r == result::nothing;
        }
    }
    result unfold_at(state & s, uint32_t id, bool preserve_data = false) {
        if (!fits(id, s.m_head.m_term)) return result::nothing;
        term v = m_table.info(id).get_value().raw();
        note_instance(id, v, s.m_head);
        now(s, value_at(id, v, s.m_head));
        bind(s, preserve_data);
        return result::done;
    }

    // A `let` without arguments (`expandLet`, `consumeUnusedLet`)
    result reduce_let(state & s) {
        term t = s.m_head.m_term;
        frame * outer = s.m_head.m_frame, * f = outer;
        auto expands = [&](term e) {
            return kind(e) == expr_kind::Let && config(zeta_bit) && (config(zeta_have_bit) || !let_nondep(as_expr(e)));
        };
        bool all = expands(t);
        if (!all && (!config(zeta_unused_bit) ||
                     (has_loose_bvars(let_body(as_expr(t))) && has_loose_bvar(let_body(as_expr(t)), 0))))
            return result::nothing;
        note(ev_let);
        // Lean puts the values of `let`s in a row into the last body at once, and the first ones into the others.
        size_t n = 0;
        do {
            if (n > 0) { note_values(let_value(as_expr(t)).raw(), n, outer); if (!step()) return result::failed; }
            frame * b = new_frame(1, f);
            b->m_slots[0] = {{let_value(as_expr(t)).raw(), f}, nullptr};
            f = b;
            t = let_body(as_expr(t)).raw();
            n++;
        } while (all && expands(t));
        note_values(t, n, outer);
        now(s, {t, f});
        return result::done;
    }

    // A projection without arguments
    result reduce_proj(state & s) {
        note(ev_proj);
        term t = s.m_head.m_term;
        unsigned how = (m_config >> proj_shift) & 3;
        if (how == proj_no) return result::nothing;
        state x = enter({part(t, 2), s.m_head.m_frame});
        if (!(how == proj_yes ? core(x) : how == proj_delta ? whnf(x) : whnf_at_most_instances(x)))
            return result::failed;
        closure c;
        result r = project(x, t, c);
        leave(x);
        if (r == result::done) now(s, c);
        return r;
    }
    // `projectCore?`: `c` is the field of `x` that the projection `p` reads
    result project(state & x, term p, closure & c) {
        if (!settle(x)) return result::failed;
        term h = x.m_head.m_term;
        if (kind(h) == expr_kind::Lit) return give_up(projected_literal);
        if (kind(h) != expr_kind::Const) return result::nothing;
        uint32_t id;
        facts const * f = facts_of(h, id);
        if (!f) return result::failed;
        nat const & i = proj_idx(as_expr(p));
        if (!f->m_constructor || !i.is_small()) return result::nothing;
        size_t k = f->m_num_params + i.get_small_value();
        if (k >= num_args(x)) return result::nothing;
        c = arg(k);
        return result::done;
    }

    // Whether `isClass?` may reduce the type `c`, which is below `offset` binders of its frame, and not only look at
    // its head, `head` if that is a constant. It reduces at `reducible`.
    bool type_reduces(closure c, unsigned offset, facts const * & head) {
        while (true) {
            switch (kind(c.m_term)) {
            case expr_kind::App: c.m_term = fn_of(c.m_term); break;
            case expr_kind::Pi: c.m_term = part(c.m_term, 2); offset++; break;
            case expr_kind::FVar: case expr_kind::Sort: case expr_kind::Lit: return false;
            case expr_kind::MVar: return assigned(c.m_term);
            case expr_kind::BVar: {
                frame::slot const * v = slot_of(as_expr(c.m_term), offset, c.m_frame);
                if (!v) return true;
                c = v->m_value;
                offset = 0;
                break;
            }
            case expr_kind::Const: {
                uint32_t id;
                head = facts_of(c.m_term, id);
                return !head || ((head->m_unfolds >> (2 * reducible)) & 1);
            }
            default: return true;
            }
        }
    }
    // Whether that holds of the type of a variable of the alternatives of the matcher `id`, whose parameters are the
    // first arguments on the stack.
    bool variables_reduce(uint32_t id) {
        facts & f = *const_cast<facts *>(facts_at(id));
        if (!f.m_read_variables) read_variables(id, f);
        if (f.m_variables_reduce) return true;
        facts const * head;
        for (uint32_t i = 0, ps = f.m_variable_params; ps; i++, ps >>= 1)
            if ((ps & 1) && type_reduces(arg(i), 0, head)) return true;
        return false;
    }
    // Looks for the parameters that are such a type's head, and whether another head may be reduced.
    void read_variables(uint32_t id, facts & f) {
        f.m_read_variables = true;
        expr const * t = &m_table.info(id).get_type();
        size_t prefix = f.m_num_params + 1 + f.m_num_discrs;
        for (size_t n = 0; n < prefix + f.m_num_alts && is_pi(*t); n++, t = &binding_body(*t)) {
            if (n < prefix) continue;
            size_t k = n;
            for (expr const * a = &binding_domain(*t); is_pi(*a); a = &binding_body(*a), k++) {
                f.m_num_variables++;
                expr const * d = &binding_domain(*a);
                size_t m = k;
                for (; is_pi(*d); d = &binding_body(*d)) m++;
                d = &get_app_fn(*d);
                if (is_sort(*d)) continue;
                if (is_bvar(*d) && bvar_idx(*d).is_small() && bvar_idx(*d).get_small_value() < m) {
                    size_t i = m - 1 - bvar_idx(*d).get_small_value();
                    if (i >= n) continue;       // a variable of the alternative
                    if (i < f.m_num_params && i < 32) { f.m_variable_params |= 1u << i; continue; }
                } else if (kind(d->raw()) == expr_kind::Const) {
                    facts const * head;
                    if (!type_reduces({d->raw(), nullptr}, 0, head)) continue;
                }
                f.m_variables_reduce = true;
            }
        }
    }
    // `reduceMatcher?` of an application of the matcher `id`. With `in_smart`, what blocks it is looked at too.
    result reduce_matcher(state & s, uint32_t id, bool in_smart) {
        facts const f = *facts_at(id);
        size_t n = num_args(s), prefix = f.m_num_params + 1 + f.m_num_discrs, total = prefix + f.m_num_alts;
        if (n < total) return result::nothing;
        if (!fits(id, s.m_head.m_term)) return give_up(odd_levels);
        if (!config(beta_bit)) return give_up(no_beta);
        if (m_next_alt + f.m_num_alts > g_num_alts) return give_up(many_alternatives);
        // Lean infers the type of the matcher's value. Where it keeps no types of parts, as of those with metavariables
        // in their universes, it may infer them again and again, and the declaration does not tell how often.
        if (!m_keeps_types || open_universes(s.m_head)) return give_up(open_matcher);
        unsigned t = get_transparency();
        bool low = t == reducible || t == instances || t == implicit;
        note(ev_matcher);
        note(ev_alternative, f.m_num_alts);
        if (low) note(ev_dite_term, f.m_dite_size);
        note_instance(id, m_table.info(id).get_value().raw(), s.m_head);
        closure motive = looked_up(arg(f.m_num_params));
        size_t binders = 0;
        for (; kind(motive.m_term) == expr_kind::Lambda; binders++) motive.m_term = part(motive.m_term, 2);
        // As Lean makes a variable for an alternative, it asks whether the variable's type is a class, for which it may
        // reduce this type. Where it does not know by the head, it also makes the alternative's own variables, puts
        // them into the types, and asks about theirs.
        facts const * head = nullptr;
        if (type_reduces(motive, binders, head)) return give_up(type_reduced);
        bool asks = head && head->m_definition && (t == by_default || t == all);
        if (asks) {
            if (variables_reduce(id)) return give_up(type_reduced);
            note(ev_class, f.m_num_alts);
            note(ev_class_variable, facts_at(id)->m_num_variables);
            note(ev_term, f.m_alts_size);
        }
        // It finds these types in the matcher's, in which it puts in the arguments before the alternatives, and
        // reduces what applies one that is a function, as the motive: each time it copies the function's body.
        note(ev_term, total + f.m_alts_size);
        for (size_t i = 0; i < prefix; i++) {
            closure a = looked_up(arg(i));
            if (kind(a.m_term) != expr_kind::Lambda) continue;
            size_t k = m_costs.m_copies.applied(*f.m_alts, prefix - 1 - i);
            if (asks) k = i == f.m_num_params ? 2 * k - 1 : 2 * k;      // once the motive gives the type of the result
            if (k > 0) note(ev_term, k * m_costs.m_copies.at_arguments(as_expr(a.m_term)));
        }
        // The type of the value at these universes is kept.
        uint64_t inferring = constant_facts::reader::inferring(m_config);
        if (m_costs.first(hash(universes_key(s.m_head), inferring))) {
            note(ev_matcher_type, total);
            note(ev_matcher_type_term, f.m_value_size);
        }
        closure v = value_at(id, low ? f.m_value : m_table.info(id).get_value().raw(), s.m_head);
        // Lean makes a variable for each alternative that the type of the value, applied to the prefix, has.
        for (size_t i = 0; i < total; i++) {
            if (kind(v.m_term) != expr_kind::Lambda) return give_up(matcher_shape);
            v.m_term = part(v.m_term, 2);
        }
        unsigned first_alt = m_next_alt;
        m_next_alt += f.m_num_alts;
        note_values(v.m_term, total);
        v.m_frame = new_frame(total, v.m_frame);
        for (size_t i = 0; i < prefix; i++) v.m_frame->m_slots[i] = {arg(i), nullptr};
        for (size_t i = 0; i < f.m_num_alts; i++)
            v.m_frame->m_slots[prefix + i] = {{g->m_alts[first_alt + i].raw(), nullptr}, nullptr};
        state x = enter(v);
        {
            saved_config c(*this);
            if (low) m_config |= uint64_t(1) << at_matcher_bit;
            if (!whnf(x)) return result::failed;
        }
        term h = x.m_head.m_term;
        if (kind(h) == expr_kind::FVar && is_alt(h)) {
            for (size_t i = 0; i < f.m_num_alts; i++) {
                if (h != g->m_alts[first_alt + i].raw()) continue;
                note(ev_term, num_args(x) + (n - total));
                // The alternative takes the arguments that it got before those behind the matcher's own.
                closure a = m_stack[x.m_base - 1 - (prefix + i)];
                m_stack.erase(m_stack.begin() + (x.m_base - total), m_stack.begin() + x.m_base);
                m_next_alt = first_alt;     // the variables are gone
                now(s, a);
                return as_result(head_beta(s));
            }
        }
        if (!in_smart) { leave(x); m_next_alt = first_alt; return result::nothing; }
        term m;
        result r = stuck(x, m);
        leave(x);
        m_next_alt = first_alt;
        // An instance may be found for the metavariable.
        return r == result::done ? give_up(smart_stuck) : r;
    }

    // The constructor application that the natural number literal `e` stands for.
    term of_nat_literal(term e) {
        nat const & n = lit_value(as_expr(e)).get_nat();
        if (n.is_zero()) return g->m_nat_zero.raw();
        return made(mk_app(g->m_nat_succ, mk_lit(literal(n - nat(1u)))));
    }
    // Whether `s` is a constructor applied to its parameters and fields (`isConstructorApp`): 1, 0, or -1 where Lean is
    // to say.
    int is_constructor_app(state const & s) {
        term h = s.m_head.m_term;
        if (kind(h) == expr_kind::Lit && num_args(s) == 0)
            return lit_value(as_expr(h)).kind() == literal_kind::Nat ? 1 : 0;
        if (kind(h) != expr_kind::Const) return kind(h) == expr_kind::MData ? -1 : 0;
        if (is_constant(h, g->m_of_nat) || is_constant(h, g->m_neg)) return -1;
        uint32_t id;
        facts const * f = facts_of(h, id);
        if (!f) return -1;
        return f->m_constructor && f->m_num_params + f->m_num_fields == num_args(s);
    }
    static name const & name_of(nat_op o) { return g->m_names[o]; }
    static bool is_sum(term c) {
        return is_constant(c, name_of(op_add)) || is_constant(c, g->m_add) || is_constant(c, g->m_hadd);
    }
    // Whether `isOffset?` may find a sum with `h` at its head, or find something else there: it goes past metadata and
    // annotations, and puts in the value of a metavariable.
    bool may_be_sum(term h) const {
        if (kind(h) == expr_kind::MData) return true;
        if (kind(h) == expr_kind::MVar) return assigned(h) || is_delayed(h);
        if (kind(h) != expr_kind::Const) return false;
        for (name const & n : g->m_annotations) if (is_constant(h, n)) return true;
        return is_sum(h);
    }
    // Whether `cleanupNatOffsetMajor` may change `x`.
    bool may_be_offset(state & x, bool & r) {
        r = may_be_sum(x.m_head.m_term);
        if (r || !is_constant(x.m_head.m_term, name_of(op_succ)) || num_args(x) == 0) return true;
        state y = enter(m_stack[x.m_base]);
        if (!settle(y)) return false;
        r = may_be_sum(y.m_head.m_term) || is_constant(y.m_head.m_term, name_of(op_succ));
        leave(y);
        return true;
    }

    // `reduceRec`
    result reduce_rec(state & s, uint32_t id) {
        note(ev_rec);
        recursor_val const & rec = m_table.info(id).to_recursor_val();
        size_t major_idx = rec.get_major_idx();
        if (major_idx >= num_args(s)) return result::nothing;
        if (rec.is_k()) return give_up(k_recursor);
        state x = enter(arg(major_idx));
        {
            saved_config c(*this);
            if (get_transparency() == by_default &&
                (rec.get_name() == g->m_acc_rec || rec.get_name() == g->m_wf_rec)) set_transparency(all);
            if (!whnf(x)) return result::failed;
        }
        if (num_args(x) == 0 && kind(x.m_head.m_term) == expr_kind::Lit) {
            if (lit_value(as_expr(x.m_head.m_term)).kind() == literal_kind::String) return give_up(string_literal);
            now(x, {of_nat_literal(x.m_head.m_term), nullptr});
            if (!settle(x)) return result::failed;
        }
        bool offset;
        if (!may_be_offset(x, offset)) return result::failed;
        if (offset) return give_up(nat_offset);
        // `toCtorWhenStructure`
        table::place const * p = m_table.find(rec.get_major_induct());
        if (!p) return give_up(not_imported);
        constant_info const & induct = m_table.info(p->m_id);
        if (((m_config >> eta_shift) & 3) != 2 && induct.is_inductive()) {
            inductive_val const & i = induct.to_inductive_val();
            if (!i.is_rec() && i.get_nindices() == 0 && !is_nil(i.get_cnstrs()) && is_nil(tail(i.get_cnstrs())) &&
                is_constructor_app(x) != 1)
                return give_up(structure_eta);
        }
        term h = x.m_head.m_term;
        recursor_rules const * rs = &rec.get_rules();
        if (kind(h) == expr_kind::Const)
            while (!is_nil(*rs) && head(*rs).get_cnstr() != const_name(as_expr(h))) rs = &tail(*rs);
        if (kind(h) != expr_kind::Const || is_nil(*rs) || !fits(id, s.m_head.m_term)) {
            leave(x);
            return result::nothing;
        }
        recursor_rule const & rule = head(*rs);
        size_t num_fields = rule.get_nfields(), first = rec.get_nparams() + rec.get_nmotives() + rec.get_nminors();
        if (num_fields > num_args(x)) return give_up(matcher_shape);
        if (!config(beta_bit)) return give_up(no_beta);
        buffer<closure, 24> rev;
        for (size_t i = 0; i < num_fields; i++) rev.push_back(m_stack[x.m_base + i]);
        for (size_t i = first; i > 0; i--) rev.push_back(m_stack[x.m_base - i]);
        m_stack.resize(x.m_base - (major_idx + 1));
        for (closure const & a : rev) m_stack.push_back(a);
        note(ev_term, m_costs.m_copies.at_universes(rule.get_rhs()));
        note(ev_term, num_args(s));
        now(s, value_at(id, rule.get_rhs().raw(), s.m_head));
        bind(s);
        return result::done;
    }

    // `reduceQuotRec`
    result reduce_quot(state & s, uint32_t id) {
        quot_kind k = m_table.info(id).to_quot_val().get_quot_kind();
        if (k != quot_kind::Lift && k != quot_kind::Ind) return result::nothing;
        size_t major_idx = k == quot_kind::Lift ? 5 : 4;
        if (major_idx >= num_args(s)) return result::nothing;
        state x = enter(arg(major_idx));
        if (!whnf(x)) return result::failed;
        if (num_args(x) != 3 || kind(x.m_head.m_term) != expr_kind::Const) { leave(x); return result::nothing; }
        table::place const * p = m_table.find(const_name(as_expr(x.m_head.m_term)));
        if (!p) return give_up(not_imported);
        constant_info const & mk = m_table.info(p->m_id);
        if (!mk.is_quot() || mk.to_quot_val().get_quot_kind() != quot_kind::Mk) { leave(x); return result::nothing; }
        closure a = m_stack[x.m_base], f = m_stack[x.m_base - 4];
        m_stack.resize(x.m_base - (major_idx + 1));
        m_stack.push_back(a);
        now(s, f);
        return result::done;
    }

    // `whnfAtMostI`
    bool whnf_at_most_instances(state & s) {
        unsigned t = get_transparency();
        if (t != all && t != by_default && t != implicit) return whnf(s);
        saved_config c(*this);
        set_transparency(instances);
        return whnf(s);
    }

    // `whnf`
    bool whnf(state & s) {
        size_t depth = m_depth;
        m_normalizing++;
        while (true) {
            // Each step is a recursive call in Lean.
            if (m_max_depth != 0 && m_depth + g_room >= m_max_depth) return leave_to_lean(near_limit);
            m_depth++;
            if (!easy(s)) return false;
            expr_kind k = kind(s.m_head.m_term);
            if (num_args(s) == 0 && k != expr_kind::Const && k != expr_kind::Proj && k != expr_kind::Let) break;
            note(ev_whnf);
            if (!core(s)) return false;
            result r = reduce_nat(s);
            if (r == result::nothing) {
                r = unfold(s);
                if (r == result::done) continue;
            }
            if (r == result::failed) return false;
            break;
        }
        m_depth = depth;
        m_normalizing--;
        return true;
    }

    // Whether `a` holds a variable or a metavariable without a value once the values are put in. False where that is
    // not seen at once.
    bool stays_open(term a, unsigned & budget) {
        if (budget == 0) return false;
        budget--;
        if (!has_fvar(as_expr(a)) && !has_expr_mvar(as_expr(a))) return false;
        switch (kind(a)) {
        case expr_kind::FVar: return true;
        case expr_kind::MVar: {
            if (object * v = assigned(a)) return stays_open(v, budget);
            return !is_delayed(a);
        }
        case expr_kind::App: {
            term h = head_of(a);
            if (kind(h) == expr_kind::MVar && (assigned(h) || is_delayed(h))) return false;
            return stays_open(fn_of(a), budget) || stays_open(arg_of(a), budget);
        }
        case expr_kind::MData: return stays_open(arg_of(a), budget);
        case expr_kind::Proj: return stays_open(part(a, 2), budget);
        default: return false;
        }
    }
    // `withNatValue`: `v` is the number that `c` reduces to
    result nat_value(closure c, term & v) {
        term a = make(c);
        if (has_expr_mvar(as_expr(a))) {
            note_instantiated(&a, 1);
            unsigned budget = 64;
            return stays_open(a, budget) ? result::nothing : give_up(nat_mvar);
        }
        if (has_fvar(as_expr(a))) return result::nothing;
        state x = enter({a, nullptr});
        if (!whnf(x)) return result::failed;
        bool alone = num_args(x) == 0;
        leave(x);
        v = x.m_head.m_term;
        if (!alone) return result::nothing;
        if (kind(v) == expr_kind::Lit)
            return lit_value(as_expr(v)).kind() == literal_kind::Nat ? result::done : result::nothing;
        if (!is_constant(v, const_name(g->m_nat_zero))) return result::nothing;
        v = made(mk_lit(literal(nat(0u))));
        return result::done;
    }
    // `reduceNat?`
    result reduce_nat(state & s) {
        size_t n = num_args(s);
        if (n == 0 || n > 2 || kind(s.m_head.m_term) != expr_kind::Const) return result::nothing;
        uint32_t id;
        facts const * p = facts_of(s.m_head.m_term, id);
        if (!p) return result::failed;
        nat_op o = p->m_nat_op;
        if (o == no_op) return result::nothing;
        // Up to v4.34.0 Lean runs the compiled code of the argument (`reduceNative?`).
        if (o == op_compiled_bool || o == op_compiled_nat) return give_up(compiled_code);
        // The greatest exponent is an option (`checkExponent`).
        if (o == op_pow || o == op_shl) return give_up(option_read);
        if ((o == op_succ) != (n == 1)) return result::nothing;
        note(ev_nat);
        term a, b;
        result r = nat_value(arg(0), a);
        if (r == result::done && n == 2) r = nat_value(arg(1), b);
        if (r != result::done) return r;
        nat const & x = lit_value(as_expr(a)).get_nat();
        auto of = [&](object * v) { return made(mk_lit(literal(nat(v)))); };
        term v;
        if (n == 1) v = made(mk_lit(literal(x + nat(1u))));
        else {
            nat const & y = lit_value(as_expr(b)).get_nat();
            switch (o) {
            case op_add: v = of(lean_nat_add(x.raw(), y.raw())); break;
            case op_sub: v = of(lean_nat_sub(x.raw(), y.raw())); break;
            case op_mul: v = of(lean_nat_mul(x.raw(), y.raw())); break;
            case op_div: v = of(lean_nat_div(x.raw(), y.raw())); break;
            case op_mod: v = of(lean_nat_mod(x.raw(), y.raw())); break;
            case op_gcd: v = of(lean_nat_gcd(x.raw(), y.raw())); break;
            case op_land: v = of(lean_nat_land(x.raw(), y.raw())); break;
            case op_lor: v = of(lean_nat_lor(x.raw(), y.raw())); break;
            case op_xor: v = of(lean_nat_lxor(x.raw(), y.raw())); break;
            case op_shr: v = of(lean_nat_shiftr(x.raw(), y.raw())); break;
            case op_beq: v = lean_nat_eq(x.raw(), y.raw()) ? g->m_true.raw() : g->m_false.raw(); break;
            case op_ble: v = lean_nat_le(x.raw(), y.raw()) ? g->m_true.raw() : g->m_false.raw(); break;
            default: return result::nothing;
            }
        }
        leave(s);
        now(s, {v, nullptr});
        return result::done;
    }

    bool unfolds(facts const & f) const { return (f.m_unfolds >> setting()) & 1; }
    // Whether variables or metavariables are in what `c` stands for.
    bool is_open(closure c) {
        auto open = [](term t) { return has_fvar(as_expr(t)) || has_expr_mvar(as_expr(t)); };
        if (!c.m_frame || !has_loose_bvars(as_expr(c.m_term))) return open(c.m_term);
        // A function that was put in may drop what it was applied to.
        return (open(c.m_term) && !c.m_frame->m_any_beta) || open(make(c));
    }
    // Whether Lean is to take the next step of `s`, as it depends on an option: Lean keeps the normal forms of closed
    // terms, and finds them again when the option has changed.
    bool is_kept(state const & s) {
        if (m_keeps_answer) return !leave_to_lean(option_read);
        if (m_normalizing == 0) return false;
        if (s.m_whole.m_term ? is_open(s.m_whole) : is_open(s.m_head)) return false;
        if (!s.m_whole.m_term) for (size_t i = s.m_base; i < m_stack.size(); i++) if (is_open(m_stack[i])) return false;
        return !leave_to_lean(option_read);
    }
    // `unfoldDefinition?` of a settled state
    result unfold(state & s) {
        term f = s.m_head.m_term;
        if (kind(f) != expr_kind::Const) return result::nothing;
        note(ev_unfold_try);
        uint32_t id;
        facts const * p = facts_of(f, id);
        if (!p) return result::failed;
        if (num_args(s) == 0) {
            if (!p->m_definition || !unfolds(*p)) return result::nothing;
            if (m_options & opt_smart_unfolding) note(ev_term, p->m_long_name);
            if (p->m_has_smart) {
                if (is_kept(s)) return result::failed;
                if (m_options & opt_smart_unfolding) return result::nothing;
            }
            note(ev_unfold);
            return unfold_at(s, id);
        }
        if (!p->m_definition || !unfolds(*p)) {
            unsigned t = get_transparency();
            return t == instances || t == implicit ? unfold_proj(s) : result::nothing;
        }
        if (!fits(id, f)) return result::nothing;
        if (m_options & opt_smart_unfolding) note(ev_term, p->m_long_name);
        if (p->m_smart != table::none || p->m_head == matcher) {
            if (is_kept(s)) return result::failed;
            if (m_options & opt_smart_unfolding) {
                if (p->m_head != matcher) return unfold_smart(s, *p);
                note(ev_term, 19);      // what Lean knows of the matcher, which it looks up
                return result::nothing;
            }
        }
        // `unfoldDefault`
        note(ev_unfold);
        bool further = get_transparency() == reducible && p->m_class_projection;
        if (further && is_kept(s)) return result::failed;
        further = further && (m_options & opt_reducible_class_field);
        unfold_at(s, id);
        return further && project_instance(s) == result::failed ? result::failed : result::done;
    }
    // `reduceProj? e.getAppFn` at instances, applied to the arguments of `e` (`s`)
    result project_instance(state & s) {
        if (!settle(s)) return result::failed;
        term t = s.m_head.m_term;
        if (kind(t) != expr_kind::Proj) return result::nothing;
        state x = enter({part(t, 2), s.m_head.m_frame});
        closure c;
        result r;
        {
            saved_config k(*this);
            set_transparency(instances);
            r = whnf(x) ? project(x, t, c) : result::failed;
        }
        leave(x);
        if (r != result::done) return r;
        now(s, c);
        return as_result(head_beta(s));
    }
    // `unfoldProjInst?` of a settled state
    result unfold_proj(state & s) {
        if (kind(s.m_head.m_term) != expr_kind::Const) return result::nothing;
        uint32_t id;
        facts const * p = facts_of(s.m_head.m_term, id);
        if (!p) return result::failed;
        if (!p->m_class_projection) return result::nothing;
        if (!p->m_definition || !((p->m_unfolds >> (by_default * 2 + config(at_matcher_bit))) & 1) ||
            !fits(id, s.m_head.m_term)) {
            note(ev_term, 10);      // what Lean takes to find that it is a theorem or not to be unfolded
            return result::nothing;
        }
        note(ev_unfold_proj);
        // `s` stays where the instance does not reduce to a constructor.
        state x = {s.m_head, m_stack.size(), {nullptr, nullptr}, false};
        copy_args(s);
        unfold_at(x, id);
        result r = project_instance(x);
        if (r == result::done) replace_by(s, x); else if (r == result::nothing) leave(x);
        return r;
    }
    // Puts the arguments of `s`, which is on top of the stack, on it again.
    void copy_args(state const & s) {
        size_t end = m_stack.size();
        m_stack.reserve(2 * end - s.m_base);
        for (size_t i = s.m_base; i < end; i++) m_stack.push_back(m_stack[i]);
    }
    // `x`, which is above `s`, takes its place.
    void replace_by(state & s, state const & x) {
        m_stack.erase(m_stack.begin() + s.m_base, m_stack.begin() + x.m_base);
        s.m_head = x.m_head;
        s.m_whole = x.m_whole;
        s.m_changed = true;
    }

    // Whether `e` is marked with the annotation `n`, and what it marks.
    static term annotated(term e, name const & n) {
        if (kind(e) != expr_kind::MData) return nullptr;
        object * entries = part(e, 0);      // a `List (Name × DataValue)`
        if (lean_is_scalar(entries) || !lean_is_scalar(lean_ctor_get(entries, 1))) return nullptr;
        object * entry = lean_ctor_get(entries, 0), * key = lean_ctor_get(entry, 0), * value = lean_ctor_get(entry, 1);
        if (!same_name(key, n.raw())) return nullptr;
        // `DataValue.ofBool true`
        if (lean_is_scalar(value) || lean_obj_tag(value) != 1) return nullptr;
        return lean_ctor_get_uint8(value, 0) ? arg_of(e) : nullptr;
    }
    // The unfolding of `s`, an application of a constant with the facts `c`, through the definition that structural
    // recursion makes for it.
    result unfold_smart(state & s, facts const c) {
        if (!fits(c.m_smart, s.m_head.m_term)) return result::nothing;
        if (!facts_at(c.m_smart)) return result::failed;
        note(ev_smart);
        term v = m_table.info(c.m_smart).get_value().raw();
        size_t n = 0;
        for (; kind(v) == expr_kind::Lambda; v = part(v, 2)) n++;
        // Where not all of it is one match, the marks are looked for in the term itself, which does not look into
        // these.
        if (!annotated(v, g->m_match) || n != num_args(s))
            for (size_t i = s.m_base; i < m_stack.size(); i++) m_stack[i] = {make(m_stack[i]), nullptr};
        smart_arguments args{s.m_base, m_stack.size(), {}};
        state x = {s.m_head, m_stack.size(), {nullptr, nullptr}, false};
        copy_args(s);
        unfold_at(x, c.m_smart, true);
        result r = smart_reduce(x, args);
        if (r != result::done) { if (r == result::nothing) leave(x); return r; }
        if (c.m_rec_arg != 0) {
            // The argument that the recursion is on must reduce to a constructor.
            if (c.m_rec_arg > args.m_end - args.m_begin) { leave(x); return result::nothing; }
            state y = enter(m_stack[args.m_end - c.m_rec_arg]);
            {
                saved_config k(*this);
                unsigned t = get_transparency();
                if (t == reducible || t == instances || t == implicit) m_config |= uint64_t(1) << at_matcher_bit;
                if (!whnf(y)) return result::failed;
            }
            int is = is_constructor_app(y);
            leave(y);
            if (is < 0) return give_up(nat_offset);
            if (is == 0) { leave(x); return result::nothing; }
        }
        replace_by(s, x);
        return result::done;
    }
    // What `stays` has gone through, as Lean does each time, of which there may be so much.
    struct passed { unsigned m_terms = 0, m_below = 0, m_binders = 0; };
    static constexpr unsigned g_max_passed = 256;
    void note_passed(passed const & p) {
        note(ev_smart_node, p.m_terms);
        note(ev_smart_below, p.m_below);
        note(ev_smart_binder, p.m_binders);
    }
    // Where the arguments of the constant that is unfolded are on the stack, and which of them are known to stay
    // (`stays`).
    struct smart_arguments { size_t m_begin, m_end; buffer<std::pair<term, passed>, 16> m_stay; };
    // Whether `smartUnfoldingReduce?.go` rebuilds `e` as it is: it holds no mark, and no binder that making a function
    // again changes (a type that is beta-reduced, a `let` whose variable is not used, or values put in for
    // metavariables).
    bool stays(term e, bool below_binder, passed & so_far) {
        while (true) {
            if (so_far.m_terms == g_max_passed) return false;
            so_far.m_terms++;
            so_far.m_below += below_binder;
            switch (kind(e)) {
            case expr_kind::App: if (!stays(arg_of(e), below_binder, so_far)) return false; e = fn_of(e); break;
            case expr_kind::Proj: e = part(e, 2); break;
            case expr_kind::MData: if (annotated(e, g->m_match)) return false; e = arg_of(e); break;
            case expr_kind::Lambda: {
                if (!below_binder && has_expr_mvar(as_expr(e))) return false;
                so_far.m_binders++;
                below_binder = true;
                term t = head_of(part(e, 1));
                while (kind(t) == expr_kind::MData) t = arg_of(t);
                if (kind(t) == expr_kind::Lambda) return false;
                e = part(e, 2);
                break;
            }
            case expr_kind::Let: return false;
            default: return true;
            }
        }
    }
    // `smartUnfoldingReduce?`
    result smart_reduce(state & x, smart_arguments & a) {
        if (!step() || !settle(x)) return result::failed;
        note(ev_smart_node);
        if (num_args(x) == 0) {
            if (term m = annotated(x.m_head.m_term, g->m_match)) {
                now(x, {m, x.m_head.m_frame});
                return smart_match(x, a);
            }
        }
        term r = smart_rebuild(make(x), a);
        if (!r) return result::failed;
        if (r == no_term()) return result::nothing;
        leave(x);
        now(x, {r, nullptr});
        return result::done;
    }
    result smart_match(state & x, smart_arguments & a) {
        while (true) {
            if (!settle(x)) return result::failed;
            if (num_args(x) > 0 || kind(x.m_head.m_term) != expr_kind::MData) break;
            now(x, {arg_of(x.m_head.m_term), x.m_head.m_frame});
        }
        if (kind(x.m_head.m_term) != expr_kind::Const) return result::nothing;
        uint32_t id;
        facts const * f = facts_of(x.m_head.m_term, id);
        if (!f) return result::failed;
        if (f->m_head != matcher) return result::nothing;
        result r = reduce_matcher(x, id, true);
        if (r != result::done) return r;
        if (!settle(x)) return result::failed;
        if (num_args(x) == 0) {
            if (term alt = annotated(x.m_head.m_term, g->m_match_alt)) {
                now(x, {alt, x.m_head.m_frame});
                return result::done;
            }
        }
        return smart_reduce(x, a);
    }
    // `smartUnfoldingReduce?.go`: the term, `no_term()`, or `nullptr` where Lean is to say
    term smart_rebuild(term e, smart_arguments & a) {
        if (!step()) return nullptr;
        note(ev_smart_node);
        for (auto const & x : a.m_stay) if (x.first == e) { note_passed(x.second); return e; }
        for (size_t i = a.m_begin; i < a.m_end; i++) {
            if (m_stack[i].m_term != e || m_stack[i].m_frame) continue;
            passed p;
            if (!stays(e, false, p)) break;
            note_passed(p);
            a.m_stay.push_back({e, p});
            return e;
        }
        switch (kind(e)) {
        case expr_kind::Let: m_reason = smart_binder; return nullptr;
        case expr_kind::Lambda: {
            passed p;
            if (stays(e, false, p)) { note_passed(p); return e; }
            m_reason = smart_binder;
            return nullptr;
        }
        case expr_kind::App: {
            term f = smart_rebuild(fn_of(e), a);
            if (!f || f == no_term()) return f;
            term x = smart_rebuild(arg_of(e), a);
            if (!x || x == no_term()) return x;
            return f == fn_of(e) && x == arg_of(e) ? e : made(mk_app(as_expr(f), as_expr(x)));
        }
        case expr_kind::Proj: {
            term s = smart_rebuild(part(e, 2), a);
            return !s || s == no_term() ? s : made(update_proj(as_expr(e), as_expr(s)));
        }
        case expr_kind::MData: {
            if (term m = annotated(e, g->m_match)) {
                state x = enter({m, nullptr});
                result r = smart_match(x, a);
                if (r == result::failed) return nullptr;
                term t = r == result::done ? make(x) : no_term();
                leave(x);
                return t;
            }
            term b = smart_rebuild(arg_of(e), a);
            return !b || b == no_term() ? b : made(update_mdata(as_expr(e), as_expr(b)));
        }
        default: return e;
        }
    }

    bool has_mvar(closure c) {
        if (has_expr_mvar(as_expr(c.m_term))) return true;
        return c.m_frame && has_loose_bvars(as_expr(c.m_term)) && has_expr_mvar(as_expr(make(c)));
    }
    // `getStuckMVar?`: `m` is the metavariable that blocks the reduction of `s`
    result stuck(state & s, term & m) {
        while (true) {
            if (!step() || !settle(s)) return result::failed;
            note(ev_stuck);
            term t = s.m_head.m_term;
            switch (kind(t)) {
            case expr_kind::MData:
                if (num_args(s) > 0) return result::nothing;
                now(s, {arg_of(t), s.m_head.m_frame});
                break;
            case expr_kind::Proj: if (!go_to(s, {part(t, 2), s.m_head.m_frame})) return result::failed; break;
            case expr_kind::MVar: {
                object * v = assigned(t);
                note_instantiated(&t, 1);
                note_arguments(s);
                if (!v) { m = t; return is_delayed(t) ? give_up(delayed) : result::done; }
                if (!take_value(s, v)) return result::failed;
                break;
            }
            case expr_kind::Const: {
                if (num_args(s) == 0) return result::nothing;
                bool go_on = false;
                result r = stuck_const(s, m, go_on);
                if (!go_on) return r;
                break;
            }
            default: return result::nothing;
            }
        }
    }
    // `instantiateMVars` where `v` is the value of the metavariable at the head of `s`: a function takes the arguments.
    bool take_value(state & s, term v) {
        now(s, {v, nullptr});
        size_t n = num_args(s), k = 0;
        if (n == 0) return true;
        term t = v;
        while (k < n && (kind(t) == expr_kind::Lambda || kind(t) == expr_kind::MData)) {
            k += kind(t) == expr_kind::Lambda;
            t = part(t, kind(t) == expr_kind::Lambda ? 2 : 1);
        }
        if (k < n) {
            // Lean goes on past a `let`, and reduces an application of a metavariable with a value by itself first.
            term h = head_of(t);
            if (kind(t) == expr_kind::Let || (h != t && kind(h) == expr_kind::MVar && (assigned(h) || is_delayed(h))))
                return leave_to_lean(applied_value);
        }
        bind(s);
        return true;
    }
    // What `instantiateMVars` copies of the arguments of `s`
    void note_arguments(state & s) {
        buffer<term, 24> as;
        for (size_t i = s.m_base; i < m_stack.size(); i++) {
            if (has_mvar(m_stack[i])) as.push_back(make(m_stack[i]));
        }
        if (!as.empty() && note_instantiated(as.data(), as.size()) > 0) note(ev_term, num_args(s));
    }
    // Lean asks for the `FunInfo` of the constant at the head of `s` here, which it keeps for the run of `MetaM`. Where
    // it would not realize one but compute it, counting each step, it is Lean's to do so.
    bool note_fun_info(state const & s) {
        static constexpr uint64_t read_bits = 0xFE7000;
        static uint64_t const realizing = lean_turbo_realizing_config(lean_box(0));
        if ((m_options & opt_realizes) && get_transparency() != all && (m_config & read_bits) == realizing) {
            if (open_universes(s.m_head) && m_costs.first(hash(universes_key(s.m_head), m_config))) note(ev_fun_info);
            return true;
        }
        term f = make(s.m_head);
        uint64_t h = lean_uint64_mix_hash(m_config, lean_uint64_mix_hash(hash(as_expr(f)), 11));
        return find_key(lean_ctor_get(m_cache, meta_cache_fun_infos), h, [&](b_obj_arg k) {
            return lean_ctor_get_uint64(k, info_key_fields * sizeof(void *)) == m_config &&
                lean_is_scalar(lean_ctor_get(k, info_key_nargs)) && expr_field(k, info_key_expr) == as_expr(f);
        }) || leave_to_lean(fun_info);
    }
    // `s` becomes the weak-head normal form of its part `c`.
    bool go_to(state & s, closure c) {
        leave(s);
        s = enter(c);
        return whnf(s);
    }
    // Of an application of a constant; with `go_on`, `s` has become the term that blocks it.
    result stuck_const(state & s, term & m, bool & go_on) {
        uint32_t id;
        facts const * p = facts_of(s.m_head.m_term, id);
        if (!p) return result::failed;
        constant_info const & info = m_table.info(id);
        size_t major = SIZE_MAX, n = num_args(s);
        if (info.is_recursor()) {
            recursor_val const & rec = info.to_recursor_val();
            if (rec.is_k()) return result::nothing;
            major = rec.get_major_idx();
        } else if (info.is_quot()) {
            quot_kind k = info.to_quot_val().get_quot_kind();
            if (k != quot_kind::Lift && k != quot_kind::Ind) return result::nothing;
            major = k == quot_kind::Lift ? 5 : 4;
        }
        if (major != SIZE_MAX) {
            if (major >= n) return result::nothing;
            go_on = go_to(s, arg(major));
            return result::failed;
        }
        bool of_class = p->m_class_projection;
        size_t num_params = p->m_num_params;
        if (!of_class && !p->m_parent_projection) return result::nothing;
        bool open = s.m_whole.m_term && has_mvar(s.m_whole);
        if (!s.m_whole.m_term) for (size_t i = s.m_base; i < m_stack.size() && !open; i++) open = has_mvar(m_stack[i]);
        if (!open) return result::nothing;
        if (num_params < n) {
            state x = enter(arg(num_params));
            if (!whnf(x)) return result::failed;
            result r = stuck(x, m);
            leave(x);
            if (r != result::nothing) return r;
        }
        if (!of_class) return result::nothing;
        if (!fits(id, s.m_head.m_term)) return give_up(odd_levels);
        note(ev_stuck_args);
        if (!note_fun_info(s)) return result::failed;
        // The explicit arguments, as the type of the constant has them.
        expr const * t = &m_table.info(id).get_type();
        for (size_t i = 0; i < n; i++) {
            note(ev_stuck_arg);
            while (is_mdata(*t)) t = &mdata_expr(*t);
            if (!is_pi(*t)) return give_up(stuck_binder);
            if (binding_info(*t) == binder_info::Default) {
                state x = enter(arg(i));
                result r = stuck(x, m);
                leave(x);
                if (r != result::nothing) return r;
            }
            t = &binding_body(*t);
        }
        return result::nothing;
    }

public:
    reducer(keeper & k, table & t, b_obj_arg env, b_obj_arg lctx, b_obj_arg meta_state, uint64_t options,
            uint64_t config, size_t depth, size_t max_depth, uint8_t zeta_delta) :
        m_keeper(k), m_costs(k.m_costs), m_table(t), m_stack(k.m_stack), m_env(env), m_lctx(lctx),
        m_mctx(lean_ctor_get(meta_state, meta_mctx)),
        m_cache(lean_ctor_get(meta_state, meta_cache)),
        m_options(options), m_config(config & ~g_keeps_nothing), m_keeps_types(!(config & g_keeps_nothing)),
        m_depth(depth), m_max_depth(max_depth), m_zeta_delta(zeta_delta),
        m_first_made(k.m_made.size()), m_first_arg(k.m_stack.size()),
        m_mark(k.m_arena.now()) {
        if (LEAN_UNLIKELY(m_keeper.m_floor == 0)) {
            m_keeper.m_floor = shared_keys::stack_floor();
            m_keeper.m_began = get_num_heartbeats();
        }
    }
    reducer(reducer const &) = delete;
    ~reducer() {
        std::vector<object *> & m = m_keeper.m_made;
        while (m.size() > m_first_made) { object * o = m.back(); m.pop_back(); lean_dec(o); }
        m_stack.resize(m_first_arg);
        m_keeper.m_arena.back_to(m_mark);
    }
    uint64_t work() const { return m_work; }
    // The answer to `o` about `e`, to be kept by the caller.
    object * answer(op o, term e) {
        m_work = g_question_prices[o];
        // The values put in for loose variables must not have any themselves.
        if (has_loose_bvars(as_expr(e))) { m_reason = loose_variable; return hold(g->m_ask); }
        // Where Lean answers, it asks again at each step of its own, about what is left to do. So little is spent in
        // vain, next to what the check counts.
        if (LEAN_UNLIKELY(m_keeper.m_in_vain > g_in_vain && m_keeper.m_in_vain - g_in_vain > counted() / 8)) {
            m_reason = in_vain;
            return hold(g->m_ask);
        }
        // Lean keeps the normal forms of closed terms: where such a question was long, it is Lean's when it comes
        // again. (It keeps types too, which are looked up here.)
        uint32_t key = 0;
        if (o != op_infer && !has_fvar(as_expr(e)) && !has_expr_mvar(as_expr(e))) {
            key = static_cast<uint32_t>(lean_uint64_mix_hash(hash(as_expr(e)), m_config * num_questions + o)) | 1;
            if (LEAN_UNLIKELY(m_keeper.m_long[(key >> 1) & 255] == key)) {
                m_reason = seen_long;
                return hold(g->m_ask);
            }
        }
        object * r = reduce(o, e);
        // A count of copies ends at `copy_counts::g_many`: where one has, Lean counts more than is charged here.
        static_assert(copy_counts::g_many >= g_max_work);
        if (LEAN_UNLIKELY(m_reason == answered && m_work + m_forgiven >= g_max_work)) {
            m_reason = long_run;
            lean_dec(r);
            r = hold(g->m_ask);
        }
        if (LEAN_UNLIKELY(m_reason != answered)) {
            m_keeper.m_in_vain += m_work;
            m_costs.take_back();
        } else if (LEAN_UNLIKELY(m_work > g_long && key != 0)) {
            m_keeper.m_long[(key >> 1) & 255] = key;
        }
        return r;
    }
protected:
    // The heartbeats that the check has counted.
    uint64_t counted() const {
        uint64_t now = get_num_heartbeats();
        if (now < m_keeper.m_began) m_keeper.m_began = now;
        return now - m_keeper.m_began;
    }
    virtual object * reduce(op o, term e) {
        state s = enter({e, nullptr});
        result r;
        term m;
        switch (o) {
        case op_core: r = as_result(core(s)); break;
        case op_core_at_def_eq:
            if (m_options & opt_lazy_core)
                m_config = (m_config & ~(uint64_t(3) << proj_shift)) | (uint64_t(proj_instances) << proj_shift);
            r = as_result(core(s));
            break;
        case op_whnf: r = as_result(whnf(s)); break;
        case op_unfold: r = settle(s) ? unfold(s) : result::failed; break;
        case op_unfold_proj: r = settle(s) ? unfold_proj(s) : result::failed; break;
        default: r = stuck(s, m); break;
        }
        // Lean is to answer, too, where a term on the way could not be made (`make`).
        if (r == result::failed || m_reason != answered) return hold(g->m_ask);
        if (r == result::nothing) return hold(g->m_none);
        if (o == op_stuck) return hold(m);
        term t = make(s);
        return hold(m_reason == answered ? t : g->m_ask);
    }
};

static void initialize() {
    g_enabled = !std::getenv("LEANER_DISABLE_NATIVE_WHNF");
    g = new statics();
    g->m_nat_zero = mk_const(name{"Nat", "zero"});
    g->m_nat_succ = mk_const(name{"Nat", "succ"});
    g->m_true = mk_const(name{"Bool", "true"});
    g->m_false = mk_const(name{"Bool", "false"});
    g->m_nat = mk_const(name("Nat"));
    g->m_string = mk_const(name("String"));
    g->m_prop = mk_sort(level());
    g->m_variable = mk_bvar(0u);
    char const * ops[] = {"", "succ", "add", "sub", "mul", "div", "mod", "pow", "gcd", "beq", "ble", "land", "lor",
                          "xor", "shiftLeft", "shiftRight"};
    for (unsigned i = 1; i < op_compiled_bool; i++) g->m_names[i] = name{"Nat", ops[i]};
    g->m_names[op_compiled_bool] = name{"Lean", "reduceBool"};
    g->m_names[op_compiled_nat] = name{"Lean", "reduceNat"};
    g->m_dite = name("dite");
    g->m_match = name("sunfoldMatch");
    g->m_match_alt = name("sunfoldMatchAlt");
    g->m_acc_rec = name{"Acc", "rec"};
    g->m_wf_rec = name{"WellFounded", "rec"};
    g->m_of_nat = name{"OfNat", "ofNat"};
    g->m_neg = name{"Neg", "neg"};
    g->m_add = name{"Add", "add"};
    g->m_hadd = name{"HAdd", "hAdd"};
    g->m_alt = name("_leaner_alternative");
    mark_persistent(g->m_alt.raw());
    for (size_t i = 0; i < g_num_alts; i++) {
        g->m_alts.push_back(mk_fvar(name(g->m_alt, static_cast<unsigned>(i))));
        mark_persistent(g->m_alts.back().raw());
    }
    g->m_ask = mk_bvar(0u).steal();
    g->m_none = mk_bvar(1u).steal();
    for (object * o : {g->m_nat_zero.raw(), g->m_nat_succ.raw(), g->m_true.raw(), g->m_false.raw(), g->m_nat.raw(),
                       g->m_string.raw(), g->m_prop.raw(), g->m_variable.raw(), g->m_ask, g->m_none})
        mark_persistent(o);
    g->m_annotations[0] = name("outParam");
    g->m_annotations[1] = name("semiOutParam");
    g->m_annotations[2] = name("optParam");
    g->m_annotations[3] = name("autoParam");
    for (name const & n : g->m_annotations) mark_persistent(n.raw());
    for (name const * n : {&g->m_dite, &g->m_match, &g->m_match_alt, &g->m_acc_rec, &g->m_wf_rec,
                           &g->m_of_nat, &g->m_neg, &g->m_add, &g->m_hadd})
        mark_persistent(n->raw());
    for (unsigned i = 1; i < num_ops; i++) mark_persistent(g->m_names[i].raw());
}
/* Has an `R`, a `reducer`, answer the question `o` about `e`, or give the reason why it is Lean's. */
template<typename R>
static object * answer(op o, b_obj_arg e, uint64_t config, uint8_t zeta_delta, b_obj_arg lctx, b_obj_arg meta_state,
                       b_obj_arg core_state,
                       b_obj_arg options, b_obj_arg depth, b_obj_arg max_depth, reason & why, uint64_t & work) {
    why = off;
    if (LEAN_UNLIKELY(!g_enabled)) return g->m_ask;
    // Lean reads these states through references of the thread, which nothing changes meanwhile.
    if (LEAN_UNLIKELY(!lean_is_st(meta_state) || !lean_is_st(core_state) || !lean_is_scalar(depth) ||
                      !lean_is_scalar(max_depth))) return g->m_ask;
    keeper & k = get_keeper();
    k.check();
    uint64_t opts = k.options_of(options);
    if (!(opts & opt_answers)) { why = option_set; return g->m_ask; }
    object * env = lean_ctor_get(lean_to_ref(core_state)->m_value, core_env);
    table * t = k.table_of(env, why);
    if (!t) return g->m_ask;
    if (o <= op_core_at_def_eq) {
        // Most questions: a constant, or an application of one, that nothing reduces.
        term h = head_of(e);
        if (kind(h) == expr_kind::Const && (h == e || k.is_inert(*t, h))) {
            why = answered;
            work = g_question_prices[o] + (h == e ? 0 : g_prices[ev_const_app]);
            return hold(e);
        }
    }
    k.m_costs.begin(core_state, meta_state);
    R r(k, *t, env, lctx, lean_to_ref(meta_state)->m_value, opts, config, lean_unbox(depth), lean_unbox(max_depth),
        zeta_delta);
    object * a = r.answer(o, e);
    why = a == g->m_ask ? r.m_reason : answered;
    // Lean may have kept the answer to a question of the same kind that was answered here, and then needs no recursion.
    if (LEAN_UNLIKELY(why == near_limit)) lean_dec(lean_turbo_note_undecided());
    work = r.work();
    return a;
}
// And charges what Lean would count.
template<typename R>
static object * ask(op o, b_obj_arg e, uint8_t zeta_delta, uint64_t config, b_obj_arg lctx, b_obj_arg s, b_obj_arg cs,
                    b_obj_arg options, b_obj_arg depth, b_obj_arg max_depth) {
    reason why;
    uint64_t work = 0;
    object * r;
    {
        meta_objects::uncounted u;
        r = answer<R>(o, e, config, zeta_delta, lctx, s, cs, options, depth, max_depth, why, work);
    }
    if (LEAN_LIKELY(why == answered)) charge_estimate(work);
    return r;
}
}

/* Answers a question about the reduction of `e` as `Lean.Meta` does (`weak_head::op`): the term, `Expr.bvar 1` for
   `none`, or `Expr.bvar 0` where Lean's function is to answer. `config` is the configuration's key, with its highest
   bit set where `inferType` keeps nothing (`cacheInferType`), `s` and `cs` are the references that hold the states of
   `MetaM` and `CoreM`. */
extern "C" LEAN_EXPORT obj_res lean_turbo_reduce(b_obj_arg e, uint8_t op, uint8_t zeta_delta, uint64_t config,
                                                 b_obj_arg lctx,
                                                 b_obj_arg s, b_obj_arg cs, b_obj_arg options, b_obj_arg depth,
                                                 b_obj_arg max_depth) {
    using namespace weak_head;
    return ask<reducer>(static_cast<weak_head::op>(op), e, zeta_delta, config, lctx, s, cs, options, depth, max_depth);
}
}
