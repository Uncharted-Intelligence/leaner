/*
Copyright (c) 2013 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <utility>
#include "runtime/memory.h"
#include "runtime/interrupt.h"
#include "runtime/flet.h"
#include "kernel/for_each_fn.h"

namespace lean {

/* Check the local-variable leaves of an expression DAG. All nodes are borrowed from
   the root; the pure callback cannot invalidate them. Traverse function prefixes too. */
extern "C" LEAN_EXPORT uint8_t lean_expr_all_assignment_leaves(b_obj_arg p, b_obj_arg root) {
    visited_set visited;
    buffer<lean_object *, 32> pending;
    pending.push_back(root);
    while (!pending.empty()) {
        lean_object * current = pending.back();
        pending.pop_back();
        expr const & e = TO_REF(expr, current);
        if (!has_expr_mvar(e) && !has_fvar(e)) continue;
        if (visited.insert(current, 0)) continue;
        inc_heartbeat();
        switch (e.kind()) {
        case expr_kind::FVar: case expr_kind::MVar:
            lean_inc(p);
            lean_inc(current);
            if (!lean_unbox(lean_apply_1(p, current))) return 0;
            break;
        case expr_kind::MData:
            pending.push_back(mdata_expr(e).raw());
            break;
        case expr_kind::Proj:
            pending.push_back(proj_expr(e).raw());
            break;
        case expr_kind::App:
            pending.push_back(app_arg(e).raw());
            pending.push_back(app_fn(e).raw());
            break;
        case expr_kind::Lambda: case expr_kind::Pi:
            pending.push_back(binding_body(e).raw());
            pending.push_back(binding_domain(e).raw());
            break;
        case expr_kind::Let:
            pending.push_back(let_body(e).raw());
            pending.push_back(let_value(e).raw());
            pending.push_back(let_type(e).raw());
            break;
        case expr_kind::BVar: case expr_kind::Sort: case expr_kind::Const: case expr_kind::Lit:
            lean_unreachable();
        }
    }
    return 1;
}

extern "C" LEAN_EXPORT obj_res lean_find_expr(b_obj_arg p, b_obj_arg e_) {
    lean_object * found = nullptr;
    expr const & e = TO_REF(expr, e_);
    auto visit = [&](expr const & e) {
        if (found != nullptr) return false;
        lean_inc(p);
        lean_inc(e.raw());
        if (lean_unbox(lean_apply_1(p, e.raw()))) {
            found = e.raw();
            return false;
        }
        return true;
    };
    for_each_fn<true, decltype(visit)> walk(visit);
    walk(e);
    if (found) {
        lean_inc(found);
        lean_object * r = lean_alloc_ctor(1, 1, 0);
        lean_ctor_set(r, 0, found);
        return r;
    } else {
        return lean_box(0);
    }
}

/*
Similar to `lean_find_expr`, but `p` returns
```
inductive FindStep where
  /-- Found desired subterm -/ | found
  /-- Search subterms -/ | visit
  /-- Do not search subterms -/ | done
```
*/
extern "C" LEAN_EXPORT obj_res lean_find_ext_expr(b_obj_arg p, b_obj_arg e_) {
    lean_object * found = nullptr;
    expr const & e = TO_REF(expr, e_);
    // Recall that `findExt?` skips partial applications.
    auto visit = [&](expr const & e) {
        if (found != nullptr) return false;
        lean_inc(p);
        lean_inc(e.raw());
        switch(lean_unbox(lean_apply_1(p, e.raw()))) {
        case 0: // found
            found = e.raw();
            return false;
        case 1: // visit
            return true;
        case 2: // done
            return false;
        default:
            lean_unreachable();
        }
    };
    for_each_fn<false, decltype(visit)> walk(visit);
    walk(e);
    if (found) {
        lean_inc(found);
        lean_object * r = lean_alloc_ctor(1, 1, 0);
        lean_ctor_set(r, 0, found);
        return r;
    } else {
        return lean_box(0);
    }
}
}
