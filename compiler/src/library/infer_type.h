/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
/* Type inference as `inferType` in InferType.lean does it, on the terms and frames of weak_head.h. Included by
   used_constants.cpp.

   Lean makes the type of a constant at its universes, then that type with the arguments put in, and, of a projection,
   the types of all fields with each field before them put in. Here the type of a term is a part of a declaration with a
   frame, and only the answer is made, in one pass. It is the very term that Lean's function returns. Where that throws,
   or would give a metavariable a value, the question is Lean's, as where a reduction on the way is
   (`weak_head::reason`). */
#include "kernel/abstract.h"
#include "library/weak_head.h"

namespace lean {
// Lean/Turbo/ReductionFacts.lean: the universe of `∀ (a₁ : α₁) …, β` from those of the `αᵢ`, the last one first, and of
// `β`.
extern "C" object * lean_turbo_arrow_universe(obj_arg us, obj_arg u);

namespace weak_head {
// The configuration under which Lean is to keep the last answer to `inferType`, or 0 where it has, or does not keep it.
// With `g_parts`, it is to keep the types of parts of the question too (`inferer::keep_parts`), and with `g_only_parts`
// only these.
static constexpr uint64_t g_parts = uint64_t(1) << 63, g_only_parts = uint64_t(1) << 62;
static thread_local uint64_t g_inferred_under = 0;

class inferer : public reducer {
protected:
    /* Parts of the question whose types Lean keeps, and that depend on how a variable is declared. Lean finds these types
       again when a tactic has declared the variable anew, or taken back the value of a metavariable in its type, and
       asks for that of the same part. So it is to keep them where they are found here, too. */
    struct typed_part { term m_term; closure m_type; };
    buffer<typed_part, 4> m_parts;
    // `withInferTypeConfig`
    static uint64_t inferring(uint64_t config) {
        uint64_t set = uint64_t(1) << iota_bit | uint64_t(1) << beta_bit | uint64_t(1) << zeta_bit |
            uint64_t(1) << zeta_delta_bit | uint64_t(1) << zeta_have_bit | uint64_t(proj_delta) << proj_shift;
        uint64_t cleared = uint64_t(7) | uint64_t(3) << eta_shift | uint64_t(3) << proj_shift;
        return (config & ~cleared) | set | ((config & 7) == all ? all : by_default);
    }
    // Each question is a recursive call in Lean.
    bool deeper() {
        if (m_max_depth != 0 && m_depth + g_room >= m_max_depth) return leave_to_lean(near_limit);
        m_depth++;
        return true;
    }
    // What tells the constant `n` at the universes of the constant in `c` from others, as the records of
    // `constant_facts::reader` do.
    uint64_t constant_key(name const & n, closure c) {
        expr const & e = as_expr(c.m_term);
        bool below = c.m_frame && c.m_frame->m_universes && has_param_univ(e);
        if (!below && const_name(e) == n) return table::hash(e);
        object * ls = levels_at(c);
        return table::hash(n, TO_REF(levels, ls));
    }
    // The type that the constant `id` has at the universes of the constant in `c`, which Lean makes where it has not
    // kept it.
    closure type_at(uint32_t id, closure c) {
        constant_info const & info = m_table.info(id);
        expr const & t = info.get_type();
        if (has_param_univ(t) && m_costs.is_new(m_table.last_type(id), constant_key(info.get_name(), c))) {
            note(ev_new_type);
            note(ev_term, m_table.type_size(id, m_costs.m_copies));
        }
        return value_at(id, t.raw(), c);
    }
    // Whether Lean keeps types of terms such as `e` (`checkInferTypeCache`).
    static bool is_cached(term e) {
        switch (kind(e)) {
        case expr_kind::App: case expr_kind::Proj: case expr_kind::Lambda: case expr_kind::Pi: return true;
        case expr_kind::Const: return !is_nil(const_levels(as_expr(e)));
        default: return false;
        }
    }
    // Whether the term of `c` is `c.m_term` as it stands.
    static bool is_whole(closure c) {
        expr const & e = as_expr(c.m_term);
        return !c.m_frame || (!has_loose_bvars(e) && !(c.m_frame->m_universes && has_param_univ(e)));
    }
    // Whether a metavariable may be in the term of `c`. Values count that it does not mention.
    static bool may_have_mvar(closure c, unsigned depth = 0) {
        expr const & e = as_expr(c.m_term);
        if (lean::has_mvar(e)) return true;
        if (is_whole(c)) return false;
        if (depth > 8) return true;
        if (universes * us = c.m_frame->m_universes)
            if (has_param_univ(e) && may_have_mvar(us->m_constant, depth + 1)) return true;
        size_t n = get_loose_bvar_range(e);
        for (frame * f = c.m_frame; f && n > 0; f = f->m_parent) {
            for (size_t i = f->m_size; i > 0 && n > 0; i--, n--) {
                closure const & v = f->m_slots[i - 1].m_value;
                if (v.m_term && may_have_mvar(v, depth + 1)) return true;
            }
        }
        return false;
    }
    // The hash of the key under which Lean keeps the type of `e`, which is `shared_keys::key_hash` too.
    uint64_t kept_hash(term e) const { return lean_uint64_mix_hash(hash(as_expr(e)), m_config); }
    // The type of `e` that Lean has kept, or `nullptr`.
    term kept_type(term e) {
        uint64_t h = kept_hash(e), before = get_num_heartbeats();
        term t = find_key(lean_ctor_get(m_cache, meta_cache_types), h, [&](b_obj_arg k) {
            return lean_ctor_get_uint64(k, sizeof(void *)) == m_config && same_term(expr_field(k, 0), as_expr(e));
        });
        note_counted(before);
        if (t && has_fvar(as_expr(e))) shared_keys::note_found(h, m_lctx, m_mctx);
        return t;
    }
    // Lean keeps the type of `e` that was inferred since `begun`.
    void note_kept(term e, uint64_t begun) { if (has_fvar(as_expr(e))) shared_keys::note_kept(kept_hash(e), begun); }
    // What was counted since the count `before`, by a function that Lean calls too.
    void note_counted(uint64_t before) { m_work += get_num_heartbeats() - before; }
    // Whether Lean is to infer the type of `e`, as it is asked for it for the first time in its run. What
    // `constant_facts::reader` sees counts too.
    bool is_new(term e) { return m_costs.first(constant_facts::reader::inferring(m_config), as_expr(e)); }
    static bool same_term(expr const & a, expr const & b) {
        return is_eqp(a, b) || (hash(a) == hash(b) && is_bi_equal(a, b));
    }

    // Lean is to keep the type `t` of the part `e`.
    void note_part(term e, closure t) {
        for (typed_part const & p : m_parts) if (same_term(as_expr(p.m_term), as_expr(e))) return;
        m_parts.push_back({e, t});
    }
    // And hands them over, for `lean_turbo_inferred_parts`.
    bool keep_parts() {
        for (typed_part const & p : m_parts) {
            term t = make(p.m_type);
            if (m_reason != answered) return false;
            if (lean::has_mvar(as_expr(t))) continue;
            m_keeper.m_inferred.push_back(hold(p.m_term));
            m_keeper.m_inferred.push_back(hold(t));
        }
        return true;
    }

    /* `inferType` of `c`, in the configuration of `inferring`: `t` becomes its type. */
    bool infer(closure c, closure & t) {
        c = looked_up(c);
        if (!m_keeps_types || lean::has_mvar(as_expr(c.m_term)) || !is_cached(c.m_term)) return infer_new(c, t);
        // Lean keeps the type, also where that depends on an option.
        bool outer = m_keeps_answer, outer_read = m_read_variable, ok;
        m_keeps_answer = true;
        m_read_variable = false;
        if (is_whole(c)) {
            if ((t.m_term = kept_type(c.m_term))) { t.m_frame = nullptr; note(ev_infer); ok = true; }
            else {
                uint64_t before = m_work;
                run_costs::position here = m_costs.here();
                ok = infer_new(c, t);
                if (ok && m_read_variable) note_part(c.m_term, t);
                // Where it would have found it, as it was asked before, it counts little. (The variables of binders,
                // which stand for others each time, are only in frames here.)
                if (ok && !may_have_mvar(t) && !is_new(c.m_term)) {
                    m_forgiven += m_work - before;
                    m_work = before;
                    m_costs.take_back(here);
                    note(ev_infer);
                }
            }
        } else {
            // It has a variable of a binder of the question, which is another one each time that Lean goes into it.
            ok = infer_new(c, t);
        }
        m_keeps_answer = outer;
        m_read_variable |= outer_read;
        return ok;
    }
    bool infer_new(closure c, closure & t) {
        if (!step() || !deeper()) return false;
        note(ev_infer);
        bool ok;
        while (true) {
            switch (kind(c.m_term)) {
            case expr_kind::Const: ok = infer_const(c, t); break;
            case expr_kind::FVar: ok = infer_fvar(c.m_term, t); break;
            case expr_kind::MVar: ok = infer_mvar(c.m_term, t); break;
            case expr_kind::Sort: ok = infer_sort(c, t); break;
            case expr_kind::Lit: ok = infer_literal(c.m_term, t); break;
            case expr_kind::Proj: ok = infer_proj(c, t); break;
            case expr_kind::Pi: ok = infer_pi(c, t); break;
            case expr_kind::Lambda: ok = infer_lambda(c, t); break;
            case expr_kind::App: {
                state s = enter(c);
                if (!settle(s)) return false;
                if (num_args(s) == 0) { c = looked_up(s.m_head); continue; }    // reduced as it was put in
                ok = infer_app(s, t);
                leave(s);
                break;
            }
            case expr_kind::Let: return leave_to_lean(let_binder);
            default: return leave_to_lean(loose_variable);
            }
            break;
        }
        m_depth--;
        return ok;
    }
    bool infer_const(closure c, closure & t) {
        table::place const * p = m_table.find(const_name(as_expr(c.m_term)));
        if (!p) return leave_to_lean(not_imported);
        if (!fits(p->m_id, c.m_term)) return leave_to_lean(odd_levels);
        t = type_at(p->m_id, c);
        return true;
    }
    bool infer_fvar(term v, closure & t) {
        if (is_alt(v)) {
            size_t i = lean_unbox(lean_ctor_get(part(v, 0), 1));
            if (!m_keeper.m_types[i].m_term) return leave_to_lean(unknown_variable);
            t = m_keeper.m_types[i];
            return true;
        }
        object * d = find(lean_ctor_get(m_lctx, constant_facts::lctx_decls), part(v, 0));
        if (!d) return leave_to_lean(unknown_variable);
        m_read_variable = true;
        shared_keys::note_read(d, m_mctx, m_keeps_answer || m_is_kept);
        t = {decl_type(d).raw(), nullptr};
        return true;
    }
    bool infer_mvar(term m, closure & t) {
        object * d = find(lean_ctor_get(m_mctx, constant_facts::mctx_decls), part(m, 0));
        if (!d) return leave_to_lean(unknown_variable);
        t = {expr_field(d, constant_facts::mvar_decl_type).raw(), nullptr};
        return true;
    }
    level level_in(level const & l, frame * f) { return f && f->m_universes ? level_at(l, *f->m_universes) : l; }
    bool infer_sort(closure c, closure & t) {
        note(ev_infer_sort);
        t = {made(mk_sort(mk_succ(level_in(sort_level(as_expr(c.m_term)), c.m_frame)))), nullptr};
        return true;
    }
    bool infer_literal(term e, closure & t) {
        t = {lit_value(as_expr(e)).kind() == literal_kind::Nat ? g->m_nat.raw() : g->m_string.raw(), nullptr};
        return true;
    }

    // `inferAppType` of `s`, a head and its arguments
    bool infer_app(state & s, closure & t) {
        note(ev_infer_app);
        return infer(s.m_head, t) && apply_type(t, num_args(s));
    }
    /* The type `t` of a function, applied to the `n` arguments on top of the stack, the first one uppermost. Lean goes
       through the arrows of `t` as it is written, and puts the arguments in where there is none left, to reduce what it
       has, and at the end. */
    bool apply_type(closure & t, size_t n) {
        // The last variables of `t` stand for the arguments from `first` on. Lean puts those from `start` in at once.
        size_t first = 0, start = 0;
        for (size_t i = 0; i < n; i++) {
            if (!look_up_head(t, first, i) || !reduce_head(t, first, i)) return false;
            if (kind(t.m_term) != expr_kind::Pi) {
                if (!put_in(t, first, start, i)) return false;
                state x = enter(t);
                if (!whnf(x)) return false;
                if (num_args(x) > 0 || kind(x.m_head.m_term) != expr_kind::Pi) return leave_to_lean(no_type);
                t = x.m_head;
                leave(x);
                first = start = i;
            }
            t.m_term = part(t.m_term, 2);
        }
        return put_in(t, first, start, n);
    }
    // Lean sees the values of the variables that it has put in. So where `t` is one of these, it becomes the value.
    bool look_up_head(closure & t, size_t & first, size_t i) {
        while (kind(t.m_term) == expr_kind::BVar) {
            nat const & v = bvar_idx(as_expr(t.m_term));
            if (!v.is_small()) return leave_to_lean(loose_variable);
            if (v.get_small_value() < i - first) return true;
            frame::slot * s = slot_of(as_expr(t.m_term), static_cast<unsigned>(i - first), t.m_frame);
            if (!s) return leave_to_lean(loose_variable);
            t = s->m_value;
            first = i;
        }
        return true;
    }
    // Where a function that was put in is applied, Lean has reduced it (`frame::m_beta`). If that gives an arrow, it is
    // the next one, and what was put in from `start` on stays to be put in with the arguments after it.
    bool reduce_head(closure & t, size_t & first, size_t i) {
        if (LEAN_LIKELY(!reduces(t.m_term, static_cast<unsigned>(i - first), t.m_frame))) return true;
        if (first < i) return leave_to_lean(applied_value);
        state x = enter(t);
        if (!settle(x)) return false;
        if (num_args(x) == 0 && kind(x.m_head.m_term) == expr_kind::Pi) t = x.m_head;
        leave(x);
        return true;
    }
    // Puts the arguments from `first` up to `end` in for the last variables of `t` (`instantiateBetaRevRange`).
    bool put_in(closure & t, size_t first, size_t start, size_t end) {
        if (first == end || !has_loose_bvars(as_expr(t.m_term))) return true;
        note_values(t.m_term, end - first, t.m_frame);
        frame * f = new_frame(end - first, t.m_frame);
        for (size_t i = first; i < end; i++) f->m_slots[i - first] = {arg(i), nullptr};
        for (size_t i = start; i < end && !f->m_beta; i++)
            f->m_beta = kind(looked_up(arg(i)).m_term) == expr_kind::Lambda;
        if (f->m_beta) {
            // A function put in before may have been applied to one of these variables, and applies it in its body.
            if (f->m_any_beta) return leave_to_lean(applied_value);
            f->m_any_beta = true;
            note_functions(t.m_term, first, end);
        }
        t.m_frame = f;
        return true;
    }
    // Where an argument is a function, Lean puts them in more slowly (about 5 heartbeats a term, and 8), and copies the
    // function's body wherever it is applied.
    void note_functions(term t, size_t first, size_t end) {
        note(ev_term, constant_facts::function_work(m_costs.m_copies.at_values(as_expr(t), end - first)));
        for (size_t i = first; i < end; i++) {
            closure a = looked_up(arg(i));
            if (kind(a.m_term) != expr_kind::Lambda) continue;
            if (uint32_t k = m_costs.m_copies.applied(as_expr(t), end - 1 - i))
                note(ev_term, static_cast<size_t>(k) * m_costs.m_copies.at_arguments(as_expr(a.m_term)));
        }
    }

    // `whnf` of a type, for an arrow: whether there is one, which `t` becomes.
    bool to_arrow(closure & t) {
        t = variable_looked_up(t);
        if (kind(t.m_term) == expr_kind::Pi) return true;
        state x = enter(t);
        if (!whnf(x)) return false;
        if (num_args(x) > 0 || kind(x.m_head.m_term) != expr_kind::Pi) return leave_to_lean(no_type);
        t = x.m_head;
        leave(x);
        return true;
    }
    // `inferProjType`
    bool infer_proj(closure c, closure & t) {
        expr const & p = as_expr(c.m_term);
        closure e = {proj_expr(p).raw(), c.m_frame};
        closure s;
        if (!infer(e, s)) return false;
        note(ev_infer_proj);
        state x = enter(s);
        if (!whnf(x)) return false;
        term h = x.m_head.m_term;
        if (kind(h) != expr_kind::Const || const_name(as_expr(h)) != proj_sname(p)) return leave_to_lean(no_type);
        table::place const * q = m_table.find(const_name(as_expr(h)));
        if (!q) return leave_to_lean(not_imported);
        uint32_t id = q->m_id;
        constant_info const & info = m_table.info(id);
        if (!info.is_inductive()) return leave_to_lean(no_type);
        inductive_val const & v = info.to_inductive_val();
        names const & mks = v.get_cnstrs();
        if (is_nil(mks) || !is_nil(tail(mks)) || v.get_nparams() + v.get_nindices() != num_args(x))
            return leave_to_lean(no_type);
        q = m_table.find(head(mks));
        if (!q) return leave_to_lean(not_imported);
        if (!fits(q->m_id, h)) return leave_to_lean(odd_levels);
        nat const & index = proj_idx(p);
        if (!index.is_small()) return leave_to_lean(no_type);
        t = type_at(q->m_id, x.m_head);
        if (!apply_type(t, v.get_nparams())) return false;
        leave(x);
        size_t n = index.get_small_value();
        frame * of = nullptr;
        for (size_t i = 0; i < n; i++) {
            if (!step() || !to_arrow(t)) return false;
            note(ev_infer_field);
            t.m_term = part(t.m_term, 2);
            if (!has_loose_bvars(as_expr(t.m_term))) continue;
            // The field of the same term, for the variable
            note_values(t.m_term, 1, t.m_frame);
            frame * f = new_frame(1, t.m_frame);
            closure field = {nullptr, nullptr};
            if (has_loose_bvar(as_expr(t.m_term), 0)) {
                if (!of) { of = new_frame(1, nullptr); of->m_slots[0] = {e, nullptr}; }
                field = {made(mk_proj(proj_sname(p), nat(static_cast<unsigned>(i)), g->m_variable)), of};
            }
            f->m_slots[0] = {field, nullptr};
            t.m_frame = f;
        }
        if (!to_arrow(t)) return false;
        t.m_term = part(t.m_term, 1);
        return without_annotations(t);
    }
    // `Expr.consumeTypeAnnotations`
    bool without_annotations(closure & t) {
        while (true) {
            t = variable_looked_up(t);
            term h = head_of(t.m_term);
            if (h == t.m_term) return true;
            if (kind(h) == expr_kind::BVar) {       // it stands for an application
                state s = enter(t);
                if (!settle(s)) return false;
                closure c = s.m_head;
                size_t n = num_args(s);
                bool marked = annotates(c.m_term, n);
                if (marked) t = arg(0);
                leave(s);
                if (!marked) return true;
                continue;
            }
            size_t n = 0;
            for (term e = t.m_term; e != h; e = fn_of(e)) n++;
            if (!annotates(h, n)) return true;
            t.m_term = arg_of(n == 2 ? fn_of(t.m_term) : t.m_term);
        }
    }
    static bool annotates(term h, size_t n) {
        if (kind(h) != expr_kind::Const || n == 0 || n > 2) return false;
        name const & c = const_name(as_expr(h));
        return c == g->m_annotations[2 * n - 2] || c == g->m_annotations[2 * n - 1];
    }

    // Goes into the binders of the kind `k` at the head of `c`. `g->m_alts` from `m_next_alt` on stand for the
    // variables, whose types are in `m_types`.
    bool open(closure & c, expr_kind k, buffer<term, 8> * binders = nullptr) {
        unsigned first = m_next_alt, from = first;
        frame * outer = c.m_frame;      // of `c`, apart from the variables from `from` on
        while (true) {
            closure d = variable_looked_up(c);
            if (d.m_term != c.m_term) { c = d; outer = c.m_frame; from = m_next_alt; }
            if (kind(c.m_term) != k) {
                note_values(c.m_term, m_next_alt - from, outer);
                // Lean asks of each variable whether it is an instance.
                for (unsigned i = first, end = m_next_alt; i < end; i++)
                    if (!note_class(m_keeper.m_types[i])) return false;
                return true;
            }
            if (m_next_alt == g_num_alts) return leave_to_lean(many_alternatives);
            if (!step()) return false;
            note(ev_binder);
            note_values(part(c.m_term, 1), m_next_alt - from, outer);
            if (binders) binders->push_back(c.m_term);
            m_keeper.m_types[m_next_alt] = {part(c.m_term, 1), c.m_frame};
            frame * f = new_frame(1, c.m_frame);
            f->m_slots[0] = {{g->m_alts[m_next_alt].raw(), nullptr}, nullptr};
            m_next_alt++;
            c = {part(c.m_term, 2), f};
        }
    }
    void close(unsigned first) { while (m_next_alt > first) m_keeper.m_types[--m_next_alt].m_term = nullptr; }
    // Whether the head of the type `c` does not tell if it is a class (`isClassQuick?`), as it may be unfolded.
    bool class_unclear(closure c, bool & unclear) {
        unsigned offset = 0;
        bool applied = false;
        unclear = false;
        while (true) {
            switch (kind(c.m_term)) {
            case expr_kind::Pi: if (applied) return true; c.m_term = part(c.m_term, 2); offset++; break;
            case expr_kind::MData: if (applied) return true; c.m_term = arg_of(c.m_term); break;
            case expr_kind::App: c.m_term = head_of(c.m_term); applied = true; break;
            case expr_kind::BVar: {
                frame::slot * v = slot_of(as_expr(c.m_term), offset, c.m_frame);
                if (!v) return true;
                c = v->m_value;
                offset = 0;
                break;
            }
            case expr_kind::MVar: {
                object * v = assigned(c.m_term);
                if (!v) return true;
                c = {v, nullptr};
                break;
            }
            case expr_kind::Const: {
                uint32_t id;
                facts const * f = facts_of(c.m_term, id);
                if (!f) return false;
                unsigned t = get_transparency();
                unclear = f->m_definition && (t == all || t == by_default || ((f->m_unfolds >> (2 * reducible)) & 1));
                return true;
            }
            case expr_kind::Lambda: unclear = applied; return true;
            case expr_kind::Let: case expr_kind::Proj: unclear = !applied; return true;
            default: return true;
            }
        }
    }
    // What `isClass?` counts for the type `c`. Where the head does not tell, it goes into the binders of the type and
    // reduces what is left, at `reducible`, and asks the same of the types of these variables.
    bool note_class(closure c) {
        bool unclear;
        if (!class_unclear(c, unclear)) return false;
        if (!unclear) return true;
        note(ev_binder_class);
        saved_config k(*this);
        set_transparency(reducible);
        unsigned first = m_next_alt;
        while (true) {
            state x = enter(c);
            if (!whnf(x)) return false;
            if (num_args(x) > 0 || kind(x.m_head.m_term) != expr_kind::Pi) { leave(x); break; }
            c = x.m_head;
            leave(x);
            if (!open(c, expr_kind::Pi)) return false;
        }
        close(first);
        return true;
    }
    // `getLevel`: the universe of the type `c`
    bool universe_of(closure c, level & l) {
        closure s;
        if (!infer(c, s)) return false;
        note(ev_level);
        state x = enter(s);
        {
            saved_config k(*this);
            set_transparency(by_default);
            if (!whnf(x)) return false;
        }
        // Lean gives a metavariable a sort as its value, and throws where there is something else.
        if (num_args(x) > 0 || kind(x.m_head.m_term) != expr_kind::Sort) return leave_to_lean(no_type);
        l = level_in(sort_level(as_expr(x.m_head.m_term)), x.m_head.m_frame);
        leave(x);
        return true;
    }
    // `inferForallType`
    bool infer_pi(closure c, closure & t) {
        unsigned first = m_next_alt;
        level u;
        if (!open(c, expr_kind::Pi) || !universe_of(c, u)) return false;
        bool prop = is_zero(u);
        levels us;
        for (unsigned i = first; i < m_next_alt; i++) {
            level v;
            note(ev_infer);
            if (!universe_of(m_keeper.m_types[i], v)) return false;
            if (!prop) us = levels(v, us);
        }
        close(first);
        if (prop) { t = {g->m_prop.raw(), nullptr}; note(ev_infer_sort); return true; }
        uint64_t before = get_num_heartbeats();
        level r(lean_turbo_arrow_universe(us.steal(), u.steal()));
        note_counted(before);
        note(ev_infer_sort);
        t = {made(mk_sort(r)), nullptr};
        return true;
    }
    // Lean goes through all of a type that mentions a metavariable before it takes variables out (`elimMVarDeps`).
    bool note_elimination(term t) {
        if (has_expr_mvar(as_expr(t))) return leave_to_lean(value_in_type);
        note(ev_term, 5 * m_costs.m_copies.with_level_metavariables(as_expr(t)));
        return true;
    }
    // `inferLambdaType`, where no variable has a value
    bool infer_lambda(closure c, closure & t) {
        note(ev_infer_lambda);
        unsigned first = m_next_alt;
        buffer<term, 8> binders;
        if (!open(c, expr_kind::Lambda, &binders)) return false;
        closure type;
        if (!infer(c, type)) return false;
        // `mkForallFVars`, which puts in the values of metavariables on the way
        term b = make(type);
        if (!note_elimination(b)) return false;
        unsigned n = m_next_alt - first;
        expr const * vars = &g->m_alts[first];
        uint64_t before = get_num_heartbeats();
        expr r = abstract(as_expr(b), n, vars);
        note_counted(before);
        for (unsigned i = n; i-- > 0;) {
            state d = enter(m_keeper.m_types[first + i]);
            if (!head_beta(d)) return false;
            term a = make(d);
            leave(d);
            if (!note_elimination(a)) return false;
            expr const & l = as_expr(binders[i]);
            before = get_num_heartbeats();
            r = mk_pi(binding_name(l), abstract(as_expr(a), i, vars), r, binding_info(l));
            note_counted(before);
        }
        if (m_reason != answered) return false;
        t = {made(std::move(r)), nullptr};
        close(first);
        return true;
    }

public:
    using reducer::reducer;
protected:
    object * reduce(op o, term e) override {
        if (o != op_infer) return reducer::reduce(o, e);
        m_keeper.forget_inferred();     // of a question that was left to Lean after all
        m_config = inferring(m_config);
        while (kind(e) == expr_kind::MData) e = arg_of(e);
        bool keeps = m_keeps_types && !lean::has_mvar(as_expr(e)) && is_cached(e);
        if (keeps) if (term t = kept_type(e)) { note(ev_infer); return hold(t); }
        m_is_kept = keeps;
        uint64_t begun = shared_keys::begin_to_find();
        closure t;
        term r = infer_new({e, nullptr}, t) && keep_parts() ? make(t) : nullptr;
        if (m_reason != answered) { close(0); return hold(g->m_ask); }
        bool any = !m_keeper.m_inferred.empty();
        for (size_t i = 0; i < m_keeper.m_inferred.size(); i += 2) note_kept(m_keeper.m_inferred[i], begun);
        if (keeps && !lean::has_mvar(as_expr(r))) {
            note_kept(e, begun);
            g_inferred_under = any ? m_config | g_parts : m_config;
            // Lean has kept it, where something was answered natively for which it would have asked for it.
            if (!is_new(e)) { m_work = g_question_prices[op_infer]; m_costs.take_back(); note(ev_infer); }
        } else if (any) g_inferred_under = m_config | g_parts | g_only_parts;
        return hold(r);
    }
};
}

/* The type of `e` that `inferType` gives in the configuration with the key `config` (`lean_turbo_reduce`), or
   `Expr.bvar 0` where Lean's function is to answer. */
extern "C" LEAN_EXPORT obj_res lean_turbo_infer_type(b_obj_arg e, uint8_t zeta_delta, uint64_t config, b_obj_arg lctx,
                                                     b_obj_arg s, b_obj_arg cs, b_obj_arg options, b_obj_arg depth,
                                                     b_obj_arg max_depth) {
    using namespace weak_head;
    g_inferred_under = 0;
    return ask<inferer>(op_infer, e, zeta_delta, config, lctx, s, cs, options, depth, max_depth);
}
/* Asked right after it: the key of the configuration under which Lean is to keep the answer, or 0. With the highest bit,
   it is to keep the types of parts of the question too, and with the next one only these. */
extern "C" LEAN_EXPORT uint64_t lean_turbo_inferred_under() { return weak_head::g_inferred_under; }
/* Then these parts, each with its type after it. */
extern "C" LEAN_EXPORT obj_res lean_turbo_inferred_parts() {
    std::vector<object *> & parts = weak_head::get_keeper().m_inferred;
    object * r = lean_mk_empty_array_with_capacity(lean_box(parts.size()));
    for (object * o : parts) r = lean_array_push(r, o);
    parts.clear();
    return r;
}
}
