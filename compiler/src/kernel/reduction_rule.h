/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <vector>
#include <utility>
#include "kernel/instantiate.h"

namespace lean {
/** A bounded substitution program for a fully applied lambda prefix. Nodes own
    their syntax; the caller keys the program by the universe-instantiated constant
    in a fixed environment. Unsupported bodies use ordinary beta reduction. */
class reduction_rule {
    struct node { expr m_term; unsigned m_a; unsigned m_b; };
    std::vector<node> m_nodes;
    unsigned m_arity = 0;
    unsigned m_uses = 0;
    unsigned m_visits = 0;
    bool m_ready = false;

    optional<unsigned> compile(expr const & e) {
        if (++m_visits > 128) return {};
        unsigned a = 0, b = 0;
        if (has_loose_bvars(e)) {
            if (is_bvar(e)) {
                if (!bvar_idx(e).is_small() || bvar_idx(e).get_small_value() >= m_arity) return {};
                a = bvar_idx(e).get_small_value();
            } else if (is_app(e)) {
                auto lhs = compile(app_fn(e));
                if (!lhs) return {};
                auto rhs = compile(app_arg(e));
                if (!rhs) return {};
                a = *lhs; b = *rhs;
            } else if (is_proj(e) || is_mdata(e)) {
                auto child = compile(is_proj(e) ? proj_expr(e) : mdata_expr(e));
                if (!child) return {};
                a = *child;
            } else {
                return {};
            }
        }
        if (m_nodes.size() >= 128) return {};
        m_nodes.push_back({e, a, b});
        return m_nodes.size() - 1;
    }
public:
    optional<expr> apply(expr const & value, unsigned nargs, expr const * args) {
        if (!m_ready) {
            if (++m_uses < 8) return none_expr();
            reduction_rule prepared;
            expr const * body = &value;
            while (is_lambda(*body) && prepared.m_arity < 256) {
                prepared.m_arity++;
                body = &binding_body(*body);
            }
            if (!is_lambda(*body) && prepared.m_arity >= 8 && prepared.compile(*body)) {
                m_nodes = std::move(prepared.m_nodes);
                m_arity = prepared.m_arity;
            }
            // Publish only complete programs; a failed allocation must leave a retryable entry.
            m_ready = true;
        }
        if (m_nodes.empty() || nargs < m_arity) return none_expr();
        buffer<expr> values;
        for (auto const & n : m_nodes) {
            expr const & e = n.m_term;
            if (!has_loose_bvars(e)) values.push_back(e);
            else if (is_bvar(e)) values.push_back(args[nargs - m_arity + n.m_a]);
            else if (is_app(e)) values.push_back(mk_app(values[n.m_a], values[n.m_b]));
            else if (is_proj(e)) values.push_back(update_proj(e, values[n.m_a]));
            else values.push_back(update_mdata(e, values[n.m_a]));
        }
        return some_expr(mk_rev_app(values.back(), nargs - m_arity, args));
    }
};
}
