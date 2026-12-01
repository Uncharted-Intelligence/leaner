/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <lean/lean.h>

#define LEAN_VERSION_AT_LEAST(maj, min) \
    (LEAN_VERSION_MAJOR > (maj) || (LEAN_VERSION_MAJOR == (maj) && LEAN_VERSION_MINOR >= (min)))

#define LEAN_VERSION_AT_LEAST_PATCH(maj, min, pat) \
    (LEAN_VERSION_MAJOR > (maj) || \
     (LEAN_VERSION_MAJOR == (maj) && (LEAN_VERSION_MINOR > (min) || \
      (LEAN_VERSION_MINOR == (min) && LEAN_VERSION_PATCH >= (pat)))))

#if LEAN_VERSION_AT_LEAST_PATCH(4, 33, 1)
static inline int lean_turbo_get_rc(lean_object * o) { return lean_internal_get_rc(o); }
static inline void lean_turbo_set_rc(lean_object * o, int rc) { lean_internal_set_rc(o, rc); }
#else
static inline int lean_turbo_get_rc(lean_object * o) { return o->m_rc; }
static inline void lean_turbo_set_rc(lean_object * o, int rc) { o->m_rc = rc; }
#endif
