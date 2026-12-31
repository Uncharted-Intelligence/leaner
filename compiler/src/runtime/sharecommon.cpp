/*
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <cstdlib>
#include <cstring>
#include "runtime/sharecommon.h"
#include "runtime/hash.h"
#include "runtime/turbo_compat.h"

#if defined(__GNUC__) || defined(__clang__)
#define LEAN_SC_NOINLINE __attribute__((noinline))
#elif defined(_MSC_VER)
#define LEAN_SC_NOINLINE __declspec(noinline)
#else
#define LEAN_SC_NOINLINE
#endif

namespace lean {

static inline size_t sharecommon_ctor_size(lean_object * o) {
    return o->m_cs_sz != 0 ? static_cast<size_t>(o->m_cs_sz)
                           : static_cast<size_t>(lean_small_object_size(o));
}

static inline size_t sharecommon_obj_data_size(lean_object * o, uint8_t tag) {
    if (LEAN_LIKELY(tag <= LeanMaxCtorTag)) {
        return sharecommon_ctor_size(o);
    }
    switch (tag) {
    case LeanArray:       return lean_array_data_byte_size(o);
    case LeanScalarArray: return lean_sarray_data_byte_size(o);
    case LeanString:      return lean_string_data_byte_size(o);
    case LeanClosure:     return lean_closure_data_byte_size(o);
    default:              return sharecommon_ctor_size(o);
    }
}

static inline uint64_t murmur64a_aligned8(void const * key, size_t len, uint64_t seed) {
    constexpr uint64_t m = 0xc6a4a7935bd1e995ULL;
    constexpr int r = 47;
    uint64_t h = seed ^ (len * m);
    unsigned char const * data = reinterpret_cast<unsigned char const *>(key);
    unsigned char const * end = data + len;
    while (data != end) {
        uint64_t k;
        memcpy(&k, data, 8);
        data += 8;
        k *= m;
        k ^= k >> r;
        k *= m;
        h ^= k;
        h *= m;
    }
    h ^= h >> r;
    h *= m;
    h ^= h >> r;
    return h;
}

static inline bool sharecommon_eq_inline(b_obj_arg o1, b_obj_arg o2) {
    lean_assert(!lean_is_scalar(o1));
    lean_assert(!lean_is_scalar(o2));
    if (o1 == o2) return true;
    uint8_t tag = lean_ptr_tag(o1);
    if (tag != lean_ptr_tag(o2)) return false;
    if (lean_ptr_other(o1) != lean_ptr_other(o2)) return false;
    if (LEAN_UNLIKELY(tag == LeanMPZ)) {
        return mpz_value(o1) == mpz_value(o2);
    }
    size_t sz1 = sharecommon_obj_data_size(o1, tag);
    size_t sz2 = sharecommon_obj_data_size(o2, tag);
    if (sz1 != sz2) return false;
    size_t header_sz = sizeof(lean_object);
    lean_assert(sz1 >= header_sz);
    size_t body_sz = sz1 - header_sz;
    char const * p1 = reinterpret_cast<char const *>(o1) + header_sz;
    char const * p2 = reinterpret_cast<char const *>(o2) + header_sz;
    switch (body_sz) {
    case 0:  return true;
    case 8:  return memcmp(p1, p2, 8) == 0;
    case 16: return memcmp(p1, p2, 16) == 0;
    case 24: return memcmp(p1, p2, 24) == 0;
    case 32: return memcmp(p1, p2, 32) == 0;
    default: return memcmp(p1, p2, body_sz) == 0;
    }
}

static inline uint64_t sharecommon_hash_inline(b_obj_arg o) {
    lean_assert(!lean_is_scalar(o));
    uint8_t tag = lean_ptr_tag(o);
    if (LEAN_UNLIKELY(tag == LeanMPZ)) {
        return hash(tag, mpz_value(o).hash());
    }
    size_t sz = sharecommon_obj_data_size(o, tag);
    size_t header_sz = sizeof(lean_object);
    unsigned init = static_cast<unsigned>(hash(tag, lean_ptr_other(o)));
    size_t body_sz = sz - header_sz;
    unsigned char const * body = reinterpret_cast<unsigned char const *>(o) + header_sz;
    if ((body_sz & 7) == 0 && body_sz <= 64) {
        return murmur64a_aligned8(body, body_sz, init);
    }
    return hash_str(body_sz, body, init);
}

extern "C" LEAN_EXPORT uint8 lean_sharecommon_eq(b_obj_arg o1, b_obj_arg o2) {
    return sharecommon_eq_inline(o1, o2);
}

extern "C" LEAN_EXPORT uint64_t lean_sharecommon_hash(b_obj_arg o) {
    return sharecommon_hash_inline(o);
}

static obj_res mk_pair(obj_arg a, obj_arg b) {
    object * r = alloc_cnstr(0, 2, 0);
    lean_ctor_set(r, 0, a);
    lean_ctor_set(r, 1, b);
    // std::cout << "mk_pair " << a << " " << b << std::endl;
    return r;
}

class sharecommon_state {
protected:
    object * m_map_find;
    object * m_map_insert;
    object * m_set_find;
    object * m_set_insert;
    object * m_map;
    object * m_set;
public:
    sharecommon_state(b_obj_arg tc, obj_arg s) {
        m_map_find   = lean_ctor_get(tc, 1);
        m_map_insert = lean_ctor_get(tc, 2);
        m_set_find   = lean_ctor_get(tc, 3);
        m_set_insert = lean_ctor_get(tc, 4);
        m_map = lean_ctor_get(s, 0); lean_inc(m_map);
        m_set = lean_ctor_get(s, 1); lean_inc(m_set);
        // std::cout << "sharecommon_state " << m_map << " " << m_set << std::endl;
        lean_dec(s);
    }

    ~sharecommon_state() {
        lean_dec(m_map);
        lean_dec(m_set);
    }

    obj_res pack(obj_arg a) {
        obj_res r = mk_pair(a, mk_pair(m_map, m_set));
        m_map = lean_box(0);
        m_set = lean_box(0);
        return r;
    }

    obj_res map_find(b_obj_arg k) {
        lean_inc(m_map_find); lean_inc(m_map); lean_inc(k);
        return lean_apply_2(m_map_find, m_map, k);
    }

    void map_insert(obj_arg k, obj_arg v) {
        lean_inc(m_map_insert);
        m_map = lean_apply_3(m_map_insert, m_map, k, v);
    }

    obj_res set_find(b_obj_arg o) {
        lean_inc(m_set_find); lean_inc(m_set); lean_inc(o);
        return lean_apply_2(m_set_find, m_set, o);
    }

    void set_insert(obj_arg o) {
        lean_inc(m_set_insert);
        m_set = lean_apply_2(m_set_insert, m_set, o);
    }
};

class sharecommon_fn {
    sharecommon_state         m_state;
    std::vector<lean_object*> m_children;
    std::vector<lean_object*> m_todo;

    void clear_children() {
        m_children.clear();
    }

    bool push_child(b_obj_arg a) {
        if (lean_is_scalar(a)) {
            m_children.push_back(a);
            return true;
        }
        switch (lean_ptr_tag(a)) {
        case LeanReserved:
            lean_unreachable();
        // We do not maximize sharing for the following kinds of objects
        case LeanThunk:
        case LeanTask:     case LeanRef:
        case LeanExternal: case LeanClosure:
        case LeanPromise:
            m_children.push_back(a);
            return true;
        default:
            break;
        }

        // Check whether we have already maximized sharing for `a`
        obj_res o = m_state.map_find(a);
        if (o != lean_box(0)) {
            obj_res r = lean_ctor_get(o, 0);
            lean_dec(o);
            // The map still has a reference to `r`
            m_children.push_back(r);
            // std::cout << "cached maximized " << r << "\n";
            return true;
        }

        m_todo.push_back(a);
        return false;
    }

    void save(b_obj_arg a, obj_arg new_a) {
        lean_assert(m_todo.size() > 0);
        lean_assert(m_todo.back() == a);
        m_todo.pop_back();
        obj_res opt_new_r = m_state.set_find(new_a);
        if (opt_new_r != lean_box(0)) {
            lean_dec(new_a); // we already have a maximally shared term equivalent to `new_a`
            new_a = lean_ctor_get(opt_new_r, 0);
            lean_inc(new_a);
            lean_dec(opt_new_r);
            lean_inc(a);
            m_state.map_insert(a, new_a);
            // std::cout << "already maximized " << new_a << "\n";
        } else {
            lean_inc(a);
            lean_inc_n(new_a, 3);
            m_state.set_insert(new_a);        // `new_a` is a new maximally shared term
            m_state.map_insert(a, new_a);     // `new_a` is the maximally shared representation for `a`
            m_state.map_insert(new_a, new_a); // `new_a` is the maximally shared representation for itself
            // std::cout << "new maximized " << new_a << "\n";
        }
    }

    void visit_array(b_obj_arg a) {
        clear_children();
        bool missing_children = false;
        size_t sz = array_size(a);
        for (size_t i = 0; i < sz; i++) {
            if (!push_child(lean_array_get_core(a, i))) {
                missing_children = true;
            }
        }
        if (missing_children)
            return;
        lean_array_object * new_a = (lean_array_object*)lean_alloc_array(sz, sz);
        for (size_t i = 0; i < sz; i++) {
            lean_inc(m_children[i]);
            lean_array_set_core((lean_object*)new_a, i, m_children[i]);
        }
        save(a, (lean_object*)new_a);
    }

    void visit_sarray(b_obj_arg a) {
        size_t sz        = lean_sarray_size(a);
        unsigned elem_sz = lean_sarray_elem_size(a);
        lean_sarray_object * new_a = (lean_sarray_object*)lean_alloc_sarray(elem_sz, sz, sz);
        memcpy(new_a->m_data, lean_to_sarray(a)->m_data, elem_sz*sz);
        save(a, (lean_object*)new_a);
    }

    void visit_string(b_obj_arg a) {
        size_t sz     = lean_string_size(a);
        size_t len    = lean_string_len(a);
        lean_string_object * new_a = (lean_string_object*)lean_alloc_string(sz, sz, len);
        lean_set_st_header((lean_object*)new_a, LeanString, 0);
        new_a->m_size     = sz;
        new_a->m_capacity = sz;
        new_a->m_length   = len;
        memcpy(new_a->m_data, lean_to_string(a)->m_data, sz);
        save(a, (lean_object*)new_a);
    }

    void visit_mpz(b_obj_arg a) {
        object * new_a = alloc_mpz(mpz_value(a));
        save(a, new_a);
    }

    void visit_ctor(b_obj_arg a) {
        clear_children();
        unsigned num_objs  = lean_ctor_num_objs(a);
        bool missing_child = false;
        for (unsigned i = 0; i < num_objs; i++) {
            if (!push_child(lean_ctor_get(a, i))) {
                // std::cout << "missing_child " << a << " #" << i << " := " << lean_ctor_get(a, i) << std::endl;
                missing_child = true;
                lean_assert(m_todo.back() == lean_ctor_get(a, i));
            }
        }
        if (missing_child)
            return;
        unsigned tag           = lean_ptr_tag(a);
        unsigned sz            = lean_object_byte_size(a);
        unsigned scalar_offset = sizeof(lean_object) + num_objs*sizeof(void*);
        unsigned scalar_sz     = sz - scalar_offset;
        lean_object * new_a    = lean_alloc_ctor(tag, num_objs, scalar_sz);
        for (unsigned i = 0; i < num_objs; i++) {
            lean_inc(m_children[i]);
            lean_ctor_set(new_a, i, m_children[i]);
        }
        if (scalar_sz > 0) {
            memcpy(reinterpret_cast<char*>(new_a) + scalar_offset, reinterpret_cast<char*>(a) + scalar_offset, scalar_sz);
        }
        save(a, new_a);
    }

public:
    sharecommon_fn(b_obj_arg tc, obj_arg s):m_state(tc, s) {}

    obj_res operator()(obj_arg a) {
        if (push_child(a)) {
            object * r = m_children.back();
            lean_inc(r);
            lean_dec(a);
            return m_state.pack(r);
        }
        while (!m_todo.empty()) {
            b_obj_arg curr = m_todo.back();
            // std::cout << "visiting " << curr << " " << static_cast<unsigned>(lean_ptr_tag(curr)) << "\n";
            switch (lean_ptr_tag(curr)) {
            case LeanClosure:         lean_unreachable();
            case LeanArray:           visit_array(curr); break;
            case LeanScalarArray:     visit_sarray(curr); break;
            case LeanString:          visit_string(curr); break;
            case LeanMPZ:             visit_mpz(curr); break;
            case LeanThunk:           lean_unreachable();
            case LeanTask:            lean_unreachable();
            case LeanPromise:         lean_unreachable();
            case LeanRef:             lean_unreachable();
            case LeanExternal:        lean_unreachable();
            case LeanReserved:        lean_unreachable();
            default:                  visit_ctor(curr); break;
            }
        }

        obj_res o = m_state.map_find(a);
        lean_assert(o != lean_box(0));
        obj_res r = lean_ctor_get(o, 0);
        lean_inc(r);
        lean_dec(o);
        lean_dec(a);
        return m_state.pack(r);
    }
};

// def State.shareCommon {α} {σ : @& StateFactory} (s : State σ) (a : α) : α × State σ
extern "C" LEAN_EXPORT obj_res lean_state_sharecommon(b_obj_arg tc, obj_arg s, obj_arg a) {
    return sharecommon_fn(tc, s)(a);
}


/*
  We do not increment reference counters when inserting Lean objects into `m_cache` and `m_set`.
  This is correct because:
  - The domain of `m_cache` contains only sub-objects of the input argument, which stays alive
    for the entire traversal (and is retained in `m_saved` by `sharecommon_persistent_fn`).
  - Every newly allocated object in `m_set` / the range of `m_cache` forces every ancestor up to
    the root to be newly allocated and take ownership of it, so it stays alive throughout.
  - `visit_core` returns borrowed pointers whenever an object already exists (`m_owns_ref == false`),
    avoiding allocations, frees, and refcount traffic on `m_set` hits via stack-template lookup.
*/

static inline void * sc_calloc(size_t count, size_t elem_sz) {
#ifdef LEAN_MIMALLOC
    void * p = mi_calloc(count, elem_sz);
#else
    void * p = calloc(count, elem_sz);
#endif
    if (LEAN_UNLIKELY(!p)) lean_internal_panic_out_of_memory();
    return p;
}

static inline void sc_free(void * p) {
#ifdef LEAN_MIMALLOC
    mi_free(p);
#else
    free(p);
#endif
}

static inline size_t sc_ptr_slot(lean_object * k, size_t mask) {
    uint64_t h = (reinterpret_cast<uintptr_t>(k) >> 3) * 0x9E3779B97F4A7C15ULL;
    return static_cast<size_t>((h ^ (h >> 32)) & mask);
}

sharecommon_quick_fn::ptr_map::~ptr_map() {
    if (m_data != m_inline) sc_free(m_data);
}

void sharecommon_quick_fn::ptr_map::grow() {
    size_t new_cap = m_cap * 2;
    entry * ne = static_cast<entry *>(sc_calloc(new_cap, sizeof(entry)));
    size_t mask = new_cap - 1;
    for (size_t i = 0; i < m_cap; i++) {
        lean_object * k = m_data[i].m_key;
        if (k != nullptr) {
            size_t idx = sc_ptr_slot(k, mask);
            while (ne[idx].m_key != nullptr) idx = (idx + 1) & mask;
            ne[idx] = m_data[i];
        }
    }
    if (m_data != m_inline) sc_free(m_data);
    m_data = ne;
    m_cap  = new_cap;
}

inline lean_object * sharecommon_quick_fn::ptr_map::find(lean_object * k) const {
    if (m_size == 0) return nullptr;
    size_t mask = m_cap - 1;
    size_t idx = sc_ptr_slot(k, mask);
    while (true) {
        lean_object * ek = m_data[idx].m_key;
        if (ek == k) return m_data[idx].m_val;
        if (ek == nullptr) return nullptr;
        idx = (idx + 1) & mask;
    }
}

inline void sharecommon_quick_fn::ptr_map::insert(lean_object * k, lean_object * v) {
    if (LEAN_UNLIKELY(m_size == 0)) {
        memset(m_inline, 0, sizeof(m_inline));
    } else if (LEAN_UNLIKELY(m_size * 2 >= m_cap)) {
        grow();
    }
    size_t mask = m_cap - 1;
    size_t idx = sc_ptr_slot(k, mask);
    while (true) {
        lean_object * ek = m_data[idx].m_key;
        if (ek == nullptr) {
            m_data[idx].m_key = k;
            m_data[idx].m_val = v;
            m_size++;
            return;
        }
        if (ek == k) return;
        idx = (idx + 1) & mask;
    }
}

sharecommon_quick_fn::obj_set::~obj_set() {
    if (m_data != m_inline) sc_free(m_data);
}

void sharecommon_quick_fn::obj_set::grow() {
    size_t new_cap = m_cap * 2;
    entry * ne = static_cast<entry *>(sc_calloc(new_cap, sizeof(entry)));
    size_t mask = new_cap - 1;
    for (size_t i = 0; i < m_cap; i++) {
        if (m_data[i].m_obj != nullptr) {
            size_t idx = static_cast<size_t>(m_data[i].m_hash) & mask;
            while (ne[idx].m_obj != nullptr) idx = (idx + 1) & mask;
            ne[idx] = m_data[i];
        }
    }
    if (m_data != m_inline) sc_free(m_data);
    m_data = ne;
    m_cap  = new_cap;
}

inline lean_object * sharecommon_quick_fn::obj_set::find(lean_object * key, uint64_t h) const {
    if (m_size == 0) return nullptr;
    size_t mask = m_cap - 1;
    size_t idx = static_cast<size_t>(h) & mask;
    while (true) {
        lean_object * o = m_data[idx].m_obj;
        if (o == nullptr) return nullptr;
        if (m_data[idx].m_hash == h && sharecommon_eq_inline(o, key)) return o;
        idx = (idx + 1) & mask;
    }
}

inline void sharecommon_quick_fn::obj_set::insert_new(lean_object * obj, uint64_t h) {
    if (LEAN_UNLIKELY(m_size == 0)) {
        memset(m_inline, 0, sizeof(m_inline));
    } else if (LEAN_UNLIKELY(m_size * 2 >= m_cap)) {
        grow();
    }
    size_t mask = m_cap - 1;
    size_t idx = static_cast<size_t>(h) & mask;
    while (m_data[idx].m_obj != nullptr) idx = (idx + 1) & mask;
    m_data[idx].m_obj  = obj;
    m_data[idx].m_hash = h;
    m_size++;
}

inline std::pair<lean_object *, bool> sharecommon_quick_fn::obj_set::find_or_insert(lean_object * obj, uint64_t h) {
    if (LEAN_UNLIKELY(m_size == 0)) {
        memset(m_inline, 0, sizeof(m_inline));
    } else if (LEAN_UNLIKELY(m_size * 2 >= m_cap)) {
        grow();
    }
    size_t mask = m_cap - 1;
    size_t idx = static_cast<size_t>(h) & mask;
    while (true) {
        lean_object * o = m_data[idx].m_obj;
        if (o == nullptr) {
            m_data[idx].m_obj  = obj;
            m_data[idx].m_hash = h;
            m_size++;
            return {obj, true};
        }
        if (m_data[idx].m_hash == h && sharecommon_eq_inline(o, obj)) {
            return {o, false};
        }
        idx = (idx + 1) & mask;
    }
}

inline lean_object * sharecommon_quick_fn::check_cache_borrowed(lean_object * a) {
    if (!lean_is_exclusive(a)) {
        // We only check the cache if `a` is a shared (or non-heap/persistent) object.
        if (lean_object * r = m_cache.find(a)) {
            return r;
        }
        if (m_check_set) {
            uint64_t h = sharecommon_hash_inline(a);
            if (lean_object * r = m_set.find(a, h)) {
                return r;
            }
        }
    }
    return nullptr;
}

lean_object * sharecommon_quick_fn::check_cache(lean_object * a) {
    if (lean_is_scalar(a)) return nullptr;
    lean_object * r = check_cache_borrowed(a);
    if (r != nullptr) {
        lean_inc_ref(r);
    }
    return r;
}

// `mpz`, `sarray`, and `string`
sharecommon_quick_fn::visit_res sharecommon_quick_fn::visit_terminal(lean_object * a) {
    uint64_t h = sharecommon_hash_inline(a);
    auto ins = m_set.find_or_insert(a, h);
    // Terminals are not freshly allocated here, so the parent (or root) must `lean_inc_ref`.
    return {ins.first, /*m_owns_ref=*/false, /*m_is_fresh=*/ins.second};
}

LEAN_SC_NOINLINE sharecommon_quick_fn::visit_res sharecommon_quick_fn::visit_array_small(lean_object * a, size_t sz) {
    alignas(lean_array_object) char stack_buf[sizeof(lean_array_object) + 16 * sizeof(lean_object *)];
    lean_array_object * tmp = reinterpret_cast<lean_array_object *>(stack_buf);
    lean_turbo_set_rc(&tmp->m_header, 0);
    tmp->m_header.m_cs_sz = 1;
    tmp->m_header.m_other = 0;
    tmp->m_header.m_tag   = LeanArray;
    tmp->m_size           = sz;
    tmp->m_capacity       = sz;

    uint32_t owns_mask = 0;
    bool any_fresh = false;
    lean_object ** src = lean_array_cptr(a);
    lean_object ** dst = tmp->m_data;
    for (size_t i = 0; i < sz; i++) {
        visit_res cr = visit_core(src[i]);
        dst[i] = cr.m_obj;
        if (cr.m_owns_ref) owns_mask |= (1u << i);
        any_fresh |= cr.m_is_fresh;
    }

    uint64_t h = sharecommon_hash_inline(reinterpret_cast<lean_object *>(tmp));
    if (!any_fresh) {
        if (lean_object * existing = m_set.find(reinterpret_cast<lean_object *>(tmp), h)) {
            if (!lean_is_exclusive(a)) m_cache.insert(a, existing);
            return {existing, false, false};
        }
    }

    lean_array_object * new_a = reinterpret_cast<lean_array_object *>(lean_alloc_array(sz, sz));
    for (size_t i = 0; i < sz; i++) {
        lean_object * c = dst[i];
        if (!(owns_mask & (1u << i)) && !lean_is_scalar(c)) {
            lean_inc_ref(c);
        }
        new_a->m_data[i] = c;
    }
    lean_object * res = reinterpret_cast<lean_object *>(new_a);
    m_set.insert_new(res, h);
    if (!lean_is_exclusive(a)) m_cache.insert(a, res);
    return {res, true, true};
}

LEAN_SC_NOINLINE sharecommon_quick_fn::visit_res sharecommon_quick_fn::visit_array_large(lean_object * a, size_t sz) {
    lean_array_object * new_a = reinterpret_cast<lean_array_object *>(lean_alloc_array(sz, sz));
    bool any_fresh = false;
    lean_object ** src = lean_array_cptr(a);
    lean_object ** dst = new_a->m_data;
    for (size_t i = 0; i < sz; i++) {
        visit_res cr = visit_core(src[i]);
        if (!cr.m_owns_ref && !lean_is_scalar(cr.m_obj)) {
            lean_inc_ref(cr.m_obj);
        }
        dst[i] = cr.m_obj;
        any_fresh |= cr.m_is_fresh;
    }
    lean_object * res = reinterpret_cast<lean_object *>(new_a);
    uint64_t h = sharecommon_hash_inline(res);
    if (!any_fresh) {
        if (lean_object * existing = m_set.find(res, h)) {
            lean_dec_ref(res);
            if (!lean_is_exclusive(a)) m_cache.insert(a, existing);
            return {existing, false, false};
        }
    }
    m_set.insert_new(res, h);
    if (!lean_is_exclusive(a)) m_cache.insert(a, res);
    return {res, true, true};
}

sharecommon_quick_fn::visit_res sharecommon_quick_fn::visit_array(lean_object * a) {
    if (lean_object * r = check_cache_borrowed(a)) {
        return {r, false, false};
    }
    size_t sz = array_size(a);
    if (sz <= 16) {
        return visit_array_small(a, sz);
    }
    return visit_array_large(a, sz);
}

LEAN_SC_NOINLINE sharecommon_quick_fn::visit_res sharecommon_quick_fn::visit_ctor_medium(
        lean_object * a, unsigned num_objs, unsigned tag, size_t sz) {
    alignas(8) char stack_buf[256];
    lean_object * tmp = reinterpret_cast<lean_object *>(stack_buf);
    lean_turbo_set_rc(tmp, 0);
    tmp->m_cs_sz = static_cast<uint16_t>(sz);
    tmp->m_other = static_cast<uint8_t>(num_objs);
    tmp->m_tag   = static_cast<uint8_t>(tag);

    unsigned scalar_offset = sizeof(lean_object) + num_objs * sizeof(void*);
    unsigned scalar_sz     = static_cast<unsigned>(sz) - scalar_offset;
    uint32_t owns_mask     = 0;
    bool any_fresh         = false;
    lean_object ** src     = lean_ctor_obj_cptr(a);
    lean_object ** dst     = lean_ctor_obj_cptr(tmp);
    for (unsigned i = 0; i < num_objs; i++) {
        visit_res cr = visit_core(src[i]);
        dst[i] = cr.m_obj;
        if (cr.m_owns_ref) owns_mask |= (1u << i);
        any_fresh |= cr.m_is_fresh;
    }
    if (scalar_sz > 0) {
        memcpy(stack_buf + scalar_offset,
               reinterpret_cast<char const *>(a) + scalar_offset, scalar_sz);
    }

    uint64_t h = sharecommon_hash_inline(tmp);
    if (!any_fresh) {
        if (lean_object * existing = m_set.find(tmp, h)) {
            if (!lean_is_exclusive(a)) m_cache.insert(a, existing);
            return {existing, false, false};
        }
    }

    lean_object * new_a = lean_alloc_ctor(tag, num_objs, scalar_sz);
    for (unsigned i = 0; i < num_objs; i++) {
        lean_object * c = dst[i];
        if (!(owns_mask & (1u << i)) && !lean_is_scalar(c)) {
            lean_inc_ref(c);
        }
    }
    memcpy(reinterpret_cast<char *>(new_a) + sizeof(lean_object),
           stack_buf + sizeof(lean_object), sz - sizeof(lean_object));
    m_set.insert_new(new_a, h);
    if (!lean_is_exclusive(a)) m_cache.insert(a, new_a);
    return {new_a, true, true};
}

LEAN_SC_NOINLINE sharecommon_quick_fn::visit_res sharecommon_quick_fn::visit_ctor_large(
        lean_object * a, unsigned num_objs, unsigned tag, size_t sz) {
    unsigned scalar_offset = sizeof(lean_object) + num_objs * sizeof(void*);
    unsigned scalar_sz     = static_cast<unsigned>(sz) - scalar_offset;
    lean_object * new_a    = lean_alloc_ctor(tag, num_objs, scalar_sz);
    bool any_fresh         = false;
    lean_object ** src     = lean_ctor_obj_cptr(a);
    lean_object ** dst     = lean_ctor_obj_cptr(new_a);
    for (unsigned i = 0; i < num_objs; i++) {
        visit_res cr = visit_core(src[i]);
        if (!cr.m_owns_ref && !lean_is_scalar(cr.m_obj)) {
            lean_inc_ref(cr.m_obj);
        }
        dst[i] = cr.m_obj;
        any_fresh |= cr.m_is_fresh;
    }
    if (scalar_sz > 0) {
        memcpy(reinterpret_cast<char *>(new_a) + scalar_offset,
               reinterpret_cast<char const *>(a) + scalar_offset, scalar_sz);
    }
    uint64_t h = sharecommon_hash_inline(new_a);
    if (!any_fresh) {
        if (lean_object * existing = m_set.find(new_a, h)) {
            lean_dec_ref(new_a);
            if (!lean_is_exclusive(a)) m_cache.insert(a, existing);
            return {existing, false, false};
        }
    }
    m_set.insert_new(new_a, h);
    if (!lean_is_exclusive(a)) m_cache.insert(a, new_a);
    return {new_a, true, true};
}

sharecommon_quick_fn::visit_res sharecommon_quick_fn::visit_ctor(lean_object * a) {
    if (lean_object * r = check_cache_borrowed(a)) {
        return {r, false, false};
    }
    unsigned num_objs = lean_ctor_num_objs(a);
    unsigned tag      = lean_ptr_tag(a);
    size_t   sz       = sharecommon_ctor_size(a);
    if (LEAN_UNLIKELY(sz > 64 || num_objs > 31)) {
        if (sz <= 256 && num_objs <= 31) {
            return visit_ctor_medium(a, num_objs, tag, sz);
        }
        return visit_ctor_large(a, num_objs, tag, sz);
    }

    // Hot path: constructors up to 64 bytes (all Expr, Level, Name, List, Prod, Option, etc.)
    // build a stack template first so `m_set` hits perform zero heap allocs, frees, or RC ops.
    alignas(8) char stack_buf[64];
    lean_object * tmp = reinterpret_cast<lean_object *>(stack_buf);
    lean_turbo_set_rc(tmp, 0);
    tmp->m_cs_sz = static_cast<uint16_t>(sz);
    tmp->m_other = static_cast<uint8_t>(num_objs);
    tmp->m_tag   = static_cast<uint8_t>(tag);

    unsigned scalar_offset = sizeof(lean_object) + num_objs * sizeof(void*);
    unsigned scalar_sz     = static_cast<unsigned>(sz) - scalar_offset;
    uint32_t owns_mask     = 0;
    bool any_fresh         = false;
    lean_object ** src     = lean_ctor_obj_cptr(a);
    lean_object ** dst     = lean_ctor_obj_cptr(tmp);
    for (unsigned i = 0; i < num_objs; i++) {
        visit_res cr = visit_core(src[i]);
        dst[i] = cr.m_obj;
        if (cr.m_owns_ref) owns_mask |= (1u << i);
        any_fresh |= cr.m_is_fresh;
    }
    if (scalar_sz > 0) {
        memcpy(stack_buf + scalar_offset,
               reinterpret_cast<char const *>(a) + scalar_offset, scalar_sz);
    }

    uint64_t h = sharecommon_hash_inline(tmp);
    if (!any_fresh) {
        if (lean_object * existing = m_set.find(tmp, h)) {
            if (!lean_is_exclusive(a)) m_cache.insert(a, existing);
            return {existing, false, false};
        }
    }

    lean_object * new_a = lean_alloc_ctor(tag, num_objs, scalar_sz);
    for (unsigned i = 0; i < num_objs; i++) {
        lean_object * c = dst[i];
        if (!(owns_mask & (1u << i)) && !lean_is_scalar(c)) {
            lean_inc_ref(c);
        }
    }
    memcpy(reinterpret_cast<char *>(new_a) + sizeof(lean_object),
           stack_buf + sizeof(lean_object), sz - sizeof(lean_object));
    m_set.insert_new(new_a, h);
    if (!lean_is_exclusive(a)) m_cache.insert(a, new_a);
    return {new_a, true, true};
}

/*
**TODO:** We did not implement stack overflow detection.
We claim it is not needed in the current uses of `shareCommon'`.
If this becomes an issue, we can use the following approach to address the issue without
affecting the performance.
- Add an extra `depth` parameter.
- In `operator()`, estimate the maximum depth based on the remaining stack space. See `check_stack`.
- If the limit is reached, simply return `a`.
*/
sharecommon_quick_fn::visit_res sharecommon_quick_fn::visit_core(lean_object * a) {
    if (lean_is_scalar(a)) {
        return {a, false, false};
    }
    uint8_t tag = lean_ptr_tag(a);
    if (LEAN_LIKELY(tag <= LeanMaxCtorTag)) {
        return visit_ctor(a);
    }
    switch (tag) {
    /*
      Similarly to `sharecommon_fn`, we only maximally share arrays, scalar arrays, strings, and
      constructor objects.
    */
    case LeanClosure:
    case LeanThunk:
    case LeanTask:
    case LeanPromise:
    case LeanRef:
    case LeanExternal:
    case LeanReserved:
        return {a, false, false};
    case LeanMPZ:
    case LeanScalarArray:
    case LeanString:
        return visit_terminal(a);
    case LeanArray:
        return visit_array(a);
    default:
        return visit_ctor(a);
    }
}

lean_object * sharecommon_quick_fn::visit(lean_object * a) {
    visit_res res = visit_core(a);
    if (!res.m_owns_ref && !lean_is_scalar(res.m_obj)) {
        lean_inc_ref(res.m_obj);
    }
    return res.m_obj;
}

// def ShareCommon.shareCommon' (a : A) : A := a
extern "C" LEAN_EXPORT obj_res lean_sharecommon_quick(obj_arg a) {
    return sharecommon_quick_fn()(a);
}

lean_object * sharecommon_persistent_fn::operator()(lean_object * e) {
    lean_object * r = check_cache(e);
    if (r != nullptr)
        return r;
    m_saved.push_back(object_ref(e, true));
    r = visit(e);
    m_saved.push_back(object_ref(r, true));
    return r;
}
};
