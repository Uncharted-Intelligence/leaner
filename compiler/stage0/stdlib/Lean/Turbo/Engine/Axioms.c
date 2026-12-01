// Lean compiler output
// Module: Lean.Turbo.Engine.Axioms
// Imports: public import Lean.Turbo.Engine.Prelude import Lean.Util.CollectAxioms
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadStateOfStateTOfMonad___redArg(lean_object*);
lean_object* l_instMonadStateOfMonadStateOf___redArg(lean_object*);
lean_object* l_modify(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
extern lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState;
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
extern lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt;
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_StateT_get(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__0_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__1_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__2_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__3_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__4_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__5_value;
static const lean_closure_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__1_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__7_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__2_value),((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__3_value),((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__4_value),((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__5_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__8_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__8_value),((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__6_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__9_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__10;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__11;
static const lean_closure_object l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_get, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__9_value)} };
static const lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__12_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__13;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__14;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment;
LEAN_EXPORT lean_object* l_Lean_collectAxioms___at___00Lean_Turbo_Engine_collectAxiomsOf_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_collectAxiomsOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_collectAxiomsOf___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_collectAxiomsOfExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_collectAxiomsOfExpr___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_collectAxiomsOfExpr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_collectAxiomsOfExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_collectAxiomsOfExpr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_untrustedAxioms_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_untrustedAxioms_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "propext"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(53, 150, 49, 30, 125, 3, 39, 172)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Classical"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 236, 220, 79, 38, 141, 161, 150)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__4_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(76, 246, 154, 249, 193, 98, 251, 55)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sound"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__6_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__7_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(255, 255, 230, 69, 40, 79, 199, 28)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__7_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__8_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__4_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__8_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__9_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__1_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__9_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__10_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_untrustedAxioms(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_untrustedAxioms___boxed(lean_object*);
static lean_object* _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__10(void){
_start:
{
lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_20_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__9));
v___x_21_ = l_instMonadStateOfStateTOfMonad___redArg(v___x_20_);
return v___x_21_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__11(void){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_22_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__10, &l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__10_once, _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__10);
v___x_23_ = l_instMonadStateOfMonadStateOf___redArg(v___x_22_);
return v___x_23_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__13(void){
_start:
{
lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_26_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__11, &l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__11_once, _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__11);
v___x_27_ = lean_alloc_closure((void*)(l_modify), 4, 3);
lean_closure_set(v___x_27_, 0, lean_box(0));
lean_closure_set(v___x_27_, 1, lean_box(0));
lean_closure_set(v___x_27_, 2, v___x_26_);
return v___x_27_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__14(void){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_28_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__13, &l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__13_once, _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__13);
v___x_29_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__12));
v___x_30_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_30_, 0, v___x_29_);
lean_ctor_set(v___x_30_, 1, v___x_28_);
return v___x_30_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment(void){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__14, &l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__14_once, _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment___closed__14);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___at___00Lean_Turbo_Engine_collectAxiomsOf_spec__0(lean_object* v_constName_32_, lean_object* v___y_33_){
_start:
{
lean_object* v___x_34_; uint8_t v___x_35_; lean_object* v_privateEnv_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v_s_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_34_ = l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState;
v___x_35_ = 0;
lean_inc_ref_n(v___y_33_, 2);
v_privateEnv_36_ = l_Lean_Environment_setExporting(v___y_33_, v___x_35_);
v___x_37_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt;
v___x_38_ = lean_box(2);
v___x_39_ = lean_box(0);
v_s_40_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_34_, v___x_37_, v___y_33_, v___x_38_, v___x_39_);
v___x_41_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed), 3, 1);
lean_closure_set(v___x_41_, 0, v_s_40_);
v___x_42_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed), 4, 2);
lean_closure_set(v___x_42_, 0, v___x_41_);
lean_closure_set(v___x_42_, 1, v_constName_32_);
v___x_43_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_box(0), v_privateEnv_36_, v___x_42_);
v___x_44_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_44_, 0, v___x_43_);
lean_ctor_set(v___x_44_, 1, v___y_33_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_collectAxiomsOf(lean_object* v_env_45_, lean_object* v_c_46_){
_start:
{
lean_object* v___x_48_; lean_object* v_fst_49_; lean_object* v___x_50_; 
v___x_48_ = l_Lean_collectAxioms___at___00Lean_Turbo_Engine_collectAxiomsOf_spec__0(v_c_46_, v_env_45_);
v_fst_49_ = lean_ctor_get(v___x_48_, 0);
lean_inc(v_fst_49_);
lean_dec_ref(v___x_48_);
v___x_50_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_50_, 0, v_fst_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_collectAxiomsOf___boxed(lean_object* v_env_51_, lean_object* v_c_52_, lean_object* v_a_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l_Lean_Turbo_Engine_collectAxiomsOf(v_env_51_, v_c_52_);
return v_res_54_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0_spec__0(lean_object* v_a_55_, lean_object* v_as_56_, size_t v_i_57_, size_t v_stop_58_){
_start:
{
uint8_t v___x_59_; 
v___x_59_ = lean_usize_dec_eq(v_i_57_, v_stop_58_);
if (v___x_59_ == 0)
{
lean_object* v___x_60_; uint8_t v___x_61_; 
v___x_60_ = lean_array_uget_borrowed(v_as_56_, v_i_57_);
v___x_61_ = lean_name_eq(v_a_55_, v___x_60_);
if (v___x_61_ == 0)
{
size_t v___x_62_; size_t v___x_63_; 
v___x_62_ = ((size_t)1ULL);
v___x_63_ = lean_usize_add(v_i_57_, v___x_62_);
v_i_57_ = v___x_63_;
goto _start;
}
else
{
return v___x_61_;
}
}
else
{
uint8_t v___x_65_; 
v___x_65_ = 0;
return v___x_65_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0_spec__0___boxed(lean_object* v_a_66_, lean_object* v_as_67_, lean_object* v_i_68_, lean_object* v_stop_69_){
_start:
{
size_t v_i_boxed_70_; size_t v_stop_boxed_71_; uint8_t v_res_72_; lean_object* v_r_73_; 
v_i_boxed_70_ = lean_unbox_usize(v_i_68_);
lean_dec(v_i_68_);
v_stop_boxed_71_ = lean_unbox_usize(v_stop_69_);
lean_dec(v_stop_69_);
v_res_72_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0_spec__0(v_a_66_, v_as_67_, v_i_boxed_70_, v_stop_boxed_71_);
lean_dec_ref(v_as_67_);
lean_dec(v_a_66_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0(lean_object* v_as_74_, lean_object* v_a_75_){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; uint8_t v___x_78_; 
v___x_76_ = lean_unsigned_to_nat(0u);
v___x_77_ = lean_array_get_size(v_as_74_);
v___x_78_ = lean_nat_dec_lt(v___x_76_, v___x_77_);
if (v___x_78_ == 0)
{
return v___x_78_;
}
else
{
if (v___x_78_ == 0)
{
return v___x_78_;
}
else
{
size_t v___x_79_; size_t v___x_80_; uint8_t v___x_81_; 
v___x_79_ = ((size_t)0ULL);
v___x_80_ = lean_usize_of_nat(v___x_77_);
v___x_81_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0_spec__0(v_a_75_, v_as_74_, v___x_79_, v___x_80_);
return v___x_81_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0___boxed(lean_object* v_as_82_, lean_object* v_a_83_){
_start:
{
uint8_t v_res_84_; lean_object* v_r_85_; 
v_res_84_ = l_Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0(v_as_82_, v_a_83_);
lean_dec(v_a_83_);
lean_dec_ref(v_as_82_);
v_r_85_ = lean_box(v_res_84_);
return v_r_85_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__1(lean_object* v_as_86_, size_t v_sz_87_, size_t v_i_88_, lean_object* v_b_89_){
_start:
{
lean_object* v_a_92_; uint8_t v___x_96_; 
v___x_96_ = lean_usize_dec_lt(v_i_88_, v_sz_87_);
if (v___x_96_ == 0)
{
lean_object* v___x_97_; 
v___x_97_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_97_, 0, v_b_89_);
return v___x_97_;
}
else
{
lean_object* v_a_98_; uint8_t v___x_99_; 
v_a_98_ = lean_array_uget_borrowed(v_as_86_, v_i_88_);
v___x_99_ = l_Array_contains___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__0(v_b_89_, v_a_98_);
if (v___x_99_ == 0)
{
lean_object* v___x_100_; 
lean_inc(v_a_98_);
v___x_100_ = lean_array_push(v_b_89_, v_a_98_);
v_a_92_ = v___x_100_;
goto v___jp_91_;
}
else
{
v_a_92_ = v_b_89_;
goto v___jp_91_;
}
}
v___jp_91_:
{
size_t v___x_93_; size_t v___x_94_; 
v___x_93_ = ((size_t)1ULL);
v___x_94_ = lean_usize_add(v_i_88_, v___x_93_);
v_i_88_ = v___x_94_;
v_b_89_ = v_a_92_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__1___boxed(lean_object* v_as_101_, lean_object* v_sz_102_, lean_object* v_i_103_, lean_object* v_b_104_, lean_object* v___y_105_){
_start:
{
size_t v_sz_boxed_106_; size_t v_i_boxed_107_; lean_object* v_res_108_; 
v_sz_boxed_106_ = lean_unbox_usize(v_sz_102_);
lean_dec(v_sz_102_);
v_i_boxed_107_ = lean_unbox_usize(v_i_103_);
lean_dec(v_i_103_);
v_res_108_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__1(v_as_101_, v_sz_boxed_106_, v_i_boxed_107_, v_b_104_);
lean_dec_ref(v_as_101_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__2(lean_object* v_env_109_, lean_object* v_as_110_, size_t v_sz_111_, size_t v_i_112_, lean_object* v_b_113_){
_start:
{
uint8_t v___x_115_; 
v___x_115_ = lean_usize_dec_lt(v_i_112_, v_sz_111_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; 
lean_dec_ref(v_env_109_);
v___x_116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_116_, 0, v_b_113_);
return v___x_116_;
}
else
{
lean_object* v_a_117_; lean_object* v___x_118_; 
v_a_117_ = lean_array_uget_borrowed(v_as_110_, v_i_112_);
lean_inc(v_a_117_);
lean_inc_ref(v_env_109_);
v___x_118_ = l_Lean_Turbo_Engine_collectAxiomsOf(v_env_109_, v_a_117_);
if (lean_obj_tag(v___x_118_) == 0)
{
lean_object* v_a_119_; size_t v_sz_120_; size_t v___x_121_; lean_object* v___x_122_; 
v_a_119_ = lean_ctor_get(v___x_118_, 0);
lean_inc(v_a_119_);
lean_dec_ref_known(v___x_118_, 1);
v_sz_120_ = lean_array_size(v_a_119_);
v___x_121_ = ((size_t)0ULL);
v___x_122_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__1(v_a_119_, v_sz_120_, v___x_121_, v_b_113_);
lean_dec(v_a_119_);
if (lean_obj_tag(v___x_122_) == 0)
{
lean_object* v_a_123_; size_t v___x_124_; size_t v___x_125_; 
v_a_123_ = lean_ctor_get(v___x_122_, 0);
lean_inc(v_a_123_);
lean_dec_ref_known(v___x_122_, 1);
v___x_124_ = ((size_t)1ULL);
v___x_125_ = lean_usize_add(v_i_112_, v___x_124_);
v_i_112_ = v___x_125_;
v_b_113_ = v_a_123_;
goto _start;
}
else
{
lean_dec_ref(v_env_109_);
return v___x_122_;
}
}
else
{
lean_dec_ref(v_b_113_);
lean_dec_ref(v_env_109_);
return v___x_118_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__2___boxed(lean_object* v_env_127_, lean_object* v_as_128_, lean_object* v_sz_129_, lean_object* v_i_130_, lean_object* v_b_131_, lean_object* v___y_132_){
_start:
{
size_t v_sz_boxed_133_; size_t v_i_boxed_134_; lean_object* v_res_135_; 
v_sz_boxed_133_ = lean_unbox_usize(v_sz_129_);
lean_dec(v_sz_129_);
v_i_boxed_134_ = lean_unbox_usize(v_i_130_);
lean_dec(v_i_130_);
v_res_135_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__2(v_env_127_, v_as_128_, v_sz_boxed_133_, v_i_boxed_134_, v_b_131_);
lean_dec_ref(v_as_128_);
return v_res_135_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4___redArg(lean_object* v_hi_136_, lean_object* v_pivot_137_, lean_object* v_as_138_, lean_object* v_i_139_, lean_object* v_k_140_){
_start:
{
uint8_t v___x_141_; 
v___x_141_ = lean_nat_dec_lt(v_k_140_, v_hi_136_);
if (v___x_141_ == 0)
{
lean_object* v___x_142_; lean_object* v___x_143_; 
lean_dec(v_k_140_);
v___x_142_ = lean_array_fswap(v_as_138_, v_i_139_, v_hi_136_);
v___x_143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_143_, 0, v_i_139_);
lean_ctor_set(v___x_143_, 1, v___x_142_);
return v___x_143_;
}
else
{
lean_object* v___x_144_; uint8_t v___x_145_; 
v___x_144_ = lean_array_fget_borrowed(v_as_138_, v_k_140_);
v___x_145_ = l_Lean_Name_lt(v___x_144_, v_pivot_137_);
if (v___x_145_ == 0)
{
lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_146_ = lean_unsigned_to_nat(1u);
v___x_147_ = lean_nat_add(v_k_140_, v___x_146_);
lean_dec(v_k_140_);
v_k_140_ = v___x_147_;
goto _start;
}
else
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_149_ = lean_array_fswap(v_as_138_, v_i_139_, v_k_140_);
v___x_150_ = lean_unsigned_to_nat(1u);
v___x_151_ = lean_nat_add(v_i_139_, v___x_150_);
lean_dec(v_i_139_);
v___x_152_ = lean_nat_add(v_k_140_, v___x_150_);
lean_dec(v_k_140_);
v_as_138_ = v___x_149_;
v_i_139_ = v___x_151_;
v_k_140_ = v___x_152_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4___redArg___boxed(lean_object* v_hi_154_, lean_object* v_pivot_155_, lean_object* v_as_156_, lean_object* v_i_157_, lean_object* v_k_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4___redArg(v_hi_154_, v_pivot_155_, v_as_156_, v_i_157_, v_k_158_);
lean_dec(v_pivot_155_);
lean_dec(v_hi_154_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___redArg(lean_object* v_n_160_, lean_object* v_as_161_, lean_object* v_lo_162_, lean_object* v_hi_163_){
_start:
{
lean_object* v___y_165_; uint8_t v___x_175_; 
v___x_175_ = lean_nat_dec_lt(v_lo_162_, v_hi_163_);
if (v___x_175_ == 0)
{
lean_dec(v_lo_162_);
return v_as_161_;
}
else
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v_mid_178_; lean_object* v___y_180_; lean_object* v___y_186_; lean_object* v___x_191_; lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_176_ = lean_nat_add(v_lo_162_, v_hi_163_);
v___x_177_ = lean_unsigned_to_nat(1u);
v_mid_178_ = lean_nat_shiftr(v___x_176_, v___x_177_);
lean_dec(v___x_176_);
v___x_191_ = lean_array_fget_borrowed(v_as_161_, v_mid_178_);
v___x_192_ = lean_array_fget_borrowed(v_as_161_, v_lo_162_);
v___x_193_ = l_Lean_Name_lt(v___x_191_, v___x_192_);
if (v___x_193_ == 0)
{
v___y_186_ = v_as_161_;
goto v___jp_185_;
}
else
{
lean_object* v___x_194_; 
v___x_194_ = lean_array_fswap(v_as_161_, v_lo_162_, v_mid_178_);
v___y_186_ = v___x_194_;
goto v___jp_185_;
}
v___jp_179_:
{
lean_object* v___x_181_; lean_object* v___x_182_; uint8_t v___x_183_; 
v___x_181_ = lean_array_fget_borrowed(v___y_180_, v_mid_178_);
v___x_182_ = lean_array_fget_borrowed(v___y_180_, v_hi_163_);
v___x_183_ = l_Lean_Name_lt(v___x_181_, v___x_182_);
if (v___x_183_ == 0)
{
lean_dec(v_mid_178_);
v___y_165_ = v___y_180_;
goto v___jp_164_;
}
else
{
lean_object* v___x_184_; 
v___x_184_ = lean_array_fswap(v___y_180_, v_mid_178_, v_hi_163_);
lean_dec(v_mid_178_);
v___y_165_ = v___x_184_;
goto v___jp_164_;
}
}
v___jp_185_:
{
lean_object* v___x_187_; lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_187_ = lean_array_fget_borrowed(v___y_186_, v_hi_163_);
v___x_188_ = lean_array_fget_borrowed(v___y_186_, v_lo_162_);
v___x_189_ = l_Lean_Name_lt(v___x_187_, v___x_188_);
if (v___x_189_ == 0)
{
v___y_180_ = v___y_186_;
goto v___jp_179_;
}
else
{
lean_object* v___x_190_; 
v___x_190_ = lean_array_fswap(v___y_186_, v_lo_162_, v_hi_163_);
v___y_180_ = v___x_190_;
goto v___jp_179_;
}
}
}
v___jp_164_:
{
lean_object* v_pivot_166_; lean_object* v___x_167_; lean_object* v_fst_168_; lean_object* v_snd_169_; uint8_t v___x_170_; 
v_pivot_166_ = lean_array_fget(v___y_165_, v_hi_163_);
lean_inc_n(v_lo_162_, 2);
v___x_167_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4___redArg(v_hi_163_, v_pivot_166_, v___y_165_, v_lo_162_, v_lo_162_);
lean_dec(v_pivot_166_);
v_fst_168_ = lean_ctor_get(v___x_167_, 0);
lean_inc(v_fst_168_);
v_snd_169_ = lean_ctor_get(v___x_167_, 1);
lean_inc(v_snd_169_);
lean_dec_ref(v___x_167_);
v___x_170_ = lean_nat_dec_le(v_hi_163_, v_fst_168_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_171_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___redArg(v_n_160_, v_snd_169_, v_lo_162_, v_fst_168_);
v___x_172_ = lean_unsigned_to_nat(1u);
v___x_173_ = lean_nat_add(v_fst_168_, v___x_172_);
lean_dec(v_fst_168_);
v_as_161_ = v___x_171_;
v_lo_162_ = v___x_173_;
goto _start;
}
else
{
lean_dec(v_fst_168_);
lean_dec(v_lo_162_);
return v_snd_169_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___redArg___boxed(lean_object* v_n_195_, lean_object* v_as_196_, lean_object* v_lo_197_, lean_object* v_hi_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___redArg(v_n_195_, v_as_196_, v_lo_197_, v_hi_198_);
lean_dec(v_hi_198_);
lean_dec(v_n_195_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_collectAxiomsOfExpr(lean_object* v_env_202_, lean_object* v_e_203_){
_start:
{
lean_object* v___x_205_; lean_object* v_axioms_206_; lean_object* v___x_207_; size_t v_sz_208_; size_t v___x_209_; lean_object* v___x_210_; 
v___x_205_ = lean_unsigned_to_nat(0u);
v_axioms_206_ = ((lean_object*)(l_Lean_Turbo_Engine_collectAxiomsOfExpr___closed__0));
v___x_207_ = l_Lean_Expr_getUsedConstants(v_e_203_);
v_sz_208_ = lean_array_size(v___x_207_);
v___x_209_ = ((size_t)0ULL);
v___x_210_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__2(v_env_202_, v___x_207_, v_sz_208_, v___x_209_, v_axioms_206_);
lean_dec_ref(v___x_207_);
if (lean_obj_tag(v___x_210_) == 0)
{
lean_object* v_a_211_; lean_object* v___x_212_; lean_object* v___y_214_; lean_object* v___y_215_; uint8_t v___x_218_; 
v_a_211_ = lean_ctor_get(v___x_210_, 0);
lean_inc(v_a_211_);
v___x_212_ = lean_array_get_size(v_a_211_);
v___x_218_ = lean_nat_dec_eq(v___x_212_, v___x_205_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___y_222_; uint8_t v___x_224_; 
lean_dec_ref_known(v___x_210_, 1);
v___x_219_ = lean_unsigned_to_nat(1u);
v___x_220_ = lean_nat_sub(v___x_212_, v___x_219_);
v___x_224_ = lean_nat_dec_le(v___x_205_, v___x_220_);
if (v___x_224_ == 0)
{
lean_inc(v___x_220_);
v___y_222_ = v___x_220_;
goto v___jp_221_;
}
else
{
v___y_222_ = v___x_205_;
goto v___jp_221_;
}
v___jp_221_:
{
uint8_t v___x_223_; 
v___x_223_ = lean_nat_dec_le(v___y_222_, v___x_220_);
if (v___x_223_ == 0)
{
lean_dec(v___x_220_);
lean_inc(v___y_222_);
v___y_214_ = v___y_222_;
v___y_215_ = v___y_222_;
goto v___jp_213_;
}
else
{
v___y_214_ = v___y_222_;
v___y_215_ = v___x_220_;
goto v___jp_213_;
}
}
}
else
{
lean_dec(v_a_211_);
return v___x_210_;
}
v___jp_213_:
{
lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_216_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___redArg(v___x_212_, v_a_211_, v___y_214_, v___y_215_);
lean_dec(v___y_215_);
v___x_217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_217_, 0, v___x_216_);
return v___x_217_;
}
}
else
{
return v___x_210_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_collectAxiomsOfExpr___boxed(lean_object* v_env_225_, lean_object* v_e_226_, lean_object* v_a_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l_Lean_Turbo_Engine_collectAxiomsOfExpr(v_env_225_, v_e_226_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3(lean_object* v_n_229_, lean_object* v_as_230_, lean_object* v_lo_231_, lean_object* v_hi_232_, lean_object* v_w_233_, lean_object* v_hlo_234_, lean_object* v_hhi_235_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___redArg(v_n_229_, v_as_230_, v_lo_231_, v_hi_232_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3___boxed(lean_object* v_n_237_, lean_object* v_as_238_, lean_object* v_lo_239_, lean_object* v_hi_240_, lean_object* v_w_241_, lean_object* v_hlo_242_, lean_object* v_hhi_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3(v_n_237_, v_as_238_, v_lo_239_, v_hi_240_, v_w_241_, v_hlo_242_, v_hhi_243_);
lean_dec(v_hi_240_);
lean_dec(v_n_237_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4(lean_object* v_n_245_, lean_object* v_lo_246_, lean_object* v_hi_247_, lean_object* v_hhi_248_, lean_object* v_pivot_249_, lean_object* v_as_250_, lean_object* v_i_251_, lean_object* v_k_252_, lean_object* v_ilo_253_, lean_object* v_ik_254_, lean_object* v_w_255_){
_start:
{
lean_object* v___x_256_; 
v___x_256_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4___redArg(v_hi_247_, v_pivot_249_, v_as_250_, v_i_251_, v_k_252_);
return v___x_256_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4___boxed(lean_object* v_n_257_, lean_object* v_lo_258_, lean_object* v_hi_259_, lean_object* v_hhi_260_, lean_object* v_pivot_261_, lean_object* v_as_262_, lean_object* v_i_263_, lean_object* v_k_264_, lean_object* v_ilo_265_, lean_object* v_ik_266_, lean_object* v_w_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Turbo_Engine_collectAxiomsOfExpr_spec__3_spec__4(v_n_257_, v_lo_258_, v_hi_259_, v_hhi_260_, v_pivot_261_, v_as_262_, v_i_263_, v_k_264_, v_ilo_265_, v_ik_266_, v_w_267_);
lean_dec(v_pivot_261_);
lean_dec(v_hi_259_);
lean_dec(v_lo_258_);
lean_dec(v_n_257_);
return v_res_268_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_untrustedAxioms_spec__0(lean_object* v_a_269_, lean_object* v_x_270_){
_start:
{
if (lean_obj_tag(v_x_270_) == 0)
{
uint8_t v___x_271_; 
v___x_271_ = 0;
return v___x_271_;
}
else
{
lean_object* v_head_272_; lean_object* v_tail_273_; uint8_t v___x_274_; 
v_head_272_ = lean_ctor_get(v_x_270_, 0);
v_tail_273_ = lean_ctor_get(v_x_270_, 1);
v___x_274_ = lean_name_eq(v_a_269_, v_head_272_);
if (v___x_274_ == 0)
{
v_x_270_ = v_tail_273_;
goto _start;
}
else
{
return v___x_274_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_untrustedAxioms_spec__0___boxed(lean_object* v_a_276_, lean_object* v_x_277_){
_start:
{
uint8_t v_res_278_; lean_object* v_r_279_; 
v_res_278_ = l_List_elem___at___00Lean_Turbo_Engine_untrustedAxioms_spec__0(v_a_276_, v_x_277_);
lean_dec(v_x_277_);
lean_dec(v_a_276_);
v_r_279_ = lean_box(v_res_278_);
return v_r_279_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1(lean_object* v_as_302_, size_t v_i_303_, size_t v_stop_304_, lean_object* v_b_305_){
_start:
{
lean_object* v___y_307_; uint8_t v___x_311_; 
v___x_311_ = lean_usize_dec_eq(v_i_303_, v_stop_304_);
if (v___x_311_ == 0)
{
lean_object* v___x_312_; lean_object* v___x_313_; uint8_t v___x_314_; 
v___x_312_ = lean_array_uget_borrowed(v_as_302_, v_i_303_);
v___x_313_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___closed__10));
v___x_314_ = l_List_elem___at___00Lean_Turbo_Engine_untrustedAxioms_spec__0(v___x_312_, v___x_313_);
if (v___x_314_ == 0)
{
lean_object* v___x_315_; 
lean_inc(v___x_312_);
v___x_315_ = lean_array_push(v_b_305_, v___x_312_);
v___y_307_ = v___x_315_;
goto v___jp_306_;
}
else
{
v___y_307_ = v_b_305_;
goto v___jp_306_;
}
}
else
{
return v_b_305_;
}
v___jp_306_:
{
size_t v___x_308_; size_t v___x_309_; 
v___x_308_ = ((size_t)1ULL);
v___x_309_ = lean_usize_add(v_i_303_, v___x_308_);
v_i_303_ = v___x_309_;
v_b_305_ = v___y_307_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1___boxed(lean_object* v_as_316_, lean_object* v_i_317_, lean_object* v_stop_318_, lean_object* v_b_319_){
_start:
{
size_t v_i_boxed_320_; size_t v_stop_boxed_321_; lean_object* v_res_322_; 
v_i_boxed_320_ = lean_unbox_usize(v_i_317_);
lean_dec(v_i_317_);
v_stop_boxed_321_ = lean_unbox_usize(v_stop_318_);
lean_dec(v_stop_318_);
v_res_322_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1(v_as_316_, v_i_boxed_320_, v_stop_boxed_321_, v_b_319_);
lean_dec_ref(v_as_316_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_untrustedAxioms(lean_object* v_axioms_323_){
_start:
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; uint8_t v___x_327_; 
v___x_324_ = lean_unsigned_to_nat(0u);
v___x_325_ = lean_array_get_size(v_axioms_323_);
v___x_326_ = ((lean_object*)(l_Lean_Turbo_Engine_collectAxiomsOfExpr___closed__0));
v___x_327_ = lean_nat_dec_lt(v___x_324_, v___x_325_);
if (v___x_327_ == 0)
{
return v___x_326_;
}
else
{
uint8_t v___x_328_; 
v___x_328_ = lean_nat_dec_le(v___x_325_, v___x_325_);
if (v___x_328_ == 0)
{
if (v___x_327_ == 0)
{
return v___x_326_;
}
else
{
size_t v___x_329_; size_t v___x_330_; lean_object* v___x_331_; 
v___x_329_ = ((size_t)0ULL);
v___x_330_ = lean_usize_of_nat(v___x_325_);
v___x_331_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1(v_axioms_323_, v___x_329_, v___x_330_, v___x_326_);
return v___x_331_;
}
}
else
{
size_t v___x_332_; size_t v___x_333_; lean_object* v___x_334_; 
v___x_332_ = ((size_t)0ULL);
v___x_333_ = lean_usize_of_nat(v___x_325_);
v___x_334_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_untrustedAxioms_spec__1(v_axioms_323_, v___x_332_, v___x_333_, v___x_326_);
return v___x_334_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_untrustedAxioms___boxed(lean_object* v_axioms_335_){
_start:
{
lean_object* v_res_336_; 
v_res_336_ = l_Lean_Turbo_Engine_untrustedAxioms(v_axioms_335_);
lean_dec_ref(v_axioms_335_);
return v_res_336_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_CollectAxioms(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment = _init_l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment();
lean_mark_persistent(l___private_Lean_Turbo_Engine_Axioms_0__Lean_Turbo_Engine_instMonadEnvStateMEnvironment);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Util_CollectAxioms(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Axioms(builtin);
}
#ifdef __cplusplus
}
#endif
