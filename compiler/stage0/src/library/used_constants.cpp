/*
Copyright (c) 2026 Joulix-AI. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#include <unordered_set>
#include "runtime/object.h"
#include "runtime/buffer.h"
#include "util/name.h"
#include "kernel/expr.h"
#include "kernel/for_each_fn.h"

namespace lean {
/* The distinct constants an expression refers to, in first-visit order: the heads of constant
   nodes and the structures of projections, as `Expr.getUsedConstants` collects them. The
   traversal's visited set is the flat native table, where the Lean-level fold keeps a hash map of
   boxed pointers; on proof terms with millions of nodes the difference is most of the walk. */
extern "C" LEAN_EXPORT obj_res lean_turbo_expr_used_constants(b_obj_arg e_) {
    expr const & e = TO_REF(expr, e_);
    std::unordered_set<name, name_hash_fn, name_eq_fn> seen;
    buffer<name> names;
    auto add = [&](name const & n) {
        if (seen.insert(n).second)
            names.push_back(n);
    };
    for_each(e, [&](expr const & s) {
        if (is_const(s))
            add(const_name(s));
        else if (is_proj(s))
            add(proj_sname(s));
        return true;
    });
    object * r = lean_alloc_array(names.size(), names.size());
    for (size_t i = 0; i < names.size(); i++)
        lean_array_set_core(r, i, names[i].to_obj_arg());
    return r;
}
}
