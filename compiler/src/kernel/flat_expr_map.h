/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <cstdlib>
#include <cstring>
#include "runtime/hash.h"
#include "kernel/expr.h"

namespace lean {
/**
\brief Open-addressing map from expressions (structural equality) to expressions.

Each entry caches the key's hash, so probing only touches the key objects whose hash matches.
Entries own references to both key and value. There is no removal; the table grows at half load.
*/
class flat_expr_map {
    struct entry { lean_object * m_key; lean_object * m_val; unsigned m_hash; };
    entry *  m_table    = nullptr;
    unsigned m_capacity = 0;
    unsigned m_size     = 0;

    static unsigned mix(unsigned h) { return static_cast<unsigned>(hash(static_cast<uint64>(h), 11)); }
    void grow(unsigned capacity) {
        entry * old_table = m_table;
        unsigned old_capacity = m_capacity;
        m_capacity = capacity;
        m_table = static_cast<entry *>(calloc(m_capacity, sizeof(entry)));
        unsigned mask = m_capacity - 1;
        for (unsigned i = 0; i < old_capacity; i++) {
            if (old_table[i].m_key == nullptr) continue;
            unsigned j = mix(old_table[i].m_hash) & mask;
            while (m_table[j].m_key != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        free(old_table);
    }
public:
    flat_expr_map() {}
    flat_expr_map(flat_expr_map const &) = delete;
    flat_expr_map & operator=(flat_expr_map const &) = delete;
    ~flat_expr_map() {
        for (unsigned i = 0; i < m_capacity; i++) {
            if (m_table[i].m_key != nullptr) {
                lean_dec(m_table[i].m_key);
                lean_dec(m_table[i].m_val);
            }
        }
        free(m_table);
    }
    /** Release the entries of slots `[from, from + count)`, and return the slot to go on from; once the last slot is
        released, empty the map and return 0. A type checker frees its caches so, a piece at a time, when a stop
        could come while it frees them (B403). Until it is empty again, the map is only to be destroyed. */
    unsigned release(unsigned from, unsigned count) {
        unsigned end = count < m_capacity - from ? from + count : m_capacity;
        for (unsigned i = from; i < end; i++) {
            if (m_table[i].m_key != nullptr) {
                lean_dec(m_table[i].m_key);
                lean_dec(m_table[i].m_val);
                m_table[i].m_key = nullptr;
            }
        }
        if (end < m_capacity) return end;
        free(m_table);
        m_table = nullptr;
        m_capacity = m_size = 0;
        return 0;
    }
    /** Return the value (borrowed) stored for a key structurally equal to `e`, or `nullptr`. */
    lean_object * find(expr const & e) const {
        if (m_size == 0) return nullptr;
        unsigned h = hash(e);
        unsigned mask = m_capacity - 1;
        unsigned i = mix(h) & mask;
        while (true) {
            entry const & c = m_table[i];
            if (c.m_key == nullptr) return nullptr;
            if (c.m_hash == h && (c.m_key == e.raw() || is_equal(TO_REF(expr, c.m_key), e)))
                return c.m_val;
            i = (i + 1) & mask;
        }
    }
    /** Insert `e ↦ v` unless a structurally equal key is present. */
    void insert(expr const & e, expr const & v) {
        if (m_table == nullptr) grow(64);
        unsigned h = hash(e);
        unsigned mask = m_capacity - 1;
        unsigned i = mix(h) & mask;
        while (true) {
            entry & c = m_table[i];
            if (c.m_key == nullptr) break;
            if (c.m_hash == h && (c.m_key == e.raw() || is_equal(TO_REF(expr, c.m_key), e)))
                return;
            i = (i + 1) & mask;
        }
        lean_inc(e.raw());
        lean_inc(v.raw());
        m_table[i] = entry{e.raw(), v.raw(), h};
        m_size++;
        if (m_size * 2 > m_capacity) grow(m_capacity * 2);
    }
};

/** Open-addressing set of expression pairs under structural equality. Entries own references. */
class flat_expr_pair_set {
    struct entry { lean_object * m_a; lean_object * m_b; unsigned m_hash; };
    entry *  m_table    = nullptr;
    unsigned m_capacity = 0;
    unsigned m_size     = 0;

    static unsigned hash_pair(expr const & a, expr const & b) { return hash(hash(a), hash(b)); }
    static unsigned mix(unsigned h) { return static_cast<unsigned>(hash(static_cast<uint64>(h), 11)); }
    static bool matches(entry const & c, expr const & a, expr const & b) {
        return (c.m_a == a.raw() || is_equal(TO_REF(expr, c.m_a), a)) &&
               (c.m_b == b.raw() || is_equal(TO_REF(expr, c.m_b), b));
    }
    void grow(unsigned capacity) {
        entry * old_table = m_table;
        unsigned old_capacity = m_capacity;
        m_capacity = capacity;
        m_table = static_cast<entry *>(calloc(m_capacity, sizeof(entry)));
        unsigned mask = m_capacity - 1;
        for (unsigned i = 0; i < old_capacity; i++) {
            if (old_table[i].m_a == nullptr) continue;
            unsigned j = mix(old_table[i].m_hash) & mask;
            while (m_table[j].m_a != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        free(old_table);
    }
public:
    flat_expr_pair_set() {}
    flat_expr_pair_set(flat_expr_pair_set const &) = delete;
    flat_expr_pair_set & operator=(flat_expr_pair_set const &) = delete;
    ~flat_expr_pair_set() {
        for (unsigned i = 0; i < m_capacity; i++) {
            if (m_table[i].m_a != nullptr) {
                lean_dec(m_table[i].m_a);
                lean_dec(m_table[i].m_b);
            }
        }
        free(m_table);
    }
    /** As `flat_expr_map::release`. */
    unsigned release(unsigned from, unsigned count) {
        unsigned end = count < m_capacity - from ? from + count : m_capacity;
        for (unsigned i = from; i < end; i++) {
            if (m_table[i].m_a != nullptr) {
                lean_dec(m_table[i].m_a);
                lean_dec(m_table[i].m_b);
                m_table[i].m_a = nullptr;
            }
        }
        if (end < m_capacity) return end;
        free(m_table);
        m_table = nullptr;
        m_capacity = m_size = 0;
        return 0;
    }
    bool contains(expr const & a, expr const & b) const {
        if (m_size == 0) return false;
        unsigned h = hash_pair(a, b);
        unsigned mask = m_capacity - 1;
        unsigned i = mix(h) & mask;
        while (true) {
            entry const & c = m_table[i];
            if (c.m_a == nullptr) return false;
            if (c.m_hash == h && matches(c, a, b)) return true;
            i = (i + 1) & mask;
        }
    }
    void insert(expr const & a, expr const & b) {
        if (m_table == nullptr) grow(64);
        unsigned h = hash_pair(a, b);
        unsigned mask = m_capacity - 1;
        unsigned i = mix(h) & mask;
        while (true) {
            entry & c = m_table[i];
            if (c.m_a == nullptr) break;
            if (c.m_hash == h && matches(c, a, b)) return;
            i = (i + 1) & mask;
        }
        lean_inc(a.raw());
        lean_inc(b.raw());
        m_table[i] = entry{a.raw(), b.raw(), h};
        m_size++;
        if (m_size * 2 > m_capacity) grow(m_capacity * 2);
    }
};
}
