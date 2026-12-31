/-
Copyright (c) 2022 Sebastian Ullrich. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sebastian Ullrich
-/
import Lean.Runtime

abbrev M := ReaderT IO.FS.Stream IO

def M.run (a : M Unit) (out? : Option String := none) : IO Unit :=
  match out? with
  | some out => do
    IO.FS.withFile out .write (ReaderT.run a ∘ .ofHandle)
  | none => IO.getStdout >>= (ReaderT.run a)

def emit (s : String) : M Unit := do
  (← read).putStr s

def mkTypedefFn (i : Nat) : M Unit := do
  let args := (List.replicate i "obj*").intersperse ", " |> String.join
  emit s!"typedef obj* (*fn{i})({args}); // NOLINT\n"
  emit s!"#define FN{i}(f) reinterpret_cast<fn{i}>(lean_closure_fun(f))\n"

def genSeq (n : Nat) (f : Nat → String) (sep := ", ") : String :=
  List.range n |>.map f |>.intersperse sep |> .join

-- make string: "obj* a1, obj* a2, ..., obj* an"
def mkArgDecls (n : Nat) : String :=
  genSeq n (s!"obj* a{·+1}")

-- make string: "a{s+1}, ..., a{n}"
def mkArgsFrom (s n : Nat) : String :=
  genSeq (n-s) (s!"a{s+·+1}")

-- make string: "a1, a2, ..., a{n}"
def mkArgs (n : Nat) : String := mkArgsFrom 0 n

-- make string: "as[0], as[1], ..., as[n-1]"
def mkAsArgs (n : Nat) : String :=
  genSeq n (s!"as[{·}]")

-- make string: "obj* x0 = fx(0); ...; obj* x{n-1} = fx(n-1); "
def mkLoadFs (n : Nat) : String :=
  genSeq n (fun i => s!"obj* x{i} = fx({i}); ") (sep := "")

-- make string: "x0, ..., x{n-1}"
def mkXsArgs (n : Nat) : String :=
  genSeq n (s!"x{·}")

-- make string: "lean_inc(x0); ...; lean_inc(x{n-1}); "
def mkIncXs (n : Nat) : String :=
  genSeq n (s!"lean_inc(x{·}); ") (sep := "")

def mkColdHelpers (n : Nat) : M Unit := do
  let argDecls := mkArgDecls n
  let args := mkArgs n
  emit s!"static LEAN_APPLY_NOINLINE obj* fix_args_{n}(obj* f, {argDecls}) \{
  obj* as[{n}] = \{ {args} };
  return fix_args(f, {n}, as);
}
static LEAN_APPLY_COLD obj* apply_big_{n}(obj* f, unsigned arity, unsigned fixed, {argDecls}) \{
  obj* as[{n}] = \{ {args} };
  return apply_big_core(f, arity, fixed, {n}, as);
}\n"
  if n ≥ 2 then
    emit s!"static LEAN_APPLY_COLD obj* apply_over_{n}(obj* f, unsigned arity, unsigned fixed, {argDecls}) \{
  obj* as[{n}] = \{ {args} };
  return apply_over_core(f, arity, fixed, {n}, as);
}\n"

def mkApplyI (n : Nat) (max : Nat) : M Unit := do
  let argDecls := mkArgDecls n
  let args := mkArgs n
  emit s!"extern \"C\" LEAN_EXPORT obj* lean_apply_{n}(obj* f, {argDecls}) \{
if (LEAN_UNLIKELY(lean_is_scalar(f))) \{ {genSeq n (s!"lean_dec(a{·+1}); ") (sep := "")}return f; } // f is an erased proof
unsigned arity = lean_closure_arity(f);
unsigned fixed = lean_closure_num_fixed(f);
if (LEAN_LIKELY(arity == fixed + {n})) \{
  if (lean_is_exclusive(f)) \{
    switch (arity) \{\n"
  for j in [n:max + 1] do
    let m := j - n
    let loadFs := mkLoadFs m
    let xs := mkXsArgs m
    let sep := if m = 0 then "" else ", "
    emit s!"    case {j}: \{ fn{j} fn = FN{j}(f); {loadFs}lean_free_closure_small(f); return fn({xs}{sep}{args}); }\n"
  emit "    }
  } else {
    switch (arity) {\n"
  for j in [n:max + 1] do
    let m := j - n
    let loadFs := mkLoadFs m
    let incXs := mkIncXs m
    let xs := mkXsArgs m
    let sep := if m = 0 then "" else ", "
    emit s!"    case {j}: \{ fn{j} fn = FN{j}(f); {loadFs}{incXs}lean_dec_ref(f); return fn({xs}{sep}{args}); }\n"
  emit s!"    }
  }
  return apply_big_{n}(f, arity, fixed, {args});
} else if (arity < fixed + {n}) \{\n"
  if n ≥ 2 then
    emit s!"  return apply_over_{n}(f, arity, fixed, {args});\n"
  else emit s!"  lean_assert(fixed < arity);
  lean_unreachable();\n"
  emit s!"} else \{
  return fix_args_{n}(f, {args});
}
}\n"

def mkCurry (max : Nat) : M Unit := do
  emit "obj* curry(void* f, unsigned n, obj** as) {
switch (n) {
case 0: lean_unreachable();\n"
  for i in [0:max] do
    let as := mkAsArgs (i+1)
    emit  s!"case {i+1}: return reinterpret_cast<fn{i+1}>(f)({as});\n"
  emit "default: return reinterpret_cast<fnn>(f)(as);
}
}\n"

def mkApplyN (max : Nat) : M Unit := do
  emit "extern \"C\" LEAN_EXPORT obj* lean_apply_n(obj* f, unsigned n, obj** as) {
switch (n) {
case 0: lean_unreachable();\n"
  for i in [0:max] do
    let as := mkAsArgs (i+1)
    emit  s!"case {i+1}: return lean_apply_{i+1}(f, {as});\n"
  emit "default: return lean_apply_m(f, n, as);
}
}\n"

def mkApplyM (max : Nat) : M Unit :=
  emit s!"extern \"C\" LEAN_EXPORT obj* lean_apply_m(obj* f, unsigned n, obj** as) \{
lean_assert(n > {max});
if (LEAN_UNLIKELY(lean_is_scalar(f))) \{ for (unsigned i = 0; i < n; i++) \{ lean_dec(as[i]); } return f; } // f is an erased proof
unsigned arity = lean_closure_arity(f);
unsigned fixed = lean_closure_num_fixed(f);
if (arity == fixed + n) \{
  return apply_big_core(f, arity, fixed, n, as);
} else if (arity < fixed + n) \{
  unsigned m = arity - fixed;
  obj * new_f;
  if (arity > LEAN_CLOSURE_MAX_ARGS) \{
    // `f`'s code takes its arguments as an array
    fnn fn = FNN(f);
    obj ** args = static_cast<obj**>(LEAN_ALLOCA(arity*sizeof(obj*))); // NOLINT
    if (lean_is_exclusive(f)) \{
      for (unsigned i = 0; i < fixed; i++) args[i] = fx(i);
      lean_free_closure(f);
    } else \{
      for (unsigned i = 0; i < fixed; i++) \{ obj* x = fx(i); lean_inc(x); args[i] = x; }
      lean_dec_ref(f);
    }
    for (unsigned i = 0; i < m; i++) args[fixed+i] = as[i];
    new_f = fn(args);
  } else \{
    // `f`'s code takes `arity` separate arguments, so it must not be invoked through `FNN`;
    // `lean_apply_n` dispatches on `m` and consumes `f`.
    new_f = lean_apply_n(f, m, as);
  }
  return lean_apply_n(new_f, n - m, &as[m]);
} else \{
  return fix_args(f, n, as);
}
}\n"

def mkFixArgs : M Unit := emit "
#if defined(__GNUC__) || defined(__clang__)
#define LEAN_APPLY_NOINLINE __attribute__((noinline))
#define LEAN_APPLY_COLD     __attribute__((noinline, cold))
#elif defined(_MSC_VER)
#define LEAN_APPLY_NOINLINE __declspec(noinline)
#define LEAN_APPLY_COLD     __declspec(noinline)
#else
#define LEAN_APPLY_NOINLINE
#define LEAN_APPLY_COLD
#endif

static inline void lean_free_closure(obj* f) {
#ifdef LEAN_MIMALLOC
#if defined(MI_MALLOC_VERSION) && MI_MALLOC_VERSION >= 30000
    if (LEAN_LIKELY(lean_closure_byte_size(f) <= MI_SMALL_SIZE_MAX)) {
        mi_free_small((void *)f);
    } else {
        mi_free((void *)f);
    }
#else
    mi_free((void *)f);
#endif
#else
    free_sized(f, lean_closure_byte_size(f));
#endif
}

static inline void lean_free_closure_small(obj* f) {
#ifdef LEAN_MIMALLOC
#if defined(MI_MALLOC_VERSION) && MI_MALLOC_VERSION >= 30000
    lean_assert(lean_closure_byte_size(f) <= MI_SMALL_SIZE_MAX);
    mi_free_small((void *)f);
#else
    mi_free((void *)f);
#endif
#else
    free_sized(f, lean_closure_byte_size(f));
#endif
}

static obj* fix_args(obj* f, unsigned n, obj*const* as) {
    unsigned arity = lean_closure_arity(f);
    unsigned fixed = lean_closure_num_fixed(f);
    unsigned new_fixed = fixed + n;
    lean_assert(new_fixed < arity);
    obj * r = lean_alloc_closure(lean_closure_fun(f), arity, new_fixed);
    obj ** source = lean_closure_arg_cptr(f);
    obj ** target = lean_closure_arg_cptr(r);
    if (!lean_is_exclusive(f)) {
      for (unsigned i = 0; i < fixed; i++, source++, target++) {
          *target = *source;
          lean_inc(*target);
      }
      lean_dec_ref(f);
    } else {
      for (unsigned i = 0; i < fixed; i++, source++, target++) {
          *target = *source;
      }
      lean_free_closure(f);
    }
    for (unsigned i = 0; i < n; i++, as++, target++) {
        *target = *as;
    }
    return r;
}
"

def mkCoreColdHelpers : M Unit := emit "
static LEAN_APPLY_COLD obj* apply_big_core(obj* f, unsigned arity, unsigned fixed, unsigned n, obj** as) {
    lean_assert(arity > LEAN_CLOSURE_MAX_ARGS);
    fnn fn = FNN(f);
    obj ** args = static_cast<obj**>(LEAN_ALLOCA(arity*sizeof(obj*))); // NOLINT
    if (lean_is_exclusive(f)) {
      for (unsigned i = 0; i < fixed; i++) args[i] = fx(i);
      lean_free_closure(f);
    } else {
      for (unsigned i = 0; i < fixed; i++) { obj* x = fx(i); lean_inc(x); args[i] = x; }
      lean_dec_ref(f);
    }
    for (unsigned i = 0; i < n; i++) args[fixed+i] = as[i];
    return fn(args);
}

static LEAN_APPLY_COLD obj* apply_over_core(obj* f, unsigned arity, unsigned fixed, unsigned n, obj** as) {
    void * fn = lean_closure_fun(f);
    obj ** args = static_cast<obj**>(LEAN_ALLOCA(arity*sizeof(obj*))); // NOLINT
    if (lean_is_exclusive(f)) {
      for (unsigned i = 0; i < fixed; i++) args[i] = fx(i);
      lean_free_closure(f);
    } else {
      for (unsigned i = 0; i < fixed; i++) { obj* x = fx(i); lean_inc(x); args[i] = x; }
      lean_dec_ref(f);
    }
    unsigned m = arity - fixed;
    for (unsigned i = 0; i < m; i++) args[fixed+i] = as[i];
    obj * new_f = curry(fn, arity, args);
    return lean_apply_n(new_f, n - m, &as[m]);
}
"

def mkCopyright : M Unit := emit "/*
Copyright (c) 2018 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
"

def mkApplyCpp (max : Nat) : M Unit := do
  mkCopyright
  emit "// DO NOT EDIT, this is an automatically generated file
// Generated using script: script/apply.lean
#include \"runtime/apply.h\"
namespace lean {
#define obj lean_object
#define fx(i) lean_closure_arg_cptr(f)[i]\n"
  mkFixArgs
  for i in [0:max] do mkTypedefFn (i+1)
  emit "typedef obj* (*fnn)(obj**); // NOLINT
#define FNN(f) reinterpret_cast<fnn>(lean_closure_fun(f))\n"
  mkCurry max
  emit "extern \"C\" obj* lean_apply_n(obj*, unsigned, obj**);\n"
  mkCoreColdHelpers
  for i in [0:max] do mkColdHelpers (i+1)
  for i in [0:max] do mkApplyI (i+1) max
  mkApplyM max
  mkApplyN max
  emit "}\n"

-- #eval (mkApplyCpp 4).run none

#eval (mkApplyCpp Lean.closureMaxArgs).run "src/runtime/apply.cpp"
