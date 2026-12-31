/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
/* The instances that may unify with a problem, without the walk that finds them (`findInstances`,
   Lean/Meta/SynthInstance.lean). Included by used_constants.cpp.

   `DiscrTree.getUnify` walks the class's part of the instances' tree with the problem's arguments. Below an argument
   that is a metavariable it enters every branch, and it computes the key of the next argument again at each node it
   reaches: for the subgoals of Mathlib's instances, 96 of 100 keys are repeats. Every path reaches an argument with the
   same arguments left after it, so what the walk does next depends only on the tree and on the keys of the arguments
   it has read. A thread keeps that for each class's tree: after each sequence of keys met, the argument that the walk
   reads next, or the instances found. A lookup follows those steps and computes each key once, when `getUnify` would
   first compute it, and once more where that tells what the repeats cost (`costly`). */
#include <unordered_map>
#include <vector>
#include "library/meta_objects.h"

namespace lean {
namespace instance_walk {
using namespace meta_objects;

// The constructors of `Lean.Meta.DiscrTree.Key`, and the fields of `Trie.node`, whose children are pairs of a key and
// a node.
enum { key_star = 0, key_other, key_lit, key_fvar, key_const, key_arrow, key_proj };
enum { node_values = 0, node_children = 1 };

static uint64_t hash_of(b_obj_arg k) {
    unsigned tag = lean_obj_tag(k);
    switch (tag) {
    case key_lit: {
        b_obj_arg l = lean_ctor_get(k, 0), v = lean_ctor_get(l, 0);
        return lean_uint64_mix_hash(tag, lean_ptr_tag(l) == 0 ? lean_uint64_of_nat(v) : lean_string_hash(v));
    }
    case key_fvar: case key_const: case key_proj: {
        uint64_t h = lean_uint64_mix_hash(lean_name_hash(lean_ctor_get(k, 0)), lean_uint64_of_nat(lean_ctor_get(k, 1)));
        return lean_uint64_mix_hash(tag, tag == key_proj ? lean_uint64_mix_hash(h, lean_uint64_of_nat(lean_ctor_get(k, 2))) : h);
    }
    default: return tag;
    }
}

static bool same_key(b_obj_arg a, b_obj_arg b) {
    if (a == b) return true;
    if (lean_is_scalar(a) || lean_is_scalar(b) || lean_ptr_tag(a) != lean_ptr_tag(b)) return false;
    if (lean_ptr_tag(a) == key_lit) {
        b_obj_arg l = lean_ctor_get(a, 0), m = lean_ctor_get(b, 0);
        if (lean_ptr_tag(l) != lean_ptr_tag(m)) return false;
        b_obj_arg v = lean_ctor_get(l, 0), w = lean_ctor_get(m, 0);
        return lean_ptr_tag(l) == 0 ? lean_nat_eq(v, w) : lean_string_eq(v, w);
    }
    return same_name(lean_ctor_get(a, 0), lean_ctor_get(b, 0)) && lean_nat_eq(lean_ctor_get(a, 1), lean_ctor_get(b, 1)) &&
        (lean_ptr_tag(a) != key_proj || lean_nat_eq(lean_ctor_get(a, 2), lean_ctor_get(b, 2)));
}

// `Key.arity`: how many arguments follow the key on a path.
static size_t arity_of(b_obj_arg k) {
    switch (lean_obj_tag(k)) {
    case key_fvar: case key_const: return lean_unbox(lean_ctor_get(k, 1));
    case key_arrow: return 1;
    case key_proj: return 1 + lean_unbox(lean_ctor_get(k, 2));
    default: return 0;
    }
}

static b_obj_res children_of(b_obj_arg node) { return lean_ctor_get(node, node_children); }
static b_obj_res child_key(b_obj_arg children, size_t i) { return lean_ctor_get(lean_array_get_core(children, i), 0); }
static b_obj_res child_node(b_obj_arg children, size_t i) { return lean_ctor_get(lean_array_get_core(children, i), 1); }

// A key as the steps know it: a metavariable's, one that is nowhere in the class's tree, or the number of one that is,
// from `g_first_key` on.
enum : uint32_t { g_star = 0, g_nowhere = 1, g_first_key = 2, g_unread = UINT32_MAX };
// The argument after the last one.
static constexpr uint32_t g_end = UINT32_MAX;

/* The part of the tree that is a class's, by its root node. */
struct class_tree {
    object * m_root = nullptr;                                      // held, and with it all that is below
    bool m_usable = false;
    uint32_t m_first_step = 0;
    struct numbered { object * m_key; uint32_t m_number; };          // the key is one of the tree's
    std::unordered_multimap<uint64_t, numbered> m_keys;

    numbered find(b_obj_arg k) const {
        auto r = m_keys.equal_range(hash_of(k));
        for (auto it = r.first; it != r.second; ++it) if (same_key(it->second.m_key, k)) return it->second;
        return {nullptr, g_nowhere};
    }
    // Numbers the keys. False if one names a free variable, which no instance of an environment does.
    bool number_keys() {
        std::vector<object *> todo{m_root};
        while (!todo.empty()) {
            b_obj_arg cs = children_of(todo.back());
            todo.pop_back();
            for (size_t i = 0; i < lean_array_size(cs); i++) {
                object * k = child_key(cs, i);
                if (lean_obj_tag(k) == key_fvar) return false;
                if (lean_obj_tag(k) != key_star && find(k).m_number == g_nowhere)
                    m_keys.emplace(hash_of(k), numbered{k, g_first_key + static_cast<uint32_t>(m_keys.size())});
                todo.push_back(child_node(cs, i));
            }
        }
        return true;
    }
};

struct repeat { uint32_t m_argument, m_times; };

/* What the walk does after a sequence of keys. */
struct step {
    enum { unknown, reads, ends } m_kind = unknown;
    uint32_t m_argument = 0;                                        // whose key it reads next
    // At the end: how many times it computed which keys again; what it allocates beside that; the instances made of
    // what it found, for the set of erased instances they were made with, and what making them took.
    std::vector<repeat> m_repeats;
    uint64_t m_work = 0, m_finish_work = 0;
    object * m_erased = nullptr, * m_instances = nullptr;
};

struct argument {
    object * m_expr;                                                // held
    uint32_t m_next;                                                // the argument after it, where nothing below it is read
    uint32_t m_below = g_end;                                       // the first one below it, or `m_next`
    uint32_t m_key = g_unread;
    object * m_tree_key = nullptr;                                  // the same key in the tree, if it is there
    uint64_t m_work = 0;                                            // what computing its key took
};

// A node that the walk enters, with the first argument for it, or after it entered what follows `m_skip` arguments.
struct place { object * m_node; uint32_t m_argument; size_t m_skip; };

class table;
struct lookup {
    table * m_home;
    class_tree * m_tree = nullptr;
    uint32_t m_step = 0, m_first = g_end;
    std::vector<argument> m_arguments;
    size_t m_costly = 0;                                            // the repeats before this one were priced (`costly`)
    uint64_t m_heartbeats = 0;                                      // the thread's, had it only computed the keys read
    // The walk of `getUnify`, as far as the keys read take it, where this lookup had to make it.
    bool m_walking = false;
    std::vector<place> m_todo;                                      // the next one last
    std::vector<uint32_t> m_reads;                                  // how often it has read the key of each argument
    uint64_t m_work = 0;                                            // what it allocates beside that
};

/* A thread's steps. They are functions of the trees, which do not change, and so stay from check to check. */
class table {
    // A key whose repeats cost this much is computed once more: what the first time took may have been to fill caches.
    static constexpr uint64_t costly_work = 1024;
    std::unordered_map<object *, class_tree> m_trees;               // by root
    // How often the walk was made in other trees, by the address of their root. They are not held, as a candidate's own
    // instances make trees for a few problems: one at the address of another takes over its count.
    std::unordered_map<object *, uint32_t> m_asked;
    std::vector<step> m_steps;
    std::unordered_map<uint64_t, uint32_t> m_after;                 // the step after a step and a key
    std::vector<lookup *> m_free;
    size_t m_live = 0, m_size = 0;                                  // lookups in progress; keys, repeats and instances kept
    uint64_t m_generation = compacted_region_generation();

    void forget() {
        m_trees.clear(); m_asked.clear(); m_steps.clear(); m_after.clear();
        m_size = 0;
        m_generation = compacted_region_generation();
    }
    void release() {
        for (step & s : m_steps) { drop(s.m_erased); drop(s.m_instances); }
        for (auto & t : m_trees) drop(t.second.m_root);
        forget();
    }
    // Whether the steps can be used, emptied if they hold too much or objects of a region that is gone.
    bool ready() {
        bool gone = m_generation != compacted_region_generation();
        if (LEAN_LIKELY(!gone && m_size < (1 << 17) && m_steps.size() < (1 << 16) && m_trees.size() < (1 << 12))) return true;
        if (m_live != 0) return false;
        if (gone) forget(); else release();
        return true;
    }
    uint32_t new_step() { m_steps.emplace_back(); return static_cast<uint32_t>(m_steps.size() - 1); }

    // Appends the arguments `args`, which the walk reads from the last on, before the argument `next`: the first one.
    static uint32_t append(lookup & l, b_obj_arg args, uint32_t next) {
        size_t n = lean_array_size(args);
        if (n == 0) return next;
        uint32_t first = static_cast<uint32_t>(l.m_arguments.size());
        for (size_t i = n; i-- > 0;)
            l.m_arguments.push_back({hold(lean_array_get_core(args, i)),
                                     i == 0 ? next : static_cast<uint32_t>(l.m_arguments.size() + 1)});
        return first;
    }

    // The nodes that the walk enters below a metavariable's place: what follows `skip` arguments and their own, in order.
    static void enter_all(lookup & l, b_obj_arg children, uint32_t arg, size_t skip) {
        for (size_t i = lean_array_size(children); i-- > 0;)
            l.m_todo.push_back({child_node(children, i), arg, skip + arity_of(child_key(children, i))});
    }
    static void start_walk(lookup & l) {
        l.m_walking = true;
        l.m_work = 1;
        l.m_reads.clear();
        l.m_todo.clear();
        l.m_todo.push_back({l.m_tree->m_root, l.m_first, 0});
    }
    /* Takes the walk of `getUnify` on, in its order: to the first argument whose key `l` has not read, which it returns,
       or to the end (`g_end`). `found` is given the values at each node where it finds some. */
    template<typename F> static uint32_t walk(lookup & l, F && found) {
        std::vector<argument> const & args = l.m_arguments;
        l.m_reads.resize(args.size(), 0);
        while (!l.m_todo.empty()) {
            place p = l.m_todo.back();
            b_obj_arg cs = children_of(p.m_node);
            bool reads = p.m_skip == 0 && p.m_argument != g_end && lean_array_size(cs) != 0;
            if (reads && args[p.m_argument].m_key == g_unread) return p.m_argument;
            l.m_todo.pop_back();
            if (p.m_skip != 0) {
                if (lean_array_size(cs) == 0) continue;
                // `DiscrTree.getUnify` runs zero-alloc `collectSkipPure` when `todo.isEmpty` (`p.m_argument == g_end`).
                if (p.m_argument != g_end) l.m_work++;
                enter_all(l, cs, p.m_argument, p.m_skip - 1);
            } else if (p.m_argument == g_end) {
                l.m_work++;
                found(lean_ctor_get(p.m_node, node_values));
            } else if (reads) {
                argument const & a = args[p.m_argument];
                l.m_reads[p.m_argument]++;
                if (a.m_key == g_star) {
                    // `DiscrTree.getUnify` runs zero-alloc `collectSkipPure` when `todo.isEmpty` (`a.m_next == g_end`).
                    if (a.m_next != g_end) l.m_work++;
                    enter_all(l, cs, a.m_next, 0);
                    continue;
                }
                // The edge of a metavariable, which is the first one, comes before that of the key.
                for (size_t i = 0; a.m_tree_key && i < lean_array_size(cs); i++) {
                    if (!same_key(child_key(cs, i), a.m_tree_key)) continue;
                    l.m_work++;
                    l.m_todo.push_back({child_node(cs, i), a.m_below, 0});
                    break;
                }
                if (lean_obj_tag(child_key(cs, 0)) == key_star) l.m_todo.push_back({child_node(cs, 0), a.m_next, 0});
            }
        }
        return g_end;
    }

    // Whether the walk was made in the tree `root` often enough to number its keys: more often, the more there may be.
    bool asked_often(b_obj_arg root) {
        if (m_asked.size() >= (1 << 12)) m_asked.clear();
        uint32_t & n = m_asked[root];
        if (n < 1 + lean_array_size(children_of(root)) / 64) { n++; return false; }
        m_asked.erase(root);
        return true;
    }

public:
    ~table() {
        for (lookup * l : m_free) delete l;
        if (compacted_region_generation() == m_generation) release();
    }
    // Before a region is freed, which may hold some of what the table does.
    void release_run() { if (m_live == 0 && m_generation == compacted_region_generation()) release(); }

    /* A lookup in the class's tree `root` of a problem with the arguments `args`; `nullptr` where the walk is to be
       made. */
    lookup * start(b_obj_arg root, b_obj_arg args, uint64_t heartbeats) {
        if (!ready()) return nullptr;
        auto it = m_trees.find(root);
        if (it == m_trees.end()) {
            if (!asked_often(root)) return nullptr;
            it = m_trees.emplace(root, class_tree()).first;
            it->second.m_root = hold(root);
            it->second.m_usable = it->second.number_keys();
            it->second.m_first_step = new_step();
            m_size += it->second.m_keys.size();
        }
        class_tree & t = it->second;
        if (!t.m_usable) return nullptr;
        lookup * l;
        if (m_free.empty()) l = new lookup();
        else { l = m_free.back(); m_free.pop_back(); }
        m_live++;
        l->m_home = this;
        l->m_tree = &t;
        l->m_walking = false;
        l->m_costly = 0;
        l->m_heartbeats = heartbeats;
        l->m_step = t.m_first_step;
        l->m_first = append(*l, args, g_end);
        return l;
    }
    static void empty(lookup & l) {
        for (argument & a : l.m_arguments) lean_dec(a.m_expr);
        l.m_arguments.clear();
    }
    void finish(lookup * l) {
        empty(*l);
        m_live--;
        if (m_free.size() < 64) m_free.push_back(l); else delete l;
    }

    step & current(lookup & l) {
        step & s = m_steps[l.m_step];
        if (LEAN_LIKELY(s.m_kind != step::unknown)) return s;
        if (!l.m_walking) start_walk(l);
        s.m_argument = walk(l, [](b_obj_arg) {});
        s.m_kind = s.m_argument == g_end ? step::ends : step::reads;
        if (s.m_kind == step::reads) return s;
        s.m_work = l.m_work;
        for (uint32_t i = 0; i < l.m_reads.size(); i++) if (l.m_reads[i] > 1) s.m_repeats.push_back({i, l.m_reads[i] - 1});
        m_size += s.m_repeats.size();
        return s;
    }
    // The argument that `l` reads now has the key `k`, with the arguments `below` below it.
    void read(lookup & l, b_obj_arg k, b_obj_arg below, uint64_t work) {
        argument & a = l.m_arguments[m_steps[l.m_step].m_argument];
        class_tree::numbered n = lean_obj_tag(k) == key_star ? class_tree::numbered{nullptr, g_star} : l.m_tree->find(k);
        a.m_key = n.m_number;
        a.m_tree_key = n.m_key;
        a.m_work = work;
        l.m_heartbeats += work;
        auto r = m_after.emplace((static_cast<uint64_t>(l.m_step) << 32) | a.m_key, 0);
        if (r.second) r.first->second = new_step();
        l.m_step = r.first->second;
        if (a.m_tree_key == nullptr) return;
        size_t at = &a - l.m_arguments.data();
        uint32_t first = append(l, below, a.m_next);
        l.m_arguments[at].m_below = first;
    }
    // At the end: the next argument whose key is computed again at a cost that counts, by what the first time took.
    object * costly(lookup & l) {
        std::vector<repeat> const & rs = current(l).m_repeats;
        for (; l.m_costly < rs.size(); l.m_costly++) {
            argument const & a = l.m_arguments[rs[l.m_costly].m_argument];
            if (a.m_work >= costly_work / rs[l.m_costly].m_times + 1) return a.m_expr;
        }
        return nullptr;
    }
    // What computing the key of the argument that `costly` gave took the second time.
    void price(lookup & l, uint64_t work) {
        l.m_arguments[current(l).m_repeats[l.m_costly++].m_argument].m_work = work;
    }
    // At the end: what `getUnify` takes beyond the first computation of each key.
    uint64_t work_of(lookup & l) {
        step const & s = current(l);
        uint64_t work = s.m_work;
        for (repeat const & r : s.m_repeats) work += r.m_times * l.m_arguments[r.m_argument].m_work;
        return work;
    }
    // The same for a walk that computing the next key ends.
    uint64_t work_so_far(lookup & l) {
        start_walk(l);
        walk(l, [](b_obj_arg) {});
        uint64_t work = l.m_work;
        for (size_t i = 0; i < l.m_reads.size(); i++)
            if (l.m_reads[i] > 1) work += (l.m_reads[i] - 1) * l.m_arguments[i].m_work;
        return work;
    }
    object * found(lookup & l) {
        std::vector<object *> all;
        start_walk(l);
        walk(l, [&](b_obj_arg values) {
            for (size_t i = 0; i < lean_array_size(values); i++) all.push_back(lean_array_get_core(values, i));
        });
        object * r = lean_alloc_array(all.size(), all.size());
        for (size_t i = 0; i < all.size(); i++) lean_array_set_core(r, i, hold(all[i]));
        return r;
    }
    void keep(lookup & l, b_obj_arg erased, b_obj_arg instances, uint64_t work) {
        step & s = current(l);
        if (s.m_instances) m_size -= lean_array_size(s.m_instances);
        drop(s.m_erased); drop(s.m_instances);
        s.m_erased = hold(erased);
        s.m_instances = hold(instances);
        s.m_finish_work = work;
        m_size += lean_array_size(instances);
    }
};
MK_THREAD_LOCAL_GET_DEF(table, get_table);
static void release_run() { if (get_table_tlocal) get_table().release_run(); }

static void finalize_lookup(void * p) {
    lookup * l = static_cast<lookup *>(p);
    // Another thread's table counts it as in progress until that thread ends.
    if (l->m_home == get_table_tlocal) { l->m_home->finish(l); return; }
    table::empty(*l);
    delete l;
}
static void for_each_of_lookup(void * p, b_obj_arg f) {
    for (argument const & a : static_cast<lookup *>(p)->m_arguments) {
        lean_inc(f); lean_inc(a.m_expr);
        lean_dec(lean_apply_1(f, a.m_expr));
    }
}
static lean_external_class * lookup_class() {
    static lean_external_class * c = lean_register_external_class(finalize_lookup, for_each_of_lookup);
    return c;
}
static lookup & to_lookup(b_obj_arg o) { return *static_cast<lookup *>(lean_get_external_data(o)); }
// What `findInstances` allocates before and after a lookup beyond `getUnify` (`checkedSynthHeartbeats.lean` compares).
static constexpr uint64_t own_allocations = 3;
// At a lookup's end: `work` is what the walk takes beyond the first computation of each key.
static void charge(lookup const & l, uint64_t work) {
    set_heartbeats(l.m_heartbeats);
    charge_remembered(work);
}
static obj_res some(object * o) {
    object * r = lean_alloc_ctor(1, 1, 0);
    lean_ctor_set(r, 0, o);
    return r;
}
}

/* Nothing here is counted but what the lookup is charged: `getUnify`'s work. At its end (`stuck`, `known`, `found`) the
   thread's heartbeats are set to what they were at its start, with those of the keys read, and the rest is charged: what
   the lookup itself allocates does not count. */
extern "C" LEAN_EXPORT obj_res lean_turbo_instance_walk_start(b_obj_arg root, b_obj_arg args) {
    using namespace instance_walk;
    uncounted u;
    lookup * l = get_table().start(root, args, get_num_heartbeats() - own_allocations);
    return l ? some(lean_alloc_external(lookup_class(), l)) : lean_box(0);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_instance_walk_next(b_obj_arg o) {
    using namespace instance_walk;
    uncounted u;
    lookup & l = to_lookup(o);
    step const & s = l.m_home->current(l);
    return s.m_kind == step::reads ? some(hold(l.m_arguments[s.m_argument].m_expr)) : lean_box(0);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_instance_walk_read(b_obj_arg o, b_obj_arg key, b_obj_arg below, uint64_t work) {
    using namespace instance_walk;
    uncounted u;
    lookup & l = to_lookup(o);
    l.m_home->read(l, key, below, work);
    return lean_box(0);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_instance_walk_costly(b_obj_arg o) {
    using namespace instance_walk;
    uncounted u;
    lookup & l = to_lookup(o);
    object * e = l.m_home->costly(l);
    return e ? some(hold(e)) : lean_box(0);
}

// The key that `costly` gave was computed from `start` heartbeats on, which the thread's are set back to.
extern "C" LEAN_EXPORT obj_res lean_turbo_instance_walk_price(b_obj_arg o, uint64_t start) {
    using namespace instance_walk;
    lookup & l = to_lookup(o);
    l.m_home->price(l, get_num_heartbeats() - start);
    set_heartbeats(start);
    return lean_box(0);
}

// The key that `next` asked for, computed from `start` heartbeats on, ended in an exception.
extern "C" LEAN_EXPORT obj_res lean_turbo_instance_walk_stuck(b_obj_arg o, uint64_t start) {
    using namespace instance_walk;
    lookup & l = to_lookup(o);
    l.m_heartbeats += get_num_heartbeats() - start;
    charge(l, l.m_home->work_so_far(l));
    return lean_box(0);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_instance_walk_known(b_obj_arg o, b_obj_arg erased) {
    using namespace instance_walk;
    lookup & l = to_lookup(o);
    step const & s = l.m_home->current(l);
    if (s.m_instances == nullptr || s.m_erased != erased) return lean_box(0);
    charge(l, l.m_home->work_of(l) + s.m_finish_work);
    uncounted u;
    return some(hold(s.m_instances));
}

extern "C" LEAN_EXPORT obj_res lean_turbo_instance_walk_found(b_obj_arg o) {
    using namespace instance_walk;
    lookup & l = to_lookup(o);
    charge(l, l.m_home->work_of(l));
    uncounted u;
    return l.m_home->found(l);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_instance_walk_keep(b_obj_arg o, b_obj_arg erased, b_obj_arg instances, uint64_t work) {
    using namespace instance_walk;
    lookup & l = to_lookup(o);
    l.m_home->keep(l, erased, instances, work);
    return lean_box(0);
}
}
