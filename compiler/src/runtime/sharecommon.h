/*
Copyright (c) 2024 Amazon.com, Inc. or its affiliates. All Rights Reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include "runtime/object_ref.h"
#include "util/alloc.h"

namespace lean {
extern "C" LEAN_EXPORT uint8 lean_sharecommon_eq(b_obj_arg o1, b_obj_arg o2);
extern "C" LEAN_EXPORT uint64_t lean_sharecommon_hash(b_obj_arg o);

/*
A faster version of `sharecommon_fn` which only uses a local state.
It optimizes the number of RC operations, the strategy for caching results,
and uses inline-buffered flat open-addressing hash tables.
*/
class LEAN_EXPORT sharecommon_quick_fn {
protected:
    static constexpr size_t INLINE_CAP = 64;

    struct ptr_map {
        struct entry {
            lean_object * m_key;
            lean_object * m_val;
        };
        entry * m_data;
        size_t  m_cap;
        size_t  m_size;
        entry   m_inline[INLINE_CAP];

        ptr_map(): m_data(m_inline), m_cap(INLINE_CAP), m_size(0) {}
        ~ptr_map();
        ptr_map(ptr_map const &) = delete;
        ptr_map & operator=(ptr_map const &) = delete;

        lean_object * find(lean_object * k) const;
        void insert(lean_object * k, lean_object * v);
    private:
        void grow();
    };

    struct obj_set {
        struct entry {
            lean_object * m_obj;
            uint64_t      m_hash;
        };
        entry * m_data;
        size_t  m_cap;
        size_t  m_size;
        entry   m_inline[INLINE_CAP];

        obj_set(): m_data(m_inline), m_cap(INLINE_CAP), m_size(0) {}
        ~obj_set();
        obj_set(obj_set const &) = delete;
        obj_set & operator=(obj_set const &) = delete;

        lean_object * find(lean_object * key, uint64_t h) const;
        void insert_new(lean_object * obj, uint64_t h);
        std::pair<lean_object *, bool> find_or_insert(lean_object * obj, uint64_t h);
    private:
        void grow();
    };

    struct visit_res {
        lean_object * m_obj;
        bool          m_owns_ref;
        bool          m_is_fresh;
    };

    /*
    We use `m_cache` to ensure we do **not** traverse a DAG as a tree.
    We use pointer equality for this collection.
    */
    ptr_map m_cache;
    /* Set of maximally shared terms. AKA hash-consing table. */
    obj_set m_set;
    /*
    If `true`, `check_cache` will also check `m_set`.
    This is useful when the input term may contain terms that have already
    been hashconsed.
    */
    bool m_check_set;

    lean_object * check_cache(lean_object * a);
    lean_object * check_cache_borrowed(lean_object * a);
    visit_res visit_terminal(lean_object * a);
    visit_res visit_array(lean_object * a);
    visit_res visit_array_small(lean_object * a, size_t sz);
    visit_res visit_array_large(lean_object * a, size_t sz);
    visit_res visit_ctor(lean_object * a);
    visit_res visit_ctor_medium(lean_object * a, unsigned num_objs, unsigned tag, size_t sz);
    visit_res visit_ctor_large(lean_object * a, unsigned num_objs, unsigned tag, size_t sz);
    visit_res visit_core(lean_object * a);
    lean_object * visit(lean_object * a);
public:
    sharecommon_quick_fn(bool s = false): m_check_set(s) {}
    ~sharecommon_quick_fn() = default;
    sharecommon_quick_fn(sharecommon_quick_fn const &) = delete;
    sharecommon_quick_fn & operator=(sharecommon_quick_fn const &) = delete;
    void set_check_set(bool f) { m_check_set = f; }
    lean_object * operator()(lean_object * a) {
        return visit(a);
    }
};

/*
Similar to `sharecommon_quick_fn`, but we save the entry points and result values to ensure
they are not deleted.
*/
class LEAN_EXPORT sharecommon_persistent_fn : private sharecommon_quick_fn {
    std::vector<object_ref> m_saved;
public:
    sharecommon_persistent_fn(bool s = false):sharecommon_quick_fn(s) {}
    void set_check_set(bool f) { m_check_set = f; }
    lean_object * operator()(lean_object * e);
};

};
