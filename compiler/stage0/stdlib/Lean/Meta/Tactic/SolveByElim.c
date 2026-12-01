// Lean compiler output
// Module: Lean.Meta.Tactic.SolveByElim
// Imports: public import Init.Data.Sum public import Lean.LabelAttribute public import Lean.Meta.AbstractMVars public import Lean.Meta.CollectMVars public import Lean.Meta.Tactic.Backtrack public import Lean.Meta.Tactic.Constructor public import Lean.Meta.Tactic.Repeat public import Lean.Meta.Tactic.Symm public import Lean.Elab.Term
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
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t l_Lean_LocalDecl_isImplementationDetail(lean_object*);
lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Term_TermElabM_run___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Expr_mvar___override(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_synthInstance(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_io_get_num_heartbeats();
double lean_float_of_nat(lean_object*);
extern lean_object* l_Lean_trace_profiler;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
double lean_float_sub(double, double);
uint8_t lean_float_decLt(double, double);
extern lean_object* l_Lean_trace_profiler_useHeartbeats;
extern lean_object* l_Lean_trace_profiler_threshold;
double lean_float_div(double, double);
lean_object* lean_io_mono_nanos_now();
lean_object* l_Lean_MVarId_constructor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Meta_intro1Core(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_openAbstractMVarsResult(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_getFVarIds(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Meta_abstractMVars(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getMVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_MVarId_getKind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_MetavarKind_isNatural(uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isClass_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_inferInstance(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* l_Lean_MVarId_apply(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_saveState___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_SavedState_restore___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Iterator_ofList___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Iterator_0__Lean_Meta_Iterator_filterMapM___next___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Iterator_head___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Tactic_Backtrack_backtrack(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_exfalso(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_applySymm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Elab_Term_elabTerm(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_Expr_occurs(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_filter___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkConstWithFreshMVarLevels(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_labelled(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__0_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__0_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__0_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__1_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__1_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__1_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__2_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "solveByElim"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__2_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__2_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__0_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__1_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(194, 95, 140, 15, 16, 100, 236, 219)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__2_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(211, 179, 43, 63, 49, 24, 32, 221)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__4_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__4_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__4_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__5_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__4_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__5_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__5_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__6_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__6_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__6_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__7_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__5_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__6_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__7_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__7_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__8_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__7_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__0_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__8_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__8_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__9_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__8_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__1_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(195, 68, 87, 56, 63, 220, 109, 253)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__9_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__9_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__10_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "SolveByElim"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__10_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__10_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__11_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__9_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__10_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(160, 124, 130, 51, 187, 220, 69, 235)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__11_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__11_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__12_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__11_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(217, 20, 184, 114, 46, 152, 175, 216)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__12_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__12_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__13_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__12_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__6_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(188, 70, 43, 38, 54, 221, 118, 88)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__13_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__13_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__14_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__13_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__0_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(192, 139, 182, 61, 70, 53, 35, 134)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__14_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__14_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__15_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__14_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__10_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(95, 96, 167, 3, 193, 174, 170, 84)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__15_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__15_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__16_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__16_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__16_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__17_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__15_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__16_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(126, 99, 190, 156, 65, 10, 108, 224)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__17_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__17_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__18_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__18_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__18_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__19_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__17_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__18_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(159, 198, 193, 11, 27, 150, 253, 151)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__19_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__19_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__20_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__19_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__6_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(82, 168, 148, 157, 214, 227, 227, 54)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__20_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__20_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__21_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__20_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__0_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(198, 34, 196, 227, 75, 22, 166, 56)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__21_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__21_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__22_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__21_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__1_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(91, 42, 156, 241, 147, 248, 49, 222)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__22_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__22_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__23_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__22_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__10_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(24, 159, 244, 240, 243, 215, 3, 224)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__23_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__23_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__24_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__23_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)(((size_t)(1979843508) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(137, 117, 78, 143, 26, 177, 227, 197)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__24_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__24_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__25_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__25_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__25_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__26_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__24_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__25_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(26, 86, 236, 87, 154, 213, 60, 227)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__26_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__26_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__27_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__27_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__27_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__28_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__26_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__27_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(102, 78, 242, 178, 10, 32, 62, 13)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__28_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__28_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__29_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__28_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(167, 116, 242, 130, 86, 112, 31, 67)}};
static const lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__29_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__29_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2____boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "trying to apply: "};
static const lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__6(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__5(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__5___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__0;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<exception thrown while producing trace node message>"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__1 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__1_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__2;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__1_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyFirst(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyFirst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_accept___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_accept___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_accept(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_intros(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter(lean_object*);
static const lean_ctor_object l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 1, 0, 1, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter(lean_object*);
static const lean_ctor_object l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "failed"};
static const lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_processOptions(lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_elabContextLemmas_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_elabContextLemmas_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_SolveByElim_elabContextLemmas___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_SolveByElim_elabContextLemmas___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_SolveByElim_elabContextLemmas___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_elabContextLemmas___closed__0_value;
static const lean_array_object l_Lean_Meta_SolveByElim_elabContextLemmas___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___closed__1 = (const lean_object*)&l_Lean_Meta_SolveByElim_elabContextLemmas___closed__1_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_elabContextLemmas___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*8 + 16, .m_other = 8, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_SolveByElim_elabContextLemmas___closed__0_value),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_SolveByElim_elabContextLemmas___closed__1_value),LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 1, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(1, 0, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___closed__2 = (const lean_object*)&l_Lean_Meta_SolveByElim_elabContextLemmas___closed__2_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_elabContextLemmas___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 0, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___closed__3 = (const lean_object*)&l_Lean_Meta_SolveByElim_elabContextLemmas___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__2(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyLemmasCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyLemmasCached___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyFirstLemmaCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyFirstLemmaCached___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyLemmas(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyLemmas___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyFirstLemma(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyFirstLemma___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Meta_Tactic_Repeat_0__Lean_Meta_repeat_x27Core_go___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Repeat_0__Lean_Meta_repeat_x27Core_go___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Repeat_0__Lean_Meta_repeat_x27Core_go___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__0 = (const lean_object*)&l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "`repeat1'` made no progress"};
static const lean_object* l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__0 = (const lean_object*)&l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 32, .m_data = "⏮️ starting over using `exfalso`"};
static const lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_SolveByElim_solveByElimWith___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_solveByElimWith___closed__0_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_solveByElimWith___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElimWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_SolveByElim_solveByElim___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_SolveByElim_solveByElim___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_solveByElim___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapM_loop___at___00Lean_Meta_SolveByElim_saturateSymm_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapM_loop___at___00Lean_Meta_SolveByElim_saturateSymm_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_saturateSymm(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_saturateSymm___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0___closed__0 = (const lean_object*)&l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_applyRules___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_applyRules___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_applyRules(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_applyRules___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_mkAssumptionSet_elab_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_mkAssumptionSet_elab_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__1(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3___redArg(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__4___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__2(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "It doesn't make sense to remove local hypotheses when using `only` without `*`."};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__0 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__0_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__1;
static const lean_string_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rfl"};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__2 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__2_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__3;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__2_value),LEAN_SCALAR_PTR_LITERAL(77, 42, 253, 71, 61, 132, 173, 240)}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__4 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__4_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__5 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__5_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__6 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__6_value;
static const lean_string_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "trivial"};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__7 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__7_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__8;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__7_value),LEAN_SCALAR_PTR_LITERAL(16, 215, 57, 166, 49, 41, 228, 20)}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__9 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__9_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__10 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__10_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__11 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__11_value;
static const lean_string_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "congrFun"};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__12 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__12_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__13;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__12_value),LEAN_SCALAR_PTR_LITERAL(63, 110, 174, 29, 249, 91, 125, 152)}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__14 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__14_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__15 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__15_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__16 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__16_value;
static const lean_string_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "congrArg"};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__17 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__17_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__18;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__17_value),LEAN_SCALAR_PTR_LITERAL(188, 17, 22, 243, 206, 91, 171, 36)}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__19 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__19_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__19_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__20 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__20_value;
static const lean_ctor_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__20_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__21 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__21_value;
static const lean_array_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__22 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__22_value;
static const lean_string_object l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "It doesn't make sense to use `*` without `only`."};
static const lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__23 = (const lean_object*)&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__23_value;
static lean_once_cell_t l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__24;
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_73_; uint8_t v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_73_ = ((lean_object*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_));
v___x_74_ = 0;
v___x_75_ = ((lean_object*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__29_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_));
v___x_76_ = l_Lean_registerTraceClass(v___x_73_, v___x_74_, v___x_75_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2____boxed(lean_object* v_a_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_();
return v_res_78_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_79_ = lean_unsigned_to_nat(32u);
v___x_80_ = lean_mk_empty_array_with_capacity(v___x_79_);
v___x_81_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_81_, 0, v___x_80_);
return v___x_81_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__1(void){
_start:
{
size_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_82_ = ((size_t)5ULL);
v___x_83_ = lean_unsigned_to_nat(0u);
v___x_84_ = lean_unsigned_to_nat(32u);
v___x_85_ = lean_mk_empty_array_with_capacity(v___x_84_);
v___x_86_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__0);
v___x_87_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_87_, 0, v___x_86_);
lean_ctor_set(v___x_87_, 1, v___x_85_);
lean_ctor_set(v___x_87_, 2, v___x_83_);
lean_ctor_set(v___x_87_, 3, v___x_83_);
lean_ctor_set_usize(v___x_87_, 4, v___x_82_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg(lean_object* v___y_88_){
_start:
{
lean_object* v___x_90_; lean_object* v_traceState_91_; lean_object* v_traces_92_; lean_object* v___x_93_; lean_object* v_traceState_94_; lean_object* v_env_95_; lean_object* v_nextMacroScope_96_; lean_object* v_ngen_97_; lean_object* v_auxDeclNGen_98_; lean_object* v_cache_99_; lean_object* v_messages_100_; lean_object* v_infoState_101_; lean_object* v_snapshotTasks_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_121_; 
v___x_90_ = lean_st_ref_get(v___y_88_);
v_traceState_91_ = lean_ctor_get(v___x_90_, 4);
lean_inc_ref(v_traceState_91_);
lean_dec(v___x_90_);
v_traces_92_ = lean_ctor_get(v_traceState_91_, 0);
lean_inc_ref(v_traces_92_);
lean_dec_ref(v_traceState_91_);
v___x_93_ = lean_st_ref_take(v___y_88_);
v_traceState_94_ = lean_ctor_get(v___x_93_, 4);
v_env_95_ = lean_ctor_get(v___x_93_, 0);
v_nextMacroScope_96_ = lean_ctor_get(v___x_93_, 1);
v_ngen_97_ = lean_ctor_get(v___x_93_, 2);
v_auxDeclNGen_98_ = lean_ctor_get(v___x_93_, 3);
v_cache_99_ = lean_ctor_get(v___x_93_, 5);
v_messages_100_ = lean_ctor_get(v___x_93_, 6);
v_infoState_101_ = lean_ctor_get(v___x_93_, 7);
v_snapshotTasks_102_ = lean_ctor_get(v___x_93_, 8);
v_isSharedCheck_121_ = !lean_is_exclusive(v___x_93_);
if (v_isSharedCheck_121_ == 0)
{
v___x_104_ = v___x_93_;
v_isShared_105_ = v_isSharedCheck_121_;
goto v_resetjp_103_;
}
else
{
lean_inc(v_snapshotTasks_102_);
lean_inc(v_infoState_101_);
lean_inc(v_messages_100_);
lean_inc(v_cache_99_);
lean_inc(v_traceState_94_);
lean_inc(v_auxDeclNGen_98_);
lean_inc(v_ngen_97_);
lean_inc(v_nextMacroScope_96_);
lean_inc(v_env_95_);
lean_dec(v___x_93_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_121_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
uint64_t v_tid_106_; lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_119_; 
v_tid_106_ = lean_ctor_get_uint64(v_traceState_94_, sizeof(void*)*1);
v_isSharedCheck_119_ = !lean_is_exclusive(v_traceState_94_);
if (v_isSharedCheck_119_ == 0)
{
lean_object* v_unused_120_; 
v_unused_120_ = lean_ctor_get(v_traceState_94_, 0);
lean_dec(v_unused_120_);
v___x_108_ = v_traceState_94_;
v_isShared_109_ = v_isSharedCheck_119_;
goto v_resetjp_107_;
}
else
{
lean_dec(v_traceState_94_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_119_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
lean_object* v___x_110_; lean_object* v___x_112_; 
v___x_110_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___closed__1);
if (v_isShared_109_ == 0)
{
lean_ctor_set(v___x_108_, 0, v___x_110_);
v___x_112_ = v___x_108_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_118_; 
v_reuseFailAlloc_118_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_118_, 0, v___x_110_);
lean_ctor_set_uint64(v_reuseFailAlloc_118_, sizeof(void*)*1, v_tid_106_);
v___x_112_ = v_reuseFailAlloc_118_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
lean_object* v___x_114_; 
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 4, v___x_112_);
v___x_114_ = v___x_104_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v_env_95_);
lean_ctor_set(v_reuseFailAlloc_117_, 1, v_nextMacroScope_96_);
lean_ctor_set(v_reuseFailAlloc_117_, 2, v_ngen_97_);
lean_ctor_set(v_reuseFailAlloc_117_, 3, v_auxDeclNGen_98_);
lean_ctor_set(v_reuseFailAlloc_117_, 4, v___x_112_);
lean_ctor_set(v_reuseFailAlloc_117_, 5, v_cache_99_);
lean_ctor_set(v_reuseFailAlloc_117_, 6, v_messages_100_);
lean_ctor_set(v_reuseFailAlloc_117_, 7, v_infoState_101_);
lean_ctor_set(v_reuseFailAlloc_117_, 8, v_snapshotTasks_102_);
v___x_114_ = v_reuseFailAlloc_117_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = lean_st_ref_put(v___y_88_, v___x_114_);
v___x_116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_116_, 0, v_traces_92_);
return v___x_116_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg___boxed(lean_object* v___y_122_, lean_object* v___y_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg(v___y_122_);
lean_dec(v___y_122_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0(lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_, lean_object* v___y_128_){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg(v___y_128_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___boxed(lean_object* v___y_131_, lean_object* v___y_132_, lean_object* v___y_133_, lean_object* v___y_134_, lean_object* v___y_135_){
_start:
{
lean_object* v_res_136_; 
v_res_136_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0(v___y_131_, v___y_132_, v___y_133_, v___y_134_);
lean_dec(v___y_134_);
lean_dec_ref(v___y_133_);
lean_dec(v___y_132_);
lean_dec_ref(v___y_131_);
return v_res_136_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1(lean_object* v_opts_137_, lean_object* v_opt_138_){
_start:
{
lean_object* v_name_139_; lean_object* v_defValue_140_; lean_object* v_map_141_; lean_object* v___x_142_; 
v_name_139_ = lean_ctor_get(v_opt_138_, 0);
v_defValue_140_ = lean_ctor_get(v_opt_138_, 1);
v_map_141_ = lean_ctor_get(v_opts_137_, 0);
v___x_142_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_141_, v_name_139_);
if (lean_obj_tag(v___x_142_) == 0)
{
uint8_t v___x_143_; 
v___x_143_ = lean_unbox(v_defValue_140_);
return v___x_143_;
}
else
{
lean_object* v_val_144_; 
v_val_144_ = lean_ctor_get(v___x_142_, 0);
lean_inc(v_val_144_);
lean_dec_ref_known(v___x_142_, 1);
if (lean_obj_tag(v_val_144_) == 1)
{
uint8_t v_v_145_; 
v_v_145_ = lean_ctor_get_uint8(v_val_144_, 0);
lean_dec_ref_known(v_val_144_, 0);
return v_v_145_;
}
else
{
uint8_t v___x_146_; 
lean_dec(v_val_144_);
v___x_146_ = lean_unbox(v_defValue_140_);
return v___x_146_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1___boxed(lean_object* v_opts_147_, lean_object* v_opt_148_){
_start:
{
uint8_t v_res_149_; lean_object* v_r_150_; 
v_res_149_ = l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1(v_opts_147_, v_opt_148_);
lean_dec_ref(v_opt_148_);
lean_dec_ref(v_opts_147_);
v_r_150_ = lean_box(v_res_149_);
return v_r_150_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(lean_object* v_mvarId_151_, lean_object* v_x_152_, lean_object* v___y_153_, lean_object* v___y_154_, lean_object* v___y_155_, lean_object* v___y_156_){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_151_, v_x_152_, v___y_153_, v___y_154_, v___y_155_, v___y_156_);
if (lean_obj_tag(v___x_158_) == 0)
{
lean_object* v_a_159_; lean_object* v___x_161_; uint8_t v_isShared_162_; uint8_t v_isSharedCheck_166_; 
v_a_159_ = lean_ctor_get(v___x_158_, 0);
v_isSharedCheck_166_ = !lean_is_exclusive(v___x_158_);
if (v_isSharedCheck_166_ == 0)
{
v___x_161_ = v___x_158_;
v_isShared_162_ = v_isSharedCheck_166_;
goto v_resetjp_160_;
}
else
{
lean_inc(v_a_159_);
lean_dec(v___x_158_);
v___x_161_ = lean_box(0);
v_isShared_162_ = v_isSharedCheck_166_;
goto v_resetjp_160_;
}
v_resetjp_160_:
{
lean_object* v___x_164_; 
if (v_isShared_162_ == 0)
{
v___x_164_ = v___x_161_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_165_; 
v_reuseFailAlloc_165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_165_, 0, v_a_159_);
v___x_164_ = v_reuseFailAlloc_165_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
return v___x_164_;
}
}
}
else
{
lean_object* v_a_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_174_; 
v_a_167_ = lean_ctor_get(v___x_158_, 0);
v_isSharedCheck_174_ = !lean_is_exclusive(v___x_158_);
if (v_isSharedCheck_174_ == 0)
{
v___x_169_ = v___x_158_;
v_isShared_170_ = v_isSharedCheck_174_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_a_167_);
lean_dec(v___x_158_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_174_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
lean_object* v___x_172_; 
if (v_isShared_170_ == 0)
{
v___x_172_ = v___x_169_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v_a_167_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg___boxed(lean_object* v_mvarId_175_, lean_object* v_x_176_, lean_object* v___y_177_, lean_object* v___y_178_, lean_object* v___y_179_, lean_object* v___y_180_, lean_object* v___y_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(v_mvarId_175_, v_x_176_, v___y_177_, v___y_178_, v___y_179_, v___y_180_);
lean_dec(v___y_180_);
lean_dec_ref(v___y_179_);
lean_dec(v___y_178_);
lean_dec_ref(v___y_177_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2(lean_object* v_00_u03b1_183_, lean_object* v_mvarId_184_, lean_object* v_x_185_, lean_object* v___y_186_, lean_object* v___y_187_, lean_object* v___y_188_, lean_object* v___y_189_){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(v_mvarId_184_, v_x_185_, v___y_186_, v___y_187_, v___y_188_, v___y_189_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___boxed(lean_object* v_00_u03b1_192_, lean_object* v_mvarId_193_, lean_object* v_x_194_, lean_object* v___y_195_, lean_object* v___y_196_, lean_object* v___y_197_, lean_object* v___y_198_, lean_object* v___y_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2(v_00_u03b1_192_, v_mvarId_193_, v_x_194_, v___y_195_, v___y_196_, v___y_197_, v___y_198_);
lean_dec(v___y_198_);
lean_dec_ref(v___y_197_);
lean_dec(v___y_196_);
lean_dec_ref(v___y_195_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___redArg(lean_object* v_x_201_, lean_object* v___y_202_, lean_object* v___y_203_, lean_object* v___y_204_, lean_object* v___y_205_){
_start:
{
lean_object* v___x_207_; 
v___x_207_ = l_Lean_Meta_saveState___redArg(v___y_203_, v___y_205_);
if (lean_obj_tag(v___x_207_) == 0)
{
lean_object* v_a_208_; lean_object* v___x_209_; 
v_a_208_ = lean_ctor_get(v___x_207_, 0);
lean_inc(v_a_208_);
lean_dec_ref_known(v___x_207_, 1);
lean_inc(v___y_205_);
lean_inc_ref(v___y_204_);
lean_inc(v___y_203_);
lean_inc_ref(v___y_202_);
v___x_209_ = lean_apply_5(v_x_201_, v___y_202_, v___y_203_, v___y_204_, v___y_205_, lean_box(0));
if (lean_obj_tag(v___x_209_) == 0)
{
lean_object* v_a_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_218_; 
lean_dec(v_a_208_);
v_a_210_ = lean_ctor_get(v___x_209_, 0);
v_isSharedCheck_218_ = !lean_is_exclusive(v___x_209_);
if (v_isSharedCheck_218_ == 0)
{
v___x_212_ = v___x_209_;
v_isShared_213_ = v_isSharedCheck_218_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_a_210_);
lean_dec(v___x_209_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_218_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v___x_214_; lean_object* v___x_216_; 
v___x_214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_214_, 0, v_a_210_);
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 0, v___x_214_);
v___x_216_ = v___x_212_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v___x_214_);
v___x_216_ = v_reuseFailAlloc_217_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
return v___x_216_;
}
}
}
else
{
lean_object* v_a_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_248_; 
v_a_219_ = lean_ctor_get(v___x_209_, 0);
v_isSharedCheck_248_ = !lean_is_exclusive(v___x_209_);
if (v_isSharedCheck_248_ == 0)
{
v___x_221_ = v___x_209_;
v_isShared_222_ = v_isSharedCheck_248_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_a_219_);
lean_dec(v___x_209_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_248_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
uint8_t v___y_224_; uint8_t v___x_246_; 
v___x_246_ = l_Lean_Exception_isInterrupt(v_a_219_);
if (v___x_246_ == 0)
{
uint8_t v___x_247_; 
lean_inc(v_a_219_);
v___x_247_ = l_Lean_Exception_isRuntime(v_a_219_);
v___y_224_ = v___x_247_;
goto v___jp_223_;
}
else
{
v___y_224_ = v___x_246_;
goto v___jp_223_;
}
v___jp_223_:
{
if (v___y_224_ == 0)
{
lean_object* v___x_225_; 
lean_del_object(v___x_221_);
lean_dec(v_a_219_);
v___x_225_ = l_Lean_Meta_SavedState_restore___redArg(v_a_208_, v___y_203_, v___y_205_);
lean_dec(v_a_208_);
if (lean_obj_tag(v___x_225_) == 0)
{
lean_object* v___x_227_; uint8_t v_isShared_228_; uint8_t v_isSharedCheck_233_; 
v_isSharedCheck_233_ = !lean_is_exclusive(v___x_225_);
if (v_isSharedCheck_233_ == 0)
{
lean_object* v_unused_234_; 
v_unused_234_ = lean_ctor_get(v___x_225_, 0);
lean_dec(v_unused_234_);
v___x_227_ = v___x_225_;
v_isShared_228_ = v_isSharedCheck_233_;
goto v_resetjp_226_;
}
else
{
lean_dec(v___x_225_);
v___x_227_ = lean_box(0);
v_isShared_228_ = v_isSharedCheck_233_;
goto v_resetjp_226_;
}
v_resetjp_226_:
{
lean_object* v___x_229_; lean_object* v___x_231_; 
v___x_229_ = lean_box(0);
if (v_isShared_228_ == 0)
{
lean_ctor_set(v___x_227_, 0, v___x_229_);
v___x_231_ = v___x_227_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v___x_229_);
v___x_231_ = v_reuseFailAlloc_232_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
return v___x_231_;
}
}
}
else
{
lean_object* v_a_235_; lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_242_; 
v_a_235_ = lean_ctor_get(v___x_225_, 0);
v_isSharedCheck_242_ = !lean_is_exclusive(v___x_225_);
if (v_isSharedCheck_242_ == 0)
{
v___x_237_ = v___x_225_;
v_isShared_238_ = v_isSharedCheck_242_;
goto v_resetjp_236_;
}
else
{
lean_inc(v_a_235_);
lean_dec(v___x_225_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_242_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
lean_object* v___x_240_; 
if (v_isShared_238_ == 0)
{
v___x_240_ = v___x_237_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v_a_235_);
v___x_240_ = v_reuseFailAlloc_241_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
return v___x_240_;
}
}
}
}
else
{
lean_object* v___x_244_; 
lean_dec(v_a_208_);
if (v_isShared_222_ == 0)
{
v___x_244_ = v___x_221_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v_a_219_);
v___x_244_ = v_reuseFailAlloc_245_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
return v___x_244_;
}
}
}
}
}
}
else
{
lean_object* v_a_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_256_; 
lean_dec_ref(v_x_201_);
v_a_249_ = lean_ctor_get(v___x_207_, 0);
v_isSharedCheck_256_ = !lean_is_exclusive(v___x_207_);
if (v_isSharedCheck_256_ == 0)
{
v___x_251_ = v___x_207_;
v_isShared_252_ = v_isSharedCheck_256_;
goto v_resetjp_250_;
}
else
{
lean_inc(v_a_249_);
lean_dec(v___x_207_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_256_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___x_254_; 
if (v_isShared_252_ == 0)
{
v___x_254_ = v___x_251_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v_a_249_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___redArg___boxed(lean_object* v_x_257_, lean_object* v___y_258_, lean_object* v___y_259_, lean_object* v___y_260_, lean_object* v___y_261_, lean_object* v___y_262_){
_start:
{
lean_object* v_res_263_; 
v_res_263_ = l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___redArg(v_x_257_, v___y_258_, v___y_259_, v___y_260_, v___y_261_);
lean_dec(v___y_261_);
lean_dec_ref(v___y_260_);
lean_dec(v___y_259_);
lean_dec_ref(v___y_258_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7(lean_object* v_00_u03b1_264_, lean_object* v_x_265_, lean_object* v___y_266_, lean_object* v___y_267_, lean_object* v___y_268_, lean_object* v___y_269_){
_start:
{
lean_object* v___x_271_; 
v___x_271_ = l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___redArg(v_x_265_, v___y_266_, v___y_267_, v___y_268_, v___y_269_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___boxed(lean_object* v_00_u03b1_272_, lean_object* v_x_273_, lean_object* v___y_274_, lean_object* v___y_275_, lean_object* v___y_276_, lean_object* v___y_277_, lean_object* v___y_278_){
_start:
{
lean_object* v_res_279_; 
v_res_279_ = l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7(v_00_u03b1_272_, v_x_273_, v___y_274_, v___y_275_, v___y_276_, v___y_277_);
lean_dec(v___y_277_);
lean_dec_ref(v___y_276_);
lean_dec(v___y_275_);
lean_dec_ref(v___y_274_);
return v_res_279_;
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_281_ = ((lean_object*)(l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__0));
v___x_282_ = l_Lean_stringToMessageData(v___x_281_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0(lean_object* v_e_283_, lean_object* v_x_284_, lean_object* v___y_285_, lean_object* v___y_286_, lean_object* v___y_287_, lean_object* v___y_288_){
_start:
{
lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
v___x_290_ = lean_obj_once(&l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__1, &l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__1_once, _init_l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___closed__1);
v___x_291_ = l_Lean_MessageData_ofExpr(v_e_283_);
v___x_292_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_292_, 0, v___x_290_);
lean_ctor_set(v___x_292_, 1, v___x_291_);
v___x_293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___boxed(lean_object* v_e_294_, lean_object* v_x_295_, lean_object* v___y_296_, lean_object* v___y_297_, lean_object* v___y_298_, lean_object* v___y_299_, lean_object* v___y_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0(v_e_294_, v_x_295_, v___y_296_, v___y_297_, v___y_298_, v___y_299_);
lean_dec(v___y_299_);
lean_dec_ref(v___y_298_);
lean_dec(v___y_297_);
lean_dec_ref(v___y_296_);
lean_dec_ref(v_x_295_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___lam__0(lean_object* v_head_302_, lean_object* v___y_303_, lean_object* v___y_304_, lean_object* v___y_305_, lean_object* v___y_306_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = l_Lean_MVarId_getType(v_head_302_, v___y_303_, v___y_304_, v___y_305_, v___y_306_);
if (lean_obj_tag(v___x_308_) == 0)
{
lean_object* v_a_309_; lean_object* v___x_310_; 
v_a_309_ = lean_ctor_get(v___x_308_, 0);
lean_inc(v_a_309_);
lean_dec_ref_known(v___x_308_, 1);
v___x_310_ = l_Lean_Meta_isClass_x3f(v_a_309_, v___y_303_, v___y_304_, v___y_305_, v___y_306_);
return v___x_310_;
}
else
{
lean_object* v_a_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_318_; 
v_a_311_ = lean_ctor_get(v___x_308_, 0);
v_isSharedCheck_318_ = !lean_is_exclusive(v___x_308_);
if (v_isSharedCheck_318_ == 0)
{
v___x_313_ = v___x_308_;
v_isShared_314_ = v_isSharedCheck_318_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_a_311_);
lean_dec(v___x_308_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_318_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
lean_object* v___x_316_; 
if (v_isShared_314_ == 0)
{
v___x_316_ = v___x_313_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v_a_311_);
v___x_316_ = v_reuseFailAlloc_317_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
return v___x_316_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___lam__0___boxed(lean_object* v_head_319_, lean_object* v___y_320_, lean_object* v___y_321_, lean_object* v___y_322_, lean_object* v___y_323_, lean_object* v___y_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___lam__0(v_head_319_, v___y_320_, v___y_321_, v___y_322_, v___y_323_);
lean_dec(v___y_323_);
lean_dec_ref(v___y_322_);
lean_dec(v___y_321_);
lean_dec_ref(v___y_320_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4(uint8_t v___x_326_, uint8_t v___x_327_, lean_object* v_x_328_, lean_object* v_x_329_, lean_object* v___y_330_, lean_object* v___y_331_, lean_object* v___y_332_, lean_object* v___y_333_){
_start:
{
if (lean_obj_tag(v_x_328_) == 0)
{
lean_object* v___x_335_; 
v___x_335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_335_, 0, v_x_329_);
return v___x_335_;
}
else
{
lean_object* v_head_336_; lean_object* v_tail_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_373_; 
v_head_336_ = lean_ctor_get(v_x_328_, 0);
v_tail_337_ = lean_ctor_get(v_x_328_, 1);
v_isSharedCheck_373_ = !lean_is_exclusive(v_x_328_);
if (v_isSharedCheck_373_ == 0)
{
v___x_339_ = v_x_328_;
v_isShared_340_ = v_isSharedCheck_373_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_tail_337_);
lean_inc(v_head_336_);
lean_dec(v_x_328_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_373_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
uint8_t v_a_342_; lean_object* v___f_348_; lean_object* v___x_349_; 
lean_inc_n(v_head_336_, 2);
v___f_348_ = lean_alloc_closure((void*)(l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___lam__0___boxed), 6, 1);
lean_closure_set(v___f_348_, 0, v_head_336_);
v___x_349_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(v_head_336_, v___f_348_, v___y_330_, v___y_331_, v___y_332_, v___y_333_);
if (lean_obj_tag(v___x_349_) == 0)
{
lean_object* v_a_350_; 
v_a_350_ = lean_ctor_get(v___x_349_, 0);
lean_inc(v_a_350_);
lean_dec_ref_known(v___x_349_, 1);
if (lean_obj_tag(v_a_350_) == 0)
{
v_a_342_ = v___x_326_;
goto v___jp_341_;
}
else
{
lean_dec_ref_known(v_a_350_, 1);
if (v___x_327_ == 0)
{
lean_object* v___x_351_; 
lean_inc(v_head_336_);
v___x_351_ = l_Lean_MVarId_inferInstance(v_head_336_, v___y_330_, v___y_331_, v___y_332_, v___y_333_);
if (lean_obj_tag(v___x_351_) == 0)
{
lean_dec_ref_known(v___x_351_, 1);
lean_del_object(v___x_339_);
lean_dec(v_head_336_);
v_x_328_ = v_tail_337_;
goto _start;
}
else
{
lean_object* v_a_353_; lean_object* v___x_355_; uint8_t v_isShared_356_; uint8_t v_isSharedCheck_364_; 
v_a_353_ = lean_ctor_get(v___x_351_, 0);
v_isSharedCheck_364_ = !lean_is_exclusive(v___x_351_);
if (v_isSharedCheck_364_ == 0)
{
v___x_355_ = v___x_351_;
v_isShared_356_ = v_isSharedCheck_364_;
goto v_resetjp_354_;
}
else
{
lean_inc(v_a_353_);
lean_dec(v___x_351_);
v___x_355_ = lean_box(0);
v_isShared_356_ = v_isSharedCheck_364_;
goto v_resetjp_354_;
}
v_resetjp_354_:
{
uint8_t v___y_358_; uint8_t v___x_362_; 
v___x_362_ = l_Lean_Exception_isInterrupt(v_a_353_);
if (v___x_362_ == 0)
{
uint8_t v___x_363_; 
lean_inc(v_a_353_);
v___x_363_ = l_Lean_Exception_isRuntime(v_a_353_);
v___y_358_ = v___x_363_;
goto v___jp_357_;
}
else
{
v___y_358_ = v___x_362_;
goto v___jp_357_;
}
v___jp_357_:
{
if (v___y_358_ == 0)
{
lean_del_object(v___x_355_);
lean_dec(v_a_353_);
v_a_342_ = v___x_326_;
goto v___jp_341_;
}
else
{
lean_object* v___x_360_; 
lean_del_object(v___x_339_);
lean_dec(v_tail_337_);
lean_dec(v_head_336_);
lean_dec(v_x_329_);
if (v_isShared_356_ == 0)
{
v___x_360_ = v___x_355_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v_a_353_);
v___x_360_ = v_reuseFailAlloc_361_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
return v___x_360_;
}
}
}
}
}
}
else
{
v_a_342_ = v___x_326_;
goto v___jp_341_;
}
}
}
else
{
lean_object* v_a_365_; lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_372_; 
lean_del_object(v___x_339_);
lean_dec(v_tail_337_);
lean_dec(v_head_336_);
lean_dec(v_x_329_);
v_a_365_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_372_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_372_ == 0)
{
v___x_367_ = v___x_349_;
v_isShared_368_ = v_isSharedCheck_372_;
goto v_resetjp_366_;
}
else
{
lean_inc(v_a_365_);
lean_dec(v___x_349_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_372_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
lean_object* v___x_370_; 
if (v_isShared_368_ == 0)
{
v___x_370_ = v___x_367_;
goto v_reusejp_369_;
}
else
{
lean_object* v_reuseFailAlloc_371_; 
v_reuseFailAlloc_371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_371_, 0, v_a_365_);
v___x_370_ = v_reuseFailAlloc_371_;
goto v_reusejp_369_;
}
v_reusejp_369_:
{
return v___x_370_;
}
}
}
v___jp_341_:
{
if (v_a_342_ == 0)
{
lean_del_object(v___x_339_);
lean_dec(v_head_336_);
v_x_328_ = v_tail_337_;
goto _start;
}
else
{
lean_object* v___x_345_; 
if (v_isShared_340_ == 0)
{
lean_ctor_set(v___x_339_, 1, v_x_329_);
v___x_345_ = v___x_339_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_347_; 
v_reuseFailAlloc_347_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_347_, 0, v_head_336_);
lean_ctor_set(v_reuseFailAlloc_347_, 1, v_x_329_);
v___x_345_ = v_reuseFailAlloc_347_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
v_x_328_ = v_tail_337_;
v_x_329_ = v___x_345_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___boxed(lean_object* v___x_374_, lean_object* v___x_375_, lean_object* v_x_376_, lean_object* v_x_377_, lean_object* v___y_378_, lean_object* v___y_379_, lean_object* v___y_380_, lean_object* v___y_381_, lean_object* v___y_382_){
_start:
{
uint8_t v___x_15891__boxed_383_; uint8_t v___x_15892__boxed_384_; lean_object* v_res_385_; 
v___x_15891__boxed_383_ = lean_unbox(v___x_374_);
v___x_15892__boxed_384_ = lean_unbox(v___x_375_);
v_res_385_ = l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4(v___x_15891__boxed_383_, v___x_15892__boxed_384_, v_x_376_, v_x_377_, v___y_378_, v___y_379_, v___y_380_, v___y_381_);
lean_dec(v___y_381_);
lean_dec_ref(v___y_380_);
lean_dec(v___y_379_);
lean_dec_ref(v___y_378_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__6(uint8_t v___x_386_, lean_object* v_x_387_, lean_object* v_x_388_, lean_object* v___y_389_, lean_object* v___y_390_, lean_object* v___y_391_, lean_object* v___y_392_){
_start:
{
if (lean_obj_tag(v_x_387_) == 0)
{
lean_object* v___x_394_; 
v___x_394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_394_, 0, v_x_388_);
return v___x_394_;
}
else
{
lean_object* v_head_395_; lean_object* v_tail_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_430_; 
v_head_395_ = lean_ctor_get(v_x_387_, 0);
v_tail_396_ = lean_ctor_get(v_x_387_, 1);
v_isSharedCheck_430_ = !lean_is_exclusive(v_x_387_);
if (v_isSharedCheck_430_ == 0)
{
v___x_398_ = v_x_387_;
v_isShared_399_ = v_isSharedCheck_430_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_tail_396_);
lean_inc(v_head_395_);
lean_dec(v_x_387_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_430_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v___f_405_; lean_object* v___x_406_; 
lean_inc_n(v_head_395_, 2);
v___f_405_ = lean_alloc_closure((void*)(l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___lam__0___boxed), 6, 1);
lean_closure_set(v___f_405_, 0, v_head_395_);
v___x_406_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(v_head_395_, v___f_405_, v___y_389_, v___y_390_, v___y_391_, v___y_392_);
if (lean_obj_tag(v___x_406_) == 0)
{
lean_object* v_a_407_; 
v_a_407_ = lean_ctor_get(v___x_406_, 0);
lean_inc(v_a_407_);
lean_dec_ref_known(v___x_406_, 1);
if (lean_obj_tag(v_a_407_) == 0)
{
goto v___jp_400_;
}
else
{
lean_object* v___x_408_; 
lean_dec_ref_known(v_a_407_, 1);
lean_inc(v_head_395_);
v___x_408_ = l_Lean_MVarId_inferInstance(v_head_395_, v___y_389_, v___y_390_, v___y_391_, v___y_392_);
if (lean_obj_tag(v___x_408_) == 0)
{
lean_dec_ref_known(v___x_408_, 1);
if (v___x_386_ == 0)
{
lean_del_object(v___x_398_);
lean_dec(v_head_395_);
v_x_387_ = v_tail_396_;
goto _start;
}
else
{
goto v___jp_400_;
}
}
else
{
lean_object* v_a_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_421_; 
v_a_410_ = lean_ctor_get(v___x_408_, 0);
v_isSharedCheck_421_ = !lean_is_exclusive(v___x_408_);
if (v_isSharedCheck_421_ == 0)
{
v___x_412_ = v___x_408_;
v_isShared_413_ = v_isSharedCheck_421_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_a_410_);
lean_dec(v___x_408_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_421_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
uint8_t v___y_415_; uint8_t v___x_419_; 
v___x_419_ = l_Lean_Exception_isInterrupt(v_a_410_);
if (v___x_419_ == 0)
{
uint8_t v___x_420_; 
lean_inc(v_a_410_);
v___x_420_ = l_Lean_Exception_isRuntime(v_a_410_);
v___y_415_ = v___x_420_;
goto v___jp_414_;
}
else
{
v___y_415_ = v___x_419_;
goto v___jp_414_;
}
v___jp_414_:
{
if (v___y_415_ == 0)
{
lean_del_object(v___x_412_);
lean_dec(v_a_410_);
goto v___jp_400_;
}
else
{
lean_object* v___x_417_; 
lean_del_object(v___x_398_);
lean_dec(v_tail_396_);
lean_dec(v_head_395_);
lean_dec(v_x_388_);
if (v_isShared_413_ == 0)
{
v___x_417_ = v___x_412_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_a_410_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
return v___x_417_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_422_; lean_object* v___x_424_; uint8_t v_isShared_425_; uint8_t v_isSharedCheck_429_; 
lean_del_object(v___x_398_);
lean_dec(v_tail_396_);
lean_dec(v_head_395_);
lean_dec(v_x_388_);
v_a_422_ = lean_ctor_get(v___x_406_, 0);
v_isSharedCheck_429_ = !lean_is_exclusive(v___x_406_);
if (v_isSharedCheck_429_ == 0)
{
v___x_424_ = v___x_406_;
v_isShared_425_ = v_isSharedCheck_429_;
goto v_resetjp_423_;
}
else
{
lean_inc(v_a_422_);
lean_dec(v___x_406_);
v___x_424_ = lean_box(0);
v_isShared_425_ = v_isSharedCheck_429_;
goto v_resetjp_423_;
}
v_resetjp_423_:
{
lean_object* v___x_427_; 
if (v_isShared_425_ == 0)
{
v___x_427_ = v___x_424_;
goto v_reusejp_426_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v_a_422_);
v___x_427_ = v_reuseFailAlloc_428_;
goto v_reusejp_426_;
}
v_reusejp_426_:
{
return v___x_427_;
}
}
}
v___jp_400_:
{
lean_object* v___x_402_; 
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 1, v_x_388_);
v___x_402_ = v___x_398_;
goto v_reusejp_401_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v_head_395_);
lean_ctor_set(v_reuseFailAlloc_404_, 1, v_x_388_);
v___x_402_ = v_reuseFailAlloc_404_;
goto v_reusejp_401_;
}
v_reusejp_401_:
{
v_x_387_ = v_tail_396_;
v_x_388_ = v___x_402_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__6___boxed(lean_object* v___x_431_, lean_object* v_x_432_, lean_object* v_x_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_, lean_object* v___y_437_, lean_object* v___y_438_){
_start:
{
uint8_t v___x_15997__boxed_439_; lean_object* v_res_440_; 
v___x_15997__boxed_439_ = lean_unbox(v___x_431_);
v_res_440_ = l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__6(v___x_15997__boxed_439_, v_x_432_, v_x_433_, v___y_434_, v___y_435_, v___y_436_, v___y_437_);
lean_dec(v___y_437_);
lean_dec_ref(v___y_436_);
lean_dec(v___y_435_);
lean_dec_ref(v___y_434_);
return v_res_440_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__5(uint8_t v___x_441_, lean_object* v_x_442_, lean_object* v_x_443_, lean_object* v___y_444_, lean_object* v___y_445_, lean_object* v___y_446_, lean_object* v___y_447_){
_start:
{
if (lean_obj_tag(v_x_442_) == 0)
{
lean_object* v___x_449_; 
v___x_449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_449_, 0, v_x_443_);
return v___x_449_;
}
else
{
lean_object* v_head_450_; lean_object* v_tail_451_; lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_485_; 
v_head_450_ = lean_ctor_get(v_x_442_, 0);
v_tail_451_ = lean_ctor_get(v_x_442_, 1);
v_isSharedCheck_485_ = !lean_is_exclusive(v_x_442_);
if (v_isSharedCheck_485_ == 0)
{
v___x_453_ = v_x_442_;
v_isShared_454_ = v_isSharedCheck_485_;
goto v_resetjp_452_;
}
else
{
lean_inc(v_tail_451_);
lean_inc(v_head_450_);
lean_dec(v_x_442_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_485_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
uint8_t v_a_461_; lean_object* v___y_464_; uint8_t v___y_465_; lean_object* v___f_467_; lean_object* v___x_468_; 
lean_inc_n(v_head_450_, 2);
v___f_467_ = lean_alloc_closure((void*)(l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4___lam__0___boxed), 6, 1);
lean_closure_set(v___f_467_, 0, v_head_450_);
v___x_468_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(v_head_450_, v___f_467_, v___y_444_, v___y_445_, v___y_446_, v___y_447_);
if (lean_obj_tag(v___x_468_) == 0)
{
lean_object* v_a_469_; uint8_t v___y_471_; 
v_a_469_ = lean_ctor_get(v___x_468_, 0);
lean_inc(v_a_469_);
lean_dec_ref_known(v___x_468_, 1);
if (lean_obj_tag(v_a_469_) == 0)
{
if (v___x_441_ == 0)
{
v___y_471_ = v___x_441_;
goto v___jp_470_;
}
else
{
goto v___jp_455_;
}
}
else
{
uint8_t v___x_476_; 
lean_dec_ref_known(v_a_469_, 1);
v___x_476_ = 0;
v___y_471_ = v___x_476_;
goto v___jp_470_;
}
v___jp_470_:
{
lean_object* v___x_472_; 
lean_inc(v_head_450_);
v___x_472_ = l_Lean_MVarId_inferInstance(v_head_450_, v___y_444_, v___y_445_, v___y_446_, v___y_447_);
if (lean_obj_tag(v___x_472_) == 0)
{
lean_dec_ref_known(v___x_472_, 1);
v_a_461_ = v___y_471_;
goto v___jp_460_;
}
else
{
lean_object* v_a_473_; uint8_t v___x_474_; 
v_a_473_ = lean_ctor_get(v___x_472_, 0);
lean_inc(v_a_473_);
lean_dec_ref_known(v___x_472_, 1);
v___x_474_ = l_Lean_Exception_isInterrupt(v_a_473_);
if (v___x_474_ == 0)
{
uint8_t v___x_475_; 
lean_inc(v_a_473_);
v___x_475_ = l_Lean_Exception_isRuntime(v_a_473_);
v___y_464_ = v_a_473_;
v___y_465_ = v___x_475_;
goto v___jp_463_;
}
else
{
v___y_464_ = v_a_473_;
v___y_465_ = v___x_474_;
goto v___jp_463_;
}
}
}
}
else
{
lean_object* v_a_477_; lean_object* v___x_479_; uint8_t v_isShared_480_; uint8_t v_isSharedCheck_484_; 
lean_del_object(v___x_453_);
lean_dec(v_tail_451_);
lean_dec(v_head_450_);
lean_dec(v_x_443_);
v_a_477_ = lean_ctor_get(v___x_468_, 0);
v_isSharedCheck_484_ = !lean_is_exclusive(v___x_468_);
if (v_isSharedCheck_484_ == 0)
{
v___x_479_ = v___x_468_;
v_isShared_480_ = v_isSharedCheck_484_;
goto v_resetjp_478_;
}
else
{
lean_inc(v_a_477_);
lean_dec(v___x_468_);
v___x_479_ = lean_box(0);
v_isShared_480_ = v_isSharedCheck_484_;
goto v_resetjp_478_;
}
v_resetjp_478_:
{
lean_object* v___x_482_; 
if (v_isShared_480_ == 0)
{
v___x_482_ = v___x_479_;
goto v_reusejp_481_;
}
else
{
lean_object* v_reuseFailAlloc_483_; 
v_reuseFailAlloc_483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_483_, 0, v_a_477_);
v___x_482_ = v_reuseFailAlloc_483_;
goto v_reusejp_481_;
}
v_reusejp_481_:
{
return v___x_482_;
}
}
}
v___jp_455_:
{
lean_object* v___x_457_; 
if (v_isShared_454_ == 0)
{
lean_ctor_set(v___x_453_, 1, v_x_443_);
v___x_457_ = v___x_453_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_head_450_);
lean_ctor_set(v_reuseFailAlloc_459_, 1, v_x_443_);
v___x_457_ = v_reuseFailAlloc_459_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
v_x_442_ = v_tail_451_;
v_x_443_ = v___x_457_;
goto _start;
}
}
v___jp_460_:
{
if (v_a_461_ == 0)
{
lean_del_object(v___x_453_);
lean_dec(v_head_450_);
v_x_442_ = v_tail_451_;
goto _start;
}
else
{
goto v___jp_455_;
}
}
v___jp_463_:
{
if (v___y_465_ == 0)
{
lean_dec_ref(v___y_464_);
v_a_461_ = v___x_441_;
goto v___jp_460_;
}
else
{
lean_object* v___x_466_; 
lean_del_object(v___x_453_);
lean_dec(v_tail_451_);
lean_dec(v_head_450_);
lean_dec(v_x_443_);
v___x_466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_466_, 0, v___y_464_);
return v___x_466_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__5___boxed(lean_object* v___x_486_, lean_object* v_x_487_, lean_object* v_x_488_, lean_object* v___y_489_, lean_object* v___y_490_, lean_object* v___y_491_, lean_object* v___y_492_, lean_object* v___y_493_){
_start:
{
uint8_t v___x_16096__boxed_494_; lean_object* v_res_495_; 
v___x_16096__boxed_494_ = lean_unbox(v___x_486_);
v_res_495_ = l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__5(v___x_16096__boxed_494_, v_x_487_, v_x_488_, v___y_489_, v___y_490_, v___y_491_, v___y_492_);
lean_dec(v___y_492_);
lean_dec_ref(v___y_491_);
lean_dec(v___y_490_);
lean_dec_ref(v___y_489_);
return v_res_495_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__6(lean_object* v_msgData_496_, lean_object* v___y_497_, lean_object* v___y_498_, lean_object* v___y_499_, lean_object* v___y_500_){
_start:
{
lean_object* v___x_502_; lean_object* v_env_503_; lean_object* v___x_504_; lean_object* v_toCold_505_; lean_object* v_mctx_506_; lean_object* v_lctx_507_; lean_object* v_options_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_502_ = lean_st_ref_get(v___y_500_);
v_env_503_ = lean_ctor_get(v___x_502_, 0);
lean_inc_ref(v_env_503_);
lean_dec(v___x_502_);
v___x_504_ = lean_st_ref_get(v___y_498_);
v_toCold_505_ = lean_ctor_get(v___y_499_, 0);
v_mctx_506_ = lean_ctor_get(v___x_504_, 0);
lean_inc_ref(v_mctx_506_);
lean_dec(v___x_504_);
v_lctx_507_ = lean_ctor_get(v___y_497_, 2);
v_options_508_ = lean_ctor_get(v_toCold_505_, 2);
lean_inc_ref(v_options_508_);
lean_inc_ref(v_lctx_507_);
v___x_509_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_509_, 0, v_env_503_);
lean_ctor_set(v___x_509_, 1, v_mctx_506_);
lean_ctor_set(v___x_509_, 2, v_lctx_507_);
lean_ctor_set(v___x_509_, 3, v_options_508_);
v___x_510_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_510_, 0, v___x_509_);
lean_ctor_set(v___x_510_, 1, v_msgData_496_);
v___x_511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_511_, 0, v___x_510_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__6___boxed(lean_object* v_msgData_512_, lean_object* v___y_513_, lean_object* v___y_514_, lean_object* v___y_515_, lean_object* v___y_516_, lean_object* v___y_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = l_Lean_addMessageContextFull___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__6(v_msgData_512_, v___y_513_, v___y_514_, v___y_515_, v___y_516_);
lean_dec(v___y_516_);
lean_dec_ref(v___y_515_);
lean_dec(v___y_514_);
lean_dec_ref(v___y_513_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__5(size_t v_sz_519_, size_t v_i_520_, lean_object* v_bs_521_){
_start:
{
uint8_t v___x_522_; 
v___x_522_ = lean_usize_dec_lt(v_i_520_, v_sz_519_);
if (v___x_522_ == 0)
{
return v_bs_521_;
}
else
{
lean_object* v_v_523_; lean_object* v_msg_524_; lean_object* v___x_525_; lean_object* v_bs_x27_526_; size_t v___x_527_; size_t v___x_528_; lean_object* v___x_529_; 
v_v_523_ = lean_array_uget_borrowed(v_bs_521_, v_i_520_);
v_msg_524_ = lean_ctor_get(v_v_523_, 1);
lean_inc_ref(v_msg_524_);
v___x_525_ = lean_unsigned_to_nat(0u);
v_bs_x27_526_ = lean_array_uset(v_bs_521_, v_i_520_, v___x_525_);
v___x_527_ = ((size_t)1ULL);
v___x_528_ = lean_usize_add(v_i_520_, v___x_527_);
v___x_529_ = lean_array_uset(v_bs_x27_526_, v_i_520_, v_msg_524_);
v_i_520_ = v___x_528_;
v_bs_521_ = v___x_529_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__5___boxed(lean_object* v_sz_531_, lean_object* v_i_532_, lean_object* v_bs_533_){
_start:
{
size_t v_sz_boxed_534_; size_t v_i_boxed_535_; lean_object* v_res_536_; 
v_sz_boxed_534_ = lean_unbox_usize(v_sz_531_);
lean_dec(v_sz_531_);
v_i_boxed_535_ = lean_unbox_usize(v_i_532_);
lean_dec(v_i_532_);
v_res_536_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__5(v_sz_boxed_534_, v_i_boxed_535_, v_bs_533_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3(lean_object* v_oldTraces_537_, lean_object* v_data_538_, lean_object* v_ref_539_, lean_object* v_msg_540_, lean_object* v___y_541_, lean_object* v___y_542_, lean_object* v___y_543_, lean_object* v___y_544_){
_start:
{
lean_object* v_toCold_546_; lean_object* v_currRecDepth_547_; lean_object* v_ref_548_; uint8_t v_diag_549_; uint8_t v_suppressElabErrors_550_; lean_object* v_ref_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v_traceState_554_; lean_object* v_traces_555_; lean_object* v___x_556_; size_t v_sz_557_; size_t v___x_558_; lean_object* v___x_559_; lean_object* v_msg_560_; lean_object* v___x_561_; lean_object* v_a_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_599_; 
v_toCold_546_ = lean_ctor_get(v___y_543_, 0);
v_currRecDepth_547_ = lean_ctor_get(v___y_543_, 1);
v_ref_548_ = lean_ctor_get(v___y_543_, 2);
v_diag_549_ = lean_ctor_get_uint8(v___y_543_, sizeof(void*)*3);
v_suppressElabErrors_550_ = lean_ctor_get_uint8(v___y_543_, sizeof(void*)*3 + 1);
v_ref_551_ = l_Lean_replaceRef(v_ref_539_, v_ref_548_);
lean_inc(v_currRecDepth_547_);
lean_inc_ref(v_toCold_546_);
v___x_552_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_552_, 0, v_toCold_546_);
lean_ctor_set(v___x_552_, 1, v_currRecDepth_547_);
lean_ctor_set(v___x_552_, 2, v_ref_551_);
lean_ctor_set_uint8(v___x_552_, sizeof(void*)*3, v_diag_549_);
lean_ctor_set_uint8(v___x_552_, sizeof(void*)*3 + 1, v_suppressElabErrors_550_);
v___x_553_ = lean_st_ref_get(v___y_544_);
v_traceState_554_ = lean_ctor_get(v___x_553_, 4);
lean_inc_ref(v_traceState_554_);
lean_dec(v___x_553_);
v_traces_555_ = lean_ctor_get(v_traceState_554_, 0);
lean_inc_ref(v_traces_555_);
lean_dec_ref(v_traceState_554_);
v___x_556_ = l_Lean_PersistentArray_toArray___redArg(v_traces_555_);
lean_dec_ref(v_traces_555_);
v_sz_557_ = lean_array_size(v___x_556_);
v___x_558_ = ((size_t)0ULL);
v___x_559_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__5(v_sz_557_, v___x_558_, v___x_556_);
v_msg_560_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_560_, 0, v_data_538_);
lean_ctor_set(v_msg_560_, 1, v_msg_540_);
lean_ctor_set(v_msg_560_, 2, v___x_559_);
v___x_561_ = l_Lean_addMessageContextFull___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__6(v_msg_560_, v___y_541_, v___y_542_, v___x_552_, v___y_544_);
lean_dec_ref_known(v___x_552_, 3);
v_a_562_ = lean_ctor_get(v___x_561_, 0);
v_isSharedCheck_599_ = !lean_is_exclusive(v___x_561_);
if (v_isSharedCheck_599_ == 0)
{
v___x_564_ = v___x_561_;
v_isShared_565_ = v_isSharedCheck_599_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_a_562_);
lean_dec(v___x_561_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_599_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_566_; lean_object* v_traceState_567_; lean_object* v_env_568_; lean_object* v_nextMacroScope_569_; lean_object* v_ngen_570_; lean_object* v_auxDeclNGen_571_; lean_object* v_cache_572_; lean_object* v_messages_573_; lean_object* v_infoState_574_; lean_object* v_snapshotTasks_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_598_; 
v___x_566_ = lean_st_ref_take(v___y_544_);
v_traceState_567_ = lean_ctor_get(v___x_566_, 4);
v_env_568_ = lean_ctor_get(v___x_566_, 0);
v_nextMacroScope_569_ = lean_ctor_get(v___x_566_, 1);
v_ngen_570_ = lean_ctor_get(v___x_566_, 2);
v_auxDeclNGen_571_ = lean_ctor_get(v___x_566_, 3);
v_cache_572_ = lean_ctor_get(v___x_566_, 5);
v_messages_573_ = lean_ctor_get(v___x_566_, 6);
v_infoState_574_ = lean_ctor_get(v___x_566_, 7);
v_snapshotTasks_575_ = lean_ctor_get(v___x_566_, 8);
v_isSharedCheck_598_ = !lean_is_exclusive(v___x_566_);
if (v_isSharedCheck_598_ == 0)
{
v___x_577_ = v___x_566_;
v_isShared_578_ = v_isSharedCheck_598_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_snapshotTasks_575_);
lean_inc(v_infoState_574_);
lean_inc(v_messages_573_);
lean_inc(v_cache_572_);
lean_inc(v_traceState_567_);
lean_inc(v_auxDeclNGen_571_);
lean_inc(v_ngen_570_);
lean_inc(v_nextMacroScope_569_);
lean_inc(v_env_568_);
lean_dec(v___x_566_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_598_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
uint64_t v_tid_579_; lean_object* v___x_581_; uint8_t v_isShared_582_; uint8_t v_isSharedCheck_596_; 
v_tid_579_ = lean_ctor_get_uint64(v_traceState_567_, sizeof(void*)*1);
v_isSharedCheck_596_ = !lean_is_exclusive(v_traceState_567_);
if (v_isSharedCheck_596_ == 0)
{
lean_object* v_unused_597_; 
v_unused_597_ = lean_ctor_get(v_traceState_567_, 0);
lean_dec(v_unused_597_);
v___x_581_ = v_traceState_567_;
v_isShared_582_ = v_isSharedCheck_596_;
goto v_resetjp_580_;
}
else
{
lean_dec(v_traceState_567_);
v___x_581_ = lean_box(0);
v_isShared_582_ = v_isSharedCheck_596_;
goto v_resetjp_580_;
}
v_resetjp_580_:
{
lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_587_; 
v___x_583_ = lean_box(0);
v___x_584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_584_, 0, v_ref_539_);
lean_ctor_set(v___x_584_, 1, v_a_562_);
v___x_585_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_537_, v___x_584_);
if (v_isShared_582_ == 0)
{
lean_ctor_set(v___x_581_, 0, v___x_585_);
v___x_587_ = v___x_581_;
goto v_reusejp_586_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v___x_585_);
lean_ctor_set_uint64(v_reuseFailAlloc_595_, sizeof(void*)*1, v_tid_579_);
v___x_587_ = v_reuseFailAlloc_595_;
goto v_reusejp_586_;
}
v_reusejp_586_:
{
lean_object* v___x_589_; 
if (v_isShared_578_ == 0)
{
lean_ctor_set(v___x_577_, 4, v___x_587_);
v___x_589_ = v___x_577_;
goto v_reusejp_588_;
}
else
{
lean_object* v_reuseFailAlloc_594_; 
v_reuseFailAlloc_594_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_594_, 0, v_env_568_);
lean_ctor_set(v_reuseFailAlloc_594_, 1, v_nextMacroScope_569_);
lean_ctor_set(v_reuseFailAlloc_594_, 2, v_ngen_570_);
lean_ctor_set(v_reuseFailAlloc_594_, 3, v_auxDeclNGen_571_);
lean_ctor_set(v_reuseFailAlloc_594_, 4, v___x_587_);
lean_ctor_set(v_reuseFailAlloc_594_, 5, v_cache_572_);
lean_ctor_set(v_reuseFailAlloc_594_, 6, v_messages_573_);
lean_ctor_set(v_reuseFailAlloc_594_, 7, v_infoState_574_);
lean_ctor_set(v_reuseFailAlloc_594_, 8, v_snapshotTasks_575_);
v___x_589_ = v_reuseFailAlloc_594_;
goto v_reusejp_588_;
}
v_reusejp_588_:
{
lean_object* v___x_590_; lean_object* v___x_592_; 
v___x_590_ = lean_st_ref_put(v___y_544_, v___x_589_);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 0, v___x_583_);
v___x_592_ = v___x_564_;
goto v_reusejp_591_;
}
else
{
lean_object* v_reuseFailAlloc_593_; 
v_reuseFailAlloc_593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_593_, 0, v___x_583_);
v___x_592_ = v_reuseFailAlloc_593_;
goto v_reusejp_591_;
}
v_reusejp_591_:
{
return v___x_592_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3___boxed(lean_object* v_oldTraces_600_, lean_object* v_data_601_, lean_object* v_ref_602_, lean_object* v_msg_603_, lean_object* v___y_604_, lean_object* v___y_605_, lean_object* v___y_606_, lean_object* v___y_607_, lean_object* v___y_608_){
_start:
{
lean_object* v_res_609_; 
v_res_609_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3(v_oldTraces_600_, v_data_601_, v_ref_602_, v_msg_603_, v___y_604_, v___y_605_, v___y_606_, v___y_607_);
lean_dec(v___y_607_);
lean_dec_ref(v___y_606_);
lean_dec(v___y_605_);
lean_dec_ref(v___y_604_);
return v_res_609_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___redArg(lean_object* v_x_610_){
_start:
{
if (lean_obj_tag(v_x_610_) == 0)
{
lean_object* v_a_612_; lean_object* v___x_614_; uint8_t v_isShared_615_; uint8_t v_isSharedCheck_619_; 
v_a_612_ = lean_ctor_get(v_x_610_, 0);
v_isSharedCheck_619_ = !lean_is_exclusive(v_x_610_);
if (v_isSharedCheck_619_ == 0)
{
v___x_614_ = v_x_610_;
v_isShared_615_ = v_isSharedCheck_619_;
goto v_resetjp_613_;
}
else
{
lean_inc(v_a_612_);
lean_dec(v_x_610_);
v___x_614_ = lean_box(0);
v_isShared_615_ = v_isSharedCheck_619_;
goto v_resetjp_613_;
}
v_resetjp_613_:
{
lean_object* v___x_617_; 
if (v_isShared_615_ == 0)
{
lean_ctor_set_tag(v___x_614_, 1);
v___x_617_ = v___x_614_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_a_612_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
return v___x_617_;
}
}
}
else
{
lean_object* v_a_620_; lean_object* v___x_622_; uint8_t v_isShared_623_; uint8_t v_isSharedCheck_627_; 
v_a_620_ = lean_ctor_get(v_x_610_, 0);
v_isSharedCheck_627_ = !lean_is_exclusive(v_x_610_);
if (v_isSharedCheck_627_ == 0)
{
v___x_622_ = v_x_610_;
v_isShared_623_ = v_isSharedCheck_627_;
goto v_resetjp_621_;
}
else
{
lean_inc(v_a_620_);
lean_dec(v_x_610_);
v___x_622_ = lean_box(0);
v_isShared_623_ = v_isSharedCheck_627_;
goto v_resetjp_621_;
}
v_resetjp_621_:
{
lean_object* v___x_625_; 
if (v_isShared_623_ == 0)
{
lean_ctor_set_tag(v___x_622_, 0);
v___x_625_ = v___x_622_;
goto v_reusejp_624_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v_a_620_);
v___x_625_ = v_reuseFailAlloc_626_;
goto v_reusejp_624_;
}
v_reusejp_624_:
{
return v___x_625_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___redArg___boxed(lean_object* v_x_628_, lean_object* v___y_629_){
_start:
{
lean_object* v_res_630_; 
v_res_630_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___redArg(v_x_628_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__6(lean_object* v_opts_631_, lean_object* v_opt_632_){
_start:
{
lean_object* v_name_633_; lean_object* v_defValue_634_; lean_object* v_map_635_; lean_object* v___x_636_; 
v_name_633_ = lean_ctor_get(v_opt_632_, 0);
v_defValue_634_ = lean_ctor_get(v_opt_632_, 1);
v_map_635_ = lean_ctor_get(v_opts_631_, 0);
v___x_636_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_635_, v_name_633_);
if (lean_obj_tag(v___x_636_) == 0)
{
lean_inc(v_defValue_634_);
return v_defValue_634_;
}
else
{
lean_object* v_val_637_; 
v_val_637_ = lean_ctor_get(v___x_636_, 0);
lean_inc(v_val_637_);
lean_dec_ref_known(v___x_636_, 1);
if (lean_obj_tag(v_val_637_) == 3)
{
lean_object* v_v_638_; 
v_v_638_ = lean_ctor_get(v_val_637_, 0);
lean_inc(v_v_638_);
lean_dec_ref_known(v_val_637_, 1);
return v_v_638_;
}
else
{
lean_dec(v_val_637_);
lean_inc(v_defValue_634_);
return v_defValue_634_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__6___boxed(lean_object* v_opts_639_, lean_object* v_opt_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__6(v_opts_639_, v_opt_640_);
lean_dec_ref(v_opt_640_);
lean_dec_ref(v_opts_639_);
return v_res_641_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__5(lean_object* v_e_642_){
_start:
{
if (lean_obj_tag(v_e_642_) == 0)
{
uint8_t v___x_643_; 
v___x_643_ = 2;
return v___x_643_;
}
else
{
uint8_t v___x_644_; 
v___x_644_ = 0;
return v___x_644_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__5___boxed(lean_object* v_e_645_){
_start:
{
uint8_t v_res_646_; lean_object* v_r_647_; 
v_res_646_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__5(v_e_645_);
lean_dec_ref(v_e_645_);
v_r_647_ = lean_box(v_res_646_);
return v_r_647_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__0(void){
_start:
{
lean_object* v___x_648_; double v___x_649_; 
v___x_648_ = lean_unsigned_to_nat(0u);
v___x_649_ = lean_float_of_nat(v___x_648_);
return v___x_649_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__2(void){
_start:
{
lean_object* v___x_651_; lean_object* v___x_652_; 
v___x_651_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__1));
v___x_652_ = l_Lean_stringToMessageData(v___x_651_);
return v___x_652_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__3(void){
_start:
{
lean_object* v___x_653_; double v___x_654_; 
v___x_653_ = lean_unsigned_to_nat(1000u);
v___x_654_ = lean_float_of_nat(v___x_653_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3(lean_object* v_cls_655_, uint8_t v_collapsed_656_, lean_object* v_tag_657_, lean_object* v_opts_658_, uint8_t v_clsEnabled_659_, lean_object* v_oldTraces_660_, lean_object* v_msg_661_, lean_object* v_resStartStop_662_, lean_object* v___y_663_, lean_object* v___y_664_, lean_object* v___y_665_, lean_object* v___y_666_){
_start:
{
lean_object* v_fst_668_; lean_object* v_snd_669_; lean_object* v___y_671_; lean_object* v___y_672_; lean_object* v_data_673_; lean_object* v_fst_684_; lean_object* v_snd_685_; lean_object* v___x_686_; uint8_t v___x_687_; lean_object* v___y_689_; lean_object* v_a_690_; uint8_t v___y_705_; double v___y_736_; 
v_fst_668_ = lean_ctor_get(v_resStartStop_662_, 0);
lean_inc(v_fst_668_);
v_snd_669_ = lean_ctor_get(v_resStartStop_662_, 1);
lean_inc(v_snd_669_);
lean_dec_ref(v_resStartStop_662_);
v_fst_684_ = lean_ctor_get(v_snd_669_, 0);
lean_inc(v_fst_684_);
v_snd_685_ = lean_ctor_get(v_snd_669_, 1);
lean_inc(v_snd_685_);
lean_dec(v_snd_669_);
v___x_686_ = l_Lean_trace_profiler;
v___x_687_ = l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1(v_opts_658_, v___x_686_);
if (v___x_687_ == 0)
{
v___y_705_ = v___x_687_;
goto v___jp_704_;
}
else
{
lean_object* v___x_741_; uint8_t v___x_742_; 
v___x_741_ = l_Lean_trace_profiler_useHeartbeats;
v___x_742_ = l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1(v_opts_658_, v___x_741_);
if (v___x_742_ == 0)
{
lean_object* v___x_743_; lean_object* v___x_744_; double v___x_745_; double v___x_746_; double v___x_747_; 
v___x_743_ = l_Lean_trace_profiler_threshold;
v___x_744_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__6(v_opts_658_, v___x_743_);
v___x_745_ = lean_float_of_nat(v___x_744_);
v___x_746_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__3);
v___x_747_ = lean_float_div(v___x_745_, v___x_746_);
v___y_736_ = v___x_747_;
goto v___jp_735_;
}
else
{
lean_object* v___x_748_; lean_object* v___x_749_; double v___x_750_; 
v___x_748_ = l_Lean_trace_profiler_threshold;
v___x_749_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__6(v_opts_658_, v___x_748_);
v___x_750_ = lean_float_of_nat(v___x_749_);
v___y_736_ = v___x_750_;
goto v___jp_735_;
}
}
v___jp_670_:
{
lean_object* v___x_674_; 
lean_inc(v___y_671_);
v___x_674_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3(v_oldTraces_660_, v_data_673_, v___y_671_, v___y_672_, v___y_663_, v___y_664_, v___y_665_, v___y_666_);
if (lean_obj_tag(v___x_674_) == 0)
{
lean_object* v___x_675_; 
lean_dec_ref_known(v___x_674_, 1);
v___x_675_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___redArg(v_fst_668_);
return v___x_675_;
}
else
{
lean_object* v_a_676_; lean_object* v___x_678_; uint8_t v_isShared_679_; uint8_t v_isSharedCheck_683_; 
lean_dec(v_fst_668_);
v_a_676_ = lean_ctor_get(v___x_674_, 0);
v_isSharedCheck_683_ = !lean_is_exclusive(v___x_674_);
if (v_isSharedCheck_683_ == 0)
{
v___x_678_ = v___x_674_;
v_isShared_679_ = v_isSharedCheck_683_;
goto v_resetjp_677_;
}
else
{
lean_inc(v_a_676_);
lean_dec(v___x_674_);
v___x_678_ = lean_box(0);
v_isShared_679_ = v_isSharedCheck_683_;
goto v_resetjp_677_;
}
v_resetjp_677_:
{
lean_object* v___x_681_; 
if (v_isShared_679_ == 0)
{
v___x_681_ = v___x_678_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v_a_676_);
v___x_681_ = v_reuseFailAlloc_682_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
return v___x_681_;
}
}
}
}
v___jp_688_:
{
uint8_t v_result_691_; lean_object* v___x_692_; lean_object* v___x_693_; double v___x_694_; lean_object* v_data_695_; 
v_result_691_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__5(v_fst_668_);
v___x_692_ = lean_box(v_result_691_);
v___x_693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_693_, 0, v___x_692_);
v___x_694_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__0);
lean_inc_ref(v_tag_657_);
lean_inc_ref(v___x_693_);
lean_inc(v_cls_655_);
v_data_695_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_695_, 0, v_cls_655_);
lean_ctor_set(v_data_695_, 1, v___x_693_);
lean_ctor_set(v_data_695_, 2, v_tag_657_);
lean_ctor_set_float(v_data_695_, sizeof(void*)*3, v___x_694_);
lean_ctor_set_float(v_data_695_, sizeof(void*)*3 + 8, v___x_694_);
lean_ctor_set_uint8(v_data_695_, sizeof(void*)*3 + 16, v_collapsed_656_);
if (v___x_687_ == 0)
{
lean_dec_ref_known(v___x_693_, 1);
lean_dec(v_snd_685_);
lean_dec(v_fst_684_);
lean_dec_ref(v_tag_657_);
lean_dec(v_cls_655_);
v___y_671_ = v___y_689_;
v___y_672_ = v_a_690_;
v_data_673_ = v_data_695_;
goto v___jp_670_;
}
else
{
lean_object* v_data_696_; double v___x_697_; double v___x_698_; 
lean_dec_ref_known(v_data_695_, 3);
v_data_696_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_696_, 0, v_cls_655_);
lean_ctor_set(v_data_696_, 1, v___x_693_);
lean_ctor_set(v_data_696_, 2, v_tag_657_);
v___x_697_ = lean_unbox_float(v_fst_684_);
lean_dec(v_fst_684_);
lean_ctor_set_float(v_data_696_, sizeof(void*)*3, v___x_697_);
v___x_698_ = lean_unbox_float(v_snd_685_);
lean_dec(v_snd_685_);
lean_ctor_set_float(v_data_696_, sizeof(void*)*3 + 8, v___x_698_);
lean_ctor_set_uint8(v_data_696_, sizeof(void*)*3 + 16, v_collapsed_656_);
v___y_671_ = v___y_689_;
v___y_672_ = v_a_690_;
v_data_673_ = v_data_696_;
goto v___jp_670_;
}
}
v___jp_699_:
{
lean_object* v_ref_700_; lean_object* v___x_701_; 
v_ref_700_ = lean_ctor_get(v___y_665_, 2);
lean_inc(v___y_666_);
lean_inc_ref(v___y_665_);
lean_inc(v___y_664_);
lean_inc_ref(v___y_663_);
lean_inc(v_fst_668_);
v___x_701_ = lean_apply_6(v_msg_661_, v_fst_668_, v___y_663_, v___y_664_, v___y_665_, v___y_666_, lean_box(0));
if (lean_obj_tag(v___x_701_) == 0)
{
lean_object* v_a_702_; 
v_a_702_ = lean_ctor_get(v___x_701_, 0);
lean_inc(v_a_702_);
lean_dec_ref_known(v___x_701_, 1);
v___y_689_ = v_ref_700_;
v_a_690_ = v_a_702_;
goto v___jp_688_;
}
else
{
lean_object* v___x_703_; 
lean_dec_ref_known(v___x_701_, 1);
v___x_703_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___closed__2);
v___y_689_ = v_ref_700_;
v_a_690_ = v___x_703_;
goto v___jp_688_;
}
}
v___jp_704_:
{
if (v_clsEnabled_659_ == 0)
{
if (v___y_705_ == 0)
{
lean_object* v___x_706_; lean_object* v_traceState_707_; lean_object* v_env_708_; lean_object* v_nextMacroScope_709_; lean_object* v_ngen_710_; lean_object* v_auxDeclNGen_711_; lean_object* v_cache_712_; lean_object* v_messages_713_; lean_object* v_infoState_714_; lean_object* v_snapshotTasks_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_734_; 
lean_dec(v_snd_685_);
lean_dec(v_fst_684_);
lean_dec_ref(v_msg_661_);
lean_dec_ref(v_tag_657_);
lean_dec(v_cls_655_);
v___x_706_ = lean_st_ref_take(v___y_666_);
v_traceState_707_ = lean_ctor_get(v___x_706_, 4);
v_env_708_ = lean_ctor_get(v___x_706_, 0);
v_nextMacroScope_709_ = lean_ctor_get(v___x_706_, 1);
v_ngen_710_ = lean_ctor_get(v___x_706_, 2);
v_auxDeclNGen_711_ = lean_ctor_get(v___x_706_, 3);
v_cache_712_ = lean_ctor_get(v___x_706_, 5);
v_messages_713_ = lean_ctor_get(v___x_706_, 6);
v_infoState_714_ = lean_ctor_get(v___x_706_, 7);
v_snapshotTasks_715_ = lean_ctor_get(v___x_706_, 8);
v_isSharedCheck_734_ = !lean_is_exclusive(v___x_706_);
if (v_isSharedCheck_734_ == 0)
{
v___x_717_ = v___x_706_;
v_isShared_718_ = v_isSharedCheck_734_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_snapshotTasks_715_);
lean_inc(v_infoState_714_);
lean_inc(v_messages_713_);
lean_inc(v_cache_712_);
lean_inc(v_traceState_707_);
lean_inc(v_auxDeclNGen_711_);
lean_inc(v_ngen_710_);
lean_inc(v_nextMacroScope_709_);
lean_inc(v_env_708_);
lean_dec(v___x_706_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_734_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
uint64_t v_tid_719_; lean_object* v_traces_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_733_; 
v_tid_719_ = lean_ctor_get_uint64(v_traceState_707_, sizeof(void*)*1);
v_traces_720_ = lean_ctor_get(v_traceState_707_, 0);
v_isSharedCheck_733_ = !lean_is_exclusive(v_traceState_707_);
if (v_isSharedCheck_733_ == 0)
{
v___x_722_ = v_traceState_707_;
v_isShared_723_ = v_isSharedCheck_733_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_traces_720_);
lean_dec(v_traceState_707_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_733_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
lean_object* v___x_724_; lean_object* v___x_726_; 
v___x_724_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_660_, v_traces_720_);
lean_dec_ref(v_traces_720_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 0, v___x_724_);
v___x_726_ = v___x_722_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v___x_724_);
lean_ctor_set_uint64(v_reuseFailAlloc_732_, sizeof(void*)*1, v_tid_719_);
v___x_726_ = v_reuseFailAlloc_732_;
goto v_reusejp_725_;
}
v_reusejp_725_:
{
lean_object* v___x_728_; 
if (v_isShared_718_ == 0)
{
lean_ctor_set(v___x_717_, 4, v___x_726_);
v___x_728_ = v___x_717_;
goto v_reusejp_727_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v_env_708_);
lean_ctor_set(v_reuseFailAlloc_731_, 1, v_nextMacroScope_709_);
lean_ctor_set(v_reuseFailAlloc_731_, 2, v_ngen_710_);
lean_ctor_set(v_reuseFailAlloc_731_, 3, v_auxDeclNGen_711_);
lean_ctor_set(v_reuseFailAlloc_731_, 4, v___x_726_);
lean_ctor_set(v_reuseFailAlloc_731_, 5, v_cache_712_);
lean_ctor_set(v_reuseFailAlloc_731_, 6, v_messages_713_);
lean_ctor_set(v_reuseFailAlloc_731_, 7, v_infoState_714_);
lean_ctor_set(v_reuseFailAlloc_731_, 8, v_snapshotTasks_715_);
v___x_728_ = v_reuseFailAlloc_731_;
goto v_reusejp_727_;
}
v_reusejp_727_:
{
lean_object* v___x_729_; lean_object* v___x_730_; 
v___x_729_ = lean_st_ref_put(v___y_666_, v___x_728_);
v___x_730_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___redArg(v_fst_668_);
return v___x_730_;
}
}
}
}
}
else
{
goto v___jp_699_;
}
}
else
{
goto v___jp_699_;
}
}
v___jp_735_:
{
double v___x_737_; double v___x_738_; double v___x_739_; uint8_t v___x_740_; 
v___x_737_ = lean_unbox_float(v_snd_685_);
v___x_738_ = lean_unbox_float(v_fst_684_);
v___x_739_ = lean_float_sub(v___x_737_, v___x_738_);
v___x_740_ = lean_float_decLt(v___y_736_, v___x_739_);
v___y_705_ = v___x_740_;
goto v___jp_704_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3___boxed(lean_object* v_cls_751_, lean_object* v_collapsed_752_, lean_object* v_tag_753_, lean_object* v_opts_754_, lean_object* v_clsEnabled_755_, lean_object* v_oldTraces_756_, lean_object* v_msg_757_, lean_object* v_resStartStop_758_, lean_object* v___y_759_, lean_object* v___y_760_, lean_object* v___y_761_, lean_object* v___y_762_, lean_object* v___y_763_){
_start:
{
uint8_t v_collapsed_boxed_764_; uint8_t v_clsEnabled_boxed_765_; lean_object* v_res_766_; 
v_collapsed_boxed_764_ = lean_unbox(v_collapsed_752_);
v_clsEnabled_boxed_765_ = lean_unbox(v_clsEnabled_755_);
v_res_766_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3(v_cls_751_, v_collapsed_boxed_764_, v_tag_753_, v_opts_754_, v_clsEnabled_boxed_765_, v_oldTraces_756_, v_msg_757_, v_resStartStop_758_, v___y_759_, v___y_760_, v___y_761_, v___y_762_);
lean_dec(v___y_762_);
lean_dec_ref(v___y_761_);
lean_dec(v___y_760_);
lean_dec_ref(v___y_759_);
lean_dec_ref(v_opts_754_);
return v_res_766_;
}
}
static double _init_l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__2(void){
_start:
{
lean_object* v___x_770_; double v___x_771_; 
v___x_770_ = lean_unsigned_to_nat(1000000000u);
v___x_771_ = lean_float_of_nat(v___x_770_);
return v___x_771_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1(uint8_t v_transparency_772_, lean_object* v_g_773_, lean_object* v_e_774_, lean_object* v_cfg_775_, lean_object* v___x_776_, lean_object* v___x_777_, uint8_t v___x_778_, lean_object* v___x_779_, lean_object* v___f_780_, lean_object* v___y_781_, lean_object* v___y_782_, lean_object* v___y_783_, lean_object* v___y_784_){
_start:
{
lean_object* v_toCold_786_; lean_object* v_options_787_; lean_object* v_inheritedTraceOptions_788_; uint8_t v_hasTrace_789_; lean_object* v___y_791_; 
v_toCold_786_ = lean_ctor_get(v___y_783_, 0);
v_options_787_ = lean_ctor_get(v_toCold_786_, 2);
v_inheritedTraceOptions_788_ = lean_ctor_get(v_toCold_786_, 11);
v_hasTrace_789_ = lean_ctor_get_uint8(v_options_787_, sizeof(void*)*1);
if (v_hasTrace_789_ == 0)
{
lean_object* v___x_812_; uint8_t v_transparency_813_; uint8_t v___x_814_; 
lean_dec_ref(v___f_780_);
lean_dec_ref(v___x_779_);
lean_dec(v___x_777_);
v___x_812_ = l_Lean_Meta_Context_config(v___y_781_);
v_transparency_813_ = lean_ctor_get_uint8(v___x_812_, 9);
lean_dec_ref(v___x_812_);
v___x_814_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_813_, v_transparency_772_);
if (v___x_814_ == 0)
{
lean_object* v_keyedConfig_815_; uint8_t v_trackZetaDelta_816_; lean_object* v_zetaDeltaSet_817_; lean_object* v_lctx_818_; lean_object* v_localInstances_819_; lean_object* v_defEqCtx_x3f_820_; lean_object* v_synthPendingDepth_821_; lean_object* v_customCanUnfoldPredicate_x3f_822_; uint8_t v_univApprox_823_; uint8_t v_inTypeClassResolution_824_; uint8_t v_cacheInferType_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; 
v_keyedConfig_815_ = lean_ctor_get(v___y_781_, 0);
v_trackZetaDelta_816_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7);
v_zetaDeltaSet_817_ = lean_ctor_get(v___y_781_, 1);
v_lctx_818_ = lean_ctor_get(v___y_781_, 2);
v_localInstances_819_ = lean_ctor_get(v___y_781_, 3);
v_defEqCtx_x3f_820_ = lean_ctor_get(v___y_781_, 4);
v_synthPendingDepth_821_ = lean_ctor_get(v___y_781_, 5);
v_customCanUnfoldPredicate_x3f_822_ = lean_ctor_get(v___y_781_, 6);
v_univApprox_823_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_824_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 2);
v_cacheInferType_825_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_815_);
v___x_826_ = l_Lean_Meta_ConfigWithKey_setTransparency(v_transparency_772_, v_keyedConfig_815_);
lean_inc(v_customCanUnfoldPredicate_x3f_822_);
lean_inc(v_synthPendingDepth_821_);
lean_inc(v_defEqCtx_x3f_820_);
lean_inc_ref(v_localInstances_819_);
lean_inc_ref(v_lctx_818_);
lean_inc(v_zetaDeltaSet_817_);
v___x_827_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_827_, 0, v___x_826_);
lean_ctor_set(v___x_827_, 1, v_zetaDeltaSet_817_);
lean_ctor_set(v___x_827_, 2, v_lctx_818_);
lean_ctor_set(v___x_827_, 3, v_localInstances_819_);
lean_ctor_set(v___x_827_, 4, v_defEqCtx_x3f_820_);
lean_ctor_set(v___x_827_, 5, v_synthPendingDepth_821_);
lean_ctor_set(v___x_827_, 6, v_customCanUnfoldPredicate_x3f_822_);
lean_ctor_set_uint8(v___x_827_, sizeof(void*)*7, v_trackZetaDelta_816_);
lean_ctor_set_uint8(v___x_827_, sizeof(void*)*7 + 1, v_univApprox_823_);
lean_ctor_set_uint8(v___x_827_, sizeof(void*)*7 + 2, v_inTypeClassResolution_824_);
lean_ctor_set_uint8(v___x_827_, sizeof(void*)*7 + 3, v_cacheInferType_825_);
v___x_828_ = l_Lean_MVarId_apply(v_g_773_, v_e_774_, v_cfg_775_, v___x_776_, v___x_827_, v___y_782_, v___y_783_, v___y_784_);
lean_dec_ref_known(v___x_827_, 7);
v___y_791_ = v___x_828_;
goto v___jp_790_;
}
else
{
lean_object* v___x_829_; 
v___x_829_ = l_Lean_MVarId_apply(v_g_773_, v_e_774_, v_cfg_775_, v___x_776_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
v___y_791_ = v___x_829_;
goto v___jp_790_;
}
}
else
{
lean_object* v___x_830_; lean_object* v___x_831_; uint8_t v___x_832_; lean_object* v___y_834_; lean_object* v___y_835_; lean_object* v_a_836_; lean_object* v___y_849_; lean_object* v___y_850_; lean_object* v_a_851_; lean_object* v___y_854_; lean_object* v___y_855_; lean_object* v_a_856_; lean_object* v___y_859_; lean_object* v___y_860_; uint8_t v___y_861_; lean_object* v___y_862_; lean_object* v___y_872_; lean_object* v___y_873_; lean_object* v_a_874_; lean_object* v___y_884_; lean_object* v___y_885_; lean_object* v_a_886_; lean_object* v___y_889_; lean_object* v___y_890_; lean_object* v_a_891_; lean_object* v___y_894_; uint8_t v___y_895_; lean_object* v___y_896_; lean_object* v___y_897_; 
v___x_830_ = ((lean_object*)(l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__1));
lean_inc(v___x_777_);
v___x_831_ = l_Lean_Name_append(v___x_830_, v___x_777_);
v___x_832_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_788_, v_options_787_, v___x_831_);
lean_dec(v___x_831_);
if (v___x_832_ == 0)
{
lean_object* v___x_949_; uint8_t v___x_950_; lean_object* v___y_952_; 
v___x_949_ = l_Lean_trace_profiler;
v___x_950_ = l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1(v_options_787_, v___x_949_);
if (v___x_950_ == 0)
{
lean_object* v___x_973_; uint8_t v_transparency_974_; uint8_t v___x_975_; 
lean_dec_ref(v___f_780_);
lean_dec_ref(v___x_779_);
lean_dec(v___x_777_);
v___x_973_ = l_Lean_Meta_Context_config(v___y_781_);
v_transparency_974_ = lean_ctor_get_uint8(v___x_973_, 9);
lean_dec_ref(v___x_973_);
v___x_975_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_974_, v_transparency_772_);
if (v___x_975_ == 0)
{
lean_object* v_keyedConfig_976_; uint8_t v_trackZetaDelta_977_; lean_object* v_zetaDeltaSet_978_; lean_object* v_lctx_979_; lean_object* v_localInstances_980_; lean_object* v_defEqCtx_x3f_981_; lean_object* v_synthPendingDepth_982_; lean_object* v_customCanUnfoldPredicate_x3f_983_; uint8_t v_univApprox_984_; uint8_t v_inTypeClassResolution_985_; uint8_t v_cacheInferType_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; 
v_keyedConfig_976_ = lean_ctor_get(v___y_781_, 0);
v_trackZetaDelta_977_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7);
v_zetaDeltaSet_978_ = lean_ctor_get(v___y_781_, 1);
v_lctx_979_ = lean_ctor_get(v___y_781_, 2);
v_localInstances_980_ = lean_ctor_get(v___y_781_, 3);
v_defEqCtx_x3f_981_ = lean_ctor_get(v___y_781_, 4);
v_synthPendingDepth_982_ = lean_ctor_get(v___y_781_, 5);
v_customCanUnfoldPredicate_x3f_983_ = lean_ctor_get(v___y_781_, 6);
v_univApprox_984_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_985_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 2);
v_cacheInferType_986_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_976_);
v___x_987_ = l_Lean_Meta_ConfigWithKey_setTransparency(v_transparency_772_, v_keyedConfig_976_);
lean_inc(v_customCanUnfoldPredicate_x3f_983_);
lean_inc(v_synthPendingDepth_982_);
lean_inc(v_defEqCtx_x3f_981_);
lean_inc_ref(v_localInstances_980_);
lean_inc_ref(v_lctx_979_);
lean_inc(v_zetaDeltaSet_978_);
v___x_988_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_988_, 0, v___x_987_);
lean_ctor_set(v___x_988_, 1, v_zetaDeltaSet_978_);
lean_ctor_set(v___x_988_, 2, v_lctx_979_);
lean_ctor_set(v___x_988_, 3, v_localInstances_980_);
lean_ctor_set(v___x_988_, 4, v_defEqCtx_x3f_981_);
lean_ctor_set(v___x_988_, 5, v_synthPendingDepth_982_);
lean_ctor_set(v___x_988_, 6, v_customCanUnfoldPredicate_x3f_983_);
lean_ctor_set_uint8(v___x_988_, sizeof(void*)*7, v_trackZetaDelta_977_);
lean_ctor_set_uint8(v___x_988_, sizeof(void*)*7 + 1, v_univApprox_984_);
lean_ctor_set_uint8(v___x_988_, sizeof(void*)*7 + 2, v_inTypeClassResolution_985_);
lean_ctor_set_uint8(v___x_988_, sizeof(void*)*7 + 3, v_cacheInferType_986_);
v___x_989_ = l_Lean_MVarId_apply(v_g_773_, v_e_774_, v_cfg_775_, v___x_776_, v___x_988_, v___y_782_, v___y_783_, v___y_784_);
lean_dec_ref_known(v___x_988_, 7);
v___y_952_ = v___x_989_;
goto v___jp_951_;
}
else
{
lean_object* v___x_990_; 
v___x_990_ = l_Lean_MVarId_apply(v_g_773_, v_e_774_, v_cfg_775_, v___x_776_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
v___y_952_ = v___x_990_;
goto v___jp_951_;
}
}
else
{
goto v___jp_906_;
}
v___jp_951_:
{
if (lean_obj_tag(v___y_952_) == 0)
{
lean_object* v_a_953_; lean_object* v___x_954_; lean_object* v___x_955_; 
v_a_953_ = lean_ctor_get(v___y_952_, 0);
lean_inc(v_a_953_);
lean_dec_ref_known(v___y_952_, 1);
v___x_954_ = lean_box(0);
v___x_955_ = l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4(v_hasTrace_789_, v___x_950_, v_a_953_, v___x_954_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
lean_dec_ref(v___y_781_);
if (lean_obj_tag(v___x_955_) == 0)
{
lean_object* v_a_956_; lean_object* v___x_958_; uint8_t v_isShared_959_; uint8_t v_isSharedCheck_964_; 
v_a_956_ = lean_ctor_get(v___x_955_, 0);
v_isSharedCheck_964_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_964_ == 0)
{
v___x_958_ = v___x_955_;
v_isShared_959_ = v_isSharedCheck_964_;
goto v_resetjp_957_;
}
else
{
lean_inc(v_a_956_);
lean_dec(v___x_955_);
v___x_958_ = lean_box(0);
v_isShared_959_ = v_isSharedCheck_964_;
goto v_resetjp_957_;
}
v_resetjp_957_:
{
lean_object* v___x_960_; lean_object* v___x_962_; 
v___x_960_ = l_List_reverse___redArg(v_a_956_);
if (v_isShared_959_ == 0)
{
lean_ctor_set(v___x_958_, 0, v___x_960_);
v___x_962_ = v___x_958_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v___x_960_);
v___x_962_ = v_reuseFailAlloc_963_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
return v___x_962_;
}
}
}
else
{
return v___x_955_;
}
}
else
{
lean_object* v_a_965_; lean_object* v___x_967_; uint8_t v_isShared_968_; uint8_t v_isSharedCheck_972_; 
lean_dec_ref(v___y_781_);
v_a_965_ = lean_ctor_get(v___y_952_, 0);
v_isSharedCheck_972_ = !lean_is_exclusive(v___y_952_);
if (v_isSharedCheck_972_ == 0)
{
v___x_967_ = v___y_952_;
v_isShared_968_ = v_isSharedCheck_972_;
goto v_resetjp_966_;
}
else
{
lean_inc(v_a_965_);
lean_dec(v___y_952_);
v___x_967_ = lean_box(0);
v_isShared_968_ = v_isSharedCheck_972_;
goto v_resetjp_966_;
}
v_resetjp_966_:
{
lean_object* v___x_970_; 
if (v_isShared_968_ == 0)
{
v___x_970_ = v___x_967_;
goto v_reusejp_969_;
}
else
{
lean_object* v_reuseFailAlloc_971_; 
v_reuseFailAlloc_971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_971_, 0, v_a_965_);
v___x_970_ = v_reuseFailAlloc_971_;
goto v_reusejp_969_;
}
v_reusejp_969_:
{
return v___x_970_;
}
}
}
}
}
else
{
goto v___jp_906_;
}
v___jp_833_:
{
lean_object* v___x_837_; double v___x_838_; double v___x_839_; double v___x_840_; double v___x_841_; double v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; 
v___x_837_ = lean_io_mono_nanos_now();
v___x_838_ = lean_float_of_nat(v___y_835_);
v___x_839_ = lean_float_once(&l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__2, &l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__2_once, _init_l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__2);
v___x_840_ = lean_float_div(v___x_838_, v___x_839_);
v___x_841_ = lean_float_of_nat(v___x_837_);
v___x_842_ = lean_float_div(v___x_841_, v___x_839_);
v___x_843_ = lean_box_float(v___x_840_);
v___x_844_ = lean_box_float(v___x_842_);
v___x_845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_845_, 0, v___x_843_);
lean_ctor_set(v___x_845_, 1, v___x_844_);
v___x_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_846_, 0, v_a_836_);
lean_ctor_set(v___x_846_, 1, v___x_845_);
v___x_847_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3(v___x_777_, v___x_778_, v___x_779_, v_options_787_, v___x_832_, v___y_834_, v___f_780_, v___x_846_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
lean_dec_ref(v___y_781_);
return v___x_847_;
}
v___jp_848_:
{
lean_object* v___x_852_; 
v___x_852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_852_, 0, v_a_851_);
v___y_834_ = v___y_849_;
v___y_835_ = v___y_850_;
v_a_836_ = v___x_852_;
goto v___jp_833_;
}
v___jp_853_:
{
lean_object* v___x_857_; 
v___x_857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_857_, 0, v_a_856_);
v___y_834_ = v___y_854_;
v___y_835_ = v___y_855_;
v_a_836_ = v___x_857_;
goto v___jp_833_;
}
v___jp_858_:
{
if (lean_obj_tag(v___y_862_) == 0)
{
lean_object* v_a_863_; lean_object* v___x_864_; lean_object* v___x_865_; 
v_a_863_ = lean_ctor_get(v___y_862_, 0);
lean_inc(v_a_863_);
lean_dec_ref_known(v___y_862_, 1);
v___x_864_ = lean_box(0);
v___x_865_ = l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__4(v_hasTrace_789_, v___y_861_, v_a_863_, v___x_864_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
if (lean_obj_tag(v___x_865_) == 0)
{
lean_object* v_a_866_; lean_object* v___x_867_; 
v_a_866_ = lean_ctor_get(v___x_865_, 0);
lean_inc(v_a_866_);
lean_dec_ref_known(v___x_865_, 1);
v___x_867_ = l_List_reverse___redArg(v_a_866_);
v___y_854_ = v___y_859_;
v___y_855_ = v___y_860_;
v_a_856_ = v___x_867_;
goto v___jp_853_;
}
else
{
if (lean_obj_tag(v___x_865_) == 0)
{
lean_object* v_a_868_; 
v_a_868_ = lean_ctor_get(v___x_865_, 0);
lean_inc(v_a_868_);
lean_dec_ref_known(v___x_865_, 1);
v___y_854_ = v___y_859_;
v___y_855_ = v___y_860_;
v_a_856_ = v_a_868_;
goto v___jp_853_;
}
else
{
lean_object* v_a_869_; 
v_a_869_ = lean_ctor_get(v___x_865_, 0);
lean_inc(v_a_869_);
lean_dec_ref_known(v___x_865_, 1);
v___y_849_ = v___y_859_;
v___y_850_ = v___y_860_;
v_a_851_ = v_a_869_;
goto v___jp_848_;
}
}
}
else
{
lean_object* v_a_870_; 
v_a_870_ = lean_ctor_get(v___y_862_, 0);
lean_inc(v_a_870_);
lean_dec_ref_known(v___y_862_, 1);
v___y_849_ = v___y_859_;
v___y_850_ = v___y_860_;
v_a_851_ = v_a_870_;
goto v___jp_848_;
}
}
v___jp_871_:
{
lean_object* v___x_875_; double v___x_876_; double v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; 
v___x_875_ = lean_io_get_num_heartbeats();
v___x_876_ = lean_float_of_nat(v___y_873_);
v___x_877_ = lean_float_of_nat(v___x_875_);
v___x_878_ = lean_box_float(v___x_876_);
v___x_879_ = lean_box_float(v___x_877_);
v___x_880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_880_, 0, v___x_878_);
lean_ctor_set(v___x_880_, 1, v___x_879_);
v___x_881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_881_, 0, v_a_874_);
lean_ctor_set(v___x_881_, 1, v___x_880_);
v___x_882_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3(v___x_777_, v___x_778_, v___x_779_, v_options_787_, v___x_832_, v___y_872_, v___f_780_, v___x_881_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
lean_dec_ref(v___y_781_);
return v___x_882_;
}
v___jp_883_:
{
lean_object* v___x_887_; 
v___x_887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_887_, 0, v_a_886_);
v___y_872_ = v___y_884_;
v___y_873_ = v___y_885_;
v_a_874_ = v___x_887_;
goto v___jp_871_;
}
v___jp_888_:
{
lean_object* v___x_892_; 
v___x_892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_892_, 0, v_a_891_);
v___y_872_ = v___y_889_;
v___y_873_ = v___y_890_;
v_a_874_ = v___x_892_;
goto v___jp_871_;
}
v___jp_893_:
{
if (lean_obj_tag(v___y_897_) == 0)
{
lean_object* v_a_898_; lean_object* v___x_899_; lean_object* v___x_900_; 
v_a_898_ = lean_ctor_get(v___y_897_, 0);
lean_inc(v_a_898_);
lean_dec_ref_known(v___y_897_, 1);
v___x_899_ = lean_box(0);
v___x_900_ = l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__5(v___y_895_, v_a_898_, v___x_899_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
if (lean_obj_tag(v___x_900_) == 0)
{
lean_object* v_a_901_; lean_object* v___x_902_; 
v_a_901_ = lean_ctor_get(v___x_900_, 0);
lean_inc(v_a_901_);
lean_dec_ref_known(v___x_900_, 1);
v___x_902_ = l_List_reverse___redArg(v_a_901_);
v___y_889_ = v___y_894_;
v___y_890_ = v___y_896_;
v_a_891_ = v___x_902_;
goto v___jp_888_;
}
else
{
if (lean_obj_tag(v___x_900_) == 0)
{
lean_object* v_a_903_; 
v_a_903_ = lean_ctor_get(v___x_900_, 0);
lean_inc(v_a_903_);
lean_dec_ref_known(v___x_900_, 1);
v___y_889_ = v___y_894_;
v___y_890_ = v___y_896_;
v_a_891_ = v_a_903_;
goto v___jp_888_;
}
else
{
lean_object* v_a_904_; 
v_a_904_ = lean_ctor_get(v___x_900_, 0);
lean_inc(v_a_904_);
lean_dec_ref_known(v___x_900_, 1);
v___y_884_ = v___y_894_;
v___y_885_ = v___y_896_;
v_a_886_ = v_a_904_;
goto v___jp_883_;
}
}
}
else
{
lean_object* v_a_905_; 
v_a_905_ = lean_ctor_get(v___y_897_, 0);
lean_inc(v_a_905_);
lean_dec_ref_known(v___y_897_, 1);
v___y_884_ = v___y_894_;
v___y_885_ = v___y_896_;
v_a_886_ = v_a_905_;
goto v___jp_883_;
}
}
v___jp_906_:
{
lean_object* v___x_907_; lean_object* v_a_908_; lean_object* v___x_909_; uint8_t v___x_910_; 
v___x_907_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg(v___y_784_);
v_a_908_ = lean_ctor_get(v___x_907_, 0);
lean_inc(v_a_908_);
lean_dec_ref(v___x_907_);
v___x_909_ = l_Lean_trace_profiler_useHeartbeats;
v___x_910_ = l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1(v_options_787_, v___x_909_);
if (v___x_910_ == 0)
{
lean_object* v___x_911_; lean_object* v___x_912_; uint8_t v_transparency_913_; uint8_t v___x_914_; 
v___x_911_ = lean_io_mono_nanos_now();
v___x_912_ = l_Lean_Meta_Context_config(v___y_781_);
v_transparency_913_ = lean_ctor_get_uint8(v___x_912_, 9);
lean_dec_ref(v___x_912_);
v___x_914_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_913_, v_transparency_772_);
if (v___x_914_ == 0)
{
lean_object* v_keyedConfig_915_; uint8_t v_trackZetaDelta_916_; lean_object* v_zetaDeltaSet_917_; lean_object* v_lctx_918_; lean_object* v_localInstances_919_; lean_object* v_defEqCtx_x3f_920_; lean_object* v_synthPendingDepth_921_; lean_object* v_customCanUnfoldPredicate_x3f_922_; uint8_t v_univApprox_923_; uint8_t v_inTypeClassResolution_924_; uint8_t v_cacheInferType_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
v_keyedConfig_915_ = lean_ctor_get(v___y_781_, 0);
v_trackZetaDelta_916_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7);
v_zetaDeltaSet_917_ = lean_ctor_get(v___y_781_, 1);
v_lctx_918_ = lean_ctor_get(v___y_781_, 2);
v_localInstances_919_ = lean_ctor_get(v___y_781_, 3);
v_defEqCtx_x3f_920_ = lean_ctor_get(v___y_781_, 4);
v_synthPendingDepth_921_ = lean_ctor_get(v___y_781_, 5);
v_customCanUnfoldPredicate_x3f_922_ = lean_ctor_get(v___y_781_, 6);
v_univApprox_923_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_924_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 2);
v_cacheInferType_925_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_915_);
v___x_926_ = l_Lean_Meta_ConfigWithKey_setTransparency(v_transparency_772_, v_keyedConfig_915_);
lean_inc(v_customCanUnfoldPredicate_x3f_922_);
lean_inc(v_synthPendingDepth_921_);
lean_inc(v_defEqCtx_x3f_920_);
lean_inc_ref(v_localInstances_919_);
lean_inc_ref(v_lctx_918_);
lean_inc(v_zetaDeltaSet_917_);
v___x_927_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_927_, 0, v___x_926_);
lean_ctor_set(v___x_927_, 1, v_zetaDeltaSet_917_);
lean_ctor_set(v___x_927_, 2, v_lctx_918_);
lean_ctor_set(v___x_927_, 3, v_localInstances_919_);
lean_ctor_set(v___x_927_, 4, v_defEqCtx_x3f_920_);
lean_ctor_set(v___x_927_, 5, v_synthPendingDepth_921_);
lean_ctor_set(v___x_927_, 6, v_customCanUnfoldPredicate_x3f_922_);
lean_ctor_set_uint8(v___x_927_, sizeof(void*)*7, v_trackZetaDelta_916_);
lean_ctor_set_uint8(v___x_927_, sizeof(void*)*7 + 1, v_univApprox_923_);
lean_ctor_set_uint8(v___x_927_, sizeof(void*)*7 + 2, v_inTypeClassResolution_924_);
lean_ctor_set_uint8(v___x_927_, sizeof(void*)*7 + 3, v_cacheInferType_925_);
v___x_928_ = l_Lean_MVarId_apply(v_g_773_, v_e_774_, v_cfg_775_, v___x_776_, v___x_927_, v___y_782_, v___y_783_, v___y_784_);
lean_dec_ref_known(v___x_927_, 7);
v___y_859_ = v_a_908_;
v___y_860_ = v___x_911_;
v___y_861_ = v___x_910_;
v___y_862_ = v___x_928_;
goto v___jp_858_;
}
else
{
lean_object* v___x_929_; 
v___x_929_ = l_Lean_MVarId_apply(v_g_773_, v_e_774_, v_cfg_775_, v___x_776_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
v___y_859_ = v_a_908_;
v___y_860_ = v___x_911_;
v___y_861_ = v___x_910_;
v___y_862_ = v___x_929_;
goto v___jp_858_;
}
}
else
{
lean_object* v___x_930_; lean_object* v___x_931_; uint8_t v_transparency_932_; uint8_t v___x_933_; 
v___x_930_ = lean_io_get_num_heartbeats();
v___x_931_ = l_Lean_Meta_Context_config(v___y_781_);
v_transparency_932_ = lean_ctor_get_uint8(v___x_931_, 9);
lean_dec_ref(v___x_931_);
v___x_933_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_932_, v_transparency_772_);
if (v___x_933_ == 0)
{
lean_object* v_keyedConfig_934_; uint8_t v_trackZetaDelta_935_; lean_object* v_zetaDeltaSet_936_; lean_object* v_lctx_937_; lean_object* v_localInstances_938_; lean_object* v_defEqCtx_x3f_939_; lean_object* v_synthPendingDepth_940_; lean_object* v_customCanUnfoldPredicate_x3f_941_; uint8_t v_univApprox_942_; uint8_t v_inTypeClassResolution_943_; uint8_t v_cacheInferType_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
v_keyedConfig_934_ = lean_ctor_get(v___y_781_, 0);
v_trackZetaDelta_935_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7);
v_zetaDeltaSet_936_ = lean_ctor_get(v___y_781_, 1);
v_lctx_937_ = lean_ctor_get(v___y_781_, 2);
v_localInstances_938_ = lean_ctor_get(v___y_781_, 3);
v_defEqCtx_x3f_939_ = lean_ctor_get(v___y_781_, 4);
v_synthPendingDepth_940_ = lean_ctor_get(v___y_781_, 5);
v_customCanUnfoldPredicate_x3f_941_ = lean_ctor_get(v___y_781_, 6);
v_univApprox_942_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_943_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 2);
v_cacheInferType_944_ = lean_ctor_get_uint8(v___y_781_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_934_);
v___x_945_ = l_Lean_Meta_ConfigWithKey_setTransparency(v_transparency_772_, v_keyedConfig_934_);
lean_inc(v_customCanUnfoldPredicate_x3f_941_);
lean_inc(v_synthPendingDepth_940_);
lean_inc(v_defEqCtx_x3f_939_);
lean_inc_ref(v_localInstances_938_);
lean_inc_ref(v_lctx_937_);
lean_inc(v_zetaDeltaSet_936_);
v___x_946_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_946_, 0, v___x_945_);
lean_ctor_set(v___x_946_, 1, v_zetaDeltaSet_936_);
lean_ctor_set(v___x_946_, 2, v_lctx_937_);
lean_ctor_set(v___x_946_, 3, v_localInstances_938_);
lean_ctor_set(v___x_946_, 4, v_defEqCtx_x3f_939_);
lean_ctor_set(v___x_946_, 5, v_synthPendingDepth_940_);
lean_ctor_set(v___x_946_, 6, v_customCanUnfoldPredicate_x3f_941_);
lean_ctor_set_uint8(v___x_946_, sizeof(void*)*7, v_trackZetaDelta_935_);
lean_ctor_set_uint8(v___x_946_, sizeof(void*)*7 + 1, v_univApprox_942_);
lean_ctor_set_uint8(v___x_946_, sizeof(void*)*7 + 2, v_inTypeClassResolution_943_);
lean_ctor_set_uint8(v___x_946_, sizeof(void*)*7 + 3, v_cacheInferType_944_);
v___x_947_ = l_Lean_MVarId_apply(v_g_773_, v_e_774_, v_cfg_775_, v___x_776_, v___x_946_, v___y_782_, v___y_783_, v___y_784_);
lean_dec_ref_known(v___x_946_, 7);
v___y_894_ = v_a_908_;
v___y_895_ = v___x_910_;
v___y_896_ = v___x_930_;
v___y_897_ = v___x_947_;
goto v___jp_893_;
}
else
{
lean_object* v___x_948_; 
v___x_948_ = l_Lean_MVarId_apply(v_g_773_, v_e_774_, v_cfg_775_, v___x_776_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
v___y_894_ = v_a_908_;
v___y_895_ = v___x_910_;
v___y_896_ = v___x_930_;
v___y_897_ = v___x_948_;
goto v___jp_893_;
}
}
}
}
v___jp_790_:
{
if (lean_obj_tag(v___y_791_) == 0)
{
lean_object* v_a_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
v_a_792_ = lean_ctor_get(v___y_791_, 0);
lean_inc(v_a_792_);
lean_dec_ref_known(v___y_791_, 1);
v___x_793_ = lean_box(0);
v___x_794_ = l_List_filterAuxM___at___00Lean_Meta_SolveByElim_applyTactics_spec__6(v_hasTrace_789_, v_a_792_, v___x_793_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
lean_dec_ref(v___y_781_);
if (lean_obj_tag(v___x_794_) == 0)
{
lean_object* v_a_795_; lean_object* v___x_797_; uint8_t v_isShared_798_; uint8_t v_isSharedCheck_803_; 
v_a_795_ = lean_ctor_get(v___x_794_, 0);
v_isSharedCheck_803_ = !lean_is_exclusive(v___x_794_);
if (v_isSharedCheck_803_ == 0)
{
v___x_797_ = v___x_794_;
v_isShared_798_ = v_isSharedCheck_803_;
goto v_resetjp_796_;
}
else
{
lean_inc(v_a_795_);
lean_dec(v___x_794_);
v___x_797_ = lean_box(0);
v_isShared_798_ = v_isSharedCheck_803_;
goto v_resetjp_796_;
}
v_resetjp_796_:
{
lean_object* v___x_799_; lean_object* v___x_801_; 
v___x_799_ = l_List_reverse___redArg(v_a_795_);
if (v_isShared_798_ == 0)
{
lean_ctor_set(v___x_797_, 0, v___x_799_);
v___x_801_ = v___x_797_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_802_; 
v_reuseFailAlloc_802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_802_, 0, v___x_799_);
v___x_801_ = v_reuseFailAlloc_802_;
goto v_reusejp_800_;
}
v_reusejp_800_:
{
return v___x_801_;
}
}
}
else
{
return v___x_794_;
}
}
else
{
lean_object* v_a_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_811_; 
lean_dec_ref(v___y_781_);
v_a_804_ = lean_ctor_get(v___y_791_, 0);
v_isSharedCheck_811_ = !lean_is_exclusive(v___y_791_);
if (v_isSharedCheck_811_ == 0)
{
v___x_806_ = v___y_791_;
v_isShared_807_ = v_isSharedCheck_811_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_a_804_);
lean_dec(v___y_791_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_811_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
lean_object* v___x_809_; 
if (v_isShared_807_ == 0)
{
v___x_809_ = v___x_806_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_810_; 
v_reuseFailAlloc_810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_810_, 0, v_a_804_);
v___x_809_ = v_reuseFailAlloc_810_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
return v___x_809_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___boxed(lean_object* v_transparency_991_, lean_object* v_g_992_, lean_object* v_e_993_, lean_object* v_cfg_994_, lean_object* v___x_995_, lean_object* v___x_996_, lean_object* v___x_997_, lean_object* v___x_998_, lean_object* v___f_999_, lean_object* v___y_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_, lean_object* v___y_1003_, lean_object* v___y_1004_){
_start:
{
uint8_t v_transparency_boxed_1005_; uint8_t v___x_16551__boxed_1006_; lean_object* v_res_1007_; 
v_transparency_boxed_1005_ = lean_unbox(v_transparency_991_);
v___x_16551__boxed_1006_ = lean_unbox(v___x_997_);
v_res_1007_ = l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1(v_transparency_boxed_1005_, v_g_992_, v_e_993_, v_cfg_994_, v___x_995_, v___x_996_, v___x_16551__boxed_1006_, v___x_998_, v___f_999_, v___y_1000_, v___y_1001_, v___y_1002_, v___y_1003_);
lean_dec(v___y_1003_);
lean_dec_ref(v___y_1002_);
lean_dec(v___y_1001_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2(uint8_t v_transparency_1009_, lean_object* v_g_1010_, lean_object* v_cfg_1011_, lean_object* v_e_1012_, lean_object* v___y_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_){
_start:
{
lean_object* v___f_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; uint8_t v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___f_1025_; lean_object* v___x_1026_; 
lean_inc_ref(v_e_1012_);
v___f_1018_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_1018_, 0, v_e_1012_);
v___x_1019_ = ((lean_object*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_));
v___x_1020_ = lean_box(0);
v___x_1021_ = 1;
v___x_1022_ = ((lean_object*)(l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2___closed__0));
v___x_1023_ = lean_box(v_transparency_1009_);
v___x_1024_ = lean_box(v___x_1021_);
v___f_1025_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___boxed), 14, 9);
lean_closure_set(v___f_1025_, 0, v___x_1023_);
lean_closure_set(v___f_1025_, 1, v_g_1010_);
lean_closure_set(v___f_1025_, 2, v_e_1012_);
lean_closure_set(v___f_1025_, 3, v_cfg_1011_);
lean_closure_set(v___f_1025_, 4, v___x_1020_);
lean_closure_set(v___f_1025_, 5, v___x_1019_);
lean_closure_set(v___f_1025_, 6, v___x_1024_);
lean_closure_set(v___f_1025_, 7, v___x_1022_);
lean_closure_set(v___f_1025_, 8, v___f_1018_);
v___x_1026_ = l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___redArg(v___f_1025_, v___y_1013_, v___y_1014_, v___y_1015_, v___y_1016_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2___boxed(lean_object* v_transparency_1027_, lean_object* v_g_1028_, lean_object* v_cfg_1029_, lean_object* v_e_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_){
_start:
{
uint8_t v_transparency_boxed_1036_; lean_object* v_res_1037_; 
v_transparency_boxed_1036_ = lean_unbox(v_transparency_1027_);
v_res_1037_ = l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2(v_transparency_boxed_1036_, v_g_1028_, v_cfg_1029_, v_e_1030_, v___y_1031_, v___y_1032_, v___y_1033_, v___y_1034_);
lean_dec(v___y_1034_);
lean_dec_ref(v___y_1033_);
lean_dec(v___y_1032_);
lean_dec_ref(v___y_1031_);
return v_res_1037_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg(lean_object* v_cfg_1038_, uint8_t v_transparency_1039_, lean_object* v_lemmas_1040_, lean_object* v_g_1041_, lean_object* v_a_1042_, lean_object* v_a_1043_){
_start:
{
lean_object* v___x_1045_; lean_object* v___f_1046_; lean_object* v___x_1047_; 
v___x_1045_ = lean_box(v_transparency_1039_);
v___f_1046_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2___boxed), 9, 3);
lean_closure_set(v___f_1046_, 0, v___x_1045_);
lean_closure_set(v___f_1046_, 1, v_g_1041_);
lean_closure_set(v___f_1046_, 2, v_cfg_1038_);
v___x_1047_ = l_Lean_Meta_Iterator_ofList___redArg(v_lemmas_1040_, v_a_1042_, v_a_1043_);
if (lean_obj_tag(v___x_1047_) == 0)
{
lean_object* v_a_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1056_; 
v_a_1048_ = lean_ctor_get(v___x_1047_, 0);
v_isSharedCheck_1056_ = !lean_is_exclusive(v___x_1047_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_1050_ = v___x_1047_;
v_isShared_1051_ = v_isSharedCheck_1056_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_a_1048_);
lean_dec(v___x_1047_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1056_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v___x_1052_; lean_object* v___x_1054_; 
v___x_1052_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Iterator_0__Lean_Meta_Iterator_filterMapM___next___boxed), 9, 4);
lean_closure_set(v___x_1052_, 0, lean_box(0));
lean_closure_set(v___x_1052_, 1, lean_box(0));
lean_closure_set(v___x_1052_, 2, v___f_1046_);
lean_closure_set(v___x_1052_, 3, v_a_1048_);
if (v_isShared_1051_ == 0)
{
lean_ctor_set(v___x_1050_, 0, v___x_1052_);
v___x_1054_ = v___x_1050_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v___x_1052_);
v___x_1054_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
return v___x_1054_;
}
}
}
else
{
lean_object* v_a_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1064_; 
lean_dec_ref(v___f_1046_);
v_a_1057_ = lean_ctor_get(v___x_1047_, 0);
v_isSharedCheck_1064_ = !lean_is_exclusive(v___x_1047_);
if (v_isSharedCheck_1064_ == 0)
{
v___x_1059_ = v___x_1047_;
v_isShared_1060_ = v_isSharedCheck_1064_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_a_1057_);
lean_dec(v___x_1047_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1064_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
lean_object* v___x_1062_; 
if (v_isShared_1060_ == 0)
{
v___x_1062_ = v___x_1059_;
goto v_reusejp_1061_;
}
else
{
lean_object* v_reuseFailAlloc_1063_; 
v_reuseFailAlloc_1063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1063_, 0, v_a_1057_);
v___x_1062_ = v_reuseFailAlloc_1063_;
goto v_reusejp_1061_;
}
v_reusejp_1061_:
{
return v___x_1062_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___redArg___boxed(lean_object* v_cfg_1065_, lean_object* v_transparency_1066_, lean_object* v_lemmas_1067_, lean_object* v_g_1068_, lean_object* v_a_1069_, lean_object* v_a_1070_, lean_object* v_a_1071_){
_start:
{
uint8_t v_transparency_boxed_1072_; lean_object* v_res_1073_; 
v_transparency_boxed_1072_ = lean_unbox(v_transparency_1066_);
v_res_1073_ = l_Lean_Meta_SolveByElim_applyTactics___redArg(v_cfg_1065_, v_transparency_boxed_1072_, v_lemmas_1067_, v_g_1068_, v_a_1069_, v_a_1070_);
lean_dec(v_a_1070_);
lean_dec(v_a_1069_);
return v_res_1073_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics(lean_object* v_cfg_1074_, uint8_t v_transparency_1075_, lean_object* v_lemmas_1076_, lean_object* v_g_1077_, lean_object* v_a_1078_, lean_object* v_a_1079_, lean_object* v_a_1080_, lean_object* v_a_1081_){
_start:
{
lean_object* v___x_1083_; 
v___x_1083_ = l_Lean_Meta_SolveByElim_applyTactics___redArg(v_cfg_1074_, v_transparency_1075_, v_lemmas_1076_, v_g_1077_, v_a_1079_, v_a_1081_);
return v___x_1083_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyTactics___boxed(lean_object* v_cfg_1084_, lean_object* v_transparency_1085_, lean_object* v_lemmas_1086_, lean_object* v_g_1087_, lean_object* v_a_1088_, lean_object* v_a_1089_, lean_object* v_a_1090_, lean_object* v_a_1091_, lean_object* v_a_1092_){
_start:
{
uint8_t v_transparency_boxed_1093_; lean_object* v_res_1094_; 
v_transparency_boxed_1093_ = lean_unbox(v_transparency_1085_);
v_res_1094_ = l_Lean_Meta_SolveByElim_applyTactics(v_cfg_1084_, v_transparency_boxed_1093_, v_lemmas_1086_, v_g_1087_, v_a_1088_, v_a_1089_, v_a_1090_, v_a_1091_);
lean_dec(v_a_1091_);
lean_dec_ref(v_a_1090_);
lean_dec(v_a_1089_);
lean_dec_ref(v_a_1088_);
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4(lean_object* v_00_u03b1_1095_, lean_object* v_x_1096_, lean_object* v___y_1097_, lean_object* v___y_1098_, lean_object* v___y_1099_, lean_object* v___y_1100_){
_start:
{
lean_object* v___x_1102_; 
v___x_1102_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___redArg(v_x_1096_);
return v___x_1102_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4___boxed(lean_object* v_00_u03b1_1103_, lean_object* v_x_1104_, lean_object* v___y_1105_, lean_object* v___y_1106_, lean_object* v___y_1107_, lean_object* v___y_1108_, lean_object* v___y_1109_){
_start:
{
lean_object* v_res_1110_; 
v_res_1110_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__4(v_00_u03b1_1103_, v_x_1104_, v___y_1105_, v___y_1106_, v___y_1107_, v___y_1108_);
lean_dec(v___y_1108_);
lean_dec_ref(v___y_1107_);
lean_dec(v___y_1106_);
lean_dec_ref(v___y_1105_);
return v_res_1110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyFirst(lean_object* v_cfg_1111_, uint8_t v_transparency_1112_, lean_object* v_lemmas_1113_, lean_object* v_g_1114_, lean_object* v_a_1115_, lean_object* v_a_1116_, lean_object* v_a_1117_, lean_object* v_a_1118_){
_start:
{
lean_object* v___x_1120_; 
v___x_1120_ = l_Lean_Meta_SolveByElim_applyTactics___redArg(v_cfg_1111_, v_transparency_1112_, v_lemmas_1113_, v_g_1114_, v_a_1116_, v_a_1118_);
if (lean_obj_tag(v___x_1120_) == 0)
{
lean_object* v_a_1121_; lean_object* v___x_1122_; 
v_a_1121_ = lean_ctor_get(v___x_1120_, 0);
lean_inc(v_a_1121_);
lean_dec_ref_known(v___x_1120_, 1);
v___x_1122_ = l_Lean_Meta_Iterator_head___redArg(v_a_1121_, v_a_1115_, v_a_1116_, v_a_1117_, v_a_1118_);
return v___x_1122_;
}
else
{
lean_object* v_a_1123_; lean_object* v___x_1125_; uint8_t v_isShared_1126_; uint8_t v_isSharedCheck_1130_; 
v_a_1123_ = lean_ctor_get(v___x_1120_, 0);
v_isSharedCheck_1130_ = !lean_is_exclusive(v___x_1120_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1125_ = v___x_1120_;
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
else
{
lean_inc(v_a_1123_);
lean_dec(v___x_1120_);
v___x_1125_ = lean_box(0);
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
v_resetjp_1124_:
{
lean_object* v___x_1128_; 
if (v_isShared_1126_ == 0)
{
v___x_1128_ = v___x_1125_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v_a_1123_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
return v___x_1128_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyFirst___boxed(lean_object* v_cfg_1131_, lean_object* v_transparency_1132_, lean_object* v_lemmas_1133_, lean_object* v_g_1134_, lean_object* v_a_1135_, lean_object* v_a_1136_, lean_object* v_a_1137_, lean_object* v_a_1138_, lean_object* v_a_1139_){
_start:
{
uint8_t v_transparency_boxed_1140_; lean_object* v_res_1141_; 
v_transparency_boxed_1140_ = lean_unbox(v_transparency_1132_);
v_res_1141_ = l_Lean_Meta_SolveByElim_applyFirst(v_cfg_1131_, v_transparency_boxed_1140_, v_lemmas_1133_, v_g_1134_, v_a_1135_, v_a_1136_, v_a_1137_, v_a_1138_);
lean_dec(v_a_1138_);
lean_dec_ref(v_a_1137_);
lean_dec(v_a_1136_);
lean_dec_ref(v_a_1135_);
return v_res_1141_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___lam__0(lean_object* v_x_1142_){
_start:
{
lean_object* v_toApplyRulesConfig_1143_; lean_object* v_toBacktrackConfig_1144_; 
v_toApplyRulesConfig_1143_ = lean_ctor_get(v_x_1142_, 0);
v_toBacktrackConfig_1144_ = lean_ctor_get(v_toApplyRulesConfig_1143_, 0);
lean_inc_ref(v_toBacktrackConfig_1144_);
return v_toBacktrackConfig_1144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___lam__0___boxed(lean_object* v_x_1145_){
_start:
{
lean_object* v_res_1146_; 
v_res_1146_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_instCoeBacktrackConfig___lam__0(v_x_1145_);
lean_dec_ref(v_x_1145_);
return v_res_1146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_accept___lam__0(lean_object* v_test_1149_, lean_object* v_discharge_1150_, lean_object* v_g_1151_, lean_object* v___y_1152_, lean_object* v___y_1153_, lean_object* v___y_1154_, lean_object* v___y_1155_){
_start:
{
lean_object* v___x_1157_; 
lean_inc(v___y_1155_);
lean_inc_ref(v___y_1154_);
lean_inc(v___y_1153_);
lean_inc_ref(v___y_1152_);
lean_inc(v_g_1151_);
v___x_1157_ = lean_apply_6(v_test_1149_, v_g_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_, lean_box(0));
if (lean_obj_tag(v___x_1157_) == 0)
{
lean_object* v_a_1158_; lean_object* v___x_1160_; uint8_t v_isShared_1161_; uint8_t v_isSharedCheck_1168_; 
v_a_1158_ = lean_ctor_get(v___x_1157_, 0);
v_isSharedCheck_1168_ = !lean_is_exclusive(v___x_1157_);
if (v_isSharedCheck_1168_ == 0)
{
v___x_1160_ = v___x_1157_;
v_isShared_1161_ = v_isSharedCheck_1168_;
goto v_resetjp_1159_;
}
else
{
lean_inc(v_a_1158_);
lean_dec(v___x_1157_);
v___x_1160_ = lean_box(0);
v_isShared_1161_ = v_isSharedCheck_1168_;
goto v_resetjp_1159_;
}
v_resetjp_1159_:
{
uint8_t v___x_1162_; 
v___x_1162_ = lean_unbox(v_a_1158_);
lean_dec(v_a_1158_);
if (v___x_1162_ == 0)
{
lean_object* v___x_1163_; 
lean_del_object(v___x_1160_);
lean_inc(v___y_1155_);
lean_inc_ref(v___y_1154_);
lean_inc(v___y_1153_);
lean_inc_ref(v___y_1152_);
v___x_1163_ = lean_apply_6(v_discharge_1150_, v_g_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_, lean_box(0));
return v___x_1163_;
}
else
{
lean_object* v___x_1164_; lean_object* v___x_1166_; 
lean_dec(v_g_1151_);
lean_dec_ref(v_discharge_1150_);
v___x_1164_ = lean_box(0);
if (v_isShared_1161_ == 0)
{
lean_ctor_set(v___x_1160_, 0, v___x_1164_);
v___x_1166_ = v___x_1160_;
goto v_reusejp_1165_;
}
else
{
lean_object* v_reuseFailAlloc_1167_; 
v_reuseFailAlloc_1167_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1167_, 0, v___x_1164_);
v___x_1166_ = v_reuseFailAlloc_1167_;
goto v_reusejp_1165_;
}
v_reusejp_1165_:
{
return v___x_1166_;
}
}
}
}
else
{
lean_object* v_a_1169_; lean_object* v___x_1171_; uint8_t v_isShared_1172_; uint8_t v_isSharedCheck_1176_; 
lean_dec(v_g_1151_);
lean_dec_ref(v_discharge_1150_);
v_a_1169_ = lean_ctor_get(v___x_1157_, 0);
v_isSharedCheck_1176_ = !lean_is_exclusive(v___x_1157_);
if (v_isSharedCheck_1176_ == 0)
{
v___x_1171_ = v___x_1157_;
v_isShared_1172_ = v_isSharedCheck_1176_;
goto v_resetjp_1170_;
}
else
{
lean_inc(v_a_1169_);
lean_dec(v___x_1157_);
v___x_1171_ = lean_box(0);
v_isShared_1172_ = v_isSharedCheck_1176_;
goto v_resetjp_1170_;
}
v_resetjp_1170_:
{
lean_object* v___x_1174_; 
if (v_isShared_1172_ == 0)
{
v___x_1174_ = v___x_1171_;
goto v_reusejp_1173_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v_a_1169_);
v___x_1174_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1173_;
}
v_reusejp_1173_:
{
return v___x_1174_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_accept___lam__0___boxed(lean_object* v_test_1177_, lean_object* v_discharge_1178_, lean_object* v_g_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_){
_start:
{
lean_object* v_res_1185_; 
v_res_1185_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_accept___lam__0(v_test_1177_, v_discharge_1178_, v_g_1179_, v___y_1180_, v___y_1181_, v___y_1182_, v___y_1183_);
lean_dec(v___y_1183_);
lean_dec_ref(v___y_1182_);
lean_dec(v___y_1181_);
lean_dec_ref(v___y_1180_);
return v_res_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_accept(lean_object* v_cfg_1186_, lean_object* v_test_1187_){
_start:
{
lean_object* v_toApplyRulesConfig_1188_; lean_object* v_toBacktrackConfig_1189_; uint8_t v_backtracking_1190_; uint8_t v_intro_1191_; uint8_t v_constructor_1192_; uint8_t v_suggestions_1193_; lean_object* v___x_1195_; uint8_t v_isShared_1196_; uint8_t v_isSharedCheck_1225_; 
v_toApplyRulesConfig_1188_ = lean_ctor_get(v_cfg_1186_, 0);
lean_inc_ref(v_toApplyRulesConfig_1188_);
v_toBacktrackConfig_1189_ = lean_ctor_get(v_toApplyRulesConfig_1188_, 0);
lean_inc_ref(v_toBacktrackConfig_1189_);
v_backtracking_1190_ = lean_ctor_get_uint8(v_cfg_1186_, sizeof(void*)*1);
v_intro_1191_ = lean_ctor_get_uint8(v_cfg_1186_, sizeof(void*)*1 + 1);
v_constructor_1192_ = lean_ctor_get_uint8(v_cfg_1186_, sizeof(void*)*1 + 2);
v_suggestions_1193_ = lean_ctor_get_uint8(v_cfg_1186_, sizeof(void*)*1 + 3);
v_isSharedCheck_1225_ = !lean_is_exclusive(v_cfg_1186_);
if (v_isSharedCheck_1225_ == 0)
{
lean_object* v_unused_1226_; 
v_unused_1226_ = lean_ctor_get(v_cfg_1186_, 0);
lean_dec(v_unused_1226_);
v___x_1195_ = v_cfg_1186_;
v_isShared_1196_ = v_isSharedCheck_1225_;
goto v_resetjp_1194_;
}
else
{
lean_dec(v_cfg_1186_);
v___x_1195_ = lean_box(0);
v_isShared_1196_ = v_isSharedCheck_1225_;
goto v_resetjp_1194_;
}
v_resetjp_1194_:
{
lean_object* v_toApplyConfig_1197_; uint8_t v_transparency_1198_; uint8_t v_symm_1199_; uint8_t v_exfalso_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1223_; 
v_toApplyConfig_1197_ = lean_ctor_get(v_toApplyRulesConfig_1188_, 1);
v_transparency_1198_ = lean_ctor_get_uint8(v_toApplyRulesConfig_1188_, sizeof(void*)*2);
v_symm_1199_ = lean_ctor_get_uint8(v_toApplyRulesConfig_1188_, sizeof(void*)*2 + 1);
v_exfalso_1200_ = lean_ctor_get_uint8(v_toApplyRulesConfig_1188_, sizeof(void*)*2 + 2);
v_isSharedCheck_1223_ = !lean_is_exclusive(v_toApplyRulesConfig_1188_);
if (v_isSharedCheck_1223_ == 0)
{
lean_object* v_unused_1224_; 
v_unused_1224_ = lean_ctor_get(v_toApplyRulesConfig_1188_, 0);
lean_dec(v_unused_1224_);
v___x_1202_ = v_toApplyRulesConfig_1188_;
v_isShared_1203_ = v_isSharedCheck_1223_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_toApplyConfig_1197_);
lean_dec(v_toApplyRulesConfig_1188_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1223_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
lean_object* v_maxDepth_1204_; lean_object* v_proc_1205_; lean_object* v_suspend_1206_; lean_object* v_discharge_1207_; uint8_t v_commitIndependentGoals_1208_; lean_object* v___x_1210_; uint8_t v_isShared_1211_; uint8_t v_isSharedCheck_1222_; 
v_maxDepth_1204_ = lean_ctor_get(v_toBacktrackConfig_1189_, 0);
v_proc_1205_ = lean_ctor_get(v_toBacktrackConfig_1189_, 1);
v_suspend_1206_ = lean_ctor_get(v_toBacktrackConfig_1189_, 2);
v_discharge_1207_ = lean_ctor_get(v_toBacktrackConfig_1189_, 3);
v_commitIndependentGoals_1208_ = lean_ctor_get_uint8(v_toBacktrackConfig_1189_, sizeof(void*)*4);
v_isSharedCheck_1222_ = !lean_is_exclusive(v_toBacktrackConfig_1189_);
if (v_isSharedCheck_1222_ == 0)
{
v___x_1210_ = v_toBacktrackConfig_1189_;
v_isShared_1211_ = v_isSharedCheck_1222_;
goto v_resetjp_1209_;
}
else
{
lean_inc(v_discharge_1207_);
lean_inc(v_suspend_1206_);
lean_inc(v_proc_1205_);
lean_inc(v_maxDepth_1204_);
lean_dec(v_toBacktrackConfig_1189_);
v___x_1210_ = lean_box(0);
v_isShared_1211_ = v_isSharedCheck_1222_;
goto v_resetjp_1209_;
}
v_resetjp_1209_:
{
lean_object* v___f_1212_; lean_object* v___x_1214_; 
v___f_1212_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_accept___lam__0___boxed), 8, 2);
lean_closure_set(v___f_1212_, 0, v_test_1187_);
lean_closure_set(v___f_1212_, 1, v_discharge_1207_);
if (v_isShared_1211_ == 0)
{
lean_ctor_set(v___x_1210_, 3, v___f_1212_);
v___x_1214_ = v___x_1210_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1221_; 
v_reuseFailAlloc_1221_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1221_, 0, v_maxDepth_1204_);
lean_ctor_set(v_reuseFailAlloc_1221_, 1, v_proc_1205_);
lean_ctor_set(v_reuseFailAlloc_1221_, 2, v_suspend_1206_);
lean_ctor_set(v_reuseFailAlloc_1221_, 3, v___f_1212_);
lean_ctor_set_uint8(v_reuseFailAlloc_1221_, sizeof(void*)*4, v_commitIndependentGoals_1208_);
v___x_1214_ = v_reuseFailAlloc_1221_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
lean_object* v___x_1216_; 
if (v_isShared_1203_ == 0)
{
lean_ctor_set(v___x_1202_, 0, v___x_1214_);
v___x_1216_ = v___x_1202_;
goto v_reusejp_1215_;
}
else
{
lean_object* v_reuseFailAlloc_1220_; 
v_reuseFailAlloc_1220_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1220_, 0, v___x_1214_);
lean_ctor_set(v_reuseFailAlloc_1220_, 1, v_toApplyConfig_1197_);
lean_ctor_set_uint8(v_reuseFailAlloc_1220_, sizeof(void*)*2, v_transparency_1198_);
lean_ctor_set_uint8(v_reuseFailAlloc_1220_, sizeof(void*)*2 + 1, v_symm_1199_);
lean_ctor_set_uint8(v_reuseFailAlloc_1220_, sizeof(void*)*2 + 2, v_exfalso_1200_);
v___x_1216_ = v_reuseFailAlloc_1220_;
goto v_reusejp_1215_;
}
v_reusejp_1215_:
{
lean_object* v___x_1218_; 
if (v_isShared_1196_ == 0)
{
lean_ctor_set(v___x_1195_, 0, v___x_1216_);
v___x_1218_ = v___x_1195_;
goto v_reusejp_1217_;
}
else
{
lean_object* v_reuseFailAlloc_1219_; 
v_reuseFailAlloc_1219_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_1219_, 0, v___x_1216_);
lean_ctor_set_uint8(v_reuseFailAlloc_1219_, sizeof(void*)*1, v_backtracking_1190_);
lean_ctor_set_uint8(v_reuseFailAlloc_1219_, sizeof(void*)*1 + 1, v_intro_1191_);
lean_ctor_set_uint8(v_reuseFailAlloc_1219_, sizeof(void*)*1 + 2, v_constructor_1192_);
lean_ctor_set_uint8(v_reuseFailAlloc_1219_, sizeof(void*)*1 + 3, v_suggestions_1193_);
v___x_1218_ = v_reuseFailAlloc_1219_;
goto v_reusejp_1217_;
}
v_reusejp_1217_:
{
return v___x_1218_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc___lam__0(lean_object* v_proc_1227_, lean_object* v_proc_1228_, lean_object* v_orig_1229_, lean_object* v_goals_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_){
_start:
{
if (lean_obj_tag(v_goals_1230_) == 0)
{
lean_object* v___x_1236_; 
lean_dec_ref(v_proc_1228_);
lean_inc(v___y_1234_);
lean_inc_ref(v___y_1233_);
lean_inc(v___y_1232_);
lean_inc_ref(v___y_1231_);
v___x_1236_ = lean_apply_7(v_proc_1227_, v_orig_1229_, v_goals_1230_, v___y_1231_, v___y_1232_, v___y_1233_, v___y_1234_, lean_box(0));
return v___x_1236_;
}
else
{
lean_object* v_head_1237_; lean_object* v_tail_1238_; lean_object* v___x_1239_; 
v_head_1237_ = lean_ctor_get(v_goals_1230_, 0);
v_tail_1238_ = lean_ctor_get(v_goals_1230_, 1);
lean_inc(v___y_1234_);
lean_inc_ref(v___y_1233_);
lean_inc(v___y_1232_);
lean_inc_ref(v___y_1231_);
lean_inc(v_head_1237_);
v___x_1239_ = lean_apply_6(v_proc_1228_, v_head_1237_, v___y_1231_, v___y_1232_, v___y_1233_, v___y_1234_, lean_box(0));
if (lean_obj_tag(v___x_1239_) == 0)
{
lean_object* v_a_1240_; lean_object* v___x_1242_; uint8_t v_isShared_1243_; uint8_t v_isSharedCheck_1249_; 
lean_inc(v_tail_1238_);
lean_dec_ref_known(v_goals_1230_, 2);
lean_dec(v_orig_1229_);
lean_dec_ref(v_proc_1227_);
v_a_1240_ = lean_ctor_get(v___x_1239_, 0);
v_isSharedCheck_1249_ = !lean_is_exclusive(v___x_1239_);
if (v_isSharedCheck_1249_ == 0)
{
v___x_1242_ = v___x_1239_;
v_isShared_1243_ = v_isSharedCheck_1249_;
goto v_resetjp_1241_;
}
else
{
lean_inc(v_a_1240_);
lean_dec(v___x_1239_);
v___x_1242_ = lean_box(0);
v_isShared_1243_ = v_isSharedCheck_1249_;
goto v_resetjp_1241_;
}
v_resetjp_1241_:
{
lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1247_; 
v___x_1244_ = l_List_appendTR___redArg(v_a_1240_, v_tail_1238_);
v___x_1245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
if (v_isShared_1243_ == 0)
{
lean_ctor_set(v___x_1242_, 0, v___x_1245_);
v___x_1247_ = v___x_1242_;
goto v_reusejp_1246_;
}
else
{
lean_object* v_reuseFailAlloc_1248_; 
v_reuseFailAlloc_1248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1248_, 0, v___x_1245_);
v___x_1247_ = v_reuseFailAlloc_1248_;
goto v_reusejp_1246_;
}
v_reusejp_1246_:
{
return v___x_1247_;
}
}
}
else
{
lean_object* v_a_1250_; lean_object* v___x_1252_; uint8_t v_isShared_1253_; uint8_t v_isSharedCheck_1262_; 
v_a_1250_ = lean_ctor_get(v___x_1239_, 0);
v_isSharedCheck_1262_ = !lean_is_exclusive(v___x_1239_);
if (v_isSharedCheck_1262_ == 0)
{
v___x_1252_ = v___x_1239_;
v_isShared_1253_ = v_isSharedCheck_1262_;
goto v_resetjp_1251_;
}
else
{
lean_inc(v_a_1250_);
lean_dec(v___x_1239_);
v___x_1252_ = lean_box(0);
v_isShared_1253_ = v_isSharedCheck_1262_;
goto v_resetjp_1251_;
}
v_resetjp_1251_:
{
uint8_t v___y_1255_; uint8_t v___x_1260_; 
v___x_1260_ = l_Lean_Exception_isInterrupt(v_a_1250_);
if (v___x_1260_ == 0)
{
uint8_t v___x_1261_; 
lean_inc(v_a_1250_);
v___x_1261_ = l_Lean_Exception_isRuntime(v_a_1250_);
v___y_1255_ = v___x_1261_;
goto v___jp_1254_;
}
else
{
v___y_1255_ = v___x_1260_;
goto v___jp_1254_;
}
v___jp_1254_:
{
if (v___y_1255_ == 0)
{
lean_object* v___x_1256_; 
lean_del_object(v___x_1252_);
lean_dec(v_a_1250_);
lean_inc(v___y_1234_);
lean_inc_ref(v___y_1233_);
lean_inc(v___y_1232_);
lean_inc_ref(v___y_1231_);
v___x_1256_ = lean_apply_7(v_proc_1227_, v_orig_1229_, v_goals_1230_, v___y_1231_, v___y_1232_, v___y_1233_, v___y_1234_, lean_box(0));
return v___x_1256_;
}
else
{
lean_object* v___x_1258_; 
lean_dec_ref_known(v_goals_1230_, 2);
lean_dec(v_orig_1229_);
lean_dec_ref(v_proc_1227_);
if (v_isShared_1253_ == 0)
{
v___x_1258_ = v___x_1252_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1259_; 
v_reuseFailAlloc_1259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1259_, 0, v_a_1250_);
v___x_1258_ = v_reuseFailAlloc_1259_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
return v___x_1258_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc___lam__0___boxed(lean_object* v_proc_1263_, lean_object* v_proc_1264_, lean_object* v_orig_1265_, lean_object* v_goals_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_){
_start:
{
lean_object* v_res_1272_; 
v_res_1272_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc___lam__0(v_proc_1263_, v_proc_1264_, v_orig_1265_, v_goals_1266_, v___y_1267_, v___y_1268_, v___y_1269_, v___y_1270_);
lean_dec(v___y_1270_);
lean_dec_ref(v___y_1269_);
lean_dec(v___y_1268_);
lean_dec_ref(v___y_1267_);
return v_res_1272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc(lean_object* v_cfg_1273_, lean_object* v_proc_1274_){
_start:
{
lean_object* v_toApplyRulesConfig_1275_; lean_object* v_toBacktrackConfig_1276_; uint8_t v_backtracking_1277_; uint8_t v_intro_1278_; uint8_t v_constructor_1279_; uint8_t v_suggestions_1280_; lean_object* v___x_1282_; uint8_t v_isShared_1283_; uint8_t v_isSharedCheck_1312_; 
v_toApplyRulesConfig_1275_ = lean_ctor_get(v_cfg_1273_, 0);
lean_inc_ref(v_toApplyRulesConfig_1275_);
v_toBacktrackConfig_1276_ = lean_ctor_get(v_toApplyRulesConfig_1275_, 0);
lean_inc_ref(v_toBacktrackConfig_1276_);
v_backtracking_1277_ = lean_ctor_get_uint8(v_cfg_1273_, sizeof(void*)*1);
v_intro_1278_ = lean_ctor_get_uint8(v_cfg_1273_, sizeof(void*)*1 + 1);
v_constructor_1279_ = lean_ctor_get_uint8(v_cfg_1273_, sizeof(void*)*1 + 2);
v_suggestions_1280_ = lean_ctor_get_uint8(v_cfg_1273_, sizeof(void*)*1 + 3);
v_isSharedCheck_1312_ = !lean_is_exclusive(v_cfg_1273_);
if (v_isSharedCheck_1312_ == 0)
{
lean_object* v_unused_1313_; 
v_unused_1313_ = lean_ctor_get(v_cfg_1273_, 0);
lean_dec(v_unused_1313_);
v___x_1282_ = v_cfg_1273_;
v_isShared_1283_ = v_isSharedCheck_1312_;
goto v_resetjp_1281_;
}
else
{
lean_dec(v_cfg_1273_);
v___x_1282_ = lean_box(0);
v_isShared_1283_ = v_isSharedCheck_1312_;
goto v_resetjp_1281_;
}
v_resetjp_1281_:
{
lean_object* v_toApplyConfig_1284_; uint8_t v_transparency_1285_; uint8_t v_symm_1286_; uint8_t v_exfalso_1287_; lean_object* v___x_1289_; uint8_t v_isShared_1290_; uint8_t v_isSharedCheck_1310_; 
v_toApplyConfig_1284_ = lean_ctor_get(v_toApplyRulesConfig_1275_, 1);
v_transparency_1285_ = lean_ctor_get_uint8(v_toApplyRulesConfig_1275_, sizeof(void*)*2);
v_symm_1286_ = lean_ctor_get_uint8(v_toApplyRulesConfig_1275_, sizeof(void*)*2 + 1);
v_exfalso_1287_ = lean_ctor_get_uint8(v_toApplyRulesConfig_1275_, sizeof(void*)*2 + 2);
v_isSharedCheck_1310_ = !lean_is_exclusive(v_toApplyRulesConfig_1275_);
if (v_isSharedCheck_1310_ == 0)
{
lean_object* v_unused_1311_; 
v_unused_1311_ = lean_ctor_get(v_toApplyRulesConfig_1275_, 0);
lean_dec(v_unused_1311_);
v___x_1289_ = v_toApplyRulesConfig_1275_;
v_isShared_1290_ = v_isSharedCheck_1310_;
goto v_resetjp_1288_;
}
else
{
lean_inc(v_toApplyConfig_1284_);
lean_dec(v_toApplyRulesConfig_1275_);
v___x_1289_ = lean_box(0);
v_isShared_1290_ = v_isSharedCheck_1310_;
goto v_resetjp_1288_;
}
v_resetjp_1288_:
{
lean_object* v_maxDepth_1291_; lean_object* v_proc_1292_; lean_object* v_suspend_1293_; lean_object* v_discharge_1294_; uint8_t v_commitIndependentGoals_1295_; lean_object* v___x_1297_; uint8_t v_isShared_1298_; uint8_t v_isSharedCheck_1309_; 
v_maxDepth_1291_ = lean_ctor_get(v_toBacktrackConfig_1276_, 0);
v_proc_1292_ = lean_ctor_get(v_toBacktrackConfig_1276_, 1);
v_suspend_1293_ = lean_ctor_get(v_toBacktrackConfig_1276_, 2);
v_discharge_1294_ = lean_ctor_get(v_toBacktrackConfig_1276_, 3);
v_commitIndependentGoals_1295_ = lean_ctor_get_uint8(v_toBacktrackConfig_1276_, sizeof(void*)*4);
v_isSharedCheck_1309_ = !lean_is_exclusive(v_toBacktrackConfig_1276_);
if (v_isSharedCheck_1309_ == 0)
{
v___x_1297_ = v_toBacktrackConfig_1276_;
v_isShared_1298_ = v_isSharedCheck_1309_;
goto v_resetjp_1296_;
}
else
{
lean_inc(v_discharge_1294_);
lean_inc(v_suspend_1293_);
lean_inc(v_proc_1292_);
lean_inc(v_maxDepth_1291_);
lean_dec(v_toBacktrackConfig_1276_);
v___x_1297_ = lean_box(0);
v_isShared_1298_ = v_isSharedCheck_1309_;
goto v_resetjp_1296_;
}
v_resetjp_1296_:
{
lean_object* v___f_1299_; lean_object* v___x_1301_; 
v___f_1299_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc___lam__0___boxed), 9, 2);
lean_closure_set(v___f_1299_, 0, v_proc_1292_);
lean_closure_set(v___f_1299_, 1, v_proc_1274_);
if (v_isShared_1298_ == 0)
{
lean_ctor_set(v___x_1297_, 1, v___f_1299_);
v___x_1301_ = v___x_1297_;
goto v_reusejp_1300_;
}
else
{
lean_object* v_reuseFailAlloc_1308_; 
v_reuseFailAlloc_1308_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1308_, 0, v_maxDepth_1291_);
lean_ctor_set(v_reuseFailAlloc_1308_, 1, v___f_1299_);
lean_ctor_set(v_reuseFailAlloc_1308_, 2, v_suspend_1293_);
lean_ctor_set(v_reuseFailAlloc_1308_, 3, v_discharge_1294_);
lean_ctor_set_uint8(v_reuseFailAlloc_1308_, sizeof(void*)*4, v_commitIndependentGoals_1295_);
v___x_1301_ = v_reuseFailAlloc_1308_;
goto v_reusejp_1300_;
}
v_reusejp_1300_:
{
lean_object* v___x_1303_; 
if (v_isShared_1290_ == 0)
{
lean_ctor_set(v___x_1289_, 0, v___x_1301_);
v___x_1303_ = v___x_1289_;
goto v_reusejp_1302_;
}
else
{
lean_object* v_reuseFailAlloc_1307_; 
v_reuseFailAlloc_1307_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1307_, 0, v___x_1301_);
lean_ctor_set(v_reuseFailAlloc_1307_, 1, v_toApplyConfig_1284_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*2, v_transparency_1285_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*2 + 1, v_symm_1286_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*2 + 2, v_exfalso_1287_);
v___x_1303_ = v_reuseFailAlloc_1307_;
goto v_reusejp_1302_;
}
v_reusejp_1302_:
{
lean_object* v___x_1305_; 
if (v_isShared_1283_ == 0)
{
lean_ctor_set(v___x_1282_, 0, v___x_1303_);
v___x_1305_ = v___x_1282_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1303_);
lean_ctor_set_uint8(v_reuseFailAlloc_1306_, sizeof(void*)*1, v_backtracking_1277_);
lean_ctor_set_uint8(v_reuseFailAlloc_1306_, sizeof(void*)*1 + 1, v_intro_1278_);
lean_ctor_set_uint8(v_reuseFailAlloc_1306_, sizeof(void*)*1 + 2, v_constructor_1279_);
lean_ctor_set_uint8(v_reuseFailAlloc_1306_, sizeof(void*)*1 + 3, v_suggestions_1280_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___lam__0(lean_object* v_g_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_){
_start:
{
uint8_t v___x_1320_; lean_object* v___x_1321_; 
v___x_1320_ = 1;
v___x_1321_ = l_Lean_Meta_intro1Core(v_g_1314_, v___x_1320_, v___y_1315_, v___y_1316_, v___y_1317_, v___y_1318_);
if (lean_obj_tag(v___x_1321_) == 0)
{
lean_object* v_a_1322_; lean_object* v___x_1324_; uint8_t v_isShared_1325_; uint8_t v_isSharedCheck_1339_; 
v_a_1322_ = lean_ctor_get(v___x_1321_, 0);
v_isSharedCheck_1339_ = !lean_is_exclusive(v___x_1321_);
if (v_isSharedCheck_1339_ == 0)
{
v___x_1324_ = v___x_1321_;
v_isShared_1325_ = v_isSharedCheck_1339_;
goto v_resetjp_1323_;
}
else
{
lean_inc(v_a_1322_);
lean_dec(v___x_1321_);
v___x_1324_ = lean_box(0);
v_isShared_1325_ = v_isSharedCheck_1339_;
goto v_resetjp_1323_;
}
v_resetjp_1323_:
{
lean_object* v_snd_1326_; lean_object* v___x_1328_; uint8_t v_isShared_1329_; uint8_t v_isSharedCheck_1337_; 
v_snd_1326_ = lean_ctor_get(v_a_1322_, 1);
v_isSharedCheck_1337_ = !lean_is_exclusive(v_a_1322_);
if (v_isSharedCheck_1337_ == 0)
{
lean_object* v_unused_1338_; 
v_unused_1338_ = lean_ctor_get(v_a_1322_, 0);
lean_dec(v_unused_1338_);
v___x_1328_ = v_a_1322_;
v_isShared_1329_ = v_isSharedCheck_1337_;
goto v_resetjp_1327_;
}
else
{
lean_inc(v_snd_1326_);
lean_dec(v_a_1322_);
v___x_1328_ = lean_box(0);
v_isShared_1329_ = v_isSharedCheck_1337_;
goto v_resetjp_1327_;
}
v_resetjp_1327_:
{
lean_object* v___x_1330_; lean_object* v___x_1332_; 
v___x_1330_ = lean_box(0);
if (v_isShared_1329_ == 0)
{
lean_ctor_set_tag(v___x_1328_, 1);
lean_ctor_set(v___x_1328_, 1, v___x_1330_);
lean_ctor_set(v___x_1328_, 0, v_snd_1326_);
v___x_1332_ = v___x_1328_;
goto v_reusejp_1331_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v_snd_1326_);
lean_ctor_set(v_reuseFailAlloc_1336_, 1, v___x_1330_);
v___x_1332_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1331_;
}
v_reusejp_1331_:
{
lean_object* v___x_1334_; 
if (v_isShared_1325_ == 0)
{
lean_ctor_set(v___x_1324_, 0, v___x_1332_);
v___x_1334_ = v___x_1324_;
goto v_reusejp_1333_;
}
else
{
lean_object* v_reuseFailAlloc_1335_; 
v_reuseFailAlloc_1335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1335_, 0, v___x_1332_);
v___x_1334_ = v_reuseFailAlloc_1335_;
goto v_reusejp_1333_;
}
v_reusejp_1333_:
{
return v___x_1334_;
}
}
}
}
}
else
{
lean_object* v_a_1340_; lean_object* v___x_1342_; uint8_t v_isShared_1343_; uint8_t v_isSharedCheck_1347_; 
v_a_1340_ = lean_ctor_get(v___x_1321_, 0);
v_isSharedCheck_1347_ = !lean_is_exclusive(v___x_1321_);
if (v_isSharedCheck_1347_ == 0)
{
v___x_1342_ = v___x_1321_;
v_isShared_1343_ = v_isSharedCheck_1347_;
goto v_resetjp_1341_;
}
else
{
lean_inc(v_a_1340_);
lean_dec(v___x_1321_);
v___x_1342_ = lean_box(0);
v_isShared_1343_ = v_isSharedCheck_1347_;
goto v_resetjp_1341_;
}
v_resetjp_1341_:
{
lean_object* v___x_1345_; 
if (v_isShared_1343_ == 0)
{
v___x_1345_ = v___x_1342_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v_a_1340_);
v___x_1345_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
return v___x_1345_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___lam__0___boxed(lean_object* v_g_1348_, lean_object* v___y_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_){
_start:
{
lean_object* v_res_1354_; 
v_res_1354_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___lam__0(v_g_1348_, v___y_1349_, v___y_1350_, v___y_1351_, v___y_1352_);
lean_dec(v___y_1352_);
lean_dec_ref(v___y_1351_);
lean_dec(v___y_1350_);
lean_dec_ref(v___y_1349_);
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_intros(lean_object* v_cfg_1356_){
_start:
{
lean_object* v___f_1357_; lean_object* v___x_1358_; 
v___f_1357_ = ((lean_object*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_intros___closed__0));
v___x_1358_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc(v_cfg_1356_, v___f_1357_);
return v___x_1358_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_1359_, lean_object* v_x_1360_, lean_object* v_x_1361_, lean_object* v_x_1362_){
_start:
{
lean_object* v_ks_1363_; lean_object* v_vs_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1388_; 
v_ks_1363_ = lean_ctor_get(v_x_1359_, 0);
v_vs_1364_ = lean_ctor_get(v_x_1359_, 1);
v_isSharedCheck_1388_ = !lean_is_exclusive(v_x_1359_);
if (v_isSharedCheck_1388_ == 0)
{
v___x_1366_ = v_x_1359_;
v_isShared_1367_ = v_isSharedCheck_1388_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_vs_1364_);
lean_inc(v_ks_1363_);
lean_dec(v_x_1359_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1388_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
lean_object* v___x_1368_; uint8_t v___x_1369_; 
v___x_1368_ = lean_array_get_size(v_ks_1363_);
v___x_1369_ = lean_nat_dec_lt(v_x_1360_, v___x_1368_);
if (v___x_1369_ == 0)
{
lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1373_; 
lean_dec(v_x_1360_);
v___x_1370_ = lean_array_push(v_ks_1363_, v_x_1361_);
v___x_1371_ = lean_array_push(v_vs_1364_, v_x_1362_);
if (v_isShared_1367_ == 0)
{
lean_ctor_set(v___x_1366_, 1, v___x_1371_);
lean_ctor_set(v___x_1366_, 0, v___x_1370_);
v___x_1373_ = v___x_1366_;
goto v_reusejp_1372_;
}
else
{
lean_object* v_reuseFailAlloc_1374_; 
v_reuseFailAlloc_1374_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1374_, 0, v___x_1370_);
lean_ctor_set(v_reuseFailAlloc_1374_, 1, v___x_1371_);
v___x_1373_ = v_reuseFailAlloc_1374_;
goto v_reusejp_1372_;
}
v_reusejp_1372_:
{
return v___x_1373_;
}
}
else
{
lean_object* v_k_x27_1375_; uint8_t v___x_1376_; 
v_k_x27_1375_ = lean_array_fget_borrowed(v_ks_1363_, v_x_1360_);
v___x_1376_ = l_Lean_instBEqMVarId_beq(v_x_1361_, v_k_x27_1375_);
if (v___x_1376_ == 0)
{
lean_object* v___x_1378_; 
if (v_isShared_1367_ == 0)
{
v___x_1378_ = v___x_1366_;
goto v_reusejp_1377_;
}
else
{
lean_object* v_reuseFailAlloc_1382_; 
v_reuseFailAlloc_1382_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1382_, 0, v_ks_1363_);
lean_ctor_set(v_reuseFailAlloc_1382_, 1, v_vs_1364_);
v___x_1378_ = v_reuseFailAlloc_1382_;
goto v_reusejp_1377_;
}
v_reusejp_1377_:
{
lean_object* v___x_1379_; lean_object* v___x_1380_; 
v___x_1379_ = lean_unsigned_to_nat(1u);
v___x_1380_ = lean_nat_add(v_x_1360_, v___x_1379_);
lean_dec(v_x_1360_);
v_x_1359_ = v___x_1378_;
v_x_1360_ = v___x_1380_;
goto _start;
}
}
else
{
lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1386_; 
v___x_1383_ = lean_array_fset(v_ks_1363_, v_x_1360_, v_x_1361_);
v___x_1384_ = lean_array_fset(v_vs_1364_, v_x_1360_, v_x_1362_);
lean_dec(v_x_1360_);
if (v_isShared_1367_ == 0)
{
lean_ctor_set(v___x_1366_, 1, v___x_1384_);
lean_ctor_set(v___x_1366_, 0, v___x_1383_);
v___x_1386_ = v___x_1366_;
goto v_reusejp_1385_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v___x_1383_);
lean_ctor_set(v_reuseFailAlloc_1387_, 1, v___x_1384_);
v___x_1386_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1385_;
}
v_reusejp_1385_:
{
return v___x_1386_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_n_1389_, lean_object* v_k_1390_, lean_object* v_v_1391_){
_start:
{
lean_object* v___x_1392_; lean_object* v___x_1393_; 
v___x_1392_ = lean_unsigned_to_nat(0u);
v___x_1393_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_n_1389_, v___x_1392_, v_k_1390_, v_v_1391_);
return v___x_1393_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1394_; 
v___x_1394_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1394_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg(lean_object* v_x_1395_, size_t v_x_1396_, size_t v_x_1397_, lean_object* v_x_1398_, lean_object* v_x_1399_){
_start:
{
if (lean_obj_tag(v_x_1395_) == 0)
{
lean_object* v_es_1400_; size_t v___x_1401_; size_t v___x_1402_; lean_object* v_j_1403_; lean_object* v___x_1404_; uint8_t v___x_1405_; 
v_es_1400_ = lean_ctor_get(v_x_1395_, 0);
v___x_1401_ = ((size_t)31ULL);
v___x_1402_ = lean_usize_land(v_x_1396_, v___x_1401_);
v_j_1403_ = lean_usize_to_nat(v___x_1402_);
v___x_1404_ = lean_array_get_size(v_es_1400_);
v___x_1405_ = lean_nat_dec_lt(v_j_1403_, v___x_1404_);
if (v___x_1405_ == 0)
{
lean_dec(v_j_1403_);
lean_dec(v_x_1399_);
lean_dec(v_x_1398_);
return v_x_1395_;
}
else
{
lean_object* v___x_1407_; uint8_t v_isShared_1408_; uint8_t v_isSharedCheck_1444_; 
lean_inc_ref(v_es_1400_);
v_isSharedCheck_1444_ = !lean_is_exclusive(v_x_1395_);
if (v_isSharedCheck_1444_ == 0)
{
lean_object* v_unused_1445_; 
v_unused_1445_ = lean_ctor_get(v_x_1395_, 0);
lean_dec(v_unused_1445_);
v___x_1407_ = v_x_1395_;
v_isShared_1408_ = v_isSharedCheck_1444_;
goto v_resetjp_1406_;
}
else
{
lean_dec(v_x_1395_);
v___x_1407_ = lean_box(0);
v_isShared_1408_ = v_isSharedCheck_1444_;
goto v_resetjp_1406_;
}
v_resetjp_1406_:
{
lean_object* v_v_1409_; lean_object* v___x_1410_; lean_object* v_xs_x27_1411_; lean_object* v___y_1413_; 
v_v_1409_ = lean_array_fget(v_es_1400_, v_j_1403_);
v___x_1410_ = lean_box(0);
v_xs_x27_1411_ = lean_array_fset(v_es_1400_, v_j_1403_, v___x_1410_);
switch(lean_obj_tag(v_v_1409_))
{
case 0:
{
lean_object* v_key_1418_; lean_object* v_val_1419_; lean_object* v___x_1421_; uint8_t v_isShared_1422_; uint8_t v_isSharedCheck_1429_; 
v_key_1418_ = lean_ctor_get(v_v_1409_, 0);
v_val_1419_ = lean_ctor_get(v_v_1409_, 1);
v_isSharedCheck_1429_ = !lean_is_exclusive(v_v_1409_);
if (v_isSharedCheck_1429_ == 0)
{
v___x_1421_ = v_v_1409_;
v_isShared_1422_ = v_isSharedCheck_1429_;
goto v_resetjp_1420_;
}
else
{
lean_inc(v_val_1419_);
lean_inc(v_key_1418_);
lean_dec(v_v_1409_);
v___x_1421_ = lean_box(0);
v_isShared_1422_ = v_isSharedCheck_1429_;
goto v_resetjp_1420_;
}
v_resetjp_1420_:
{
uint8_t v___x_1423_; 
v___x_1423_ = l_Lean_instBEqMVarId_beq(v_x_1398_, v_key_1418_);
if (v___x_1423_ == 0)
{
lean_object* v___x_1424_; lean_object* v___x_1425_; 
lean_del_object(v___x_1421_);
v___x_1424_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1418_, v_val_1419_, v_x_1398_, v_x_1399_);
v___x_1425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1425_, 0, v___x_1424_);
v___y_1413_ = v___x_1425_;
goto v___jp_1412_;
}
else
{
lean_object* v___x_1427_; 
lean_dec(v_val_1419_);
lean_dec(v_key_1418_);
if (v_isShared_1422_ == 0)
{
lean_ctor_set(v___x_1421_, 1, v_x_1399_);
lean_ctor_set(v___x_1421_, 0, v_x_1398_);
v___x_1427_ = v___x_1421_;
goto v_reusejp_1426_;
}
else
{
lean_object* v_reuseFailAlloc_1428_; 
v_reuseFailAlloc_1428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1428_, 0, v_x_1398_);
lean_ctor_set(v_reuseFailAlloc_1428_, 1, v_x_1399_);
v___x_1427_ = v_reuseFailAlloc_1428_;
goto v_reusejp_1426_;
}
v_reusejp_1426_:
{
v___y_1413_ = v___x_1427_;
goto v___jp_1412_;
}
}
}
}
case 1:
{
lean_object* v_node_1430_; lean_object* v___x_1432_; uint8_t v_isShared_1433_; uint8_t v_isSharedCheck_1442_; 
v_node_1430_ = lean_ctor_get(v_v_1409_, 0);
v_isSharedCheck_1442_ = !lean_is_exclusive(v_v_1409_);
if (v_isSharedCheck_1442_ == 0)
{
v___x_1432_ = v_v_1409_;
v_isShared_1433_ = v_isSharedCheck_1442_;
goto v_resetjp_1431_;
}
else
{
lean_inc(v_node_1430_);
lean_dec(v_v_1409_);
v___x_1432_ = lean_box(0);
v_isShared_1433_ = v_isSharedCheck_1442_;
goto v_resetjp_1431_;
}
v_resetjp_1431_:
{
size_t v___x_1434_; size_t v___x_1435_; size_t v___x_1436_; size_t v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1440_; 
v___x_1434_ = ((size_t)5ULL);
v___x_1435_ = lean_usize_shift_right(v_x_1396_, v___x_1434_);
v___x_1436_ = ((size_t)1ULL);
v___x_1437_ = lean_usize_add(v_x_1397_, v___x_1436_);
v___x_1438_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg(v_node_1430_, v___x_1435_, v___x_1437_, v_x_1398_, v_x_1399_);
if (v_isShared_1433_ == 0)
{
lean_ctor_set(v___x_1432_, 0, v___x_1438_);
v___x_1440_ = v___x_1432_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1441_; 
v_reuseFailAlloc_1441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1441_, 0, v___x_1438_);
v___x_1440_ = v_reuseFailAlloc_1441_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
v___y_1413_ = v___x_1440_;
goto v___jp_1412_;
}
}
}
default: 
{
lean_object* v___x_1443_; 
v___x_1443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1443_, 0, v_x_1398_);
lean_ctor_set(v___x_1443_, 1, v_x_1399_);
v___y_1413_ = v___x_1443_;
goto v___jp_1412_;
}
}
v___jp_1412_:
{
lean_object* v___x_1414_; lean_object* v___x_1416_; 
v___x_1414_ = lean_array_fset(v_xs_x27_1411_, v_j_1403_, v___y_1413_);
lean_dec(v_j_1403_);
if (v_isShared_1408_ == 0)
{
lean_ctor_set(v___x_1407_, 0, v___x_1414_);
v___x_1416_ = v___x_1407_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v___x_1414_);
v___x_1416_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
return v___x_1416_;
}
}
}
}
}
else
{
lean_object* v_ks_1446_; lean_object* v_vs_1447_; lean_object* v___x_1449_; uint8_t v_isShared_1450_; uint8_t v_isSharedCheck_1465_; 
v_ks_1446_ = lean_ctor_get(v_x_1395_, 0);
v_vs_1447_ = lean_ctor_get(v_x_1395_, 1);
v_isSharedCheck_1465_ = !lean_is_exclusive(v_x_1395_);
if (v_isSharedCheck_1465_ == 0)
{
v___x_1449_ = v_x_1395_;
v_isShared_1450_ = v_isSharedCheck_1465_;
goto v_resetjp_1448_;
}
else
{
lean_inc(v_vs_1447_);
lean_inc(v_ks_1446_);
lean_dec(v_x_1395_);
v___x_1449_ = lean_box(0);
v_isShared_1450_ = v_isSharedCheck_1465_;
goto v_resetjp_1448_;
}
v_resetjp_1448_:
{
lean_object* v___x_1452_; 
if (v_isShared_1450_ == 0)
{
v___x_1452_ = v___x_1449_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1464_; 
v_reuseFailAlloc_1464_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1464_, 0, v_ks_1446_);
lean_ctor_set(v_reuseFailAlloc_1464_, 1, v_vs_1447_);
v___x_1452_ = v_reuseFailAlloc_1464_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
lean_object* v_newNode_1453_; size_t v___x_1454_; uint8_t v___x_1455_; 
v_newNode_1453_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2___redArg(v___x_1452_, v_x_1398_, v_x_1399_);
v___x_1454_ = ((size_t)7ULL);
v___x_1455_ = lean_usize_dec_le(v___x_1454_, v_x_1397_);
if (v___x_1455_ == 0)
{
lean_object* v___x_1456_; lean_object* v___x_1457_; uint8_t v___x_1458_; 
v___x_1456_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1453_);
v___x_1457_ = lean_unsigned_to_nat(4u);
v___x_1458_ = lean_nat_dec_lt(v___x_1456_, v___x_1457_);
lean_dec(v___x_1456_);
if (v___x_1458_ == 0)
{
lean_object* v_ks_1459_; lean_object* v_vs_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; 
v_ks_1459_ = lean_ctor_get(v_newNode_1453_, 0);
lean_inc_ref(v_ks_1459_);
v_vs_1460_ = lean_ctor_get(v_newNode_1453_, 1);
lean_inc_ref(v_vs_1460_);
lean_dec_ref(v_newNode_1453_);
v___x_1461_ = lean_unsigned_to_nat(0u);
v___x_1462_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg___closed__0);
v___x_1463_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3___redArg(v_x_1397_, v_ks_1459_, v_vs_1460_, v___x_1461_, v___x_1462_);
lean_dec_ref(v_vs_1460_);
lean_dec_ref(v_ks_1459_);
return v___x_1463_;
}
else
{
return v_newNode_1453_;
}
}
else
{
return v_newNode_1453_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3___redArg(size_t v_depth_1466_, lean_object* v_keys_1467_, lean_object* v_vals_1468_, lean_object* v_i_1469_, lean_object* v_entries_1470_){
_start:
{
lean_object* v___x_1471_; uint8_t v___x_1472_; 
v___x_1471_ = lean_array_get_size(v_keys_1467_);
v___x_1472_ = lean_nat_dec_lt(v_i_1469_, v___x_1471_);
if (v___x_1472_ == 0)
{
lean_dec(v_i_1469_);
return v_entries_1470_;
}
else
{
lean_object* v_k_1473_; lean_object* v_v_1474_; uint64_t v___x_1475_; size_t v_h_1476_; size_t v___x_1477_; lean_object* v___x_1478_; size_t v___x_1479_; size_t v___x_1480_; size_t v___x_1481_; size_t v_h_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; 
v_k_1473_ = lean_array_fget_borrowed(v_keys_1467_, v_i_1469_);
v_v_1474_ = lean_array_fget_borrowed(v_vals_1468_, v_i_1469_);
v___x_1475_ = l_Lean_instHashableMVarId_hash(v_k_1473_);
v_h_1476_ = lean_uint64_to_usize(v___x_1475_);
v___x_1477_ = ((size_t)5ULL);
v___x_1478_ = lean_unsigned_to_nat(1u);
v___x_1479_ = ((size_t)1ULL);
v___x_1480_ = lean_usize_sub(v_depth_1466_, v___x_1479_);
v___x_1481_ = lean_usize_mul(v___x_1477_, v___x_1480_);
v_h_1482_ = lean_usize_shift_right(v_h_1476_, v___x_1481_);
v___x_1483_ = lean_nat_add(v_i_1469_, v___x_1478_);
lean_dec(v_i_1469_);
lean_inc(v_v_1474_);
lean_inc(v_k_1473_);
v___x_1484_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg(v_entries_1470_, v_h_1482_, v_depth_1466_, v_k_1473_, v_v_1474_);
v_i_1469_ = v___x_1483_;
v_entries_1470_ = v___x_1484_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_depth_1486_, lean_object* v_keys_1487_, lean_object* v_vals_1488_, lean_object* v_i_1489_, lean_object* v_entries_1490_){
_start:
{
size_t v_depth_boxed_1491_; lean_object* v_res_1492_; 
v_depth_boxed_1491_ = lean_unbox_usize(v_depth_1486_);
lean_dec(v_depth_1486_);
v_res_1492_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_boxed_1491_, v_keys_1487_, v_vals_1488_, v_i_1489_, v_entries_1490_);
lean_dec_ref(v_vals_1488_);
lean_dec_ref(v_keys_1487_);
return v_res_1492_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_1493_, lean_object* v_x_1494_, lean_object* v_x_1495_, lean_object* v_x_1496_, lean_object* v_x_1497_){
_start:
{
size_t v_x_835__boxed_1498_; size_t v_x_836__boxed_1499_; lean_object* v_res_1500_; 
v_x_835__boxed_1498_ = lean_unbox_usize(v_x_1494_);
lean_dec(v_x_1494_);
v_x_836__boxed_1499_ = lean_unbox_usize(v_x_1495_);
lean_dec(v_x_1495_);
v_res_1500_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg(v_x_1493_, v_x_835__boxed_1498_, v_x_836__boxed_1499_, v_x_1496_, v_x_1497_);
return v_res_1500_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0___redArg(lean_object* v_x_1501_, lean_object* v_x_1502_, lean_object* v_x_1503_){
_start:
{
uint64_t v___x_1504_; size_t v___x_1505_; size_t v___x_1506_; lean_object* v___x_1507_; 
v___x_1504_ = l_Lean_instHashableMVarId_hash(v_x_1502_);
v___x_1505_ = lean_uint64_to_usize(v___x_1504_);
v___x_1506_ = ((size_t)1ULL);
v___x_1507_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg(v_x_1501_, v___x_1505_, v___x_1506_, v_x_1502_, v_x_1503_);
return v___x_1507_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___redArg(lean_object* v_mvarId_1508_, lean_object* v_val_1509_, lean_object* v___y_1510_){
_start:
{
lean_object* v___x_1512_; lean_object* v_mctx_1513_; lean_object* v_cache_1514_; lean_object* v_zetaDeltaFVarIds_1515_; lean_object* v_postponed_1516_; lean_object* v_diag_1517_; lean_object* v___x_1519_; uint8_t v_isShared_1520_; uint8_t v_isSharedCheck_1546_; 
v___x_1512_ = lean_st_ref_take(v___y_1510_);
v_mctx_1513_ = lean_ctor_get(v___x_1512_, 0);
v_cache_1514_ = lean_ctor_get(v___x_1512_, 1);
v_zetaDeltaFVarIds_1515_ = lean_ctor_get(v___x_1512_, 2);
v_postponed_1516_ = lean_ctor_get(v___x_1512_, 3);
v_diag_1517_ = lean_ctor_get(v___x_1512_, 4);
v_isSharedCheck_1546_ = !lean_is_exclusive(v___x_1512_);
if (v_isSharedCheck_1546_ == 0)
{
v___x_1519_ = v___x_1512_;
v_isShared_1520_ = v_isSharedCheck_1546_;
goto v_resetjp_1518_;
}
else
{
lean_inc(v_diag_1517_);
lean_inc(v_postponed_1516_);
lean_inc(v_zetaDeltaFVarIds_1515_);
lean_inc(v_cache_1514_);
lean_inc(v_mctx_1513_);
lean_dec(v___x_1512_);
v___x_1519_ = lean_box(0);
v_isShared_1520_ = v_isSharedCheck_1546_;
goto v_resetjp_1518_;
}
v_resetjp_1518_:
{
lean_object* v_depth_1521_; lean_object* v_levelAssignDepth_1522_; lean_object* v_lmvarCounter_1523_; lean_object* v_mvarCounter_1524_; lean_object* v_lDecls_1525_; lean_object* v_decls_1526_; lean_object* v_userNames_1527_; lean_object* v_lAssignment_1528_; lean_object* v_eAssignment_1529_; lean_object* v_dAssignment_1530_; lean_object* v_instanceTypedMVars_1531_; lean_object* v___x_1533_; uint8_t v_isShared_1534_; uint8_t v_isSharedCheck_1545_; 
v_depth_1521_ = lean_ctor_get(v_mctx_1513_, 0);
v_levelAssignDepth_1522_ = lean_ctor_get(v_mctx_1513_, 1);
v_lmvarCounter_1523_ = lean_ctor_get(v_mctx_1513_, 2);
v_mvarCounter_1524_ = lean_ctor_get(v_mctx_1513_, 3);
v_lDecls_1525_ = lean_ctor_get(v_mctx_1513_, 4);
v_decls_1526_ = lean_ctor_get(v_mctx_1513_, 5);
v_userNames_1527_ = lean_ctor_get(v_mctx_1513_, 6);
v_lAssignment_1528_ = lean_ctor_get(v_mctx_1513_, 7);
v_eAssignment_1529_ = lean_ctor_get(v_mctx_1513_, 8);
v_dAssignment_1530_ = lean_ctor_get(v_mctx_1513_, 9);
v_instanceTypedMVars_1531_ = lean_ctor_get(v_mctx_1513_, 10);
v_isSharedCheck_1545_ = !lean_is_exclusive(v_mctx_1513_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1533_ = v_mctx_1513_;
v_isShared_1534_ = v_isSharedCheck_1545_;
goto v_resetjp_1532_;
}
else
{
lean_inc(v_instanceTypedMVars_1531_);
lean_inc(v_dAssignment_1530_);
lean_inc(v_eAssignment_1529_);
lean_inc(v_lAssignment_1528_);
lean_inc(v_userNames_1527_);
lean_inc(v_decls_1526_);
lean_inc(v_lDecls_1525_);
lean_inc(v_mvarCounter_1524_);
lean_inc(v_lmvarCounter_1523_);
lean_inc(v_levelAssignDepth_1522_);
lean_inc(v_depth_1521_);
lean_dec(v_mctx_1513_);
v___x_1533_ = lean_box(0);
v_isShared_1534_ = v_isSharedCheck_1545_;
goto v_resetjp_1532_;
}
v_resetjp_1532_:
{
lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1538_; 
v___x_1535_ = lean_box(0);
v___x_1536_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0___redArg(v_eAssignment_1529_, v_mvarId_1508_, v_val_1509_);
if (v_isShared_1534_ == 0)
{
lean_ctor_set(v___x_1533_, 8, v___x_1536_);
v___x_1538_ = v___x_1533_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v_depth_1521_);
lean_ctor_set(v_reuseFailAlloc_1544_, 1, v_levelAssignDepth_1522_);
lean_ctor_set(v_reuseFailAlloc_1544_, 2, v_lmvarCounter_1523_);
lean_ctor_set(v_reuseFailAlloc_1544_, 3, v_mvarCounter_1524_);
lean_ctor_set(v_reuseFailAlloc_1544_, 4, v_lDecls_1525_);
lean_ctor_set(v_reuseFailAlloc_1544_, 5, v_decls_1526_);
lean_ctor_set(v_reuseFailAlloc_1544_, 6, v_userNames_1527_);
lean_ctor_set(v_reuseFailAlloc_1544_, 7, v_lAssignment_1528_);
lean_ctor_set(v_reuseFailAlloc_1544_, 8, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1544_, 9, v_dAssignment_1530_);
lean_ctor_set(v_reuseFailAlloc_1544_, 10, v_instanceTypedMVars_1531_);
v___x_1538_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
lean_object* v___x_1540_; 
if (v_isShared_1520_ == 0)
{
lean_ctor_set(v___x_1519_, 0, v___x_1538_);
v___x_1540_ = v___x_1519_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1543_; 
v_reuseFailAlloc_1543_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1543_, 0, v___x_1538_);
lean_ctor_set(v_reuseFailAlloc_1543_, 1, v_cache_1514_);
lean_ctor_set(v_reuseFailAlloc_1543_, 2, v_zetaDeltaFVarIds_1515_);
lean_ctor_set(v_reuseFailAlloc_1543_, 3, v_postponed_1516_);
lean_ctor_set(v_reuseFailAlloc_1543_, 4, v_diag_1517_);
v___x_1540_ = v_reuseFailAlloc_1543_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
lean_object* v___x_1541_; lean_object* v___x_1542_; 
v___x_1541_ = lean_st_ref_put(v___y_1510_, v___x_1540_);
v___x_1542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1542_, 0, v___x_1535_);
return v___x_1542_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___redArg___boxed(lean_object* v_mvarId_1547_, lean_object* v_val_1548_, lean_object* v___y_1549_, lean_object* v___y_1550_){
_start:
{
lean_object* v_res_1551_; 
v_res_1551_ = l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___redArg(v_mvarId_1547_, v_val_1548_, v___y_1549_);
lean_dec(v___y_1549_);
return v_res_1551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___lam__0(lean_object* v_g_1552_, lean_object* v___y_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_){
_start:
{
lean_object* v___x_1558_; 
lean_inc(v_g_1552_);
v___x_1558_ = l_Lean_MVarId_getType(v_g_1552_, v___y_1553_, v___y_1554_, v___y_1555_, v___y_1556_);
if (lean_obj_tag(v___x_1558_) == 0)
{
lean_object* v_a_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; 
v_a_1559_ = lean_ctor_get(v___x_1558_, 0);
lean_inc(v_a_1559_);
lean_dec_ref_known(v___x_1558_, 1);
v___x_1560_ = lean_box(0);
v___x_1561_ = l_Lean_Meta_synthInstance(v_a_1559_, v___x_1560_, v___y_1553_, v___y_1554_, v___y_1555_, v___y_1556_);
if (lean_obj_tag(v___x_1561_) == 0)
{
lean_object* v_a_1562_; lean_object* v___x_1563_; lean_object* v___x_1565_; uint8_t v_isShared_1566_; uint8_t v_isSharedCheck_1571_; 
v_a_1562_ = lean_ctor_get(v___x_1561_, 0);
lean_inc(v_a_1562_);
lean_dec_ref_known(v___x_1561_, 1);
v___x_1563_ = l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___redArg(v_g_1552_, v_a_1562_, v___y_1554_);
v_isSharedCheck_1571_ = !lean_is_exclusive(v___x_1563_);
if (v_isSharedCheck_1571_ == 0)
{
lean_object* v_unused_1572_; 
v_unused_1572_ = lean_ctor_get(v___x_1563_, 0);
lean_dec(v_unused_1572_);
v___x_1565_ = v___x_1563_;
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
else
{
lean_dec(v___x_1563_);
v___x_1565_ = lean_box(0);
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
v_resetjp_1564_:
{
lean_object* v___x_1567_; lean_object* v___x_1569_; 
v___x_1567_ = lean_box(0);
if (v_isShared_1566_ == 0)
{
lean_ctor_set(v___x_1565_, 0, v___x_1567_);
v___x_1569_ = v___x_1565_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v___x_1567_);
v___x_1569_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
return v___x_1569_;
}
}
}
else
{
lean_object* v_a_1573_; lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1580_; 
lean_dec(v_g_1552_);
v_a_1573_ = lean_ctor_get(v___x_1561_, 0);
v_isSharedCheck_1580_ = !lean_is_exclusive(v___x_1561_);
if (v_isSharedCheck_1580_ == 0)
{
v___x_1575_ = v___x_1561_;
v_isShared_1576_ = v_isSharedCheck_1580_;
goto v_resetjp_1574_;
}
else
{
lean_inc(v_a_1573_);
lean_dec(v___x_1561_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1580_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v___x_1578_; 
if (v_isShared_1576_ == 0)
{
v___x_1578_ = v___x_1575_;
goto v_reusejp_1577_;
}
else
{
lean_object* v_reuseFailAlloc_1579_; 
v_reuseFailAlloc_1579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1579_, 0, v_a_1573_);
v___x_1578_ = v_reuseFailAlloc_1579_;
goto v_reusejp_1577_;
}
v_reusejp_1577_:
{
return v___x_1578_;
}
}
}
}
else
{
lean_object* v_a_1581_; lean_object* v___x_1583_; uint8_t v_isShared_1584_; uint8_t v_isSharedCheck_1588_; 
lean_dec(v_g_1552_);
v_a_1581_ = lean_ctor_get(v___x_1558_, 0);
v_isSharedCheck_1588_ = !lean_is_exclusive(v___x_1558_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1583_ = v___x_1558_;
v_isShared_1584_ = v_isSharedCheck_1588_;
goto v_resetjp_1582_;
}
else
{
lean_inc(v_a_1581_);
lean_dec(v___x_1558_);
v___x_1583_ = lean_box(0);
v_isShared_1584_ = v_isSharedCheck_1588_;
goto v_resetjp_1582_;
}
v_resetjp_1582_:
{
lean_object* v___x_1586_; 
if (v_isShared_1584_ == 0)
{
v___x_1586_ = v___x_1583_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v_a_1581_);
v___x_1586_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
return v___x_1586_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___lam__0___boxed(lean_object* v_g_1589_, lean_object* v___y_1590_, lean_object* v___y_1591_, lean_object* v___y_1592_, lean_object* v___y_1593_, lean_object* v___y_1594_){
_start:
{
lean_object* v_res_1595_; 
v_res_1595_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___lam__0(v_g_1589_, v___y_1590_, v___y_1591_, v___y_1592_, v___y_1593_);
lean_dec(v___y_1593_);
lean_dec_ref(v___y_1592_);
lean_dec(v___y_1591_);
lean_dec_ref(v___y_1590_);
return v_res_1595_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance(lean_object* v_cfg_1597_){
_start:
{
lean_object* v___f_1598_; lean_object* v___x_1599_; 
v___f_1598_ = ((lean_object*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance___closed__0));
v___x_1599_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_mainGoalProc(v_cfg_1597_, v___f_1598_);
return v___x_1599_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0(lean_object* v_mvarId_1600_, lean_object* v_val_1601_, lean_object* v___y_1602_, lean_object* v___y_1603_, lean_object* v___y_1604_, lean_object* v___y_1605_){
_start:
{
lean_object* v___x_1607_; 
v___x_1607_ = l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___redArg(v_mvarId_1600_, v_val_1601_, v___y_1603_);
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___boxed(lean_object* v_mvarId_1608_, lean_object* v_val_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_, lean_object* v___y_1614_){
_start:
{
lean_object* v_res_1615_; 
v_res_1615_ = l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0(v_mvarId_1608_, v_val_1609_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_);
lean_dec(v___y_1613_);
lean_dec_ref(v___y_1612_);
lean_dec(v___y_1611_);
lean_dec_ref(v___y_1610_);
return v_res_1615_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0(lean_object* v_00_u03b2_1616_, lean_object* v_x_1617_, lean_object* v_x_1618_, lean_object* v_x_1619_){
_start:
{
lean_object* v___x_1620_; 
v___x_1620_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0___redArg(v_x_1617_, v_x_1618_, v_x_1619_);
return v___x_1620_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1621_, lean_object* v_x_1622_, size_t v_x_1623_, size_t v_x_1624_, lean_object* v_x_1625_, lean_object* v_x_1626_){
_start:
{
lean_object* v___x_1627_; 
v___x_1627_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___redArg(v_x_1622_, v_x_1623_, v_x_1624_, v_x_1625_, v_x_1626_);
return v___x_1627_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1628_, lean_object* v_x_1629_, lean_object* v_x_1630_, lean_object* v_x_1631_, lean_object* v_x_1632_, lean_object* v_x_1633_){
_start:
{
size_t v_x_1156__boxed_1634_; size_t v_x_1157__boxed_1635_; lean_object* v_res_1636_; 
v_x_1156__boxed_1634_ = lean_unbox_usize(v_x_1630_);
lean_dec(v_x_1630_);
v_x_1157__boxed_1635_ = lean_unbox_usize(v_x_1631_);
lean_dec(v_x_1631_);
v_res_1636_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1(v_00_u03b2_1628_, v_x_1629_, v_x_1156__boxed_1634_, v_x_1157__boxed_1635_, v_x_1632_, v_x_1633_);
return v_res_1636_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1637_, lean_object* v_n_1638_, lean_object* v_k_1639_, lean_object* v_v_1640_){
_start:
{
lean_object* v___x_1641_; 
v___x_1641_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2___redArg(v_n_1638_, v_k_1639_, v_v_1640_);
return v___x_1641_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_1642_, size_t v_depth_1643_, lean_object* v_keys_1644_, lean_object* v_vals_1645_, lean_object* v_heq_1646_, lean_object* v_i_1647_, lean_object* v_entries_1648_){
_start:
{
lean_object* v___x_1649_; 
v___x_1649_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_1643_, v_keys_1644_, v_vals_1645_, v_i_1647_, v_entries_1648_);
return v___x_1649_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_1650_, lean_object* v_depth_1651_, lean_object* v_keys_1652_, lean_object* v_vals_1653_, lean_object* v_heq_1654_, lean_object* v_i_1655_, lean_object* v_entries_1656_){
_start:
{
size_t v_depth_boxed_1657_; lean_object* v_res_1658_; 
v_depth_boxed_1657_ = lean_unbox_usize(v_depth_1651_);
lean_dec(v_depth_1651_);
v_res_1658_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__3(v_00_u03b2_1650_, v_depth_boxed_1657_, v_keys_1652_, v_vals_1653_, v_heq_1654_, v_i_1655_, v_entries_1656_);
lean_dec_ref(v_vals_1653_);
lean_dec_ref(v_keys_1652_);
return v_res_1658_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_1659_, lean_object* v_x_1660_, lean_object* v_x_1661_, lean_object* v_x_1662_, lean_object* v_x_1663_){
_start:
{
lean_object* v___x_1664_; 
v___x_1664_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_x_1660_, v_x_1661_, v_x_1662_, v_x_1663_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge___lam__0(lean_object* v_discharge_1665_, lean_object* v_discharge_1666_, lean_object* v_g_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_){
_start:
{
lean_object* v___x_1673_; 
lean_inc(v___y_1671_);
lean_inc_ref(v___y_1670_);
lean_inc(v___y_1669_);
lean_inc_ref(v___y_1668_);
lean_inc(v_g_1667_);
v___x_1673_ = lean_apply_6(v_discharge_1665_, v_g_1667_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_, lean_box(0));
if (lean_obj_tag(v___x_1673_) == 0)
{
lean_dec(v_g_1667_);
lean_dec_ref(v_discharge_1666_);
return v___x_1673_;
}
else
{
lean_object* v_a_1674_; uint8_t v___y_1676_; uint8_t v___x_1678_; 
v_a_1674_ = lean_ctor_get(v___x_1673_, 0);
lean_inc(v_a_1674_);
v___x_1678_ = l_Lean_Exception_isInterrupt(v_a_1674_);
if (v___x_1678_ == 0)
{
uint8_t v___x_1679_; 
v___x_1679_ = l_Lean_Exception_isRuntime(v_a_1674_);
v___y_1676_ = v___x_1679_;
goto v___jp_1675_;
}
else
{
lean_dec(v_a_1674_);
v___y_1676_ = v___x_1678_;
goto v___jp_1675_;
}
v___jp_1675_:
{
if (v___y_1676_ == 0)
{
lean_object* v___x_1677_; 
lean_dec_ref_known(v___x_1673_, 1);
lean_inc(v___y_1671_);
lean_inc_ref(v___y_1670_);
lean_inc(v___y_1669_);
lean_inc_ref(v___y_1668_);
v___x_1677_ = lean_apply_6(v_discharge_1666_, v_g_1667_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_, lean_box(0));
return v___x_1677_;
}
else
{
lean_dec(v_g_1667_);
lean_dec_ref(v_discharge_1666_);
return v___x_1673_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge___lam__0___boxed(lean_object* v_discharge_1680_, lean_object* v_discharge_1681_, lean_object* v_g_1682_, lean_object* v___y_1683_, lean_object* v___y_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_){
_start:
{
lean_object* v_res_1688_; 
v_res_1688_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge___lam__0(v_discharge_1680_, v_discharge_1681_, v_g_1682_, v___y_1683_, v___y_1684_, v___y_1685_, v___y_1686_);
lean_dec(v___y_1686_);
lean_dec_ref(v___y_1685_);
lean_dec(v___y_1684_);
lean_dec_ref(v___y_1683_);
return v_res_1688_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge(lean_object* v_cfg_1689_, lean_object* v_discharge_1690_){
_start:
{
lean_object* v_toApplyRulesConfig_1691_; lean_object* v_toBacktrackConfig_1692_; uint8_t v_backtracking_1693_; uint8_t v_intro_1694_; uint8_t v_constructor_1695_; uint8_t v_suggestions_1696_; lean_object* v___x_1698_; uint8_t v_isShared_1699_; uint8_t v_isSharedCheck_1728_; 
v_toApplyRulesConfig_1691_ = lean_ctor_get(v_cfg_1689_, 0);
lean_inc_ref(v_toApplyRulesConfig_1691_);
v_toBacktrackConfig_1692_ = lean_ctor_get(v_toApplyRulesConfig_1691_, 0);
lean_inc_ref(v_toBacktrackConfig_1692_);
v_backtracking_1693_ = lean_ctor_get_uint8(v_cfg_1689_, sizeof(void*)*1);
v_intro_1694_ = lean_ctor_get_uint8(v_cfg_1689_, sizeof(void*)*1 + 1);
v_constructor_1695_ = lean_ctor_get_uint8(v_cfg_1689_, sizeof(void*)*1 + 2);
v_suggestions_1696_ = lean_ctor_get_uint8(v_cfg_1689_, sizeof(void*)*1 + 3);
v_isSharedCheck_1728_ = !lean_is_exclusive(v_cfg_1689_);
if (v_isSharedCheck_1728_ == 0)
{
lean_object* v_unused_1729_; 
v_unused_1729_ = lean_ctor_get(v_cfg_1689_, 0);
lean_dec(v_unused_1729_);
v___x_1698_ = v_cfg_1689_;
v_isShared_1699_ = v_isSharedCheck_1728_;
goto v_resetjp_1697_;
}
else
{
lean_dec(v_cfg_1689_);
v___x_1698_ = lean_box(0);
v_isShared_1699_ = v_isSharedCheck_1728_;
goto v_resetjp_1697_;
}
v_resetjp_1697_:
{
lean_object* v_toApplyConfig_1700_; uint8_t v_transparency_1701_; uint8_t v_symm_1702_; uint8_t v_exfalso_1703_; lean_object* v___x_1705_; uint8_t v_isShared_1706_; uint8_t v_isSharedCheck_1726_; 
v_toApplyConfig_1700_ = lean_ctor_get(v_toApplyRulesConfig_1691_, 1);
v_transparency_1701_ = lean_ctor_get_uint8(v_toApplyRulesConfig_1691_, sizeof(void*)*2);
v_symm_1702_ = lean_ctor_get_uint8(v_toApplyRulesConfig_1691_, sizeof(void*)*2 + 1);
v_exfalso_1703_ = lean_ctor_get_uint8(v_toApplyRulesConfig_1691_, sizeof(void*)*2 + 2);
v_isSharedCheck_1726_ = !lean_is_exclusive(v_toApplyRulesConfig_1691_);
if (v_isSharedCheck_1726_ == 0)
{
lean_object* v_unused_1727_; 
v_unused_1727_ = lean_ctor_get(v_toApplyRulesConfig_1691_, 0);
lean_dec(v_unused_1727_);
v___x_1705_ = v_toApplyRulesConfig_1691_;
v_isShared_1706_ = v_isSharedCheck_1726_;
goto v_resetjp_1704_;
}
else
{
lean_inc(v_toApplyConfig_1700_);
lean_dec(v_toApplyRulesConfig_1691_);
v___x_1705_ = lean_box(0);
v_isShared_1706_ = v_isSharedCheck_1726_;
goto v_resetjp_1704_;
}
v_resetjp_1704_:
{
lean_object* v_maxDepth_1707_; lean_object* v_proc_1708_; lean_object* v_suspend_1709_; lean_object* v_discharge_1710_; uint8_t v_commitIndependentGoals_1711_; lean_object* v___x_1713_; uint8_t v_isShared_1714_; uint8_t v_isSharedCheck_1725_; 
v_maxDepth_1707_ = lean_ctor_get(v_toBacktrackConfig_1692_, 0);
v_proc_1708_ = lean_ctor_get(v_toBacktrackConfig_1692_, 1);
v_suspend_1709_ = lean_ctor_get(v_toBacktrackConfig_1692_, 2);
v_discharge_1710_ = lean_ctor_get(v_toBacktrackConfig_1692_, 3);
v_commitIndependentGoals_1711_ = lean_ctor_get_uint8(v_toBacktrackConfig_1692_, sizeof(void*)*4);
v_isSharedCheck_1725_ = !lean_is_exclusive(v_toBacktrackConfig_1692_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1713_ = v_toBacktrackConfig_1692_;
v_isShared_1714_ = v_isSharedCheck_1725_;
goto v_resetjp_1712_;
}
else
{
lean_inc(v_discharge_1710_);
lean_inc(v_suspend_1709_);
lean_inc(v_proc_1708_);
lean_inc(v_maxDepth_1707_);
lean_dec(v_toBacktrackConfig_1692_);
v___x_1713_ = lean_box(0);
v_isShared_1714_ = v_isSharedCheck_1725_;
goto v_resetjp_1712_;
}
v_resetjp_1712_:
{
lean_object* v___f_1715_; lean_object* v___x_1717_; 
v___f_1715_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge___lam__0___boxed), 8, 2);
lean_closure_set(v___f_1715_, 0, v_discharge_1690_);
lean_closure_set(v___f_1715_, 1, v_discharge_1710_);
if (v_isShared_1714_ == 0)
{
lean_ctor_set(v___x_1713_, 3, v___f_1715_);
v___x_1717_ = v___x_1713_;
goto v_reusejp_1716_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_maxDepth_1707_);
lean_ctor_set(v_reuseFailAlloc_1724_, 1, v_proc_1708_);
lean_ctor_set(v_reuseFailAlloc_1724_, 2, v_suspend_1709_);
lean_ctor_set(v_reuseFailAlloc_1724_, 3, v___f_1715_);
lean_ctor_set_uint8(v_reuseFailAlloc_1724_, sizeof(void*)*4, v_commitIndependentGoals_1711_);
v___x_1717_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1716_;
}
v_reusejp_1716_:
{
lean_object* v___x_1719_; 
if (v_isShared_1706_ == 0)
{
lean_ctor_set(v___x_1705_, 0, v___x_1717_);
v___x_1719_ = v___x_1705_;
goto v_reusejp_1718_;
}
else
{
lean_object* v_reuseFailAlloc_1723_; 
v_reuseFailAlloc_1723_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_1723_, 0, v___x_1717_);
lean_ctor_set(v_reuseFailAlloc_1723_, 1, v_toApplyConfig_1700_);
lean_ctor_set_uint8(v_reuseFailAlloc_1723_, sizeof(void*)*2, v_transparency_1701_);
lean_ctor_set_uint8(v_reuseFailAlloc_1723_, sizeof(void*)*2 + 1, v_symm_1702_);
lean_ctor_set_uint8(v_reuseFailAlloc_1723_, sizeof(void*)*2 + 2, v_exfalso_1703_);
v___x_1719_ = v_reuseFailAlloc_1723_;
goto v_reusejp_1718_;
}
v_reusejp_1718_:
{
lean_object* v___x_1721_; 
if (v_isShared_1699_ == 0)
{
lean_ctor_set(v___x_1698_, 0, v___x_1719_);
v___x_1721_ = v___x_1698_;
goto v_reusejp_1720_;
}
else
{
lean_object* v_reuseFailAlloc_1722_; 
v_reuseFailAlloc_1722_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_1722_, 0, v___x_1719_);
lean_ctor_set_uint8(v_reuseFailAlloc_1722_, sizeof(void*)*1, v_backtracking_1693_);
lean_ctor_set_uint8(v_reuseFailAlloc_1722_, sizeof(void*)*1 + 1, v_intro_1694_);
lean_ctor_set_uint8(v_reuseFailAlloc_1722_, sizeof(void*)*1 + 2, v_constructor_1695_);
lean_ctor_set_uint8(v_reuseFailAlloc_1722_, sizeof(void*)*1 + 3, v_suggestions_1696_);
v___x_1721_ = v_reuseFailAlloc_1722_;
goto v_reusejp_1720_;
}
v_reusejp_1720_:
{
return v___x_1721_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___lam__0(lean_object* v_g_1730_, lean_object* v___y_1731_, lean_object* v___y_1732_, lean_object* v___y_1733_, lean_object* v___y_1734_){
_start:
{
uint8_t v___x_1736_; lean_object* v___x_1737_; 
v___x_1736_ = 1;
v___x_1737_ = l_Lean_Meta_intro1Core(v_g_1730_, v___x_1736_, v___y_1731_, v___y_1732_, v___y_1733_, v___y_1734_);
if (lean_obj_tag(v___x_1737_) == 0)
{
lean_object* v_a_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1756_; 
v_a_1738_ = lean_ctor_get(v___x_1737_, 0);
v_isSharedCheck_1756_ = !lean_is_exclusive(v___x_1737_);
if (v_isSharedCheck_1756_ == 0)
{
v___x_1740_ = v___x_1737_;
v_isShared_1741_ = v_isSharedCheck_1756_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_a_1738_);
lean_dec(v___x_1737_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1756_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
lean_object* v_snd_1742_; lean_object* v___x_1744_; uint8_t v_isShared_1745_; uint8_t v_isSharedCheck_1754_; 
v_snd_1742_ = lean_ctor_get(v_a_1738_, 1);
v_isSharedCheck_1754_ = !lean_is_exclusive(v_a_1738_);
if (v_isSharedCheck_1754_ == 0)
{
lean_object* v_unused_1755_; 
v_unused_1755_ = lean_ctor_get(v_a_1738_, 0);
lean_dec(v_unused_1755_);
v___x_1744_ = v_a_1738_;
v_isShared_1745_ = v_isSharedCheck_1754_;
goto v_resetjp_1743_;
}
else
{
lean_inc(v_snd_1742_);
lean_dec(v_a_1738_);
v___x_1744_ = lean_box(0);
v_isShared_1745_ = v_isSharedCheck_1754_;
goto v_resetjp_1743_;
}
v_resetjp_1743_:
{
lean_object* v___x_1746_; lean_object* v___x_1748_; 
v___x_1746_ = lean_box(0);
if (v_isShared_1745_ == 0)
{
lean_ctor_set_tag(v___x_1744_, 1);
lean_ctor_set(v___x_1744_, 1, v___x_1746_);
lean_ctor_set(v___x_1744_, 0, v_snd_1742_);
v___x_1748_ = v___x_1744_;
goto v_reusejp_1747_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v_snd_1742_);
lean_ctor_set(v_reuseFailAlloc_1753_, 1, v___x_1746_);
v___x_1748_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1747_;
}
v_reusejp_1747_:
{
lean_object* v___x_1749_; lean_object* v___x_1751_; 
v___x_1749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1749_, 0, v___x_1748_);
if (v_isShared_1741_ == 0)
{
lean_ctor_set(v___x_1740_, 0, v___x_1749_);
v___x_1751_ = v___x_1740_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v___x_1749_);
v___x_1751_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1750_;
}
v_reusejp_1750_:
{
return v___x_1751_;
}
}
}
}
}
else
{
lean_object* v_a_1757_; lean_object* v___x_1759_; uint8_t v_isShared_1760_; uint8_t v_isSharedCheck_1764_; 
v_a_1757_ = lean_ctor_get(v___x_1737_, 0);
v_isSharedCheck_1764_ = !lean_is_exclusive(v___x_1737_);
if (v_isSharedCheck_1764_ == 0)
{
v___x_1759_ = v___x_1737_;
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
else
{
lean_inc(v_a_1757_);
lean_dec(v___x_1737_);
v___x_1759_ = lean_box(0);
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
v_resetjp_1758_:
{
lean_object* v___x_1762_; 
if (v_isShared_1760_ == 0)
{
v___x_1762_ = v___x_1759_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v_a_1757_);
v___x_1762_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
return v___x_1762_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___lam__0___boxed(lean_object* v_g_1765_, lean_object* v___y_1766_, lean_object* v___y_1767_, lean_object* v___y_1768_, lean_object* v___y_1769_, lean_object* v___y_1770_){
_start:
{
lean_object* v_res_1771_; 
v_res_1771_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___lam__0(v_g_1765_, v___y_1766_, v___y_1767_, v___y_1768_, v___y_1769_);
lean_dec(v___y_1769_);
lean_dec_ref(v___y_1768_);
lean_dec(v___y_1767_);
lean_dec_ref(v___y_1766_);
return v_res_1771_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter(lean_object* v_cfg_1773_){
_start:
{
lean_object* v___f_1774_; lean_object* v___x_1775_; 
v___f_1774_ = ((lean_object*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter___closed__0));
v___x_1775_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge(v_cfg_1773_, v___f_1774_);
return v___x_1775_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0(lean_object* v_g_1780_, lean_object* v___y_1781_, lean_object* v___y_1782_, lean_object* v___y_1783_, lean_object* v___y_1784_){
_start:
{
lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___x_1786_ = ((lean_object*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0___closed__0));
v___x_1787_ = l_Lean_MVarId_constructor(v_g_1780_, v___x_1786_, v___y_1781_, v___y_1782_, v___y_1783_, v___y_1784_);
if (lean_obj_tag(v___x_1787_) == 0)
{
lean_object* v_a_1788_; lean_object* v___x_1790_; uint8_t v_isShared_1791_; uint8_t v_isSharedCheck_1796_; 
v_a_1788_ = lean_ctor_get(v___x_1787_, 0);
v_isSharedCheck_1796_ = !lean_is_exclusive(v___x_1787_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1790_ = v___x_1787_;
v_isShared_1791_ = v_isSharedCheck_1796_;
goto v_resetjp_1789_;
}
else
{
lean_inc(v_a_1788_);
lean_dec(v___x_1787_);
v___x_1790_ = lean_box(0);
v_isShared_1791_ = v_isSharedCheck_1796_;
goto v_resetjp_1789_;
}
v_resetjp_1789_:
{
lean_object* v___x_1792_; lean_object* v___x_1794_; 
v___x_1792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1792_, 0, v_a_1788_);
if (v_isShared_1791_ == 0)
{
lean_ctor_set(v___x_1790_, 0, v___x_1792_);
v___x_1794_ = v___x_1790_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1795_; 
v_reuseFailAlloc_1795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1795_, 0, v___x_1792_);
v___x_1794_ = v_reuseFailAlloc_1795_;
goto v_reusejp_1793_;
}
v_reusejp_1793_:
{
return v___x_1794_;
}
}
}
else
{
lean_object* v_a_1797_; lean_object* v___x_1799_; uint8_t v_isShared_1800_; uint8_t v_isSharedCheck_1804_; 
v_a_1797_ = lean_ctor_get(v___x_1787_, 0);
v_isSharedCheck_1804_ = !lean_is_exclusive(v___x_1787_);
if (v_isSharedCheck_1804_ == 0)
{
v___x_1799_ = v___x_1787_;
v_isShared_1800_ = v_isSharedCheck_1804_;
goto v_resetjp_1798_;
}
else
{
lean_inc(v_a_1797_);
lean_dec(v___x_1787_);
v___x_1799_ = lean_box(0);
v_isShared_1800_ = v_isSharedCheck_1804_;
goto v_resetjp_1798_;
}
v_resetjp_1798_:
{
lean_object* v___x_1802_; 
if (v_isShared_1800_ == 0)
{
v___x_1802_ = v___x_1799_;
goto v_reusejp_1801_;
}
else
{
lean_object* v_reuseFailAlloc_1803_; 
v_reuseFailAlloc_1803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1803_, 0, v_a_1797_);
v___x_1802_ = v_reuseFailAlloc_1803_;
goto v_reusejp_1801_;
}
v_reusejp_1801_:
{
return v___x_1802_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0___boxed(lean_object* v_g_1805_, lean_object* v___y_1806_, lean_object* v___y_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_){
_start:
{
lean_object* v_res_1811_; 
v_res_1811_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___lam__0(v_g_1805_, v___y_1806_, v___y_1807_, v___y_1808_, v___y_1809_);
lean_dec(v___y_1809_);
lean_dec_ref(v___y_1808_);
lean_dec(v___y_1807_);
lean_dec_ref(v___y_1806_);
return v_res_1811_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter(lean_object* v_cfg_1813_){
_start:
{
lean_object* v___f_1814_; lean_object* v___x_1815_; 
v___f_1814_ = ((lean_object*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter___closed__0));
v___x_1815_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge(v_cfg_1813_, v___f_1814_);
return v___x_1815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0(lean_object* v_g_1818_, lean_object* v___y_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_){
_start:
{
lean_object* v___x_1824_; 
lean_inc(v_g_1818_);
v___x_1824_ = l_Lean_MVarId_getType(v_g_1818_, v___y_1819_, v___y_1820_, v___y_1821_, v___y_1822_);
if (lean_obj_tag(v___x_1824_) == 0)
{
lean_object* v_a_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; 
v_a_1825_ = lean_ctor_get(v___x_1824_, 0);
lean_inc(v_a_1825_);
lean_dec_ref_known(v___x_1824_, 1);
v___x_1826_ = lean_box(0);
v___x_1827_ = l_Lean_Meta_synthInstance(v_a_1825_, v___x_1826_, v___y_1819_, v___y_1820_, v___y_1821_, v___y_1822_);
if (lean_obj_tag(v___x_1827_) == 0)
{
lean_object* v_a_1828_; lean_object* v___x_1829_; lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1837_; 
v_a_1828_ = lean_ctor_get(v___x_1827_, 0);
lean_inc(v_a_1828_);
lean_dec_ref_known(v___x_1827_, 1);
v___x_1829_ = l_Lean_MVarId_assign___at___00Lean_Meta_SolveByElim_SolveByElimConfig_synthInstance_spec__0___redArg(v_g_1818_, v_a_1828_, v___y_1820_);
v_isSharedCheck_1837_ = !lean_is_exclusive(v___x_1829_);
if (v_isSharedCheck_1837_ == 0)
{
lean_object* v_unused_1838_; 
v_unused_1838_ = lean_ctor_get(v___x_1829_, 0);
lean_dec(v_unused_1838_);
v___x_1831_ = v___x_1829_;
v_isShared_1832_ = v_isSharedCheck_1837_;
goto v_resetjp_1830_;
}
else
{
lean_dec(v___x_1829_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1837_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
lean_object* v___x_1833_; lean_object* v___x_1835_; 
v___x_1833_ = ((lean_object*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0___closed__0));
if (v_isShared_1832_ == 0)
{
lean_ctor_set(v___x_1831_, 0, v___x_1833_);
v___x_1835_ = v___x_1831_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v___x_1833_);
v___x_1835_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
return v___x_1835_;
}
}
}
else
{
lean_object* v_a_1839_; lean_object* v___x_1841_; uint8_t v_isShared_1842_; uint8_t v_isSharedCheck_1846_; 
lean_dec(v_g_1818_);
v_a_1839_ = lean_ctor_get(v___x_1827_, 0);
v_isSharedCheck_1846_ = !lean_is_exclusive(v___x_1827_);
if (v_isSharedCheck_1846_ == 0)
{
v___x_1841_ = v___x_1827_;
v_isShared_1842_ = v_isSharedCheck_1846_;
goto v_resetjp_1840_;
}
else
{
lean_inc(v_a_1839_);
lean_dec(v___x_1827_);
v___x_1841_ = lean_box(0);
v_isShared_1842_ = v_isSharedCheck_1846_;
goto v_resetjp_1840_;
}
v_resetjp_1840_:
{
lean_object* v___x_1844_; 
if (v_isShared_1842_ == 0)
{
v___x_1844_ = v___x_1841_;
goto v_reusejp_1843_;
}
else
{
lean_object* v_reuseFailAlloc_1845_; 
v_reuseFailAlloc_1845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1845_, 0, v_a_1839_);
v___x_1844_ = v_reuseFailAlloc_1845_;
goto v_reusejp_1843_;
}
v_reusejp_1843_:
{
return v___x_1844_;
}
}
}
}
else
{
lean_object* v_a_1847_; lean_object* v___x_1849_; uint8_t v_isShared_1850_; uint8_t v_isSharedCheck_1854_; 
lean_dec(v_g_1818_);
v_a_1847_ = lean_ctor_get(v___x_1824_, 0);
v_isSharedCheck_1854_ = !lean_is_exclusive(v___x_1824_);
if (v_isSharedCheck_1854_ == 0)
{
v___x_1849_ = v___x_1824_;
v_isShared_1850_ = v_isSharedCheck_1854_;
goto v_resetjp_1848_;
}
else
{
lean_inc(v_a_1847_);
lean_dec(v___x_1824_);
v___x_1849_ = lean_box(0);
v_isShared_1850_ = v_isSharedCheck_1854_;
goto v_resetjp_1848_;
}
v_resetjp_1848_:
{
lean_object* v___x_1852_; 
if (v_isShared_1850_ == 0)
{
v___x_1852_ = v___x_1849_;
goto v_reusejp_1851_;
}
else
{
lean_object* v_reuseFailAlloc_1853_; 
v_reuseFailAlloc_1853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1853_, 0, v_a_1847_);
v___x_1852_ = v_reuseFailAlloc_1853_;
goto v_reusejp_1851_;
}
v_reusejp_1851_:
{
return v___x_1852_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0___boxed(lean_object* v_g_1855_, lean_object* v___y_1856_, lean_object* v___y_1857_, lean_object* v___y_1858_, lean_object* v___y_1859_, lean_object* v___y_1860_){
_start:
{
lean_object* v_res_1861_; 
v_res_1861_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___lam__0(v_g_1855_, v___y_1856_, v___y_1857_, v___y_1858_, v___y_1859_);
lean_dec(v___y_1859_);
lean_dec_ref(v___y_1858_);
lean_dec(v___y_1857_);
lean_dec_ref(v___y_1856_);
return v_res_1861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter(lean_object* v_cfg_1863_){
_start:
{
lean_object* v___f_1864_; lean_object* v___x_1865_; 
v___f_1864_ = ((lean_object*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_synthInstanceAfter___closed__0));
v___x_1865_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_withDischarge(v_cfg_1863_, v___f_1864_);
return v___x_1865_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___redArg(lean_object* v_e_1866_, lean_object* v___y_1867_){
_start:
{
uint8_t v___x_1869_; 
v___x_1869_ = l_Lean_Expr_hasMVar(v_e_1866_);
if (v___x_1869_ == 0)
{
lean_object* v___x_1870_; 
v___x_1870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1870_, 0, v_e_1866_);
return v___x_1870_;
}
else
{
lean_object* v___x_1871_; lean_object* v_mctx_1872_; lean_object* v___x_1873_; lean_object* v_fst_1874_; lean_object* v_snd_1875_; lean_object* v___x_1876_; lean_object* v_cache_1877_; lean_object* v_zetaDeltaFVarIds_1878_; lean_object* v_postponed_1879_; lean_object* v_diag_1880_; lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1889_; 
v___x_1871_ = lean_st_ref_get(v___y_1867_);
v_mctx_1872_ = lean_ctor_get(v___x_1871_, 0);
lean_inc_ref(v_mctx_1872_);
lean_dec(v___x_1871_);
v___x_1873_ = l_Lean_instantiateMVarsCore(v_mctx_1872_, v_e_1866_);
v_fst_1874_ = lean_ctor_get(v___x_1873_, 0);
lean_inc(v_fst_1874_);
v_snd_1875_ = lean_ctor_get(v___x_1873_, 1);
lean_inc(v_snd_1875_);
lean_dec_ref(v___x_1873_);
v___x_1876_ = lean_st_ref_take(v___y_1867_);
v_cache_1877_ = lean_ctor_get(v___x_1876_, 1);
v_zetaDeltaFVarIds_1878_ = lean_ctor_get(v___x_1876_, 2);
v_postponed_1879_ = lean_ctor_get(v___x_1876_, 3);
v_diag_1880_ = lean_ctor_get(v___x_1876_, 4);
v_isSharedCheck_1889_ = !lean_is_exclusive(v___x_1876_);
if (v_isSharedCheck_1889_ == 0)
{
lean_object* v_unused_1890_; 
v_unused_1890_ = lean_ctor_get(v___x_1876_, 0);
lean_dec(v_unused_1890_);
v___x_1882_ = v___x_1876_;
v_isShared_1883_ = v_isSharedCheck_1889_;
goto v_resetjp_1881_;
}
else
{
lean_inc(v_diag_1880_);
lean_inc(v_postponed_1879_);
lean_inc(v_zetaDeltaFVarIds_1878_);
lean_inc(v_cache_1877_);
lean_dec(v___x_1876_);
v___x_1882_ = lean_box(0);
v_isShared_1883_ = v_isSharedCheck_1889_;
goto v_resetjp_1881_;
}
v_resetjp_1881_:
{
lean_object* v___x_1885_; 
if (v_isShared_1883_ == 0)
{
lean_ctor_set(v___x_1882_, 0, v_snd_1875_);
v___x_1885_ = v___x_1882_;
goto v_reusejp_1884_;
}
else
{
lean_object* v_reuseFailAlloc_1888_; 
v_reuseFailAlloc_1888_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1888_, 0, v_snd_1875_);
lean_ctor_set(v_reuseFailAlloc_1888_, 1, v_cache_1877_);
lean_ctor_set(v_reuseFailAlloc_1888_, 2, v_zetaDeltaFVarIds_1878_);
lean_ctor_set(v_reuseFailAlloc_1888_, 3, v_postponed_1879_);
lean_ctor_set(v_reuseFailAlloc_1888_, 4, v_diag_1880_);
v___x_1885_ = v_reuseFailAlloc_1888_;
goto v_reusejp_1884_;
}
v_reusejp_1884_:
{
lean_object* v___x_1886_; lean_object* v___x_1887_; 
v___x_1886_ = lean_st_ref_put(v___y_1867_, v___x_1885_);
v___x_1887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1887_, 0, v_fst_1874_);
return v___x_1887_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___redArg___boxed(lean_object* v_e_1891_, lean_object* v___y_1892_, lean_object* v___y_1893_){
_start:
{
lean_object* v_res_1894_; 
v_res_1894_ = l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___redArg(v_e_1891_, v___y_1892_);
lean_dec(v___y_1892_);
return v_res_1894_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0(lean_object* v_e_1895_, lean_object* v___y_1896_, lean_object* v___y_1897_, lean_object* v___y_1898_, lean_object* v___y_1899_){
_start:
{
lean_object* v___x_1901_; 
v___x_1901_ = l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___redArg(v_e_1895_, v___y_1897_);
return v___x_1901_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___boxed(lean_object* v_e_1902_, lean_object* v___y_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_){
_start:
{
lean_object* v_res_1908_; 
v_res_1908_ = l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0(v_e_1902_, v___y_1903_, v___y_1904_, v___y_1905_, v___y_1906_);
lean_dec(v___y_1906_);
lean_dec_ref(v___y_1905_);
lean_dec(v___y_1904_);
lean_dec_ref(v___y_1903_);
return v_res_1908_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__1(lean_object* v_x_1909_, lean_object* v_x_1910_, lean_object* v___y_1911_, lean_object* v___y_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_){
_start:
{
if (lean_obj_tag(v_x_1909_) == 0)
{
lean_object* v___x_1916_; lean_object* v___x_1917_; 
v___x_1916_ = l_List_reverse___redArg(v_x_1910_);
v___x_1917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1917_, 0, v___x_1916_);
return v___x_1917_;
}
else
{
lean_object* v_head_1918_; lean_object* v_tail_1919_; lean_object* v___x_1921_; uint8_t v_isShared_1922_; uint8_t v_isSharedCheck_1939_; 
v_head_1918_ = lean_ctor_get(v_x_1909_, 0);
v_tail_1919_ = lean_ctor_get(v_x_1909_, 1);
v_isSharedCheck_1939_ = !lean_is_exclusive(v_x_1909_);
if (v_isSharedCheck_1939_ == 0)
{
v___x_1921_ = v_x_1909_;
v_isShared_1922_ = v_isSharedCheck_1939_;
goto v_resetjp_1920_;
}
else
{
lean_inc(v_tail_1919_);
lean_inc(v_head_1918_);
lean_dec(v_x_1909_);
v___x_1921_ = lean_box(0);
v_isShared_1922_ = v_isSharedCheck_1939_;
goto v_resetjp_1920_;
}
v_resetjp_1920_:
{
lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; 
lean_inc(v_head_1918_);
v___x_1923_ = l_Lean_Expr_mvar___override(v_head_1918_);
v___x_1924_ = lean_alloc_closure((void*)(l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___boxed), 6, 1);
lean_closure_set(v___x_1924_, 0, v___x_1923_);
v___x_1925_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(v_head_1918_, v___x_1924_, v___y_1911_, v___y_1912_, v___y_1913_, v___y_1914_);
if (lean_obj_tag(v___x_1925_) == 0)
{
lean_object* v_a_1926_; lean_object* v___x_1928_; 
v_a_1926_ = lean_ctor_get(v___x_1925_, 0);
lean_inc(v_a_1926_);
lean_dec_ref_known(v___x_1925_, 1);
if (v_isShared_1922_ == 0)
{
lean_ctor_set(v___x_1921_, 1, v_x_1910_);
lean_ctor_set(v___x_1921_, 0, v_a_1926_);
v___x_1928_ = v___x_1921_;
goto v_reusejp_1927_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v_a_1926_);
lean_ctor_set(v_reuseFailAlloc_1930_, 1, v_x_1910_);
v___x_1928_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1927_;
}
v_reusejp_1927_:
{
v_x_1909_ = v_tail_1919_;
v_x_1910_ = v___x_1928_;
goto _start;
}
}
else
{
lean_object* v_a_1931_; lean_object* v___x_1933_; uint8_t v_isShared_1934_; uint8_t v_isSharedCheck_1938_; 
lean_del_object(v___x_1921_);
lean_dec(v_tail_1919_);
lean_dec(v_x_1910_);
v_a_1931_ = lean_ctor_get(v___x_1925_, 0);
v_isSharedCheck_1938_ = !lean_is_exclusive(v___x_1925_);
if (v_isSharedCheck_1938_ == 0)
{
v___x_1933_ = v___x_1925_;
v_isShared_1934_ = v_isSharedCheck_1938_;
goto v_resetjp_1932_;
}
else
{
lean_inc(v_a_1931_);
lean_dec(v___x_1925_);
v___x_1933_ = lean_box(0);
v_isShared_1934_ = v_isSharedCheck_1938_;
goto v_resetjp_1932_;
}
v_resetjp_1932_:
{
lean_object* v___x_1936_; 
if (v_isShared_1934_ == 0)
{
v___x_1936_ = v___x_1933_;
goto v_reusejp_1935_;
}
else
{
lean_object* v_reuseFailAlloc_1937_; 
v_reuseFailAlloc_1937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1937_, 0, v_a_1931_);
v___x_1936_ = v_reuseFailAlloc_1937_;
goto v_reusejp_1935_;
}
v_reusejp_1935_:
{
return v___x_1936_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__1___boxed(lean_object* v_x_1940_, lean_object* v_x_1941_, lean_object* v___y_1942_, lean_object* v___y_1943_, lean_object* v___y_1944_, lean_object* v___y_1945_, lean_object* v___y_1946_){
_start:
{
lean_object* v_res_1947_; 
v_res_1947_ = l_List_mapM_loop___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__1(v_x_1940_, v_x_1941_, v___y_1942_, v___y_1943_, v___y_1944_, v___y_1945_);
lean_dec(v___y_1945_);
lean_dec_ref(v___y_1944_);
lean_dec(v___y_1943_);
lean_dec_ref(v___y_1942_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg(lean_object* v_msg_1948_, lean_object* v___y_1949_, lean_object* v___y_1950_, lean_object* v___y_1951_, lean_object* v___y_1952_){
_start:
{
lean_object* v_ref_1954_; lean_object* v___x_1955_; lean_object* v_a_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1964_; 
v_ref_1954_ = lean_ctor_get(v___y_1951_, 2);
v___x_1955_ = l_Lean_addMessageContextFull___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3_spec__3_spec__6(v_msg_1948_, v___y_1949_, v___y_1950_, v___y_1951_, v___y_1952_);
v_a_1956_ = lean_ctor_get(v___x_1955_, 0);
v_isSharedCheck_1964_ = !lean_is_exclusive(v___x_1955_);
if (v_isSharedCheck_1964_ == 0)
{
v___x_1958_ = v___x_1955_;
v_isShared_1959_ = v_isSharedCheck_1964_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_a_1956_);
lean_dec(v___x_1955_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1964_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
lean_object* v___x_1960_; lean_object* v___x_1962_; 
lean_inc(v_ref_1954_);
v___x_1960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1960_, 0, v_ref_1954_);
lean_ctor_set(v___x_1960_, 1, v_a_1956_);
if (v_isShared_1959_ == 0)
{
lean_ctor_set_tag(v___x_1958_, 1);
lean_ctor_set(v___x_1958_, 0, v___x_1960_);
v___x_1962_ = v___x_1958_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v___x_1960_);
v___x_1962_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
return v___x_1962_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg___boxed(lean_object* v_msg_1965_, lean_object* v___y_1966_, lean_object* v___y_1967_, lean_object* v___y_1968_, lean_object* v___y_1969_, lean_object* v___y_1970_){
_start:
{
lean_object* v_res_1971_; 
v_res_1971_ = l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg(v_msg_1965_, v___y_1966_, v___y_1967_, v___y_1968_, v___y_1969_);
lean_dec(v___y_1969_);
lean_dec_ref(v___y_1968_);
lean_dec(v___y_1967_);
lean_dec_ref(v___y_1966_);
return v_res_1971_;
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1973_; lean_object* v___x_1974_; 
v___x_1973_ = ((lean_object*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__0));
v___x_1974_ = l_Lean_stringToMessageData(v___x_1973_);
return v___x_1974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0(lean_object* v_test_1975_, lean_object* v_proc_1976_, lean_object* v_orig_1977_, lean_object* v_goals_1978_, lean_object* v___y_1979_, lean_object* v___y_1980_, lean_object* v___y_1981_, lean_object* v___y_1982_){
_start:
{
lean_object* v___x_1984_; lean_object* v___x_1985_; 
v___x_1984_ = lean_box(0);
lean_inc(v_orig_1977_);
v___x_1985_ = l_List_mapM_loop___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__1(v_orig_1977_, v___x_1984_, v___y_1979_, v___y_1980_, v___y_1981_, v___y_1982_);
if (lean_obj_tag(v___x_1985_) == 0)
{
lean_object* v_a_1986_; lean_object* v___x_1987_; 
v_a_1986_ = lean_ctor_get(v___x_1985_, 0);
lean_inc(v_a_1986_);
lean_dec_ref_known(v___x_1985_, 1);
lean_inc(v___y_1982_);
lean_inc_ref(v___y_1981_);
lean_inc(v___y_1980_);
lean_inc_ref(v___y_1979_);
v___x_1987_ = lean_apply_6(v_test_1975_, v_a_1986_, v___y_1979_, v___y_1980_, v___y_1981_, v___y_1982_, lean_box(0));
if (lean_obj_tag(v___x_1987_) == 0)
{
lean_object* v_a_1988_; uint8_t v___x_1989_; 
v_a_1988_ = lean_ctor_get(v___x_1987_, 0);
lean_inc(v_a_1988_);
lean_dec_ref_known(v___x_1987_, 1);
v___x_1989_ = lean_unbox(v_a_1988_);
lean_dec(v_a_1988_);
if (v___x_1989_ == 0)
{
lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v_a_1992_; lean_object* v___x_1994_; uint8_t v_isShared_1995_; uint8_t v_isSharedCheck_1999_; 
lean_dec(v_goals_1978_);
lean_dec(v_orig_1977_);
lean_dec_ref(v_proc_1976_);
v___x_1990_ = lean_obj_once(&l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__1, &l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__1_once, _init_l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___closed__1);
v___x_1991_ = l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg(v___x_1990_, v___y_1979_, v___y_1980_, v___y_1981_, v___y_1982_);
v_a_1992_ = lean_ctor_get(v___x_1991_, 0);
v_isSharedCheck_1999_ = !lean_is_exclusive(v___x_1991_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1994_ = v___x_1991_;
v_isShared_1995_ = v_isSharedCheck_1999_;
goto v_resetjp_1993_;
}
else
{
lean_inc(v_a_1992_);
lean_dec(v___x_1991_);
v___x_1994_ = lean_box(0);
v_isShared_1995_ = v_isSharedCheck_1999_;
goto v_resetjp_1993_;
}
v_resetjp_1993_:
{
lean_object* v___x_1997_; 
if (v_isShared_1995_ == 0)
{
v___x_1997_ = v___x_1994_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v_a_1992_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
}
else
{
lean_object* v___x_2000_; 
lean_inc(v___y_1982_);
lean_inc_ref(v___y_1981_);
lean_inc(v___y_1980_);
lean_inc_ref(v___y_1979_);
v___x_2000_ = lean_apply_7(v_proc_1976_, v_orig_1977_, v_goals_1978_, v___y_1979_, v___y_1980_, v___y_1981_, v___y_1982_, lean_box(0));
return v___x_2000_;
}
}
else
{
lean_object* v_a_2001_; lean_object* v___x_2003_; uint8_t v_isShared_2004_; uint8_t v_isSharedCheck_2008_; 
lean_dec(v_goals_1978_);
lean_dec(v_orig_1977_);
lean_dec_ref(v_proc_1976_);
v_a_2001_ = lean_ctor_get(v___x_1987_, 0);
v_isSharedCheck_2008_ = !lean_is_exclusive(v___x_1987_);
if (v_isSharedCheck_2008_ == 0)
{
v___x_2003_ = v___x_1987_;
v_isShared_2004_ = v_isSharedCheck_2008_;
goto v_resetjp_2002_;
}
else
{
lean_inc(v_a_2001_);
lean_dec(v___x_1987_);
v___x_2003_ = lean_box(0);
v_isShared_2004_ = v_isSharedCheck_2008_;
goto v_resetjp_2002_;
}
v_resetjp_2002_:
{
lean_object* v___x_2006_; 
if (v_isShared_2004_ == 0)
{
v___x_2006_ = v___x_2003_;
goto v_reusejp_2005_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v_a_2001_);
v___x_2006_ = v_reuseFailAlloc_2007_;
goto v_reusejp_2005_;
}
v_reusejp_2005_:
{
return v___x_2006_;
}
}
}
}
else
{
lean_object* v_a_2009_; lean_object* v___x_2011_; uint8_t v_isShared_2012_; uint8_t v_isSharedCheck_2016_; 
lean_dec(v_goals_1978_);
lean_dec(v_orig_1977_);
lean_dec_ref(v_proc_1976_);
lean_dec_ref(v_test_1975_);
v_a_2009_ = lean_ctor_get(v___x_1985_, 0);
v_isSharedCheck_2016_ = !lean_is_exclusive(v___x_1985_);
if (v_isSharedCheck_2016_ == 0)
{
v___x_2011_ = v___x_1985_;
v_isShared_2012_ = v_isSharedCheck_2016_;
goto v_resetjp_2010_;
}
else
{
lean_inc(v_a_2009_);
lean_dec(v___x_1985_);
v___x_2011_ = lean_box(0);
v_isShared_2012_ = v_isSharedCheck_2016_;
goto v_resetjp_2010_;
}
v_resetjp_2010_:
{
lean_object* v___x_2014_; 
if (v_isShared_2012_ == 0)
{
v___x_2014_ = v___x_2011_;
goto v_reusejp_2013_;
}
else
{
lean_object* v_reuseFailAlloc_2015_; 
v_reuseFailAlloc_2015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2015_, 0, v_a_2009_);
v___x_2014_ = v_reuseFailAlloc_2015_;
goto v_reusejp_2013_;
}
v_reusejp_2013_:
{
return v___x_2014_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___boxed(lean_object* v_test_2017_, lean_object* v_proc_2018_, lean_object* v_orig_2019_, lean_object* v_goals_2020_, lean_object* v___y_2021_, lean_object* v___y_2022_, lean_object* v___y_2023_, lean_object* v___y_2024_, lean_object* v___y_2025_){
_start:
{
lean_object* v_res_2026_; 
v_res_2026_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0(v_test_2017_, v_proc_2018_, v_orig_2019_, v_goals_2020_, v___y_2021_, v___y_2022_, v___y_2023_, v___y_2024_);
lean_dec(v___y_2024_);
lean_dec_ref(v___y_2023_);
lean_dec(v___y_2022_);
lean_dec_ref(v___y_2021_);
return v_res_2026_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions(lean_object* v_cfg_2027_, lean_object* v_test_2028_){
_start:
{
lean_object* v_toApplyRulesConfig_2029_; lean_object* v_toBacktrackConfig_2030_; uint8_t v_backtracking_2031_; uint8_t v_intro_2032_; uint8_t v_constructor_2033_; uint8_t v_suggestions_2034_; lean_object* v___x_2036_; uint8_t v_isShared_2037_; uint8_t v_isSharedCheck_2066_; 
v_toApplyRulesConfig_2029_ = lean_ctor_get(v_cfg_2027_, 0);
lean_inc_ref(v_toApplyRulesConfig_2029_);
v_toBacktrackConfig_2030_ = lean_ctor_get(v_toApplyRulesConfig_2029_, 0);
lean_inc_ref(v_toBacktrackConfig_2030_);
v_backtracking_2031_ = lean_ctor_get_uint8(v_cfg_2027_, sizeof(void*)*1);
v_intro_2032_ = lean_ctor_get_uint8(v_cfg_2027_, sizeof(void*)*1 + 1);
v_constructor_2033_ = lean_ctor_get_uint8(v_cfg_2027_, sizeof(void*)*1 + 2);
v_suggestions_2034_ = lean_ctor_get_uint8(v_cfg_2027_, sizeof(void*)*1 + 3);
v_isSharedCheck_2066_ = !lean_is_exclusive(v_cfg_2027_);
if (v_isSharedCheck_2066_ == 0)
{
lean_object* v_unused_2067_; 
v_unused_2067_ = lean_ctor_get(v_cfg_2027_, 0);
lean_dec(v_unused_2067_);
v___x_2036_ = v_cfg_2027_;
v_isShared_2037_ = v_isSharedCheck_2066_;
goto v_resetjp_2035_;
}
else
{
lean_dec(v_cfg_2027_);
v___x_2036_ = lean_box(0);
v_isShared_2037_ = v_isSharedCheck_2066_;
goto v_resetjp_2035_;
}
v_resetjp_2035_:
{
lean_object* v_toApplyConfig_2038_; uint8_t v_transparency_2039_; uint8_t v_symm_2040_; uint8_t v_exfalso_2041_; lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2064_; 
v_toApplyConfig_2038_ = lean_ctor_get(v_toApplyRulesConfig_2029_, 1);
v_transparency_2039_ = lean_ctor_get_uint8(v_toApplyRulesConfig_2029_, sizeof(void*)*2);
v_symm_2040_ = lean_ctor_get_uint8(v_toApplyRulesConfig_2029_, sizeof(void*)*2 + 1);
v_exfalso_2041_ = lean_ctor_get_uint8(v_toApplyRulesConfig_2029_, sizeof(void*)*2 + 2);
v_isSharedCheck_2064_ = !lean_is_exclusive(v_toApplyRulesConfig_2029_);
if (v_isSharedCheck_2064_ == 0)
{
lean_object* v_unused_2065_; 
v_unused_2065_ = lean_ctor_get(v_toApplyRulesConfig_2029_, 0);
lean_dec(v_unused_2065_);
v___x_2043_ = v_toApplyRulesConfig_2029_;
v_isShared_2044_ = v_isSharedCheck_2064_;
goto v_resetjp_2042_;
}
else
{
lean_inc(v_toApplyConfig_2038_);
lean_dec(v_toApplyRulesConfig_2029_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2064_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
lean_object* v_maxDepth_2045_; lean_object* v_proc_2046_; lean_object* v_suspend_2047_; lean_object* v_discharge_2048_; uint8_t v_commitIndependentGoals_2049_; lean_object* v___x_2051_; uint8_t v_isShared_2052_; uint8_t v_isSharedCheck_2063_; 
v_maxDepth_2045_ = lean_ctor_get(v_toBacktrackConfig_2030_, 0);
v_proc_2046_ = lean_ctor_get(v_toBacktrackConfig_2030_, 1);
v_suspend_2047_ = lean_ctor_get(v_toBacktrackConfig_2030_, 2);
v_discharge_2048_ = lean_ctor_get(v_toBacktrackConfig_2030_, 3);
v_commitIndependentGoals_2049_ = lean_ctor_get_uint8(v_toBacktrackConfig_2030_, sizeof(void*)*4);
v_isSharedCheck_2063_ = !lean_is_exclusive(v_toBacktrackConfig_2030_);
if (v_isSharedCheck_2063_ == 0)
{
v___x_2051_ = v_toBacktrackConfig_2030_;
v_isShared_2052_ = v_isSharedCheck_2063_;
goto v_resetjp_2050_;
}
else
{
lean_inc(v_discharge_2048_);
lean_inc(v_suspend_2047_);
lean_inc(v_proc_2046_);
lean_inc(v_maxDepth_2045_);
lean_dec(v_toBacktrackConfig_2030_);
v___x_2051_ = lean_box(0);
v_isShared_2052_ = v_isSharedCheck_2063_;
goto v_resetjp_2050_;
}
v_resetjp_2050_:
{
lean_object* v___f_2053_; lean_object* v___x_2055_; 
v___f_2053_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions___lam__0___boxed), 9, 2);
lean_closure_set(v___f_2053_, 0, v_test_2028_);
lean_closure_set(v___f_2053_, 1, v_proc_2046_);
if (v_isShared_2052_ == 0)
{
lean_ctor_set(v___x_2051_, 1, v___f_2053_);
v___x_2055_ = v___x_2051_;
goto v_reusejp_2054_;
}
else
{
lean_object* v_reuseFailAlloc_2062_; 
v_reuseFailAlloc_2062_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2062_, 0, v_maxDepth_2045_);
lean_ctor_set(v_reuseFailAlloc_2062_, 1, v___f_2053_);
lean_ctor_set(v_reuseFailAlloc_2062_, 2, v_suspend_2047_);
lean_ctor_set(v_reuseFailAlloc_2062_, 3, v_discharge_2048_);
lean_ctor_set_uint8(v_reuseFailAlloc_2062_, sizeof(void*)*4, v_commitIndependentGoals_2049_);
v___x_2055_ = v_reuseFailAlloc_2062_;
goto v_reusejp_2054_;
}
v_reusejp_2054_:
{
lean_object* v___x_2057_; 
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 0, v___x_2055_);
v___x_2057_ = v___x_2043_;
goto v_reusejp_2056_;
}
else
{
lean_object* v_reuseFailAlloc_2061_; 
v_reuseFailAlloc_2061_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_2061_, 0, v___x_2055_);
lean_ctor_set(v_reuseFailAlloc_2061_, 1, v_toApplyConfig_2038_);
lean_ctor_set_uint8(v_reuseFailAlloc_2061_, sizeof(void*)*2, v_transparency_2039_);
lean_ctor_set_uint8(v_reuseFailAlloc_2061_, sizeof(void*)*2 + 1, v_symm_2040_);
lean_ctor_set_uint8(v_reuseFailAlloc_2061_, sizeof(void*)*2 + 2, v_exfalso_2041_);
v___x_2057_ = v_reuseFailAlloc_2061_;
goto v_reusejp_2056_;
}
v_reusejp_2056_:
{
lean_object* v___x_2059_; 
if (v_isShared_2037_ == 0)
{
lean_ctor_set(v___x_2036_, 0, v___x_2057_);
v___x_2059_ = v___x_2036_;
goto v_reusejp_2058_;
}
else
{
lean_object* v_reuseFailAlloc_2060_; 
v_reuseFailAlloc_2060_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_2060_, 0, v___x_2057_);
lean_ctor_set_uint8(v_reuseFailAlloc_2060_, sizeof(void*)*1, v_backtracking_2031_);
lean_ctor_set_uint8(v_reuseFailAlloc_2060_, sizeof(void*)*1 + 1, v_intro_2032_);
lean_ctor_set_uint8(v_reuseFailAlloc_2060_, sizeof(void*)*1 + 2, v_constructor_2033_);
lean_ctor_set_uint8(v_reuseFailAlloc_2060_, sizeof(void*)*1 + 3, v_suggestions_2034_);
v___x_2059_ = v_reuseFailAlloc_2060_;
goto v_reusejp_2058_;
}
v_reusejp_2058_:
{
return v___x_2059_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2(lean_object* v_00_u03b1_2068_, lean_object* v_msg_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_){
_start:
{
lean_object* v___x_2075_; 
v___x_2075_ = l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg(v_msg_2069_, v___y_2070_, v___y_2071_, v___y_2072_, v___y_2073_);
return v___x_2075_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___boxed(lean_object* v_00_u03b1_2076_, lean_object* v_msg_2077_, lean_object* v___y_2078_, lean_object* v___y_2079_, lean_object* v___y_2080_, lean_object* v___y_2081_, lean_object* v___y_2082_){
_start:
{
lean_object* v_res_2083_; 
v_res_2083_ = l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2(v_00_u03b1_2076_, v_msg_2077_, v___y_2078_, v___y_2079_, v___y_2080_, v___y_2081_);
lean_dec(v___y_2081_);
lean_dec_ref(v___y_2080_);
lean_dec(v___y_2079_);
lean_dec_ref(v___y_2078_);
return v_res_2083_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions_spec__0(lean_object* v_x_2084_){
_start:
{
if (lean_obj_tag(v_x_2084_) == 0)
{
uint8_t v___x_2085_; 
v___x_2085_ = 0;
return v___x_2085_;
}
else
{
lean_object* v_head_2086_; lean_object* v_tail_2087_; uint8_t v___x_2088_; 
v_head_2086_ = lean_ctor_get(v_x_2084_, 0);
v_tail_2087_ = lean_ctor_get(v_x_2084_, 1);
v___x_2088_ = l_Lean_Expr_hasMVar(v_head_2086_);
if (v___x_2088_ == 0)
{
v_x_2084_ = v_tail_2087_;
goto _start;
}
else
{
return v___x_2088_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions_spec__0___boxed(lean_object* v_x_2090_){
_start:
{
uint8_t v_res_2091_; lean_object* v_r_2092_; 
v_res_2091_ = l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions_spec__0(v_x_2090_);
lean_dec(v_x_2090_);
v_r_2092_ = lean_box(v_res_2091_);
return v_r_2092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions___lam__0(lean_object* v_test_2093_, lean_object* v_sols_2094_, lean_object* v___y_2095_, lean_object* v___y_2096_, lean_object* v___y_2097_, lean_object* v___y_2098_){
_start:
{
uint8_t v___x_2100_; 
v___x_2100_ = l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions_spec__0(v_sols_2094_);
if (v___x_2100_ == 0)
{
lean_object* v___x_2101_; 
lean_inc(v___y_2098_);
lean_inc_ref(v___y_2097_);
lean_inc(v___y_2096_);
lean_inc_ref(v___y_2095_);
v___x_2101_ = lean_apply_6(v_test_2093_, v_sols_2094_, v___y_2095_, v___y_2096_, v___y_2097_, v___y_2098_, lean_box(0));
return v___x_2101_;
}
else
{
lean_object* v___x_2102_; lean_object* v___x_2103_; 
lean_dec(v_sols_2094_);
lean_dec_ref(v_test_2093_);
v___x_2102_ = lean_box(v___x_2100_);
v___x_2103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2103_, 0, v___x_2102_);
return v___x_2103_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions___lam__0___boxed(lean_object* v_test_2104_, lean_object* v_sols_2105_, lean_object* v___y_2106_, lean_object* v___y_2107_, lean_object* v___y_2108_, lean_object* v___y_2109_, lean_object* v___y_2110_){
_start:
{
lean_object* v_res_2111_; 
v_res_2111_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions___lam__0(v_test_2104_, v_sols_2105_, v___y_2106_, v___y_2107_, v___y_2108_, v___y_2109_);
lean_dec(v___y_2109_);
lean_dec_ref(v___y_2108_);
lean_dec(v___y_2107_);
lean_dec_ref(v___y_2106_);
return v_res_2111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions(lean_object* v_cfg_2112_, lean_object* v_test_2113_){
_start:
{
lean_object* v___f_2114_; lean_object* v___x_2115_; 
v___f_2114_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions___lam__0___boxed), 7, 1);
lean_closure_set(v___f_2114_, 0, v_test_2113_);
v___x_2115_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions(v_cfg_2112_, v___f_2114_);
return v___x_2115_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__0(lean_object* v_e_2116_, lean_object* v_x_2117_){
_start:
{
if (lean_obj_tag(v_x_2117_) == 0)
{
uint8_t v___x_2118_; 
lean_dec_ref(v_e_2116_);
v___x_2118_ = 0;
return v___x_2118_;
}
else
{
lean_object* v_head_2119_; lean_object* v_tail_2120_; uint8_t v___x_2121_; 
v_head_2119_ = lean_ctor_get(v_x_2117_, 0);
v_tail_2120_ = lean_ctor_get(v_x_2117_, 1);
lean_inc_ref(v_e_2116_);
v___x_2121_ = l_Lean_Expr_occurs(v_e_2116_, v_head_2119_);
if (v___x_2121_ == 0)
{
v_x_2117_ = v_tail_2120_;
goto _start;
}
else
{
lean_dec_ref(v_e_2116_);
return v___x_2121_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__0___boxed(lean_object* v_e_2123_, lean_object* v_x_2124_){
_start:
{
uint8_t v_res_2125_; lean_object* v_r_2126_; 
v_res_2125_ = l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__0(v_e_2123_, v_x_2124_);
lean_dec(v_x_2124_);
v_r_2126_ = lean_box(v_res_2125_);
return v_r_2126_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__1(lean_object* v_sols_2127_, lean_object* v_x_2128_){
_start:
{
if (lean_obj_tag(v_x_2128_) == 0)
{
uint8_t v___x_2129_; 
v___x_2129_ = 1;
return v___x_2129_;
}
else
{
lean_object* v_head_2130_; lean_object* v_tail_2131_; uint8_t v___x_2132_; 
v_head_2130_ = lean_ctor_get(v_x_2128_, 0);
lean_inc(v_head_2130_);
v_tail_2131_ = lean_ctor_get(v_x_2128_, 1);
lean_inc(v_tail_2131_);
lean_dec_ref_known(v_x_2128_, 2);
v___x_2132_ = l_List_any___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__0(v_head_2130_, v_sols_2127_);
if (v___x_2132_ == 0)
{
lean_dec(v_tail_2131_);
return v___x_2132_;
}
else
{
v_x_2128_ = v_tail_2131_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__1___boxed(lean_object* v_sols_2134_, lean_object* v_x_2135_){
_start:
{
uint8_t v_res_2136_; lean_object* v_r_2137_; 
v_res_2136_ = l_List_all___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__1(v_sols_2134_, v_x_2135_);
lean_dec(v_sols_2134_);
v_r_2137_ = lean_box(v_res_2136_);
return v_r_2137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll___lam__0(lean_object* v_use_2138_, lean_object* v_sols_2139_, lean_object* v___y_2140_, lean_object* v___y_2141_, lean_object* v___y_2142_, lean_object* v___y_2143_){
_start:
{
uint8_t v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2145_ = l_List_all___at___00Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll_spec__1(v_sols_2139_, v_use_2138_);
v___x_2146_ = lean_box(v___x_2145_);
v___x_2147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2147_, 0, v___x_2146_);
return v___x_2147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll___lam__0___boxed(lean_object* v_use_2148_, lean_object* v_sols_2149_, lean_object* v___y_2150_, lean_object* v___y_2151_, lean_object* v___y_2152_, lean_object* v___y_2153_, lean_object* v___y_2154_){
_start:
{
lean_object* v_res_2155_; 
v_res_2155_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll___lam__0(v_use_2148_, v_sols_2149_, v___y_2150_, v___y_2151_, v___y_2152_, v___y_2153_);
lean_dec(v___y_2153_);
lean_dec_ref(v___y_2152_);
lean_dec(v___y_2151_);
lean_dec_ref(v___y_2150_);
lean_dec(v_sols_2149_);
return v_res_2155_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll(lean_object* v_cfg_2156_, lean_object* v_use_2157_){
_start:
{
lean_object* v___f_2158_; lean_object* v___x_2159_; 
v___f_2158_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_SolveByElimConfig_requireUsingAll___lam__0___boxed), 7, 1);
lean_closure_set(v___f_2158_, 0, v_use_2157_);
v___x_2159_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_testSolutions(v_cfg_2156_, v___f_2158_);
return v___x_2159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_SolveByElimConfig_processOptions(lean_object* v_cfg_2160_){
_start:
{
lean_object* v___y_2162_; lean_object* v_toApplyRulesConfig_2163_; uint8_t v_backtracking_2164_; uint8_t v_intro_2165_; uint8_t v_constructor_2166_; uint8_t v_suggestions_2167_; uint8_t v_intro_2171_; 
v_intro_2171_ = lean_ctor_get_uint8(v_cfg_2160_, sizeof(void*)*1 + 1);
if (v_intro_2171_ == 0)
{
lean_object* v_toApplyRulesConfig_2172_; uint8_t v_backtracking_2173_; uint8_t v_constructor_2174_; uint8_t v_suggestions_2175_; 
v_toApplyRulesConfig_2172_ = lean_ctor_get(v_cfg_2160_, 0);
lean_inc_ref(v_toApplyRulesConfig_2172_);
v_backtracking_2173_ = lean_ctor_get_uint8(v_cfg_2160_, sizeof(void*)*1);
v_constructor_2174_ = lean_ctor_get_uint8(v_cfg_2160_, sizeof(void*)*1 + 2);
v_suggestions_2175_ = lean_ctor_get_uint8(v_cfg_2160_, sizeof(void*)*1 + 3);
v___y_2162_ = v_cfg_2160_;
v_toApplyRulesConfig_2163_ = v_toApplyRulesConfig_2172_;
v_backtracking_2164_ = v_backtracking_2173_;
v_intro_2165_ = v_intro_2171_;
v_constructor_2166_ = v_constructor_2174_;
v_suggestions_2167_ = v_suggestions_2175_;
goto v___jp_2161_;
}
else
{
lean_object* v_toApplyRulesConfig_2176_; uint8_t v_backtracking_2177_; uint8_t v_constructor_2178_; uint8_t v_suggestions_2179_; lean_object* v___x_2181_; uint8_t v_isShared_2182_; uint8_t v_isSharedCheck_2193_; 
v_toApplyRulesConfig_2176_ = lean_ctor_get(v_cfg_2160_, 0);
v_backtracking_2177_ = lean_ctor_get_uint8(v_cfg_2160_, sizeof(void*)*1);
v_constructor_2178_ = lean_ctor_get_uint8(v_cfg_2160_, sizeof(void*)*1 + 2);
v_suggestions_2179_ = lean_ctor_get_uint8(v_cfg_2160_, sizeof(void*)*1 + 3);
v_isSharedCheck_2193_ = !lean_is_exclusive(v_cfg_2160_);
if (v_isSharedCheck_2193_ == 0)
{
v___x_2181_ = v_cfg_2160_;
v_isShared_2182_ = v_isSharedCheck_2193_;
goto v_resetjp_2180_;
}
else
{
lean_inc(v_toApplyRulesConfig_2176_);
lean_dec(v_cfg_2160_);
v___x_2181_ = lean_box(0);
v_isShared_2182_ = v_isSharedCheck_2193_;
goto v_resetjp_2180_;
}
v_resetjp_2180_:
{
uint8_t v___x_2183_; lean_object* v___x_2185_; 
v___x_2183_ = 0;
if (v_isShared_2182_ == 0)
{
v___x_2185_ = v___x_2181_;
goto v_reusejp_2184_;
}
else
{
lean_object* v_reuseFailAlloc_2192_; 
v_reuseFailAlloc_2192_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_2192_, 0, v_toApplyRulesConfig_2176_);
lean_ctor_set_uint8(v_reuseFailAlloc_2192_, sizeof(void*)*1, v_backtracking_2177_);
lean_ctor_set_uint8(v_reuseFailAlloc_2192_, sizeof(void*)*1 + 2, v_constructor_2178_);
lean_ctor_set_uint8(v_reuseFailAlloc_2192_, sizeof(void*)*1 + 3, v_suggestions_2179_);
v___x_2185_ = v_reuseFailAlloc_2192_;
goto v_reusejp_2184_;
}
v_reusejp_2184_:
{
lean_object* v___x_2186_; lean_object* v_toApplyRulesConfig_2187_; uint8_t v_backtracking_2188_; uint8_t v_intro_2189_; uint8_t v_constructor_2190_; uint8_t v_suggestions_2191_; 
lean_ctor_set_uint8(v___x_2185_, sizeof(void*)*1 + 1, v___x_2183_);
v___x_2186_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_introsAfter(v___x_2185_);
v_toApplyRulesConfig_2187_ = lean_ctor_get(v___x_2186_, 0);
lean_inc_ref(v_toApplyRulesConfig_2187_);
v_backtracking_2188_ = lean_ctor_get_uint8(v___x_2186_, sizeof(void*)*1);
v_intro_2189_ = lean_ctor_get_uint8(v___x_2186_, sizeof(void*)*1 + 1);
v_constructor_2190_ = lean_ctor_get_uint8(v___x_2186_, sizeof(void*)*1 + 2);
v_suggestions_2191_ = lean_ctor_get_uint8(v___x_2186_, sizeof(void*)*1 + 3);
v___y_2162_ = v___x_2186_;
v_toApplyRulesConfig_2163_ = v_toApplyRulesConfig_2187_;
v_backtracking_2164_ = v_backtracking_2188_;
v_intro_2165_ = v_intro_2189_;
v_constructor_2166_ = v_constructor_2190_;
v_suggestions_2167_ = v_suggestions_2191_;
goto v___jp_2161_;
}
}
}
v___jp_2161_:
{
if (v_constructor_2166_ == 0)
{
lean_dec_ref(v_toApplyRulesConfig_2163_);
return v___y_2162_;
}
else
{
uint8_t v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; 
lean_dec_ref(v___y_2162_);
v___x_2168_ = 0;
v___x_2169_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_2169_, 0, v_toApplyRulesConfig_2163_);
lean_ctor_set_uint8(v___x_2169_, sizeof(void*)*1, v_backtracking_2164_);
lean_ctor_set_uint8(v___x_2169_, sizeof(void*)*1 + 1, v_intro_2165_);
lean_ctor_set_uint8(v___x_2169_, sizeof(void*)*1 + 2, v___x_2168_);
lean_ctor_set_uint8(v___x_2169_, sizeof(void*)*1 + 3, v_suggestions_2167_);
v___x_2170_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_constructorAfter(v___x_2169_);
return v___x_2170_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_elabContextLemmas_spec__0(lean_object* v_x_2194_, lean_object* v_x_2195_, lean_object* v___y_2196_, lean_object* v___y_2197_, lean_object* v___y_2198_, lean_object* v___y_2199_, lean_object* v___y_2200_, lean_object* v___y_2201_){
_start:
{
if (lean_obj_tag(v_x_2194_) == 0)
{
lean_object* v___x_2203_; lean_object* v___x_2204_; 
v___x_2203_ = l_List_reverse___redArg(v_x_2195_);
v___x_2204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2204_, 0, v___x_2203_);
return v___x_2204_;
}
else
{
lean_object* v_head_2205_; lean_object* v_tail_2206_; lean_object* v___x_2208_; uint8_t v_isShared_2209_; uint8_t v_isSharedCheck_2224_; 
v_head_2205_ = lean_ctor_get(v_x_2194_, 0);
v_tail_2206_ = lean_ctor_get(v_x_2194_, 1);
v_isSharedCheck_2224_ = !lean_is_exclusive(v_x_2194_);
if (v_isSharedCheck_2224_ == 0)
{
v___x_2208_ = v_x_2194_;
v_isShared_2209_ = v_isSharedCheck_2224_;
goto v_resetjp_2207_;
}
else
{
lean_inc(v_tail_2206_);
lean_inc(v_head_2205_);
lean_dec(v_x_2194_);
v___x_2208_ = lean_box(0);
v_isShared_2209_ = v_isSharedCheck_2224_;
goto v_resetjp_2207_;
}
v_resetjp_2207_:
{
lean_object* v___x_2210_; 
lean_inc(v___y_2201_);
lean_inc_ref(v___y_2200_);
lean_inc(v___y_2199_);
lean_inc_ref(v___y_2198_);
lean_inc(v___y_2197_);
lean_inc_ref(v___y_2196_);
v___x_2210_ = lean_apply_7(v_head_2205_, v___y_2196_, v___y_2197_, v___y_2198_, v___y_2199_, v___y_2200_, v___y_2201_, lean_box(0));
if (lean_obj_tag(v___x_2210_) == 0)
{
lean_object* v_a_2211_; lean_object* v___x_2213_; 
v_a_2211_ = lean_ctor_get(v___x_2210_, 0);
lean_inc(v_a_2211_);
lean_dec_ref_known(v___x_2210_, 1);
if (v_isShared_2209_ == 0)
{
lean_ctor_set(v___x_2208_, 1, v_x_2195_);
lean_ctor_set(v___x_2208_, 0, v_a_2211_);
v___x_2213_ = v___x_2208_;
goto v_reusejp_2212_;
}
else
{
lean_object* v_reuseFailAlloc_2215_; 
v_reuseFailAlloc_2215_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2215_, 0, v_a_2211_);
lean_ctor_set(v_reuseFailAlloc_2215_, 1, v_x_2195_);
v___x_2213_ = v_reuseFailAlloc_2215_;
goto v_reusejp_2212_;
}
v_reusejp_2212_:
{
v_x_2194_ = v_tail_2206_;
v_x_2195_ = v___x_2213_;
goto _start;
}
}
else
{
lean_object* v_a_2216_; lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2223_; 
lean_del_object(v___x_2208_);
lean_dec(v_tail_2206_);
lean_dec(v_x_2195_);
v_a_2216_ = lean_ctor_get(v___x_2210_, 0);
v_isSharedCheck_2223_ = !lean_is_exclusive(v___x_2210_);
if (v_isSharedCheck_2223_ == 0)
{
v___x_2218_ = v___x_2210_;
v_isShared_2219_ = v_isSharedCheck_2223_;
goto v_resetjp_2217_;
}
else
{
lean_inc(v_a_2216_);
lean_dec(v___x_2210_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2223_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
lean_object* v___x_2221_; 
if (v_isShared_2219_ == 0)
{
v___x_2221_ = v___x_2218_;
goto v_reusejp_2220_;
}
else
{
lean_object* v_reuseFailAlloc_2222_; 
v_reuseFailAlloc_2222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2222_, 0, v_a_2216_);
v___x_2221_ = v_reuseFailAlloc_2222_;
goto v_reusejp_2220_;
}
v_reusejp_2220_:
{
return v___x_2221_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_elabContextLemmas_spec__0___boxed(lean_object* v_x_2225_, lean_object* v_x_2226_, lean_object* v___y_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_, lean_object* v___y_2230_, lean_object* v___y_2231_, lean_object* v___y_2232_, lean_object* v___y_2233_){
_start:
{
lean_object* v_res_2234_; 
v_res_2234_ = l_List_mapM_loop___at___00Lean_Meta_SolveByElim_elabContextLemmas_spec__0(v_x_2225_, v_x_2226_, v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_);
lean_dec(v___y_2232_);
lean_dec_ref(v___y_2231_);
lean_dec(v___y_2230_);
lean_dec_ref(v___y_2229_);
lean_dec(v___y_2228_);
lean_dec_ref(v___y_2227_);
return v_res_2234_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__0(lean_object* v_ctx_2235_, lean_object* v_cfg_2236_, lean_object* v_lemmas_2237_, lean_object* v___y_2238_, lean_object* v___y_2239_, lean_object* v___y_2240_, lean_object* v___y_2241_, lean_object* v___y_2242_, lean_object* v___y_2243_){
_start:
{
lean_object* v___x_2245_; 
lean_inc(v___y_2243_);
lean_inc_ref(v___y_2242_);
lean_inc(v___y_2241_);
lean_inc_ref(v___y_2240_);
lean_inc(v___y_2239_);
lean_inc_ref(v___y_2238_);
v___x_2245_ = lean_apply_8(v_ctx_2235_, v_cfg_2236_, v___y_2238_, v___y_2239_, v___y_2240_, v___y_2241_, v___y_2242_, v___y_2243_, lean_box(0));
if (lean_obj_tag(v___x_2245_) == 0)
{
lean_object* v_a_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; 
v_a_2246_ = lean_ctor_get(v___x_2245_, 0);
lean_inc(v_a_2246_);
lean_dec_ref_known(v___x_2245_, 1);
v___x_2247_ = lean_box(0);
v___x_2248_ = l_List_mapM_loop___at___00Lean_Meta_SolveByElim_elabContextLemmas_spec__0(v_lemmas_2237_, v___x_2247_, v___y_2238_, v___y_2239_, v___y_2240_, v___y_2241_, v___y_2242_, v___y_2243_);
lean_dec(v___y_2243_);
lean_dec_ref(v___y_2242_);
lean_dec(v___y_2241_);
lean_dec_ref(v___y_2240_);
lean_dec(v___y_2239_);
lean_dec_ref(v___y_2238_);
if (lean_obj_tag(v___x_2248_) == 0)
{
lean_object* v_a_2249_; lean_object* v___x_2251_; uint8_t v_isShared_2252_; uint8_t v_isSharedCheck_2257_; 
v_a_2249_ = lean_ctor_get(v___x_2248_, 0);
v_isSharedCheck_2257_ = !lean_is_exclusive(v___x_2248_);
if (v_isSharedCheck_2257_ == 0)
{
v___x_2251_ = v___x_2248_;
v_isShared_2252_ = v_isSharedCheck_2257_;
goto v_resetjp_2250_;
}
else
{
lean_inc(v_a_2249_);
lean_dec(v___x_2248_);
v___x_2251_ = lean_box(0);
v_isShared_2252_ = v_isSharedCheck_2257_;
goto v_resetjp_2250_;
}
v_resetjp_2250_:
{
lean_object* v___x_2253_; lean_object* v___x_2255_; 
v___x_2253_ = l_List_appendTR___redArg(v_a_2246_, v_a_2249_);
if (v_isShared_2252_ == 0)
{
lean_ctor_set(v___x_2251_, 0, v___x_2253_);
v___x_2255_ = v___x_2251_;
goto v_reusejp_2254_;
}
else
{
lean_object* v_reuseFailAlloc_2256_; 
v_reuseFailAlloc_2256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2256_, 0, v___x_2253_);
v___x_2255_ = v_reuseFailAlloc_2256_;
goto v_reusejp_2254_;
}
v_reusejp_2254_:
{
return v___x_2255_;
}
}
}
else
{
lean_dec(v_a_2246_);
return v___x_2248_;
}
}
else
{
lean_dec(v___y_2243_);
lean_dec_ref(v___y_2242_);
lean_dec(v___y_2241_);
lean_dec_ref(v___y_2240_);
lean_dec(v___y_2239_);
lean_dec_ref(v___y_2238_);
lean_dec(v_lemmas_2237_);
return v___x_2245_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__0___boxed(lean_object* v_ctx_2258_, lean_object* v_cfg_2259_, lean_object* v_lemmas_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_, lean_object* v___y_2263_, lean_object* v___y_2264_, lean_object* v___y_2265_, lean_object* v___y_2266_, lean_object* v___y_2267_){
_start:
{
lean_object* v_res_2268_; 
v_res_2268_ = l_Lean_Meta_SolveByElim_elabContextLemmas___lam__0(v_ctx_2258_, v_cfg_2259_, v_lemmas_2260_, v___y_2261_, v___y_2262_, v___y_2263_, v___y_2264_, v___y_2265_, v___y_2266_);
return v_res_2268_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_SolveByElim_elabContextLemmas___lam__1(lean_object* v_x_2269_){
_start:
{
uint8_t v___x_2270_; 
v___x_2270_ = 0;
return v___x_2270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__1___boxed(lean_object* v_x_2271_){
_start:
{
uint8_t v_res_2272_; lean_object* v_r_2273_; 
v_res_2272_ = l_Lean_Meta_SolveByElim_elabContextLemmas___lam__1(v_x_2271_);
lean_dec(v_x_2271_);
v_r_2273_ = lean_box(v_res_2272_);
return v_r_2273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__2(lean_object* v___f_2274_, lean_object* v___x_2275_, lean_object* v___x_2276_, lean_object* v___y_2277_, lean_object* v___y_2278_, lean_object* v___y_2279_, lean_object* v___y_2280_){
_start:
{
lean_object* v___x_2282_; 
v___x_2282_ = l_Lean_Elab_Term_TermElabM_run___redArg(v___f_2274_, v___x_2275_, v___x_2276_, v___y_2277_, v___y_2278_, v___y_2279_, v___y_2280_);
if (lean_obj_tag(v___x_2282_) == 0)
{
lean_object* v_a_2283_; lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2291_; 
v_a_2283_ = lean_ctor_get(v___x_2282_, 0);
v_isSharedCheck_2291_ = !lean_is_exclusive(v___x_2282_);
if (v_isSharedCheck_2291_ == 0)
{
v___x_2285_ = v___x_2282_;
v_isShared_2286_ = v_isSharedCheck_2291_;
goto v_resetjp_2284_;
}
else
{
lean_inc(v_a_2283_);
lean_dec(v___x_2282_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2291_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
lean_object* v_fst_2287_; lean_object* v___x_2289_; 
v_fst_2287_ = lean_ctor_get(v_a_2283_, 0);
lean_inc(v_fst_2287_);
lean_dec(v_a_2283_);
if (v_isShared_2286_ == 0)
{
lean_ctor_set(v___x_2285_, 0, v_fst_2287_);
v___x_2289_ = v___x_2285_;
goto v_reusejp_2288_;
}
else
{
lean_object* v_reuseFailAlloc_2290_; 
v_reuseFailAlloc_2290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2290_, 0, v_fst_2287_);
v___x_2289_ = v_reuseFailAlloc_2290_;
goto v_reusejp_2288_;
}
v_reusejp_2288_:
{
return v___x_2289_;
}
}
}
else
{
lean_object* v_a_2292_; lean_object* v___x_2294_; uint8_t v_isShared_2295_; uint8_t v_isSharedCheck_2299_; 
v_a_2292_ = lean_ctor_get(v___x_2282_, 0);
v_isSharedCheck_2299_ = !lean_is_exclusive(v___x_2282_);
if (v_isSharedCheck_2299_ == 0)
{
v___x_2294_ = v___x_2282_;
v_isShared_2295_ = v_isSharedCheck_2299_;
goto v_resetjp_2293_;
}
else
{
lean_inc(v_a_2292_);
lean_dec(v___x_2282_);
v___x_2294_ = lean_box(0);
v_isShared_2295_ = v_isSharedCheck_2299_;
goto v_resetjp_2293_;
}
v_resetjp_2293_:
{
lean_object* v___x_2297_; 
if (v_isShared_2295_ == 0)
{
v___x_2297_ = v___x_2294_;
goto v_reusejp_2296_;
}
else
{
lean_object* v_reuseFailAlloc_2298_; 
v_reuseFailAlloc_2298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2298_, 0, v_a_2292_);
v___x_2297_ = v_reuseFailAlloc_2298_;
goto v_reusejp_2296_;
}
v_reusejp_2296_:
{
return v___x_2297_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___lam__2___boxed(lean_object* v___f_2300_, lean_object* v___x_2301_, lean_object* v___x_2302_, lean_object* v___y_2303_, lean_object* v___y_2304_, lean_object* v___y_2305_, lean_object* v___y_2306_, lean_object* v___y_2307_){
_start:
{
lean_object* v_res_2308_; 
v_res_2308_ = l_Lean_Meta_SolveByElim_elabContextLemmas___lam__2(v___f_2300_, v___x_2301_, v___x_2302_, v___y_2303_, v___y_2304_, v___y_2305_, v___y_2306_);
lean_dec(v___y_2306_);
lean_dec_ref(v___y_2305_);
lean_dec(v___y_2304_);
lean_dec_ref(v___y_2303_);
return v_res_2308_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas(lean_object* v_cfg_2323_, lean_object* v_g_2324_, lean_object* v_lemmas_2325_, lean_object* v_ctx_2326_, lean_object* v_a_2327_, lean_object* v_a_2328_, lean_object* v_a_2329_, lean_object* v_a_2330_){
_start:
{
lean_object* v___f_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___f_2335_; lean_object* v___x_2336_; 
v___f_2332_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_elabContextLemmas___lam__0___boxed), 10, 3);
lean_closure_set(v___f_2332_, 0, v_ctx_2326_);
lean_closure_set(v___f_2332_, 1, v_cfg_2323_);
lean_closure_set(v___f_2332_, 2, v_lemmas_2325_);
v___x_2333_ = ((lean_object*)(l_Lean_Meta_SolveByElim_elabContextLemmas___closed__2));
v___x_2334_ = ((lean_object*)(l_Lean_Meta_SolveByElim_elabContextLemmas___closed__3));
v___f_2335_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_elabContextLemmas___lam__2___boxed), 8, 3);
lean_closure_set(v___f_2335_, 0, v___f_2332_);
lean_closure_set(v___f_2335_, 1, v___x_2333_);
lean_closure_set(v___f_2335_, 2, v___x_2334_);
v___x_2336_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(v_g_2324_, v___f_2335_, v_a_2327_, v_a_2328_, v_a_2329_, v_a_2330_);
return v___x_2336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_elabContextLemmas___boxed(lean_object* v_cfg_2337_, lean_object* v_g_2338_, lean_object* v_lemmas_2339_, lean_object* v_ctx_2340_, lean_object* v_a_2341_, lean_object* v_a_2342_, lean_object* v_a_2343_, lean_object* v_a_2344_, lean_object* v_a_2345_){
_start:
{
lean_object* v_res_2346_; 
v_res_2346_ = l_Lean_Meta_SolveByElim_elabContextLemmas(v_cfg_2337_, v_g_2338_, v_lemmas_2339_, v_ctx_2340_, v_a_2341_, v_a_2342_, v_a_2343_, v_a_2344_);
lean_dec(v_a_2344_);
lean_dec_ref(v_a_2343_);
lean_dec(v_a_2342_);
lean_dec_ref(v_a_2341_);
return v_res_2346_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma___lam__0(uint8_t v_____do__lift_2347_, lean_object* v___y_2348_, lean_object* v___y_2349_, lean_object* v___y_2350_, lean_object* v___y_2351_){
_start:
{
if (v_____do__lift_2347_ == 0)
{
uint8_t v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; 
v___x_2353_ = 1;
v___x_2354_ = lean_box(v___x_2353_);
v___x_2355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2355_, 0, v___x_2354_);
return v___x_2355_;
}
else
{
uint8_t v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; 
v___x_2356_ = 0;
v___x_2357_ = lean_box(v___x_2356_);
v___x_2358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2358_, 0, v___x_2357_);
return v___x_2358_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma___lam__0___boxed(lean_object* v_____do__lift_2359_, lean_object* v___y_2360_, lean_object* v___y_2361_, lean_object* v___y_2362_, lean_object* v___y_2363_, lean_object* v___y_2364_){
_start:
{
uint8_t v_____do__lift_1731__boxed_2365_; lean_object* v_res_2366_; 
v_____do__lift_1731__boxed_2365_ = lean_unbox(v_____do__lift_2359_);
v_res_2366_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma___lam__0(v_____do__lift_1731__boxed_2365_, v___y_2360_, v___y_2361_, v___y_2362_, v___y_2363_);
lean_dec(v___y_2363_);
lean_dec_ref(v___y_2362_);
lean_dec(v___y_2361_);
lean_dec_ref(v___y_2360_);
return v_res_2366_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma_spec__0(lean_object* v_as_2367_, size_t v_i_2368_, size_t v_stop_2369_, lean_object* v___y_2370_, lean_object* v___y_2371_, lean_object* v___y_2372_, lean_object* v___y_2373_){
_start:
{
uint8_t v___x_2375_; 
v___x_2375_ = lean_usize_dec_eq(v_i_2368_, v_stop_2369_);
if (v___x_2375_ == 0)
{
uint8_t v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; 
v___x_2376_ = 1;
v___x_2377_ = lean_array_uget_borrowed(v_as_2367_, v_i_2368_);
lean_inc(v___x_2377_);
v___x_2378_ = l_Lean_MVarId_getKind(v___x_2377_, v___y_2370_, v___y_2371_, v___y_2372_, v___y_2373_);
if (lean_obj_tag(v___x_2378_) == 0)
{
lean_object* v_a_2379_; lean_object* v___x_2381_; uint8_t v_isShared_2382_; uint8_t v_isSharedCheck_2392_; 
v_a_2379_ = lean_ctor_get(v___x_2378_, 0);
v_isSharedCheck_2392_ = !lean_is_exclusive(v___x_2378_);
if (v_isSharedCheck_2392_ == 0)
{
v___x_2381_ = v___x_2378_;
v_isShared_2382_ = v_isSharedCheck_2392_;
goto v_resetjp_2380_;
}
else
{
lean_inc(v_a_2379_);
lean_dec(v___x_2378_);
v___x_2381_ = lean_box(0);
v_isShared_2382_ = v_isSharedCheck_2392_;
goto v_resetjp_2380_;
}
v_resetjp_2380_:
{
uint8_t v___x_2383_; uint8_t v___x_2384_; 
v___x_2383_ = lean_unbox(v_a_2379_);
lean_dec(v_a_2379_);
v___x_2384_ = l_Lean_MetavarKind_isNatural(v___x_2383_);
if (v___x_2384_ == 0)
{
lean_object* v___x_2385_; lean_object* v___x_2387_; 
v___x_2385_ = lean_box(v___x_2376_);
if (v_isShared_2382_ == 0)
{
lean_ctor_set(v___x_2381_, 0, v___x_2385_);
v___x_2387_ = v___x_2381_;
goto v_reusejp_2386_;
}
else
{
lean_object* v_reuseFailAlloc_2388_; 
v_reuseFailAlloc_2388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2388_, 0, v___x_2385_);
v___x_2387_ = v_reuseFailAlloc_2388_;
goto v_reusejp_2386_;
}
v_reusejp_2386_:
{
return v___x_2387_;
}
}
else
{
size_t v___x_2389_; size_t v___x_2390_; 
lean_del_object(v___x_2381_);
v___x_2389_ = ((size_t)1ULL);
v___x_2390_ = lean_usize_add(v_i_2368_, v___x_2389_);
v_i_2368_ = v___x_2390_;
goto _start;
}
}
}
else
{
lean_object* v_a_2393_; lean_object* v___x_2395_; uint8_t v_isShared_2396_; uint8_t v_isSharedCheck_2400_; 
v_a_2393_ = lean_ctor_get(v___x_2378_, 0);
v_isSharedCheck_2400_ = !lean_is_exclusive(v___x_2378_);
if (v_isSharedCheck_2400_ == 0)
{
v___x_2395_ = v___x_2378_;
v_isShared_2396_ = v_isSharedCheck_2400_;
goto v_resetjp_2394_;
}
else
{
lean_inc(v_a_2393_);
lean_dec(v___x_2378_);
v___x_2395_ = lean_box(0);
v_isShared_2396_ = v_isSharedCheck_2400_;
goto v_resetjp_2394_;
}
v_resetjp_2394_:
{
lean_object* v___x_2398_; 
if (v_isShared_2396_ == 0)
{
v___x_2398_ = v___x_2395_;
goto v_reusejp_2397_;
}
else
{
lean_object* v_reuseFailAlloc_2399_; 
v_reuseFailAlloc_2399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2399_, 0, v_a_2393_);
v___x_2398_ = v_reuseFailAlloc_2399_;
goto v_reusejp_2397_;
}
v_reusejp_2397_:
{
return v___x_2398_;
}
}
}
}
else
{
uint8_t v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; 
v___x_2401_ = 0;
v___x_2402_ = lean_box(v___x_2401_);
v___x_2403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2403_, 0, v___x_2402_);
return v___x_2403_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma_spec__0___boxed(lean_object* v_as_2404_, lean_object* v_i_2405_, lean_object* v_stop_2406_, lean_object* v___y_2407_, lean_object* v___y_2408_, lean_object* v___y_2409_, lean_object* v___y_2410_, lean_object* v___y_2411_){
_start:
{
size_t v_i_boxed_2412_; size_t v_stop_boxed_2413_; lean_object* v_res_2414_; 
v_i_boxed_2412_ = lean_unbox_usize(v_i_2405_);
lean_dec(v_i_2405_);
v_stop_boxed_2413_ = lean_unbox_usize(v_stop_2406_);
lean_dec(v_stop_2406_);
v_res_2414_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma_spec__0(v_as_2404_, v_i_boxed_2412_, v_stop_boxed_2413_, v___y_2407_, v___y_2408_, v___y_2409_, v___y_2410_);
lean_dec(v___y_2410_);
lean_dec_ref(v___y_2409_);
lean_dec(v___y_2408_);
lean_dec_ref(v___y_2407_);
lean_dec_ref(v_as_2404_);
return v_res_2414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma(lean_object* v_e_2415_, lean_object* v_a_2416_, lean_object* v_a_2417_, lean_object* v_a_2418_, lean_object* v_a_2419_){
_start:
{
lean_object* v___x_2421_; lean_object* v_a_2422_; lean_object* v___x_2424_; uint8_t v_isShared_2425_; uint8_t v_isSharedCheck_2488_; 
v___x_2421_ = l_Lean_instantiateMVars___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__0___redArg(v_e_2415_, v_a_2417_);
v_a_2422_ = lean_ctor_get(v___x_2421_, 0);
v_isSharedCheck_2488_ = !lean_is_exclusive(v___x_2421_);
if (v_isSharedCheck_2488_ == 0)
{
v___x_2424_ = v___x_2421_;
v_isShared_2425_ = v_isSharedCheck_2488_;
goto v_resetjp_2423_;
}
else
{
lean_inc(v_a_2422_);
lean_dec(v___x_2421_);
v___x_2424_ = lean_box(0);
v_isShared_2425_ = v_isSharedCheck_2488_;
goto v_resetjp_2423_;
}
v_resetjp_2423_:
{
lean_object* v___y_2449_; lean_object* v___x_2468_; 
lean_inc(v_a_2422_);
v___x_2468_ = l_Lean_Meta_getMVars(v_a_2422_, v_a_2416_, v_a_2417_, v_a_2418_, v_a_2419_);
if (lean_obj_tag(v___x_2468_) == 0)
{
lean_object* v_a_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; uint8_t v___x_2472_; 
v_a_2469_ = lean_ctor_get(v___x_2468_, 0);
lean_inc(v_a_2469_);
lean_dec_ref_known(v___x_2468_, 1);
v___x_2470_ = lean_unsigned_to_nat(0u);
v___x_2471_ = lean_array_get_size(v_a_2469_);
v___x_2472_ = lean_nat_dec_lt(v___x_2470_, v___x_2471_);
if (v___x_2472_ == 0)
{
lean_object* v___x_2473_; 
lean_dec(v_a_2469_);
v___x_2473_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma___lam__0(v___x_2472_, v_a_2416_, v_a_2417_, v_a_2418_, v_a_2419_);
v___y_2449_ = v___x_2473_;
goto v___jp_2448_;
}
else
{
if (v___x_2472_ == 0)
{
lean_dec(v_a_2469_);
goto v___jp_2426_;
}
else
{
size_t v___x_2474_; size_t v___x_2475_; lean_object* v___x_2476_; 
v___x_2474_ = ((size_t)0ULL);
v___x_2475_ = lean_usize_of_nat(v___x_2471_);
v___x_2476_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma_spec__0(v_a_2469_, v___x_2474_, v___x_2475_, v_a_2416_, v_a_2417_, v_a_2418_, v_a_2419_);
lean_dec(v_a_2469_);
if (lean_obj_tag(v___x_2476_) == 0)
{
lean_object* v_a_2477_; uint8_t v___x_2478_; lean_object* v___x_2479_; 
v_a_2477_ = lean_ctor_get(v___x_2476_, 0);
lean_inc(v_a_2477_);
lean_dec_ref_known(v___x_2476_, 1);
v___x_2478_ = lean_unbox(v_a_2477_);
lean_dec(v_a_2477_);
v___x_2479_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma___lam__0(v___x_2478_, v_a_2416_, v_a_2417_, v_a_2418_, v_a_2419_);
v___y_2449_ = v___x_2479_;
goto v___jp_2448_;
}
else
{
v___y_2449_ = v___x_2476_;
goto v___jp_2448_;
}
}
}
}
else
{
lean_object* v_a_2480_; lean_object* v___x_2482_; uint8_t v_isShared_2483_; uint8_t v_isSharedCheck_2487_; 
lean_del_object(v___x_2424_);
lean_dec(v_a_2422_);
v_a_2480_ = lean_ctor_get(v___x_2468_, 0);
v_isSharedCheck_2487_ = !lean_is_exclusive(v___x_2468_);
if (v_isSharedCheck_2487_ == 0)
{
v___x_2482_ = v___x_2468_;
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
else
{
lean_inc(v_a_2480_);
lean_dec(v___x_2468_);
v___x_2482_ = lean_box(0);
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
v_resetjp_2481_:
{
lean_object* v___x_2485_; 
if (v_isShared_2483_ == 0)
{
v___x_2485_ = v___x_2482_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2486_; 
v_reuseFailAlloc_2486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2486_, 0, v_a_2480_);
v___x_2485_ = v_reuseFailAlloc_2486_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
return v___x_2485_;
}
}
}
v___jp_2426_:
{
uint8_t v___x_2427_; lean_object* v___x_2428_; 
v___x_2427_ = 1;
v___x_2428_ = l_Lean_Meta_abstractMVars(v_a_2422_, v___x_2427_, v_a_2416_, v_a_2417_, v_a_2418_, v_a_2419_);
if (lean_obj_tag(v___x_2428_) == 0)
{
lean_object* v_a_2429_; lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2439_; 
v_a_2429_ = lean_ctor_get(v___x_2428_, 0);
v_isSharedCheck_2439_ = !lean_is_exclusive(v___x_2428_);
if (v_isSharedCheck_2439_ == 0)
{
v___x_2431_ = v___x_2428_;
v_isShared_2432_ = v_isSharedCheck_2439_;
goto v_resetjp_2430_;
}
else
{
lean_inc(v_a_2429_);
lean_dec(v___x_2428_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2439_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v___x_2434_; 
if (v_isShared_2425_ == 0)
{
lean_ctor_set_tag(v___x_2424_, 1);
lean_ctor_set(v___x_2424_, 0, v_a_2429_);
v___x_2434_ = v___x_2424_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v_a_2429_);
v___x_2434_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
lean_object* v___x_2436_; 
if (v_isShared_2432_ == 0)
{
lean_ctor_set(v___x_2431_, 0, v___x_2434_);
v___x_2436_ = v___x_2431_;
goto v_reusejp_2435_;
}
else
{
lean_object* v_reuseFailAlloc_2437_; 
v_reuseFailAlloc_2437_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2437_, 0, v___x_2434_);
v___x_2436_ = v_reuseFailAlloc_2437_;
goto v_reusejp_2435_;
}
v_reusejp_2435_:
{
return v___x_2436_;
}
}
}
}
else
{
lean_object* v_a_2440_; lean_object* v___x_2442_; uint8_t v_isShared_2443_; uint8_t v_isSharedCheck_2447_; 
lean_del_object(v___x_2424_);
v_a_2440_ = lean_ctor_get(v___x_2428_, 0);
v_isSharedCheck_2447_ = !lean_is_exclusive(v___x_2428_);
if (v_isSharedCheck_2447_ == 0)
{
v___x_2442_ = v___x_2428_;
v_isShared_2443_ = v_isSharedCheck_2447_;
goto v_resetjp_2441_;
}
else
{
lean_inc(v_a_2440_);
lean_dec(v___x_2428_);
v___x_2442_ = lean_box(0);
v_isShared_2443_ = v_isSharedCheck_2447_;
goto v_resetjp_2441_;
}
v_resetjp_2441_:
{
lean_object* v___x_2445_; 
if (v_isShared_2443_ == 0)
{
v___x_2445_ = v___x_2442_;
goto v_reusejp_2444_;
}
else
{
lean_object* v_reuseFailAlloc_2446_; 
v_reuseFailAlloc_2446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2446_, 0, v_a_2440_);
v___x_2445_ = v_reuseFailAlloc_2446_;
goto v_reusejp_2444_;
}
v_reusejp_2444_:
{
return v___x_2445_;
}
}
}
}
v___jp_2448_:
{
if (lean_obj_tag(v___y_2449_) == 0)
{
lean_object* v_a_2450_; lean_object* v___x_2452_; uint8_t v_isShared_2453_; uint8_t v_isSharedCheck_2459_; 
v_a_2450_ = lean_ctor_get(v___y_2449_, 0);
v_isSharedCheck_2459_ = !lean_is_exclusive(v___y_2449_);
if (v_isSharedCheck_2459_ == 0)
{
v___x_2452_ = v___y_2449_;
v_isShared_2453_ = v_isSharedCheck_2459_;
goto v_resetjp_2451_;
}
else
{
lean_inc(v_a_2450_);
lean_dec(v___y_2449_);
v___x_2452_ = lean_box(0);
v_isShared_2453_ = v_isSharedCheck_2459_;
goto v_resetjp_2451_;
}
v_resetjp_2451_:
{
uint8_t v___x_2454_; 
v___x_2454_ = lean_unbox(v_a_2450_);
lean_dec(v_a_2450_);
if (v___x_2454_ == 0)
{
lean_object* v___x_2455_; lean_object* v___x_2457_; 
lean_del_object(v___x_2424_);
lean_dec(v_a_2422_);
v___x_2455_ = lean_box(0);
if (v_isShared_2453_ == 0)
{
lean_ctor_set(v___x_2452_, 0, v___x_2455_);
v___x_2457_ = v___x_2452_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2458_; 
v_reuseFailAlloc_2458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2458_, 0, v___x_2455_);
v___x_2457_ = v_reuseFailAlloc_2458_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
return v___x_2457_;
}
}
else
{
lean_del_object(v___x_2452_);
goto v___jp_2426_;
}
}
}
else
{
lean_object* v_a_2460_; lean_object* v___x_2462_; uint8_t v_isShared_2463_; uint8_t v_isSharedCheck_2467_; 
lean_del_object(v___x_2424_);
lean_dec(v_a_2422_);
v_a_2460_ = lean_ctor_get(v___y_2449_, 0);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___y_2449_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2462_ = v___y_2449_;
v_isShared_2463_ = v_isSharedCheck_2467_;
goto v_resetjp_2461_;
}
else
{
lean_inc(v_a_2460_);
lean_dec(v___y_2449_);
v___x_2462_ = lean_box(0);
v_isShared_2463_ = v_isSharedCheck_2467_;
goto v_resetjp_2461_;
}
v_resetjp_2461_:
{
lean_object* v___x_2465_; 
if (v_isShared_2463_ == 0)
{
v___x_2465_ = v___x_2462_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2466_; 
v_reuseFailAlloc_2466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2466_, 0, v_a_2460_);
v___x_2465_ = v_reuseFailAlloc_2466_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
return v___x_2465_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma___boxed(lean_object* v_e_2489_, lean_object* v_a_2490_, lean_object* v_a_2491_, lean_object* v_a_2492_, lean_object* v_a_2493_, lean_object* v_a_2494_){
_start:
{
lean_object* v_res_2495_; 
v_res_2495_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma(v_e_2489_, v_a_2490_, v_a_2491_, v_a_2492_, v_a_2493_);
lean_dec(v_a_2493_);
lean_dec_ref(v_a_2492_);
lean_dec(v_a_2491_);
lean_dec_ref(v_a_2490_);
return v_res_2495_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0___redArg(lean_object* v_e_2496_, lean_object* v___y_2497_){
_start:
{
uint8_t v___x_2499_; 
v___x_2499_ = l_Lean_Expr_hasMVar(v_e_2496_);
if (v___x_2499_ == 0)
{
lean_object* v___x_2500_; 
v___x_2500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2500_, 0, v_e_2496_);
return v___x_2500_;
}
else
{
lean_object* v___x_2501_; lean_object* v_mctx_2502_; lean_object* v___x_2503_; lean_object* v_fst_2504_; lean_object* v_snd_2505_; lean_object* v___x_2506_; lean_object* v_cache_2507_; lean_object* v_zetaDeltaFVarIds_2508_; lean_object* v_postponed_2509_; lean_object* v_diag_2510_; lean_object* v___x_2512_; uint8_t v_isShared_2513_; uint8_t v_isSharedCheck_2519_; 
v___x_2501_ = lean_st_ref_get(v___y_2497_);
v_mctx_2502_ = lean_ctor_get(v___x_2501_, 0);
lean_inc_ref(v_mctx_2502_);
lean_dec(v___x_2501_);
v___x_2503_ = l_Lean_instantiateMVarsCore(v_mctx_2502_, v_e_2496_);
v_fst_2504_ = lean_ctor_get(v___x_2503_, 0);
lean_inc(v_fst_2504_);
v_snd_2505_ = lean_ctor_get(v___x_2503_, 1);
lean_inc(v_snd_2505_);
lean_dec_ref(v___x_2503_);
v___x_2506_ = lean_st_ref_take(v___y_2497_);
v_cache_2507_ = lean_ctor_get(v___x_2506_, 1);
v_zetaDeltaFVarIds_2508_ = lean_ctor_get(v___x_2506_, 2);
v_postponed_2509_ = lean_ctor_get(v___x_2506_, 3);
v_diag_2510_ = lean_ctor_get(v___x_2506_, 4);
v_isSharedCheck_2519_ = !lean_is_exclusive(v___x_2506_);
if (v_isSharedCheck_2519_ == 0)
{
lean_object* v_unused_2520_; 
v_unused_2520_ = lean_ctor_get(v___x_2506_, 0);
lean_dec(v_unused_2520_);
v___x_2512_ = v___x_2506_;
v_isShared_2513_ = v_isSharedCheck_2519_;
goto v_resetjp_2511_;
}
else
{
lean_inc(v_diag_2510_);
lean_inc(v_postponed_2509_);
lean_inc(v_zetaDeltaFVarIds_2508_);
lean_inc(v_cache_2507_);
lean_dec(v___x_2506_);
v___x_2512_ = lean_box(0);
v_isShared_2513_ = v_isSharedCheck_2519_;
goto v_resetjp_2511_;
}
v_resetjp_2511_:
{
lean_object* v___x_2515_; 
if (v_isShared_2513_ == 0)
{
lean_ctor_set(v___x_2512_, 0, v_snd_2505_);
v___x_2515_ = v___x_2512_;
goto v_reusejp_2514_;
}
else
{
lean_object* v_reuseFailAlloc_2518_; 
v_reuseFailAlloc_2518_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2518_, 0, v_snd_2505_);
lean_ctor_set(v_reuseFailAlloc_2518_, 1, v_cache_2507_);
lean_ctor_set(v_reuseFailAlloc_2518_, 2, v_zetaDeltaFVarIds_2508_);
lean_ctor_set(v_reuseFailAlloc_2518_, 3, v_postponed_2509_);
lean_ctor_set(v_reuseFailAlloc_2518_, 4, v_diag_2510_);
v___x_2515_ = v_reuseFailAlloc_2518_;
goto v_reusejp_2514_;
}
v_reusejp_2514_:
{
lean_object* v___x_2516_; lean_object* v___x_2517_; 
v___x_2516_ = lean_st_ref_put(v___y_2497_, v___x_2515_);
v___x_2517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2517_, 0, v_fst_2504_);
return v___x_2517_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0___redArg___boxed(lean_object* v_e_2521_, lean_object* v___y_2522_, lean_object* v___y_2523_){
_start:
{
lean_object* v_res_2524_; 
v_res_2524_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0___redArg(v_e_2521_, v___y_2522_);
lean_dec(v___y_2522_);
return v_res_2524_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0(lean_object* v_e_2525_, lean_object* v___y_2526_, lean_object* v___y_2527_, lean_object* v___y_2528_, lean_object* v___y_2529_, lean_object* v___y_2530_, lean_object* v___y_2531_){
_start:
{
lean_object* v___x_2533_; 
v___x_2533_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0___redArg(v_e_2525_, v___y_2529_);
return v___x_2533_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0___boxed(lean_object* v_e_2534_, lean_object* v___y_2535_, lean_object* v___y_2536_, lean_object* v___y_2537_, lean_object* v___y_2538_, lean_object* v___y_2539_, lean_object* v___y_2540_, lean_object* v___y_2541_){
_start:
{
lean_object* v_res_2542_; 
v_res_2542_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0(v_e_2534_, v___y_2535_, v___y_2536_, v___y_2537_, v___y_2538_, v___y_2539_, v___y_2540_);
lean_dec(v___y_2540_);
lean_dec_ref(v___y_2539_);
lean_dec(v___y_2538_);
lean_dec_ref(v___y_2537_);
lean_dec(v___y_2536_);
lean_dec_ref(v___y_2535_);
return v_res_2542_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__3(lean_object* v_x_2543_){
_start:
{
if (lean_obj_tag(v_x_2543_) == 0)
{
uint8_t v___x_2544_; 
v___x_2544_ = 0;
return v___x_2544_;
}
else
{
lean_object* v_head_2545_; lean_object* v_tail_2546_; uint8_t v___x_2547_; 
v_head_2545_ = lean_ctor_get(v_x_2543_, 0);
v_tail_2546_ = lean_ctor_get(v_x_2543_, 1);
v___x_2547_ = l_Lean_Expr_hasMVar(v_head_2545_);
if (v___x_2547_ == 0)
{
v_x_2543_ = v_tail_2546_;
goto _start;
}
else
{
return v___x_2547_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__3___boxed(lean_object* v_x_2549_){
_start:
{
uint8_t v_res_2550_; lean_object* v_r_2551_; 
v_res_2550_ = l_List_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__3(v_x_2549_);
lean_dec(v_x_2549_);
v_r_2551_ = lean_box(v_res_2550_);
return v_r_2551_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__2(size_t v_sz_2552_, size_t v_i_2553_, lean_object* v_bs_2554_, lean_object* v___y_2555_, lean_object* v___y_2556_, lean_object* v___y_2557_, lean_object* v___y_2558_, lean_object* v___y_2559_, lean_object* v___y_2560_){
_start:
{
uint8_t v___x_2562_; 
v___x_2562_ = lean_usize_dec_lt(v_i_2553_, v_sz_2552_);
if (v___x_2562_ == 0)
{
lean_object* v___x_2563_; 
v___x_2563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2563_, 0, v_bs_2554_);
return v___x_2563_;
}
else
{
lean_object* v___x_2564_; lean_object* v_bs_x27_2565_; lean_object* v___x_1658__overap_2566_; lean_object* v___x_2567_; 
v___x_2564_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_bs_2554_);
v_bs_x27_2565_ = lean_array_uset(v_bs_2554_, v_i_2553_, v___x_2564_);
v___x_1658__overap_2566_ = lean_array_uget(v_bs_2554_, v_i_2553_);
lean_dec_ref(v_bs_2554_);
lean_inc(v___y_2560_);
lean_inc_ref(v___y_2559_);
lean_inc(v___y_2558_);
lean_inc_ref(v___y_2557_);
lean_inc(v___y_2556_);
lean_inc_ref(v___y_2555_);
v___x_2567_ = lean_apply_7(v___x_1658__overap_2566_, v___y_2555_, v___y_2556_, v___y_2557_, v___y_2558_, v___y_2559_, v___y_2560_, lean_box(0));
if (lean_obj_tag(v___x_2567_) == 0)
{
lean_object* v_a_2568_; lean_object* v___x_2569_; 
v_a_2568_ = lean_ctor_get(v___x_2567_, 0);
lean_inc(v_a_2568_);
lean_dec_ref_known(v___x_2567_, 1);
v___x_2569_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareLemma(v_a_2568_, v___y_2557_, v___y_2558_, v___y_2559_, v___y_2560_);
if (lean_obj_tag(v___x_2569_) == 0)
{
lean_object* v_a_2570_; size_t v___x_2571_; size_t v___x_2572_; lean_object* v___x_2573_; 
v_a_2570_ = lean_ctor_get(v___x_2569_, 0);
lean_inc(v_a_2570_);
lean_dec_ref_known(v___x_2569_, 1);
v___x_2571_ = ((size_t)1ULL);
v___x_2572_ = lean_usize_add(v_i_2553_, v___x_2571_);
v___x_2573_ = lean_array_uset(v_bs_x27_2565_, v_i_2553_, v_a_2570_);
v_i_2553_ = v___x_2572_;
v_bs_2554_ = v___x_2573_;
goto _start;
}
else
{
lean_object* v_a_2575_; lean_object* v___x_2577_; uint8_t v_isShared_2578_; uint8_t v_isSharedCheck_2582_; 
lean_dec_ref(v_bs_x27_2565_);
v_a_2575_ = lean_ctor_get(v___x_2569_, 0);
v_isSharedCheck_2582_ = !lean_is_exclusive(v___x_2569_);
if (v_isSharedCheck_2582_ == 0)
{
v___x_2577_ = v___x_2569_;
v_isShared_2578_ = v_isSharedCheck_2582_;
goto v_resetjp_2576_;
}
else
{
lean_inc(v_a_2575_);
lean_dec(v___x_2569_);
v___x_2577_ = lean_box(0);
v_isShared_2578_ = v_isSharedCheck_2582_;
goto v_resetjp_2576_;
}
v_resetjp_2576_:
{
lean_object* v___x_2580_; 
if (v_isShared_2578_ == 0)
{
v___x_2580_ = v___x_2577_;
goto v_reusejp_2579_;
}
else
{
lean_object* v_reuseFailAlloc_2581_; 
v_reuseFailAlloc_2581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2581_, 0, v_a_2575_);
v___x_2580_ = v_reuseFailAlloc_2581_;
goto v_reusejp_2579_;
}
v_reusejp_2579_:
{
return v___x_2580_;
}
}
}
}
else
{
lean_object* v_a_2583_; lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2590_; 
lean_dec_ref(v_bs_x27_2565_);
v_a_2583_ = lean_ctor_get(v___x_2567_, 0);
v_isSharedCheck_2590_ = !lean_is_exclusive(v___x_2567_);
if (v_isSharedCheck_2590_ == 0)
{
v___x_2585_ = v___x_2567_;
v_isShared_2586_ = v_isSharedCheck_2590_;
goto v_resetjp_2584_;
}
else
{
lean_inc(v_a_2583_);
lean_dec(v___x_2567_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2590_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2588_; 
if (v_isShared_2586_ == 0)
{
v___x_2588_ = v___x_2585_;
goto v_reusejp_2587_;
}
else
{
lean_object* v_reuseFailAlloc_2589_; 
v_reuseFailAlloc_2589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2589_, 0, v_a_2583_);
v___x_2588_ = v_reuseFailAlloc_2589_;
goto v_reusejp_2587_;
}
v_reusejp_2587_:
{
return v___x_2588_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__2___boxed(lean_object* v_sz_2591_, lean_object* v_i_2592_, lean_object* v_bs_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_, lean_object* v___y_2596_, lean_object* v___y_2597_, lean_object* v___y_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_){
_start:
{
size_t v_sz_boxed_2601_; size_t v_i_boxed_2602_; lean_object* v_res_2603_; 
v_sz_boxed_2601_ = lean_unbox_usize(v_sz_2591_);
lean_dec(v_sz_2591_);
v_i_boxed_2602_ = lean_unbox_usize(v_i_2592_);
lean_dec(v_i_2592_);
v_res_2603_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__2(v_sz_boxed_2601_, v_i_boxed_2602_, v_bs_2593_, v___y_2594_, v___y_2595_, v___y_2596_, v___y_2597_, v___y_2598_, v___y_2599_);
lean_dec(v___y_2599_);
lean_dec_ref(v___y_2598_);
lean_dec(v___y_2597_);
lean_dec_ref(v___y_2596_);
lean_dec(v___y_2595_);
lean_dec_ref(v___y_2594_);
return v_res_2603_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__1(lean_object* v_x_2604_, lean_object* v_x_2605_, lean_object* v___y_2606_, lean_object* v___y_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_, lean_object* v___y_2610_, lean_object* v___y_2611_){
_start:
{
if (lean_obj_tag(v_x_2604_) == 0)
{
lean_object* v___x_2613_; lean_object* v___x_2614_; 
v___x_2613_ = l_List_reverse___redArg(v_x_2605_);
v___x_2614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2614_, 0, v___x_2613_);
return v___x_2614_;
}
else
{
lean_object* v_head_2615_; lean_object* v_tail_2616_; lean_object* v___x_2618_; uint8_t v_isShared_2619_; uint8_t v_isSharedCheck_2626_; 
v_head_2615_ = lean_ctor_get(v_x_2604_, 0);
v_tail_2616_ = lean_ctor_get(v_x_2604_, 1);
v_isSharedCheck_2626_ = !lean_is_exclusive(v_x_2604_);
if (v_isSharedCheck_2626_ == 0)
{
v___x_2618_ = v_x_2604_;
v_isShared_2619_ = v_isSharedCheck_2626_;
goto v_resetjp_2617_;
}
else
{
lean_inc(v_tail_2616_);
lean_inc(v_head_2615_);
lean_dec(v_x_2604_);
v___x_2618_ = lean_box(0);
v_isShared_2619_ = v_isSharedCheck_2626_;
goto v_resetjp_2617_;
}
v_resetjp_2617_:
{
lean_object* v___x_2620_; lean_object* v_a_2621_; lean_object* v___x_2623_; 
v___x_2620_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__0___redArg(v_head_2615_, v___y_2609_);
v_a_2621_ = lean_ctor_get(v___x_2620_, 0);
lean_inc(v_a_2621_);
lean_dec_ref(v___x_2620_);
if (v_isShared_2619_ == 0)
{
lean_ctor_set(v___x_2618_, 1, v_x_2605_);
lean_ctor_set(v___x_2618_, 0, v_a_2621_);
v___x_2623_ = v___x_2618_;
goto v_reusejp_2622_;
}
else
{
lean_object* v_reuseFailAlloc_2625_; 
v_reuseFailAlloc_2625_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2625_, 0, v_a_2621_);
lean_ctor_set(v_reuseFailAlloc_2625_, 1, v_x_2605_);
v___x_2623_ = v_reuseFailAlloc_2625_;
goto v_reusejp_2622_;
}
v_reusejp_2622_:
{
v_x_2604_ = v_tail_2616_;
v_x_2605_ = v___x_2623_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__1___boxed(lean_object* v_x_2627_, lean_object* v_x_2628_, lean_object* v___y_2629_, lean_object* v___y_2630_, lean_object* v___y_2631_, lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v___y_2635_){
_start:
{
lean_object* v_res_2636_; 
v_res_2636_ = l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__1(v_x_2627_, v_x_2628_, v___y_2629_, v___y_2630_, v___y_2631_, v___y_2632_, v___y_2633_, v___y_2634_);
lean_dec(v___y_2634_);
lean_dec_ref(v___y_2633_);
lean_dec(v___y_2632_);
lean_dec_ref(v___y_2631_);
lean_dec(v___y_2630_);
lean_dec_ref(v___y_2629_);
return v_res_2636_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__0(lean_object* v_ctx_2637_, lean_object* v_cfg_2638_, lean_object* v_lemmas_2639_, lean_object* v___y_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_, lean_object* v___y_2643_, lean_object* v___y_2644_, lean_object* v___y_2645_){
_start:
{
lean_object* v___x_2647_; 
lean_inc(v___y_2645_);
lean_inc_ref(v___y_2644_);
lean_inc(v___y_2643_);
lean_inc_ref(v___y_2642_);
lean_inc(v___y_2641_);
lean_inc_ref(v___y_2640_);
v___x_2647_ = lean_apply_8(v_ctx_2637_, v_cfg_2638_, v___y_2640_, v___y_2641_, v___y_2642_, v___y_2643_, v___y_2644_, v___y_2645_, lean_box(0));
if (lean_obj_tag(v___x_2647_) == 0)
{
lean_object* v_a_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; 
v_a_2648_ = lean_ctor_get(v___x_2647_, 0);
lean_inc(v_a_2648_);
lean_dec_ref_known(v___x_2647_, 1);
v___x_2649_ = lean_box(0);
v___x_2650_ = l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__1(v_a_2648_, v___x_2649_, v___y_2640_, v___y_2641_, v___y_2642_, v___y_2643_, v___y_2644_, v___y_2645_);
if (lean_obj_tag(v___x_2650_) == 0)
{
lean_object* v_a_2651_; lean_object* v___x_2652_; size_t v_sz_2653_; size_t v___x_2654_; lean_object* v___x_2655_; 
v_a_2651_ = lean_ctor_get(v___x_2650_, 0);
lean_inc(v_a_2651_);
lean_dec_ref_known(v___x_2650_, 1);
v___x_2652_ = lean_array_mk(v_lemmas_2639_);
v_sz_2653_ = lean_array_size(v___x_2652_);
v___x_2654_ = ((size_t)0ULL);
v___x_2655_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__2(v_sz_2653_, v___x_2654_, v___x_2652_, v___y_2640_, v___y_2641_, v___y_2642_, v___y_2643_, v___y_2644_, v___y_2645_);
lean_dec(v___y_2645_);
lean_dec_ref(v___y_2644_);
lean_dec(v___y_2643_);
lean_dec_ref(v___y_2642_);
lean_dec(v___y_2641_);
lean_dec_ref(v___y_2640_);
if (lean_obj_tag(v___x_2655_) == 0)
{
lean_object* v_a_2656_; lean_object* v___x_2658_; uint8_t v_isShared_2659_; uint8_t v_isSharedCheck_2669_; 
v_a_2656_ = lean_ctor_get(v___x_2655_, 0);
v_isSharedCheck_2669_ = !lean_is_exclusive(v___x_2655_);
if (v_isSharedCheck_2669_ == 0)
{
v___x_2658_ = v___x_2655_;
v_isShared_2659_ = v_isSharedCheck_2669_;
goto v_resetjp_2657_;
}
else
{
lean_inc(v_a_2656_);
lean_dec(v___x_2655_);
v___x_2658_ = lean_box(0);
v_isShared_2659_ = v_isSharedCheck_2669_;
goto v_resetjp_2657_;
}
v_resetjp_2657_:
{
lean_object* v___y_2661_; uint8_t v___x_2666_; 
v___x_2666_ = l_List_any___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas_spec__3(v_a_2651_);
if (v___x_2666_ == 0)
{
lean_object* v___x_2667_; 
v___x_2667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2667_, 0, v_a_2651_);
v___y_2661_ = v___x_2667_;
goto v___jp_2660_;
}
else
{
lean_object* v___x_2668_; 
lean_dec(v_a_2651_);
v___x_2668_ = lean_box(0);
v___y_2661_ = v___x_2668_;
goto v___jp_2660_;
}
v___jp_2660_:
{
lean_object* v___x_2662_; lean_object* v___x_2664_; 
v___x_2662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2662_, 0, v_a_2656_);
lean_ctor_set(v___x_2662_, 1, v___y_2661_);
if (v_isShared_2659_ == 0)
{
lean_ctor_set(v___x_2658_, 0, v___x_2662_);
v___x_2664_ = v___x_2658_;
goto v_reusejp_2663_;
}
else
{
lean_object* v_reuseFailAlloc_2665_; 
v_reuseFailAlloc_2665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2665_, 0, v___x_2662_);
v___x_2664_ = v_reuseFailAlloc_2665_;
goto v_reusejp_2663_;
}
v_reusejp_2663_:
{
return v___x_2664_;
}
}
}
}
else
{
lean_object* v_a_2670_; lean_object* v___x_2672_; uint8_t v_isShared_2673_; uint8_t v_isSharedCheck_2677_; 
lean_dec(v_a_2651_);
v_a_2670_ = lean_ctor_get(v___x_2655_, 0);
v_isSharedCheck_2677_ = !lean_is_exclusive(v___x_2655_);
if (v_isSharedCheck_2677_ == 0)
{
v___x_2672_ = v___x_2655_;
v_isShared_2673_ = v_isSharedCheck_2677_;
goto v_resetjp_2671_;
}
else
{
lean_inc(v_a_2670_);
lean_dec(v___x_2655_);
v___x_2672_ = lean_box(0);
v_isShared_2673_ = v_isSharedCheck_2677_;
goto v_resetjp_2671_;
}
v_resetjp_2671_:
{
lean_object* v___x_2675_; 
if (v_isShared_2673_ == 0)
{
v___x_2675_ = v___x_2672_;
goto v_reusejp_2674_;
}
else
{
lean_object* v_reuseFailAlloc_2676_; 
v_reuseFailAlloc_2676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2676_, 0, v_a_2670_);
v___x_2675_ = v_reuseFailAlloc_2676_;
goto v_reusejp_2674_;
}
v_reusejp_2674_:
{
return v___x_2675_;
}
}
}
}
else
{
lean_object* v_a_2678_; lean_object* v___x_2680_; uint8_t v_isShared_2681_; uint8_t v_isSharedCheck_2685_; 
lean_dec(v___y_2645_);
lean_dec_ref(v___y_2644_);
lean_dec(v___y_2643_);
lean_dec_ref(v___y_2642_);
lean_dec(v___y_2641_);
lean_dec_ref(v___y_2640_);
lean_dec(v_lemmas_2639_);
v_a_2678_ = lean_ctor_get(v___x_2650_, 0);
v_isSharedCheck_2685_ = !lean_is_exclusive(v___x_2650_);
if (v_isSharedCheck_2685_ == 0)
{
v___x_2680_ = v___x_2650_;
v_isShared_2681_ = v_isSharedCheck_2685_;
goto v_resetjp_2679_;
}
else
{
lean_inc(v_a_2678_);
lean_dec(v___x_2650_);
v___x_2680_ = lean_box(0);
v_isShared_2681_ = v_isSharedCheck_2685_;
goto v_resetjp_2679_;
}
v_resetjp_2679_:
{
lean_object* v___x_2683_; 
if (v_isShared_2681_ == 0)
{
v___x_2683_ = v___x_2680_;
goto v_reusejp_2682_;
}
else
{
lean_object* v_reuseFailAlloc_2684_; 
v_reuseFailAlloc_2684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2684_, 0, v_a_2678_);
v___x_2683_ = v_reuseFailAlloc_2684_;
goto v_reusejp_2682_;
}
v_reusejp_2682_:
{
return v___x_2683_;
}
}
}
}
else
{
lean_object* v_a_2686_; lean_object* v___x_2688_; uint8_t v_isShared_2689_; uint8_t v_isSharedCheck_2693_; 
lean_dec(v___y_2645_);
lean_dec_ref(v___y_2644_);
lean_dec(v___y_2643_);
lean_dec_ref(v___y_2642_);
lean_dec(v___y_2641_);
lean_dec_ref(v___y_2640_);
lean_dec(v_lemmas_2639_);
v_a_2686_ = lean_ctor_get(v___x_2647_, 0);
v_isSharedCheck_2693_ = !lean_is_exclusive(v___x_2647_);
if (v_isSharedCheck_2693_ == 0)
{
v___x_2688_ = v___x_2647_;
v_isShared_2689_ = v_isSharedCheck_2693_;
goto v_resetjp_2687_;
}
else
{
lean_inc(v_a_2686_);
lean_dec(v___x_2647_);
v___x_2688_ = lean_box(0);
v_isShared_2689_ = v_isSharedCheck_2693_;
goto v_resetjp_2687_;
}
v_resetjp_2687_:
{
lean_object* v___x_2691_; 
if (v_isShared_2689_ == 0)
{
v___x_2691_ = v___x_2688_;
goto v_reusejp_2690_;
}
else
{
lean_object* v_reuseFailAlloc_2692_; 
v_reuseFailAlloc_2692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2692_, 0, v_a_2686_);
v___x_2691_ = v_reuseFailAlloc_2692_;
goto v_reusejp_2690_;
}
v_reusejp_2690_:
{
return v___x_2691_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__0___boxed(lean_object* v_ctx_2694_, lean_object* v_cfg_2695_, lean_object* v_lemmas_2696_, lean_object* v___y_2697_, lean_object* v___y_2698_, lean_object* v___y_2699_, lean_object* v___y_2700_, lean_object* v___y_2701_, lean_object* v___y_2702_, lean_object* v___y_2703_){
_start:
{
lean_object* v_res_2704_; 
v_res_2704_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__0(v_ctx_2694_, v_cfg_2695_, v_lemmas_2696_, v___y_2697_, v___y_2698_, v___y_2699_, v___y_2700_, v___y_2701_, v___y_2702_);
return v_res_2704_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__2(lean_object* v___f_2705_, lean_object* v___x_2706_, lean_object* v___x_2707_, lean_object* v___y_2708_, lean_object* v___y_2709_, lean_object* v___y_2710_, lean_object* v___y_2711_){
_start:
{
lean_object* v___x_2713_; 
v___x_2713_ = l_Lean_Elab_Term_TermElabM_run___redArg(v___f_2705_, v___x_2706_, v___x_2707_, v___y_2708_, v___y_2709_, v___y_2710_, v___y_2711_);
if (lean_obj_tag(v___x_2713_) == 0)
{
lean_object* v_a_2714_; lean_object* v___x_2716_; uint8_t v_isShared_2717_; uint8_t v_isSharedCheck_2722_; 
v_a_2714_ = lean_ctor_get(v___x_2713_, 0);
v_isSharedCheck_2722_ = !lean_is_exclusive(v___x_2713_);
if (v_isSharedCheck_2722_ == 0)
{
v___x_2716_ = v___x_2713_;
v_isShared_2717_ = v_isSharedCheck_2722_;
goto v_resetjp_2715_;
}
else
{
lean_inc(v_a_2714_);
lean_dec(v___x_2713_);
v___x_2716_ = lean_box(0);
v_isShared_2717_ = v_isSharedCheck_2722_;
goto v_resetjp_2715_;
}
v_resetjp_2715_:
{
lean_object* v_fst_2718_; lean_object* v___x_2720_; 
v_fst_2718_ = lean_ctor_get(v_a_2714_, 0);
lean_inc(v_fst_2718_);
lean_dec(v_a_2714_);
if (v_isShared_2717_ == 0)
{
lean_ctor_set(v___x_2716_, 0, v_fst_2718_);
v___x_2720_ = v___x_2716_;
goto v_reusejp_2719_;
}
else
{
lean_object* v_reuseFailAlloc_2721_; 
v_reuseFailAlloc_2721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2721_, 0, v_fst_2718_);
v___x_2720_ = v_reuseFailAlloc_2721_;
goto v_reusejp_2719_;
}
v_reusejp_2719_:
{
return v___x_2720_;
}
}
}
else
{
lean_object* v_a_2723_; lean_object* v___x_2725_; uint8_t v_isShared_2726_; uint8_t v_isSharedCheck_2730_; 
v_a_2723_ = lean_ctor_get(v___x_2713_, 0);
v_isSharedCheck_2730_ = !lean_is_exclusive(v___x_2713_);
if (v_isSharedCheck_2730_ == 0)
{
v___x_2725_ = v___x_2713_;
v_isShared_2726_ = v_isSharedCheck_2730_;
goto v_resetjp_2724_;
}
else
{
lean_inc(v_a_2723_);
lean_dec(v___x_2713_);
v___x_2725_ = lean_box(0);
v_isShared_2726_ = v_isSharedCheck_2730_;
goto v_resetjp_2724_;
}
v_resetjp_2724_:
{
lean_object* v___x_2728_; 
if (v_isShared_2726_ == 0)
{
v___x_2728_ = v___x_2725_;
goto v_reusejp_2727_;
}
else
{
lean_object* v_reuseFailAlloc_2729_; 
v_reuseFailAlloc_2729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2729_, 0, v_a_2723_);
v___x_2728_ = v_reuseFailAlloc_2729_;
goto v_reusejp_2727_;
}
v_reusejp_2727_:
{
return v___x_2728_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__2___boxed(lean_object* v___f_2731_, lean_object* v___x_2732_, lean_object* v___x_2733_, lean_object* v___y_2734_, lean_object* v___y_2735_, lean_object* v___y_2736_, lean_object* v___y_2737_, lean_object* v___y_2738_){
_start:
{
lean_object* v_res_2739_; 
v_res_2739_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__2(v___f_2731_, v___x_2732_, v___x_2733_, v___y_2734_, v___y_2735_, v___y_2736_, v___y_2737_);
lean_dec(v___y_2737_);
lean_dec_ref(v___y_2736_);
lean_dec(v___y_2735_);
lean_dec_ref(v___y_2734_);
return v_res_2739_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas(lean_object* v_cfg_2740_, lean_object* v_g_2741_, lean_object* v_lemmas_2742_, lean_object* v_ctx_2743_, lean_object* v_a_2744_, lean_object* v_a_2745_, lean_object* v_a_2746_, lean_object* v_a_2747_){
_start:
{
lean_object* v___f_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___f_2752_; lean_object* v___x_2753_; 
v___f_2749_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__0___boxed), 10, 3);
lean_closure_set(v___f_2749_, 0, v_ctx_2743_);
lean_closure_set(v___f_2749_, 1, v_cfg_2740_);
lean_closure_set(v___f_2749_, 2, v_lemmas_2742_);
v___x_2750_ = ((lean_object*)(l_Lean_Meta_SolveByElim_elabContextLemmas___closed__2));
v___x_2751_ = ((lean_object*)(l_Lean_Meta_SolveByElim_elabContextLemmas___closed__3));
v___f_2752_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___lam__2___boxed), 8, 3);
lean_closure_set(v___f_2752_, 0, v___f_2749_);
lean_closure_set(v___f_2752_, 1, v___x_2750_);
lean_closure_set(v___f_2752_, 2, v___x_2751_);
v___x_2753_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(v_g_2741_, v___f_2752_, v_a_2744_, v_a_2745_, v_a_2746_, v_a_2747_);
return v___x_2753_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas___boxed(lean_object* v_cfg_2754_, lean_object* v_g_2755_, lean_object* v_lemmas_2756_, lean_object* v_ctx_2757_, lean_object* v_a_2758_, lean_object* v_a_2759_, lean_object* v_a_2760_, lean_object* v_a_2761_, lean_object* v_a_2762_){
_start:
{
lean_object* v_res_2763_; 
v_res_2763_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas(v_cfg_2754_, v_g_2755_, v_lemmas_2756_, v_ctx_2757_, v_a_2758_, v_a_2759_, v_a_2760_, v_a_2761_);
lean_dec(v_a_2761_);
lean_dec_ref(v_a_2760_);
lean_dec(v_a_2759_);
lean_dec_ref(v_a_2758_);
return v_res_2763_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1___redArg(lean_object* v_xs_2764_, lean_object* v_ys_2765_, lean_object* v_x_2766_){
_start:
{
lean_object* v_zero_2767_; uint8_t v_isZero_2768_; 
v_zero_2767_ = lean_unsigned_to_nat(0u);
v_isZero_2768_ = lean_nat_dec_eq(v_x_2766_, v_zero_2767_);
if (v_isZero_2768_ == 1)
{
lean_dec(v_x_2766_);
return v_isZero_2768_;
}
else
{
lean_object* v_one_2769_; lean_object* v_n_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; uint8_t v___x_2773_; 
v_one_2769_ = lean_unsigned_to_nat(1u);
v_n_2770_ = lean_nat_sub(v_x_2766_, v_one_2769_);
lean_dec(v_x_2766_);
v___x_2771_ = lean_array_fget_borrowed(v_xs_2764_, v_n_2770_);
v___x_2772_ = lean_array_fget_borrowed(v_ys_2765_, v_n_2770_);
v___x_2773_ = l_Lean_instBEqFVarId_beq(v___x_2771_, v___x_2772_);
if (v___x_2773_ == 0)
{
lean_dec(v_n_2770_);
return v___x_2773_;
}
else
{
v_x_2766_ = v_n_2770_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1___redArg___boxed(lean_object* v_xs_2775_, lean_object* v_ys_2776_, lean_object* v_x_2777_){
_start:
{
uint8_t v_res_2778_; lean_object* v_r_2779_; 
v_res_2778_ = l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1___redArg(v_xs_2775_, v_ys_2776_, v_x_2777_);
lean_dec_ref(v_ys_2776_);
lean_dec_ref(v_xs_2775_);
v_r_2779_ = lean_box(v_res_2778_);
return v_r_2779_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2(lean_object* v___x_2783_, lean_object* v_as_2784_, size_t v_sz_2785_, size_t v_i_2786_, lean_object* v_b_2787_){
_start:
{
lean_object* v_a_2789_; uint8_t v___x_2793_; 
v___x_2793_ = lean_usize_dec_lt(v_i_2786_, v_sz_2785_);
if (v___x_2793_ == 0)
{
lean_inc_ref(v_b_2787_);
return v_b_2787_;
}
else
{
lean_object* v_a_2794_; lean_object* v_fst_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; uint8_t v___x_2800_; 
v_a_2794_ = lean_array_uget_borrowed(v_as_2784_, v_i_2786_);
v_fst_2795_ = lean_ctor_get(v_a_2794_, 0);
v___x_2796_ = lean_box(0);
v___x_2797_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2___closed__0));
v___x_2798_ = lean_array_get_size(v_fst_2795_);
v___x_2799_ = lean_array_get_size(v___x_2783_);
v___x_2800_ = lean_nat_dec_eq(v___x_2798_, v___x_2799_);
if (v___x_2800_ == 0)
{
v_a_2789_ = v___x_2797_;
goto v___jp_2788_;
}
else
{
uint8_t v___x_2801_; 
v___x_2801_ = l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1___redArg(v_fst_2795_, v___x_2783_, v___x_2798_);
if (v___x_2801_ == 0)
{
v_a_2789_ = v___x_2797_;
goto v___jp_2788_;
}
else
{
lean_object* v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; 
lean_inc(v_a_2794_);
v___x_2802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2802_, 0, v_a_2794_);
v___x_2803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2803_, 0, v___x_2802_);
v___x_2804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2804_, 0, v___x_2803_);
lean_ctor_set(v___x_2804_, 1, v___x_2796_);
return v___x_2804_;
}
}
}
v___jp_2788_:
{
size_t v___x_2790_; size_t v___x_2791_; 
v___x_2790_ = ((size_t)1ULL);
v___x_2791_ = lean_usize_add(v_i_2786_, v___x_2790_);
v_i_2786_ = v___x_2791_;
v_b_2787_ = v_a_2789_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2___boxed(lean_object* v___x_2805_, lean_object* v_as_2806_, lean_object* v_sz_2807_, lean_object* v_i_2808_, lean_object* v_b_2809_){
_start:
{
size_t v_sz_boxed_2810_; size_t v_i_boxed_2811_; lean_object* v_res_2812_; 
v_sz_boxed_2810_ = lean_unbox_usize(v_sz_2807_);
lean_dec(v_sz_2807_);
v_i_boxed_2811_ = lean_unbox_usize(v_i_2808_);
lean_dec(v_i_2808_);
v_res_2812_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2(v___x_2805_, v_as_2806_, v_sz_boxed_2810_, v_i_boxed_2811_, v_b_2809_);
lean_dec_ref(v_b_2809_);
lean_dec_ref(v_as_2806_);
lean_dec_ref(v___x_2805_);
return v_res_2812_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___lam__0(lean_object* v_x_2813_){
_start:
{
uint8_t v___x_2814_; 
v___x_2814_ = 0;
return v___x_2814_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___lam__0___boxed(lean_object* v_x_2815_){
_start:
{
uint8_t v_res_2816_; lean_object* v_r_2817_; 
v_res_2816_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___lam__0(v_x_2815_);
lean_dec(v_x_2815_);
v_r_2817_ = lean_box(v_res_2816_);
return v_r_2817_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0(size_t v_sz_2819_, size_t v_i_2820_, lean_object* v_bs_2821_, lean_object* v___y_2822_, lean_object* v___y_2823_, lean_object* v___y_2824_, lean_object* v___y_2825_){
_start:
{
uint8_t v___x_2827_; 
v___x_2827_ = lean_usize_dec_lt(v_i_2820_, v_sz_2819_);
if (v___x_2827_ == 0)
{
lean_object* v___x_2828_; 
v___x_2828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2828_, 0, v_bs_2821_);
return v___x_2828_;
}
else
{
lean_object* v_v_2829_; lean_object* v_fst_2830_; lean_object* v_snd_2831_; lean_object* v___x_2832_; lean_object* v_bs_x27_2833_; lean_object* v_a_2835_; 
v_v_2829_ = lean_array_uget_borrowed(v_bs_2821_, v_i_2820_);
v_fst_2830_ = lean_ctor_get(v_v_2829_, 0);
lean_inc(v_fst_2830_);
v_snd_2831_ = lean_ctor_get(v_v_2829_, 1);
lean_inc(v_snd_2831_);
v___x_2832_ = lean_unsigned_to_nat(0u);
v_bs_x27_2833_ = lean_array_uset(v_bs_2821_, v_i_2820_, v___x_2832_);
if (lean_obj_tag(v_fst_2830_) == 0)
{
lean_object* v___f_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; uint8_t v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; 
v___f_2840_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___closed__0));
v___x_2841_ = lean_box(0);
v___x_2842_ = lean_box(0);
v___x_2843_ = lean_box(1);
v___x_2844_ = 0;
v___x_2845_ = ((lean_object*)(l_Lean_Meta_SolveByElim_elabContextLemmas___closed__1));
v___x_2846_ = lean_alloc_ctor(0, 8, 11);
lean_ctor_set(v___x_2846_, 0, v___x_2841_);
lean_ctor_set(v___x_2846_, 1, v___x_2842_);
lean_ctor_set(v___x_2846_, 2, v___x_2841_);
lean_ctor_set(v___x_2846_, 3, v___f_2840_);
lean_ctor_set(v___x_2846_, 4, v___x_2843_);
lean_ctor_set(v___x_2846_, 5, v___x_2843_);
lean_ctor_set(v___x_2846_, 6, v___x_2841_);
lean_ctor_set(v___x_2846_, 7, v___x_2845_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8, v___x_2827_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 1, v___x_2827_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 2, v___x_2827_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 3, v___x_2827_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 4, v___x_2844_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 5, v___x_2844_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 6, v___x_2844_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 7, v___x_2844_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 8, v___x_2827_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 9, v___x_2844_);
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*8 + 10, v___x_2827_);
v___x_2847_ = ((lean_object*)(l_Lean_Meta_SolveByElim_elabContextLemmas___closed__3));
v___x_2848_ = l_Lean_Elab_Term_TermElabM_run___redArg(v_snd_2831_, v___x_2846_, v___x_2847_, v___y_2822_, v___y_2823_, v___y_2824_, v___y_2825_);
if (lean_obj_tag(v___x_2848_) == 0)
{
lean_object* v_a_2849_; lean_object* v_fst_2850_; 
v_a_2849_ = lean_ctor_get(v___x_2848_, 0);
lean_inc(v_a_2849_);
lean_dec_ref_known(v___x_2848_, 1);
v_fst_2850_ = lean_ctor_get(v_a_2849_, 0);
lean_inc(v_fst_2850_);
lean_dec(v_a_2849_);
v_a_2835_ = v_fst_2850_;
goto v___jp_2834_;
}
else
{
lean_object* v_a_2851_; lean_object* v___x_2853_; uint8_t v_isShared_2854_; uint8_t v_isSharedCheck_2858_; 
lean_dec_ref(v_bs_x27_2833_);
v_a_2851_ = lean_ctor_get(v___x_2848_, 0);
v_isSharedCheck_2858_ = !lean_is_exclusive(v___x_2848_);
if (v_isSharedCheck_2858_ == 0)
{
v___x_2853_ = v___x_2848_;
v_isShared_2854_ = v_isSharedCheck_2858_;
goto v_resetjp_2852_;
}
else
{
lean_inc(v_a_2851_);
lean_dec(v___x_2848_);
v___x_2853_ = lean_box(0);
v_isShared_2854_ = v_isSharedCheck_2858_;
goto v_resetjp_2852_;
}
v_resetjp_2852_:
{
lean_object* v___x_2856_; 
if (v_isShared_2854_ == 0)
{
v___x_2856_ = v___x_2853_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2857_; 
v_reuseFailAlloc_2857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2857_, 0, v_a_2851_);
v___x_2856_ = v_reuseFailAlloc_2857_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
return v___x_2856_;
}
}
}
}
else
{
lean_object* v_val_2859_; lean_object* v___x_2860_; 
lean_dec(v_snd_2831_);
v_val_2859_ = lean_ctor_get(v_fst_2830_, 0);
lean_inc(v_val_2859_);
lean_dec_ref_known(v_fst_2830_, 1);
v___x_2860_ = l_Lean_Meta_openAbstractMVarsResult(v_val_2859_, v___y_2822_, v___y_2823_, v___y_2824_, v___y_2825_);
if (lean_obj_tag(v___x_2860_) == 0)
{
lean_object* v_a_2861_; lean_object* v_snd_2862_; lean_object* v_snd_2863_; 
v_a_2861_ = lean_ctor_get(v___x_2860_, 0);
lean_inc(v_a_2861_);
lean_dec_ref_known(v___x_2860_, 1);
v_snd_2862_ = lean_ctor_get(v_a_2861_, 1);
lean_inc(v_snd_2862_);
lean_dec(v_a_2861_);
v_snd_2863_ = lean_ctor_get(v_snd_2862_, 1);
lean_inc(v_snd_2863_);
lean_dec(v_snd_2862_);
v_a_2835_ = v_snd_2863_;
goto v___jp_2834_;
}
else
{
lean_object* v_a_2864_; lean_object* v___x_2866_; uint8_t v_isShared_2867_; uint8_t v_isSharedCheck_2871_; 
lean_dec_ref(v_bs_x27_2833_);
v_a_2864_ = lean_ctor_get(v___x_2860_, 0);
v_isSharedCheck_2871_ = !lean_is_exclusive(v___x_2860_);
if (v_isSharedCheck_2871_ == 0)
{
v___x_2866_ = v___x_2860_;
v_isShared_2867_ = v_isSharedCheck_2871_;
goto v_resetjp_2865_;
}
else
{
lean_inc(v_a_2864_);
lean_dec(v___x_2860_);
v___x_2866_ = lean_box(0);
v_isShared_2867_ = v_isSharedCheck_2871_;
goto v_resetjp_2865_;
}
v_resetjp_2865_:
{
lean_object* v___x_2869_; 
if (v_isShared_2867_ == 0)
{
v___x_2869_ = v___x_2866_;
goto v_reusejp_2868_;
}
else
{
lean_object* v_reuseFailAlloc_2870_; 
v_reuseFailAlloc_2870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2870_, 0, v_a_2864_);
v___x_2869_ = v_reuseFailAlloc_2870_;
goto v_reusejp_2868_;
}
v_reusejp_2868_:
{
return v___x_2869_;
}
}
}
}
v___jp_2834_:
{
size_t v___x_2836_; size_t v___x_2837_; lean_object* v___x_2838_; 
v___x_2836_ = ((size_t)1ULL);
v___x_2837_ = lean_usize_add(v_i_2820_, v___x_2836_);
v___x_2838_ = lean_array_uset(v_bs_x27_2833_, v_i_2820_, v_a_2835_);
v_i_2820_ = v___x_2837_;
v_bs_2821_ = v___x_2838_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0___boxed(lean_object* v_sz_2872_, lean_object* v_i_2873_, lean_object* v_bs_2874_, lean_object* v___y_2875_, lean_object* v___y_2876_, lean_object* v___y_2877_, lean_object* v___y_2878_, lean_object* v___y_2879_){
_start:
{
size_t v_sz_boxed_2880_; size_t v_i_boxed_2881_; lean_object* v_res_2882_; 
v_sz_boxed_2880_ = lean_unbox_usize(v_sz_2872_);
lean_dec(v_sz_2872_);
v_i_boxed_2881_ = lean_unbox_usize(v_i_2873_);
lean_dec(v_i_2873_);
v_res_2882_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0(v_sz_boxed_2880_, v_i_boxed_2881_, v_bs_2874_, v___y_2875_, v___y_2876_, v___y_2877_, v___y_2878_);
lean_dec(v___y_2878_);
lean_dec_ref(v___y_2877_);
lean_dec(v___y_2876_);
lean_dec_ref(v___y_2875_);
return v_res_2882_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas___lam__1(lean_object* v_lemmas_2883_, lean_object* v_ctx_2884_, lean_object* v_cfg_2885_, lean_object* v___f_2886_, lean_object* v_cache_2887_, lean_object* v_g_2888_, lean_object* v___y_2889_, lean_object* v___y_2890_, lean_object* v___y_2891_, lean_object* v___y_2892_){
_start:
{
lean_object* v_lemmas_2895_; lean_object* v_hyps_2896_; lean_object* v___y_2897_; lean_object* v___y_2898_; lean_object* v___y_2899_; lean_object* v___y_2900_; lean_object* v_prepared_2925_; lean_object* v___y_2926_; lean_object* v___y_2927_; lean_object* v___y_2928_; lean_object* v___y_2929_; lean_object* v_lctx_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2972_; size_t v_sz_2973_; size_t v___x_2974_; lean_object* v___x_2975_; lean_object* v_fst_2976_; 
v_lctx_2954_ = lean_ctor_get(v___y_2889_, 2);
v___x_2955_ = l_Lean_LocalContext_getFVarIds(v_lctx_2954_);
v___x_2956_ = lean_st_ref_get(v_cache_2887_);
v___x_2972_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2___closed__0));
v_sz_2973_ = lean_array_size(v___x_2956_);
v___x_2974_ = ((size_t)0ULL);
v___x_2975_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__2(v___x_2955_, v___x_2956_, v_sz_2973_, v___x_2974_, v___x_2972_);
lean_dec(v___x_2956_);
v_fst_2976_ = lean_ctor_get(v___x_2975_, 0);
lean_inc(v_fst_2976_);
lean_dec_ref(v___x_2975_);
if (lean_obj_tag(v_fst_2976_) == 0)
{
goto v___jp_2957_;
}
else
{
lean_object* v_val_2977_; 
v_val_2977_ = lean_ctor_get(v_fst_2976_, 0);
lean_inc(v_val_2977_);
lean_dec_ref_known(v_fst_2976_, 1);
if (lean_obj_tag(v_val_2977_) == 0)
{
goto v___jp_2957_;
}
else
{
lean_object* v_val_2978_; lean_object* v_snd_2979_; 
lean_dec_ref(v___x_2955_);
lean_dec(v_g_2888_);
v_val_2978_ = lean_ctor_get(v_val_2977_, 0);
lean_inc(v_val_2978_);
lean_dec_ref_known(v_val_2977_, 1);
v_snd_2979_ = lean_ctor_get(v_val_2978_, 1);
lean_inc(v_snd_2979_);
lean_dec(v_val_2978_);
v_prepared_2925_ = v_snd_2979_;
v___y_2926_ = v___y_2889_;
v___y_2927_ = v___y_2890_;
v___y_2928_ = v___y_2891_;
v___y_2929_ = v___y_2892_;
goto v___jp_2924_;
}
}
v___jp_2894_:
{
lean_object* v___x_2901_; lean_object* v___x_2902_; size_t v_sz_2903_; size_t v___x_2904_; lean_object* v___x_2905_; 
v___x_2901_ = lean_array_mk(v_lemmas_2883_);
v___x_2902_ = l_Array_zip___redArg(v_lemmas_2895_, v___x_2901_);
lean_dec_ref(v___x_2901_);
lean_dec_ref(v_lemmas_2895_);
v_sz_2903_ = lean_array_size(v___x_2902_);
v___x_2904_ = ((size_t)0ULL);
v___x_2905_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__0(v_sz_2903_, v___x_2904_, v___x_2902_, v___y_2897_, v___y_2898_, v___y_2899_, v___y_2900_);
if (lean_obj_tag(v___x_2905_) == 0)
{
lean_object* v_a_2906_; lean_object* v___x_2908_; uint8_t v_isShared_2909_; uint8_t v_isSharedCheck_2915_; 
v_a_2906_ = lean_ctor_get(v___x_2905_, 0);
v_isSharedCheck_2915_ = !lean_is_exclusive(v___x_2905_);
if (v_isSharedCheck_2915_ == 0)
{
v___x_2908_ = v___x_2905_;
v_isShared_2909_ = v_isSharedCheck_2915_;
goto v_resetjp_2907_;
}
else
{
lean_inc(v_a_2906_);
lean_dec(v___x_2905_);
v___x_2908_ = lean_box(0);
v_isShared_2909_ = v_isSharedCheck_2915_;
goto v_resetjp_2907_;
}
v_resetjp_2907_:
{
lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2913_; 
v___x_2910_ = lean_array_to_list(v_a_2906_);
v___x_2911_ = l_List_appendTR___redArg(v_hyps_2896_, v___x_2910_);
if (v_isShared_2909_ == 0)
{
lean_ctor_set(v___x_2908_, 0, v___x_2911_);
v___x_2913_ = v___x_2908_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v___x_2911_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
}
else
{
lean_object* v_a_2916_; lean_object* v___x_2918_; uint8_t v_isShared_2919_; uint8_t v_isSharedCheck_2923_; 
lean_dec(v_hyps_2896_);
v_a_2916_ = lean_ctor_get(v___x_2905_, 0);
v_isSharedCheck_2923_ = !lean_is_exclusive(v___x_2905_);
if (v_isSharedCheck_2923_ == 0)
{
v___x_2918_ = v___x_2905_;
v_isShared_2919_ = v_isSharedCheck_2923_;
goto v_resetjp_2917_;
}
else
{
lean_inc(v_a_2916_);
lean_dec(v___x_2905_);
v___x_2918_ = lean_box(0);
v_isShared_2919_ = v_isSharedCheck_2923_;
goto v_resetjp_2917_;
}
v_resetjp_2917_:
{
lean_object* v___x_2921_; 
if (v_isShared_2919_ == 0)
{
v___x_2921_ = v___x_2918_;
goto v_reusejp_2920_;
}
else
{
lean_object* v_reuseFailAlloc_2922_; 
v_reuseFailAlloc_2922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2922_, 0, v_a_2916_);
v___x_2921_ = v_reuseFailAlloc_2922_;
goto v_reusejp_2920_;
}
v_reusejp_2920_:
{
return v___x_2921_;
}
}
}
}
v___jp_2924_:
{
lean_object* v_hyps_2930_; 
v_hyps_2930_ = lean_ctor_get(v_prepared_2925_, 1);
if (lean_obj_tag(v_hyps_2930_) == 0)
{
lean_object* v_lemmas_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; uint8_t v___x_2935_; lean_object* v___x_2936_; uint8_t v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; 
v_lemmas_2931_ = lean_ctor_get(v_prepared_2925_, 0);
lean_inc_ref(v_lemmas_2931_);
lean_dec_ref(v_prepared_2925_);
v___x_2932_ = lean_apply_1(v_ctx_2884_, v_cfg_2885_);
v___x_2933_ = lean_box(0);
v___x_2934_ = lean_box(0);
v___x_2935_ = 1;
v___x_2936_ = lean_box(1);
v___x_2937_ = 0;
v___x_2938_ = ((lean_object*)(l_Lean_Meta_SolveByElim_elabContextLemmas___closed__1));
v___x_2939_ = lean_alloc_ctor(0, 8, 11);
lean_ctor_set(v___x_2939_, 0, v___x_2933_);
lean_ctor_set(v___x_2939_, 1, v___x_2934_);
lean_ctor_set(v___x_2939_, 2, v___x_2933_);
lean_ctor_set(v___x_2939_, 3, v___f_2886_);
lean_ctor_set(v___x_2939_, 4, v___x_2936_);
lean_ctor_set(v___x_2939_, 5, v___x_2936_);
lean_ctor_set(v___x_2939_, 6, v___x_2933_);
lean_ctor_set(v___x_2939_, 7, v___x_2938_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8, v___x_2935_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 1, v___x_2935_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 2, v___x_2935_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 3, v___x_2935_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 4, v___x_2937_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 5, v___x_2937_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 6, v___x_2937_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 7, v___x_2937_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 8, v___x_2935_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 9, v___x_2937_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*8 + 10, v___x_2935_);
v___x_2940_ = ((lean_object*)(l_Lean_Meta_SolveByElim_elabContextLemmas___closed__3));
v___x_2941_ = l_Lean_Elab_Term_TermElabM_run___redArg(v___x_2932_, v___x_2939_, v___x_2940_, v___y_2926_, v___y_2927_, v___y_2928_, v___y_2929_);
if (lean_obj_tag(v___x_2941_) == 0)
{
lean_object* v_a_2942_; lean_object* v_fst_2943_; 
v_a_2942_ = lean_ctor_get(v___x_2941_, 0);
lean_inc(v_a_2942_);
lean_dec_ref_known(v___x_2941_, 1);
v_fst_2943_ = lean_ctor_get(v_a_2942_, 0);
lean_inc(v_fst_2943_);
lean_dec(v_a_2942_);
v_lemmas_2895_ = v_lemmas_2931_;
v_hyps_2896_ = v_fst_2943_;
v___y_2897_ = v___y_2926_;
v___y_2898_ = v___y_2927_;
v___y_2899_ = v___y_2928_;
v___y_2900_ = v___y_2929_;
goto v___jp_2894_;
}
else
{
lean_object* v_a_2944_; lean_object* v___x_2946_; uint8_t v_isShared_2947_; uint8_t v_isSharedCheck_2951_; 
lean_dec_ref(v_lemmas_2931_);
lean_dec(v_lemmas_2883_);
v_a_2944_ = lean_ctor_get(v___x_2941_, 0);
v_isSharedCheck_2951_ = !lean_is_exclusive(v___x_2941_);
if (v_isSharedCheck_2951_ == 0)
{
v___x_2946_ = v___x_2941_;
v_isShared_2947_ = v_isSharedCheck_2951_;
goto v_resetjp_2945_;
}
else
{
lean_inc(v_a_2944_);
lean_dec(v___x_2941_);
v___x_2946_ = lean_box(0);
v_isShared_2947_ = v_isSharedCheck_2951_;
goto v_resetjp_2945_;
}
v_resetjp_2945_:
{
lean_object* v___x_2949_; 
if (v_isShared_2947_ == 0)
{
v___x_2949_ = v___x_2946_;
goto v_reusejp_2948_;
}
else
{
lean_object* v_reuseFailAlloc_2950_; 
v_reuseFailAlloc_2950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2950_, 0, v_a_2944_);
v___x_2949_ = v_reuseFailAlloc_2950_;
goto v_reusejp_2948_;
}
v_reusejp_2948_:
{
return v___x_2949_;
}
}
}
}
else
{
lean_object* v_lemmas_2952_; lean_object* v_val_2953_; 
lean_inc_ref(v_hyps_2930_);
lean_dec_ref(v___f_2886_);
lean_dec_ref(v_cfg_2885_);
lean_dec_ref(v_ctx_2884_);
v_lemmas_2952_ = lean_ctor_get(v_prepared_2925_, 0);
lean_inc_ref(v_lemmas_2952_);
lean_dec_ref(v_prepared_2925_);
v_val_2953_ = lean_ctor_get(v_hyps_2930_, 0);
lean_inc(v_val_2953_);
lean_dec_ref_known(v_hyps_2930_, 1);
v_lemmas_2895_ = v_lemmas_2952_;
v_hyps_2896_ = v_val_2953_;
v___y_2897_ = v___y_2926_;
v___y_2898_ = v___y_2927_;
v___y_2899_ = v___y_2928_;
v___y_2900_ = v___y_2929_;
goto v___jp_2894_;
}
}
v___jp_2957_:
{
lean_object* v___x_2958_; 
lean_inc_ref(v_ctx_2884_);
lean_inc(v_lemmas_2883_);
lean_inc_ref(v_cfg_2885_);
v___x_2958_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_prepareContextLemmas(v_cfg_2885_, v_g_2888_, v_lemmas_2883_, v_ctx_2884_, v___y_2889_, v___y_2890_, v___y_2891_, v___y_2892_);
if (lean_obj_tag(v___x_2958_) == 0)
{
lean_object* v_a_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; 
v_a_2959_ = lean_ctor_get(v___x_2958_, 0);
lean_inc_n(v_a_2959_, 2);
lean_dec_ref_known(v___x_2958_, 1);
v___x_2960_ = lean_st_ref_take(v_cache_2887_);
v___x_2961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2961_, 0, v___x_2955_);
lean_ctor_set(v___x_2961_, 1, v_a_2959_);
v___x_2962_ = lean_array_push(v___x_2960_, v___x_2961_);
v___x_2963_ = lean_st_ref_put(v_cache_2887_, v___x_2962_);
v_prepared_2925_ = v_a_2959_;
v___y_2926_ = v___y_2889_;
v___y_2927_ = v___y_2890_;
v___y_2928_ = v___y_2891_;
v___y_2929_ = v___y_2892_;
goto v___jp_2924_;
}
else
{
lean_object* v_a_2964_; lean_object* v___x_2966_; uint8_t v_isShared_2967_; uint8_t v_isSharedCheck_2971_; 
lean_dec_ref(v___x_2955_);
lean_dec_ref(v___f_2886_);
lean_dec_ref(v_cfg_2885_);
lean_dec_ref(v_ctx_2884_);
lean_dec(v_lemmas_2883_);
v_a_2964_ = lean_ctor_get(v___x_2958_, 0);
v_isSharedCheck_2971_ = !lean_is_exclusive(v___x_2958_);
if (v_isSharedCheck_2971_ == 0)
{
v___x_2966_ = v___x_2958_;
v_isShared_2967_ = v_isSharedCheck_2971_;
goto v_resetjp_2965_;
}
else
{
lean_inc(v_a_2964_);
lean_dec(v___x_2958_);
v___x_2966_ = lean_box(0);
v_isShared_2967_ = v_isSharedCheck_2971_;
goto v_resetjp_2965_;
}
v_resetjp_2965_:
{
lean_object* v___x_2969_; 
if (v_isShared_2967_ == 0)
{
v___x_2969_ = v___x_2966_;
goto v_reusejp_2968_;
}
else
{
lean_object* v_reuseFailAlloc_2970_; 
v_reuseFailAlloc_2970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2970_, 0, v_a_2964_);
v___x_2969_ = v_reuseFailAlloc_2970_;
goto v_reusejp_2968_;
}
v_reusejp_2968_:
{
return v___x_2969_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas___lam__1___boxed(lean_object* v_lemmas_2980_, lean_object* v_ctx_2981_, lean_object* v_cfg_2982_, lean_object* v___f_2983_, lean_object* v_cache_2984_, lean_object* v_g_2985_, lean_object* v___y_2986_, lean_object* v___y_2987_, lean_object* v___y_2988_, lean_object* v___y_2989_, lean_object* v___y_2990_){
_start:
{
lean_object* v_res_2991_; 
v_res_2991_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas___lam__1(v_lemmas_2980_, v_ctx_2981_, v_cfg_2982_, v___f_2983_, v_cache_2984_, v_g_2985_, v___y_2986_, v___y_2987_, v___y_2988_, v___y_2989_);
lean_dec(v___y_2989_);
lean_dec_ref(v___y_2988_);
lean_dec(v___y_2987_);
lean_dec_ref(v___y_2986_);
lean_dec(v_cache_2984_);
return v_res_2991_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas(lean_object* v_cache_2992_, lean_object* v_cfg_2993_, lean_object* v_g_2994_, lean_object* v_lemmas_2995_, lean_object* v_ctx_2996_, lean_object* v_a_2997_, lean_object* v_a_2998_, lean_object* v_a_2999_, lean_object* v_a_3000_){
_start:
{
lean_object* v___f_3002_; lean_object* v___f_3003_; lean_object* v___x_3004_; 
v___f_3002_ = ((lean_object*)(l_Lean_Meta_SolveByElim_elabContextLemmas___closed__0));
lean_inc(v_g_2994_);
v___f_3003_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas___lam__1___boxed), 11, 6);
lean_closure_set(v___f_3003_, 0, v_lemmas_2995_);
lean_closure_set(v___f_3003_, 1, v_ctx_2996_);
lean_closure_set(v___f_3003_, 2, v_cfg_2993_);
lean_closure_set(v___f_3003_, 3, v___f_3002_);
lean_closure_set(v___f_3003_, 4, v_cache_2992_);
lean_closure_set(v___f_3003_, 5, v_g_2994_);
v___x_3004_ = l_Lean_MVarId_withContext___at___00Lean_Meta_SolveByElim_applyTactics_spec__2___redArg(v_g_2994_, v___f_3003_, v_a_2997_, v_a_2998_, v_a_2999_, v_a_3000_);
return v___x_3004_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas___boxed(lean_object* v_cache_3005_, lean_object* v_cfg_3006_, lean_object* v_g_3007_, lean_object* v_lemmas_3008_, lean_object* v_ctx_3009_, lean_object* v_a_3010_, lean_object* v_a_3011_, lean_object* v_a_3012_, lean_object* v_a_3013_, lean_object* v_a_3014_){
_start:
{
lean_object* v_res_3015_; 
v_res_3015_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas(v_cache_3005_, v_cfg_3006_, v_g_3007_, v_lemmas_3008_, v_ctx_3009_, v_a_3010_, v_a_3011_, v_a_3012_, v_a_3013_);
lean_dec(v_a_3013_);
lean_dec_ref(v_a_3012_);
lean_dec(v_a_3011_);
lean_dec_ref(v_a_3010_);
return v_res_3015_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1(lean_object* v_xs_3016_, lean_object* v_ys_3017_, lean_object* v_hsz_3018_, lean_object* v_x_3019_, lean_object* v_x_3020_){
_start:
{
uint8_t v___x_3021_; 
v___x_3021_ = l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1___redArg(v_xs_3016_, v_ys_3017_, v_x_3019_);
return v___x_3021_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1___boxed(lean_object* v_xs_3022_, lean_object* v_ys_3023_, lean_object* v_hsz_3024_, lean_object* v_x_3025_, lean_object* v_x_3026_){
_start:
{
uint8_t v_res_3027_; lean_object* v_r_3028_; 
v_res_3027_ = l_Array_isEqvAux___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas_spec__1(v_xs_3022_, v_ys_3023_, v_hsz_3024_, v_x_3025_, v_x_3026_);
lean_dec_ref(v_ys_3023_);
lean_dec_ref(v_xs_3022_);
v_r_3028_ = lean_box(v_res_3027_);
return v_r_3028_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyLemmasCached(lean_object* v_cache_3029_, lean_object* v_cfg_3030_, lean_object* v_lemmas_3031_, lean_object* v_ctx_3032_, lean_object* v_g_3033_, lean_object* v_a_3034_, lean_object* v_a_3035_, lean_object* v_a_3036_, lean_object* v_a_3037_){
_start:
{
lean_object* v___x_3039_; 
lean_inc(v_g_3033_);
lean_inc_ref(v_cfg_3030_);
v___x_3039_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas(v_cache_3029_, v_cfg_3030_, v_g_3033_, v_lemmas_3031_, v_ctx_3032_, v_a_3034_, v_a_3035_, v_a_3036_, v_a_3037_);
if (lean_obj_tag(v___x_3039_) == 0)
{
lean_object* v_toApplyRulesConfig_3040_; lean_object* v_a_3041_; lean_object* v_toApplyConfig_3042_; uint8_t v_transparency_3043_; lean_object* v___x_3044_; 
v_toApplyRulesConfig_3040_ = lean_ctor_get(v_cfg_3030_, 0);
lean_inc_ref(v_toApplyRulesConfig_3040_);
lean_dec_ref(v_cfg_3030_);
v_a_3041_ = lean_ctor_get(v___x_3039_, 0);
lean_inc(v_a_3041_);
lean_dec_ref_known(v___x_3039_, 1);
v_toApplyConfig_3042_ = lean_ctor_get(v_toApplyRulesConfig_3040_, 1);
lean_inc_ref(v_toApplyConfig_3042_);
v_transparency_3043_ = lean_ctor_get_uint8(v_toApplyRulesConfig_3040_, sizeof(void*)*2);
lean_dec_ref(v_toApplyRulesConfig_3040_);
v___x_3044_ = l_Lean_Meta_SolveByElim_applyTactics___redArg(v_toApplyConfig_3042_, v_transparency_3043_, v_a_3041_, v_g_3033_, v_a_3035_, v_a_3037_);
return v___x_3044_;
}
else
{
lean_object* v_a_3045_; lean_object* v___x_3047_; uint8_t v_isShared_3048_; uint8_t v_isSharedCheck_3052_; 
lean_dec(v_g_3033_);
lean_dec_ref(v_cfg_3030_);
v_a_3045_ = lean_ctor_get(v___x_3039_, 0);
v_isSharedCheck_3052_ = !lean_is_exclusive(v___x_3039_);
if (v_isSharedCheck_3052_ == 0)
{
v___x_3047_ = v___x_3039_;
v_isShared_3048_ = v_isSharedCheck_3052_;
goto v_resetjp_3046_;
}
else
{
lean_inc(v_a_3045_);
lean_dec(v___x_3039_);
v___x_3047_ = lean_box(0);
v_isShared_3048_ = v_isSharedCheck_3052_;
goto v_resetjp_3046_;
}
v_resetjp_3046_:
{
lean_object* v___x_3050_; 
if (v_isShared_3048_ == 0)
{
v___x_3050_ = v___x_3047_;
goto v_reusejp_3049_;
}
else
{
lean_object* v_reuseFailAlloc_3051_; 
v_reuseFailAlloc_3051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3051_, 0, v_a_3045_);
v___x_3050_ = v_reuseFailAlloc_3051_;
goto v_reusejp_3049_;
}
v_reusejp_3049_:
{
return v___x_3050_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyLemmasCached___boxed(lean_object* v_cache_3053_, lean_object* v_cfg_3054_, lean_object* v_lemmas_3055_, lean_object* v_ctx_3056_, lean_object* v_g_3057_, lean_object* v_a_3058_, lean_object* v_a_3059_, lean_object* v_a_3060_, lean_object* v_a_3061_, lean_object* v_a_3062_){
_start:
{
lean_object* v_res_3063_; 
v_res_3063_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyLemmasCached(v_cache_3053_, v_cfg_3054_, v_lemmas_3055_, v_ctx_3056_, v_g_3057_, v_a_3058_, v_a_3059_, v_a_3060_, v_a_3061_);
lean_dec(v_a_3061_);
lean_dec_ref(v_a_3060_);
lean_dec(v_a_3059_);
lean_dec_ref(v_a_3058_);
return v_res_3063_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyFirstLemmaCached(lean_object* v_cache_3064_, lean_object* v_cfg_3065_, lean_object* v_lemmas_3066_, lean_object* v_ctx_3067_, lean_object* v_g_3068_, lean_object* v_a_3069_, lean_object* v_a_3070_, lean_object* v_a_3071_, lean_object* v_a_3072_){
_start:
{
lean_object* v___x_3074_; 
lean_inc(v_g_3068_);
lean_inc_ref(v_cfg_3065_);
v___x_3074_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_contextLemmas(v_cache_3064_, v_cfg_3065_, v_g_3068_, v_lemmas_3066_, v_ctx_3067_, v_a_3069_, v_a_3070_, v_a_3071_, v_a_3072_);
if (lean_obj_tag(v___x_3074_) == 0)
{
lean_object* v_toApplyRulesConfig_3075_; lean_object* v_a_3076_; lean_object* v_toApplyConfig_3077_; uint8_t v_transparency_3078_; lean_object* v___x_3079_; 
v_toApplyRulesConfig_3075_ = lean_ctor_get(v_cfg_3065_, 0);
lean_inc_ref(v_toApplyRulesConfig_3075_);
lean_dec_ref(v_cfg_3065_);
v_a_3076_ = lean_ctor_get(v___x_3074_, 0);
lean_inc(v_a_3076_);
lean_dec_ref_known(v___x_3074_, 1);
v_toApplyConfig_3077_ = lean_ctor_get(v_toApplyRulesConfig_3075_, 1);
lean_inc_ref(v_toApplyConfig_3077_);
v_transparency_3078_ = lean_ctor_get_uint8(v_toApplyRulesConfig_3075_, sizeof(void*)*2);
lean_dec_ref(v_toApplyRulesConfig_3075_);
v___x_3079_ = l_Lean_Meta_SolveByElim_applyFirst(v_toApplyConfig_3077_, v_transparency_3078_, v_a_3076_, v_g_3068_, v_a_3069_, v_a_3070_, v_a_3071_, v_a_3072_);
return v___x_3079_;
}
else
{
lean_object* v_a_3080_; lean_object* v___x_3082_; uint8_t v_isShared_3083_; uint8_t v_isSharedCheck_3087_; 
lean_dec(v_g_3068_);
lean_dec_ref(v_cfg_3065_);
v_a_3080_ = lean_ctor_get(v___x_3074_, 0);
v_isSharedCheck_3087_ = !lean_is_exclusive(v___x_3074_);
if (v_isSharedCheck_3087_ == 0)
{
v___x_3082_ = v___x_3074_;
v_isShared_3083_ = v_isSharedCheck_3087_;
goto v_resetjp_3081_;
}
else
{
lean_inc(v_a_3080_);
lean_dec(v___x_3074_);
v___x_3082_ = lean_box(0);
v_isShared_3083_ = v_isSharedCheck_3087_;
goto v_resetjp_3081_;
}
v_resetjp_3081_:
{
lean_object* v___x_3085_; 
if (v_isShared_3083_ == 0)
{
v___x_3085_ = v___x_3082_;
goto v_reusejp_3084_;
}
else
{
lean_object* v_reuseFailAlloc_3086_; 
v_reuseFailAlloc_3086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3086_, 0, v_a_3080_);
v___x_3085_ = v_reuseFailAlloc_3086_;
goto v_reusejp_3084_;
}
v_reusejp_3084_:
{
return v___x_3085_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyFirstLemmaCached___boxed(lean_object* v_cache_3088_, lean_object* v_cfg_3089_, lean_object* v_lemmas_3090_, lean_object* v_ctx_3091_, lean_object* v_g_3092_, lean_object* v_a_3093_, lean_object* v_a_3094_, lean_object* v_a_3095_, lean_object* v_a_3096_, lean_object* v_a_3097_){
_start:
{
lean_object* v_res_3098_; 
v_res_3098_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyFirstLemmaCached(v_cache_3088_, v_cfg_3089_, v_lemmas_3090_, v_ctx_3091_, v_g_3092_, v_a_3093_, v_a_3094_, v_a_3095_, v_a_3096_);
lean_dec(v_a_3096_);
lean_dec_ref(v_a_3095_);
lean_dec(v_a_3094_);
lean_dec_ref(v_a_3093_);
return v_res_3098_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyLemmas(lean_object* v_cfg_3099_, lean_object* v_lemmas_3100_, lean_object* v_ctx_3101_, lean_object* v_g_3102_, lean_object* v_a_3103_, lean_object* v_a_3104_, lean_object* v_a_3105_, lean_object* v_a_3106_){
_start:
{
lean_object* v___x_3108_; 
lean_inc(v_g_3102_);
lean_inc_ref(v_cfg_3099_);
v___x_3108_ = l_Lean_Meta_SolveByElim_elabContextLemmas(v_cfg_3099_, v_g_3102_, v_lemmas_3100_, v_ctx_3101_, v_a_3103_, v_a_3104_, v_a_3105_, v_a_3106_);
if (lean_obj_tag(v___x_3108_) == 0)
{
lean_object* v_toApplyRulesConfig_3109_; lean_object* v_a_3110_; lean_object* v_toApplyConfig_3111_; uint8_t v_transparency_3112_; lean_object* v___x_3113_; 
v_toApplyRulesConfig_3109_ = lean_ctor_get(v_cfg_3099_, 0);
lean_inc_ref(v_toApplyRulesConfig_3109_);
lean_dec_ref(v_cfg_3099_);
v_a_3110_ = lean_ctor_get(v___x_3108_, 0);
lean_inc(v_a_3110_);
lean_dec_ref_known(v___x_3108_, 1);
v_toApplyConfig_3111_ = lean_ctor_get(v_toApplyRulesConfig_3109_, 1);
lean_inc_ref(v_toApplyConfig_3111_);
v_transparency_3112_ = lean_ctor_get_uint8(v_toApplyRulesConfig_3109_, sizeof(void*)*2);
lean_dec_ref(v_toApplyRulesConfig_3109_);
v___x_3113_ = l_Lean_Meta_SolveByElim_applyTactics___redArg(v_toApplyConfig_3111_, v_transparency_3112_, v_a_3110_, v_g_3102_, v_a_3104_, v_a_3106_);
return v___x_3113_;
}
else
{
lean_object* v_a_3114_; lean_object* v___x_3116_; uint8_t v_isShared_3117_; uint8_t v_isSharedCheck_3121_; 
lean_dec(v_g_3102_);
lean_dec_ref(v_cfg_3099_);
v_a_3114_ = lean_ctor_get(v___x_3108_, 0);
v_isSharedCheck_3121_ = !lean_is_exclusive(v___x_3108_);
if (v_isSharedCheck_3121_ == 0)
{
v___x_3116_ = v___x_3108_;
v_isShared_3117_ = v_isSharedCheck_3121_;
goto v_resetjp_3115_;
}
else
{
lean_inc(v_a_3114_);
lean_dec(v___x_3108_);
v___x_3116_ = lean_box(0);
v_isShared_3117_ = v_isSharedCheck_3121_;
goto v_resetjp_3115_;
}
v_resetjp_3115_:
{
lean_object* v___x_3119_; 
if (v_isShared_3117_ == 0)
{
v___x_3119_ = v___x_3116_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3120_; 
v_reuseFailAlloc_3120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3120_, 0, v_a_3114_);
v___x_3119_ = v_reuseFailAlloc_3120_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
return v___x_3119_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyLemmas___boxed(lean_object* v_cfg_3122_, lean_object* v_lemmas_3123_, lean_object* v_ctx_3124_, lean_object* v_g_3125_, lean_object* v_a_3126_, lean_object* v_a_3127_, lean_object* v_a_3128_, lean_object* v_a_3129_, lean_object* v_a_3130_){
_start:
{
lean_object* v_res_3131_; 
v_res_3131_ = l_Lean_Meta_SolveByElim_applyLemmas(v_cfg_3122_, v_lemmas_3123_, v_ctx_3124_, v_g_3125_, v_a_3126_, v_a_3127_, v_a_3128_, v_a_3129_);
lean_dec(v_a_3129_);
lean_dec_ref(v_a_3128_);
lean_dec(v_a_3127_);
lean_dec_ref(v_a_3126_);
return v_res_3131_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyFirstLemma(lean_object* v_cfg_3132_, lean_object* v_lemmas_3133_, lean_object* v_ctx_3134_, lean_object* v_g_3135_, lean_object* v_a_3136_, lean_object* v_a_3137_, lean_object* v_a_3138_, lean_object* v_a_3139_){
_start:
{
lean_object* v___x_3141_; 
lean_inc(v_g_3135_);
lean_inc_ref(v_cfg_3132_);
v___x_3141_ = l_Lean_Meta_SolveByElim_elabContextLemmas(v_cfg_3132_, v_g_3135_, v_lemmas_3133_, v_ctx_3134_, v_a_3136_, v_a_3137_, v_a_3138_, v_a_3139_);
if (lean_obj_tag(v___x_3141_) == 0)
{
lean_object* v_toApplyRulesConfig_3142_; lean_object* v_a_3143_; lean_object* v_toApplyConfig_3144_; uint8_t v_transparency_3145_; lean_object* v___x_3146_; 
v_toApplyRulesConfig_3142_ = lean_ctor_get(v_cfg_3132_, 0);
lean_inc_ref(v_toApplyRulesConfig_3142_);
lean_dec_ref(v_cfg_3132_);
v_a_3143_ = lean_ctor_get(v___x_3141_, 0);
lean_inc(v_a_3143_);
lean_dec_ref_known(v___x_3141_, 1);
v_toApplyConfig_3144_ = lean_ctor_get(v_toApplyRulesConfig_3142_, 1);
lean_inc_ref(v_toApplyConfig_3144_);
v_transparency_3145_ = lean_ctor_get_uint8(v_toApplyRulesConfig_3142_, sizeof(void*)*2);
lean_dec_ref(v_toApplyRulesConfig_3142_);
v___x_3146_ = l_Lean_Meta_SolveByElim_applyFirst(v_toApplyConfig_3144_, v_transparency_3145_, v_a_3143_, v_g_3135_, v_a_3136_, v_a_3137_, v_a_3138_, v_a_3139_);
return v___x_3146_;
}
else
{
lean_object* v_a_3147_; lean_object* v___x_3149_; uint8_t v_isShared_3150_; uint8_t v_isSharedCheck_3154_; 
lean_dec(v_g_3135_);
lean_dec_ref(v_cfg_3132_);
v_a_3147_ = lean_ctor_get(v___x_3141_, 0);
v_isSharedCheck_3154_ = !lean_is_exclusive(v___x_3141_);
if (v_isSharedCheck_3154_ == 0)
{
v___x_3149_ = v___x_3141_;
v_isShared_3150_ = v_isSharedCheck_3154_;
goto v_resetjp_3148_;
}
else
{
lean_inc(v_a_3147_);
lean_dec(v___x_3141_);
v___x_3149_ = lean_box(0);
v_isShared_3150_ = v_isSharedCheck_3154_;
goto v_resetjp_3148_;
}
v_resetjp_3148_:
{
lean_object* v___x_3152_; 
if (v_isShared_3150_ == 0)
{
v___x_3152_ = v___x_3149_;
goto v_reusejp_3151_;
}
else
{
lean_object* v_reuseFailAlloc_3153_; 
v_reuseFailAlloc_3153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3153_, 0, v_a_3147_);
v___x_3152_ = v_reuseFailAlloc_3153_;
goto v_reusejp_3151_;
}
v_reusejp_3151_:
{
return v___x_3152_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_applyFirstLemma___boxed(lean_object* v_cfg_3155_, lean_object* v_lemmas_3156_, lean_object* v_ctx_3157_, lean_object* v_g_3158_, lean_object* v_a_3159_, lean_object* v_a_3160_, lean_object* v_a_3161_, lean_object* v_a_3162_, lean_object* v_a_3163_){
_start:
{
lean_object* v_res_3164_; 
v_res_3164_ = l_Lean_Meta_SolveByElim_applyFirstLemma(v_cfg_3155_, v_lemmas_3156_, v_ctx_3157_, v_g_3158_, v_a_3159_, v_a_3160_, v_a_3161_, v_a_3162_);
lean_dec(v_a_3162_);
lean_dec_ref(v_a_3161_);
lean_dec(v_a_3160_);
lean_dec_ref(v_a_3159_);
return v_res_3164_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(lean_object* v_keys_3165_, lean_object* v_i_3166_, lean_object* v_k_3167_){
_start:
{
lean_object* v___x_3168_; uint8_t v___x_3169_; 
v___x_3168_ = lean_array_get_size(v_keys_3165_);
v___x_3169_ = lean_nat_dec_lt(v_i_3166_, v___x_3168_);
if (v___x_3169_ == 0)
{
lean_dec(v_i_3166_);
return v___x_3169_;
}
else
{
lean_object* v_k_x27_3170_; uint8_t v___x_3171_; 
v_k_x27_3170_ = lean_array_fget_borrowed(v_keys_3165_, v_i_3166_);
v___x_3171_ = l_Lean_instBEqMVarId_beq(v_k_3167_, v_k_x27_3170_);
if (v___x_3171_ == 0)
{
lean_object* v___x_3172_; lean_object* v___x_3173_; 
v___x_3172_ = lean_unsigned_to_nat(1u);
v___x_3173_ = lean_nat_add(v_i_3166_, v___x_3172_);
lean_dec(v_i_3166_);
v_i_3166_ = v___x_3173_;
goto _start;
}
else
{
lean_dec(v_i_3166_);
return v___x_3169_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg___boxed(lean_object* v_keys_3175_, lean_object* v_i_3176_, lean_object* v_k_3177_){
_start:
{
uint8_t v_res_3178_; lean_object* v_r_3179_; 
v_res_3178_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(v_keys_3175_, v_i_3176_, v_k_3177_);
lean_dec(v_k_3177_);
lean_dec_ref(v_keys_3175_);
v_r_3179_ = lean_box(v_res_3178_);
return v_r_3179_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(lean_object* v_x_3180_, size_t v_x_3181_, lean_object* v_x_3182_){
_start:
{
if (lean_obj_tag(v_x_3180_) == 0)
{
lean_object* v_es_3183_; lean_object* v___x_3184_; size_t v___x_3185_; size_t v___x_3186_; lean_object* v_j_3187_; lean_object* v___x_3188_; 
v_es_3183_ = lean_ctor_get(v_x_3180_, 0);
v___x_3184_ = lean_box(2);
v___x_3185_ = ((size_t)31ULL);
v___x_3186_ = lean_usize_land(v_x_3181_, v___x_3185_);
v_j_3187_ = lean_usize_to_nat(v___x_3186_);
v___x_3188_ = lean_array_get_borrowed(v___x_3184_, v_es_3183_, v_j_3187_);
lean_dec(v_j_3187_);
switch(lean_obj_tag(v___x_3188_))
{
case 0:
{
lean_object* v_key_3189_; uint8_t v___x_3190_; 
v_key_3189_ = lean_ctor_get(v___x_3188_, 0);
v___x_3190_ = l_Lean_instBEqMVarId_beq(v_x_3182_, v_key_3189_);
return v___x_3190_;
}
case 1:
{
lean_object* v_node_3191_; size_t v___x_3192_; size_t v___x_3193_; 
v_node_3191_ = lean_ctor_get(v___x_3188_, 0);
v___x_3192_ = ((size_t)5ULL);
v___x_3193_ = lean_usize_shift_right(v_x_3181_, v___x_3192_);
v_x_3180_ = v_node_3191_;
v_x_3181_ = v___x_3193_;
goto _start;
}
default: 
{
uint8_t v___x_3195_; 
v___x_3195_ = 0;
return v___x_3195_;
}
}
}
else
{
lean_object* v_ks_3196_; lean_object* v___x_3197_; uint8_t v___x_3198_; 
v_ks_3196_ = lean_ctor_get(v_x_3180_, 0);
v___x_3197_ = lean_unsigned_to_nat(0u);
v___x_3198_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(v_ks_3196_, v___x_3197_, v_x_3182_);
return v___x_3198_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___boxed(lean_object* v_x_3199_, lean_object* v_x_3200_, lean_object* v_x_3201_){
_start:
{
size_t v_x_1988__boxed_3202_; uint8_t v_res_3203_; lean_object* v_r_3204_; 
v_x_1988__boxed_3202_ = lean_unbox_usize(v_x_3200_);
lean_dec(v_x_3200_);
v_res_3203_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_x_3199_, v_x_1988__boxed_3202_, v_x_3201_);
lean_dec(v_x_3201_);
lean_dec_ref(v_x_3199_);
v_r_3204_ = lean_box(v_res_3203_);
return v_r_3204_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4___redArg(lean_object* v_x_3205_, lean_object* v_x_3206_){
_start:
{
uint64_t v___x_3207_; size_t v___x_3208_; uint8_t v___x_3209_; 
v___x_3207_ = l_Lean_instHashableMVarId_hash(v_x_3206_);
v___x_3208_ = lean_uint64_to_usize(v___x_3207_);
v___x_3209_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_x_3205_, v___x_3208_, v_x_3206_);
return v___x_3209_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object* v_x_3210_, lean_object* v_x_3211_){
_start:
{
uint8_t v_res_3212_; lean_object* v_r_3213_; 
v_res_3212_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4___redArg(v_x_3210_, v_x_3211_);
lean_dec(v_x_3211_);
lean_dec_ref(v_x_3210_);
v_r_3213_ = lean_box(v_res_3212_);
return v_r_3213_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___redArg(lean_object* v_mvarId_3214_, lean_object* v___y_3215_){
_start:
{
lean_object* v___x_3217_; lean_object* v_mctx_3218_; lean_object* v_eAssignment_3219_; uint8_t v___x_3220_; lean_object* v___x_3221_; lean_object* v___x_3222_; 
v___x_3217_ = lean_st_ref_get(v___y_3215_);
v_mctx_3218_ = lean_ctor_get(v___x_3217_, 0);
lean_inc_ref(v_mctx_3218_);
lean_dec(v___x_3217_);
v_eAssignment_3219_ = lean_ctor_get(v_mctx_3218_, 8);
lean_inc_ref(v_eAssignment_3219_);
lean_dec_ref(v_mctx_3218_);
v___x_3220_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4___redArg(v_eAssignment_3219_, v_mvarId_3214_);
lean_dec_ref(v_eAssignment_3219_);
v___x_3221_ = lean_box(v___x_3220_);
v___x_3222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3222_, 0, v___x_3221_);
return v___x_3222_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_mvarId_3223_, lean_object* v___y_3224_, lean_object* v___y_3225_){
_start:
{
lean_object* v_res_3226_; 
v_res_3226_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___redArg(v_mvarId_3223_, v___y_3224_);
lean_dec(v___y_3224_);
lean_dec(v_mvarId_3223_);
return v_res_3226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__3(lean_object* v_as_3227_, size_t v_i_3228_, size_t v_stop_3229_, lean_object* v_b_3230_, lean_object* v___y_3231_, lean_object* v___y_3232_, lean_object* v___y_3233_, lean_object* v___y_3234_){
_start:
{
lean_object* v_a_3237_; uint8_t v___x_3241_; 
v___x_3241_ = lean_usize_dec_eq(v_i_3228_, v_stop_3229_);
if (v___x_3241_ == 0)
{
lean_object* v___x_3242_; lean_object* v___x_3245_; 
v___x_3242_ = lean_array_uget_borrowed(v_as_3227_, v_i_3228_);
v___x_3245_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___redArg(v___x_3242_, v___y_3232_);
if (lean_obj_tag(v___x_3245_) == 0)
{
lean_object* v_a_3246_; uint8_t v___x_3247_; 
v_a_3246_ = lean_ctor_get(v___x_3245_, 0);
lean_inc(v_a_3246_);
lean_dec_ref_known(v___x_3245_, 1);
v___x_3247_ = lean_unbox(v_a_3246_);
lean_dec(v_a_3246_);
if (v___x_3247_ == 0)
{
goto v___jp_3243_;
}
else
{
v_a_3237_ = v_b_3230_;
goto v___jp_3236_;
}
}
else
{
if (lean_obj_tag(v___x_3245_) == 0)
{
lean_object* v_a_3248_; uint8_t v___x_3249_; 
v_a_3248_ = lean_ctor_get(v___x_3245_, 0);
lean_inc(v_a_3248_);
lean_dec_ref_known(v___x_3245_, 1);
v___x_3249_ = lean_unbox(v_a_3248_);
lean_dec(v_a_3248_);
if (v___x_3249_ == 0)
{
v_a_3237_ = v_b_3230_;
goto v___jp_3236_;
}
else
{
goto v___jp_3243_;
}
}
else
{
lean_object* v_a_3250_; lean_object* v___x_3252_; uint8_t v_isShared_3253_; uint8_t v_isSharedCheck_3257_; 
lean_dec_ref(v_b_3230_);
v_a_3250_ = lean_ctor_get(v___x_3245_, 0);
v_isSharedCheck_3257_ = !lean_is_exclusive(v___x_3245_);
if (v_isSharedCheck_3257_ == 0)
{
v___x_3252_ = v___x_3245_;
v_isShared_3253_ = v_isSharedCheck_3257_;
goto v_resetjp_3251_;
}
else
{
lean_inc(v_a_3250_);
lean_dec(v___x_3245_);
v___x_3252_ = lean_box(0);
v_isShared_3253_ = v_isSharedCheck_3257_;
goto v_resetjp_3251_;
}
v_resetjp_3251_:
{
lean_object* v___x_3255_; 
if (v_isShared_3253_ == 0)
{
v___x_3255_ = v___x_3252_;
goto v_reusejp_3254_;
}
else
{
lean_object* v_reuseFailAlloc_3256_; 
v_reuseFailAlloc_3256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3256_, 0, v_a_3250_);
v___x_3255_ = v_reuseFailAlloc_3256_;
goto v_reusejp_3254_;
}
v_reusejp_3254_:
{
return v___x_3255_;
}
}
}
}
v___jp_3243_:
{
lean_object* v___x_3244_; 
lean_inc(v___x_3242_);
v___x_3244_ = lean_array_push(v_b_3230_, v___x_3242_);
v_a_3237_ = v___x_3244_;
goto v___jp_3236_;
}
}
else
{
lean_object* v___x_3258_; 
v___x_3258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3258_, 0, v_b_3230_);
return v___x_3258_;
}
v___jp_3236_:
{
size_t v___x_3238_; size_t v___x_3239_; 
v___x_3238_ = ((size_t)1ULL);
v___x_3239_ = lean_usize_add(v_i_3228_, v___x_3238_);
v_i_3228_ = v___x_3239_;
v_b_3230_ = v_a_3237_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__3___boxed(lean_object* v_as_3259_, lean_object* v_i_3260_, lean_object* v_stop_3261_, lean_object* v_b_3262_, lean_object* v___y_3263_, lean_object* v___y_3264_, lean_object* v___y_3265_, lean_object* v___y_3266_, lean_object* v___y_3267_){
_start:
{
size_t v_i_boxed_3268_; size_t v_stop_boxed_3269_; lean_object* v_res_3270_; 
v_i_boxed_3268_ = lean_unbox_usize(v_i_3260_);
lean_dec(v_i_3260_);
v_stop_boxed_3269_ = lean_unbox_usize(v_stop_3261_);
lean_dec(v_stop_3261_);
v_res_3270_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__3(v_as_3259_, v_i_boxed_3268_, v_stop_boxed_3269_, v_b_3262_, v___y_3263_, v___y_3264_, v___y_3265_, v___y_3266_);
lean_dec(v___y_3266_);
lean_dec_ref(v___y_3265_);
lean_dec(v___y_3264_);
lean_dec_ref(v___y_3263_);
lean_dec_ref(v_as_3259_);
return v_res_3270_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Meta_Tactic_Repeat_0__Lean_Meta_repeat_x27Core_go___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_3271_, lean_object* v_x_3272_){
_start:
{
if (lean_obj_tag(v_x_3272_) == 0)
{
return v_x_3271_;
}
else
{
lean_object* v_head_3273_; lean_object* v_tail_3274_; lean_object* v___x_3275_; 
v_head_3273_ = lean_ctor_get(v_x_3272_, 0);
lean_inc(v_head_3273_);
v_tail_3274_ = lean_ctor_get(v_x_3272_, 1);
lean_inc(v_tail_3274_);
lean_dec_ref_known(v_x_3272_, 2);
v___x_3275_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_x_3271_, v_head_3273_);
v_x_3271_ = v___x_3275_;
v_x_3272_ = v_tail_3274_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Repeat_0__Lean_Meta_repeat_x27Core_go___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__1(lean_object* v_f_3277_, lean_object* v_a_3278_, uint8_t v_a_3279_, lean_object* v_a_3280_, lean_object* v_a_3281_, lean_object* v_a_3282_, lean_object* v___y_3283_, lean_object* v___y_3284_, lean_object* v___y_3285_, lean_object* v___y_3286_){
_start:
{
if (lean_obj_tag(v_a_3280_) == 0)
{
if (lean_obj_tag(v_a_3281_) == 0)
{
lean_object* v___x_3288_; lean_object* v___x_3289_; lean_object* v___x_3290_; 
lean_dec(v_a_3278_);
lean_dec_ref(v_f_3277_);
v___x_3288_ = lean_box(v_a_3279_);
v___x_3289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3289_, 0, v___x_3288_);
lean_ctor_set(v___x_3289_, 1, v_a_3282_);
v___x_3290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3290_, 0, v___x_3289_);
return v___x_3290_;
}
else
{
lean_object* v_head_3291_; lean_object* v_tail_3292_; 
v_head_3291_ = lean_ctor_get(v_a_3281_, 0);
lean_inc(v_head_3291_);
v_tail_3292_ = lean_ctor_get(v_a_3281_, 1);
lean_inc(v_tail_3292_);
lean_dec_ref_known(v_a_3281_, 2);
v_a_3280_ = v_head_3291_;
v_a_3281_ = v_tail_3292_;
goto _start;
}
}
else
{
lean_object* v_head_3294_; lean_object* v_tail_3295_; lean_object* v___x_3297_; uint8_t v_isShared_3298_; uint8_t v_isSharedCheck_3338_; 
v_head_3294_ = lean_ctor_get(v_a_3280_, 0);
v_tail_3295_ = lean_ctor_get(v_a_3280_, 1);
v_isSharedCheck_3338_ = !lean_is_exclusive(v_a_3280_);
if (v_isSharedCheck_3338_ == 0)
{
v___x_3297_ = v_a_3280_;
v_isShared_3298_ = v_isSharedCheck_3338_;
goto v_resetjp_3296_;
}
else
{
lean_inc(v_tail_3295_);
lean_inc(v_head_3294_);
lean_dec(v_a_3280_);
v___x_3297_ = lean_box(0);
v_isShared_3298_ = v_isSharedCheck_3338_;
goto v_resetjp_3296_;
}
v_resetjp_3296_:
{
lean_object* v___x_3299_; lean_object* v_a_3300_; lean_object* v___x_3302_; uint8_t v_isShared_3303_; uint8_t v_isSharedCheck_3337_; 
v___x_3299_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___redArg(v_head_3294_, v___y_3284_);
v_a_3300_ = lean_ctor_get(v___x_3299_, 0);
v_isSharedCheck_3337_ = !lean_is_exclusive(v___x_3299_);
if (v_isSharedCheck_3337_ == 0)
{
v___x_3302_ = v___x_3299_;
v_isShared_3303_ = v_isSharedCheck_3337_;
goto v_resetjp_3301_;
}
else
{
lean_inc(v_a_3300_);
lean_dec(v___x_3299_);
v___x_3302_ = lean_box(0);
v_isShared_3303_ = v_isSharedCheck_3337_;
goto v_resetjp_3301_;
}
v_resetjp_3301_:
{
uint8_t v___x_3304_; 
v___x_3304_ = lean_unbox(v_a_3300_);
lean_dec(v_a_3300_);
if (v___x_3304_ == 0)
{
lean_object* v_zero_3305_; uint8_t v_isZero_3306_; 
v_zero_3305_ = lean_unsigned_to_nat(0u);
v_isZero_3306_ = lean_nat_dec_eq(v_a_3278_, v_zero_3305_);
if (v_isZero_3306_ == 1)
{
lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; lean_object* v___x_3313_; 
lean_del_object(v___x_3297_);
lean_dec(v_a_3278_);
lean_dec_ref(v_f_3277_);
v___x_3307_ = lean_array_push(v_a_3282_, v_head_3294_);
v___x_3308_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v___x_3307_, v_tail_3295_);
v___x_3309_ = l_List_foldl___at___00__private_Lean_Meta_Tactic_Repeat_0__Lean_Meta_repeat_x27Core_go___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__1_spec__2(v___x_3308_, v_a_3281_);
v___x_3310_ = lean_box(v_a_3279_);
v___x_3311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3311_, 0, v___x_3310_);
lean_ctor_set(v___x_3311_, 1, v___x_3309_);
if (v_isShared_3303_ == 0)
{
lean_ctor_set(v___x_3302_, 0, v___x_3311_);
v___x_3313_ = v___x_3302_;
goto v_reusejp_3312_;
}
else
{
lean_object* v_reuseFailAlloc_3314_; 
v_reuseFailAlloc_3314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3314_, 0, v___x_3311_);
v___x_3313_ = v_reuseFailAlloc_3314_;
goto v_reusejp_3312_;
}
v_reusejp_3312_:
{
return v___x_3313_;
}
}
else
{
lean_object* v_one_3315_; lean_object* v_n_3316_; uint8_t v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3319_; 
lean_del_object(v___x_3302_);
v_one_3315_ = lean_unsigned_to_nat(1u);
v_n_3316_ = lean_nat_sub(v_a_3278_, v_one_3315_);
lean_dec(v_a_3278_);
v___x_3317_ = 1;
lean_inc_ref(v_f_3277_);
lean_inc(v_head_3294_);
v___x_3318_ = lean_apply_1(v_f_3277_, v_head_3294_);
v___x_3319_ = l_Lean_observing_x3f___at___00Lean_Meta_SolveByElim_applyTactics_spec__7___redArg(v___x_3318_, v___y_3283_, v___y_3284_, v___y_3285_, v___y_3286_);
if (lean_obj_tag(v___x_3319_) == 0)
{
lean_object* v_a_3320_; 
v_a_3320_ = lean_ctor_get(v___x_3319_, 0);
lean_inc(v_a_3320_);
lean_dec_ref_known(v___x_3319_, 1);
if (lean_obj_tag(v_a_3320_) == 0)
{
lean_object* v___x_3321_; 
lean_del_object(v___x_3297_);
v___x_3321_ = lean_array_push(v_a_3282_, v_head_3294_);
v_a_3278_ = v_n_3316_;
v_a_3280_ = v_tail_3295_;
v_a_3282_ = v___x_3321_;
goto _start;
}
else
{
lean_object* v_val_3323_; lean_object* v___x_3325_; 
lean_dec(v_head_3294_);
v_val_3323_ = lean_ctor_get(v_a_3320_, 0);
lean_inc(v_val_3323_);
lean_dec_ref_known(v_a_3320_, 1);
if (v_isShared_3298_ == 0)
{
lean_ctor_set(v___x_3297_, 1, v_a_3281_);
lean_ctor_set(v___x_3297_, 0, v_tail_3295_);
v___x_3325_ = v___x_3297_;
goto v_reusejp_3324_;
}
else
{
lean_object* v_reuseFailAlloc_3327_; 
v_reuseFailAlloc_3327_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3327_, 0, v_tail_3295_);
lean_ctor_set(v_reuseFailAlloc_3327_, 1, v_a_3281_);
v___x_3325_ = v_reuseFailAlloc_3327_;
goto v_reusejp_3324_;
}
v_reusejp_3324_:
{
v_a_3278_ = v_n_3316_;
v_a_3279_ = v___x_3317_;
v_a_3280_ = v_val_3323_;
v_a_3281_ = v___x_3325_;
goto _start;
}
}
}
else
{
lean_object* v_a_3328_; lean_object* v___x_3330_; uint8_t v_isShared_3331_; uint8_t v_isSharedCheck_3335_; 
lean_dec(v_n_3316_);
lean_del_object(v___x_3297_);
lean_dec(v_tail_3295_);
lean_dec(v_head_3294_);
lean_dec_ref(v_a_3282_);
lean_dec(v_a_3281_);
lean_dec_ref(v_f_3277_);
v_a_3328_ = lean_ctor_get(v___x_3319_, 0);
v_isSharedCheck_3335_ = !lean_is_exclusive(v___x_3319_);
if (v_isSharedCheck_3335_ == 0)
{
v___x_3330_ = v___x_3319_;
v_isShared_3331_ = v_isSharedCheck_3335_;
goto v_resetjp_3329_;
}
else
{
lean_inc(v_a_3328_);
lean_dec(v___x_3319_);
v___x_3330_ = lean_box(0);
v_isShared_3331_ = v_isSharedCheck_3335_;
goto v_resetjp_3329_;
}
v_resetjp_3329_:
{
lean_object* v___x_3333_; 
if (v_isShared_3331_ == 0)
{
v___x_3333_ = v___x_3330_;
goto v_reusejp_3332_;
}
else
{
lean_object* v_reuseFailAlloc_3334_; 
v_reuseFailAlloc_3334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3334_, 0, v_a_3328_);
v___x_3333_ = v_reuseFailAlloc_3334_;
goto v_reusejp_3332_;
}
v_reusejp_3332_:
{
return v___x_3333_;
}
}
}
}
}
else
{
lean_del_object(v___x_3302_);
lean_del_object(v___x_3297_);
lean_dec(v_head_3294_);
v_a_3280_ = v_tail_3295_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Repeat_0__Lean_Meta_repeat_x27Core_go___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__1___boxed(lean_object* v_f_3339_, lean_object* v_a_3340_, lean_object* v_a_3341_, lean_object* v_a_3342_, lean_object* v_a_3343_, lean_object* v_a_3344_, lean_object* v___y_3345_, lean_object* v___y_3346_, lean_object* v___y_3347_, lean_object* v___y_3348_, lean_object* v___y_3349_){
_start:
{
uint8_t v_a_2128__boxed_3350_; lean_object* v_res_3351_; 
v_a_2128__boxed_3350_ = lean_unbox(v_a_3341_);
v_res_3351_ = l___private_Lean_Meta_Tactic_Repeat_0__Lean_Meta_repeat_x27Core_go___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__1(v_f_3339_, v_a_3340_, v_a_2128__boxed_3350_, v_a_3342_, v_a_3343_, v_a_3344_, v___y_3345_, v___y_3346_, v___y_3347_, v___y_3348_);
lean_dec(v___y_3348_);
lean_dec_ref(v___y_3347_);
lean_dec(v___y_3346_);
lean_dec_ref(v___y_3345_);
return v_res_3351_;
}
}
static lean_object* _init_l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_3354_; lean_object* v___x_3355_; 
v___x_3354_ = ((lean_object*)(l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__0));
v___x_3355_ = lean_array_to_list(v___x_3354_);
return v___x_3355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0(lean_object* v_f_3356_, lean_object* v_goals_3357_, lean_object* v_maxIters_3358_, lean_object* v___y_3359_, lean_object* v___y_3360_, lean_object* v___y_3361_, lean_object* v___y_3362_){
_start:
{
uint8_t v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; 
v___x_3364_ = 0;
v___x_3365_ = lean_box(0);
v___x_3366_ = lean_unsigned_to_nat(0u);
v___x_3367_ = ((lean_object*)(l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__0));
v___x_3368_ = l___private_Lean_Meta_Tactic_Repeat_0__Lean_Meta_repeat_x27Core_go___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__1(v_f_3356_, v_maxIters_3358_, v___x_3364_, v_goals_3357_, v___x_3365_, v___x_3367_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
if (lean_obj_tag(v___x_3368_) == 0)
{
lean_object* v_a_3369_; lean_object* v___x_3371_; uint8_t v_isShared_3372_; uint8_t v_isSharedCheck_3411_; 
v_a_3369_ = lean_ctor_get(v___x_3368_, 0);
v_isSharedCheck_3411_ = !lean_is_exclusive(v___x_3368_);
if (v_isSharedCheck_3411_ == 0)
{
v___x_3371_ = v___x_3368_;
v_isShared_3372_ = v_isSharedCheck_3411_;
goto v_resetjp_3370_;
}
else
{
lean_inc(v_a_3369_);
lean_dec(v___x_3368_);
v___x_3371_ = lean_box(0);
v_isShared_3372_ = v_isSharedCheck_3411_;
goto v_resetjp_3370_;
}
v_resetjp_3370_:
{
lean_object* v_fst_3373_; lean_object* v_snd_3374_; lean_object* v___x_3376_; uint8_t v_isShared_3377_; uint8_t v_isSharedCheck_3410_; 
v_fst_3373_ = lean_ctor_get(v_a_3369_, 0);
v_snd_3374_ = lean_ctor_get(v_a_3369_, 1);
v_isSharedCheck_3410_ = !lean_is_exclusive(v_a_3369_);
if (v_isSharedCheck_3410_ == 0)
{
v___x_3376_ = v_a_3369_;
v_isShared_3377_ = v_isSharedCheck_3410_;
goto v_resetjp_3375_;
}
else
{
lean_inc(v_snd_3374_);
lean_inc(v_fst_3373_);
lean_dec(v_a_3369_);
v___x_3376_ = lean_box(0);
v_isShared_3377_ = v_isSharedCheck_3410_;
goto v_resetjp_3375_;
}
v_resetjp_3375_:
{
lean_object* v___x_3378_; uint8_t v___x_3379_; 
v___x_3378_ = lean_array_get_size(v_snd_3374_);
v___x_3379_ = lean_nat_dec_lt(v___x_3366_, v___x_3378_);
if (v___x_3379_ == 0)
{
lean_object* v___x_3380_; lean_object* v___x_3382_; 
lean_dec(v_snd_3374_);
v___x_3380_ = lean_obj_once(&l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__1, &l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__1_once, _init_l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___closed__1);
if (v_isShared_3377_ == 0)
{
lean_ctor_set(v___x_3376_, 1, v___x_3380_);
v___x_3382_ = v___x_3376_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3386_; 
v_reuseFailAlloc_3386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3386_, 0, v_fst_3373_);
lean_ctor_set(v_reuseFailAlloc_3386_, 1, v___x_3380_);
v___x_3382_ = v_reuseFailAlloc_3386_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
lean_object* v___x_3384_; 
if (v_isShared_3372_ == 0)
{
lean_ctor_set(v___x_3371_, 0, v___x_3382_);
v___x_3384_ = v___x_3371_;
goto v_reusejp_3383_;
}
else
{
lean_object* v_reuseFailAlloc_3385_; 
v_reuseFailAlloc_3385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3385_, 0, v___x_3382_);
v___x_3384_ = v_reuseFailAlloc_3385_;
goto v_reusejp_3383_;
}
v_reusejp_3383_:
{
return v___x_3384_;
}
}
}
else
{
size_t v___x_3387_; size_t v___x_3388_; lean_object* v___x_3389_; 
lean_del_object(v___x_3371_);
v___x_3387_ = ((size_t)0ULL);
v___x_3388_ = lean_usize_of_nat(v___x_3378_);
v___x_3389_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__3(v_snd_3374_, v___x_3387_, v___x_3388_, v___x_3367_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
lean_dec(v_snd_3374_);
if (lean_obj_tag(v___x_3389_) == 0)
{
lean_object* v_a_3390_; lean_object* v___x_3392_; uint8_t v_isShared_3393_; uint8_t v_isSharedCheck_3401_; 
v_a_3390_ = lean_ctor_get(v___x_3389_, 0);
v_isSharedCheck_3401_ = !lean_is_exclusive(v___x_3389_);
if (v_isSharedCheck_3401_ == 0)
{
v___x_3392_ = v___x_3389_;
v_isShared_3393_ = v_isSharedCheck_3401_;
goto v_resetjp_3391_;
}
else
{
lean_inc(v_a_3390_);
lean_dec(v___x_3389_);
v___x_3392_ = lean_box(0);
v_isShared_3393_ = v_isSharedCheck_3401_;
goto v_resetjp_3391_;
}
v_resetjp_3391_:
{
lean_object* v___x_3394_; lean_object* v___x_3396_; 
v___x_3394_ = lean_array_to_list(v_a_3390_);
if (v_isShared_3377_ == 0)
{
lean_ctor_set(v___x_3376_, 1, v___x_3394_);
v___x_3396_ = v___x_3376_;
goto v_reusejp_3395_;
}
else
{
lean_object* v_reuseFailAlloc_3400_; 
v_reuseFailAlloc_3400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3400_, 0, v_fst_3373_);
lean_ctor_set(v_reuseFailAlloc_3400_, 1, v___x_3394_);
v___x_3396_ = v_reuseFailAlloc_3400_;
goto v_reusejp_3395_;
}
v_reusejp_3395_:
{
lean_object* v___x_3398_; 
if (v_isShared_3393_ == 0)
{
lean_ctor_set(v___x_3392_, 0, v___x_3396_);
v___x_3398_ = v___x_3392_;
goto v_reusejp_3397_;
}
else
{
lean_object* v_reuseFailAlloc_3399_; 
v_reuseFailAlloc_3399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3399_, 0, v___x_3396_);
v___x_3398_ = v_reuseFailAlloc_3399_;
goto v_reusejp_3397_;
}
v_reusejp_3397_:
{
return v___x_3398_;
}
}
}
}
else
{
lean_object* v_a_3402_; lean_object* v___x_3404_; uint8_t v_isShared_3405_; uint8_t v_isSharedCheck_3409_; 
lean_del_object(v___x_3376_);
lean_dec(v_fst_3373_);
v_a_3402_ = lean_ctor_get(v___x_3389_, 0);
v_isSharedCheck_3409_ = !lean_is_exclusive(v___x_3389_);
if (v_isSharedCheck_3409_ == 0)
{
v___x_3404_ = v___x_3389_;
v_isShared_3405_ = v_isSharedCheck_3409_;
goto v_resetjp_3403_;
}
else
{
lean_inc(v_a_3402_);
lean_dec(v___x_3389_);
v___x_3404_ = lean_box(0);
v_isShared_3405_ = v_isSharedCheck_3409_;
goto v_resetjp_3403_;
}
v_resetjp_3403_:
{
lean_object* v___x_3407_; 
if (v_isShared_3405_ == 0)
{
v___x_3407_ = v___x_3404_;
goto v_reusejp_3406_;
}
else
{
lean_object* v_reuseFailAlloc_3408_; 
v_reuseFailAlloc_3408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3408_, 0, v_a_3402_);
v___x_3407_ = v_reuseFailAlloc_3408_;
goto v_reusejp_3406_;
}
v_reusejp_3406_:
{
return v___x_3407_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3412_; lean_object* v___x_3414_; uint8_t v_isShared_3415_; uint8_t v_isSharedCheck_3419_; 
v_a_3412_ = lean_ctor_get(v___x_3368_, 0);
v_isSharedCheck_3419_ = !lean_is_exclusive(v___x_3368_);
if (v_isSharedCheck_3419_ == 0)
{
v___x_3414_ = v___x_3368_;
v_isShared_3415_ = v_isSharedCheck_3419_;
goto v_resetjp_3413_;
}
else
{
lean_inc(v_a_3412_);
lean_dec(v___x_3368_);
v___x_3414_ = lean_box(0);
v_isShared_3415_ = v_isSharedCheck_3419_;
goto v_resetjp_3413_;
}
v_resetjp_3413_:
{
lean_object* v___x_3417_; 
if (v_isShared_3415_ == 0)
{
v___x_3417_ = v___x_3414_;
goto v_reusejp_3416_;
}
else
{
lean_object* v_reuseFailAlloc_3418_; 
v_reuseFailAlloc_3418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3418_, 0, v_a_3412_);
v___x_3417_ = v_reuseFailAlloc_3418_;
goto v_reusejp_3416_;
}
v_reusejp_3416_:
{
return v___x_3417_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0___boxed(lean_object* v_f_3420_, lean_object* v_goals_3421_, lean_object* v_maxIters_3422_, lean_object* v___y_3423_, lean_object* v___y_3424_, lean_object* v___y_3425_, lean_object* v___y_3426_, lean_object* v___y_3427_){
_start:
{
lean_object* v_res_3428_; 
v_res_3428_ = l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0(v_f_3420_, v_goals_3421_, v_maxIters_3422_, v___y_3423_, v___y_3424_, v___y_3425_, v___y_3426_);
lean_dec(v___y_3426_);
lean_dec_ref(v___y_3425_);
lean_dec(v___y_3424_);
lean_dec_ref(v___y_3423_);
return v_res_3428_;
}
}
static lean_object* _init_l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__1(void){
_start:
{
lean_object* v___x_3430_; lean_object* v___x_3431_; 
v___x_3430_ = ((lean_object*)(l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__0));
v___x_3431_ = l_Lean_stringToMessageData(v___x_3430_);
return v___x_3431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0(lean_object* v_f_3432_, lean_object* v_goals_3433_, lean_object* v_maxIters_3434_, lean_object* v___y_3435_, lean_object* v___y_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_){
_start:
{
lean_object* v___x_3440_; 
v___x_3440_ = l_Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0(v_f_3432_, v_goals_3433_, v_maxIters_3434_, v___y_3435_, v___y_3436_, v___y_3437_, v___y_3438_);
if (lean_obj_tag(v___x_3440_) == 0)
{
lean_object* v_a_3441_; lean_object* v___x_3443_; uint8_t v_isShared_3444_; uint8_t v_isSharedCheck_3453_; 
v_a_3441_ = lean_ctor_get(v___x_3440_, 0);
v_isSharedCheck_3453_ = !lean_is_exclusive(v___x_3440_);
if (v_isSharedCheck_3453_ == 0)
{
v___x_3443_ = v___x_3440_;
v_isShared_3444_ = v_isSharedCheck_3453_;
goto v_resetjp_3442_;
}
else
{
lean_inc(v_a_3441_);
lean_dec(v___x_3440_);
v___x_3443_ = lean_box(0);
v_isShared_3444_ = v_isSharedCheck_3453_;
goto v_resetjp_3442_;
}
v_resetjp_3442_:
{
lean_object* v_fst_3445_; uint8_t v___x_3446_; 
v_fst_3445_ = lean_ctor_get(v_a_3441_, 0);
v___x_3446_ = lean_unbox(v_fst_3445_);
if (v___x_3446_ == 1)
{
lean_object* v_snd_3447_; lean_object* v___x_3449_; 
v_snd_3447_ = lean_ctor_get(v_a_3441_, 1);
lean_inc(v_snd_3447_);
lean_dec(v_a_3441_);
if (v_isShared_3444_ == 0)
{
lean_ctor_set(v___x_3443_, 0, v_snd_3447_);
v___x_3449_ = v___x_3443_;
goto v_reusejp_3448_;
}
else
{
lean_object* v_reuseFailAlloc_3450_; 
v_reuseFailAlloc_3450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3450_, 0, v_snd_3447_);
v___x_3449_ = v_reuseFailAlloc_3450_;
goto v_reusejp_3448_;
}
v_reusejp_3448_:
{
return v___x_3449_;
}
}
else
{
lean_object* v___x_3451_; lean_object* v___x_3452_; 
lean_del_object(v___x_3443_);
lean_dec(v_a_3441_);
v___x_3451_ = lean_obj_once(&l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__1, &l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__1_once, _init_l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___closed__1);
v___x_3452_ = l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg(v___x_3451_, v___y_3435_, v___y_3436_, v___y_3437_, v___y_3438_);
return v___x_3452_;
}
}
}
else
{
lean_object* v_a_3454_; lean_object* v___x_3456_; uint8_t v_isShared_3457_; uint8_t v_isSharedCheck_3461_; 
v_a_3454_ = lean_ctor_get(v___x_3440_, 0);
v_isSharedCheck_3461_ = !lean_is_exclusive(v___x_3440_);
if (v_isSharedCheck_3461_ == 0)
{
v___x_3456_ = v___x_3440_;
v_isShared_3457_ = v_isSharedCheck_3461_;
goto v_resetjp_3455_;
}
else
{
lean_inc(v_a_3454_);
lean_dec(v___x_3440_);
v___x_3456_ = lean_box(0);
v_isShared_3457_ = v_isSharedCheck_3461_;
goto v_resetjp_3455_;
}
v_resetjp_3455_:
{
lean_object* v___x_3459_; 
if (v_isShared_3457_ == 0)
{
v___x_3459_ = v___x_3456_;
goto v_reusejp_3458_;
}
else
{
lean_object* v_reuseFailAlloc_3460_; 
v_reuseFailAlloc_3460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3460_, 0, v_a_3454_);
v___x_3459_ = v_reuseFailAlloc_3460_;
goto v_reusejp_3458_;
}
v_reusejp_3458_:
{
return v___x_3459_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0___boxed(lean_object* v_f_3462_, lean_object* v_goals_3463_, lean_object* v_maxIters_3464_, lean_object* v___y_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_, lean_object* v___y_3468_, lean_object* v___y_3469_){
_start:
{
lean_object* v_res_3470_; 
v_res_3470_ = l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0(v_f_3462_, v_goals_3463_, v_maxIters_3464_, v___y_3465_, v___y_3466_, v___y_3467_, v___y_3468_);
lean_dec(v___y_3468_);
lean_dec_ref(v___y_3467_);
lean_dec(v___y_3466_);
lean_dec_ref(v___y_3465_);
return v_res_3470_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run(lean_object* v_lemmas_3471_, lean_object* v_ctx_3472_, lean_object* v_cache_3473_, lean_object* v_cfg_3474_, lean_object* v_a_3475_, lean_object* v_a_3476_, lean_object* v_a_3477_, lean_object* v_a_3478_, lean_object* v_a_3479_){
_start:
{
uint8_t v_backtracking_3481_; 
v_backtracking_3481_ = lean_ctor_get_uint8(v_cfg_3474_, sizeof(void*)*1);
if (v_backtracking_3481_ == 0)
{
lean_object* v_toApplyRulesConfig_3482_; lean_object* v_toBacktrackConfig_3483_; lean_object* v_maxDepth_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; 
v_toApplyRulesConfig_3482_ = lean_ctor_get(v_cfg_3474_, 0);
v_toBacktrackConfig_3483_ = lean_ctor_get(v_toApplyRulesConfig_3482_, 0);
v_maxDepth_3484_ = lean_ctor_get(v_toBacktrackConfig_3483_, 0);
lean_inc(v_maxDepth_3484_);
v___x_3485_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyFirstLemmaCached___boxed), 10, 4);
lean_closure_set(v___x_3485_, 0, v_cache_3473_);
lean_closure_set(v___x_3485_, 1, v_cfg_3474_);
lean_closure_set(v___x_3485_, 2, v_lemmas_3471_);
lean_closure_set(v___x_3485_, 3, v_ctx_3472_);
v___x_3486_ = l_Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0(v___x_3485_, v_a_3475_, v_maxDepth_3484_, v_a_3476_, v_a_3477_, v_a_3478_, v_a_3479_);
return v___x_3486_;
}
else
{
lean_object* v_toApplyRulesConfig_3487_; lean_object* v_toBacktrackConfig_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; lean_object* v___x_3491_; 
v_toApplyRulesConfig_3487_ = lean_ctor_get(v_cfg_3474_, 0);
v_toBacktrackConfig_3488_ = lean_ctor_get(v_toApplyRulesConfig_3487_, 0);
lean_inc_ref(v_toBacktrackConfig_3488_);
v___x_3489_ = ((lean_object*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_));
v___x_3490_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_applyLemmasCached___boxed), 10, 4);
lean_closure_set(v___x_3490_, 0, v_cache_3473_);
lean_closure_set(v___x_3490_, 1, v_cfg_3474_);
lean_closure_set(v___x_3490_, 2, v_lemmas_3471_);
lean_closure_set(v___x_3490_, 3, v_ctx_3472_);
v___x_3491_ = l_Lean_Meta_Tactic_Backtrack_backtrack(v_toBacktrackConfig_3488_, v___x_3489_, v___x_3490_, v_a_3475_, v_a_3476_, v_a_3477_, v_a_3478_, v_a_3479_);
return v___x_3491_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run___boxed(lean_object* v_lemmas_3492_, lean_object* v_ctx_3493_, lean_object* v_cache_3494_, lean_object* v_cfg_3495_, lean_object* v_a_3496_, lean_object* v_a_3497_, lean_object* v_a_3498_, lean_object* v_a_3499_, lean_object* v_a_3500_, lean_object* v_a_3501_){
_start:
{
lean_object* v_res_3502_; 
v_res_3502_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run(v_lemmas_3492_, v_ctx_3493_, v_cache_3494_, v_cfg_3495_, v_a_3496_, v_a_3497_, v_a_3498_, v_a_3499_, v_a_3500_);
lean_dec(v_a_3500_);
lean_dec_ref(v_a_3499_);
lean_dec(v_a_3498_);
lean_dec_ref(v_a_3497_);
return v_res_3502_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2(lean_object* v_mvarId_3503_, lean_object* v___y_3504_, lean_object* v___y_3505_, lean_object* v___y_3506_, lean_object* v___y_3507_){
_start:
{
lean_object* v___x_3509_; 
v___x_3509_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___redArg(v_mvarId_3503_, v___y_3505_);
return v___x_3509_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2___boxed(lean_object* v_mvarId_3510_, lean_object* v___y_3511_, lean_object* v___y_3512_, lean_object* v___y_3513_, lean_object* v___y_3514_, lean_object* v___y_3515_){
_start:
{
lean_object* v_res_3516_; 
v_res_3516_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2(v_mvarId_3510_, v___y_3511_, v___y_3512_, v___y_3513_, v___y_3514_);
lean_dec(v___y_3514_);
lean_dec_ref(v___y_3513_);
lean_dec(v___y_3512_);
lean_dec_ref(v___y_3511_);
lean_dec(v_mvarId_3510_);
return v_res_3516_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4(lean_object* v_00_u03b2_3517_, lean_object* v_x_3518_, lean_object* v_x_3519_){
_start:
{
uint8_t v___x_3520_; 
v___x_3520_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4___redArg(v_x_3518_, v_x_3519_);
return v___x_3520_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4___boxed(lean_object* v_00_u03b2_3521_, lean_object* v_x_3522_, lean_object* v_x_3523_){
_start:
{
uint8_t v_res_3524_; lean_object* v_r_3525_; 
v_res_3524_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4(v_00_u03b2_3521_, v_x_3522_, v_x_3523_);
lean_dec(v_x_3523_);
lean_dec_ref(v_x_3522_);
v_r_3525_ = lean_box(v_res_3524_);
return v_r_3525_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_3526_, lean_object* v_x_3527_, size_t v_x_3528_, lean_object* v_x_3529_){
_start:
{
uint8_t v___x_3530_; 
v___x_3530_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_x_3527_, v_x_3528_, v_x_3529_);
return v___x_3530_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5___boxed(lean_object* v_00_u03b2_3531_, lean_object* v_x_3532_, lean_object* v_x_3533_, lean_object* v_x_3534_){
_start:
{
size_t v_x_2513__boxed_3535_; uint8_t v_res_3536_; lean_object* v_r_3537_; 
v_x_2513__boxed_3535_ = lean_unbox_usize(v_x_3533_);
lean_dec(v_x_3533_);
v_res_3536_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5(v_00_u03b2_3531_, v_x_3532_, v_x_2513__boxed_3535_, v_x_3534_);
lean_dec(v_x_3534_);
lean_dec_ref(v_x_3532_);
v_r_3537_ = lean_box(v_res_3536_);
return v_r_3537_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7(lean_object* v_00_u03b2_3538_, lean_object* v_keys_3539_, lean_object* v_vals_3540_, lean_object* v_heq_3541_, lean_object* v_i_3542_, lean_object* v_k_3543_){
_start:
{
uint8_t v___x_3544_; 
v___x_3544_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(v_keys_3539_, v_i_3542_, v_k_3543_);
return v___x_3544_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___boxed(lean_object* v_00_u03b2_3545_, lean_object* v_keys_3546_, lean_object* v_vals_3547_, lean_object* v_heq_3548_, lean_object* v_i_3549_, lean_object* v_k_3550_){
_start:
{
uint8_t v_res_3551_; lean_object* v_r_3552_; 
v_res_3551_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_repeat_x27Core___at___00Lean_Meta_repeat1_x27___at___00__private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7(v_00_u03b2_3545_, v_keys_3546_, v_vals_3547_, v_heq_3548_, v_i_3549_, v_k_3550_);
lean_dec(v_k_3550_);
lean_dec_ref(v_vals_3547_);
lean_dec_ref(v_keys_3546_);
v_r_3552_ = lean_box(v_res_3551_);
return v_r_3552_;
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3554_; lean_object* v___x_3555_; 
v___x_3554_ = ((lean_object*)(l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__0));
v___x_3555_ = l_Lean_stringToMessageData(v___x_3554_);
return v___x_3555_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___lam__0(lean_object* v_x_3556_, lean_object* v___y_3557_, lean_object* v___y_3558_, lean_object* v___y_3559_, lean_object* v___y_3560_){
_start:
{
lean_object* v___x_3562_; lean_object* v___x_3563_; 
v___x_3562_ = lean_obj_once(&l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__1, &l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__1_once, _init_l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___closed__1);
v___x_3563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3563_, 0, v___x_3562_);
return v___x_3563_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___lam__0___boxed(lean_object* v_x_3564_, lean_object* v___y_3565_, lean_object* v___y_3566_, lean_object* v___y_3567_, lean_object* v___y_3568_, lean_object* v___y_3569_){
_start:
{
lean_object* v_res_3570_; 
v_res_3570_ = l_Lean_Meta_SolveByElim_solveByElimWith___lam__0(v_x_3564_, v___y_3565_, v___y_3566_, v___y_3567_, v___y_3568_);
lean_dec(v___y_3568_);
lean_dec_ref(v___y_3567_);
lean_dec(v___y_3566_);
lean_dec_ref(v___y_3565_);
lean_dec_ref(v_x_3564_);
return v_res_3570_;
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_solveByElimWith___closed__1(void){
_start:
{
lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; 
v___x_3572_ = ((lean_object*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_));
v___x_3573_ = ((lean_object*)(l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__1));
v___x_3574_ = l_Lean_Name_append(v___x_3573_, v___x_3572_);
return v___x_3574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElimWith(lean_object* v_cache_3575_, lean_object* v_cfg_3576_, lean_object* v_lemmas_3577_, lean_object* v_ctx_3578_, lean_object* v_goals_3579_, lean_object* v_a_3580_, lean_object* v_a_3581_, lean_object* v_a_3582_, lean_object* v_a_3583_){
_start:
{
lean_object* v___f_3585_; uint8_t v___y_3587_; lean_object* v___y_3588_; uint8_t v___y_3589_; lean_object* v___y_3590_; lean_object* v___y_3591_; lean_object* v___y_3592_; lean_object* v___y_3593_; lean_object* v_a_3594_; uint8_t v___y_3604_; lean_object* v___y_3605_; uint8_t v___y_3606_; lean_object* v___y_3607_; lean_object* v___y_3608_; lean_object* v___y_3609_; lean_object* v___y_3610_; lean_object* v_a_3611_; uint8_t v___y_3614_; lean_object* v___y_3615_; uint8_t v___y_3616_; lean_object* v___y_3617_; lean_object* v___y_3618_; lean_object* v___y_3619_; lean_object* v___y_3620_; lean_object* v_a_3621_; uint8_t v___y_3634_; lean_object* v___y_3635_; uint8_t v___y_3636_; lean_object* v___y_3637_; lean_object* v___y_3638_; lean_object* v___y_3639_; lean_object* v___y_3640_; lean_object* v_a_3641_; lean_object* v_cfg_3643_; lean_object* v___x_3644_; 
v___f_3585_ = ((lean_object*)(l_Lean_Meta_SolveByElim_solveByElimWith___closed__0));
v_cfg_3643_ = l_Lean_Meta_SolveByElim_SolveByElimConfig_processOptions(v_cfg_3576_);
lean_inc(v_goals_3579_);
lean_inc_ref(v_cfg_3643_);
lean_inc(v_cache_3575_);
lean_inc_ref(v_ctx_3578_);
lean_inc(v_lemmas_3577_);
v___x_3644_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run(v_lemmas_3577_, v_ctx_3578_, v_cache_3575_, v_cfg_3643_, v_goals_3579_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
if (lean_obj_tag(v___x_3644_) == 0)
{
lean_dec_ref(v_cfg_3643_);
lean_dec(v_goals_3579_);
lean_dec_ref(v_ctx_3578_);
lean_dec(v_lemmas_3577_);
lean_dec(v_cache_3575_);
return v___x_3644_;
}
else
{
lean_object* v_a_3645_; uint8_t v___y_3647_; lean_object* v___y_3648_; lean_object* v___y_3649_; uint8_t v___y_3650_; lean_object* v___y_3651_; lean_object* v___y_3652_; lean_object* v___y_3653_; uint8_t v___y_3689_; uint8_t v___x_3743_; 
v_a_3645_ = lean_ctor_get(v___x_3644_, 0);
lean_inc(v_a_3645_);
v___x_3743_ = l_Lean_Exception_isInterrupt(v_a_3645_);
if (v___x_3743_ == 0)
{
uint8_t v___x_3744_; 
v___x_3744_ = l_Lean_Exception_isRuntime(v_a_3645_);
v___y_3689_ = v___x_3744_;
goto v___jp_3688_;
}
else
{
lean_dec(v_a_3645_);
v___y_3689_ = v___x_3743_;
goto v___jp_3688_;
}
v___jp_3646_:
{
lean_object* v___x_3654_; lean_object* v_a_3655_; lean_object* v___x_3656_; uint8_t v___x_3657_; 
v___x_3654_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_SolveByElim_applyTactics_spec__0___redArg(v_a_3583_);
v_a_3655_ = lean_ctor_get(v___x_3654_, 0);
lean_inc(v_a_3655_);
lean_dec_ref(v___x_3654_);
v___x_3656_ = l_Lean_trace_profiler_useHeartbeats;
v___x_3657_ = l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1(v___y_3652_, v___x_3656_);
if (v___x_3657_ == 0)
{
lean_object* v___x_3658_; lean_object* v___x_3659_; 
v___x_3658_ = lean_io_mono_nanos_now();
v___x_3659_ = l_Lean_MVarId_exfalso(v___y_3653_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
if (lean_obj_tag(v___x_3659_) == 0)
{
lean_object* v_a_3660_; lean_object* v___x_3661_; lean_object* v___x_3662_; 
v_a_3660_ = lean_ctor_get(v___x_3659_, 0);
lean_inc(v_a_3660_);
lean_dec_ref_known(v___x_3659_, 1);
v___x_3661_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3661_, 0, v_a_3660_);
lean_ctor_set(v___x_3661_, 1, v___y_3648_);
v___x_3662_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run(v_lemmas_3577_, v_ctx_3578_, v_cache_3575_, v_cfg_3643_, v___x_3661_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
if (lean_obj_tag(v___x_3662_) == 0)
{
lean_object* v_a_3663_; lean_object* v___x_3665_; uint8_t v_isShared_3666_; uint8_t v_isSharedCheck_3670_; 
v_a_3663_ = lean_ctor_get(v___x_3662_, 0);
v_isSharedCheck_3670_ = !lean_is_exclusive(v___x_3662_);
if (v_isSharedCheck_3670_ == 0)
{
v___x_3665_ = v___x_3662_;
v_isShared_3666_ = v_isSharedCheck_3670_;
goto v_resetjp_3664_;
}
else
{
lean_inc(v_a_3663_);
lean_dec(v___x_3662_);
v___x_3665_ = lean_box(0);
v_isShared_3666_ = v_isSharedCheck_3670_;
goto v_resetjp_3664_;
}
v_resetjp_3664_:
{
lean_object* v___x_3668_; 
if (v_isShared_3666_ == 0)
{
lean_ctor_set_tag(v___x_3665_, 1);
v___x_3668_ = v___x_3665_;
goto v_reusejp_3667_;
}
else
{
lean_object* v_reuseFailAlloc_3669_; 
v_reuseFailAlloc_3669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3669_, 0, v_a_3663_);
v___x_3668_ = v_reuseFailAlloc_3669_;
goto v_reusejp_3667_;
}
v_reusejp_3667_:
{
v___y_3614_ = v___y_3647_;
v___y_3615_ = v___y_3649_;
v___y_3616_ = v___y_3650_;
v___y_3617_ = v_a_3655_;
v___y_3618_ = v___x_3658_;
v___y_3619_ = v___y_3651_;
v___y_3620_ = v___y_3652_;
v_a_3621_ = v___x_3668_;
goto v___jp_3613_;
}
}
}
else
{
lean_object* v_a_3671_; 
v_a_3671_ = lean_ctor_get(v___x_3662_, 0);
lean_inc(v_a_3671_);
lean_dec_ref_known(v___x_3662_, 1);
v___y_3634_ = v___y_3647_;
v___y_3635_ = v___y_3649_;
v___y_3636_ = v___y_3650_;
v___y_3637_ = v_a_3655_;
v___y_3638_ = v___x_3658_;
v___y_3639_ = v___y_3651_;
v___y_3640_ = v___y_3652_;
v_a_3641_ = v_a_3671_;
goto v___jp_3633_;
}
}
else
{
lean_object* v_a_3672_; 
lean_dec(v___y_3648_);
lean_dec_ref(v_cfg_3643_);
lean_dec_ref(v_ctx_3578_);
lean_dec(v_lemmas_3577_);
lean_dec(v_cache_3575_);
v_a_3672_ = lean_ctor_get(v___x_3659_, 0);
lean_inc(v_a_3672_);
lean_dec_ref_known(v___x_3659_, 1);
v___y_3634_ = v___y_3647_;
v___y_3635_ = v___y_3649_;
v___y_3636_ = v___y_3650_;
v___y_3637_ = v_a_3655_;
v___y_3638_ = v___x_3658_;
v___y_3639_ = v___y_3651_;
v___y_3640_ = v___y_3652_;
v_a_3641_ = v_a_3672_;
goto v___jp_3633_;
}
}
else
{
lean_object* v___x_3673_; lean_object* v___x_3674_; 
v___x_3673_ = lean_io_get_num_heartbeats();
v___x_3674_ = l_Lean_MVarId_exfalso(v___y_3653_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
if (lean_obj_tag(v___x_3674_) == 0)
{
lean_object* v_a_3675_; lean_object* v___x_3676_; lean_object* v___x_3677_; 
v_a_3675_ = lean_ctor_get(v___x_3674_, 0);
lean_inc(v_a_3675_);
lean_dec_ref_known(v___x_3674_, 1);
v___x_3676_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3676_, 0, v_a_3675_);
lean_ctor_set(v___x_3676_, 1, v___y_3648_);
v___x_3677_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run(v_lemmas_3577_, v_ctx_3578_, v_cache_3575_, v_cfg_3643_, v___x_3676_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
if (lean_obj_tag(v___x_3677_) == 0)
{
lean_object* v_a_3678_; lean_object* v___x_3680_; uint8_t v_isShared_3681_; uint8_t v_isSharedCheck_3685_; 
v_a_3678_ = lean_ctor_get(v___x_3677_, 0);
v_isSharedCheck_3685_ = !lean_is_exclusive(v___x_3677_);
if (v_isSharedCheck_3685_ == 0)
{
v___x_3680_ = v___x_3677_;
v_isShared_3681_ = v_isSharedCheck_3685_;
goto v_resetjp_3679_;
}
else
{
lean_inc(v_a_3678_);
lean_dec(v___x_3677_);
v___x_3680_ = lean_box(0);
v_isShared_3681_ = v_isSharedCheck_3685_;
goto v_resetjp_3679_;
}
v_resetjp_3679_:
{
lean_object* v___x_3683_; 
if (v_isShared_3681_ == 0)
{
lean_ctor_set_tag(v___x_3680_, 1);
v___x_3683_ = v___x_3680_;
goto v_reusejp_3682_;
}
else
{
lean_object* v_reuseFailAlloc_3684_; 
v_reuseFailAlloc_3684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3684_, 0, v_a_3678_);
v___x_3683_ = v_reuseFailAlloc_3684_;
goto v_reusejp_3682_;
}
v_reusejp_3682_:
{
v___y_3587_ = v___y_3647_;
v___y_3588_ = v___y_3649_;
v___y_3589_ = v___y_3650_;
v___y_3590_ = v_a_3655_;
v___y_3591_ = v___y_3651_;
v___y_3592_ = v___y_3652_;
v___y_3593_ = v___x_3673_;
v_a_3594_ = v___x_3683_;
goto v___jp_3586_;
}
}
}
else
{
lean_object* v_a_3686_; 
v_a_3686_ = lean_ctor_get(v___x_3677_, 0);
lean_inc(v_a_3686_);
lean_dec_ref_known(v___x_3677_, 1);
v___y_3604_ = v___y_3647_;
v___y_3605_ = v___y_3649_;
v___y_3606_ = v___y_3650_;
v___y_3607_ = v_a_3655_;
v___y_3608_ = v___y_3651_;
v___y_3609_ = v___y_3652_;
v___y_3610_ = v___x_3673_;
v_a_3611_ = v_a_3686_;
goto v___jp_3603_;
}
}
else
{
lean_object* v_a_3687_; 
lean_dec(v___y_3648_);
lean_dec_ref(v_cfg_3643_);
lean_dec_ref(v_ctx_3578_);
lean_dec(v_lemmas_3577_);
lean_dec(v_cache_3575_);
v_a_3687_ = lean_ctor_get(v___x_3674_, 0);
lean_inc(v_a_3687_);
lean_dec_ref_known(v___x_3674_, 1);
v___y_3604_ = v___y_3647_;
v___y_3605_ = v___y_3649_;
v___y_3606_ = v___y_3650_;
v___y_3607_ = v_a_3655_;
v___y_3608_ = v___y_3651_;
v___y_3609_ = v___y_3652_;
v___y_3610_ = v___x_3673_;
v_a_3611_ = v_a_3687_;
goto v___jp_3603_;
}
}
}
v___jp_3688_:
{
if (v___y_3689_ == 0)
{
if (lean_obj_tag(v_goals_3579_) == 1)
{
lean_object* v_tail_3690_; 
v_tail_3690_ = lean_ctor_get(v_goals_3579_, 1);
lean_inc(v_tail_3690_);
if (lean_obj_tag(v_tail_3690_) == 0)
{
lean_object* v_toApplyRulesConfig_3691_; uint8_t v_exfalso_3692_; 
v_toApplyRulesConfig_3691_ = lean_ctor_get(v_cfg_3643_, 0);
lean_inc_ref(v_toApplyRulesConfig_3691_);
v_exfalso_3692_ = lean_ctor_get_uint8(v_toApplyRulesConfig_3691_, sizeof(void*)*2 + 2);
lean_dec_ref(v_toApplyRulesConfig_3691_);
if (v_exfalso_3692_ == 1)
{
lean_object* v_toCold_3693_; lean_object* v_options_3694_; uint8_t v_hasTrace_3695_; 
lean_dec_ref_known(v___x_3644_, 1);
v_toCold_3693_ = lean_ctor_get(v_a_3582_, 0);
v_options_3694_ = lean_ctor_get(v_toCold_3693_, 2);
v_hasTrace_3695_ = lean_ctor_get_uint8(v_options_3694_, sizeof(void*)*1);
if (v_hasTrace_3695_ == 0)
{
lean_object* v_head_3696_; lean_object* v___x_3698_; uint8_t v_isShared_3699_; uint8_t v_isSharedCheck_3714_; 
v_head_3696_ = lean_ctor_get(v_goals_3579_, 0);
v_isSharedCheck_3714_ = !lean_is_exclusive(v_goals_3579_);
if (v_isSharedCheck_3714_ == 0)
{
lean_object* v_unused_3715_; 
v_unused_3715_ = lean_ctor_get(v_goals_3579_, 1);
lean_dec(v_unused_3715_);
v___x_3698_ = v_goals_3579_;
v_isShared_3699_ = v_isSharedCheck_3714_;
goto v_resetjp_3697_;
}
else
{
lean_inc(v_head_3696_);
lean_dec(v_goals_3579_);
v___x_3698_ = lean_box(0);
v_isShared_3699_ = v_isSharedCheck_3714_;
goto v_resetjp_3697_;
}
v_resetjp_3697_:
{
lean_object* v___x_3700_; 
v___x_3700_ = l_Lean_MVarId_exfalso(v_head_3696_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
if (lean_obj_tag(v___x_3700_) == 0)
{
lean_object* v_a_3701_; lean_object* v___x_3703_; 
v_a_3701_ = lean_ctor_get(v___x_3700_, 0);
lean_inc(v_a_3701_);
lean_dec_ref_known(v___x_3700_, 1);
if (v_isShared_3699_ == 0)
{
lean_ctor_set(v___x_3698_, 0, v_a_3701_);
v___x_3703_ = v___x_3698_;
goto v_reusejp_3702_;
}
else
{
lean_object* v_reuseFailAlloc_3705_; 
v_reuseFailAlloc_3705_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3705_, 0, v_a_3701_);
lean_ctor_set(v_reuseFailAlloc_3705_, 1, v_tail_3690_);
v___x_3703_ = v_reuseFailAlloc_3705_;
goto v_reusejp_3702_;
}
v_reusejp_3702_:
{
lean_object* v___x_3704_; 
v___x_3704_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run(v_lemmas_3577_, v_ctx_3578_, v_cache_3575_, v_cfg_3643_, v___x_3703_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
return v___x_3704_;
}
}
else
{
lean_object* v_a_3706_; lean_object* v___x_3708_; uint8_t v_isShared_3709_; uint8_t v_isSharedCheck_3713_; 
lean_del_object(v___x_3698_);
lean_dec_ref(v_cfg_3643_);
lean_dec_ref(v_ctx_3578_);
lean_dec(v_lemmas_3577_);
lean_dec(v_cache_3575_);
v_a_3706_ = lean_ctor_get(v___x_3700_, 0);
v_isSharedCheck_3713_ = !lean_is_exclusive(v___x_3700_);
if (v_isSharedCheck_3713_ == 0)
{
v___x_3708_ = v___x_3700_;
v_isShared_3709_ = v_isSharedCheck_3713_;
goto v_resetjp_3707_;
}
else
{
lean_inc(v_a_3706_);
lean_dec(v___x_3700_);
v___x_3708_ = lean_box(0);
v_isShared_3709_ = v_isSharedCheck_3713_;
goto v_resetjp_3707_;
}
v_resetjp_3707_:
{
lean_object* v___x_3711_; 
if (v_isShared_3709_ == 0)
{
v___x_3711_ = v___x_3708_;
goto v_reusejp_3710_;
}
else
{
lean_object* v_reuseFailAlloc_3712_; 
v_reuseFailAlloc_3712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3712_, 0, v_a_3706_);
v___x_3711_ = v_reuseFailAlloc_3712_;
goto v_reusejp_3710_;
}
v_reusejp_3710_:
{
return v___x_3711_;
}
}
}
}
}
else
{
lean_object* v_head_3716_; lean_object* v___x_3718_; uint8_t v_isShared_3719_; uint8_t v_isSharedCheck_3741_; 
v_head_3716_ = lean_ctor_get(v_goals_3579_, 0);
v_isSharedCheck_3741_ = !lean_is_exclusive(v_goals_3579_);
if (v_isSharedCheck_3741_ == 0)
{
lean_object* v_unused_3742_; 
v_unused_3742_ = lean_ctor_get(v_goals_3579_, 1);
lean_dec(v_unused_3742_);
v___x_3718_ = v_goals_3579_;
v_isShared_3719_ = v_isSharedCheck_3741_;
goto v_resetjp_3717_;
}
else
{
lean_inc(v_head_3716_);
lean_dec(v_goals_3579_);
v___x_3718_ = lean_box(0);
v_isShared_3719_ = v_isSharedCheck_3741_;
goto v_resetjp_3717_;
}
v_resetjp_3717_:
{
lean_object* v_inheritedTraceOptions_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; uint8_t v___x_3724_; 
v_inheritedTraceOptions_3720_ = lean_ctor_get(v_toCold_3693_, 11);
v___x_3721_ = ((lean_object*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn___closed__3_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_));
v___x_3722_ = ((lean_object*)(l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__2___closed__0));
v___x_3723_ = lean_obj_once(&l_Lean_Meta_SolveByElim_solveByElimWith___closed__1, &l_Lean_Meta_SolveByElim_solveByElimWith___closed__1_once, _init_l_Lean_Meta_SolveByElim_solveByElimWith___closed__1);
v___x_3724_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3720_, v_options_3694_, v___x_3723_);
if (v___x_3724_ == 0)
{
lean_object* v___x_3725_; uint8_t v___x_3726_; 
v___x_3725_ = l_Lean_trace_profiler;
v___x_3726_ = l_Lean_Option_get___at___00Lean_Meta_SolveByElim_applyTactics_spec__1(v_options_3694_, v___x_3725_);
if (v___x_3726_ == 0)
{
lean_object* v___x_3727_; 
v___x_3727_ = l_Lean_MVarId_exfalso(v_head_3716_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
if (lean_obj_tag(v___x_3727_) == 0)
{
lean_object* v_a_3728_; lean_object* v___x_3730_; 
v_a_3728_ = lean_ctor_get(v___x_3727_, 0);
lean_inc(v_a_3728_);
lean_dec_ref_known(v___x_3727_, 1);
if (v_isShared_3719_ == 0)
{
lean_ctor_set(v___x_3718_, 0, v_a_3728_);
v___x_3730_ = v___x_3718_;
goto v_reusejp_3729_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v_a_3728_);
lean_ctor_set(v_reuseFailAlloc_3732_, 1, v_tail_3690_);
v___x_3730_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3729_;
}
v_reusejp_3729_:
{
lean_object* v___x_3731_; 
v___x_3731_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_solveByElimWith_run(v_lemmas_3577_, v_ctx_3578_, v_cache_3575_, v_cfg_3643_, v___x_3730_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
return v___x_3731_;
}
}
else
{
lean_object* v_a_3733_; lean_object* v___x_3735_; uint8_t v_isShared_3736_; uint8_t v_isSharedCheck_3740_; 
lean_del_object(v___x_3718_);
lean_dec_ref(v_cfg_3643_);
lean_dec_ref(v_ctx_3578_);
lean_dec(v_lemmas_3577_);
lean_dec(v_cache_3575_);
v_a_3733_ = lean_ctor_get(v___x_3727_, 0);
v_isSharedCheck_3740_ = !lean_is_exclusive(v___x_3727_);
if (v_isSharedCheck_3740_ == 0)
{
v___x_3735_ = v___x_3727_;
v_isShared_3736_ = v_isSharedCheck_3740_;
goto v_resetjp_3734_;
}
else
{
lean_inc(v_a_3733_);
lean_dec(v___x_3727_);
v___x_3735_ = lean_box(0);
v_isShared_3736_ = v_isSharedCheck_3740_;
goto v_resetjp_3734_;
}
v_resetjp_3734_:
{
lean_object* v___x_3738_; 
if (v_isShared_3736_ == 0)
{
v___x_3738_ = v___x_3735_;
goto v_reusejp_3737_;
}
else
{
lean_object* v_reuseFailAlloc_3739_; 
v_reuseFailAlloc_3739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3739_, 0, v_a_3733_);
v___x_3738_ = v_reuseFailAlloc_3739_;
goto v_reusejp_3737_;
}
v_reusejp_3737_:
{
return v___x_3738_;
}
}
}
}
else
{
lean_del_object(v___x_3718_);
v___y_3647_ = v_exfalso_3692_;
v___y_3648_ = v_tail_3690_;
v___y_3649_ = v___x_3721_;
v___y_3650_ = v___x_3724_;
v___y_3651_ = v___x_3722_;
v___y_3652_ = v_options_3694_;
v___y_3653_ = v_head_3716_;
goto v___jp_3646_;
}
}
else
{
lean_del_object(v___x_3718_);
v___y_3647_ = v_exfalso_3692_;
v___y_3648_ = v_tail_3690_;
v___y_3649_ = v___x_3721_;
v___y_3650_ = v___x_3724_;
v___y_3651_ = v___x_3722_;
v___y_3652_ = v_options_3694_;
v___y_3653_ = v_head_3716_;
goto v___jp_3646_;
}
}
}
}
else
{
lean_dec_ref_known(v_goals_3579_, 2);
lean_dec_ref(v_cfg_3643_);
lean_dec_ref(v_ctx_3578_);
lean_dec(v_lemmas_3577_);
lean_dec(v_cache_3575_);
return v___x_3644_;
}
}
else
{
lean_dec(v_tail_3690_);
lean_dec_ref_known(v_goals_3579_, 2);
lean_dec_ref(v_cfg_3643_);
lean_dec_ref(v_ctx_3578_);
lean_dec(v_lemmas_3577_);
lean_dec(v_cache_3575_);
return v___x_3644_;
}
}
else
{
lean_dec_ref(v_cfg_3643_);
lean_dec(v_goals_3579_);
lean_dec_ref(v_ctx_3578_);
lean_dec(v_lemmas_3577_);
lean_dec(v_cache_3575_);
return v___x_3644_;
}
}
else
{
lean_dec_ref(v_cfg_3643_);
lean_dec(v_goals_3579_);
lean_dec_ref(v_ctx_3578_);
lean_dec(v_lemmas_3577_);
lean_dec(v_cache_3575_);
return v___x_3644_;
}
}
}
v___jp_3586_:
{
lean_object* v___x_3595_; double v___x_3596_; double v___x_3597_; lean_object* v___x_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3602_; 
v___x_3595_ = lean_io_get_num_heartbeats();
v___x_3596_ = lean_float_of_nat(v___y_3593_);
v___x_3597_ = lean_float_of_nat(v___x_3595_);
v___x_3598_ = lean_box_float(v___x_3596_);
v___x_3599_ = lean_box_float(v___x_3597_);
v___x_3600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3600_, 0, v___x_3598_);
lean_ctor_set(v___x_3600_, 1, v___x_3599_);
v___x_3601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3601_, 0, v_a_3594_);
lean_ctor_set(v___x_3601_, 1, v___x_3600_);
lean_inc_ref(v___y_3591_);
lean_inc(v___y_3588_);
v___x_3602_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3(v___y_3588_, v___y_3587_, v___y_3591_, v___y_3592_, v___y_3589_, v___y_3590_, v___f_3585_, v___x_3601_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
return v___x_3602_;
}
v___jp_3603_:
{
lean_object* v___x_3612_; 
v___x_3612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3612_, 0, v_a_3611_);
v___y_3587_ = v___y_3604_;
v___y_3588_ = v___y_3605_;
v___y_3589_ = v___y_3606_;
v___y_3590_ = v___y_3607_;
v___y_3591_ = v___y_3608_;
v___y_3592_ = v___y_3609_;
v___y_3593_ = v___y_3610_;
v_a_3594_ = v___x_3612_;
goto v___jp_3586_;
}
v___jp_3613_:
{
lean_object* v___x_3622_; double v___x_3623_; double v___x_3624_; double v___x_3625_; double v___x_3626_; double v___x_3627_; lean_object* v___x_3628_; lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; 
v___x_3622_ = lean_io_mono_nanos_now();
v___x_3623_ = lean_float_of_nat(v___y_3618_);
v___x_3624_ = lean_float_once(&l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__2, &l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__2_once, _init_l_Lean_Meta_SolveByElim_applyTactics___redArg___lam__1___closed__2);
v___x_3625_ = lean_float_div(v___x_3623_, v___x_3624_);
v___x_3626_ = lean_float_of_nat(v___x_3622_);
v___x_3627_ = lean_float_div(v___x_3626_, v___x_3624_);
v___x_3628_ = lean_box_float(v___x_3625_);
v___x_3629_ = lean_box_float(v___x_3627_);
v___x_3630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3630_, 0, v___x_3628_);
lean_ctor_set(v___x_3630_, 1, v___x_3629_);
v___x_3631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3631_, 0, v_a_3621_);
lean_ctor_set(v___x_3631_, 1, v___x_3630_);
lean_inc_ref(v___y_3619_);
lean_inc(v___y_3615_);
v___x_3632_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_SolveByElim_applyTactics_spec__3(v___y_3615_, v___y_3614_, v___y_3619_, v___y_3620_, v___y_3616_, v___y_3617_, v___f_3585_, v___x_3631_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_);
return v___x_3632_;
}
v___jp_3633_:
{
lean_object* v___x_3642_; 
v___x_3642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3642_, 0, v_a_3641_);
v___y_3614_ = v___y_3634_;
v___y_3615_ = v___y_3635_;
v___y_3616_ = v___y_3636_;
v___y_3617_ = v___y_3637_;
v___y_3618_ = v___y_3638_;
v___y_3619_ = v___y_3639_;
v___y_3620_ = v___y_3640_;
v_a_3621_ = v___x_3642_;
goto v___jp_3613_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElimWith___boxed(lean_object* v_cache_3745_, lean_object* v_cfg_3746_, lean_object* v_lemmas_3747_, lean_object* v_ctx_3748_, lean_object* v_goals_3749_, lean_object* v_a_3750_, lean_object* v_a_3751_, lean_object* v_a_3752_, lean_object* v_a_3753_, lean_object* v_a_3754_){
_start:
{
lean_object* v_res_3755_; 
v_res_3755_ = l_Lean_Meta_SolveByElim_solveByElimWith(v_cache_3745_, v_cfg_3746_, v_lemmas_3747_, v_ctx_3748_, v_goals_3749_, v_a_3750_, v_a_3751_, v_a_3752_, v_a_3753_);
lean_dec(v_a_3753_);
lean_dec_ref(v_a_3752_);
lean_dec(v_a_3751_);
lean_dec_ref(v_a_3750_);
return v_res_3755_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElim(lean_object* v_cfg_3758_, lean_object* v_lemmas_3759_, lean_object* v_ctx_3760_, lean_object* v_goals_3761_, lean_object* v_a_3762_, lean_object* v_a_3763_, lean_object* v_a_3764_, lean_object* v_a_3765_){
_start:
{
lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; 
v___x_3767_ = ((lean_object*)(l_Lean_Meta_SolveByElim_solveByElim___closed__0));
v___x_3768_ = lean_st_mk_ref(v___x_3767_);
v___x_3769_ = l_Lean_Meta_SolveByElim_solveByElimWith(v___x_3768_, v_cfg_3758_, v_lemmas_3759_, v_ctx_3760_, v_goals_3761_, v_a_3762_, v_a_3763_, v_a_3764_, v_a_3765_);
return v___x_3769_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_solveByElim___boxed(lean_object* v_cfg_3770_, lean_object* v_lemmas_3771_, lean_object* v_ctx_3772_, lean_object* v_goals_3773_, lean_object* v_a_3774_, lean_object* v_a_3775_, lean_object* v_a_3776_, lean_object* v_a_3777_, lean_object* v_a_3778_){
_start:
{
lean_object* v_res_3779_; 
v_res_3779_ = l_Lean_Meta_SolveByElim_solveByElim(v_cfg_3770_, v_lemmas_3771_, v_ctx_3772_, v_goals_3773_, v_a_3774_, v_a_3775_, v_a_3776_, v_a_3777_);
lean_dec(v_a_3777_);
lean_dec_ref(v_a_3776_);
lean_dec(v_a_3775_);
lean_dec_ref(v_a_3774_);
return v_res_3779_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapM_loop___at___00Lean_Meta_SolveByElim_saturateSymm_spec__0(lean_object* v_x_3780_, lean_object* v_x_3781_, lean_object* v___y_3782_, lean_object* v___y_3783_, lean_object* v___y_3784_, lean_object* v___y_3785_){
_start:
{
if (lean_obj_tag(v_x_3780_) == 0)
{
lean_object* v___x_3787_; lean_object* v___x_3788_; 
v___x_3787_ = l_List_reverse___redArg(v_x_3781_);
v___x_3788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3788_, 0, v___x_3787_);
return v___x_3788_;
}
else
{
lean_object* v_head_3789_; lean_object* v_tail_3790_; lean_object* v___x_3792_; uint8_t v_isShared_3793_; uint8_t v_isSharedCheck_3813_; 
v_head_3789_ = lean_ctor_get(v_x_3780_, 0);
v_tail_3790_ = lean_ctor_get(v_x_3780_, 1);
v_isSharedCheck_3813_ = !lean_is_exclusive(v_x_3780_);
if (v_isSharedCheck_3813_ == 0)
{
v___x_3792_ = v_x_3780_;
v_isShared_3793_ = v_isSharedCheck_3813_;
goto v_resetjp_3791_;
}
else
{
lean_inc(v_tail_3790_);
lean_inc(v_head_3789_);
lean_dec(v_x_3780_);
v___x_3792_ = lean_box(0);
v_isShared_3793_ = v_isSharedCheck_3813_;
goto v_resetjp_3791_;
}
v_resetjp_3791_:
{
lean_object* v___x_3794_; 
v___x_3794_ = l_Lean_Expr_applySymm(v_head_3789_, v___y_3782_, v___y_3783_, v___y_3784_, v___y_3785_);
if (lean_obj_tag(v___x_3794_) == 0)
{
lean_object* v_a_3795_; lean_object* v___x_3797_; 
v_a_3795_ = lean_ctor_get(v___x_3794_, 0);
lean_inc(v_a_3795_);
lean_dec_ref_known(v___x_3794_, 1);
if (v_isShared_3793_ == 0)
{
lean_ctor_set(v___x_3792_, 1, v_x_3781_);
lean_ctor_set(v___x_3792_, 0, v_a_3795_);
v___x_3797_ = v___x_3792_;
goto v_reusejp_3796_;
}
else
{
lean_object* v_reuseFailAlloc_3799_; 
v_reuseFailAlloc_3799_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3799_, 0, v_a_3795_);
lean_ctor_set(v_reuseFailAlloc_3799_, 1, v_x_3781_);
v___x_3797_ = v_reuseFailAlloc_3799_;
goto v_reusejp_3796_;
}
v_reusejp_3796_:
{
v_x_3780_ = v_tail_3790_;
v_x_3781_ = v___x_3797_;
goto _start;
}
}
else
{
lean_object* v_a_3800_; lean_object* v___x_3802_; uint8_t v_isShared_3803_; uint8_t v_isSharedCheck_3812_; 
lean_del_object(v___x_3792_);
v_a_3800_ = lean_ctor_get(v___x_3794_, 0);
v_isSharedCheck_3812_ = !lean_is_exclusive(v___x_3794_);
if (v_isSharedCheck_3812_ == 0)
{
v___x_3802_ = v___x_3794_;
v_isShared_3803_ = v_isSharedCheck_3812_;
goto v_resetjp_3801_;
}
else
{
lean_inc(v_a_3800_);
lean_dec(v___x_3794_);
v___x_3802_ = lean_box(0);
v_isShared_3803_ = v_isSharedCheck_3812_;
goto v_resetjp_3801_;
}
v_resetjp_3801_:
{
uint8_t v___y_3805_; uint8_t v___x_3810_; 
v___x_3810_ = l_Lean_Exception_isInterrupt(v_a_3800_);
if (v___x_3810_ == 0)
{
uint8_t v___x_3811_; 
lean_inc(v_a_3800_);
v___x_3811_ = l_Lean_Exception_isRuntime(v_a_3800_);
v___y_3805_ = v___x_3811_;
goto v___jp_3804_;
}
else
{
v___y_3805_ = v___x_3810_;
goto v___jp_3804_;
}
v___jp_3804_:
{
if (v___y_3805_ == 0)
{
lean_del_object(v___x_3802_);
lean_dec(v_a_3800_);
v_x_3780_ = v_tail_3790_;
goto _start;
}
else
{
lean_object* v___x_3808_; 
lean_dec(v_tail_3790_);
lean_dec(v_x_3781_);
if (v_isShared_3803_ == 0)
{
v___x_3808_ = v___x_3802_;
goto v_reusejp_3807_;
}
else
{
lean_object* v_reuseFailAlloc_3809_; 
v_reuseFailAlloc_3809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3809_, 0, v_a_3800_);
v___x_3808_ = v_reuseFailAlloc_3809_;
goto v_reusejp_3807_;
}
v_reusejp_3807_:
{
return v___x_3808_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterMapM_loop___at___00Lean_Meta_SolveByElim_saturateSymm_spec__0___boxed(lean_object* v_x_3814_, lean_object* v_x_3815_, lean_object* v___y_3816_, lean_object* v___y_3817_, lean_object* v___y_3818_, lean_object* v___y_3819_, lean_object* v___y_3820_){
_start:
{
lean_object* v_res_3821_; 
v_res_3821_ = l_List_filterMapM_loop___at___00Lean_Meta_SolveByElim_saturateSymm_spec__0(v_x_3814_, v_x_3815_, v___y_3816_, v___y_3817_, v___y_3818_, v___y_3819_);
lean_dec(v___y_3819_);
lean_dec_ref(v___y_3818_);
lean_dec(v___y_3817_);
lean_dec_ref(v___y_3816_);
return v_res_3821_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_saturateSymm(uint8_t v_symm_3822_, lean_object* v_hyps_3823_, lean_object* v_a_3824_, lean_object* v_a_3825_, lean_object* v_a_3826_, lean_object* v_a_3827_){
_start:
{
if (v_symm_3822_ == 0)
{
lean_object* v___x_3829_; 
v___x_3829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3829_, 0, v_hyps_3823_);
return v___x_3829_;
}
else
{
lean_object* v___x_3830_; lean_object* v___x_3831_; 
v___x_3830_ = lean_box(0);
lean_inc(v_hyps_3823_);
v___x_3831_ = l_List_filterMapM_loop___at___00Lean_Meta_SolveByElim_saturateSymm_spec__0(v_hyps_3823_, v___x_3830_, v_a_3824_, v_a_3825_, v_a_3826_, v_a_3827_);
if (lean_obj_tag(v___x_3831_) == 0)
{
lean_object* v_a_3832_; lean_object* v___x_3834_; uint8_t v_isShared_3835_; uint8_t v_isSharedCheck_3840_; 
v_a_3832_ = lean_ctor_get(v___x_3831_, 0);
v_isSharedCheck_3840_ = !lean_is_exclusive(v___x_3831_);
if (v_isSharedCheck_3840_ == 0)
{
v___x_3834_ = v___x_3831_;
v_isShared_3835_ = v_isSharedCheck_3840_;
goto v_resetjp_3833_;
}
else
{
lean_inc(v_a_3832_);
lean_dec(v___x_3831_);
v___x_3834_ = lean_box(0);
v_isShared_3835_ = v_isSharedCheck_3840_;
goto v_resetjp_3833_;
}
v_resetjp_3833_:
{
lean_object* v___x_3836_; lean_object* v___x_3838_; 
v___x_3836_ = l_List_appendTR___redArg(v_hyps_3823_, v_a_3832_);
if (v_isShared_3835_ == 0)
{
lean_ctor_set(v___x_3834_, 0, v___x_3836_);
v___x_3838_ = v___x_3834_;
goto v_reusejp_3837_;
}
else
{
lean_object* v_reuseFailAlloc_3839_; 
v_reuseFailAlloc_3839_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3839_, 0, v___x_3836_);
v___x_3838_ = v_reuseFailAlloc_3839_;
goto v_reusejp_3837_;
}
v_reusejp_3837_:
{
return v___x_3838_;
}
}
}
else
{
lean_dec(v_hyps_3823_);
return v___x_3831_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_saturateSymm___boxed(lean_object* v_symm_3841_, lean_object* v_hyps_3842_, lean_object* v_a_3843_, lean_object* v_a_3844_, lean_object* v_a_3845_, lean_object* v_a_3846_, lean_object* v_a_3847_){
_start:
{
uint8_t v_symm_boxed_3848_; lean_object* v_res_3849_; 
v_symm_boxed_3848_ = lean_unbox(v_symm_3841_);
v_res_3849_ = l_Lean_Meta_SolveByElim_saturateSymm(v_symm_boxed_3848_, v_hyps_3842_, v_a_3843_, v_a_3844_, v_a_3845_, v_a_3846_);
lean_dec(v_a_3846_);
lean_dec_ref(v_a_3845_);
lean_dec(v_a_3844_);
lean_dec_ref(v_a_3843_);
return v_res_3849_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5___redArg(lean_object* v_as_3850_, size_t v_sz_3851_, size_t v_i_3852_, lean_object* v_b_3853_){
_start:
{
uint8_t v___x_3855_; 
v___x_3855_ = lean_usize_dec_lt(v_i_3852_, v_sz_3851_);
if (v___x_3855_ == 0)
{
lean_object* v___x_3856_; 
v___x_3856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3856_, 0, v_b_3853_);
return v___x_3856_;
}
else
{
lean_object* v_snd_3857_; lean_object* v___x_3859_; uint8_t v_isShared_3860_; uint8_t v_isSharedCheck_3875_; 
v_snd_3857_ = lean_ctor_get(v_b_3853_, 1);
v_isSharedCheck_3875_ = !lean_is_exclusive(v_b_3853_);
if (v_isSharedCheck_3875_ == 0)
{
lean_object* v_unused_3876_; 
v_unused_3876_ = lean_ctor_get(v_b_3853_, 0);
lean_dec(v_unused_3876_);
v___x_3859_ = v_b_3853_;
v_isShared_3860_ = v_isSharedCheck_3875_;
goto v_resetjp_3858_;
}
else
{
lean_inc(v_snd_3857_);
lean_dec(v_b_3853_);
v___x_3859_ = lean_box(0);
v_isShared_3860_ = v_isSharedCheck_3875_;
goto v_resetjp_3858_;
}
v_resetjp_3858_:
{
lean_object* v___x_3861_; lean_object* v_a_3863_; lean_object* v_a_3870_; 
v___x_3861_ = lean_box(0);
v_a_3870_ = lean_array_uget_borrowed(v_as_3850_, v_i_3852_);
if (lean_obj_tag(v_a_3870_) == 0)
{
v_a_3863_ = v_snd_3857_;
goto v___jp_3862_;
}
else
{
lean_object* v_val_3871_; uint8_t v___x_3872_; 
v_val_3871_ = lean_ctor_get(v_a_3870_, 0);
v___x_3872_ = l_Lean_LocalDecl_isImplementationDetail(v_val_3871_);
if (v___x_3872_ == 0)
{
lean_object* v___x_3873_; lean_object* v___x_3874_; 
lean_inc(v_val_3871_);
v___x_3873_ = l_Lean_LocalDecl_toExpr(v_val_3871_);
v___x_3874_ = lean_array_push(v_snd_3857_, v___x_3873_);
v_a_3863_ = v___x_3874_;
goto v___jp_3862_;
}
else
{
v_a_3863_ = v_snd_3857_;
goto v___jp_3862_;
}
}
v___jp_3862_:
{
lean_object* v___x_3865_; 
if (v_isShared_3860_ == 0)
{
lean_ctor_set(v___x_3859_, 1, v_a_3863_);
lean_ctor_set(v___x_3859_, 0, v___x_3861_);
v___x_3865_ = v___x_3859_;
goto v_reusejp_3864_;
}
else
{
lean_object* v_reuseFailAlloc_3869_; 
v_reuseFailAlloc_3869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3869_, 0, v___x_3861_);
lean_ctor_set(v_reuseFailAlloc_3869_, 1, v_a_3863_);
v___x_3865_ = v_reuseFailAlloc_3869_;
goto v_reusejp_3864_;
}
v_reusejp_3864_:
{
size_t v___x_3866_; size_t v___x_3867_; 
v___x_3866_ = ((size_t)1ULL);
v___x_3867_ = lean_usize_add(v_i_3852_, v___x_3866_);
v_i_3852_ = v___x_3867_;
v_b_3853_ = v___x_3865_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5___redArg___boxed(lean_object* v_as_3877_, lean_object* v_sz_3878_, lean_object* v_i_3879_, lean_object* v_b_3880_, lean_object* v___y_3881_){
_start:
{
size_t v_sz_boxed_3882_; size_t v_i_boxed_3883_; lean_object* v_res_3884_; 
v_sz_boxed_3882_ = lean_unbox_usize(v_sz_3878_);
lean_dec(v_sz_3878_);
v_i_boxed_3883_ = lean_unbox_usize(v_i_3879_);
lean_dec(v_i_3879_);
v_res_3884_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5___redArg(v_as_3877_, v_sz_boxed_3882_, v_i_boxed_3883_, v_b_3880_);
lean_dec_ref(v_as_3877_);
return v_res_3884_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2(lean_object* v_as_3885_, size_t v_sz_3886_, size_t v_i_3887_, lean_object* v_b_3888_, lean_object* v___y_3889_, lean_object* v___y_3890_, lean_object* v___y_3891_, lean_object* v___y_3892_, lean_object* v___y_3893_, lean_object* v___y_3894_){
_start:
{
uint8_t v___x_3896_; 
v___x_3896_ = lean_usize_dec_lt(v_i_3887_, v_sz_3886_);
if (v___x_3896_ == 0)
{
lean_object* v___x_3897_; 
v___x_3897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3897_, 0, v_b_3888_);
return v___x_3897_;
}
else
{
lean_object* v_snd_3898_; lean_object* v___x_3900_; uint8_t v_isShared_3901_; uint8_t v_isSharedCheck_3916_; 
v_snd_3898_ = lean_ctor_get(v_b_3888_, 1);
v_isSharedCheck_3916_ = !lean_is_exclusive(v_b_3888_);
if (v_isSharedCheck_3916_ == 0)
{
lean_object* v_unused_3917_; 
v_unused_3917_ = lean_ctor_get(v_b_3888_, 0);
lean_dec(v_unused_3917_);
v___x_3900_ = v_b_3888_;
v_isShared_3901_ = v_isSharedCheck_3916_;
goto v_resetjp_3899_;
}
else
{
lean_inc(v_snd_3898_);
lean_dec(v_b_3888_);
v___x_3900_ = lean_box(0);
v_isShared_3901_ = v_isSharedCheck_3916_;
goto v_resetjp_3899_;
}
v_resetjp_3899_:
{
lean_object* v___x_3902_; lean_object* v_a_3904_; lean_object* v_a_3911_; 
v___x_3902_ = lean_box(0);
v_a_3911_ = lean_array_uget_borrowed(v_as_3885_, v_i_3887_);
if (lean_obj_tag(v_a_3911_) == 0)
{
v_a_3904_ = v_snd_3898_;
goto v___jp_3903_;
}
else
{
lean_object* v_val_3912_; uint8_t v___x_3913_; 
v_val_3912_ = lean_ctor_get(v_a_3911_, 0);
v___x_3913_ = l_Lean_LocalDecl_isImplementationDetail(v_val_3912_);
if (v___x_3913_ == 0)
{
lean_object* v___x_3914_; lean_object* v___x_3915_; 
lean_inc(v_val_3912_);
v___x_3914_ = l_Lean_LocalDecl_toExpr(v_val_3912_);
v___x_3915_ = lean_array_push(v_snd_3898_, v___x_3914_);
v_a_3904_ = v___x_3915_;
goto v___jp_3903_;
}
else
{
v_a_3904_ = v_snd_3898_;
goto v___jp_3903_;
}
}
v___jp_3903_:
{
lean_object* v___x_3906_; 
if (v_isShared_3901_ == 0)
{
lean_ctor_set(v___x_3900_, 1, v_a_3904_);
lean_ctor_set(v___x_3900_, 0, v___x_3902_);
v___x_3906_ = v___x_3900_;
goto v_reusejp_3905_;
}
else
{
lean_object* v_reuseFailAlloc_3910_; 
v_reuseFailAlloc_3910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3910_, 0, v___x_3902_);
lean_ctor_set(v_reuseFailAlloc_3910_, 1, v_a_3904_);
v___x_3906_ = v_reuseFailAlloc_3910_;
goto v_reusejp_3905_;
}
v_reusejp_3905_:
{
size_t v___x_3907_; size_t v___x_3908_; lean_object* v___x_3909_; 
v___x_3907_ = ((size_t)1ULL);
v___x_3908_ = lean_usize_add(v_i_3887_, v___x_3907_);
v___x_3909_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5___redArg(v_as_3885_, v_sz_3886_, v___x_3908_, v___x_3906_);
return v___x_3909_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2___boxed(lean_object* v_as_3918_, lean_object* v_sz_3919_, lean_object* v_i_3920_, lean_object* v_b_3921_, lean_object* v___y_3922_, lean_object* v___y_3923_, lean_object* v___y_3924_, lean_object* v___y_3925_, lean_object* v___y_3926_, lean_object* v___y_3927_, lean_object* v___y_3928_){
_start:
{
size_t v_sz_boxed_3929_; size_t v_i_boxed_3930_; lean_object* v_res_3931_; 
v_sz_boxed_3929_ = lean_unbox_usize(v_sz_3919_);
lean_dec(v_sz_3919_);
v_i_boxed_3930_ = lean_unbox_usize(v_i_3920_);
lean_dec(v_i_3920_);
v_res_3931_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2(v_as_3918_, v_sz_boxed_3929_, v_i_boxed_3930_, v_b_3921_, v___y_3922_, v___y_3923_, v___y_3924_, v___y_3925_, v___y_3926_, v___y_3927_);
lean_dec(v___y_3927_);
lean_dec_ref(v___y_3926_);
lean_dec(v___y_3925_);
lean_dec_ref(v___y_3924_);
lean_dec(v___y_3923_);
lean_dec_ref(v___y_3922_);
lean_dec_ref(v_as_3918_);
return v_res_3931_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(lean_object* v_as_3932_, size_t v_sz_3933_, size_t v_i_3934_, lean_object* v_b_3935_){
_start:
{
uint8_t v___x_3937_; 
v___x_3937_ = lean_usize_dec_lt(v_i_3934_, v_sz_3933_);
if (v___x_3937_ == 0)
{
lean_object* v___x_3938_; 
v___x_3938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3938_, 0, v_b_3935_);
return v___x_3938_;
}
else
{
lean_object* v_snd_3939_; lean_object* v___x_3941_; uint8_t v_isShared_3942_; uint8_t v_isSharedCheck_3957_; 
v_snd_3939_ = lean_ctor_get(v_b_3935_, 1);
v_isSharedCheck_3957_ = !lean_is_exclusive(v_b_3935_);
if (v_isSharedCheck_3957_ == 0)
{
lean_object* v_unused_3958_; 
v_unused_3958_ = lean_ctor_get(v_b_3935_, 0);
lean_dec(v_unused_3958_);
v___x_3941_ = v_b_3935_;
v_isShared_3942_ = v_isSharedCheck_3957_;
goto v_resetjp_3940_;
}
else
{
lean_inc(v_snd_3939_);
lean_dec(v_b_3935_);
v___x_3941_ = lean_box(0);
v_isShared_3942_ = v_isSharedCheck_3957_;
goto v_resetjp_3940_;
}
v_resetjp_3940_:
{
lean_object* v___x_3943_; lean_object* v_a_3945_; lean_object* v_a_3952_; 
v___x_3943_ = lean_box(0);
v_a_3952_ = lean_array_uget_borrowed(v_as_3932_, v_i_3934_);
if (lean_obj_tag(v_a_3952_) == 0)
{
v_a_3945_ = v_snd_3939_;
goto v___jp_3944_;
}
else
{
lean_object* v_val_3953_; uint8_t v___x_3954_; 
v_val_3953_ = lean_ctor_get(v_a_3952_, 0);
v___x_3954_ = l_Lean_LocalDecl_isImplementationDetail(v_val_3953_);
if (v___x_3954_ == 0)
{
lean_object* v___x_3955_; lean_object* v___x_3956_; 
lean_inc(v_val_3953_);
v___x_3955_ = l_Lean_LocalDecl_toExpr(v_val_3953_);
v___x_3956_ = lean_array_push(v_snd_3939_, v___x_3955_);
v_a_3945_ = v___x_3956_;
goto v___jp_3944_;
}
else
{
v_a_3945_ = v_snd_3939_;
goto v___jp_3944_;
}
}
v___jp_3944_:
{
lean_object* v___x_3947_; 
if (v_isShared_3942_ == 0)
{
lean_ctor_set(v___x_3941_, 1, v_a_3945_);
lean_ctor_set(v___x_3941_, 0, v___x_3943_);
v___x_3947_ = v___x_3941_;
goto v_reusejp_3946_;
}
else
{
lean_object* v_reuseFailAlloc_3951_; 
v_reuseFailAlloc_3951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3951_, 0, v___x_3943_);
lean_ctor_set(v_reuseFailAlloc_3951_, 1, v_a_3945_);
v___x_3947_ = v_reuseFailAlloc_3951_;
goto v_reusejp_3946_;
}
v_reusejp_3946_:
{
size_t v___x_3948_; size_t v___x_3949_; 
v___x_3948_ = ((size_t)1ULL);
v___x_3949_ = lean_usize_add(v_i_3934_, v___x_3948_);
v_i_3934_ = v___x_3949_;
v_b_3935_ = v___x_3947_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___boxed(lean_object* v_as_3959_, lean_object* v_sz_3960_, lean_object* v_i_3961_, lean_object* v_b_3962_, lean_object* v___y_3963_){
_start:
{
size_t v_sz_boxed_3964_; size_t v_i_boxed_3965_; lean_object* v_res_3966_; 
v_sz_boxed_3964_ = lean_unbox_usize(v_sz_3960_);
lean_dec(v_sz_3960_);
v_i_boxed_3965_ = lean_unbox_usize(v_i_3961_);
lean_dec(v_i_3961_);
v_res_3966_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(v_as_3959_, v_sz_boxed_3964_, v_i_boxed_3965_, v_b_3962_);
lean_dec_ref(v_as_3959_);
return v_res_3966_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3(lean_object* v_as_3967_, size_t v_sz_3968_, size_t v_i_3969_, lean_object* v_b_3970_, lean_object* v___y_3971_, lean_object* v___y_3972_, lean_object* v___y_3973_, lean_object* v___y_3974_, lean_object* v___y_3975_, lean_object* v___y_3976_){
_start:
{
uint8_t v___x_3978_; 
v___x_3978_ = lean_usize_dec_lt(v_i_3969_, v_sz_3968_);
if (v___x_3978_ == 0)
{
lean_object* v___x_3979_; 
v___x_3979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3979_, 0, v_b_3970_);
return v___x_3979_;
}
else
{
lean_object* v_snd_3980_; lean_object* v___x_3982_; uint8_t v_isShared_3983_; uint8_t v_isSharedCheck_3998_; 
v_snd_3980_ = lean_ctor_get(v_b_3970_, 1);
v_isSharedCheck_3998_ = !lean_is_exclusive(v_b_3970_);
if (v_isSharedCheck_3998_ == 0)
{
lean_object* v_unused_3999_; 
v_unused_3999_ = lean_ctor_get(v_b_3970_, 0);
lean_dec(v_unused_3999_);
v___x_3982_ = v_b_3970_;
v_isShared_3983_ = v_isSharedCheck_3998_;
goto v_resetjp_3981_;
}
else
{
lean_inc(v_snd_3980_);
lean_dec(v_b_3970_);
v___x_3982_ = lean_box(0);
v_isShared_3983_ = v_isSharedCheck_3998_;
goto v_resetjp_3981_;
}
v_resetjp_3981_:
{
lean_object* v___x_3984_; lean_object* v_a_3986_; lean_object* v_a_3993_; 
v___x_3984_ = lean_box(0);
v_a_3993_ = lean_array_uget_borrowed(v_as_3967_, v_i_3969_);
if (lean_obj_tag(v_a_3993_) == 0)
{
v_a_3986_ = v_snd_3980_;
goto v___jp_3985_;
}
else
{
lean_object* v_val_3994_; uint8_t v___x_3995_; 
v_val_3994_ = lean_ctor_get(v_a_3993_, 0);
v___x_3995_ = l_Lean_LocalDecl_isImplementationDetail(v_val_3994_);
if (v___x_3995_ == 0)
{
lean_object* v___x_3996_; lean_object* v___x_3997_; 
lean_inc(v_val_3994_);
v___x_3996_ = l_Lean_LocalDecl_toExpr(v_val_3994_);
v___x_3997_ = lean_array_push(v_snd_3980_, v___x_3996_);
v_a_3986_ = v___x_3997_;
goto v___jp_3985_;
}
else
{
v_a_3986_ = v_snd_3980_;
goto v___jp_3985_;
}
}
v___jp_3985_:
{
lean_object* v___x_3988_; 
if (v_isShared_3983_ == 0)
{
lean_ctor_set(v___x_3982_, 1, v_a_3986_);
lean_ctor_set(v___x_3982_, 0, v___x_3984_);
v___x_3988_ = v___x_3982_;
goto v_reusejp_3987_;
}
else
{
lean_object* v_reuseFailAlloc_3992_; 
v_reuseFailAlloc_3992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3992_, 0, v___x_3984_);
lean_ctor_set(v_reuseFailAlloc_3992_, 1, v_a_3986_);
v___x_3988_ = v_reuseFailAlloc_3992_;
goto v_reusejp_3987_;
}
v_reusejp_3987_:
{
size_t v___x_3989_; size_t v___x_3990_; lean_object* v___x_3991_; 
v___x_3989_ = ((size_t)1ULL);
v___x_3990_ = lean_usize_add(v_i_3969_, v___x_3989_);
v___x_3991_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(v_as_3967_, v_sz_3968_, v___x_3990_, v___x_3988_);
return v___x_3991_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_as_4000_, lean_object* v_sz_4001_, lean_object* v_i_4002_, lean_object* v_b_4003_, lean_object* v___y_4004_, lean_object* v___y_4005_, lean_object* v___y_4006_, lean_object* v___y_4007_, lean_object* v___y_4008_, lean_object* v___y_4009_, lean_object* v___y_4010_){
_start:
{
size_t v_sz_boxed_4011_; size_t v_i_boxed_4012_; lean_object* v_res_4013_; 
v_sz_boxed_4011_ = lean_unbox_usize(v_sz_4001_);
lean_dec(v_sz_4001_);
v_i_boxed_4012_ = lean_unbox_usize(v_i_4002_);
lean_dec(v_i_4002_);
v_res_4013_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3(v_as_4000_, v_sz_boxed_4011_, v_i_boxed_4012_, v_b_4003_, v___y_4004_, v___y_4005_, v___y_4006_, v___y_4007_, v___y_4008_, v___y_4009_);
lean_dec(v___y_4009_);
lean_dec_ref(v___y_4008_);
lean_dec(v___y_4007_);
lean_dec_ref(v___y_4006_);
lean_dec(v___y_4005_);
lean_dec_ref(v___y_4004_);
lean_dec_ref(v_as_4000_);
return v_res_4013_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1(lean_object* v_init_4014_, lean_object* v_n_4015_, lean_object* v_b_4016_, lean_object* v___y_4017_, lean_object* v___y_4018_, lean_object* v___y_4019_, lean_object* v___y_4020_, lean_object* v___y_4021_, lean_object* v___y_4022_){
_start:
{
if (lean_obj_tag(v_n_4015_) == 0)
{
lean_object* v_cs_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; size_t v_sz_4027_; size_t v___x_4028_; lean_object* v___x_4029_; 
v_cs_4024_ = lean_ctor_get(v_n_4015_, 0);
v___x_4025_ = lean_box(0);
v___x_4026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4026_, 0, v___x_4025_);
lean_ctor_set(v___x_4026_, 1, v_b_4016_);
v_sz_4027_ = lean_array_size(v_cs_4024_);
v___x_4028_ = ((size_t)0ULL);
v___x_4029_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__2(v_init_4014_, v_cs_4024_, v_sz_4027_, v___x_4028_, v___x_4026_, v___y_4017_, v___y_4018_, v___y_4019_, v___y_4020_, v___y_4021_, v___y_4022_);
if (lean_obj_tag(v___x_4029_) == 0)
{
lean_object* v_a_4030_; lean_object* v___x_4032_; uint8_t v_isShared_4033_; uint8_t v_isSharedCheck_4044_; 
v_a_4030_ = lean_ctor_get(v___x_4029_, 0);
v_isSharedCheck_4044_ = !lean_is_exclusive(v___x_4029_);
if (v_isSharedCheck_4044_ == 0)
{
v___x_4032_ = v___x_4029_;
v_isShared_4033_ = v_isSharedCheck_4044_;
goto v_resetjp_4031_;
}
else
{
lean_inc(v_a_4030_);
lean_dec(v___x_4029_);
v___x_4032_ = lean_box(0);
v_isShared_4033_ = v_isSharedCheck_4044_;
goto v_resetjp_4031_;
}
v_resetjp_4031_:
{
lean_object* v_fst_4034_; 
v_fst_4034_ = lean_ctor_get(v_a_4030_, 0);
if (lean_obj_tag(v_fst_4034_) == 0)
{
lean_object* v_snd_4035_; lean_object* v___x_4036_; lean_object* v___x_4038_; 
v_snd_4035_ = lean_ctor_get(v_a_4030_, 1);
lean_inc(v_snd_4035_);
lean_dec(v_a_4030_);
v___x_4036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4036_, 0, v_snd_4035_);
if (v_isShared_4033_ == 0)
{
lean_ctor_set(v___x_4032_, 0, v___x_4036_);
v___x_4038_ = v___x_4032_;
goto v_reusejp_4037_;
}
else
{
lean_object* v_reuseFailAlloc_4039_; 
v_reuseFailAlloc_4039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4039_, 0, v___x_4036_);
v___x_4038_ = v_reuseFailAlloc_4039_;
goto v_reusejp_4037_;
}
v_reusejp_4037_:
{
return v___x_4038_;
}
}
else
{
lean_object* v_val_4040_; lean_object* v___x_4042_; 
lean_inc_ref(v_fst_4034_);
lean_dec(v_a_4030_);
v_val_4040_ = lean_ctor_get(v_fst_4034_, 0);
lean_inc(v_val_4040_);
lean_dec_ref_known(v_fst_4034_, 1);
if (v_isShared_4033_ == 0)
{
lean_ctor_set(v___x_4032_, 0, v_val_4040_);
v___x_4042_ = v___x_4032_;
goto v_reusejp_4041_;
}
else
{
lean_object* v_reuseFailAlloc_4043_; 
v_reuseFailAlloc_4043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4043_, 0, v_val_4040_);
v___x_4042_ = v_reuseFailAlloc_4043_;
goto v_reusejp_4041_;
}
v_reusejp_4041_:
{
return v___x_4042_;
}
}
}
}
else
{
lean_object* v_a_4045_; lean_object* v___x_4047_; uint8_t v_isShared_4048_; uint8_t v_isSharedCheck_4052_; 
v_a_4045_ = lean_ctor_get(v___x_4029_, 0);
v_isSharedCheck_4052_ = !lean_is_exclusive(v___x_4029_);
if (v_isSharedCheck_4052_ == 0)
{
v___x_4047_ = v___x_4029_;
v_isShared_4048_ = v_isSharedCheck_4052_;
goto v_resetjp_4046_;
}
else
{
lean_inc(v_a_4045_);
lean_dec(v___x_4029_);
v___x_4047_ = lean_box(0);
v_isShared_4048_ = v_isSharedCheck_4052_;
goto v_resetjp_4046_;
}
v_resetjp_4046_:
{
lean_object* v___x_4050_; 
if (v_isShared_4048_ == 0)
{
v___x_4050_ = v___x_4047_;
goto v_reusejp_4049_;
}
else
{
lean_object* v_reuseFailAlloc_4051_; 
v_reuseFailAlloc_4051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4051_, 0, v_a_4045_);
v___x_4050_ = v_reuseFailAlloc_4051_;
goto v_reusejp_4049_;
}
v_reusejp_4049_:
{
return v___x_4050_;
}
}
}
}
else
{
lean_object* v_vs_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; size_t v_sz_4056_; size_t v___x_4057_; lean_object* v___x_4058_; 
v_vs_4053_ = lean_ctor_get(v_n_4015_, 0);
v___x_4054_ = lean_box(0);
v___x_4055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4055_, 0, v___x_4054_);
lean_ctor_set(v___x_4055_, 1, v_b_4016_);
v_sz_4056_ = lean_array_size(v_vs_4053_);
v___x_4057_ = ((size_t)0ULL);
v___x_4058_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3(v_vs_4053_, v_sz_4056_, v___x_4057_, v___x_4055_, v___y_4017_, v___y_4018_, v___y_4019_, v___y_4020_, v___y_4021_, v___y_4022_);
if (lean_obj_tag(v___x_4058_) == 0)
{
lean_object* v_a_4059_; lean_object* v___x_4061_; uint8_t v_isShared_4062_; uint8_t v_isSharedCheck_4073_; 
v_a_4059_ = lean_ctor_get(v___x_4058_, 0);
v_isSharedCheck_4073_ = !lean_is_exclusive(v___x_4058_);
if (v_isSharedCheck_4073_ == 0)
{
v___x_4061_ = v___x_4058_;
v_isShared_4062_ = v_isSharedCheck_4073_;
goto v_resetjp_4060_;
}
else
{
lean_inc(v_a_4059_);
lean_dec(v___x_4058_);
v___x_4061_ = lean_box(0);
v_isShared_4062_ = v_isSharedCheck_4073_;
goto v_resetjp_4060_;
}
v_resetjp_4060_:
{
lean_object* v_fst_4063_; 
v_fst_4063_ = lean_ctor_get(v_a_4059_, 0);
if (lean_obj_tag(v_fst_4063_) == 0)
{
lean_object* v_snd_4064_; lean_object* v___x_4065_; lean_object* v___x_4067_; 
v_snd_4064_ = lean_ctor_get(v_a_4059_, 1);
lean_inc(v_snd_4064_);
lean_dec(v_a_4059_);
v___x_4065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4065_, 0, v_snd_4064_);
if (v_isShared_4062_ == 0)
{
lean_ctor_set(v___x_4061_, 0, v___x_4065_);
v___x_4067_ = v___x_4061_;
goto v_reusejp_4066_;
}
else
{
lean_object* v_reuseFailAlloc_4068_; 
v_reuseFailAlloc_4068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4068_, 0, v___x_4065_);
v___x_4067_ = v_reuseFailAlloc_4068_;
goto v_reusejp_4066_;
}
v_reusejp_4066_:
{
return v___x_4067_;
}
}
else
{
lean_object* v_val_4069_; lean_object* v___x_4071_; 
lean_inc_ref(v_fst_4063_);
lean_dec(v_a_4059_);
v_val_4069_ = lean_ctor_get(v_fst_4063_, 0);
lean_inc(v_val_4069_);
lean_dec_ref_known(v_fst_4063_, 1);
if (v_isShared_4062_ == 0)
{
lean_ctor_set(v___x_4061_, 0, v_val_4069_);
v___x_4071_ = v___x_4061_;
goto v_reusejp_4070_;
}
else
{
lean_object* v_reuseFailAlloc_4072_; 
v_reuseFailAlloc_4072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4072_, 0, v_val_4069_);
v___x_4071_ = v_reuseFailAlloc_4072_;
goto v_reusejp_4070_;
}
v_reusejp_4070_:
{
return v___x_4071_;
}
}
}
}
else
{
lean_object* v_a_4074_; lean_object* v___x_4076_; uint8_t v_isShared_4077_; uint8_t v_isSharedCheck_4081_; 
v_a_4074_ = lean_ctor_get(v___x_4058_, 0);
v_isSharedCheck_4081_ = !lean_is_exclusive(v___x_4058_);
if (v_isSharedCheck_4081_ == 0)
{
v___x_4076_ = v___x_4058_;
v_isShared_4077_ = v_isSharedCheck_4081_;
goto v_resetjp_4075_;
}
else
{
lean_inc(v_a_4074_);
lean_dec(v___x_4058_);
v___x_4076_ = lean_box(0);
v_isShared_4077_ = v_isSharedCheck_4081_;
goto v_resetjp_4075_;
}
v_resetjp_4075_:
{
lean_object* v___x_4079_; 
if (v_isShared_4077_ == 0)
{
v___x_4079_ = v___x_4076_;
goto v_reusejp_4078_;
}
else
{
lean_object* v_reuseFailAlloc_4080_; 
v_reuseFailAlloc_4080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4080_, 0, v_a_4074_);
v___x_4079_ = v_reuseFailAlloc_4080_;
goto v_reusejp_4078_;
}
v_reusejp_4078_:
{
return v___x_4079_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__2(lean_object* v_init_4082_, lean_object* v_as_4083_, size_t v_sz_4084_, size_t v_i_4085_, lean_object* v_b_4086_, lean_object* v___y_4087_, lean_object* v___y_4088_, lean_object* v___y_4089_, lean_object* v___y_4090_, lean_object* v___y_4091_, lean_object* v___y_4092_){
_start:
{
uint8_t v___x_4094_; 
v___x_4094_ = lean_usize_dec_lt(v_i_4085_, v_sz_4084_);
if (v___x_4094_ == 0)
{
lean_object* v___x_4095_; 
v___x_4095_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4095_, 0, v_b_4086_);
return v___x_4095_;
}
else
{
lean_object* v_snd_4096_; lean_object* v___x_4098_; uint8_t v_isShared_4099_; uint8_t v_isSharedCheck_4130_; 
v_snd_4096_ = lean_ctor_get(v_b_4086_, 1);
v_isSharedCheck_4130_ = !lean_is_exclusive(v_b_4086_);
if (v_isSharedCheck_4130_ == 0)
{
lean_object* v_unused_4131_; 
v_unused_4131_ = lean_ctor_get(v_b_4086_, 0);
lean_dec(v_unused_4131_);
v___x_4098_ = v_b_4086_;
v_isShared_4099_ = v_isSharedCheck_4130_;
goto v_resetjp_4097_;
}
else
{
lean_inc(v_snd_4096_);
lean_dec(v_b_4086_);
v___x_4098_ = lean_box(0);
v_isShared_4099_ = v_isSharedCheck_4130_;
goto v_resetjp_4097_;
}
v_resetjp_4097_:
{
lean_object* v___x_4100_; lean_object* v_a_4101_; lean_object* v___x_4102_; 
v___x_4100_ = lean_box(0);
v_a_4101_ = lean_array_uget_borrowed(v_as_4083_, v_i_4085_);
lean_inc(v_snd_4096_);
v___x_4102_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1(v_init_4082_, v_a_4101_, v_snd_4096_, v___y_4087_, v___y_4088_, v___y_4089_, v___y_4090_, v___y_4091_, v___y_4092_);
if (lean_obj_tag(v___x_4102_) == 0)
{
lean_object* v_a_4103_; lean_object* v___x_4105_; uint8_t v_isShared_4106_; uint8_t v_isSharedCheck_4121_; 
v_a_4103_ = lean_ctor_get(v___x_4102_, 0);
v_isSharedCheck_4121_ = !lean_is_exclusive(v___x_4102_);
if (v_isSharedCheck_4121_ == 0)
{
v___x_4105_ = v___x_4102_;
v_isShared_4106_ = v_isSharedCheck_4121_;
goto v_resetjp_4104_;
}
else
{
lean_inc(v_a_4103_);
lean_dec(v___x_4102_);
v___x_4105_ = lean_box(0);
v_isShared_4106_ = v_isSharedCheck_4121_;
goto v_resetjp_4104_;
}
v_resetjp_4104_:
{
if (lean_obj_tag(v_a_4103_) == 0)
{
lean_object* v___x_4107_; lean_object* v___x_4109_; 
v___x_4107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4107_, 0, v_a_4103_);
if (v_isShared_4099_ == 0)
{
lean_ctor_set(v___x_4098_, 0, v___x_4107_);
v___x_4109_ = v___x_4098_;
goto v_reusejp_4108_;
}
else
{
lean_object* v_reuseFailAlloc_4113_; 
v_reuseFailAlloc_4113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4113_, 0, v___x_4107_);
lean_ctor_set(v_reuseFailAlloc_4113_, 1, v_snd_4096_);
v___x_4109_ = v_reuseFailAlloc_4113_;
goto v_reusejp_4108_;
}
v_reusejp_4108_:
{
lean_object* v___x_4111_; 
if (v_isShared_4106_ == 0)
{
lean_ctor_set(v___x_4105_, 0, v___x_4109_);
v___x_4111_ = v___x_4105_;
goto v_reusejp_4110_;
}
else
{
lean_object* v_reuseFailAlloc_4112_; 
v_reuseFailAlloc_4112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4112_, 0, v___x_4109_);
v___x_4111_ = v_reuseFailAlloc_4112_;
goto v_reusejp_4110_;
}
v_reusejp_4110_:
{
return v___x_4111_;
}
}
}
else
{
lean_object* v_a_4114_; lean_object* v___x_4116_; 
lean_del_object(v___x_4105_);
lean_dec(v_snd_4096_);
v_a_4114_ = lean_ctor_get(v_a_4103_, 0);
lean_inc(v_a_4114_);
lean_dec_ref_known(v_a_4103_, 1);
if (v_isShared_4099_ == 0)
{
lean_ctor_set(v___x_4098_, 1, v_a_4114_);
lean_ctor_set(v___x_4098_, 0, v___x_4100_);
v___x_4116_ = v___x_4098_;
goto v_reusejp_4115_;
}
else
{
lean_object* v_reuseFailAlloc_4120_; 
v_reuseFailAlloc_4120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4120_, 0, v___x_4100_);
lean_ctor_set(v_reuseFailAlloc_4120_, 1, v_a_4114_);
v___x_4116_ = v_reuseFailAlloc_4120_;
goto v_reusejp_4115_;
}
v_reusejp_4115_:
{
size_t v___x_4117_; size_t v___x_4118_; 
v___x_4117_ = ((size_t)1ULL);
v___x_4118_ = lean_usize_add(v_i_4085_, v___x_4117_);
v_i_4085_ = v___x_4118_;
v_b_4086_ = v___x_4116_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_4122_; lean_object* v___x_4124_; uint8_t v_isShared_4125_; uint8_t v_isSharedCheck_4129_; 
lean_del_object(v___x_4098_);
lean_dec(v_snd_4096_);
v_a_4122_ = lean_ctor_get(v___x_4102_, 0);
v_isSharedCheck_4129_ = !lean_is_exclusive(v___x_4102_);
if (v_isSharedCheck_4129_ == 0)
{
v___x_4124_ = v___x_4102_;
v_isShared_4125_ = v_isSharedCheck_4129_;
goto v_resetjp_4123_;
}
else
{
lean_inc(v_a_4122_);
lean_dec(v___x_4102_);
v___x_4124_ = lean_box(0);
v_isShared_4125_ = v_isSharedCheck_4129_;
goto v_resetjp_4123_;
}
v_resetjp_4123_:
{
lean_object* v___x_4127_; 
if (v_isShared_4125_ == 0)
{
v___x_4127_ = v___x_4124_;
goto v_reusejp_4126_;
}
else
{
lean_object* v_reuseFailAlloc_4128_; 
v_reuseFailAlloc_4128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4128_, 0, v_a_4122_);
v___x_4127_ = v_reuseFailAlloc_4128_;
goto v_reusejp_4126_;
}
v_reusejp_4126_:
{
return v___x_4127_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_init_4132_, lean_object* v_as_4133_, lean_object* v_sz_4134_, lean_object* v_i_4135_, lean_object* v_b_4136_, lean_object* v___y_4137_, lean_object* v___y_4138_, lean_object* v___y_4139_, lean_object* v___y_4140_, lean_object* v___y_4141_, lean_object* v___y_4142_, lean_object* v___y_4143_){
_start:
{
size_t v_sz_boxed_4144_; size_t v_i_boxed_4145_; lean_object* v_res_4146_; 
v_sz_boxed_4144_ = lean_unbox_usize(v_sz_4134_);
lean_dec(v_sz_4134_);
v_i_boxed_4145_ = lean_unbox_usize(v_i_4135_);
lean_dec(v_i_4135_);
v_res_4146_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__2(v_init_4132_, v_as_4133_, v_sz_boxed_4144_, v_i_boxed_4145_, v_b_4136_, v___y_4137_, v___y_4138_, v___y_4139_, v___y_4140_, v___y_4141_, v___y_4142_);
lean_dec(v___y_4142_);
lean_dec_ref(v___y_4141_);
lean_dec(v___y_4140_);
lean_dec_ref(v___y_4139_);
lean_dec(v___y_4138_);
lean_dec_ref(v___y_4137_);
lean_dec_ref(v_as_4133_);
lean_dec_ref(v_init_4132_);
return v_res_4146_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1___boxed(lean_object* v_init_4147_, lean_object* v_n_4148_, lean_object* v_b_4149_, lean_object* v___y_4150_, lean_object* v___y_4151_, lean_object* v___y_4152_, lean_object* v___y_4153_, lean_object* v___y_4154_, lean_object* v___y_4155_, lean_object* v___y_4156_){
_start:
{
lean_object* v_res_4157_; 
v_res_4157_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1(v_init_4147_, v_n_4148_, v_b_4149_, v___y_4150_, v___y_4151_, v___y_4152_, v___y_4153_, v___y_4154_, v___y_4155_);
lean_dec(v___y_4155_);
lean_dec_ref(v___y_4154_);
lean_dec(v___y_4153_);
lean_dec_ref(v___y_4152_);
lean_dec(v___y_4151_);
lean_dec_ref(v___y_4150_);
lean_dec_ref(v_n_4148_);
lean_dec_ref(v_init_4147_);
return v_res_4157_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0(lean_object* v_t_4158_, lean_object* v_init_4159_, lean_object* v___y_4160_, lean_object* v___y_4161_, lean_object* v___y_4162_, lean_object* v___y_4163_, lean_object* v___y_4164_, lean_object* v___y_4165_){
_start:
{
lean_object* v_root_4167_; lean_object* v_tail_4168_; lean_object* v___x_4169_; 
v_root_4167_ = lean_ctor_get(v_t_4158_, 0);
v_tail_4168_ = lean_ctor_get(v_t_4158_, 1);
lean_inc_ref(v_init_4159_);
v___x_4169_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1(v_init_4159_, v_root_4167_, v_init_4159_, v___y_4160_, v___y_4161_, v___y_4162_, v___y_4163_, v___y_4164_, v___y_4165_);
lean_dec_ref(v_init_4159_);
if (lean_obj_tag(v___x_4169_) == 0)
{
lean_object* v_a_4170_; lean_object* v___x_4172_; uint8_t v_isShared_4173_; uint8_t v_isSharedCheck_4206_; 
v_a_4170_ = lean_ctor_get(v___x_4169_, 0);
v_isSharedCheck_4206_ = !lean_is_exclusive(v___x_4169_);
if (v_isSharedCheck_4206_ == 0)
{
v___x_4172_ = v___x_4169_;
v_isShared_4173_ = v_isSharedCheck_4206_;
goto v_resetjp_4171_;
}
else
{
lean_inc(v_a_4170_);
lean_dec(v___x_4169_);
v___x_4172_ = lean_box(0);
v_isShared_4173_ = v_isSharedCheck_4206_;
goto v_resetjp_4171_;
}
v_resetjp_4171_:
{
if (lean_obj_tag(v_a_4170_) == 0)
{
lean_object* v_a_4174_; lean_object* v___x_4176_; 
v_a_4174_ = lean_ctor_get(v_a_4170_, 0);
lean_inc(v_a_4174_);
lean_dec_ref_known(v_a_4170_, 1);
if (v_isShared_4173_ == 0)
{
lean_ctor_set(v___x_4172_, 0, v_a_4174_);
v___x_4176_ = v___x_4172_;
goto v_reusejp_4175_;
}
else
{
lean_object* v_reuseFailAlloc_4177_; 
v_reuseFailAlloc_4177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4177_, 0, v_a_4174_);
v___x_4176_ = v_reuseFailAlloc_4177_;
goto v_reusejp_4175_;
}
v_reusejp_4175_:
{
return v___x_4176_;
}
}
else
{
lean_object* v_a_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; size_t v_sz_4181_; size_t v___x_4182_; lean_object* v___x_4183_; 
lean_del_object(v___x_4172_);
v_a_4178_ = lean_ctor_get(v_a_4170_, 0);
lean_inc(v_a_4178_);
lean_dec_ref_known(v_a_4170_, 1);
v___x_4179_ = lean_box(0);
v___x_4180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4180_, 0, v___x_4179_);
lean_ctor_set(v___x_4180_, 1, v_a_4178_);
v_sz_4181_ = lean_array_size(v_tail_4168_);
v___x_4182_ = ((size_t)0ULL);
v___x_4183_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2(v_tail_4168_, v_sz_4181_, v___x_4182_, v___x_4180_, v___y_4160_, v___y_4161_, v___y_4162_, v___y_4163_, v___y_4164_, v___y_4165_);
if (lean_obj_tag(v___x_4183_) == 0)
{
lean_object* v_a_4184_; lean_object* v___x_4186_; uint8_t v_isShared_4187_; uint8_t v_isSharedCheck_4197_; 
v_a_4184_ = lean_ctor_get(v___x_4183_, 0);
v_isSharedCheck_4197_ = !lean_is_exclusive(v___x_4183_);
if (v_isSharedCheck_4197_ == 0)
{
v___x_4186_ = v___x_4183_;
v_isShared_4187_ = v_isSharedCheck_4197_;
goto v_resetjp_4185_;
}
else
{
lean_inc(v_a_4184_);
lean_dec(v___x_4183_);
v___x_4186_ = lean_box(0);
v_isShared_4187_ = v_isSharedCheck_4197_;
goto v_resetjp_4185_;
}
v_resetjp_4185_:
{
lean_object* v_fst_4188_; 
v_fst_4188_ = lean_ctor_get(v_a_4184_, 0);
if (lean_obj_tag(v_fst_4188_) == 0)
{
lean_object* v_snd_4189_; lean_object* v___x_4191_; 
v_snd_4189_ = lean_ctor_get(v_a_4184_, 1);
lean_inc(v_snd_4189_);
lean_dec(v_a_4184_);
if (v_isShared_4187_ == 0)
{
lean_ctor_set(v___x_4186_, 0, v_snd_4189_);
v___x_4191_ = v___x_4186_;
goto v_reusejp_4190_;
}
else
{
lean_object* v_reuseFailAlloc_4192_; 
v_reuseFailAlloc_4192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4192_, 0, v_snd_4189_);
v___x_4191_ = v_reuseFailAlloc_4192_;
goto v_reusejp_4190_;
}
v_reusejp_4190_:
{
return v___x_4191_;
}
}
else
{
lean_object* v_val_4193_; lean_object* v___x_4195_; 
lean_inc_ref(v_fst_4188_);
lean_dec(v_a_4184_);
v_val_4193_ = lean_ctor_get(v_fst_4188_, 0);
lean_inc(v_val_4193_);
lean_dec_ref_known(v_fst_4188_, 1);
if (v_isShared_4187_ == 0)
{
lean_ctor_set(v___x_4186_, 0, v_val_4193_);
v___x_4195_ = v___x_4186_;
goto v_reusejp_4194_;
}
else
{
lean_object* v_reuseFailAlloc_4196_; 
v_reuseFailAlloc_4196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4196_, 0, v_val_4193_);
v___x_4195_ = v_reuseFailAlloc_4196_;
goto v_reusejp_4194_;
}
v_reusejp_4194_:
{
return v___x_4195_;
}
}
}
}
else
{
lean_object* v_a_4198_; lean_object* v___x_4200_; uint8_t v_isShared_4201_; uint8_t v_isSharedCheck_4205_; 
v_a_4198_ = lean_ctor_get(v___x_4183_, 0);
v_isSharedCheck_4205_ = !lean_is_exclusive(v___x_4183_);
if (v_isSharedCheck_4205_ == 0)
{
v___x_4200_ = v___x_4183_;
v_isShared_4201_ = v_isSharedCheck_4205_;
goto v_resetjp_4199_;
}
else
{
lean_inc(v_a_4198_);
lean_dec(v___x_4183_);
v___x_4200_ = lean_box(0);
v_isShared_4201_ = v_isSharedCheck_4205_;
goto v_resetjp_4199_;
}
v_resetjp_4199_:
{
lean_object* v___x_4203_; 
if (v_isShared_4201_ == 0)
{
v___x_4203_ = v___x_4200_;
goto v_reusejp_4202_;
}
else
{
lean_object* v_reuseFailAlloc_4204_; 
v_reuseFailAlloc_4204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4204_, 0, v_a_4198_);
v___x_4203_ = v_reuseFailAlloc_4204_;
goto v_reusejp_4202_;
}
v_reusejp_4202_:
{
return v___x_4203_;
}
}
}
}
}
}
else
{
lean_object* v_a_4207_; lean_object* v___x_4209_; uint8_t v_isShared_4210_; uint8_t v_isSharedCheck_4214_; 
v_a_4207_ = lean_ctor_get(v___x_4169_, 0);
v_isSharedCheck_4214_ = !lean_is_exclusive(v___x_4169_);
if (v_isSharedCheck_4214_ == 0)
{
v___x_4209_ = v___x_4169_;
v_isShared_4210_ = v_isSharedCheck_4214_;
goto v_resetjp_4208_;
}
else
{
lean_inc(v_a_4207_);
lean_dec(v___x_4169_);
v___x_4209_ = lean_box(0);
v_isShared_4210_ = v_isSharedCheck_4214_;
goto v_resetjp_4208_;
}
v_resetjp_4208_:
{
lean_object* v___x_4212_; 
if (v_isShared_4210_ == 0)
{
v___x_4212_ = v___x_4209_;
goto v_reusejp_4211_;
}
else
{
lean_object* v_reuseFailAlloc_4213_; 
v_reuseFailAlloc_4213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4213_, 0, v_a_4207_);
v___x_4212_ = v_reuseFailAlloc_4213_;
goto v_reusejp_4211_;
}
v_reusejp_4211_:
{
return v___x_4212_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0___boxed(lean_object* v_t_4215_, lean_object* v_init_4216_, lean_object* v___y_4217_, lean_object* v___y_4218_, lean_object* v___y_4219_, lean_object* v___y_4220_, lean_object* v___y_4221_, lean_object* v___y_4222_, lean_object* v___y_4223_){
_start:
{
lean_object* v_res_4224_; 
v_res_4224_ = l_Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0(v_t_4215_, v_init_4216_, v___y_4217_, v___y_4218_, v___y_4219_, v___y_4220_, v___y_4221_, v___y_4222_);
lean_dec(v___y_4222_);
lean_dec_ref(v___y_4221_);
lean_dec(v___y_4220_);
lean_dec_ref(v___y_4219_);
lean_dec(v___y_4218_);
lean_dec_ref(v___y_4217_);
lean_dec_ref(v_t_4215_);
return v_res_4224_;
}
}
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0(lean_object* v___y_4227_, lean_object* v___y_4228_, lean_object* v___y_4229_, lean_object* v___y_4230_, lean_object* v___y_4231_, lean_object* v___y_4232_){
_start:
{
lean_object* v_lctx_4234_; lean_object* v_decls_4235_; lean_object* v_hs_4236_; lean_object* v___x_4237_; 
v_lctx_4234_ = lean_ctor_get(v___y_4229_, 2);
v_decls_4235_ = lean_ctor_get(v_lctx_4234_, 1);
v_hs_4236_ = ((lean_object*)(l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0___closed__0));
v___x_4237_ = l_Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0(v_decls_4235_, v_hs_4236_, v___y_4227_, v___y_4228_, v___y_4229_, v___y_4230_, v___y_4231_, v___y_4232_);
return v___x_4237_;
}
}
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0___boxed(lean_object* v___y_4238_, lean_object* v___y_4239_, lean_object* v___y_4240_, lean_object* v___y_4241_, lean_object* v___y_4242_, lean_object* v___y_4243_, lean_object* v___y_4244_){
_start:
{
lean_object* v_res_4245_; 
v_res_4245_ = l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0(v___y_4238_, v___y_4239_, v___y_4240_, v___y_4241_, v___y_4242_, v___y_4243_);
lean_dec(v___y_4243_);
lean_dec_ref(v___y_4242_);
lean_dec(v___y_4241_);
lean_dec_ref(v___y_4240_);
lean_dec(v___y_4239_);
lean_dec_ref(v___y_4238_);
return v_res_4245_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_applyRules___lam__0(uint8_t v_only_4246_, lean_object* v_cfg_4247_, lean_object* v___y_4248_, lean_object* v___y_4249_, lean_object* v___y_4250_, lean_object* v___y_4251_, lean_object* v___y_4252_, lean_object* v___y_4253_){
_start:
{
if (v_only_4246_ == 0)
{
lean_object* v___x_4255_; 
v___x_4255_ = l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0(v___y_4248_, v___y_4249_, v___y_4250_, v___y_4251_, v___y_4252_, v___y_4253_);
if (lean_obj_tag(v___x_4255_) == 0)
{
lean_object* v_toApplyRulesConfig_4256_; lean_object* v_a_4257_; uint8_t v_symm_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; 
v_toApplyRulesConfig_4256_ = lean_ctor_get(v_cfg_4247_, 0);
v_a_4257_ = lean_ctor_get(v___x_4255_, 0);
lean_inc(v_a_4257_);
lean_dec_ref_known(v___x_4255_, 1);
v_symm_4258_ = lean_ctor_get_uint8(v_toApplyRulesConfig_4256_, sizeof(void*)*2 + 1);
v___x_4259_ = lean_array_to_list(v_a_4257_);
v___x_4260_ = l_Lean_Meta_SolveByElim_saturateSymm(v_symm_4258_, v___x_4259_, v___y_4250_, v___y_4251_, v___y_4252_, v___y_4253_);
return v___x_4260_;
}
else
{
lean_object* v_a_4261_; lean_object* v___x_4263_; uint8_t v_isShared_4264_; uint8_t v_isSharedCheck_4268_; 
v_a_4261_ = lean_ctor_get(v___x_4255_, 0);
v_isSharedCheck_4268_ = !lean_is_exclusive(v___x_4255_);
if (v_isSharedCheck_4268_ == 0)
{
v___x_4263_ = v___x_4255_;
v_isShared_4264_ = v_isSharedCheck_4268_;
goto v_resetjp_4262_;
}
else
{
lean_inc(v_a_4261_);
lean_dec(v___x_4255_);
v___x_4263_ = lean_box(0);
v_isShared_4264_ = v_isSharedCheck_4268_;
goto v_resetjp_4262_;
}
v_resetjp_4262_:
{
lean_object* v___x_4266_; 
if (v_isShared_4264_ == 0)
{
v___x_4266_ = v___x_4263_;
goto v_reusejp_4265_;
}
else
{
lean_object* v_reuseFailAlloc_4267_; 
v_reuseFailAlloc_4267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4267_, 0, v_a_4261_);
v___x_4266_ = v_reuseFailAlloc_4267_;
goto v_reusejp_4265_;
}
v_reusejp_4265_:
{
return v___x_4266_;
}
}
}
}
else
{
lean_object* v___x_4269_; lean_object* v___x_4270_; 
v___x_4269_ = lean_box(0);
v___x_4270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4270_, 0, v___x_4269_);
return v___x_4270_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_applyRules___lam__0___boxed(lean_object* v_only_4271_, lean_object* v_cfg_4272_, lean_object* v___y_4273_, lean_object* v___y_4274_, lean_object* v___y_4275_, lean_object* v___y_4276_, lean_object* v___y_4277_, lean_object* v___y_4278_, lean_object* v___y_4279_){
_start:
{
uint8_t v_only_boxed_4280_; lean_object* v_res_4281_; 
v_only_boxed_4280_ = lean_unbox(v_only_4271_);
v_res_4281_ = l_Lean_MVarId_applyRules___lam__0(v_only_boxed_4280_, v_cfg_4272_, v___y_4273_, v___y_4274_, v___y_4275_, v___y_4276_, v___y_4277_, v___y_4278_);
lean_dec(v___y_4278_);
lean_dec_ref(v___y_4277_);
lean_dec(v___y_4276_);
lean_dec_ref(v___y_4275_);
lean_dec(v___y_4274_);
lean_dec_ref(v___y_4273_);
lean_dec_ref(v_cfg_4272_);
return v_res_4281_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_applyRules(lean_object* v_cfg_4282_, lean_object* v_lemmas_4283_, uint8_t v_only_4284_, lean_object* v_g_4285_, lean_object* v_a_4286_, lean_object* v_a_4287_, lean_object* v_a_4288_, lean_object* v_a_4289_){
_start:
{
lean_object* v_toApplyRulesConfig_4291_; uint8_t v_intro_4292_; uint8_t v_constructor_4293_; uint8_t v_suggestions_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4307_; 
v_toApplyRulesConfig_4291_ = lean_ctor_get(v_cfg_4282_, 0);
v_intro_4292_ = lean_ctor_get_uint8(v_cfg_4282_, sizeof(void*)*1 + 1);
v_constructor_4293_ = lean_ctor_get_uint8(v_cfg_4282_, sizeof(void*)*1 + 2);
v_suggestions_4294_ = lean_ctor_get_uint8(v_cfg_4282_, sizeof(void*)*1 + 3);
v_isSharedCheck_4307_ = !lean_is_exclusive(v_cfg_4282_);
if (v_isSharedCheck_4307_ == 0)
{
v___x_4296_ = v_cfg_4282_;
v_isShared_4297_ = v_isSharedCheck_4307_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_toApplyRulesConfig_4291_);
lean_dec(v_cfg_4282_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4307_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4298_; lean_object* v_ctx_4299_; uint8_t v___x_4300_; lean_object* v___x_4302_; 
v___x_4298_ = lean_box(v_only_4284_);
v_ctx_4299_ = lean_alloc_closure((void*)(l_Lean_MVarId_applyRules___lam__0___boxed), 9, 1);
lean_closure_set(v_ctx_4299_, 0, v___x_4298_);
v___x_4300_ = 0;
if (v_isShared_4297_ == 0)
{
v___x_4302_ = v___x_4296_;
goto v_reusejp_4301_;
}
else
{
lean_object* v_reuseFailAlloc_4306_; 
v_reuseFailAlloc_4306_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_4306_, 0, v_toApplyRulesConfig_4291_);
lean_ctor_set_uint8(v_reuseFailAlloc_4306_, sizeof(void*)*1 + 1, v_intro_4292_);
lean_ctor_set_uint8(v_reuseFailAlloc_4306_, sizeof(void*)*1 + 2, v_constructor_4293_);
lean_ctor_set_uint8(v_reuseFailAlloc_4306_, sizeof(void*)*1 + 3, v_suggestions_4294_);
v___x_4302_ = v_reuseFailAlloc_4306_;
goto v_reusejp_4301_;
}
v_reusejp_4301_:
{
lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; 
lean_ctor_set_uint8(v___x_4302_, sizeof(void*)*1, v___x_4300_);
v___x_4303_ = lean_box(0);
v___x_4304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4304_, 0, v_g_4285_);
lean_ctor_set(v___x_4304_, 1, v___x_4303_);
v___x_4305_ = l_Lean_Meta_SolveByElim_solveByElim(v___x_4302_, v_lemmas_4283_, v_ctx_4299_, v___x_4304_, v_a_4286_, v_a_4287_, v_a_4288_, v_a_4289_);
return v___x_4305_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_applyRules___boxed(lean_object* v_cfg_4308_, lean_object* v_lemmas_4309_, lean_object* v_only_4310_, lean_object* v_g_4311_, lean_object* v_a_4312_, lean_object* v_a_4313_, lean_object* v_a_4314_, lean_object* v_a_4315_, lean_object* v_a_4316_){
_start:
{
uint8_t v_only_boxed_4317_; lean_object* v_res_4318_; 
v_only_boxed_4317_ = lean_unbox(v_only_4310_);
v_res_4318_ = l_Lean_MVarId_applyRules(v_cfg_4308_, v_lemmas_4309_, v_only_boxed_4317_, v_g_4311_, v_a_4312_, v_a_4313_, v_a_4314_, v_a_4315_);
lean_dec(v_a_4315_);
lean_dec_ref(v_a_4314_);
lean_dec(v_a_4313_);
lean_dec_ref(v_a_4312_);
return v_res_4318_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5(lean_object* v_as_4319_, size_t v_sz_4320_, size_t v_i_4321_, lean_object* v_b_4322_, lean_object* v___y_4323_, lean_object* v___y_4324_, lean_object* v___y_4325_, lean_object* v___y_4326_, lean_object* v___y_4327_, lean_object* v___y_4328_){
_start:
{
lean_object* v___x_4330_; 
v___x_4330_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5___redArg(v_as_4319_, v_sz_4320_, v_i_4321_, v_b_4322_);
return v___x_4330_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5___boxed(lean_object* v_as_4331_, lean_object* v_sz_4332_, lean_object* v_i_4333_, lean_object* v_b_4334_, lean_object* v___y_4335_, lean_object* v___y_4336_, lean_object* v___y_4337_, lean_object* v___y_4338_, lean_object* v___y_4339_, lean_object* v___y_4340_, lean_object* v___y_4341_){
_start:
{
size_t v_sz_boxed_4342_; size_t v_i_boxed_4343_; lean_object* v_res_4344_; 
v_sz_boxed_4342_ = lean_unbox_usize(v_sz_4332_);
lean_dec(v_sz_4332_);
v_i_boxed_4343_ = lean_unbox_usize(v_i_4333_);
lean_dec(v_i_4333_);
v_res_4344_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__2_spec__5(v_as_4331_, v_sz_boxed_4342_, v_i_boxed_4343_, v_b_4334_, v___y_4335_, v___y_4336_, v___y_4337_, v___y_4338_, v___y_4339_, v___y_4340_);
lean_dec(v___y_4340_);
lean_dec_ref(v___y_4339_);
lean_dec(v___y_4338_);
lean_dec_ref(v___y_4337_);
lean_dec(v___y_4336_);
lean_dec_ref(v___y_4335_);
lean_dec_ref(v_as_4331_);
return v_res_4344_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object* v_as_4345_, size_t v_sz_4346_, size_t v_i_4347_, lean_object* v_b_4348_, lean_object* v___y_4349_, lean_object* v___y_4350_, lean_object* v___y_4351_, lean_object* v___y_4352_, lean_object* v___y_4353_, lean_object* v___y_4354_){
_start:
{
lean_object* v___x_4356_; 
v___x_4356_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(v_as_4345_, v_sz_4346_, v_i_4347_, v_b_4348_);
return v___x_4356_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4___boxed(lean_object* v_as_4357_, lean_object* v_sz_4358_, lean_object* v_i_4359_, lean_object* v_b_4360_, lean_object* v___y_4361_, lean_object* v___y_4362_, lean_object* v___y_4363_, lean_object* v___y_4364_, lean_object* v___y_4365_, lean_object* v___y_4366_, lean_object* v___y_4367_){
_start:
{
size_t v_sz_boxed_4368_; size_t v_i_boxed_4369_; lean_object* v_res_4370_; 
v_sz_boxed_4368_ = lean_unbox_usize(v_sz_4358_);
lean_dec(v_sz_4358_);
v_i_boxed_4369_ = lean_unbox_usize(v_i_4359_);
lean_dec(v_i_4359_);
v_res_4370_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0_spec__0_spec__1_spec__3_spec__4(v_as_4357_, v_sz_boxed_4368_, v_i_boxed_4369_, v_b_4360_, v___y_4361_, v___y_4362_, v___y_4363_, v___y_4364_, v___y_4365_, v___y_4366_);
lean_dec(v___y_4366_);
lean_dec_ref(v___y_4365_);
lean_dec(v___y_4364_);
lean_dec_ref(v___y_4363_);
lean_dec(v___y_4362_);
lean_dec_ref(v___y_4361_);
lean_dec_ref(v_as_4357_);
return v_res_4370_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_mkAssumptionSet_elab_x27(lean_object* v_t_4371_, lean_object* v_a_4372_, lean_object* v_a_4373_, lean_object* v_a_4374_, lean_object* v_a_4375_, lean_object* v_a_4376_, lean_object* v_a_4377_){
_start:
{
lean_object* v___x_4379_; uint8_t v___x_4380_; lean_object* v___x_4381_; 
v___x_4379_ = lean_box(0);
v___x_4380_ = 1;
v___x_4381_ = l_Lean_Elab_Term_elabTerm(v_t_4371_, v___x_4379_, v___x_4380_, v___x_4380_, v_a_4372_, v_a_4373_, v_a_4374_, v_a_4375_, v_a_4376_, v_a_4377_);
return v___x_4381_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_mkAssumptionSet_elab_x27___boxed(lean_object* v_t_4382_, lean_object* v_a_4383_, lean_object* v_a_4384_, lean_object* v_a_4385_, lean_object* v_a_4386_, lean_object* v_a_4387_, lean_object* v_a_4388_, lean_object* v_a_4389_){
_start:
{
lean_object* v_res_4390_; 
v_res_4390_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_mkAssumptionSet_elab_x27(v_t_4382_, v_a_4383_, v_a_4384_, v_a_4385_, v_a_4386_, v_a_4387_, v_a_4388_);
lean_dec(v_a_4388_);
lean_dec_ref(v_a_4387_);
lean_dec(v_a_4386_);
lean_dec_ref(v_a_4385_);
lean_dec(v_a_4384_);
lean_dec_ref(v_a_4383_);
return v_res_4390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__0(lean_object* v___y_4391_, lean_object* v___y_4392_, lean_object* v___y_4393_, lean_object* v___y_4394_){
_start:
{
lean_object* v_ref_4396_; uint8_t v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; 
v_ref_4396_ = lean_ctor_get(v___y_4393_, 2);
v___x_4397_ = 0;
v___x_4398_ = l_Lean_SourceInfo_fromRef(v_ref_4396_, v___x_4397_);
v___x_4399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4399_, 0, v___x_4398_);
return v___x_4399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__0___boxed(lean_object* v___y_4400_, lean_object* v___y_4401_, lean_object* v___y_4402_, lean_object* v___y_4403_, lean_object* v___y_4404_){
_start:
{
lean_object* v_res_4405_; 
v_res_4405_ = l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__0(v___y_4400_, v___y_4401_, v___y_4402_, v___y_4403_);
lean_dec(v___y_4403_);
lean_dec_ref(v___y_4402_);
lean_dec(v___y_4401_);
lean_dec_ref(v___y_4400_);
return v_res_4405_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1_spec__1(lean_object* v_a_4406_, lean_object* v_x_4407_){
_start:
{
if (lean_obj_tag(v_x_4407_) == 0)
{
uint8_t v___x_4408_; 
v___x_4408_ = 0;
return v___x_4408_;
}
else
{
lean_object* v_head_4409_; lean_object* v_tail_4410_; uint8_t v___x_4411_; 
v_head_4409_ = lean_ctor_get(v_x_4407_, 0);
v_tail_4410_ = lean_ctor_get(v_x_4407_, 1);
v___x_4411_ = lean_expr_eqv(v_a_4406_, v_head_4409_);
if (v___x_4411_ == 0)
{
v_x_4407_ = v_tail_4410_;
goto _start;
}
else
{
return v___x_4411_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1_spec__1___boxed(lean_object* v_a_4413_, lean_object* v_x_4414_){
_start:
{
uint8_t v_res_4415_; lean_object* v_r_4416_; 
v_res_4415_ = l_List_elem___at___00List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1_spec__1(v_a_4413_, v_x_4414_);
lean_dec(v_x_4414_);
lean_dec_ref(v_a_4413_);
v_r_4416_ = lean_box(v_res_4415_);
return v_r_4416_;
}
}
LEAN_EXPORT uint8_t l_List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1___lam__0(lean_object* v_ys_4417_, lean_object* v_x_4418_){
_start:
{
uint8_t v___x_4419_; 
v___x_4419_ = l_List_elem___at___00List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1_spec__1(v_x_4418_, v_ys_4417_);
if (v___x_4419_ == 0)
{
uint8_t v___x_4420_; 
v___x_4420_ = 1;
return v___x_4420_;
}
else
{
uint8_t v___x_4421_; 
v___x_4421_ = 0;
return v___x_4421_;
}
}
}
LEAN_EXPORT lean_object* l_List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1___lam__0___boxed(lean_object* v_ys_4422_, lean_object* v_x_4423_){
_start:
{
uint8_t v_res_4424_; lean_object* v_r_4425_; 
v_res_4424_ = l_List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1___lam__0(v_ys_4422_, v_x_4423_);
lean_dec_ref(v_x_4423_);
lean_dec(v_ys_4422_);
v_r_4425_ = lean_box(v_res_4424_);
return v_r_4425_;
}
}
LEAN_EXPORT lean_object* l_List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1(lean_object* v_xs_4426_, lean_object* v_ys_4427_){
_start:
{
lean_object* v___f_4428_; lean_object* v___x_4429_; 
v___f_4428_ = lean_alloc_closure((void*)(l_List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4428_, 0, v_ys_4427_);
v___x_4429_ = l_List_filter___redArg(v___f_4428_, v_xs_4426_);
return v___x_4429_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__0(lean_object* v_x_4430_, lean_object* v_x_4431_, lean_object* v___y_4432_, lean_object* v___y_4433_, lean_object* v___y_4434_, lean_object* v___y_4435_, lean_object* v___y_4436_, lean_object* v___y_4437_){
_start:
{
if (lean_obj_tag(v_x_4430_) == 0)
{
lean_object* v___x_4439_; lean_object* v___x_4440_; 
v___x_4439_ = l_List_reverse___redArg(v_x_4431_);
v___x_4440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4440_, 0, v___x_4439_);
return v___x_4440_;
}
else
{
lean_object* v_head_4441_; lean_object* v_tail_4442_; lean_object* v___x_4444_; uint8_t v_isShared_4445_; uint8_t v_isSharedCheck_4460_; 
v_head_4441_ = lean_ctor_get(v_x_4430_, 0);
v_tail_4442_ = lean_ctor_get(v_x_4430_, 1);
v_isSharedCheck_4460_ = !lean_is_exclusive(v_x_4430_);
if (v_isSharedCheck_4460_ == 0)
{
v___x_4444_ = v_x_4430_;
v_isShared_4445_ = v_isSharedCheck_4460_;
goto v_resetjp_4443_;
}
else
{
lean_inc(v_tail_4442_);
lean_inc(v_head_4441_);
lean_dec(v_x_4430_);
v___x_4444_ = lean_box(0);
v_isShared_4445_ = v_isSharedCheck_4460_;
goto v_resetjp_4443_;
}
v_resetjp_4443_:
{
lean_object* v___x_4446_; 
v___x_4446_ = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_mkAssumptionSet_elab_x27(v_head_4441_, v___y_4432_, v___y_4433_, v___y_4434_, v___y_4435_, v___y_4436_, v___y_4437_);
if (lean_obj_tag(v___x_4446_) == 0)
{
lean_object* v_a_4447_; lean_object* v___x_4449_; 
v_a_4447_ = lean_ctor_get(v___x_4446_, 0);
lean_inc(v_a_4447_);
lean_dec_ref_known(v___x_4446_, 1);
if (v_isShared_4445_ == 0)
{
lean_ctor_set(v___x_4444_, 1, v_x_4431_);
lean_ctor_set(v___x_4444_, 0, v_a_4447_);
v___x_4449_ = v___x_4444_;
goto v_reusejp_4448_;
}
else
{
lean_object* v_reuseFailAlloc_4451_; 
v_reuseFailAlloc_4451_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4451_, 0, v_a_4447_);
lean_ctor_set(v_reuseFailAlloc_4451_, 1, v_x_4431_);
v___x_4449_ = v_reuseFailAlloc_4451_;
goto v_reusejp_4448_;
}
v_reusejp_4448_:
{
v_x_4430_ = v_tail_4442_;
v_x_4431_ = v___x_4449_;
goto _start;
}
}
else
{
lean_object* v_a_4452_; lean_object* v___x_4454_; uint8_t v_isShared_4455_; uint8_t v_isSharedCheck_4459_; 
lean_del_object(v___x_4444_);
lean_dec(v_tail_4442_);
lean_dec(v_x_4431_);
v_a_4452_ = lean_ctor_get(v___x_4446_, 0);
v_isSharedCheck_4459_ = !lean_is_exclusive(v___x_4446_);
if (v_isSharedCheck_4459_ == 0)
{
v___x_4454_ = v___x_4446_;
v_isShared_4455_ = v_isSharedCheck_4459_;
goto v_resetjp_4453_;
}
else
{
lean_inc(v_a_4452_);
lean_dec(v___x_4446_);
v___x_4454_ = lean_box(0);
v_isShared_4455_ = v_isSharedCheck_4459_;
goto v_resetjp_4453_;
}
v_resetjp_4453_:
{
lean_object* v___x_4457_; 
if (v_isShared_4455_ == 0)
{
v___x_4457_ = v___x_4454_;
goto v_reusejp_4456_;
}
else
{
lean_object* v_reuseFailAlloc_4458_; 
v_reuseFailAlloc_4458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4458_, 0, v_a_4452_);
v___x_4457_ = v_reuseFailAlloc_4458_;
goto v_reusejp_4456_;
}
v_reusejp_4456_:
{
return v___x_4457_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__0___boxed(lean_object* v_x_4461_, lean_object* v_x_4462_, lean_object* v___y_4463_, lean_object* v___y_4464_, lean_object* v___y_4465_, lean_object* v___y_4466_, lean_object* v___y_4467_, lean_object* v___y_4468_, lean_object* v___y_4469_){
_start:
{
lean_object* v_res_4470_; 
v_res_4470_ = l_List_mapM_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__0(v_x_4461_, v_x_4462_, v___y_4463_, v___y_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_);
lean_dec(v___y_4468_);
lean_dec_ref(v___y_4467_);
lean_dec(v___y_4466_);
lean_dec_ref(v___y_4465_);
lean_dec(v___y_4464_);
lean_dec_ref(v___y_4463_);
return v_res_4470_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__1(lean_object* v_remove_4471_, uint8_t v_noDefaults_4472_, uint8_t v_star_4473_, lean_object* v_cfg_4474_, lean_object* v___y_4475_, lean_object* v___y_4476_, lean_object* v___y_4477_, lean_object* v___y_4478_, lean_object* v___y_4479_, lean_object* v___y_4480_){
_start:
{
if (v_noDefaults_4472_ == 0)
{
goto v___jp_4482_;
}
else
{
if (v_star_4473_ == 0)
{
lean_object* v___x_4501_; lean_object* v___x_4502_; 
lean_dec(v_remove_4471_);
v___x_4501_ = lean_box(0);
v___x_4502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4502_, 0, v___x_4501_);
return v___x_4502_;
}
else
{
goto v___jp_4482_;
}
}
v___jp_4482_:
{
lean_object* v___x_4483_; 
v___x_4483_ = l_Lean_getLocalHyps___at___00Lean_MVarId_applyRules_spec__0(v___y_4475_, v___y_4476_, v___y_4477_, v___y_4478_, v___y_4479_, v___y_4480_);
if (lean_obj_tag(v___x_4483_) == 0)
{
lean_object* v_a_4484_; lean_object* v___x_4485_; lean_object* v___x_4486_; 
v_a_4484_ = lean_ctor_get(v___x_4483_, 0);
lean_inc(v_a_4484_);
lean_dec_ref_known(v___x_4483_, 1);
v___x_4485_ = lean_box(0);
v___x_4486_ = l_List_mapM_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__0(v_remove_4471_, v___x_4485_, v___y_4475_, v___y_4476_, v___y_4477_, v___y_4478_, v___y_4479_, v___y_4480_);
if (lean_obj_tag(v___x_4486_) == 0)
{
lean_object* v_toApplyRulesConfig_4487_; lean_object* v_a_4488_; uint8_t v_symm_4489_; lean_object* v___x_4490_; lean_object* v___x_4491_; lean_object* v___x_4492_; 
v_toApplyRulesConfig_4487_ = lean_ctor_get(v_cfg_4474_, 0);
v_a_4488_ = lean_ctor_get(v___x_4486_, 0);
lean_inc(v_a_4488_);
lean_dec_ref_known(v___x_4486_, 1);
v_symm_4489_ = lean_ctor_get_uint8(v_toApplyRulesConfig_4487_, sizeof(void*)*2 + 1);
v___x_4490_ = lean_array_to_list(v_a_4484_);
v___x_4491_ = l_List_removeAll___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__1(v___x_4490_, v_a_4488_);
v___x_4492_ = l_Lean_Meta_SolveByElim_saturateSymm(v_symm_4489_, v___x_4491_, v___y_4477_, v___y_4478_, v___y_4479_, v___y_4480_);
return v___x_4492_;
}
else
{
lean_dec(v_a_4484_);
return v___x_4486_;
}
}
else
{
lean_object* v_a_4493_; lean_object* v___x_4495_; uint8_t v_isShared_4496_; uint8_t v_isSharedCheck_4500_; 
lean_dec(v_remove_4471_);
v_a_4493_ = lean_ctor_get(v___x_4483_, 0);
v_isSharedCheck_4500_ = !lean_is_exclusive(v___x_4483_);
if (v_isSharedCheck_4500_ == 0)
{
v___x_4495_ = v___x_4483_;
v_isShared_4496_ = v_isSharedCheck_4500_;
goto v_resetjp_4494_;
}
else
{
lean_inc(v_a_4493_);
lean_dec(v___x_4483_);
v___x_4495_ = lean_box(0);
v_isShared_4496_ = v_isSharedCheck_4500_;
goto v_resetjp_4494_;
}
v_resetjp_4494_:
{
lean_object* v___x_4498_; 
if (v_isShared_4496_ == 0)
{
v___x_4498_ = v___x_4495_;
goto v_reusejp_4497_;
}
else
{
lean_object* v_reuseFailAlloc_4499_; 
v_reuseFailAlloc_4499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4499_, 0, v_a_4493_);
v___x_4498_ = v_reuseFailAlloc_4499_;
goto v_reusejp_4497_;
}
v_reusejp_4497_:
{
return v___x_4498_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__1___boxed(lean_object* v_remove_4503_, lean_object* v_noDefaults_4504_, lean_object* v_star_4505_, lean_object* v_cfg_4506_, lean_object* v___y_4507_, lean_object* v___y_4508_, lean_object* v___y_4509_, lean_object* v___y_4510_, lean_object* v___y_4511_, lean_object* v___y_4512_, lean_object* v___y_4513_){
_start:
{
uint8_t v_noDefaults_boxed_4514_; uint8_t v_star_boxed_4515_; lean_object* v_res_4516_; 
v_noDefaults_boxed_4514_ = lean_unbox(v_noDefaults_4504_);
v_star_boxed_4515_ = lean_unbox(v_star_4505_);
v_res_4516_ = l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__1(v_remove_4503_, v_noDefaults_boxed_4514_, v_star_boxed_4515_, v_cfg_4506_, v___y_4507_, v___y_4508_, v___y_4509_, v___y_4510_, v___y_4511_, v___y_4512_);
lean_dec(v___y_4512_);
lean_dec_ref(v___y_4511_);
lean_dec(v___y_4510_);
lean_dec_ref(v___y_4509_);
lean_dec(v___y_4508_);
lean_dec_ref(v___y_4507_);
lean_dec_ref(v_cfg_4506_);
return v_res_4516_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3___redArg(size_t v_sz_4517_, size_t v_i_4518_, lean_object* v_bs_4519_, lean_object* v___y_4520_, lean_object* v___y_4521_){
_start:
{
uint8_t v___x_4523_; 
v___x_4523_ = lean_usize_dec_lt(v_i_4518_, v_sz_4517_);
if (v___x_4523_ == 0)
{
lean_object* v___x_4524_; 
v___x_4524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4524_, 0, v_bs_4519_);
return v___x_4524_;
}
else
{
lean_object* v_v_4525_; lean_object* v___x_4526_; lean_object* v_bs_x27_4527_; lean_object* v___x_4528_; lean_object* v___x_4529_; 
v_v_4525_ = lean_array_uget(v_bs_4519_, v_i_4518_);
v___x_4526_ = lean_unsigned_to_nat(0u);
v_bs_x27_4527_ = lean_array_uset(v_bs_4519_, v_i_4518_, v___x_4526_);
v___x_4528_ = l_Lean_Syntax_getId(v_v_4525_);
lean_dec(v_v_4525_);
v___x_4529_ = l_Lean_labelled(v___x_4528_, v___y_4520_, v___y_4521_);
if (lean_obj_tag(v___x_4529_) == 0)
{
lean_object* v_a_4530_; size_t v___x_4531_; size_t v___x_4532_; lean_object* v___x_4533_; 
v_a_4530_ = lean_ctor_get(v___x_4529_, 0);
lean_inc(v_a_4530_);
lean_dec_ref_known(v___x_4529_, 1);
v___x_4531_ = ((size_t)1ULL);
v___x_4532_ = lean_usize_add(v_i_4518_, v___x_4531_);
v___x_4533_ = lean_array_uset(v_bs_x27_4527_, v_i_4518_, v_a_4530_);
v_i_4518_ = v___x_4532_;
v_bs_4519_ = v___x_4533_;
goto _start;
}
else
{
lean_object* v_a_4535_; lean_object* v___x_4537_; uint8_t v_isShared_4538_; uint8_t v_isSharedCheck_4542_; 
lean_dec_ref(v_bs_x27_4527_);
v_a_4535_ = lean_ctor_get(v___x_4529_, 0);
v_isSharedCheck_4542_ = !lean_is_exclusive(v___x_4529_);
if (v_isSharedCheck_4542_ == 0)
{
v___x_4537_ = v___x_4529_;
v_isShared_4538_ = v_isSharedCheck_4542_;
goto v_resetjp_4536_;
}
else
{
lean_inc(v_a_4535_);
lean_dec(v___x_4529_);
v___x_4537_ = lean_box(0);
v_isShared_4538_ = v_isSharedCheck_4542_;
goto v_resetjp_4536_;
}
v_resetjp_4536_:
{
lean_object* v___x_4540_; 
if (v_isShared_4538_ == 0)
{
v___x_4540_ = v___x_4537_;
goto v_reusejp_4539_;
}
else
{
lean_object* v_reuseFailAlloc_4541_; 
v_reuseFailAlloc_4541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4541_, 0, v_a_4535_);
v___x_4540_ = v_reuseFailAlloc_4541_;
goto v_reusejp_4539_;
}
v_reusejp_4539_:
{
return v___x_4540_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3___redArg___boxed(lean_object* v_sz_4543_, lean_object* v_i_4544_, lean_object* v_bs_4545_, lean_object* v___y_4546_, lean_object* v___y_4547_, lean_object* v___y_4548_){
_start:
{
size_t v_sz_boxed_4549_; size_t v_i_boxed_4550_; lean_object* v_res_4551_; 
v_sz_boxed_4549_ = lean_unbox_usize(v_sz_4543_);
lean_dec(v_sz_4543_);
v_i_boxed_4550_ = lean_unbox_usize(v_i_4544_);
lean_dec(v_i_4544_);
v_res_4551_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3___redArg(v_sz_boxed_4549_, v_i_boxed_4550_, v_bs_4545_, v___y_4546_, v___y_4547_);
lean_dec(v___y_4547_);
lean_dec_ref(v___y_4546_);
return v_res_4551_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__5(lean_object* v_as_4552_, size_t v_i_4553_, size_t v_stop_4554_, lean_object* v_b_4555_){
_start:
{
uint8_t v___x_4556_; 
v___x_4556_ = lean_usize_dec_eq(v_i_4553_, v_stop_4554_);
if (v___x_4556_ == 0)
{
lean_object* v___x_4557_; lean_object* v___x_4558_; size_t v___x_4559_; size_t v___x_4560_; 
v___x_4557_ = lean_array_uget_borrowed(v_as_4552_, v_i_4553_);
v___x_4558_ = l_Array_append___redArg(v_b_4555_, v___x_4557_);
v___x_4559_ = ((size_t)1ULL);
v___x_4560_ = lean_usize_add(v_i_4553_, v___x_4559_);
v_i_4553_ = v___x_4560_;
v_b_4555_ = v___x_4558_;
goto _start;
}
else
{
return v_b_4555_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__5___boxed(lean_object* v_as_4562_, lean_object* v_i_4563_, lean_object* v_stop_4564_, lean_object* v_b_4565_){
_start:
{
size_t v_i_boxed_4566_; size_t v_stop_boxed_4567_; lean_object* v_res_4568_; 
v_i_boxed_4566_ = lean_unbox_usize(v_i_4563_);
lean_dec(v_i_4563_);
v_stop_boxed_4567_ = lean_unbox_usize(v_stop_4564_);
lean_dec(v_stop_4564_);
v_res_4568_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__5(v_as_4562_, v_i_boxed_4566_, v_stop_boxed_4567_, v_b_4565_);
lean_dec_ref(v_as_4562_);
return v_res_4568_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__4___lam__0(lean_object* v_head_4569_, lean_object* v___y_4570_, lean_object* v___y_4571_, lean_object* v___y_4572_, lean_object* v___y_4573_, lean_object* v___y_4574_, lean_object* v___y_4575_){
_start:
{
lean_object* v___x_4577_; 
v___x_4577_ = l_Lean_Meta_mkConstWithFreshMVarLevels(v_head_4569_, v___y_4572_, v___y_4573_, v___y_4574_, v___y_4575_);
return v___x_4577_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__4___lam__0___boxed(lean_object* v_head_4578_, lean_object* v___y_4579_, lean_object* v___y_4580_, lean_object* v___y_4581_, lean_object* v___y_4582_, lean_object* v___y_4583_, lean_object* v___y_4584_, lean_object* v___y_4585_){
_start:
{
lean_object* v_res_4586_; 
v_res_4586_ = l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__4___lam__0(v_head_4578_, v___y_4579_, v___y_4580_, v___y_4581_, v___y_4582_, v___y_4583_, v___y_4584_);
lean_dec(v___y_4584_);
lean_dec_ref(v___y_4583_);
lean_dec(v___y_4582_);
lean_dec_ref(v___y_4581_);
lean_dec(v___y_4580_);
lean_dec_ref(v___y_4579_);
return v_res_4586_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__4(lean_object* v_a_4587_, lean_object* v_a_4588_){
_start:
{
if (lean_obj_tag(v_a_4587_) == 0)
{
lean_object* v___x_4589_; 
v___x_4589_ = l_List_reverse___redArg(v_a_4588_);
return v___x_4589_;
}
else
{
lean_object* v_head_4590_; lean_object* v_tail_4591_; lean_object* v___x_4593_; uint8_t v_isShared_4594_; uint8_t v_isSharedCheck_4600_; 
v_head_4590_ = lean_ctor_get(v_a_4587_, 0);
v_tail_4591_ = lean_ctor_get(v_a_4587_, 1);
v_isSharedCheck_4600_ = !lean_is_exclusive(v_a_4587_);
if (v_isSharedCheck_4600_ == 0)
{
v___x_4593_ = v_a_4587_;
v_isShared_4594_ = v_isSharedCheck_4600_;
goto v_resetjp_4592_;
}
else
{
lean_inc(v_tail_4591_);
lean_inc(v_head_4590_);
lean_dec(v_a_4587_);
v___x_4593_ = lean_box(0);
v_isShared_4594_ = v_isSharedCheck_4600_;
goto v_resetjp_4592_;
}
v_resetjp_4592_:
{
lean_object* v___f_4595_; lean_object* v___x_4597_; 
v___f_4595_ = lean_alloc_closure((void*)(l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__4___lam__0___boxed), 8, 1);
lean_closure_set(v___f_4595_, 0, v_head_4590_);
if (v_isShared_4594_ == 0)
{
lean_ctor_set(v___x_4593_, 1, v_a_4588_);
lean_ctor_set(v___x_4593_, 0, v___f_4595_);
v___x_4597_ = v___x_4593_;
goto v_reusejp_4596_;
}
else
{
lean_object* v_reuseFailAlloc_4599_; 
v_reuseFailAlloc_4599_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4599_, 0, v___f_4595_);
lean_ctor_set(v_reuseFailAlloc_4599_, 1, v_a_4588_);
v___x_4597_ = v_reuseFailAlloc_4599_;
goto v_reusejp_4596_;
}
v_reusejp_4596_:
{
v_a_4587_ = v_tail_4591_;
v_a_4588_ = v___x_4597_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__2(lean_object* v_a_4601_, lean_object* v_a_4602_){
_start:
{
if (lean_obj_tag(v_a_4601_) == 0)
{
lean_object* v___x_4603_; 
v___x_4603_ = l_List_reverse___redArg(v_a_4602_);
return v___x_4603_;
}
else
{
lean_object* v_head_4604_; lean_object* v_tail_4605_; lean_object* v___x_4607_; uint8_t v_isShared_4608_; uint8_t v_isSharedCheck_4614_; 
v_head_4604_ = lean_ctor_get(v_a_4601_, 0);
v_tail_4605_ = lean_ctor_get(v_a_4601_, 1);
v_isSharedCheck_4614_ = !lean_is_exclusive(v_a_4601_);
if (v_isSharedCheck_4614_ == 0)
{
v___x_4607_ = v_a_4601_;
v_isShared_4608_ = v_isSharedCheck_4614_;
goto v_resetjp_4606_;
}
else
{
lean_inc(v_tail_4605_);
lean_inc(v_head_4604_);
lean_dec(v_a_4601_);
v___x_4607_ = lean_box(0);
v_isShared_4608_ = v_isSharedCheck_4614_;
goto v_resetjp_4606_;
}
v_resetjp_4606_:
{
lean_object* v___x_4609_; lean_object* v___x_4611_; 
v___x_4609_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_mkAssumptionSet_elab_x27___boxed), 8, 1);
lean_closure_set(v___x_4609_, 0, v_head_4604_);
if (v_isShared_4608_ == 0)
{
lean_ctor_set(v___x_4607_, 1, v_a_4602_);
lean_ctor_set(v___x_4607_, 0, v___x_4609_);
v___x_4611_ = v___x_4607_;
goto v_reusejp_4610_;
}
else
{
lean_object* v_reuseFailAlloc_4613_; 
v_reuseFailAlloc_4613_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4613_, 0, v___x_4609_);
lean_ctor_set(v_reuseFailAlloc_4613_, 1, v_a_4602_);
v___x_4611_ = v_reuseFailAlloc_4613_;
goto v_reusejp_4610_;
}
v_reusejp_4610_:
{
v_a_4601_ = v_tail_4605_;
v_a_4602_ = v___x_4611_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__1(void){
_start:
{
lean_object* v___x_4616_; lean_object* v___x_4617_; 
v___x_4616_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__0));
v___x_4617_ = l_Lean_stringToMessageData(v___x_4616_);
return v___x_4617_;
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__3(void){
_start:
{
lean_object* v___x_4619_; lean_object* v___x_4620_; 
v___x_4619_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__2));
v___x_4620_ = l_String_toRawSubstring_x27(v___x_4619_);
return v___x_4620_;
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__8(void){
_start:
{
lean_object* v___x_4630_; lean_object* v___x_4631_; 
v___x_4630_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__7));
v___x_4631_ = l_String_toRawSubstring_x27(v___x_4630_);
return v___x_4631_;
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__13(void){
_start:
{
lean_object* v___x_4641_; lean_object* v___x_4642_; 
v___x_4641_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__12));
v___x_4642_ = l_String_toRawSubstring_x27(v___x_4641_);
return v___x_4642_;
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__18(void){
_start:
{
lean_object* v___x_4652_; lean_object* v___x_4653_; 
v___x_4652_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__17));
v___x_4653_ = l_String_toRawSubstring_x27(v___x_4652_);
return v___x_4653_;
}
}
static lean_object* _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__24(void){
_start:
{
lean_object* v___x_4665_; lean_object* v___x_4666_; 
v___x_4665_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__23));
v___x_4666_ = l_Lean_stringToMessageData(v___x_4665_);
return v___x_4666_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet(uint8_t v_noDefaults_4667_, uint8_t v_star_4668_, lean_object* v_add_4669_, lean_object* v_remove_4670_, lean_object* v_use_4671_, lean_object* v_a_4672_, lean_object* v_a_4673_, lean_object* v_a_4674_, lean_object* v_a_4675_){
_start:
{
lean_object* v___y_4678_; lean_object* v___y_4679_; lean_object* v___y_4683_; lean_object* v___y_4684_; lean_object* v___y_4685_; lean_object* v___y_4686_; lean_object* v___y_4687_; lean_object* v___y_4688_; lean_object* v___x_4700_; lean_object* v___x_4701_; lean_object* v___f_4702_; lean_object* v___y_4704_; lean_object* v___y_4705_; lean_object* v___y_4706_; lean_object* v___y_4707_; lean_object* v___y_4708_; lean_object* v___y_4709_; lean_object* v___y_4710_; lean_object* v___y_4719_; lean_object* v___y_4720_; lean_object* v___y_4721_; lean_object* v___y_4722_; 
v___x_4700_ = lean_box(v_noDefaults_4667_);
v___x_4701_ = lean_box(v_star_4668_);
lean_inc(v_remove_4670_);
v___f_4702_ = lean_alloc_closure((void*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__1___boxed), 11, 3);
lean_closure_set(v___f_4702_, 0, v_remove_4670_);
lean_closure_set(v___f_4702_, 1, v___x_4700_);
lean_closure_set(v___f_4702_, 2, v___x_4701_);
if (v_star_4668_ == 0)
{
v___y_4719_ = v_a_4672_;
v___y_4720_ = v_a_4673_;
v___y_4721_ = v_a_4674_;
v___y_4722_ = v_a_4675_;
goto v___jp_4718_;
}
else
{
if (v_noDefaults_4667_ == 0)
{
lean_object* v___x_4779_; lean_object* v___x_4780_; lean_object* v_a_4781_; lean_object* v___x_4783_; uint8_t v_isShared_4784_; uint8_t v_isSharedCheck_4788_; 
lean_dec_ref(v___f_4702_);
lean_dec_ref(v_use_4671_);
lean_dec(v_remove_4670_);
lean_dec(v_add_4669_);
v___x_4779_ = lean_obj_once(&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__24, &l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__24_once, _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__24);
v___x_4780_ = l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg(v___x_4779_, v_a_4672_, v_a_4673_, v_a_4674_, v_a_4675_);
v_a_4781_ = lean_ctor_get(v___x_4780_, 0);
v_isSharedCheck_4788_ = !lean_is_exclusive(v___x_4780_);
if (v_isSharedCheck_4788_ == 0)
{
v___x_4783_ = v___x_4780_;
v_isShared_4784_ = v_isSharedCheck_4788_;
goto v_resetjp_4782_;
}
else
{
lean_inc(v_a_4781_);
lean_dec(v___x_4780_);
v___x_4783_ = lean_box(0);
v_isShared_4784_ = v_isSharedCheck_4788_;
goto v_resetjp_4782_;
}
v_resetjp_4782_:
{
lean_object* v___x_4786_; 
if (v_isShared_4784_ == 0)
{
v___x_4786_ = v___x_4783_;
goto v_reusejp_4785_;
}
else
{
lean_object* v_reuseFailAlloc_4787_; 
v_reuseFailAlloc_4787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4787_, 0, v_a_4781_);
v___x_4786_ = v_reuseFailAlloc_4787_;
goto v_reusejp_4785_;
}
v_reusejp_4785_:
{
return v___x_4786_;
}
}
}
else
{
v___y_4719_ = v_a_4672_;
v___y_4720_ = v_a_4673_;
v___y_4721_ = v_a_4674_;
v___y_4722_ = v_a_4675_;
goto v___jp_4718_;
}
}
v___jp_4677_:
{
lean_object* v___x_4680_; lean_object* v___x_4681_; 
v___x_4680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4680_, 0, v___y_4679_);
lean_ctor_set(v___x_4680_, 1, v___y_4678_);
v___x_4681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4681_, 0, v___x_4680_);
return v___x_4681_;
}
v___jp_4682_:
{
uint8_t v___x_4689_; 
v___x_4689_ = l_List_isEmpty___redArg(v_remove_4670_);
lean_dec(v_remove_4670_);
if (v___x_4689_ == 0)
{
if (v_noDefaults_4667_ == 0)
{
v___y_4678_ = v___y_4685_;
v___y_4679_ = v___y_4688_;
goto v___jp_4677_;
}
else
{
if (v_star_4668_ == 0)
{
lean_object* v___x_4690_; lean_object* v___x_4691_; lean_object* v_a_4692_; lean_object* v___x_4694_; uint8_t v_isShared_4695_; uint8_t v_isSharedCheck_4699_; 
lean_dec(v___y_4688_);
lean_dec_ref(v___y_4685_);
v___x_4690_ = lean_obj_once(&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__1, &l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__1_once, _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__1);
v___x_4691_ = l_Lean_throwError___at___00Lean_Meta_SolveByElim_SolveByElimConfig_testPartialSolutions_spec__2___redArg(v___x_4690_, v___y_4683_, v___y_4684_, v___y_4686_, v___y_4687_);
v_a_4692_ = lean_ctor_get(v___x_4691_, 0);
v_isSharedCheck_4699_ = !lean_is_exclusive(v___x_4691_);
if (v_isSharedCheck_4699_ == 0)
{
v___x_4694_ = v___x_4691_;
v_isShared_4695_ = v_isSharedCheck_4699_;
goto v_resetjp_4693_;
}
else
{
lean_inc(v_a_4692_);
lean_dec(v___x_4691_);
v___x_4694_ = lean_box(0);
v_isShared_4695_ = v_isSharedCheck_4699_;
goto v_resetjp_4693_;
}
v_resetjp_4693_:
{
lean_object* v___x_4697_; 
if (v_isShared_4695_ == 0)
{
v___x_4697_ = v___x_4694_;
goto v_reusejp_4696_;
}
else
{
lean_object* v_reuseFailAlloc_4698_; 
v_reuseFailAlloc_4698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4698_, 0, v_a_4692_);
v___x_4697_ = v_reuseFailAlloc_4698_;
goto v_reusejp_4696_;
}
v_reusejp_4696_:
{
return v___x_4697_;
}
}
}
else
{
v___y_4678_ = v___y_4685_;
v___y_4679_ = v___y_4688_;
goto v___jp_4677_;
}
}
}
else
{
v___y_4678_ = v___y_4685_;
v___y_4679_ = v___y_4688_;
goto v___jp_4677_;
}
}
v___jp_4703_:
{
lean_object* v___x_4711_; lean_object* v___x_4712_; 
v___x_4711_ = lean_array_to_list(v___y_4710_);
lean_inc(v___y_4708_);
v___x_4712_ = l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__4(v___x_4711_, v___y_4708_);
if (v_noDefaults_4667_ == 0)
{
lean_object* v___x_4713_; lean_object* v___x_4714_; lean_object* v___x_4715_; 
v___x_4713_ = l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__2(v_add_4669_, v___y_4708_);
v___x_4714_ = l_List_appendTR___redArg(v___x_4713_, v___x_4712_);
v___x_4715_ = l_List_appendTR___redArg(v___x_4714_, v___y_4707_);
v___y_4683_ = v___y_4704_;
v___y_4684_ = v___y_4705_;
v___y_4685_ = v___f_4702_;
v___y_4686_ = v___y_4706_;
v___y_4687_ = v___y_4709_;
v___y_4688_ = v___x_4715_;
goto v___jp_4682_;
}
else
{
lean_object* v___x_4716_; lean_object* v___x_4717_; 
lean_dec(v___y_4707_);
v___x_4716_ = l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__2(v_add_4669_, v___y_4708_);
v___x_4717_ = l_List_appendTR___redArg(v___x_4716_, v___x_4712_);
v___y_4683_ = v___y_4704_;
v___y_4684_ = v___y_4705_;
v___y_4685_ = v___f_4702_;
v___y_4686_ = v___y_4706_;
v___y_4687_ = v___y_4709_;
v___y_4688_ = v___x_4717_;
goto v___jp_4682_;
}
}
v___jp_4718_:
{
lean_object* v_toCold_4723_; lean_object* v_ref_4724_; lean_object* v_quotContext_4725_; lean_object* v_currMacroScope_4726_; uint8_t v___x_4727_; lean_object* v___x_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; lean_object* v___x_4731_; lean_object* v___x_4732_; lean_object* v___x_4733_; lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v_a_4736_; lean_object* v___x_4737_; lean_object* v___x_4738_; lean_object* v___x_4739_; lean_object* v___x_4740_; lean_object* v___x_4741_; lean_object* v___x_4742_; lean_object* v_a_4743_; lean_object* v___x_4744_; lean_object* v___x_4745_; lean_object* v___x_4746_; lean_object* v___x_4747_; lean_object* v___x_4748_; lean_object* v___x_4749_; lean_object* v_a_4750_; lean_object* v___x_4751_; lean_object* v___x_4752_; lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___x_4757_; lean_object* v___x_4758_; lean_object* v___x_4759_; lean_object* v___x_4760_; size_t v_sz_4761_; size_t v___x_4762_; lean_object* v___x_4763_; 
v_toCold_4723_ = lean_ctor_get(v___y_4721_, 0);
v_ref_4724_ = lean_ctor_get(v___y_4721_, 2);
v_quotContext_4725_ = lean_ctor_get(v_toCold_4723_, 8);
v_currMacroScope_4726_ = lean_ctor_get(v_toCold_4723_, 9);
v___x_4727_ = 0;
v___x_4728_ = l_Lean_SourceInfo_fromRef(v_ref_4724_, v___x_4727_);
v___x_4729_ = lean_obj_once(&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__3, &l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__3_once, _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__3);
v___x_4730_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__4));
lean_inc_n(v_currMacroScope_4726_, 4);
lean_inc_n(v_quotContext_4725_, 4);
v___x_4731_ = l_Lean_addMacroScope(v_quotContext_4725_, v___x_4730_, v_currMacroScope_4726_);
v___x_4732_ = lean_box(0);
v___x_4733_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__6));
v___x_4734_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_4734_, 0, v___x_4728_);
lean_ctor_set(v___x_4734_, 1, v___x_4729_);
lean_ctor_set(v___x_4734_, 2, v___x_4731_);
lean_ctor_set(v___x_4734_, 3, v___x_4733_);
v___x_4735_ = l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__0(v___y_4719_, v___y_4720_, v___y_4721_, v___y_4722_);
v_a_4736_ = lean_ctor_get(v___x_4735_, 0);
lean_inc(v_a_4736_);
lean_dec_ref(v___x_4735_);
v___x_4737_ = lean_obj_once(&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__8, &l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__8_once, _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__8);
v___x_4738_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__9));
v___x_4739_ = l_Lean_addMacroScope(v_quotContext_4725_, v___x_4738_, v_currMacroScope_4726_);
v___x_4740_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__11));
v___x_4741_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_4741_, 0, v_a_4736_);
lean_ctor_set(v___x_4741_, 1, v___x_4737_);
lean_ctor_set(v___x_4741_, 2, v___x_4739_);
lean_ctor_set(v___x_4741_, 3, v___x_4740_);
v___x_4742_ = l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__0(v___y_4719_, v___y_4720_, v___y_4721_, v___y_4722_);
v_a_4743_ = lean_ctor_get(v___x_4742_, 0);
lean_inc(v_a_4743_);
lean_dec_ref(v___x_4742_);
v___x_4744_ = lean_obj_once(&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__13, &l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__13_once, _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__13);
v___x_4745_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__14));
v___x_4746_ = l_Lean_addMacroScope(v_quotContext_4725_, v___x_4745_, v_currMacroScope_4726_);
v___x_4747_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__16));
v___x_4748_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_4748_, 0, v_a_4743_);
lean_ctor_set(v___x_4748_, 1, v___x_4744_);
lean_ctor_set(v___x_4748_, 2, v___x_4746_);
lean_ctor_set(v___x_4748_, 3, v___x_4747_);
v___x_4749_ = l_Lean_Meta_SolveByElim_mkAssumptionSet___lam__0(v___y_4719_, v___y_4720_, v___y_4721_, v___y_4722_);
v_a_4750_ = lean_ctor_get(v___x_4749_, 0);
lean_inc(v_a_4750_);
lean_dec_ref(v___x_4749_);
v___x_4751_ = lean_obj_once(&l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__18, &l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__18_once, _init_l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__18);
v___x_4752_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__19));
v___x_4753_ = l_Lean_addMacroScope(v_quotContext_4725_, v___x_4752_, v_currMacroScope_4726_);
v___x_4754_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__21));
v___x_4755_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_4755_, 0, v_a_4750_);
lean_ctor_set(v___x_4755_, 1, v___x_4751_);
lean_ctor_set(v___x_4755_, 2, v___x_4753_);
lean_ctor_set(v___x_4755_, 3, v___x_4754_);
v___x_4756_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4756_, 0, v___x_4755_);
lean_ctor_set(v___x_4756_, 1, v___x_4732_);
v___x_4757_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4757_, 0, v___x_4748_);
lean_ctor_set(v___x_4757_, 1, v___x_4756_);
v___x_4758_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4758_, 0, v___x_4741_);
lean_ctor_set(v___x_4758_, 1, v___x_4757_);
v___x_4759_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4759_, 0, v___x_4734_);
lean_ctor_set(v___x_4759_, 1, v___x_4758_);
v___x_4760_ = l_List_mapTR_loop___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__2(v___x_4759_, v___x_4732_);
v_sz_4761_ = lean_array_size(v_use_4671_);
v___x_4762_ = ((size_t)0ULL);
v___x_4763_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3___redArg(v_sz_4761_, v___x_4762_, v_use_4671_, v___y_4721_, v___y_4722_);
if (lean_obj_tag(v___x_4763_) == 0)
{
lean_object* v_a_4764_; lean_object* v___x_4765_; lean_object* v___x_4766_; lean_object* v___x_4767_; uint8_t v___x_4768_; 
v_a_4764_ = lean_ctor_get(v___x_4763_, 0);
lean_inc(v_a_4764_);
lean_dec_ref_known(v___x_4763_, 1);
v___x_4765_ = lean_unsigned_to_nat(0u);
v___x_4766_ = ((lean_object*)(l_Lean_Meta_SolveByElim_mkAssumptionSet___closed__22));
v___x_4767_ = lean_array_get_size(v_a_4764_);
v___x_4768_ = lean_nat_dec_lt(v___x_4765_, v___x_4767_);
if (v___x_4768_ == 0)
{
lean_dec(v_a_4764_);
v___y_4704_ = v___y_4719_;
v___y_4705_ = v___y_4720_;
v___y_4706_ = v___y_4721_;
v___y_4707_ = v___x_4760_;
v___y_4708_ = v___x_4732_;
v___y_4709_ = v___y_4722_;
v___y_4710_ = v___x_4766_;
goto v___jp_4703_;
}
else
{
size_t v___x_4769_; lean_object* v___x_4770_; 
v___x_4769_ = lean_usize_of_nat(v___x_4767_);
v___x_4770_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__5(v_a_4764_, v___x_4762_, v___x_4769_, v___x_4766_);
lean_dec(v_a_4764_);
v___y_4704_ = v___y_4719_;
v___y_4705_ = v___y_4720_;
v___y_4706_ = v___y_4721_;
v___y_4707_ = v___x_4760_;
v___y_4708_ = v___x_4732_;
v___y_4709_ = v___y_4722_;
v___y_4710_ = v___x_4770_;
goto v___jp_4703_;
}
}
else
{
lean_object* v_a_4771_; lean_object* v___x_4773_; uint8_t v_isShared_4774_; uint8_t v_isSharedCheck_4778_; 
lean_dec(v___x_4760_);
lean_dec_ref(v___f_4702_);
lean_dec(v_remove_4670_);
lean_dec(v_add_4669_);
v_a_4771_ = lean_ctor_get(v___x_4763_, 0);
v_isSharedCheck_4778_ = !lean_is_exclusive(v___x_4763_);
if (v_isSharedCheck_4778_ == 0)
{
v___x_4773_ = v___x_4763_;
v_isShared_4774_ = v_isSharedCheck_4778_;
goto v_resetjp_4772_;
}
else
{
lean_inc(v_a_4771_);
lean_dec(v___x_4763_);
v___x_4773_ = lean_box(0);
v_isShared_4774_ = v_isSharedCheck_4778_;
goto v_resetjp_4772_;
}
v_resetjp_4772_:
{
lean_object* v___x_4776_; 
if (v_isShared_4774_ == 0)
{
v___x_4776_ = v___x_4773_;
goto v_reusejp_4775_;
}
else
{
lean_object* v_reuseFailAlloc_4777_; 
v_reuseFailAlloc_4777_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4777_, 0, v_a_4771_);
v___x_4776_ = v_reuseFailAlloc_4777_;
goto v_reusejp_4775_;
}
v_reusejp_4775_:
{
return v___x_4776_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_SolveByElim_mkAssumptionSet___boxed(lean_object* v_noDefaults_4789_, lean_object* v_star_4790_, lean_object* v_add_4791_, lean_object* v_remove_4792_, lean_object* v_use_4793_, lean_object* v_a_4794_, lean_object* v_a_4795_, lean_object* v_a_4796_, lean_object* v_a_4797_, lean_object* v_a_4798_){
_start:
{
uint8_t v_noDefaults_boxed_4799_; uint8_t v_star_boxed_4800_; lean_object* v_res_4801_; 
v_noDefaults_boxed_4799_ = lean_unbox(v_noDefaults_4789_);
v_star_boxed_4800_ = lean_unbox(v_star_4790_);
v_res_4801_ = l_Lean_Meta_SolveByElim_mkAssumptionSet(v_noDefaults_boxed_4799_, v_star_boxed_4800_, v_add_4791_, v_remove_4792_, v_use_4793_, v_a_4794_, v_a_4795_, v_a_4796_, v_a_4797_);
lean_dec(v_a_4797_);
lean_dec_ref(v_a_4796_);
lean_dec(v_a_4795_);
lean_dec_ref(v_a_4794_);
return v_res_4801_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3(size_t v_sz_4802_, size_t v_i_4803_, lean_object* v_bs_4804_, lean_object* v___y_4805_, lean_object* v___y_4806_, lean_object* v___y_4807_, lean_object* v___y_4808_){
_start:
{
lean_object* v___x_4810_; 
v___x_4810_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3___redArg(v_sz_4802_, v_i_4803_, v_bs_4804_, v___y_4807_, v___y_4808_);
return v___x_4810_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3___boxed(lean_object* v_sz_4811_, lean_object* v_i_4812_, lean_object* v_bs_4813_, lean_object* v___y_4814_, lean_object* v___y_4815_, lean_object* v___y_4816_, lean_object* v___y_4817_, lean_object* v___y_4818_){
_start:
{
size_t v_sz_boxed_4819_; size_t v_i_boxed_4820_; lean_object* v_res_4821_; 
v_sz_boxed_4819_ = lean_unbox_usize(v_sz_4811_);
lean_dec(v_sz_4811_);
v_i_boxed_4820_ = lean_unbox_usize(v_i_4812_);
lean_dec(v_i_4812_);
v_res_4821_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_SolveByElim_mkAssumptionSet_spec__3(v_sz_boxed_4819_, v_i_boxed_4820_, v_bs_4813_, v___y_4814_, v___y_4815_, v___y_4816_, v___y_4817_);
lean_dec(v___y_4817_);
lean_dec_ref(v___y_4816_);
lean_dec(v___y_4815_);
lean_dec_ref(v___y_4814_);
return v_res_4821_;
}
}
lean_object* runtime_initialize_Init_Data_Sum(uint8_t builtin);
lean_object* runtime_initialize_Lean_LabelAttribute(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_AbstractMVars(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_CollectMVars(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Backtrack(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Constructor(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Repeat(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Symm(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Term(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_SolveByElim(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Sum(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_LabelAttribute(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_AbstractMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_CollectMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Backtrack(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Constructor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Repeat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Symm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_SolveByElim_0__Lean_Meta_SolveByElim_initFn_00___x40_Lean_Meta_Tactic_SolveByElim_1979843508____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_SolveByElim(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Sum(uint8_t builtin);
lean_object* initialize_Lean_LabelAttribute(uint8_t builtin);
lean_object* initialize_Lean_Meta_AbstractMVars(uint8_t builtin);
lean_object* initialize_Lean_Meta_CollectMVars(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Backtrack(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Constructor(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Repeat(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Symm(uint8_t builtin);
lean_object* initialize_Lean_Elab_Term(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_SolveByElim(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Sum(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_LabelAttribute(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_AbstractMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_CollectMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Backtrack(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Constructor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Repeat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Symm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_SolveByElim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_SolveByElim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_SolveByElim(builtin);
}
#ifdef __cplusplus
}
#endif
