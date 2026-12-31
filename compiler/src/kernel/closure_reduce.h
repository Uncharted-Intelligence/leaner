/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <cstdint>
#include <utility>
#include "runtime/flet.h"
#include "runtime/interrupt.h"
#include "kernel/instantiate.h"
#include "kernel/replace_fn.h"

namespace lean {
/** Bounded beta/zeta machine. Syntax pointers borrow the live input; binding indices
    refer to this invocation's arena. Constants, recursors and projections are left
    to the ordinary reducer. No result or binding escapes without materialization. */
class closure_reducer {
    static constexpr unsigned MAX_BINDINGS = 4096;
    static_assert(MAX_BINDINGS < (1u << 16), "closure indices must fit in uint16_t");
    struct closure { expr const * m_expr; unsigned m_env; };
    struct binding {
        expr const * m_expr;
        uint16_t m_env;
        uint16_t m_parent;
        uint16_t m_depth;
        uint16_t m_result;
        /* Skew-binary random-access jump pointer (Myers stack): O(log depth) lookup even under
           arbitrary branching closures, and O(1) when index == 0. */
        uint16_t m_jump;
        uint16_t m_jump_depth;
    };
    struct exhausted {};
    buffer<binding> m_bindings;
    buffer<closure> m_args;
    buffer<expr> m_results;
    unsigned m_forcing = 0;

    unsigned depth(unsigned env) const { return env ? m_bindings[env - 1].m_depth : 0; }
    unsigned bind(closure value, unsigned parent) {
        if (m_bindings.size() == MAX_BINDINGS) throw exhausted();
        uint16_t p = static_cast<uint16_t>(parent);
        uint16_t d = static_cast<uint16_t>(depth(parent) + 1);
        uint16_t jump = p;
        uint16_t jump_depth = static_cast<uint16_t>(d - 1);
        if (p != 0) {
            uint16_t pj = m_bindings[p - 1].m_jump;
            if (pj != 0) {
                uint16_t pj2 = m_bindings[pj - 1].m_jump;
                unsigned pd = m_bindings[p - 1].m_depth;
                unsigned pjd = m_bindings[pj - 1].m_depth;
                unsigned pj2d = pj2 ? m_bindings[pj2 - 1].m_depth : 0;
                if ((pd - pjd) == (pjd - pj2d)) {
                    jump = pj2;
                    jump_depth = static_cast<uint16_t>(pj2d);
                }
            }
        }
        m_bindings.push_back({value.m_expr, static_cast<uint16_t>(value.m_env),
            p, d, 0, jump, jump_depth});
        return m_bindings.size();
    }
    unsigned lookup(unsigned env, unsigned index) const {
        if (index == 0) return env;
        unsigned target = depth(env) - index;
        while (true) {
            binding const & b = m_bindings[env - 1];
            if (b.m_depth == target) return env;
            if (b.m_jump != 0 && b.m_jump_depth >= target)
                env = b.m_jump;
            else
                env = b.m_parent;
        }
    }
    expr force(unsigned env) {
        binding & b = m_bindings[env - 1];
        if (!b.m_result) {
            if (m_forcing == 64) throw exhausted();
            flet<unsigned> guard(m_forcing, m_forcing + 1);
            expr result = materialize({b.m_expr, b.m_env});
            m_results.push_back(result);
            b.m_result = static_cast<uint16_t>(m_results.size());
        }
        return m_results[b.m_result - 1];
    }
    expr materialize(closure c) {
        if (!c.m_env || !has_loose_bvars(*c.m_expr)) return *c.m_expr;
        unsigned n = depth(c.m_env);
        return replace_pruned(*c.m_expr, [&](expr const & e, unsigned offset) -> optional<expr> {
            if (!is_bvar(e) || bvar_idx(e) < offset) return none_expr();
            nat index = bvar_idx(e) - nat(offset);
            if (index.is_small() && index.get_small_value() < n) {
                expr forced = force(lookup(c.m_env, index.get_small_value()));
                if (offset == 0 || !has_loose_bvars(forced))
                    return some_expr(std::move(forced));
                return some_expr(lift_loose_bvars(forced, offset));
            }
            return some_expr(mk_bvar(bvar_idx(e) - nat(n)));
        }, [](expr const & e, unsigned offset) { return offset >= get_loose_bvar_range(e); });
    }
public:
    optional<expr> operator()(expr const & input) {
        closure c{&input, 0};
        unsigned reductions = 0;
        try {
            for (unsigned fuel = 0; fuel < 16384; fuel++) {
                if ((fuel & 63) == 0)
                    check_system("type checker: closure reduction", /* do_check_interrupted */ true);
                expr const & e = *c.m_expr;
                if (is_app(e)) {
                    m_args.push_back({&app_arg(e), c.m_env});
                    c.m_expr = &app_fn(e);
                } else if (is_mdata(e)) {
                    c.m_expr = &mdata_expr(e);
                } else if (is_lambda(e) && !m_args.empty()) {
                    closure arg = m_args.back();
                    m_args.pop_back();
                    c = {&binding_body(e), bind(arg, c.m_env)};
                    reductions++;
                } else if (is_let(e)) {
                    c = {&let_body(e), bind({&let_value(e), c.m_env}, c.m_env)};
                    reductions++;
                } else if (is_bvar(e) && bvar_idx(e).is_small() && bvar_idx(e).get_small_value() < depth(c.m_env)) {
                    binding const & b = m_bindings[lookup(c.m_env, bvar_idx(e).get_small_value()) - 1];
                    c = {b.m_expr, b.m_env};
                } else {
                    if (reductions < 2) return none_expr();
                    expr result = materialize(c);
                    for (unsigned i = m_args.size(); i > 0; i--)
                        result = mk_app(result, materialize(m_args[i - 1]));
                    return some_expr(result);
                }
            }
        } catch (exhausted const &) {}
        return none_expr();
    }
};
}
