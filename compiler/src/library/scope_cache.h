/*
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Authors: Joachim Breitner
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#pragma once
#include <algorithm>
#include <deque>
#include <memory>
#include <optional>
#include <utility>
#include <vector>
#include "util/alloc.h"
#include "runtime/optional.h"

namespace lean {

/*
Conceptually, the scope cache is a stack of `Key → (Value × Scope)` hashmaps.
The `Scope` is a counter indicating the lowest position in the stack for which
the entry is valid.

Its purpose is to provide caching for an operation that:
 * maintains scopes (e.g. local contexts, substitutions). Higher stack
   positions correspond to inner, more local scopes.
 * For a given key, the result may depend on all or part of that scope.
 * At lookup time, it is not known whether the value for a key will depend on
   all or part of the scope, so only entries for the current innermost scope
   are considered.
 * At insert time, it is known which outermost scope the result depends on
   (the "result scope"), and the result is valid for all scopes between that
   and the innermost scope.

The operations are:
 * push(): push a new (empty) hashmap onto the stack.
 * pop(): pop the top hashmap from the stack.
 * scope(): current size of the stack (i.e. the index of the innermost scope).
 * lookup(key, result_scope): look up in the top hashmap, returning the value
   and propagating its result scope into `result_scope` via max.
 * insert(key, value, result_scope): insert a key-value pair into the hashmaps
   in the stack at depths in the range from `result_scope` to `scope()`. If it
   encounters an existing value along the way, uses and returns that value for
   improved sharing.

The implementation inverts the data structure to a flat open-addressing map of
inline-first entry stacks (1 inline slot + lazy heap overflow). It uses a
generation counter to assign a unique identifier to each scope, and maintains a
persistent linked list of these to represent the current scope stack. Cache
entries are not touched upon pop(); instead they are lazily cleaned up when
accessed (the `rewind` operation).
*/
template<typename Key, typename Value, typename Hash = std::hash<Key>>
class scope_cache {
    struct scope_gen_node {
        unsigned gen;
        scope_gen_node * tail; /* parent scope, or nullptr for scope -1 */
    };

    struct cache_entry {
        Value result;
        unsigned scope_level;        /* scope at which this entry is (currently) valid */
        scope_gen_node * scope_gens; /* snapshot of scope_gens list at store time */
        unsigned result_scope;       /* maximum scope that contributed to the result */
    };

    /* Small-vector stack of cache_entry: holds the first entry inline without heap
       allocation (the >95% common case), spilling extra entries to a heap vector. */
    struct entry_stack {
        std::optional<cache_entry> m_first;
        std::unique_ptr<std::vector<cache_entry>> m_rest;

        bool empty() const { return !m_first.has_value(); }
        cache_entry & back() {
            if (m_rest && !m_rest->empty()) return m_rest->back();
            return *m_first;
        }
        void pop_back() {
            if (m_rest && !m_rest->empty()) {
                m_rest->pop_back();
            } else {
                m_first.reset();
            }
        }
        void push_back(cache_entry && e) {
            if (!m_first.has_value()) {
                m_first.emplace(std::move(e));
            } else {
                if (!m_rest) m_rest.reset(new std::vector<cache_entry>());
                m_rest->push_back(std::move(e));
            }
        }
    };

    struct bucket {
        size_t m_hash = 0; /* 0 means empty */
        Key m_key{};
        entry_stack m_stack;
    };

    static constexpr size_t INLINE_CAPACITY = 32;
    bucket m_inline[INLINE_CAPACITY];
    std::vector<bucket> m_heap;
    bucket * m_table = m_inline;
    size_t m_capacity = INLINE_CAPACITY;
    size_t m_size = 0;
    Hash m_hasher;

    std::deque<scope_gen_node> m_gen_arena;
    scope_gen_node * m_scope_gens_list;
    unsigned m_gen_counter;
    unsigned m_scope;

    size_t compute_hash(Key const & k) const {
        size_t h = m_hasher(k);
        return h ? h : 1;
    }

    void grow() {
        size_t new_cap = m_capacity * 2;
        std::vector<bucket> next(new_cap);
        size_t mask = new_cap - 1;
        for (size_t i = 0; i < m_capacity; i++) {
            if (m_table[i].m_hash == 0) continue;
            size_t j = m_table[i].m_hash & mask;
            while (next[j].m_hash != 0) j = (j + 1) & mask;
            next[j] = std::move(m_table[i]);
        }
        m_heap.swap(next);
        m_table = m_heap.data();
        m_capacity = new_cap;
    }

    entry_stack * find_stack(Key const & key) {
        if (m_size == 0) return nullptr;
        size_t h = compute_hash(key);
        size_t mask = m_capacity - 1;
        size_t i = h & mask;
        while (true) {
            bucket & b = m_table[i];
            if (b.m_hash == 0) return nullptr;
            if (b.m_hash == h && b.m_key == key) return &b.m_stack;
            i = (i + 1) & mask;
        }
    }

    entry_stack & get_or_create_stack(Key const & key) {
        if (m_size * 2 >= m_capacity) grow();
        size_t h = compute_hash(key);
        size_t mask = m_capacity - 1;
        size_t i = h & mask;
        while (true) {
            bucket & b = m_table[i];
            if (b.m_hash == 0) {
                b.m_hash = h;
                b.m_key = key;
                m_size++;
                return b.m_stack;
            }
            if (b.m_hash == h && b.m_key == key) return b.m_stack;
            i = (i + 1) & mask;
        }
    }

public:
    scope_cache() : m_scope_gens_list(nullptr), m_gen_counter(0), m_scope(0) {
        m_gen_arena.push_back({0, nullptr});
        m_scope_gens_list = &m_gen_arena.back();
    }

    unsigned scope() const { return m_scope; }

    /* Enter a new scope. Bumps the generation counter so that stale
       entries at the new scope level are detected on lookup. */
    void push() {
        m_scope++;
        m_gen_counter++;
        m_gen_arena.push_back({m_gen_counter, m_scope_gens_list});
        m_scope_gens_list = &m_gen_arena.back();
    }

    /* Leave the current scope. Follows the tail of the persistent
       generation list back to the parent scope. */
    void pop() {
        m_scope--;
        m_scope_gens_list = m_scope_gens_list->tail;
    }

private:
    /* Lazily clean up the top of a per-key entry stack: degrade entries
       whose scopes were popped and evict entries that are stale due to
       popped result scopes or scope re-entry.  After rewind, either the
       stack is empty or its top entry satisfies scope_level <= m_scope
       with a matching scope generation. */
    void rewind(entry_stack & stack) {
        while (!stack.empty()) {
            auto & top = stack.back();
            /* Discard entries whose result depends on popped scopes. */
            if (top.result_scope > m_scope) {
                stack.pop_back();
                continue;
            }
            /* Degrade: follow tail pointers for scopes that were popped. */
            while (top.scope_level > m_scope) {
                top.scope_gens = top.scope_gens->tail;
                top.scope_level--;
            }
            /* Check generation at scope_level. When scope_level < m_scope,
               walk the current list down to scope_level first. */
            scope_gen_node * current_node = m_scope_gens_list;
            for (unsigned i = m_scope; i > top.scope_level; i--)
                current_node = current_node->tail;
            if (top.scope_gens->gen == current_node->gen) return;
            /* Generation mismatch: scope was re-entered. Walk both lists
               in lockstep to find a valid level or exhaust to result_scope. */
            scope_gen_node * entry_node = top.scope_gens;
            unsigned level = top.scope_level;
            while (level > top.result_scope) {
                entry_node = entry_node->tail;
                current_node = current_node->tail;
                level--;
                if (entry_node->gen == current_node->gen) {
                    top.scope_level = level;
                    top.scope_gens = entry_node;
                    return; /* now scope_level < m_scope */
                }
            }
            /* No valid level found → discard. */
            stack.pop_back();
        }
    }

public:
    /* Look up a cached result for the given key at the current scope.
       On hit, updates `result_scope = max(result_scope, entry.result_scope)`
       and returns the cached result. On miss, returns none. */
    optional<Value> lookup(Key const & key, unsigned & result_scope) {
        entry_stack * stack = find_stack(key);
        if (!stack) return {};
        rewind(*stack);
        if (stack->empty()) return {};
        auto & top = stack->back();
        if (top.scope_level != m_scope) return {};
        result_scope = std::max(result_scope, top.result_scope);
        return optional<Value>(top.result);
    }

    /* Insert a result for the given key at the current scope.
       `result_scope` is the maximum scope that contributed to the result;
       the entry is only valid when all scopes up to result_scope are unchanged.
       If a valid entry with the same `result_scope` already exists, its value
       is reused for sharing; the returned reference is the stored value. */
    Value const & insert(Key const & key, Value const & result, unsigned result_scope) {
        entry_stack & stack = get_or_create_stack(key);
        rewind(stack);
        Value shared = result;
        if (!stack.empty() && stack.back().result_scope == result_scope) {
            shared = stack.back().result;
        }
        while (!stack.empty() && stack.back().scope_level >= result_scope) {
            stack.pop_back();
        }
        stack.push_back({std::move(shared), m_scope, m_scope_gens_list, result_scope});
        return stack.back().result;
    }
};

}
