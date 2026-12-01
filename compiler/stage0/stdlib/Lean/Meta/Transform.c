// Lean compiler output
// Module: Lean.Meta.Transform
// Imports: public import Lean.Meta.FunInfo import Init.Data.Range.Polymorphic.Iterators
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLetFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConst(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object*);
lean_object* l_Lean_MonadCacheT_instMonad___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MonadCacheT_instMonadControl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadControlTOfMonadControl___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadControlTOfMonadControl___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_modifyGetUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_withAppAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MonadCacheT_instMonadLift___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MonadCacheT_instMonad___aux__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_withIncRecDepth___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Expr_constName_x21(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_ConstantInfo_hasValue(lean_object*, uint8_t);
lean_object* l_Lean_Core_instantiateValueLevelParams(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_turbo_interrupted();
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
extern lean_object* l_Lean_interruptExceptionId;
uint8_t l_IO_CancelToken_isSet(lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLocalDecl___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_mkForallFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLetDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Meta_mkLetFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withIncRecDepth___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_patternWithRef_x3f(lean_object*);
lean_object* l_Lean_instReprExpr_repr(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Expr_constLevels_x21(lean_object*);
lean_object* l_Lean_Expr_betaRev(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_FVarId_findDecl_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_value_x3f(lean_object*, uint8_t);
lean_object* l_Lean_LocalDecl_index(lean_object*);
lean_object* l_Lean_Environment_unlockAsync(lean_object*);
uint8_t l_Lean_Expr_isHeadBetaTarget(lean_object*, uint8_t);
lean_object* l_Lean_Expr_headBeta(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getValue_x3f___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_beta(lean_object*, lean_object*);
lean_object* l_Lean_Core_liftIOCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_local_ctx_num_indices(lean_object*);
lean_object* l_Lean_inaccessible_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedTransformStep_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_instInhabitedTransformStep_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedTransformStep_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedTransformStep_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedTransformStep_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_instInhabitedTransformStep_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedTransformStep_default___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedTransformStep_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTransformStep_default___closed__2;
static lean_once_cell_t l_Lean_instInhabitedTransformStep_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTransformStep_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTransformStep_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTransformStep;
static const lean_string_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprTransformStep_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.TransformStep.done"};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__0 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__1 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__1_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__2 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__2_value;
static lean_once_cell_t l_Lean_instReprTransformStep_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprTransformStep_repr___closed__3;
static lean_once_cell_t l_Lean_instReprTransformStep_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprTransformStep_repr___closed__4;
static const lean_string_object l_Lean_instReprTransformStep_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.TransformStep.visit"};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__5 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__5_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__5_value)}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__6 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__7 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__7_value;
static const lean_string_object l_Lean_instReprTransformStep_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.TransformStep.continue"};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__8 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__8_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__8_value)}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__9 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__9_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__10 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprTransformStep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprTransformStep_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprTransformStep___closed__0 = (const lean_object*)&l_Lean_instReprTransformStep___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprTransformStep = (const lean_object*)&l_Lean_instReprTransformStep___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "transform"};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_checkSystem___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__0_value)} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__1 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Core_transform___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___redArg___closed__0;
static lean_once_cell_t l_Lean_Core_transform___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___redArg___closed__1;
static lean_once_cell_t l_Lean_Core_transform___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Core_betaReduce___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Core_betaReduce___lam__0___closed__0 = (const lean_object*)&l_Lean_Core_betaReduce___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg();
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___boxed(lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Core_betaReduce___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_betaReduce___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Core_betaReduce___closed__0 = (const lean_object*)&l_Lean_Core_betaReduce___closed__0_value;
static const lean_closure_object l_Lean_Core_betaReduce___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_betaReduce___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Core_betaReduce___closed__1 = (const lean_object*)&l_Lean_Core_betaReduce___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__0_value)} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9___boxed(lean_object**);
static const lean_array_object l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_zetaReduce___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_zetaReduce___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_zetaReduce___closed__0 = (const lean_object*)&l_Lean_Meta_zetaReduce___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce(lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_eraseInaccessibleAnnotations___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_eraseInaccessibleAnnotations___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___closed__0 = (const lean_object*)&l_Lean_Meta_eraseInaccessibleAnnotations___closed__0_value;
static const lean_closure_object l_Lean_Meta_eraseInaccessibleAnnotations___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_eraseInaccessibleAnnotations___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___closed__1 = (const lean_object*)&l_Lean_Meta_eraseInaccessibleAnnotations___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_erasePatternRefAnnotations___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_erasePatternRefAnnotations___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_erasePatternRefAnnotations___closed__0 = (const lean_object*)&l_Lean_Meta_erasePatternRefAnnotations___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx(lean_object* v_x_1_){
_start:
{
switch(lean_obj_tag(v_x_1_))
{
case 0:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
case 1:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
default: 
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx___boxed(lean_object* v_x_5_){
_start:
{
lean_object* v_res_6_; 
v_res_6_ = l_Lean_TransformStep_ctorIdx(v_x_5_);
lean_dec_ref(v_x_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___redArg(lean_object* v_t_7_, lean_object* v_k_8_){
_start:
{
if (lean_obj_tag(v_t_7_) == 2)
{
lean_object* v_e_x3f_9_; lean_object* v___x_10_; 
v_e_x3f_9_ = lean_ctor_get(v_t_7_, 0);
lean_inc(v_e_x3f_9_);
lean_dec_ref_known(v_t_7_, 1);
v___x_10_ = lean_apply_1(v_k_8_, v_e_x3f_9_);
return v___x_10_;
}
else
{
lean_object* v_e_11_; lean_object* v___x_12_; 
v_e_11_ = lean_ctor_get(v_t_7_, 0);
lean_inc_ref(v_e_11_);
lean_dec_ref(v_t_7_);
v___x_12_ = lean_apply_1(v_k_8_, v_e_11_);
return v___x_12_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim(lean_object* v_motive_13_, lean_object* v_ctorIdx_14_, lean_object* v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_TransformStep_ctorElim___redArg(v_t_15_, v_k_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___boxed(lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_TransformStep_ctorElim(v_motive_19_, v_ctorIdx_20_, v_t_21_, v_h_22_, v_k_23_);
lean_dec(v_ctorIdx_20_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim___redArg(lean_object* v_t_25_, lean_object* v_done_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_TransformStep_ctorElim___redArg(v_t_25_, v_done_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim(lean_object* v_motive_28_, lean_object* v_t_29_, lean_object* v_h_30_, lean_object* v_done_31_){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = l_Lean_TransformStep_ctorElim___redArg(v_t_29_, v_done_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim___redArg(lean_object* v_t_33_, lean_object* v_visit_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lean_TransformStep_ctorElim___redArg(v_t_33_, v_visit_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim(lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_visit_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_TransformStep_ctorElim___redArg(v_t_37_, v_visit_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim___redArg(lean_object* v_t_41_, lean_object* v_continue_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_TransformStep_ctorElim___redArg(v_t_41_, v_continue_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim(lean_object* v_motive_44_, lean_object* v_t_45_, lean_object* v_h_46_, lean_object* v_continue_47_){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = l_Lean_TransformStep_ctorElim___redArg(v_t_45_, v_continue_47_);
return v___x_48_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep_default___closed__2(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_52_ = lean_box(0);
v___x_53_ = ((lean_object*)(l_Lean_instInhabitedTransformStep_default___closed__1));
v___x_54_ = l_Lean_Expr_const___override(v___x_53_, v___x_52_);
return v___x_54_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep_default___closed__3(void){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = lean_obj_once(&l_Lean_instInhabitedTransformStep_default___closed__2, &l_Lean_instInhabitedTransformStep_default___closed__2_once, _init_l_Lean_instInhabitedTransformStep_default___closed__2);
v___x_56_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
return v___x_56_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep_default(void){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = lean_obj_once(&l_Lean_instInhabitedTransformStep_default___closed__3, &l_Lean_instInhabitedTransformStep_default___closed__3_once, _init_l_Lean_instInhabitedTransformStep_default___closed__3);
return v___x_57_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep(void){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_Lean_instInhabitedTransformStep_default;
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(lean_object* v_x_65_, lean_object* v_x_66_){
_start:
{
if (lean_obj_tag(v_x_65_) == 0)
{
lean_object* v___x_67_; 
v___x_67_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1));
return v___x_67_;
}
else
{
lean_object* v_val_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v_val_68_ = lean_ctor_get(v_x_65_, 0);
lean_inc(v_val_68_);
lean_dec_ref_known(v_x_65_, 1);
v___x_69_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3));
v___x_70_ = lean_unsigned_to_nat(1024u);
v___x_71_ = l_Lean_instReprExpr_repr(v_val_68_, v___x_70_);
v___x_72_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_69_);
lean_ctor_set(v___x_72_, 1, v___x_71_);
v___x_73_ = l_Repr_addAppParen(v___x_72_, v_x_66_);
return v___x_73_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___boxed(lean_object* v_x_74_, lean_object* v_x_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(v_x_74_, v_x_75_);
lean_dec(v_x_75_);
return v_res_76_;
}
}
static lean_object* _init_l_Lean_instReprTransformStep_repr___closed__3(void){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = lean_unsigned_to_nat(2u);
v___x_84_ = lean_nat_to_int(v___x_83_);
return v___x_84_;
}
}
static lean_object* _init_l_Lean_instReprTransformStep_repr___closed__4(void){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_85_ = lean_unsigned_to_nat(1u);
v___x_86_ = lean_nat_to_int(v___x_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr(lean_object* v_x_99_, lean_object* v_prec_100_){
_start:
{
switch(lean_obj_tag(v_x_99_))
{
case 0:
{
lean_object* v_e_101_; lean_object* v___y_103_; lean_object* v___x_112_; uint8_t v___x_113_; 
v_e_101_ = lean_ctor_get(v_x_99_, 0);
lean_inc_ref(v_e_101_);
lean_dec_ref_known(v_x_99_, 1);
v___x_112_ = lean_unsigned_to_nat(1024u);
v___x_113_ = lean_nat_dec_le(v___x_112_, v_prec_100_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; 
v___x_114_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__3, &l_Lean_instReprTransformStep_repr___closed__3_once, _init_l_Lean_instReprTransformStep_repr___closed__3);
v___y_103_ = v___x_114_;
goto v___jp_102_;
}
else
{
lean_object* v___x_115_; 
v___x_115_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__4, &l_Lean_instReprTransformStep_repr___closed__4_once, _init_l_Lean_instReprTransformStep_repr___closed__4);
v___y_103_ = v___x_115_;
goto v___jp_102_;
}
v___jp_102_:
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; uint8_t v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_104_ = ((lean_object*)(l_Lean_instReprTransformStep_repr___closed__2));
v___x_105_ = lean_unsigned_to_nat(1024u);
v___x_106_ = l_Lean_instReprExpr_repr(v_e_101_, v___x_105_);
v___x_107_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_107_, 0, v___x_104_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
lean_inc(v___y_103_);
v___x_108_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_108_, 0, v___y_103_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
v___x_109_ = 0;
v___x_110_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_110_, 0, v___x_108_);
lean_ctor_set_uint8(v___x_110_, sizeof(void*)*1, v___x_109_);
v___x_111_ = l_Repr_addAppParen(v___x_110_, v_prec_100_);
return v___x_111_;
}
}
case 1:
{
lean_object* v_e_116_; lean_object* v___y_118_; lean_object* v___x_127_; uint8_t v___x_128_; 
v_e_116_ = lean_ctor_get(v_x_99_, 0);
lean_inc_ref(v_e_116_);
lean_dec_ref_known(v_x_99_, 1);
v___x_127_ = lean_unsigned_to_nat(1024u);
v___x_128_ = lean_nat_dec_le(v___x_127_, v_prec_100_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; 
v___x_129_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__3, &l_Lean_instReprTransformStep_repr___closed__3_once, _init_l_Lean_instReprTransformStep_repr___closed__3);
v___y_118_ = v___x_129_;
goto v___jp_117_;
}
else
{
lean_object* v___x_130_; 
v___x_130_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__4, &l_Lean_instReprTransformStep_repr___closed__4_once, _init_l_Lean_instReprTransformStep_repr___closed__4);
v___y_118_ = v___x_130_;
goto v___jp_117_;
}
v___jp_117_:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; uint8_t v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; 
v___x_119_ = ((lean_object*)(l_Lean_instReprTransformStep_repr___closed__7));
v___x_120_ = lean_unsigned_to_nat(1024u);
v___x_121_ = l_Lean_instReprExpr_repr(v_e_116_, v___x_120_);
v___x_122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_122_, 0, v___x_119_);
lean_ctor_set(v___x_122_, 1, v___x_121_);
lean_inc(v___y_118_);
v___x_123_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_123_, 0, v___y_118_);
lean_ctor_set(v___x_123_, 1, v___x_122_);
v___x_124_ = 0;
v___x_125_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_125_, 0, v___x_123_);
lean_ctor_set_uint8(v___x_125_, sizeof(void*)*1, v___x_124_);
v___x_126_ = l_Repr_addAppParen(v___x_125_, v_prec_100_);
return v___x_126_;
}
}
default: 
{
lean_object* v_e_x3f_131_; lean_object* v___y_133_; lean_object* v___x_142_; uint8_t v___x_143_; 
v_e_x3f_131_ = lean_ctor_get(v_x_99_, 0);
lean_inc(v_e_x3f_131_);
lean_dec_ref_known(v_x_99_, 1);
v___x_142_ = lean_unsigned_to_nat(1024u);
v___x_143_ = lean_nat_dec_le(v___x_142_, v_prec_100_);
if (v___x_143_ == 0)
{
lean_object* v___x_144_; 
v___x_144_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__3, &l_Lean_instReprTransformStep_repr___closed__3_once, _init_l_Lean_instReprTransformStep_repr___closed__3);
v___y_133_ = v___x_144_;
goto v___jp_132_;
}
else
{
lean_object* v___x_145_; 
v___x_145_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__4, &l_Lean_instReprTransformStep_repr___closed__4_once, _init_l_Lean_instReprTransformStep_repr___closed__4);
v___y_133_ = v___x_145_;
goto v___jp_132_;
}
v___jp_132_:
{
lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; uint8_t v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; 
v___x_134_ = ((lean_object*)(l_Lean_instReprTransformStep_repr___closed__10));
v___x_135_ = lean_unsigned_to_nat(1024u);
v___x_136_ = l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(v_e_x3f_131_, v___x_135_);
v___x_137_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_137_, 0, v___x_134_);
lean_ctor_set(v___x_137_, 1, v___x_136_);
lean_inc(v___y_133_);
v___x_138_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_138_, 0, v___y_133_);
lean_ctor_set(v___x_138_, 1, v___x_137_);
v___x_139_ = 0;
v___x_140_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_140_, 0, v___x_138_);
lean_ctor_set_uint8(v___x_140_, sizeof(void*)*1, v___x_139_);
v___x_141_ = l_Repr_addAppParen(v___x_140_, v_prec_100_);
return v___x_141_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr___boxed(lean_object* v_x_146_, lean_object* v_prec_147_){
_start:
{
lean_object* v_res_148_; 
v_res_148_ = l_Lean_instReprTransformStep_repr(v_x_146_, v_prec_147_);
lean_dec(v_prec_147_);
return v_res_148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0(lean_object* v_toApplicative_151_, lean_object* v_a_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_toPure_154_; lean_object* v___x_155_; 
v_toPure_154_ = lean_ctor_get(v_toApplicative_151_, 1);
lean_inc(v_toPure_154_);
lean_dec_ref(v_toApplicative_151_);
v___x_155_ = lean_apply_2(v_toPure_154_, lean_box(0), v_a_152_);
return v___x_155_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__1(lean_object* v___x_156_, lean_object* v___x_157_, lean_object* v_e_158_, lean_object* v_a_159_, lean_object* v_s_160_){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_161_ = lean_box(0);
v___x_162_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_156_, v___x_157_, v_s_160_, v_e_158_, v_a_159_);
v___x_163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_163_, 0, v___x_161_);
lean_ctor_set(v___x_163_, 1, v___x_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2(lean_object* v_toApplicative_164_, lean_object* v___x_165_, lean_object* v___x_166_, lean_object* v_e_167_, lean_object* v_a_168_, lean_object* v_x_169_, lean_object* v_toBind_170_, lean_object* v_a_171_){
_start:
{
lean_object* v___f_172_; lean_object* v___f_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
lean_inc_ref(v_a_171_);
v___f_172_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0), 3, 2);
lean_closure_set(v___f_172_, 0, v_toApplicative_164_);
lean_closure_set(v___f_172_, 1, v_a_171_);
v___f_173_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__1), 5, 4);
lean_closure_set(v___f_173_, 0, v___x_165_);
lean_closure_set(v___f_173_, 1, v___x_166_);
lean_closure_set(v___f_173_, 2, v_e_167_);
lean_closure_set(v___f_173_, 3, v_a_171_);
lean_inc(v_a_168_);
v___x_174_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_174_, 0, lean_box(0));
lean_closure_set(v___x_174_, 1, lean_box(0));
lean_closure_set(v___x_174_, 2, lean_box(0));
lean_closure_set(v___x_174_, 3, v_a_168_);
lean_closure_set(v___x_174_, 4, v___f_173_);
v___x_175_ = lean_apply_2(v_x_169_, lean_box(0), v___x_174_);
v___x_176_ = lean_apply_4(v_toBind_170_, lean_box(0), lean_box(0), v___x_175_, v___f_172_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2___boxed(lean_object* v_toApplicative_177_, lean_object* v___x_178_, lean_object* v___x_179_, lean_object* v_e_180_, lean_object* v_a_181_, lean_object* v_x_182_, lean_object* v_toBind_183_, lean_object* v_a_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2(v_toApplicative_177_, v___x_178_, v___x_179_, v_e_180_, v_a_181_, v_x_182_, v_toBind_183_, v_a_184_);
lean_dec(v_a_181_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3(lean_object* v_toApplicative_186_, lean_object* v___x_187_, lean_object* v___x_188_, lean_object* v_e_189_, lean_object* v_a_190_){
_start:
{
lean_object* v_toPure_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v_toPure_191_ = lean_ctor_get(v_toApplicative_186_, 1);
lean_inc(v_toPure_191_);
lean_dec_ref(v_toApplicative_186_);
v___x_192_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_187_, v___x_188_, v_a_190_, v_e_189_);
v___x_193_ = lean_apply_2(v_toPure_191_, lean_box(0), v___x_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed(lean_object* v_toApplicative_194_, lean_object* v___x_195_, lean_object* v___x_196_, lean_object* v_e_197_, lean_object* v_a_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3(v_toApplicative_194_, v___x_195_, v___x_196_, v_e_197_, v_a_198_);
lean_dec_ref(v_a_198_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19(lean_object* v_inst_203_, lean_object* v_x_204_, lean_object* v___x_205_, lean_object* v___x_206_, lean_object* v_inst_207_, lean_object* v___f_208_, lean_object* v___x_209_, lean_object* v___x_210_, lean_object* v_a_211_, lean_object* v_toBind_212_, lean_object* v___f_213_, lean_object* v_toApplicative_214_, lean_object* v_a_215_){
_start:
{
if (lean_obj_tag(v_a_215_) == 0)
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_2533__overap_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
lean_dec_ref(v_toApplicative_214_);
v___x_216_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__1));
v___x_217_ = lean_apply_2(v_inst_203_, lean_box(0), v___x_216_);
lean_inc_ref(v___x_206_);
lean_inc_ref(v___x_205_);
v___x_218_ = lean_alloc_closure((void*)(l_Lean_MonadCacheT_instMonadLift___aux__1___boxed), 10, 9);
lean_closure_set(v___x_218_, 0, lean_box(0));
lean_closure_set(v___x_218_, 1, lean_box(0));
lean_closure_set(v___x_218_, 2, lean_box(0));
lean_closure_set(v___x_218_, 3, lean_box(0));
lean_closure_set(v___x_218_, 4, v_x_204_);
lean_closure_set(v___x_218_, 5, v___x_205_);
lean_closure_set(v___x_218_, 6, v___x_206_);
lean_closure_set(v___x_218_, 7, lean_box(0));
lean_closure_set(v___x_218_, 8, v___x_217_);
v___x_219_ = lean_alloc_closure((void*)(l_Lean_MonadCacheT_instMonad___aux__13___boxed), 13, 12);
lean_closure_set(v___x_219_, 0, lean_box(0));
lean_closure_set(v___x_219_, 1, lean_box(0));
lean_closure_set(v___x_219_, 2, lean_box(0));
lean_closure_set(v___x_219_, 3, lean_box(0));
lean_closure_set(v___x_219_, 4, v_x_204_);
lean_closure_set(v___x_219_, 5, v___x_205_);
lean_closure_set(v___x_219_, 6, v___x_206_);
lean_closure_set(v___x_219_, 7, v_inst_207_);
lean_closure_set(v___x_219_, 8, lean_box(0));
lean_closure_set(v___x_219_, 9, lean_box(0));
lean_closure_set(v___x_219_, 10, v___x_218_);
lean_closure_set(v___x_219_, 11, v___f_208_);
v___x_2533__overap_220_ = l_Lean_Core_withIncRecDepth___redArg(v___x_209_, v___x_210_, v___x_219_);
lean_inc(v_a_211_);
v___x_221_ = lean_apply_1(v___x_2533__overap_220_, v_a_211_);
v___x_222_ = lean_apply_4(v_toBind_212_, lean_box(0), lean_box(0), v___x_221_, v___f_213_);
return v___x_222_;
}
else
{
lean_object* v_val_223_; lean_object* v_toPure_224_; lean_object* v___x_225_; 
lean_dec(v___f_213_);
lean_dec(v_toBind_212_);
lean_dec_ref(v___x_210_);
lean_dec_ref(v___x_209_);
lean_dec(v___f_208_);
lean_dec_ref(v_inst_207_);
lean_dec_ref(v___x_206_);
lean_dec_ref(v___x_205_);
lean_dec(v_inst_203_);
v_val_223_ = lean_ctor_get(v_a_215_, 0);
lean_inc(v_val_223_);
lean_dec_ref_known(v_a_215_, 1);
v_toPure_224_ = lean_ctor_get(v_toApplicative_214_, 1);
lean_inc(v_toPure_224_);
lean_dec_ref(v_toApplicative_214_);
v___x_225_ = lean_apply_2(v_toPure_224_, lean_box(0), v_val_223_);
return v___x_225_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___boxed(lean_object* v_inst_226_, lean_object* v_x_227_, lean_object* v___x_228_, lean_object* v___x_229_, lean_object* v_inst_230_, lean_object* v___f_231_, lean_object* v___x_232_, lean_object* v___x_233_, lean_object* v_a_234_, lean_object* v_toBind_235_, lean_object* v___f_236_, lean_object* v_toApplicative_237_, lean_object* v_a_238_){
_start:
{
lean_object* v_res_239_; 
v_res_239_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19(v_inst_226_, v_x_227_, v___x_228_, v___x_229_, v_inst_230_, v___f_231_, v___x_232_, v___x_233_, v_a_234_, v_toBind_235_, v___f_236_, v_toApplicative_237_, v_a_238_);
lean_dec(v_a_234_);
return v_res_239_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4(lean_object* v_a_242_, lean_object* v_inst_243_, lean_object* v_inst_244_, lean_object* v_inst_245_, lean_object* v_pre_246_, lean_object* v_post_247_, lean_object* v_x_248_, lean_object* v_x_249_, lean_object* v___y_250_, lean_object* v_a_251_){
_start:
{
lean_object* v___x_252_; lean_object* v___x_253_; 
v___x_252_ = l_Lean_mkAppN(v_a_242_, v_a_251_);
v___x_253_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_243_, v_inst_244_, v_inst_245_, v_pre_246_, v_post_247_, v_x_248_, v_x_249_, v___x_252_, v___y_250_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4___boxed(lean_object* v_a_254_, lean_object* v_inst_255_, lean_object* v_inst_256_, lean_object* v_inst_257_, lean_object* v_pre_258_, lean_object* v_post_259_, lean_object* v_x_260_, lean_object* v_x_261_, lean_object* v___y_262_, lean_object* v_a_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4(v_a_254_, v_inst_255_, v_inst_256_, v_inst_257_, v_pre_258_, v_post_259_, v_x_260_, v_x_261_, v___y_262_, v_a_263_);
lean_dec_ref(v_a_263_);
lean_dec(v___y_262_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___boxed(lean_object* v_inst_265_, lean_object* v_inst_266_, lean_object* v_inst_267_, lean_object* v_pre_268_, lean_object* v_post_269_, lean_object* v_x_270_, lean_object* v_x_271_, lean_object* v_e_272_, lean_object* v_a_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_265_, v_inst_266_, v_inst_267_, v_pre_268_, v_post_269_, v_x_270_, v_x_271_, v_e_272_, v_a_273_);
lean_dec(v_a_273_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5(lean_object* v_inst_275_, lean_object* v_inst_276_, lean_object* v_inst_277_, lean_object* v_pre_278_, lean_object* v_post_279_, lean_object* v_x_280_, lean_object* v_x_281_, lean_object* v___y_282_, lean_object* v_args_283_, lean_object* v___x_284_, lean_object* v_toBind_285_, lean_object* v_a_286_){
_start:
{
lean_object* v___f_287_; lean_object* v___x_288_; size_t v_sz_289_; size_t v___x_290_; lean_object* v___x_2263__overap_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
lean_inc_n(v___y_282_, 2);
lean_inc(v_x_281_);
lean_inc(v_post_279_);
lean_inc(v_pre_278_);
lean_inc_ref(v_inst_277_);
lean_inc(v_inst_276_);
lean_inc_ref(v_inst_275_);
v___f_287_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4___boxed), 10, 9);
lean_closure_set(v___f_287_, 0, v_a_286_);
lean_closure_set(v___f_287_, 1, v_inst_275_);
lean_closure_set(v___f_287_, 2, v_inst_276_);
lean_closure_set(v___f_287_, 3, v_inst_277_);
lean_closure_set(v___f_287_, 4, v_pre_278_);
lean_closure_set(v___f_287_, 5, v_post_279_);
lean_closure_set(v___f_287_, 6, v_x_280_);
lean_closure_set(v___f_287_, 7, v_x_281_);
lean_closure_set(v___f_287_, 8, v___y_282_);
v___x_288_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___boxed), 9, 7);
lean_closure_set(v___x_288_, 0, v_inst_275_);
lean_closure_set(v___x_288_, 1, v_inst_276_);
lean_closure_set(v___x_288_, 2, v_inst_277_);
lean_closure_set(v___x_288_, 3, v_pre_278_);
lean_closure_set(v___x_288_, 4, v_post_279_);
lean_closure_set(v___x_288_, 5, v_x_280_);
lean_closure_set(v___x_288_, 6, v_x_281_);
v_sz_289_ = lean_array_size(v_args_283_);
v___x_290_ = ((size_t)0ULL);
v___x_2263__overap_291_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_284_, v___x_288_, v_sz_289_, v___x_290_, v_args_283_);
v___x_292_ = lean_apply_1(v___x_2263__overap_291_, v___y_282_);
v___x_293_ = lean_apply_4(v_toBind_285_, lean_box(0), lean_box(0), v___x_292_, v___f_287_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5___boxed(lean_object* v_inst_294_, lean_object* v_inst_295_, lean_object* v_inst_296_, lean_object* v_pre_297_, lean_object* v_post_298_, lean_object* v_x_299_, lean_object* v_x_300_, lean_object* v___y_301_, lean_object* v_args_302_, lean_object* v___x_303_, lean_object* v_toBind_304_, lean_object* v_a_305_){
_start:
{
lean_object* v_res_306_; 
v_res_306_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5(v_inst_294_, v_inst_295_, v_inst_296_, v_pre_297_, v_post_298_, v_x_299_, v_x_300_, v___y_301_, v_args_302_, v___x_303_, v_toBind_304_, v_a_305_);
lean_dec(v___y_301_);
return v_res_306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6(lean_object* v_inst_307_, lean_object* v_inst_308_, lean_object* v_inst_309_, lean_object* v_pre_310_, lean_object* v_post_311_, lean_object* v_x_312_, lean_object* v_x_313_, lean_object* v___x_314_, lean_object* v_toBind_315_, lean_object* v_f_316_, lean_object* v_args_317_, lean_object* v___y_318_){
_start:
{
lean_object* v___f_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
lean_inc(v_toBind_315_);
lean_inc(v___y_318_);
lean_inc(v_x_313_);
lean_inc(v_post_311_);
lean_inc(v_pre_310_);
lean_inc_ref(v_inst_309_);
lean_inc(v_inst_308_);
lean_inc_ref(v_inst_307_);
v___f_319_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5___boxed), 12, 11);
lean_closure_set(v___f_319_, 0, v_inst_307_);
lean_closure_set(v___f_319_, 1, v_inst_308_);
lean_closure_set(v___f_319_, 2, v_inst_309_);
lean_closure_set(v___f_319_, 3, v_pre_310_);
lean_closure_set(v___f_319_, 4, v_post_311_);
lean_closure_set(v___f_319_, 5, v_x_312_);
lean_closure_set(v___f_319_, 6, v_x_313_);
lean_closure_set(v___f_319_, 7, v___y_318_);
lean_closure_set(v___f_319_, 8, v_args_317_);
lean_closure_set(v___f_319_, 9, v___x_314_);
lean_closure_set(v___f_319_, 10, v_toBind_315_);
v___x_320_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_307_, v_inst_308_, v_inst_309_, v_pre_310_, v_post_311_, v_x_312_, v_x_313_, v_f_316_, v___y_318_);
v___x_321_ = lean_apply_4(v_toBind_315_, lean_box(0), lean_box(0), v___x_320_, v___f_319_);
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6___boxed(lean_object* v_inst_322_, lean_object* v_inst_323_, lean_object* v_inst_324_, lean_object* v_pre_325_, lean_object* v_post_326_, lean_object* v_x_327_, lean_object* v_x_328_, lean_object* v___x_329_, lean_object* v_toBind_330_, lean_object* v_f_331_, lean_object* v_args_332_, lean_object* v___y_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6(v_inst_322_, v_inst_323_, v_inst_324_, v_pre_325_, v_post_326_, v_x_327_, v_x_328_, v___x_329_, v_toBind_330_, v_f_331_, v_args_332_, v___y_333_);
lean_dec(v___y_333_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7___boxed(lean_object* v_inst_335_, lean_object* v_inst_336_, lean_object* v_inst_337_, lean_object* v_pre_338_, lean_object* v_post_339_, lean_object* v_x_340_, lean_object* v_x_341_, lean_object* v___y_342_, lean_object* v_a_343_){
_start:
{
lean_object* v_res_344_; 
v_res_344_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7(v_inst_335_, v_inst_336_, v_inst_337_, v_pre_338_, v_post_339_, v_x_340_, v_x_341_, v___y_342_, v_a_343_);
lean_dec(v___y_342_);
return v_res_344_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8(lean_object* v_binderType_345_, lean_object* v_a_346_, lean_object* v_binderName_347_, uint8_t v_binderInfo_348_, lean_object* v_inst_349_, lean_object* v_inst_350_, lean_object* v_inst_351_, lean_object* v_pre_352_, lean_object* v_post_353_, lean_object* v_x_354_, lean_object* v_x_355_, lean_object* v___y_356_, lean_object* v_body_357_, lean_object* v___y_358_, lean_object* v_a_359_){
_start:
{
size_t v___x_360_; size_t v___x_361_; uint8_t v___x_362_; 
v___x_360_ = lean_ptr_addr(v_binderType_345_);
v___x_361_ = lean_ptr_addr(v_a_346_);
v___x_362_ = lean_usize_dec_eq(v___x_360_, v___x_361_);
if (v___x_362_ == 0)
{
lean_object* v___x_363_; lean_object* v___x_364_; 
lean_dec_ref(v___y_358_);
v___x_363_ = l_Lean_Expr_forallE___override(v_binderName_347_, v_a_346_, v_a_359_, v_binderInfo_348_);
v___x_364_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_349_, v_inst_350_, v_inst_351_, v_pre_352_, v_post_353_, v_x_354_, v_x_355_, v___x_363_, v___y_356_);
return v___x_364_;
}
else
{
size_t v___x_365_; size_t v___x_366_; uint8_t v___x_367_; 
v___x_365_ = lean_ptr_addr(v_body_357_);
v___x_366_ = lean_ptr_addr(v_a_359_);
v___x_367_ = lean_usize_dec_eq(v___x_365_, v___x_366_);
if (v___x_367_ == 0)
{
lean_object* v___x_368_; lean_object* v___x_369_; 
lean_dec_ref(v___y_358_);
v___x_368_ = l_Lean_Expr_forallE___override(v_binderName_347_, v_a_346_, v_a_359_, v_binderInfo_348_);
v___x_369_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_349_, v_inst_350_, v_inst_351_, v_pre_352_, v_post_353_, v_x_354_, v_x_355_, v___x_368_, v___y_356_);
return v___x_369_;
}
else
{
uint8_t v___x_370_; 
v___x_370_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_348_, v_binderInfo_348_);
if (v___x_370_ == 0)
{
lean_object* v___x_371_; lean_object* v___x_372_; 
lean_dec_ref(v___y_358_);
v___x_371_ = l_Lean_Expr_forallE___override(v_binderName_347_, v_a_346_, v_a_359_, v_binderInfo_348_);
v___x_372_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_349_, v_inst_350_, v_inst_351_, v_pre_352_, v_post_353_, v_x_354_, v_x_355_, v___x_371_, v___y_356_);
return v___x_372_;
}
else
{
lean_object* v___x_373_; 
lean_dec_ref(v_a_359_);
lean_dec(v_binderName_347_);
lean_dec_ref(v_a_346_);
v___x_373_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_349_, v_inst_350_, v_inst_351_, v_pre_352_, v_post_353_, v_x_354_, v_x_355_, v___y_358_, v___y_356_);
return v___x_373_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8___boxed(lean_object* v_binderType_374_, lean_object* v_a_375_, lean_object* v_binderName_376_, lean_object* v_binderInfo_377_, lean_object* v_inst_378_, lean_object* v_inst_379_, lean_object* v_inst_380_, lean_object* v_pre_381_, lean_object* v_post_382_, lean_object* v_x_383_, lean_object* v_x_384_, lean_object* v___y_385_, lean_object* v_body_386_, lean_object* v___y_387_, lean_object* v_a_388_){
_start:
{
uint8_t v_binderInfo_2857__boxed_389_; lean_object* v_res_390_; 
v_binderInfo_2857__boxed_389_ = lean_unbox(v_binderInfo_377_);
v_res_390_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8(v_binderType_374_, v_a_375_, v_binderName_376_, v_binderInfo_2857__boxed_389_, v_inst_378_, v_inst_379_, v_inst_380_, v_pre_381_, v_post_382_, v_x_383_, v_x_384_, v___y_385_, v_body_386_, v___y_387_, v_a_388_);
lean_dec_ref(v_body_386_);
lean_dec(v___y_385_);
lean_dec_ref(v_binderType_374_);
return v_res_390_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9(lean_object* v_binderType_391_, lean_object* v_binderName_392_, uint8_t v_binderInfo_393_, lean_object* v_inst_394_, lean_object* v_inst_395_, lean_object* v_inst_396_, lean_object* v_pre_397_, lean_object* v_post_398_, lean_object* v_x_399_, lean_object* v_x_400_, lean_object* v___y_401_, lean_object* v_body_402_, lean_object* v___y_403_, lean_object* v_toBind_404_, lean_object* v_a_405_){
_start:
{
lean_object* v___x_406_; lean_object* v___f_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_406_ = lean_box(v_binderInfo_393_);
lean_inc_ref(v_body_402_);
lean_inc(v___y_401_);
lean_inc(v_x_400_);
lean_inc(v_post_398_);
lean_inc(v_pre_397_);
lean_inc_ref(v_inst_396_);
lean_inc(v_inst_395_);
lean_inc_ref(v_inst_394_);
v___f_407_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8___boxed), 15, 14);
lean_closure_set(v___f_407_, 0, v_binderType_391_);
lean_closure_set(v___f_407_, 1, v_a_405_);
lean_closure_set(v___f_407_, 2, v_binderName_392_);
lean_closure_set(v___f_407_, 3, v___x_406_);
lean_closure_set(v___f_407_, 4, v_inst_394_);
lean_closure_set(v___f_407_, 5, v_inst_395_);
lean_closure_set(v___f_407_, 6, v_inst_396_);
lean_closure_set(v___f_407_, 7, v_pre_397_);
lean_closure_set(v___f_407_, 8, v_post_398_);
lean_closure_set(v___f_407_, 9, v_x_399_);
lean_closure_set(v___f_407_, 10, v_x_400_);
lean_closure_set(v___f_407_, 11, v___y_401_);
lean_closure_set(v___f_407_, 12, v_body_402_);
lean_closure_set(v___f_407_, 13, v___y_403_);
v___x_408_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_394_, v_inst_395_, v_inst_396_, v_pre_397_, v_post_398_, v_x_399_, v_x_400_, v_body_402_, v___y_401_);
v___x_409_ = lean_apply_4(v_toBind_404_, lean_box(0), lean_box(0), v___x_408_, v___f_407_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9___boxed(lean_object* v_binderType_410_, lean_object* v_binderName_411_, lean_object* v_binderInfo_412_, lean_object* v_inst_413_, lean_object* v_inst_414_, lean_object* v_inst_415_, lean_object* v_pre_416_, lean_object* v_post_417_, lean_object* v_x_418_, lean_object* v_x_419_, lean_object* v___y_420_, lean_object* v_body_421_, lean_object* v___y_422_, lean_object* v_toBind_423_, lean_object* v_a_424_){
_start:
{
uint8_t v_binderInfo_2718__boxed_425_; lean_object* v_res_426_; 
v_binderInfo_2718__boxed_425_ = lean_unbox(v_binderInfo_412_);
v_res_426_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9(v_binderType_410_, v_binderName_411_, v_binderInfo_2718__boxed_425_, v_inst_413_, v_inst_414_, v_inst_415_, v_pre_416_, v_post_417_, v_x_418_, v_x_419_, v___y_420_, v_body_421_, v___y_422_, v_toBind_423_, v_a_424_);
lean_dec(v___y_420_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10(lean_object* v_binderType_427_, lean_object* v_a_428_, lean_object* v_binderName_429_, uint8_t v_binderInfo_430_, lean_object* v_inst_431_, lean_object* v_inst_432_, lean_object* v_inst_433_, lean_object* v_pre_434_, lean_object* v_post_435_, lean_object* v_x_436_, lean_object* v_x_437_, lean_object* v___y_438_, lean_object* v_body_439_, lean_object* v___y_440_, lean_object* v_a_441_){
_start:
{
size_t v___x_442_; size_t v___x_443_; uint8_t v___x_444_; 
v___x_442_ = lean_ptr_addr(v_binderType_427_);
v___x_443_ = lean_ptr_addr(v_a_428_);
v___x_444_ = lean_usize_dec_eq(v___x_442_, v___x_443_);
if (v___x_444_ == 0)
{
lean_object* v___x_445_; lean_object* v___x_446_; 
lean_dec_ref(v___y_440_);
v___x_445_ = l_Lean_Expr_lam___override(v_binderName_429_, v_a_428_, v_a_441_, v_binderInfo_430_);
v___x_446_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_431_, v_inst_432_, v_inst_433_, v_pre_434_, v_post_435_, v_x_436_, v_x_437_, v___x_445_, v___y_438_);
return v___x_446_;
}
else
{
size_t v___x_447_; size_t v___x_448_; uint8_t v___x_449_; 
v___x_447_ = lean_ptr_addr(v_body_439_);
v___x_448_ = lean_ptr_addr(v_a_441_);
v___x_449_ = lean_usize_dec_eq(v___x_447_, v___x_448_);
if (v___x_449_ == 0)
{
lean_object* v___x_450_; lean_object* v___x_451_; 
lean_dec_ref(v___y_440_);
v___x_450_ = l_Lean_Expr_lam___override(v_binderName_429_, v_a_428_, v_a_441_, v_binderInfo_430_);
v___x_451_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_431_, v_inst_432_, v_inst_433_, v_pre_434_, v_post_435_, v_x_436_, v_x_437_, v___x_450_, v___y_438_);
return v___x_451_;
}
else
{
uint8_t v___x_452_; 
v___x_452_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_430_, v_binderInfo_430_);
if (v___x_452_ == 0)
{
lean_object* v___x_453_; lean_object* v___x_454_; 
lean_dec_ref(v___y_440_);
v___x_453_ = l_Lean_Expr_lam___override(v_binderName_429_, v_a_428_, v_a_441_, v_binderInfo_430_);
v___x_454_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_431_, v_inst_432_, v_inst_433_, v_pre_434_, v_post_435_, v_x_436_, v_x_437_, v___x_453_, v___y_438_);
return v___x_454_;
}
else
{
lean_object* v___x_455_; 
lean_dec_ref(v_a_441_);
lean_dec(v_binderName_429_);
lean_dec_ref(v_a_428_);
v___x_455_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_431_, v_inst_432_, v_inst_433_, v_pre_434_, v_post_435_, v_x_436_, v_x_437_, v___y_440_, v___y_438_);
return v___x_455_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10___boxed(lean_object* v_binderType_456_, lean_object* v_a_457_, lean_object* v_binderName_458_, lean_object* v_binderInfo_459_, lean_object* v_inst_460_, lean_object* v_inst_461_, lean_object* v_inst_462_, lean_object* v_pre_463_, lean_object* v_post_464_, lean_object* v_x_465_, lean_object* v_x_466_, lean_object* v___y_467_, lean_object* v_body_468_, lean_object* v___y_469_, lean_object* v_a_470_){
_start:
{
uint8_t v_binderInfo_2832__boxed_471_; lean_object* v_res_472_; 
v_binderInfo_2832__boxed_471_ = lean_unbox(v_binderInfo_459_);
v_res_472_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10(v_binderType_456_, v_a_457_, v_binderName_458_, v_binderInfo_2832__boxed_471_, v_inst_460_, v_inst_461_, v_inst_462_, v_pre_463_, v_post_464_, v_x_465_, v_x_466_, v___y_467_, v_body_468_, v___y_469_, v_a_470_);
lean_dec_ref(v_body_468_);
lean_dec(v___y_467_);
lean_dec_ref(v_binderType_456_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11(lean_object* v_binderType_473_, lean_object* v_binderName_474_, uint8_t v_binderInfo_475_, lean_object* v_inst_476_, lean_object* v_inst_477_, lean_object* v_inst_478_, lean_object* v_pre_479_, lean_object* v_post_480_, lean_object* v_x_481_, lean_object* v_x_482_, lean_object* v___y_483_, lean_object* v_body_484_, lean_object* v___y_485_, lean_object* v_toBind_486_, lean_object* v_a_487_){
_start:
{
lean_object* v___x_488_; lean_object* v___f_489_; lean_object* v___x_490_; lean_object* v___x_491_; 
v___x_488_ = lean_box(v_binderInfo_475_);
lean_inc_ref(v_body_484_);
lean_inc(v___y_483_);
lean_inc(v_x_482_);
lean_inc(v_post_480_);
lean_inc(v_pre_479_);
lean_inc_ref(v_inst_478_);
lean_inc(v_inst_477_);
lean_inc_ref(v_inst_476_);
v___f_489_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10___boxed), 15, 14);
lean_closure_set(v___f_489_, 0, v_binderType_473_);
lean_closure_set(v___f_489_, 1, v_a_487_);
lean_closure_set(v___f_489_, 2, v_binderName_474_);
lean_closure_set(v___f_489_, 3, v___x_488_);
lean_closure_set(v___f_489_, 4, v_inst_476_);
lean_closure_set(v___f_489_, 5, v_inst_477_);
lean_closure_set(v___f_489_, 6, v_inst_478_);
lean_closure_set(v___f_489_, 7, v_pre_479_);
lean_closure_set(v___f_489_, 8, v_post_480_);
lean_closure_set(v___f_489_, 9, v_x_481_);
lean_closure_set(v___f_489_, 10, v_x_482_);
lean_closure_set(v___f_489_, 11, v___y_483_);
lean_closure_set(v___f_489_, 12, v_body_484_);
lean_closure_set(v___f_489_, 13, v___y_485_);
v___x_490_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_476_, v_inst_477_, v_inst_478_, v_pre_479_, v_post_480_, v_x_481_, v_x_482_, v_body_484_, v___y_483_);
v___x_491_ = lean_apply_4(v_toBind_486_, lean_box(0), lean_box(0), v___x_490_, v___f_489_);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11___boxed(lean_object* v_binderType_492_, lean_object* v_binderName_493_, lean_object* v_binderInfo_494_, lean_object* v_inst_495_, lean_object* v_inst_496_, lean_object* v_inst_497_, lean_object* v_pre_498_, lean_object* v_post_499_, lean_object* v_x_500_, lean_object* v_x_501_, lean_object* v___y_502_, lean_object* v_body_503_, lean_object* v___y_504_, lean_object* v_toBind_505_, lean_object* v_a_506_){
_start:
{
uint8_t v_binderInfo_2664__boxed_507_; lean_object* v_res_508_; 
v_binderInfo_2664__boxed_507_ = lean_unbox(v_binderInfo_494_);
v_res_508_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11(v_binderType_492_, v_binderName_493_, v_binderInfo_2664__boxed_507_, v_inst_495_, v_inst_496_, v_inst_497_, v_pre_498_, v_post_499_, v_x_500_, v_x_501_, v___y_502_, v_body_503_, v___y_504_, v_toBind_505_, v_a_506_);
lean_dec(v___y_502_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12(lean_object* v_type_509_, lean_object* v_a_510_, lean_object* v_declName_511_, lean_object* v_a_512_, uint8_t v_nondep_513_, lean_object* v_inst_514_, lean_object* v_inst_515_, lean_object* v_inst_516_, lean_object* v_pre_517_, lean_object* v_post_518_, lean_object* v_x_519_, lean_object* v_x_520_, lean_object* v___y_521_, lean_object* v_value_522_, lean_object* v_body_523_, lean_object* v___y_524_, lean_object* v_a_525_){
_start:
{
size_t v___x_526_; size_t v___x_527_; uint8_t v___x_528_; 
v___x_526_ = lean_ptr_addr(v_type_509_);
v___x_527_ = lean_ptr_addr(v_a_510_);
v___x_528_ = lean_usize_dec_eq(v___x_526_, v___x_527_);
if (v___x_528_ == 0)
{
lean_object* v___x_529_; lean_object* v___x_530_; 
lean_dec_ref(v___y_524_);
v___x_529_ = l_Lean_Expr_letE___override(v_declName_511_, v_a_510_, v_a_512_, v_a_525_, v_nondep_513_);
v___x_530_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_514_, v_inst_515_, v_inst_516_, v_pre_517_, v_post_518_, v_x_519_, v_x_520_, v___x_529_, v___y_521_);
return v___x_530_;
}
else
{
size_t v___x_531_; size_t v___x_532_; uint8_t v___x_533_; 
v___x_531_ = lean_ptr_addr(v_value_522_);
v___x_532_ = lean_ptr_addr(v_a_512_);
v___x_533_ = lean_usize_dec_eq(v___x_531_, v___x_532_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; lean_object* v___x_535_; 
lean_dec_ref(v___y_524_);
v___x_534_ = l_Lean_Expr_letE___override(v_declName_511_, v_a_510_, v_a_512_, v_a_525_, v_nondep_513_);
v___x_535_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_514_, v_inst_515_, v_inst_516_, v_pre_517_, v_post_518_, v_x_519_, v_x_520_, v___x_534_, v___y_521_);
return v___x_535_;
}
else
{
size_t v___x_536_; size_t v___x_537_; uint8_t v___x_538_; 
v___x_536_ = lean_ptr_addr(v_body_523_);
v___x_537_ = lean_ptr_addr(v_a_525_);
v___x_538_ = lean_usize_dec_eq(v___x_536_, v___x_537_);
if (v___x_538_ == 0)
{
lean_object* v___x_539_; lean_object* v___x_540_; 
lean_dec_ref(v___y_524_);
v___x_539_ = l_Lean_Expr_letE___override(v_declName_511_, v_a_510_, v_a_512_, v_a_525_, v_nondep_513_);
v___x_540_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_514_, v_inst_515_, v_inst_516_, v_pre_517_, v_post_518_, v_x_519_, v_x_520_, v___x_539_, v___y_521_);
return v___x_540_;
}
else
{
lean_object* v___x_541_; 
lean_dec_ref(v_a_525_);
lean_dec_ref(v_a_512_);
lean_dec(v_declName_511_);
lean_dec_ref(v_a_510_);
v___x_541_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_514_, v_inst_515_, v_inst_516_, v_pre_517_, v_post_518_, v_x_519_, v_x_520_, v___y_524_, v___y_521_);
return v___x_541_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12___boxed(lean_object** _args){
lean_object* v_type_542_ = _args[0];
lean_object* v_a_543_ = _args[1];
lean_object* v_declName_544_ = _args[2];
lean_object* v_a_545_ = _args[3];
lean_object* v_nondep_546_ = _args[4];
lean_object* v_inst_547_ = _args[5];
lean_object* v_inst_548_ = _args[6];
lean_object* v_inst_549_ = _args[7];
lean_object* v_pre_550_ = _args[8];
lean_object* v_post_551_ = _args[9];
lean_object* v_x_552_ = _args[10];
lean_object* v_x_553_ = _args[11];
lean_object* v___y_554_ = _args[12];
lean_object* v_value_555_ = _args[13];
lean_object* v_body_556_ = _args[14];
lean_object* v___y_557_ = _args[15];
lean_object* v_a_558_ = _args[16];
_start:
{
uint8_t v_nondep_2882__boxed_559_; lean_object* v_res_560_; 
v_nondep_2882__boxed_559_ = lean_unbox(v_nondep_546_);
v_res_560_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12(v_type_542_, v_a_543_, v_declName_544_, v_a_545_, v_nondep_2882__boxed_559_, v_inst_547_, v_inst_548_, v_inst_549_, v_pre_550_, v_post_551_, v_x_552_, v_x_553_, v___y_554_, v_value_555_, v_body_556_, v___y_557_, v_a_558_);
lean_dec_ref(v_body_556_);
lean_dec_ref(v_value_555_);
lean_dec(v___y_554_);
lean_dec_ref(v_type_542_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13(lean_object* v_type_561_, lean_object* v_a_562_, lean_object* v_declName_563_, uint8_t v_nondep_564_, lean_object* v_inst_565_, lean_object* v_inst_566_, lean_object* v_inst_567_, lean_object* v_pre_568_, lean_object* v_post_569_, lean_object* v_x_570_, lean_object* v_x_571_, lean_object* v___y_572_, lean_object* v_value_573_, lean_object* v_body_574_, lean_object* v___y_575_, lean_object* v_toBind_576_, lean_object* v_a_577_){
_start:
{
lean_object* v___x_578_; lean_object* v___f_579_; lean_object* v___x_580_; lean_object* v___x_581_; 
v___x_578_ = lean_box(v_nondep_564_);
lean_inc_ref(v_body_574_);
lean_inc(v___y_572_);
lean_inc(v_x_571_);
lean_inc(v_post_569_);
lean_inc(v_pre_568_);
lean_inc_ref(v_inst_567_);
lean_inc(v_inst_566_);
lean_inc_ref(v_inst_565_);
v___f_579_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12___boxed), 17, 16);
lean_closure_set(v___f_579_, 0, v_type_561_);
lean_closure_set(v___f_579_, 1, v_a_562_);
lean_closure_set(v___f_579_, 2, v_declName_563_);
lean_closure_set(v___f_579_, 3, v_a_577_);
lean_closure_set(v___f_579_, 4, v___x_578_);
lean_closure_set(v___f_579_, 5, v_inst_565_);
lean_closure_set(v___f_579_, 6, v_inst_566_);
lean_closure_set(v___f_579_, 7, v_inst_567_);
lean_closure_set(v___f_579_, 8, v_pre_568_);
lean_closure_set(v___f_579_, 9, v_post_569_);
lean_closure_set(v___f_579_, 10, v_x_570_);
lean_closure_set(v___f_579_, 11, v_x_571_);
lean_closure_set(v___f_579_, 12, v___y_572_);
lean_closure_set(v___f_579_, 13, v_value_573_);
lean_closure_set(v___f_579_, 14, v_body_574_);
lean_closure_set(v___f_579_, 15, v___y_575_);
v___x_580_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_565_, v_inst_566_, v_inst_567_, v_pre_568_, v_post_569_, v_x_570_, v_x_571_, v_body_574_, v___y_572_);
v___x_581_ = lean_apply_4(v_toBind_576_, lean_box(0), lean_box(0), v___x_580_, v___f_579_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13___boxed(lean_object** _args){
lean_object* v_type_582_ = _args[0];
lean_object* v_a_583_ = _args[1];
lean_object* v_declName_584_ = _args[2];
lean_object* v_nondep_585_ = _args[3];
lean_object* v_inst_586_ = _args[4];
lean_object* v_inst_587_ = _args[5];
lean_object* v_inst_588_ = _args[6];
lean_object* v_pre_589_ = _args[7];
lean_object* v_post_590_ = _args[8];
lean_object* v_x_591_ = _args[9];
lean_object* v_x_592_ = _args[10];
lean_object* v___y_593_ = _args[11];
lean_object* v_value_594_ = _args[12];
lean_object* v_body_595_ = _args[13];
lean_object* v___y_596_ = _args[14];
lean_object* v_toBind_597_ = _args[15];
lean_object* v_a_598_ = _args[16];
_start:
{
uint8_t v_nondep_2678__boxed_599_; lean_object* v_res_600_; 
v_nondep_2678__boxed_599_ = lean_unbox(v_nondep_585_);
v_res_600_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13(v_type_582_, v_a_583_, v_declName_584_, v_nondep_2678__boxed_599_, v_inst_586_, v_inst_587_, v_inst_588_, v_pre_589_, v_post_590_, v_x_591_, v_x_592_, v___y_593_, v_value_594_, v_body_595_, v___y_596_, v_toBind_597_, v_a_598_);
lean_dec(v___y_593_);
return v_res_600_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14(lean_object* v_type_601_, lean_object* v_declName_602_, uint8_t v_nondep_603_, lean_object* v_inst_604_, lean_object* v_inst_605_, lean_object* v_inst_606_, lean_object* v_pre_607_, lean_object* v_post_608_, lean_object* v_x_609_, lean_object* v_x_610_, lean_object* v___y_611_, lean_object* v_value_612_, lean_object* v_body_613_, lean_object* v___y_614_, lean_object* v_toBind_615_, lean_object* v_a_616_){
_start:
{
lean_object* v___x_617_; lean_object* v___f_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v___x_617_ = lean_box(v_nondep_603_);
lean_inc(v_toBind_615_);
lean_inc_ref(v_value_612_);
lean_inc(v___y_611_);
lean_inc(v_x_610_);
lean_inc(v_post_608_);
lean_inc(v_pre_607_);
lean_inc_ref(v_inst_606_);
lean_inc(v_inst_605_);
lean_inc_ref(v_inst_604_);
v___f_618_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13___boxed), 17, 16);
lean_closure_set(v___f_618_, 0, v_type_601_);
lean_closure_set(v___f_618_, 1, v_a_616_);
lean_closure_set(v___f_618_, 2, v_declName_602_);
lean_closure_set(v___f_618_, 3, v___x_617_);
lean_closure_set(v___f_618_, 4, v_inst_604_);
lean_closure_set(v___f_618_, 5, v_inst_605_);
lean_closure_set(v___f_618_, 6, v_inst_606_);
lean_closure_set(v___f_618_, 7, v_pre_607_);
lean_closure_set(v___f_618_, 8, v_post_608_);
lean_closure_set(v___f_618_, 9, v_x_609_);
lean_closure_set(v___f_618_, 10, v_x_610_);
lean_closure_set(v___f_618_, 11, v___y_611_);
lean_closure_set(v___f_618_, 12, v_value_612_);
lean_closure_set(v___f_618_, 13, v_body_613_);
lean_closure_set(v___f_618_, 14, v___y_614_);
lean_closure_set(v___f_618_, 15, v_toBind_615_);
v___x_619_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_604_, v_inst_605_, v_inst_606_, v_pre_607_, v_post_608_, v_x_609_, v_x_610_, v_value_612_, v___y_611_);
v___x_620_ = lean_apply_4(v_toBind_615_, lean_box(0), lean_box(0), v___x_619_, v___f_618_);
return v___x_620_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14___boxed(lean_object* v_type_621_, lean_object* v_declName_622_, lean_object* v_nondep_623_, lean_object* v_inst_624_, lean_object* v_inst_625_, lean_object* v_inst_626_, lean_object* v_pre_627_, lean_object* v_post_628_, lean_object* v_x_629_, lean_object* v_x_630_, lean_object* v___y_631_, lean_object* v_value_632_, lean_object* v_body_633_, lean_object* v___y_634_, lean_object* v_toBind_635_, lean_object* v_a_636_){
_start:
{
uint8_t v_nondep_2693__boxed_637_; lean_object* v_res_638_; 
v_nondep_2693__boxed_637_ = lean_unbox(v_nondep_623_);
v_res_638_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14(v_type_621_, v_declName_622_, v_nondep_2693__boxed_637_, v_inst_624_, v_inst_625_, v_inst_626_, v_pre_627_, v_post_628_, v_x_629_, v_x_630_, v___y_631_, v_value_632_, v_body_633_, v___y_634_, v_toBind_635_, v_a_636_);
lean_dec(v___y_631_);
return v_res_638_;
}
}
static lean_object* _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0(void){
_start:
{
lean_object* v___x_639_; lean_object* v_dummy_640_; 
v___x_639_ = lean_box(0);
v_dummy_640_ = l_Lean_Expr_sort___override(v___x_639_);
return v_dummy_640_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15(lean_object* v_expr_641_, lean_object* v_data_642_, lean_object* v_inst_643_, lean_object* v_inst_644_, lean_object* v_inst_645_, lean_object* v_pre_646_, lean_object* v_post_647_, lean_object* v_x_648_, lean_object* v_x_649_, lean_object* v___y_650_, lean_object* v___y_651_, lean_object* v_a_652_){
_start:
{
size_t v___x_653_; size_t v___x_654_; uint8_t v___x_655_; 
v___x_653_ = lean_ptr_addr(v_expr_641_);
v___x_654_ = lean_ptr_addr(v_a_652_);
v___x_655_ = lean_usize_dec_eq(v___x_653_, v___x_654_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; lean_object* v___x_657_; 
lean_dec_ref(v___y_651_);
v___x_656_ = l_Lean_Expr_mdata___override(v_data_642_, v_a_652_);
v___x_657_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_643_, v_inst_644_, v_inst_645_, v_pre_646_, v_post_647_, v_x_648_, v_x_649_, v___x_656_, v___y_650_);
return v___x_657_;
}
else
{
lean_object* v___x_658_; 
lean_dec_ref(v_a_652_);
lean_dec(v_data_642_);
v___x_658_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_643_, v_inst_644_, v_inst_645_, v_pre_646_, v_post_647_, v_x_648_, v_x_649_, v___y_651_, v___y_650_);
return v___x_658_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15___boxed(lean_object* v_expr_659_, lean_object* v_data_660_, lean_object* v_inst_661_, lean_object* v_inst_662_, lean_object* v_inst_663_, lean_object* v_pre_664_, lean_object* v_post_665_, lean_object* v_x_666_, lean_object* v_x_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v_a_670_){
_start:
{
lean_object* v_res_671_; 
v_res_671_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15(v_expr_659_, v_data_660_, v_inst_661_, v_inst_662_, v_inst_663_, v_pre_664_, v_post_665_, v_x_666_, v_x_667_, v___y_668_, v___y_669_, v_a_670_);
lean_dec(v___y_668_);
lean_dec_ref(v_expr_659_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16(lean_object* v_struct_672_, lean_object* v_typeName_673_, lean_object* v_idx_674_, lean_object* v_inst_675_, lean_object* v_inst_676_, lean_object* v_inst_677_, lean_object* v_pre_678_, lean_object* v_post_679_, lean_object* v_x_680_, lean_object* v_x_681_, lean_object* v___y_682_, lean_object* v___y_683_, lean_object* v_a_684_){
_start:
{
size_t v___x_685_; size_t v___x_686_; uint8_t v___x_687_; 
v___x_685_ = lean_ptr_addr(v_struct_672_);
v___x_686_ = lean_ptr_addr(v_a_684_);
v___x_687_ = lean_usize_dec_eq(v___x_685_, v___x_686_);
if (v___x_687_ == 0)
{
lean_object* v___x_688_; lean_object* v___x_689_; 
lean_dec_ref(v___y_683_);
v___x_688_ = l_Lean_Expr_proj___override(v_typeName_673_, v_idx_674_, v_a_684_);
v___x_689_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_675_, v_inst_676_, v_inst_677_, v_pre_678_, v_post_679_, v_x_680_, v_x_681_, v___x_688_, v___y_682_);
return v___x_689_;
}
else
{
lean_object* v___x_690_; 
lean_dec_ref(v_a_684_);
lean_dec(v_idx_674_);
lean_dec(v_typeName_673_);
v___x_690_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_675_, v_inst_676_, v_inst_677_, v_pre_678_, v_post_679_, v_x_680_, v_x_681_, v___y_683_, v___y_682_);
return v___x_690_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16___boxed(lean_object* v_struct_691_, lean_object* v_typeName_692_, lean_object* v_idx_693_, lean_object* v_inst_694_, lean_object* v_inst_695_, lean_object* v_inst_696_, lean_object* v_pre_697_, lean_object* v_post_698_, lean_object* v_x_699_, lean_object* v_x_700_, lean_object* v___y_701_, lean_object* v___y_702_, lean_object* v_a_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16(v_struct_691_, v_typeName_692_, v_idx_693_, v_inst_694_, v_inst_695_, v_inst_696_, v_pre_697_, v_post_698_, v_x_699_, v_x_700_, v___y_701_, v___y_702_, v_a_703_);
lean_dec(v___y_701_);
lean_dec_ref(v_struct_691_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17(lean_object* v_toApplicative_705_, lean_object* v_inst_706_, lean_object* v_inst_707_, lean_object* v_inst_708_, lean_object* v_pre_709_, lean_object* v_post_710_, lean_object* v_x_711_, lean_object* v_x_712_, lean_object* v___y_713_, lean_object* v_toBind_714_, lean_object* v___f_715_, lean_object* v___f_716_, lean_object* v_e_717_, lean_object* v_a_718_){
_start:
{
lean_object* v___y_720_; 
switch(lean_obj_tag(v_a_718_))
{
case 0:
{
lean_object* v_e_765_; lean_object* v_toPure_766_; lean_object* v___x_767_; 
lean_dec_ref(v_e_717_);
lean_dec(v___f_716_);
lean_dec(v___f_715_);
lean_dec(v_toBind_714_);
lean_dec(v_x_712_);
lean_dec(v_post_710_);
lean_dec(v_pre_709_);
lean_dec_ref(v_inst_708_);
lean_dec(v_inst_707_);
lean_dec_ref(v_inst_706_);
v_e_765_ = lean_ctor_get(v_a_718_, 0);
lean_inc_ref(v_e_765_);
lean_dec_ref_known(v_a_718_, 1);
v_toPure_766_ = lean_ctor_get(v_toApplicative_705_, 1);
lean_inc(v_toPure_766_);
lean_dec_ref(v_toApplicative_705_);
v___x_767_ = lean_apply_2(v_toPure_766_, lean_box(0), v_e_765_);
return v___x_767_;
}
case 1:
{
lean_object* v_e_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
lean_dec_ref(v_e_717_);
lean_dec(v___f_716_);
lean_dec_ref(v_toApplicative_705_);
v_e_768_ = lean_ctor_get(v_a_718_, 0);
lean_inc_ref(v_e_768_);
lean_dec_ref_known(v_a_718_, 1);
v___x_769_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_e_768_, v___y_713_);
v___x_770_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_769_, v___f_715_);
return v___x_770_;
}
default: 
{
lean_object* v_e_x3f_771_; 
lean_dec(v___f_715_);
lean_dec_ref(v_toApplicative_705_);
v_e_x3f_771_ = lean_ctor_get(v_a_718_, 0);
lean_inc(v_e_x3f_771_);
lean_dec_ref_known(v_a_718_, 1);
if (lean_obj_tag(v_e_x3f_771_) == 0)
{
v___y_720_ = v_e_717_;
goto v___jp_719_;
}
else
{
lean_object* v_val_772_; 
lean_dec_ref(v_e_717_);
v_val_772_ = lean_ctor_get(v_e_x3f_771_, 0);
lean_inc(v_val_772_);
lean_dec_ref_known(v_e_x3f_771_, 1);
v___y_720_ = v_val_772_;
goto v___jp_719_;
}
}
}
v___jp_719_:
{
switch(lean_obj_tag(v___y_720_))
{
case 7:
{
lean_object* v_binderName_721_; lean_object* v_binderType_722_; lean_object* v_body_723_; uint8_t v_binderInfo_724_; lean_object* v___x_725_; lean_object* v___f_726_; lean_object* v___x_727_; lean_object* v___x_728_; 
lean_dec(v___f_716_);
v_binderName_721_ = lean_ctor_get(v___y_720_, 0);
lean_inc(v_binderName_721_);
v_binderType_722_ = lean_ctor_get(v___y_720_, 1);
lean_inc_ref_n(v_binderType_722_, 2);
v_body_723_ = lean_ctor_get(v___y_720_, 2);
lean_inc_ref(v_body_723_);
v_binderInfo_724_ = lean_ctor_get_uint8(v___y_720_, sizeof(void*)*3 + 8);
v___x_725_ = lean_box(v_binderInfo_724_);
lean_inc(v_toBind_714_);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_726_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9___boxed), 15, 14);
lean_closure_set(v___f_726_, 0, v_binderType_722_);
lean_closure_set(v___f_726_, 1, v_binderName_721_);
lean_closure_set(v___f_726_, 2, v___x_725_);
lean_closure_set(v___f_726_, 3, v_inst_706_);
lean_closure_set(v___f_726_, 4, v_inst_707_);
lean_closure_set(v___f_726_, 5, v_inst_708_);
lean_closure_set(v___f_726_, 6, v_pre_709_);
lean_closure_set(v___f_726_, 7, v_post_710_);
lean_closure_set(v___f_726_, 8, v_x_711_);
lean_closure_set(v___f_726_, 9, v_x_712_);
lean_closure_set(v___f_726_, 10, v___y_713_);
lean_closure_set(v___f_726_, 11, v_body_723_);
lean_closure_set(v___f_726_, 12, v___y_720_);
lean_closure_set(v___f_726_, 13, v_toBind_714_);
v___x_727_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_binderType_722_, v___y_713_);
v___x_728_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_727_, v___f_726_);
return v___x_728_;
}
case 6:
{
lean_object* v_binderName_729_; lean_object* v_binderType_730_; lean_object* v_body_731_; uint8_t v_binderInfo_732_; lean_object* v___x_733_; lean_object* v___f_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
lean_dec(v___f_716_);
v_binderName_729_ = lean_ctor_get(v___y_720_, 0);
lean_inc(v_binderName_729_);
v_binderType_730_ = lean_ctor_get(v___y_720_, 1);
lean_inc_ref_n(v_binderType_730_, 2);
v_body_731_ = lean_ctor_get(v___y_720_, 2);
lean_inc_ref(v_body_731_);
v_binderInfo_732_ = lean_ctor_get_uint8(v___y_720_, sizeof(void*)*3 + 8);
v___x_733_ = lean_box(v_binderInfo_732_);
lean_inc(v_toBind_714_);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_734_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11___boxed), 15, 14);
lean_closure_set(v___f_734_, 0, v_binderType_730_);
lean_closure_set(v___f_734_, 1, v_binderName_729_);
lean_closure_set(v___f_734_, 2, v___x_733_);
lean_closure_set(v___f_734_, 3, v_inst_706_);
lean_closure_set(v___f_734_, 4, v_inst_707_);
lean_closure_set(v___f_734_, 5, v_inst_708_);
lean_closure_set(v___f_734_, 6, v_pre_709_);
lean_closure_set(v___f_734_, 7, v_post_710_);
lean_closure_set(v___f_734_, 8, v_x_711_);
lean_closure_set(v___f_734_, 9, v_x_712_);
lean_closure_set(v___f_734_, 10, v___y_713_);
lean_closure_set(v___f_734_, 11, v_body_731_);
lean_closure_set(v___f_734_, 12, v___y_720_);
lean_closure_set(v___f_734_, 13, v_toBind_714_);
v___x_735_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_binderType_730_, v___y_713_);
v___x_736_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_735_, v___f_734_);
return v___x_736_;
}
case 8:
{
lean_object* v_declName_737_; lean_object* v_type_738_; lean_object* v_value_739_; lean_object* v_body_740_; uint8_t v_nondep_741_; lean_object* v___x_742_; lean_object* v___f_743_; lean_object* v___x_744_; lean_object* v___x_745_; 
lean_dec(v___f_716_);
v_declName_737_ = lean_ctor_get(v___y_720_, 0);
lean_inc(v_declName_737_);
v_type_738_ = lean_ctor_get(v___y_720_, 1);
lean_inc_ref_n(v_type_738_, 2);
v_value_739_ = lean_ctor_get(v___y_720_, 2);
lean_inc_ref(v_value_739_);
v_body_740_ = lean_ctor_get(v___y_720_, 3);
lean_inc_ref(v_body_740_);
v_nondep_741_ = lean_ctor_get_uint8(v___y_720_, sizeof(void*)*4 + 8);
v___x_742_ = lean_box(v_nondep_741_);
lean_inc(v_toBind_714_);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_743_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14___boxed), 16, 15);
lean_closure_set(v___f_743_, 0, v_type_738_);
lean_closure_set(v___f_743_, 1, v_declName_737_);
lean_closure_set(v___f_743_, 2, v___x_742_);
lean_closure_set(v___f_743_, 3, v_inst_706_);
lean_closure_set(v___f_743_, 4, v_inst_707_);
lean_closure_set(v___f_743_, 5, v_inst_708_);
lean_closure_set(v___f_743_, 6, v_pre_709_);
lean_closure_set(v___f_743_, 7, v_post_710_);
lean_closure_set(v___f_743_, 8, v_x_711_);
lean_closure_set(v___f_743_, 9, v_x_712_);
lean_closure_set(v___f_743_, 10, v___y_713_);
lean_closure_set(v___f_743_, 11, v_value_739_);
lean_closure_set(v___f_743_, 12, v_body_740_);
lean_closure_set(v___f_743_, 13, v___y_720_);
lean_closure_set(v___f_743_, 14, v_toBind_714_);
v___x_744_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_type_738_, v___y_713_);
v___x_745_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_744_, v___f_743_);
return v___x_745_;
}
case 5:
{
lean_object* v_dummy_746_; lean_object* v_nargs_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_2493__overap_751_; lean_object* v___x_752_; 
lean_dec(v_toBind_714_);
lean_dec(v_x_712_);
lean_dec(v_post_710_);
lean_dec(v_pre_709_);
lean_dec_ref(v_inst_708_);
lean_dec(v_inst_707_);
lean_dec_ref(v_inst_706_);
v_dummy_746_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_747_ = l_Lean_Expr_getAppNumArgs(v___y_720_);
lean_inc(v_nargs_747_);
v___x_748_ = lean_mk_array(v_nargs_747_, v_dummy_746_);
v___x_749_ = lean_unsigned_to_nat(1u);
v___x_750_ = lean_nat_sub(v_nargs_747_, v___x_749_);
lean_dec(v_nargs_747_);
v___x_2493__overap_751_ = l_Lean_Expr_withAppAux___redArg(v___f_716_, v___y_720_, v___x_748_, v___x_750_);
lean_inc(v___y_713_);
v___x_752_ = lean_apply_1(v___x_2493__overap_751_, v___y_713_);
return v___x_752_;
}
case 10:
{
lean_object* v_data_753_; lean_object* v_expr_754_; lean_object* v___f_755_; lean_object* v___x_756_; lean_object* v___x_757_; 
lean_dec(v___f_716_);
v_data_753_ = lean_ctor_get(v___y_720_, 0);
lean_inc(v_data_753_);
v_expr_754_ = lean_ctor_get(v___y_720_, 1);
lean_inc_ref_n(v_expr_754_, 2);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_755_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15___boxed), 12, 11);
lean_closure_set(v___f_755_, 0, v_expr_754_);
lean_closure_set(v___f_755_, 1, v_data_753_);
lean_closure_set(v___f_755_, 2, v_inst_706_);
lean_closure_set(v___f_755_, 3, v_inst_707_);
lean_closure_set(v___f_755_, 4, v_inst_708_);
lean_closure_set(v___f_755_, 5, v_pre_709_);
lean_closure_set(v___f_755_, 6, v_post_710_);
lean_closure_set(v___f_755_, 7, v_x_711_);
lean_closure_set(v___f_755_, 8, v_x_712_);
lean_closure_set(v___f_755_, 9, v___y_713_);
lean_closure_set(v___f_755_, 10, v___y_720_);
v___x_756_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_expr_754_, v___y_713_);
v___x_757_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_756_, v___f_755_);
return v___x_757_;
}
case 11:
{
lean_object* v_typeName_758_; lean_object* v_idx_759_; lean_object* v_struct_760_; lean_object* v___f_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
lean_dec(v___f_716_);
v_typeName_758_ = lean_ctor_get(v___y_720_, 0);
lean_inc(v_typeName_758_);
v_idx_759_ = lean_ctor_get(v___y_720_, 1);
lean_inc(v_idx_759_);
v_struct_760_ = lean_ctor_get(v___y_720_, 2);
lean_inc_ref_n(v_struct_760_, 2);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_761_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16___boxed), 13, 12);
lean_closure_set(v___f_761_, 0, v_struct_760_);
lean_closure_set(v___f_761_, 1, v_typeName_758_);
lean_closure_set(v___f_761_, 2, v_idx_759_);
lean_closure_set(v___f_761_, 3, v_inst_706_);
lean_closure_set(v___f_761_, 4, v_inst_707_);
lean_closure_set(v___f_761_, 5, v_inst_708_);
lean_closure_set(v___f_761_, 6, v_pre_709_);
lean_closure_set(v___f_761_, 7, v_post_710_);
lean_closure_set(v___f_761_, 8, v_x_711_);
lean_closure_set(v___f_761_, 9, v_x_712_);
lean_closure_set(v___f_761_, 10, v___y_713_);
lean_closure_set(v___f_761_, 11, v___y_720_);
v___x_762_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_struct_760_, v___y_713_);
v___x_763_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_762_, v___f_761_);
return v___x_763_;
}
default: 
{
lean_object* v___x_764_; 
lean_dec(v___f_716_);
lean_dec(v_toBind_714_);
v___x_764_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v___y_720_, v___y_713_);
return v___x_764_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___boxed(lean_object* v_toApplicative_773_, lean_object* v_inst_774_, lean_object* v_inst_775_, lean_object* v_inst_776_, lean_object* v_pre_777_, lean_object* v_post_778_, lean_object* v_x_779_, lean_object* v_x_780_, lean_object* v___y_781_, lean_object* v_toBind_782_, lean_object* v___f_783_, lean_object* v___f_784_, lean_object* v_e_785_, lean_object* v_a_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17(v_toApplicative_773_, v_inst_774_, v_inst_775_, v_inst_776_, v_pre_777_, v_post_778_, v_x_779_, v_x_780_, v___y_781_, v_toBind_782_, v___f_783_, v___f_784_, v_e_785_, v_a_786_);
lean_dec(v___y_781_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18(lean_object* v_inst_788_, lean_object* v_inst_789_, lean_object* v_inst_790_, lean_object* v_pre_791_, lean_object* v_post_792_, lean_object* v_x_793_, lean_object* v_x_794_, lean_object* v_toApplicative_795_, lean_object* v_toBind_796_, lean_object* v___f_797_, lean_object* v_e_798_, lean_object* v_____r_799_, lean_object* v___y_800_){
_start:
{
lean_object* v___f_801_; lean_object* v___f_802_; lean_object* v___x_803_; lean_object* v___x_804_; 
lean_inc_n(v___y_800_, 2);
lean_inc(v_x_794_);
lean_inc(v_post_792_);
lean_inc_n(v_pre_791_, 2);
lean_inc_ref(v_inst_790_);
lean_inc(v_inst_789_);
lean_inc_ref(v_inst_788_);
v___f_801_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7___boxed), 9, 8);
lean_closure_set(v___f_801_, 0, v_inst_788_);
lean_closure_set(v___f_801_, 1, v_inst_789_);
lean_closure_set(v___f_801_, 2, v_inst_790_);
lean_closure_set(v___f_801_, 3, v_pre_791_);
lean_closure_set(v___f_801_, 4, v_post_792_);
lean_closure_set(v___f_801_, 5, v_x_793_);
lean_closure_set(v___f_801_, 6, v_x_794_);
lean_closure_set(v___f_801_, 7, v___y_800_);
lean_inc_ref(v_e_798_);
lean_inc(v_toBind_796_);
v___f_802_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___boxed), 14, 13);
lean_closure_set(v___f_802_, 0, v_toApplicative_795_);
lean_closure_set(v___f_802_, 1, v_inst_788_);
lean_closure_set(v___f_802_, 2, v_inst_789_);
lean_closure_set(v___f_802_, 3, v_inst_790_);
lean_closure_set(v___f_802_, 4, v_pre_791_);
lean_closure_set(v___f_802_, 5, v_post_792_);
lean_closure_set(v___f_802_, 6, v_x_793_);
lean_closure_set(v___f_802_, 7, v_x_794_);
lean_closure_set(v___f_802_, 8, v___y_800_);
lean_closure_set(v___f_802_, 9, v_toBind_796_);
lean_closure_set(v___f_802_, 10, v___f_801_);
lean_closure_set(v___f_802_, 11, v___f_797_);
lean_closure_set(v___f_802_, 12, v_e_798_);
v___x_803_ = lean_apply_1(v_pre_791_, v_e_798_);
v___x_804_ = lean_apply_4(v_toBind_796_, lean_box(0), lean_box(0), v___x_803_, v___f_802_);
return v___x_804_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___boxed(lean_object* v_inst_805_, lean_object* v_inst_806_, lean_object* v_inst_807_, lean_object* v_pre_808_, lean_object* v_post_809_, lean_object* v_x_810_, lean_object* v_x_811_, lean_object* v_toApplicative_812_, lean_object* v_toBind_813_, lean_object* v___f_814_, lean_object* v_e_815_, lean_object* v_____r_816_, lean_object* v___y_817_){
_start:
{
lean_object* v_res_818_; 
v_res_818_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18(v_inst_805_, v_inst_806_, v_inst_807_, v_pre_808_, v_post_809_, v_x_810_, v_x_811_, v_toApplicative_812_, v_toBind_813_, v___f_814_, v_e_815_, v_____r_816_, v___y_817_);
lean_dec(v___y_817_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(lean_object* v_inst_819_, lean_object* v_inst_820_, lean_object* v_inst_821_, lean_object* v_pre_822_, lean_object* v_post_823_, lean_object* v_x_824_, lean_object* v_x_825_, lean_object* v_e_826_, lean_object* v_a_827_){
_start:
{
lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___f_832_; lean_object* v___f_833_; lean_object* v___x_834_; lean_object* v_toApplicative_835_; lean_object* v_toBind_836_; lean_object* v___f_837_; lean_object* v___f_838_; lean_object* v___f_839_; lean_object* v___f_840_; lean_object* v___f_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
v___x_828_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_829_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref_n(v_inst_819_, 3);
v___x_830_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_824_, v___x_828_, v___x_829_, v_inst_819_);
v___x_831_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_824_, v___x_828_, v___x_829_);
lean_inc_ref_n(v_inst_821_, 3);
lean_inc_ref(v___x_831_);
v___f_832_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_832_, 0, v___x_831_);
lean_closure_set(v___f_832_, 1, v_inst_821_);
v___f_833_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_833_, 0, v___x_831_);
lean_closure_set(v___f_833_, 1, v_inst_821_);
v___x_834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_834_, 0, v___f_832_);
lean_ctor_set(v___x_834_, 1, v___f_833_);
v_toApplicative_835_ = lean_ctor_get(v_inst_819_, 0);
lean_inc_ref_n(v_toApplicative_835_, 4);
v_toBind_836_ = lean_ctor_get(v_inst_819_, 1);
lean_inc_n(v_toBind_836_, 6);
lean_inc_n(v_x_825_, 3);
lean_inc_n(v_a_827_, 3);
lean_inc_ref_n(v_e_826_, 2);
v___f_837_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_837_, 0, v_toApplicative_835_);
lean_closure_set(v___f_837_, 1, v___x_828_);
lean_closure_set(v___f_837_, 2, v___x_829_);
lean_closure_set(v___f_837_, 3, v_e_826_);
lean_closure_set(v___f_837_, 4, v_a_827_);
lean_closure_set(v___f_837_, 5, v_x_825_);
lean_closure_set(v___f_837_, 6, v_toBind_836_);
v___f_838_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed), 5, 4);
lean_closure_set(v___f_838_, 0, v_toApplicative_835_);
lean_closure_set(v___f_838_, 1, v___x_828_);
lean_closure_set(v___f_838_, 2, v___x_829_);
lean_closure_set(v___f_838_, 3, v_e_826_);
lean_inc_ref(v___x_830_);
lean_inc(v_post_823_);
lean_inc(v_pre_822_);
lean_inc_n(v_inst_820_, 2);
v___f_839_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6___boxed), 12, 9);
lean_closure_set(v___f_839_, 0, v_inst_819_);
lean_closure_set(v___f_839_, 1, v_inst_820_);
lean_closure_set(v___f_839_, 2, v_inst_821_);
lean_closure_set(v___f_839_, 3, v_pre_822_);
lean_closure_set(v___f_839_, 4, v_post_823_);
lean_closure_set(v___f_839_, 5, v_x_824_);
lean_closure_set(v___f_839_, 6, v_x_825_);
lean_closure_set(v___f_839_, 7, v___x_830_);
lean_closure_set(v___f_839_, 8, v_toBind_836_);
v___f_840_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___boxed), 13, 11);
lean_closure_set(v___f_840_, 0, v_inst_819_);
lean_closure_set(v___f_840_, 1, v_inst_820_);
lean_closure_set(v___f_840_, 2, v_inst_821_);
lean_closure_set(v___f_840_, 3, v_pre_822_);
lean_closure_set(v___f_840_, 4, v_post_823_);
lean_closure_set(v___f_840_, 5, v_x_824_);
lean_closure_set(v___f_840_, 6, v_x_825_);
lean_closure_set(v___f_840_, 7, v_toApplicative_835_);
lean_closure_set(v___f_840_, 8, v_toBind_836_);
lean_closure_set(v___f_840_, 9, v___f_839_);
lean_closure_set(v___f_840_, 10, v_e_826_);
v___f_841_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___boxed), 13, 12);
lean_closure_set(v___f_841_, 0, v_inst_820_);
lean_closure_set(v___f_841_, 1, v_x_824_);
lean_closure_set(v___f_841_, 2, v___x_828_);
lean_closure_set(v___f_841_, 3, v___x_829_);
lean_closure_set(v___f_841_, 4, v_inst_819_);
lean_closure_set(v___f_841_, 5, v___f_840_);
lean_closure_set(v___f_841_, 6, v___x_830_);
lean_closure_set(v___f_841_, 7, v___x_834_);
lean_closure_set(v___f_841_, 8, v_a_827_);
lean_closure_set(v___f_841_, 9, v_toBind_836_);
lean_closure_set(v___f_841_, 10, v___f_837_);
lean_closure_set(v___f_841_, 11, v_toApplicative_835_);
v___x_842_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_842_, 0, lean_box(0));
lean_closure_set(v___x_842_, 1, lean_box(0));
lean_closure_set(v___x_842_, 2, v_a_827_);
v___x_843_ = lean_apply_2(v_x_825_, lean_box(0), v___x_842_);
v___x_844_ = lean_apply_4(v_toBind_836_, lean_box(0), lean_box(0), v___x_843_, v___f_838_);
v___x_845_ = lean_apply_4(v_toBind_836_, lean_box(0), lean_box(0), v___x_844_, v___f_841_);
return v___x_845_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0(lean_object* v_toApplicative_846_, lean_object* v_inst_847_, lean_object* v_inst_848_, lean_object* v_inst_849_, lean_object* v_pre_850_, lean_object* v_post_851_, lean_object* v_x_852_, lean_object* v_x_853_, lean_object* v_a_854_, lean_object* v_e_855_, lean_object* v_a_856_){
_start:
{
lean_object* v___y_858_; 
switch(lean_obj_tag(v_a_856_))
{
case 0:
{
lean_object* v_e_861_; lean_object* v_toPure_862_; lean_object* v___x_863_; 
lean_dec_ref(v_e_855_);
lean_dec(v_x_853_);
lean_dec(v_post_851_);
lean_dec(v_pre_850_);
lean_dec_ref(v_inst_849_);
lean_dec(v_inst_848_);
lean_dec_ref(v_inst_847_);
v_e_861_ = lean_ctor_get(v_a_856_, 0);
lean_inc_ref(v_e_861_);
lean_dec_ref_known(v_a_856_, 1);
v_toPure_862_ = lean_ctor_get(v_toApplicative_846_, 1);
lean_inc(v_toPure_862_);
lean_dec_ref(v_toApplicative_846_);
v___x_863_ = lean_apply_2(v_toPure_862_, lean_box(0), v_e_861_);
return v___x_863_;
}
case 1:
{
lean_object* v_e_864_; lean_object* v___x_865_; 
lean_dec_ref(v_e_855_);
lean_dec_ref(v_toApplicative_846_);
v_e_864_ = lean_ctor_get(v_a_856_, 0);
lean_inc_ref(v_e_864_);
lean_dec_ref_known(v_a_856_, 1);
v___x_865_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_847_, v_inst_848_, v_inst_849_, v_pre_850_, v_post_851_, v_x_852_, v_x_853_, v_e_864_, v_a_854_);
return v___x_865_;
}
default: 
{
lean_object* v_e_x3f_866_; 
lean_dec(v_x_853_);
lean_dec(v_post_851_);
lean_dec(v_pre_850_);
lean_dec_ref(v_inst_849_);
lean_dec(v_inst_848_);
lean_dec_ref(v_inst_847_);
v_e_x3f_866_ = lean_ctor_get(v_a_856_, 0);
lean_inc(v_e_x3f_866_);
lean_dec_ref_known(v_a_856_, 1);
if (lean_obj_tag(v_e_x3f_866_) == 0)
{
v___y_858_ = v_e_855_;
goto v___jp_857_;
}
else
{
lean_object* v_val_867_; 
lean_dec_ref(v_e_855_);
v_val_867_ = lean_ctor_get(v_e_x3f_866_, 0);
lean_inc(v_val_867_);
lean_dec_ref_known(v_e_x3f_866_, 1);
v___y_858_ = v_val_867_;
goto v___jp_857_;
}
}
}
v___jp_857_:
{
lean_object* v_toPure_859_; lean_object* v___x_860_; 
v_toPure_859_ = lean_ctor_get(v_toApplicative_846_, 1);
lean_inc(v_toPure_859_);
lean_dec_ref(v_toApplicative_846_);
v___x_860_ = lean_apply_2(v_toPure_859_, lean_box(0), v___y_858_);
return v___x_860_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0___boxed(lean_object* v_toApplicative_868_, lean_object* v_inst_869_, lean_object* v_inst_870_, lean_object* v_inst_871_, lean_object* v_pre_872_, lean_object* v_post_873_, lean_object* v_x_874_, lean_object* v_x_875_, lean_object* v_a_876_, lean_object* v_e_877_, lean_object* v_a_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0(v_toApplicative_868_, v_inst_869_, v_inst_870_, v_inst_871_, v_pre_872_, v_post_873_, v_x_874_, v_x_875_, v_a_876_, v_e_877_, v_a_878_);
lean_dec(v_a_876_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(lean_object* v_inst_880_, lean_object* v_inst_881_, lean_object* v_inst_882_, lean_object* v_pre_883_, lean_object* v_post_884_, lean_object* v_x_885_, lean_object* v_x_886_, lean_object* v_e_887_, lean_object* v_a_888_){
_start:
{
lean_object* v_toApplicative_889_; lean_object* v_toBind_890_; lean_object* v___f_891_; lean_object* v___x_892_; lean_object* v___x_893_; 
v_toApplicative_889_ = lean_ctor_get(v_inst_880_, 0);
lean_inc_ref(v_toApplicative_889_);
v_toBind_890_ = lean_ctor_get(v_inst_880_, 1);
lean_inc(v_toBind_890_);
lean_inc_ref(v_e_887_);
lean_inc(v_a_888_);
lean_inc(v_post_884_);
v___f_891_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_891_, 0, v_toApplicative_889_);
lean_closure_set(v___f_891_, 1, v_inst_880_);
lean_closure_set(v___f_891_, 2, v_inst_881_);
lean_closure_set(v___f_891_, 3, v_inst_882_);
lean_closure_set(v___f_891_, 4, v_pre_883_);
lean_closure_set(v___f_891_, 5, v_post_884_);
lean_closure_set(v___f_891_, 6, v_x_885_);
lean_closure_set(v___f_891_, 7, v_x_886_);
lean_closure_set(v___f_891_, 8, v_a_888_);
lean_closure_set(v___f_891_, 9, v_e_887_);
v___x_892_ = lean_apply_1(v_post_884_, v_e_887_);
v___x_893_ = lean_apply_4(v_toBind_890_, lean_box(0), lean_box(0), v___x_892_, v___f_891_);
return v___x_893_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7(lean_object* v_inst_894_, lean_object* v_inst_895_, lean_object* v_inst_896_, lean_object* v_pre_897_, lean_object* v_post_898_, lean_object* v_x_899_, lean_object* v_x_900_, lean_object* v___y_901_, lean_object* v_a_902_){
_start:
{
lean_object* v___x_903_; 
v___x_903_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_894_, v_inst_895_, v_inst_896_, v_pre_897_, v_post_898_, v_x_899_, v_x_900_, v_a_902_, v___y_901_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___boxed(lean_object* v_inst_904_, lean_object* v_inst_905_, lean_object* v_inst_906_, lean_object* v_pre_907_, lean_object* v_post_908_, lean_object* v_x_909_, lean_object* v_x_910_, lean_object* v_e_911_, lean_object* v_a_912_){
_start:
{
lean_object* v_res_913_; 
v_res_913_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_904_, v_inst_905_, v_inst_906_, v_pre_907_, v_post_908_, v_x_909_, v_x_910_, v_e_911_, v_a_912_);
lean_dec(v_a_912_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit(lean_object* v_m_914_, lean_object* v_inst_915_, lean_object* v_inst_916_, lean_object* v_inst_917_, lean_object* v_pre_918_, lean_object* v_post_919_, lean_object* v_x_920_, lean_object* v_x_921_, lean_object* v_e_922_, lean_object* v_a_923_){
_start:
{
lean_object* v___x_924_; 
v___x_924_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_915_, v_inst_916_, v_inst_917_, v_pre_918_, v_post_919_, v_x_920_, v_x_921_, v_e_922_, v_a_923_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___boxed(lean_object* v_m_925_, lean_object* v_inst_926_, lean_object* v_inst_927_, lean_object* v_inst_928_, lean_object* v_pre_929_, lean_object* v_post_930_, lean_object* v_x_931_, lean_object* v_x_932_, lean_object* v_e_933_, lean_object* v_a_934_){
_start:
{
lean_object* v_res_935_; 
v_res_935_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit(v_m_925_, v_inst_926_, v_inst_927_, v_inst_928_, v_pre_929_, v_post_930_, v_x_931_, v_x_932_, v_e_933_, v_a_934_);
lean_dec(v_a_934_);
return v_res_935_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost(lean_object* v_m_936_, lean_object* v_inst_937_, lean_object* v_inst_938_, lean_object* v_inst_939_, lean_object* v_pre_940_, lean_object* v_post_941_, lean_object* v_x_942_, lean_object* v_x_943_, lean_object* v_e_944_, lean_object* v_a_945_){
_start:
{
lean_object* v___x_946_; 
v___x_946_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_937_, v_inst_938_, v_inst_939_, v_pre_940_, v_post_941_, v_x_942_, v_x_943_, v_e_944_, v_a_945_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___boxed(lean_object* v_m_947_, lean_object* v_inst_948_, lean_object* v_inst_949_, lean_object* v_inst_950_, lean_object* v_pre_951_, lean_object* v_post_952_, lean_object* v_x_953_, lean_object* v_x_954_, lean_object* v_e_955_, lean_object* v_a_956_){
_start:
{
lean_object* v_res_957_; 
v_res_957_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost(v_m_947_, v_inst_948_, v_inst_949_, v_inst_950_, v_pre_951_, v_post_952_, v_x_953_, v_x_954_, v_e_955_, v_a_956_);
lean_dec(v_a_956_);
return v_res_957_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0(lean_object* v_x_958_){
_start:
{
lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_960_ = lean_apply_1(v_x_958_, lean_box(0));
v___x_961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_961_, 0, v___x_960_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0___boxed(lean_object* v_x_962_, lean_object* v___y_963_){
_start:
{
lean_object* v_res_964_; 
v_res_964_ = l_Lean_Core_transform___redArg___lam__0(v_x_962_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__1(lean_object* v_inst_965_, lean_object* v_00_u03b1_966_, lean_object* v_x_967_){
_start:
{
lean_object* v___f_968_; lean_object* v___x_969_; lean_object* v___x_970_; 
v___f_968_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_968_, 0, v_x_967_);
v___x_969_ = lean_alloc_closure((void*)(l_Lean_Core_liftIOCore___boxed), 5, 2);
lean_closure_set(v___x_969_, 0, lean_box(0));
lean_closure_set(v___x_969_, 1, v___f_968_);
v___x_970_ = lean_apply_2(v_inst_965_, lean_box(0), v___x_969_);
return v___x_970_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__2(lean_object* v_toPure_971_, lean_object* v_____x_972_){
_start:
{
lean_object* v_fst_973_; lean_object* v___x_974_; 
v_fst_973_ = lean_ctor_get(v_____x_972_, 0);
lean_inc(v_fst_973_);
lean_dec_ref(v_____x_972_);
v___x_974_ = lean_apply_2(v_toPure_971_, lean_box(0), v_fst_973_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__3(lean_object* v_a_975_, lean_object* v_toPure_976_, lean_object* v_s_977_){
_start:
{
lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_978_, 0, v_a_975_);
lean_ctor_set(v___x_978_, 1, v_s_977_);
v___x_979_ = lean_apply_2(v_toPure_976_, lean_box(0), v___x_978_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__4(lean_object* v_toPure_980_, lean_object* v_ref_981_, lean_object* v_x_982_, lean_object* v_toBind_983_, lean_object* v_a_984_){
_start:
{
lean_object* v___f_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v___f_985_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__3), 3, 2);
lean_closure_set(v___f_985_, 0, v_a_984_);
lean_closure_set(v___f_985_, 1, v_toPure_980_);
v___x_986_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_986_, 0, lean_box(0));
lean_closure_set(v___x_986_, 1, lean_box(0));
lean_closure_set(v___x_986_, 2, v_ref_981_);
v___x_987_ = lean_apply_2(v_x_982_, lean_box(0), v___x_986_);
v___x_988_ = lean_apply_4(v_toBind_983_, lean_box(0), lean_box(0), v___x_987_, v___f_985_);
return v___x_988_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__5(lean_object* v_toPure_989_, lean_object* v_x_990_, lean_object* v_toBind_991_, lean_object* v_inst_992_, lean_object* v_inst_993_, lean_object* v_inst_994_, lean_object* v_pre_995_, lean_object* v_post_996_, lean_object* v_x_997_, lean_object* v_input_998_, lean_object* v_ref_999_){
_start:
{
lean_object* v___f_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; 
lean_inc(v_toBind_991_);
lean_inc(v_x_990_);
lean_inc(v_ref_999_);
v___f_1000_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__4), 5, 4);
lean_closure_set(v___f_1000_, 0, v_toPure_989_);
lean_closure_set(v___f_1000_, 1, v_ref_999_);
lean_closure_set(v___f_1000_, 2, v_x_990_);
lean_closure_set(v___f_1000_, 3, v_toBind_991_);
v___x_1001_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_992_, v_inst_993_, v_inst_994_, v_pre_995_, v_post_996_, v_x_997_, v_x_990_, v_input_998_, v_ref_999_);
lean_dec(v_ref_999_);
v___x_1002_ = lean_apply_4(v_toBind_991_, lean_box(0), lean_box(0), v___x_1001_, v___f_1000_);
return v___x_1002_;
}
}
static lean_object* _init_l_Lean_Core_transform___redArg___closed__0(void){
_start:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1003_ = lean_box(0);
v___x_1004_ = lean_unsigned_to_nat(16u);
v___x_1005_ = lean_mk_array(v___x_1004_, v___x_1003_);
return v___x_1005_;
}
}
static lean_object* _init_l_Lean_Core_transform___redArg___closed__1(void){
_start:
{
lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; 
v___x_1006_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__0, &l_Lean_Core_transform___redArg___closed__0_once, _init_l_Lean_Core_transform___redArg___closed__0);
v___x_1007_ = lean_unsigned_to_nat(0u);
v___x_1008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1008_, 0, v___x_1007_);
lean_ctor_set(v___x_1008_, 1, v___x_1006_);
return v___x_1008_;
}
}
static lean_object* _init_l_Lean_Core_transform___redArg___closed__2(void){
_start:
{
lean_object* v___x_1009_; lean_object* v___x_1010_; 
v___x_1009_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__1, &l_Lean_Core_transform___redArg___closed__1_once, _init_l_Lean_Core_transform___redArg___closed__1);
v___x_1010_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_1010_, 0, lean_box(0));
lean_closure_set(v___x_1010_, 1, lean_box(0));
lean_closure_set(v___x_1010_, 2, v___x_1009_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg(lean_object* v_inst_1011_, lean_object* v_inst_1012_, lean_object* v_inst_1013_, lean_object* v_input_1014_, lean_object* v_pre_1015_, lean_object* v_post_1016_){
_start:
{
lean_object* v_x_1017_; lean_object* v_toApplicative_1018_; lean_object* v_toBind_1019_; lean_object* v_toPure_1020_; lean_object* v_x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___f_1024_; lean_object* v___f_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; 
v_x_1017_ = lean_box(0);
v_toApplicative_1018_ = lean_ctor_get(v_inst_1011_, 0);
v_toBind_1019_ = lean_ctor_get(v_inst_1011_, 1);
lean_inc_n(v_toBind_1019_, 3);
v_toPure_1020_ = lean_ctor_get(v_toApplicative_1018_, 1);
lean_inc_n(v_toPure_1020_, 2);
lean_inc_n(v_inst_1012_, 2);
v_x_1021_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__1), 3, 1);
lean_closure_set(v_x_1021_, 0, v_inst_1012_);
v___x_1022_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_1023_ = l_Lean_Core_transform___redArg___lam__1(v_inst_1012_, lean_box(0), v___x_1022_);
v___f_1024_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1024_, 0, v_toPure_1020_);
v___f_1025_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__5), 11, 10);
lean_closure_set(v___f_1025_, 0, v_toPure_1020_);
lean_closure_set(v___f_1025_, 1, v_x_1021_);
lean_closure_set(v___f_1025_, 2, v_toBind_1019_);
lean_closure_set(v___f_1025_, 3, v_inst_1011_);
lean_closure_set(v___f_1025_, 4, v_inst_1012_);
lean_closure_set(v___f_1025_, 5, v_inst_1013_);
lean_closure_set(v___f_1025_, 6, v_pre_1015_);
lean_closure_set(v___f_1025_, 7, v_post_1016_);
lean_closure_set(v___f_1025_, 8, v_x_1017_);
lean_closure_set(v___f_1025_, 9, v_input_1014_);
v___x_1026_ = lean_apply_4(v_toBind_1019_, lean_box(0), lean_box(0), v___x_1023_, v___f_1025_);
v___x_1027_ = lean_apply_4(v_toBind_1019_, lean_box(0), lean_box(0), v___x_1026_, v___f_1024_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform(lean_object* v_m_1028_, lean_object* v_inst_1029_, lean_object* v_inst_1030_, lean_object* v_inst_1031_, lean_object* v_input_1032_, lean_object* v_pre_1033_, lean_object* v_post_1034_){
_start:
{
lean_object* v___x_1035_; 
v___x_1035_ = l_Lean_Core_transform___redArg(v_inst_1029_, v_inst_1030_, v_inst_1031_, v_input_1032_, v_pre_1033_, v_post_1034_);
return v___x_1035_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0(lean_object* v_e_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_){
_start:
{
uint8_t v___x_1042_; uint8_t v___x_1043_; 
v___x_1042_ = 0;
v___x_1043_ = l_Lean_Expr_isHeadBetaTarget(v_e_1038_, v___x_1042_);
if (v___x_1043_ == 0)
{
lean_object* v___x_1044_; lean_object* v___x_1045_; 
lean_dec_ref(v_e_1038_);
v___x_1044_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_1045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1044_);
return v___x_1045_;
}
else
{
lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; 
v___x_1046_ = l_Lean_Expr_headBeta(v_e_1038_);
v___x_1047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1047_, 0, v___x_1046_);
v___x_1048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1048_, 0, v___x_1047_);
return v___x_1048_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0___boxed(lean_object* v_e_1049_, lean_object* v___y_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_){
_start:
{
lean_object* v_res_1053_; 
v_res_1053_ = l_Lean_Core_betaReduce___lam__0(v_e_1049_, v___y_1050_, v___y_1051_);
lean_dec(v___y_1051_);
lean_dec_ref(v___y_1050_);
return v_res_1053_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1(lean_object* v_e_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_){
_start:
{
lean_object* v___x_1058_; lean_object* v___x_1059_; 
v___x_1058_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1058_, 0, v_e_1054_);
v___x_1059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1059_, 0, v___x_1058_);
return v___x_1059_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1___boxed(lean_object* v_e_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_){
_start:
{
lean_object* v_res_1064_; 
v_res_1064_ = l_Lean_Core_betaReduce___lam__1(v_e_1060_, v___y_1061_, v___y_1062_);
lean_dec(v___y_1062_);
lean_dec_ref(v___y_1061_);
return v_res_1064_;
}
}
static lean_object* _init_l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0(void){
_start:
{
lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v___x_1065_ = lean_box(0);
v___x_1066_ = l_Lean_interruptExceptionId;
v___x_1067_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1067_, 0, v___x_1066_);
lean_ctor_set(v___x_1067_, 1, v___x_1065_);
return v___x_1067_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg(){
_start:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; 
v___x_1069_ = lean_obj_once(&l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0, &l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0_once, _init_l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0);
v___x_1070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1069_);
return v___x_1070_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___boxed(lean_object* v___y_1071_){
_start:
{
lean_object* v_res_1072_; 
v_res_1072_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg();
return v_res_1072_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3(void){
_start:
{
lean_object* v___x_1078_; lean_object* v___x_1079_; 
v___x_1078_ = l_Lean_maxRecDepthErrorMessage;
v___x_1079_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1079_, 0, v___x_1078_);
return v___x_1079_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4(void){
_start:
{
lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1080_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3);
v___x_1081_ = l_Lean_MessageData_ofFormat(v___x_1080_);
return v___x_1081_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5(void){
_start:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1082_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4);
v___x_1083_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2));
v___x_1084_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1083_);
lean_ctor_set(v___x_1084_, 1, v___x_1082_);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(lean_object* v_ref_1085_){
_start:
{
lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; 
v___x_1087_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5);
v___x_1088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1088_, 0, v_ref_1085_);
lean_ctor_set(v___x_1088_, 1, v___x_1087_);
v___x_1089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1088_);
return v___x_1089_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object* v_ref_1090_, lean_object* v___y_1091_){
_start:
{
lean_object* v_res_1092_; 
v_res_1092_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1090_);
return v_res_1092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(lean_object* v_x_1093_, lean_object* v___y_1094_, lean_object* v___y_1095_, lean_object* v___y_1096_){
_start:
{
lean_object* v___y_1099_; uint8_t v___y_1109_; lean_object* v___y_1110_; uint8_t v___y_1111_; lean_object* v___y_1112_; lean_object* v___y_1113_; lean_object* v_toCold_1118_; lean_object* v_currRecDepth_1119_; lean_object* v_ref_1120_; uint8_t v_diag_1121_; uint8_t v_suppressElabErrors_1122_; lean_object* v_maxRecDepth_1123_; lean_object* v_cancelTk_x3f_1124_; lean_object* v___y_1131_; lean_object* v___y_1141_; lean_object* v___y_1142_; 
v_toCold_1118_ = lean_ctor_get(v___y_1095_, 0);
v_currRecDepth_1119_ = lean_ctor_get(v___y_1095_, 1);
v_ref_1120_ = lean_ctor_get(v___y_1095_, 2);
v_diag_1121_ = lean_ctor_get_uint8(v___y_1095_, sizeof(void*)*3);
v_suppressElabErrors_1122_ = lean_ctor_get_uint8(v___y_1095_, sizeof(void*)*3 + 1);
v_maxRecDepth_1123_ = lean_ctor_get(v_toCold_1118_, 3);
v_cancelTk_x3f_1124_ = lean_ctor_get(v_toCold_1118_, 10);
if (lean_obj_tag(v_cancelTk_x3f_1124_) == 1)
{
lean_object* v_val_1147_; uint8_t v___x_1148_; 
v_val_1147_ = lean_ctor_get(v_cancelTk_x3f_1124_, 0);
v___x_1148_ = l_IO_CancelToken_isSet(v_val_1147_);
if (v___x_1148_ == 0)
{
v___y_1141_ = v___y_1095_;
v___y_1142_ = v___y_1096_;
goto v___jp_1140_;
}
else
{
lean_object* v___x_1149_; 
lean_dec_ref(v_x_1093_);
v___x_1149_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg();
v___y_1131_ = v___x_1149_;
goto v___jp_1130_;
}
}
else
{
v___y_1141_ = v___y_1095_;
v___y_1142_ = v___y_1096_;
goto v___jp_1140_;
}
v___jp_1098_:
{
if (lean_obj_tag(v___y_1099_) == 0)
{
return v___y_1099_;
}
else
{
lean_object* v_a_1100_; lean_object* v___x_1102_; uint8_t v_isShared_1103_; uint8_t v_isSharedCheck_1107_; 
v_a_1100_ = lean_ctor_get(v___y_1099_, 0);
v_isSharedCheck_1107_ = !lean_is_exclusive(v___y_1099_);
if (v_isSharedCheck_1107_ == 0)
{
v___x_1102_ = v___y_1099_;
v_isShared_1103_ = v_isSharedCheck_1107_;
goto v_resetjp_1101_;
}
else
{
lean_inc(v_a_1100_);
lean_dec(v___y_1099_);
v___x_1102_ = lean_box(0);
v_isShared_1103_ = v_isSharedCheck_1107_;
goto v_resetjp_1101_;
}
v_resetjp_1101_:
{
lean_object* v___x_1105_; 
if (v_isShared_1103_ == 0)
{
v___x_1105_ = v___x_1102_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v_a_1100_);
v___x_1105_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
return v___x_1105_;
}
}
}
}
v___jp_1108_:
{
lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1114_ = lean_unsigned_to_nat(1u);
v___x_1115_ = lean_nat_add(v___y_1113_, v___x_1114_);
lean_inc_ref(v___y_1110_);
v___x_1116_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_1116_, 0, v___y_1110_);
lean_ctor_set(v___x_1116_, 1, v___x_1115_);
lean_ctor_set(v___x_1116_, 2, v___y_1112_);
lean_ctor_set_uint8(v___x_1116_, sizeof(void*)*3, v___y_1109_);
lean_ctor_set_uint8(v___x_1116_, sizeof(void*)*3 + 1, v___y_1111_);
lean_inc(v___y_1096_);
lean_inc(v___y_1094_);
v___x_1117_ = lean_apply_4(v_x_1093_, v___y_1094_, v___x_1116_, v___y_1096_, lean_box(0));
v___y_1099_ = v___x_1117_;
goto v___jp_1098_;
}
v___jp_1125_:
{
lean_object* v___x_1126_; uint8_t v___x_1127_; 
v___x_1126_ = lean_unsigned_to_nat(0u);
v___x_1127_ = lean_nat_dec_eq(v_maxRecDepth_1123_, v___x_1126_);
if (v___x_1127_ == 0)
{
uint8_t v___x_1128_; 
v___x_1128_ = lean_nat_dec_eq(v_currRecDepth_1119_, v_maxRecDepth_1123_);
if (v___x_1128_ == 0)
{
lean_inc(v_ref_1120_);
v___y_1109_ = v_diag_1121_;
v___y_1110_ = v_toCold_1118_;
v___y_1111_ = v_suppressElabErrors_1122_;
v___y_1112_ = v_ref_1120_;
v___y_1113_ = v_currRecDepth_1119_;
goto v___jp_1108_;
}
else
{
lean_object* v___x_1129_; 
lean_dec_ref(v_x_1093_);
lean_inc(v_ref_1120_);
v___x_1129_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1120_);
v___y_1099_ = v___x_1129_;
goto v___jp_1098_;
}
}
else
{
lean_inc(v_ref_1120_);
v___y_1109_ = v_diag_1121_;
v___y_1110_ = v_toCold_1118_;
v___y_1111_ = v_suppressElabErrors_1122_;
v___y_1112_ = v_ref_1120_;
v___y_1113_ = v_currRecDepth_1119_;
goto v___jp_1108_;
}
}
v___jp_1130_:
{
lean_object* v_a_1132_; lean_object* v___x_1134_; uint8_t v_isShared_1135_; uint8_t v_isSharedCheck_1139_; 
v_a_1132_ = lean_ctor_get(v___y_1131_, 0);
v_isSharedCheck_1139_ = !lean_is_exclusive(v___y_1131_);
if (v_isSharedCheck_1139_ == 0)
{
v___x_1134_ = v___y_1131_;
v_isShared_1135_ = v_isSharedCheck_1139_;
goto v_resetjp_1133_;
}
else
{
lean_inc(v_a_1132_);
lean_dec(v___y_1131_);
v___x_1134_ = lean_box(0);
v_isShared_1135_ = v_isSharedCheck_1139_;
goto v_resetjp_1133_;
}
v_resetjp_1133_:
{
lean_object* v___x_1137_; 
if (v_isShared_1135_ == 0)
{
v___x_1137_ = v___x_1134_;
goto v_reusejp_1136_;
}
else
{
lean_object* v_reuseFailAlloc_1138_; 
v_reuseFailAlloc_1138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1138_, 0, v_a_1132_);
v___x_1137_ = v_reuseFailAlloc_1138_;
goto v_reusejp_1136_;
}
v_reusejp_1136_:
{
return v___x_1137_;
}
}
}
v___jp_1140_:
{
uint8_t v___x_1143_; uint8_t v___x_1144_; uint8_t v___x_1145_; 
v___x_1143_ = lean_turbo_interrupted();
v___x_1144_ = 0;
v___x_1145_ = lean_uint8_dec_eq(v___x_1143_, v___x_1144_);
if (v___x_1145_ == 0)
{
lean_object* v___x_1146_; 
lean_dec_ref(v_x_1093_);
v___x_1146_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg();
v___y_1131_ = v___x_1146_;
goto v___jp_1130_;
}
else
{
goto v___jp_1125_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg___boxed(lean_object* v_x_1150_, lean_object* v___y_1151_, lean_object* v___y_1152_, lean_object* v___y_1153_, lean_object* v___y_1154_){
_start:
{
lean_object* v_res_1155_; 
v_res_1155_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(v_x_1150_, v___y_1151_, v___y_1152_, v___y_1153_);
lean_dec(v___y_1153_);
lean_dec_ref(v___y_1152_);
lean_dec(v___y_1151_);
return v_res_1155_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_object* v_00_u03b1_1156_, lean_object* v_x_1157_, lean_object* v___y_1158_, lean_object* v___y_1159_){
_start:
{
lean_object* v___x_1161_; lean_object* v___x_1162_; 
v___x_1161_ = lean_apply_1(v_x_1157_, lean_box(0));
v___x_1162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1161_);
return v___x_1162_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0___boxed(lean_object* v_00_u03b1_1163_, lean_object* v_x_1164_, lean_object* v___y_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_){
_start:
{
lean_object* v_res_1168_; 
v_res_1168_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(v_00_u03b1_1163_, v_x_1164_, v___y_1165_, v___y_1166_);
lean_dec(v___y_1166_);
lean_dec_ref(v___y_1165_);
return v_res_1168_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(lean_object* v_a_1169_, lean_object* v_x_1170_){
_start:
{
if (lean_obj_tag(v_x_1170_) == 0)
{
uint8_t v___x_1171_; 
v___x_1171_ = 0;
return v___x_1171_;
}
else
{
lean_object* v_key_1172_; lean_object* v_tail_1173_; uint8_t v___x_1174_; 
v_key_1172_ = lean_ctor_get(v_x_1170_, 0);
v_tail_1173_ = lean_ctor_get(v_x_1170_, 2);
v___x_1174_ = l_Lean_ExprStructEq_beq(v_key_1172_, v_a_1169_);
if (v___x_1174_ == 0)
{
v_x_1170_ = v_tail_1173_;
goto _start;
}
else
{
return v___x_1174_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg___boxed(lean_object* v_a_1176_, lean_object* v_x_1177_){
_start:
{
uint8_t v_res_1178_; lean_object* v_r_1179_; 
v_res_1178_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(v_a_1176_, v_x_1177_);
lean_dec(v_x_1177_);
lean_dec_ref(v_a_1176_);
v_r_1179_ = lean_box(v_res_1178_);
return v_r_1179_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(lean_object* v_x_1180_, lean_object* v_x_1181_){
_start:
{
if (lean_obj_tag(v_x_1181_) == 0)
{
return v_x_1180_;
}
else
{
lean_object* v_key_1182_; lean_object* v_value_1183_; lean_object* v_tail_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1207_; 
v_key_1182_ = lean_ctor_get(v_x_1181_, 0);
v_value_1183_ = lean_ctor_get(v_x_1181_, 1);
v_tail_1184_ = lean_ctor_get(v_x_1181_, 2);
v_isSharedCheck_1207_ = !lean_is_exclusive(v_x_1181_);
if (v_isSharedCheck_1207_ == 0)
{
v___x_1186_ = v_x_1181_;
v_isShared_1187_ = v_isSharedCheck_1207_;
goto v_resetjp_1185_;
}
else
{
lean_inc(v_tail_1184_);
lean_inc(v_value_1183_);
lean_inc(v_key_1182_);
lean_dec(v_x_1181_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1207_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
lean_object* v___x_1188_; uint64_t v___x_1189_; uint64_t v___x_1190_; uint64_t v___x_1191_; uint64_t v_fold_1192_; uint64_t v___x_1193_; uint64_t v___x_1194_; uint64_t v___x_1195_; size_t v___x_1196_; size_t v___x_1197_; size_t v___x_1198_; size_t v___x_1199_; size_t v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1203_; 
v___x_1188_ = lean_array_get_size(v_x_1180_);
v___x_1189_ = l_Lean_ExprStructEq_hash(v_key_1182_);
v___x_1190_ = 32ULL;
v___x_1191_ = lean_uint64_shift_right(v___x_1189_, v___x_1190_);
v_fold_1192_ = lean_uint64_xor(v___x_1189_, v___x_1191_);
v___x_1193_ = 16ULL;
v___x_1194_ = lean_uint64_shift_right(v_fold_1192_, v___x_1193_);
v___x_1195_ = lean_uint64_xor(v_fold_1192_, v___x_1194_);
v___x_1196_ = lean_uint64_to_usize(v___x_1195_);
v___x_1197_ = lean_usize_of_nat(v___x_1188_);
v___x_1198_ = ((size_t)1ULL);
v___x_1199_ = lean_usize_sub(v___x_1197_, v___x_1198_);
v___x_1200_ = lean_usize_land(v___x_1196_, v___x_1199_);
v___x_1201_ = lean_array_uget_borrowed(v_x_1180_, v___x_1200_);
lean_inc(v___x_1201_);
if (v_isShared_1187_ == 0)
{
lean_ctor_set(v___x_1186_, 2, v___x_1201_);
v___x_1203_ = v___x_1186_;
goto v_reusejp_1202_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v_key_1182_);
lean_ctor_set(v_reuseFailAlloc_1206_, 1, v_value_1183_);
lean_ctor_set(v_reuseFailAlloc_1206_, 2, v___x_1201_);
v___x_1203_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1202_;
}
v_reusejp_1202_:
{
lean_object* v___x_1204_; 
v___x_1204_ = lean_array_uset(v_x_1180_, v___x_1200_, v___x_1203_);
v_x_1180_ = v___x_1204_;
v_x_1181_ = v_tail_1184_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(lean_object* v_i_1208_, lean_object* v_source_1209_, lean_object* v_target_1210_){
_start:
{
lean_object* v___x_1211_; uint8_t v___x_1212_; 
v___x_1211_ = lean_array_get_size(v_source_1209_);
v___x_1212_ = lean_nat_dec_lt(v_i_1208_, v___x_1211_);
if (v___x_1212_ == 0)
{
lean_dec_ref(v_source_1209_);
lean_dec(v_i_1208_);
return v_target_1210_;
}
else
{
lean_object* v_es_1213_; lean_object* v___x_1214_; lean_object* v_source_1215_; lean_object* v_target_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
v_es_1213_ = lean_array_fget(v_source_1209_, v_i_1208_);
v___x_1214_ = lean_box(0);
v_source_1215_ = lean_array_fset(v_source_1209_, v_i_1208_, v___x_1214_);
v_target_1216_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_target_1210_, v_es_1213_);
v___x_1217_ = lean_unsigned_to_nat(1u);
v___x_1218_ = lean_nat_add(v_i_1208_, v___x_1217_);
lean_dec(v_i_1208_);
v_i_1208_ = v___x_1218_;
v_source_1209_ = v_source_1215_;
v_target_1210_ = v_target_1216_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(lean_object* v_data_1220_){
_start:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v_nbuckets_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1221_ = lean_array_get_size(v_data_1220_);
v___x_1222_ = lean_unsigned_to_nat(2u);
v_nbuckets_1223_ = lean_nat_mul(v___x_1221_, v___x_1222_);
v___x_1224_ = lean_unsigned_to_nat(0u);
v___x_1225_ = lean_box(0);
v___x_1226_ = lean_mk_array(v_nbuckets_1223_, v___x_1225_);
v___x_1227_ = lean_array_propagate_mark(v_data_1220_, v___x_1226_);
v___x_1228_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(v___x_1224_, v_data_1220_, v___x_1227_);
return v___x_1228_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(lean_object* v_a_1229_, lean_object* v_b_1230_, lean_object* v_x_1231_){
_start:
{
if (lean_obj_tag(v_x_1231_) == 0)
{
lean_dec(v_b_1230_);
lean_dec_ref(v_a_1229_);
return v_x_1231_;
}
else
{
lean_object* v_key_1232_; lean_object* v_value_1233_; lean_object* v_tail_1234_; lean_object* v___x_1236_; uint8_t v_isShared_1237_; uint8_t v_isSharedCheck_1246_; 
v_key_1232_ = lean_ctor_get(v_x_1231_, 0);
v_value_1233_ = lean_ctor_get(v_x_1231_, 1);
v_tail_1234_ = lean_ctor_get(v_x_1231_, 2);
v_isSharedCheck_1246_ = !lean_is_exclusive(v_x_1231_);
if (v_isSharedCheck_1246_ == 0)
{
v___x_1236_ = v_x_1231_;
v_isShared_1237_ = v_isSharedCheck_1246_;
goto v_resetjp_1235_;
}
else
{
lean_inc(v_tail_1234_);
lean_inc(v_value_1233_);
lean_inc(v_key_1232_);
lean_dec(v_x_1231_);
v___x_1236_ = lean_box(0);
v_isShared_1237_ = v_isSharedCheck_1246_;
goto v_resetjp_1235_;
}
v_resetjp_1235_:
{
uint8_t v___x_1238_; 
v___x_1238_ = l_Lean_ExprStructEq_beq(v_key_1232_, v_a_1229_);
if (v___x_1238_ == 0)
{
lean_object* v___x_1239_; lean_object* v___x_1241_; 
v___x_1239_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(v_a_1229_, v_b_1230_, v_tail_1234_);
if (v_isShared_1237_ == 0)
{
lean_ctor_set(v___x_1236_, 2, v___x_1239_);
v___x_1241_ = v___x_1236_;
goto v_reusejp_1240_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v_key_1232_);
lean_ctor_set(v_reuseFailAlloc_1242_, 1, v_value_1233_);
lean_ctor_set(v_reuseFailAlloc_1242_, 2, v___x_1239_);
v___x_1241_ = v_reuseFailAlloc_1242_;
goto v_reusejp_1240_;
}
v_reusejp_1240_:
{
return v___x_1241_;
}
}
else
{
lean_object* v___x_1244_; 
lean_dec(v_value_1233_);
lean_dec(v_key_1232_);
if (v_isShared_1237_ == 0)
{
lean_ctor_set(v___x_1236_, 1, v_b_1230_);
lean_ctor_set(v___x_1236_, 0, v_a_1229_);
v___x_1244_ = v___x_1236_;
goto v_reusejp_1243_;
}
else
{
lean_object* v_reuseFailAlloc_1245_; 
v_reuseFailAlloc_1245_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1245_, 0, v_a_1229_);
lean_ctor_set(v_reuseFailAlloc_1245_, 1, v_b_1230_);
lean_ctor_set(v_reuseFailAlloc_1245_, 2, v_tail_1234_);
v___x_1244_ = v_reuseFailAlloc_1245_;
goto v_reusejp_1243_;
}
v_reusejp_1243_:
{
return v___x_1244_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(lean_object* v_m_1247_, lean_object* v_a_1248_, lean_object* v_b_1249_){
_start:
{
lean_object* v_size_1250_; lean_object* v_buckets_1251_; lean_object* v___x_1253_; uint8_t v_isShared_1254_; uint8_t v_isSharedCheck_1294_; 
v_size_1250_ = lean_ctor_get(v_m_1247_, 0);
v_buckets_1251_ = lean_ctor_get(v_m_1247_, 1);
v_isSharedCheck_1294_ = !lean_is_exclusive(v_m_1247_);
if (v_isSharedCheck_1294_ == 0)
{
v___x_1253_ = v_m_1247_;
v_isShared_1254_ = v_isSharedCheck_1294_;
goto v_resetjp_1252_;
}
else
{
lean_inc(v_buckets_1251_);
lean_inc(v_size_1250_);
lean_dec(v_m_1247_);
v___x_1253_ = lean_box(0);
v_isShared_1254_ = v_isSharedCheck_1294_;
goto v_resetjp_1252_;
}
v_resetjp_1252_:
{
lean_object* v___x_1255_; uint64_t v___x_1256_; uint64_t v___x_1257_; uint64_t v___x_1258_; uint64_t v_fold_1259_; uint64_t v___x_1260_; uint64_t v___x_1261_; uint64_t v___x_1262_; size_t v___x_1263_; size_t v___x_1264_; size_t v___x_1265_; size_t v___x_1266_; size_t v___x_1267_; lean_object* v_bkt_1268_; uint8_t v___x_1269_; 
v___x_1255_ = lean_array_get_size(v_buckets_1251_);
v___x_1256_ = l_Lean_ExprStructEq_hash(v_a_1248_);
v___x_1257_ = 32ULL;
v___x_1258_ = lean_uint64_shift_right(v___x_1256_, v___x_1257_);
v_fold_1259_ = lean_uint64_xor(v___x_1256_, v___x_1258_);
v___x_1260_ = 16ULL;
v___x_1261_ = lean_uint64_shift_right(v_fold_1259_, v___x_1260_);
v___x_1262_ = lean_uint64_xor(v_fold_1259_, v___x_1261_);
v___x_1263_ = lean_uint64_to_usize(v___x_1262_);
v___x_1264_ = lean_usize_of_nat(v___x_1255_);
v___x_1265_ = ((size_t)1ULL);
v___x_1266_ = lean_usize_sub(v___x_1264_, v___x_1265_);
v___x_1267_ = lean_usize_land(v___x_1263_, v___x_1266_);
v_bkt_1268_ = lean_array_uget_borrowed(v_buckets_1251_, v___x_1267_);
v___x_1269_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(v_a_1248_, v_bkt_1268_);
if (v___x_1269_ == 0)
{
lean_object* v___x_1270_; lean_object* v_size_x27_1271_; lean_object* v___x_1272_; lean_object* v_buckets_x27_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; uint8_t v___x_1279_; 
v___x_1270_ = lean_unsigned_to_nat(1u);
v_size_x27_1271_ = lean_nat_add(v_size_1250_, v___x_1270_);
lean_dec(v_size_1250_);
lean_inc(v_bkt_1268_);
v___x_1272_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1272_, 0, v_a_1248_);
lean_ctor_set(v___x_1272_, 1, v_b_1249_);
lean_ctor_set(v___x_1272_, 2, v_bkt_1268_);
v_buckets_x27_1273_ = lean_array_uset(v_buckets_1251_, v___x_1267_, v___x_1272_);
v___x_1274_ = lean_unsigned_to_nat(4u);
v___x_1275_ = lean_nat_mul(v_size_x27_1271_, v___x_1274_);
v___x_1276_ = lean_unsigned_to_nat(3u);
v___x_1277_ = lean_nat_div(v___x_1275_, v___x_1276_);
lean_dec(v___x_1275_);
v___x_1278_ = lean_array_get_size(v_buckets_x27_1273_);
v___x_1279_ = lean_nat_dec_le(v___x_1277_, v___x_1278_);
lean_dec(v___x_1277_);
if (v___x_1279_ == 0)
{
lean_object* v_val_1280_; lean_object* v___x_1282_; 
v_val_1280_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(v_buckets_x27_1273_);
if (v_isShared_1254_ == 0)
{
lean_ctor_set(v___x_1253_, 1, v_val_1280_);
lean_ctor_set(v___x_1253_, 0, v_size_x27_1271_);
v___x_1282_ = v___x_1253_;
goto v_reusejp_1281_;
}
else
{
lean_object* v_reuseFailAlloc_1283_; 
v_reuseFailAlloc_1283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1283_, 0, v_size_x27_1271_);
lean_ctor_set(v_reuseFailAlloc_1283_, 1, v_val_1280_);
v___x_1282_ = v_reuseFailAlloc_1283_;
goto v_reusejp_1281_;
}
v_reusejp_1281_:
{
return v___x_1282_;
}
}
else
{
lean_object* v___x_1285_; 
if (v_isShared_1254_ == 0)
{
lean_ctor_set(v___x_1253_, 1, v_buckets_x27_1273_);
lean_ctor_set(v___x_1253_, 0, v_size_x27_1271_);
v___x_1285_ = v___x_1253_;
goto v_reusejp_1284_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v_size_x27_1271_);
lean_ctor_set(v_reuseFailAlloc_1286_, 1, v_buckets_x27_1273_);
v___x_1285_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1284_;
}
v_reusejp_1284_:
{
return v___x_1285_;
}
}
}
else
{
lean_object* v___x_1287_; lean_object* v_buckets_x27_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1292_; 
lean_inc(v_bkt_1268_);
v___x_1287_ = lean_box(0);
v_buckets_x27_1288_ = lean_array_uset(v_buckets_1251_, v___x_1267_, v___x_1287_);
v___x_1289_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(v_a_1248_, v_b_1249_, v_bkt_1268_);
v___x_1290_ = lean_array_uset(v_buckets_x27_1288_, v___x_1267_, v___x_1289_);
if (v_isShared_1254_ == 0)
{
lean_ctor_set(v___x_1253_, 1, v___x_1290_);
v___x_1292_ = v___x_1253_;
goto v_reusejp_1291_;
}
else
{
lean_object* v_reuseFailAlloc_1293_; 
v_reuseFailAlloc_1293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1293_, 0, v_size_1250_);
lean_ctor_set(v_reuseFailAlloc_1293_, 1, v___x_1290_);
v___x_1292_ = v_reuseFailAlloc_1293_;
goto v_reusejp_1291_;
}
v_reusejp_1291_:
{
return v___x_1292_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2(lean_object* v_a_1295_, lean_object* v_e_1296_, lean_object* v_a_1297_){
_start:
{
lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; 
v___x_1299_ = lean_st_ref_take(v_a_1295_);
v___x_1300_ = lean_box(0);
v___x_1301_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(v___x_1299_, v_e_1296_, v_a_1297_);
v___x_1302_ = lean_st_ref_put(v_a_1295_, v___x_1301_);
return v___x_1300_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed(lean_object* v_a_1303_, lean_object* v_e_1304_, lean_object* v_a_1305_, lean_object* v___y_1306_){
_start:
{
lean_object* v_res_1307_; 
v_res_1307_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2(v_a_1303_, v_e_1304_, v_a_1305_);
lean_dec(v_a_1303_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(lean_object* v_a_1308_, lean_object* v_x_1309_){
_start:
{
if (lean_obj_tag(v_x_1309_) == 0)
{
lean_object* v___x_1310_; 
v___x_1310_ = lean_box(0);
return v___x_1310_;
}
else
{
lean_object* v_key_1311_; lean_object* v_value_1312_; lean_object* v_tail_1313_; uint8_t v___x_1314_; 
v_key_1311_ = lean_ctor_get(v_x_1309_, 0);
v_value_1312_ = lean_ctor_get(v_x_1309_, 1);
v_tail_1313_ = lean_ctor_get(v_x_1309_, 2);
v___x_1314_ = l_Lean_ExprStructEq_beq(v_key_1311_, v_a_1308_);
if (v___x_1314_ == 0)
{
v_x_1309_ = v_tail_1313_;
goto _start;
}
else
{
lean_object* v___x_1316_; 
lean_inc(v_value_1312_);
v___x_1316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1316_, 0, v_value_1312_);
return v___x_1316_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg___boxed(lean_object* v_a_1317_, lean_object* v_x_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(v_a_1317_, v_x_1318_);
lean_dec(v_x_1318_);
lean_dec_ref(v_a_1317_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(lean_object* v_m_1320_, lean_object* v_a_1321_){
_start:
{
lean_object* v_buckets_1322_; lean_object* v___x_1323_; uint64_t v___x_1324_; uint64_t v___x_1325_; uint64_t v___x_1326_; uint64_t v_fold_1327_; uint64_t v___x_1328_; uint64_t v___x_1329_; uint64_t v___x_1330_; size_t v___x_1331_; size_t v___x_1332_; size_t v___x_1333_; size_t v___x_1334_; size_t v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; 
v_buckets_1322_ = lean_ctor_get(v_m_1320_, 1);
v___x_1323_ = lean_array_get_size(v_buckets_1322_);
v___x_1324_ = l_Lean_ExprStructEq_hash(v_a_1321_);
v___x_1325_ = 32ULL;
v___x_1326_ = lean_uint64_shift_right(v___x_1324_, v___x_1325_);
v_fold_1327_ = lean_uint64_xor(v___x_1324_, v___x_1326_);
v___x_1328_ = 16ULL;
v___x_1329_ = lean_uint64_shift_right(v_fold_1327_, v___x_1328_);
v___x_1330_ = lean_uint64_xor(v_fold_1327_, v___x_1329_);
v___x_1331_ = lean_uint64_to_usize(v___x_1330_);
v___x_1332_ = lean_usize_of_nat(v___x_1323_);
v___x_1333_ = ((size_t)1ULL);
v___x_1334_ = lean_usize_sub(v___x_1332_, v___x_1333_);
v___x_1335_ = lean_usize_land(v___x_1331_, v___x_1334_);
v___x_1336_ = lean_array_uget_borrowed(v_buckets_1322_, v___x_1335_);
v___x_1337_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(v_a_1321_, v___x_1336_);
return v___x_1337_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_m_1338_, lean_object* v_a_1339_){
_start:
{
lean_object* v_res_1340_; 
v_res_1340_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(v_m_1338_, v_a_1339_);
lean_dec_ref(v_a_1339_);
lean_dec_ref(v_m_1338_);
return v_res_1340_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(lean_object* v_pre_1341_, lean_object* v_post_1342_, size_t v_sz_1343_, size_t v_i_1344_, lean_object* v_bs_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_, lean_object* v___y_1348_){
_start:
{
uint8_t v___x_1350_; 
v___x_1350_ = lean_usize_dec_lt(v_i_1344_, v_sz_1343_);
if (v___x_1350_ == 0)
{
lean_object* v___x_1351_; 
lean_dec_ref(v_post_1342_);
lean_dec_ref(v_pre_1341_);
v___x_1351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1351_, 0, v_bs_1345_);
return v___x_1351_;
}
else
{
lean_object* v_v_1352_; lean_object* v___x_1353_; lean_object* v_bs_x27_1354_; lean_object* v___x_1355_; 
v_v_1352_ = lean_array_uget(v_bs_1345_, v_i_1344_);
v___x_1353_ = lean_unsigned_to_nat(0u);
v_bs_x27_1354_ = lean_array_uset(v_bs_1345_, v_i_1344_, v___x_1353_);
lean_inc_ref(v_post_1342_);
lean_inc_ref(v_pre_1341_);
v___x_1355_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1341_, v_post_1342_, v_v_1352_, v___y_1346_, v___y_1347_, v___y_1348_);
if (lean_obj_tag(v___x_1355_) == 0)
{
lean_object* v_a_1356_; size_t v___x_1357_; size_t v___x_1358_; lean_object* v___x_1359_; 
v_a_1356_ = lean_ctor_get(v___x_1355_, 0);
lean_inc(v_a_1356_);
lean_dec_ref_known(v___x_1355_, 1);
v___x_1357_ = ((size_t)1ULL);
v___x_1358_ = lean_usize_add(v_i_1344_, v___x_1357_);
v___x_1359_ = lean_array_uset(v_bs_x27_1354_, v_i_1344_, v_a_1356_);
v_i_1344_ = v___x_1358_;
v_bs_1345_ = v___x_1359_;
goto _start;
}
else
{
lean_object* v_a_1361_; lean_object* v___x_1363_; uint8_t v_isShared_1364_; uint8_t v_isSharedCheck_1368_; 
lean_dec_ref(v_bs_x27_1354_);
lean_dec_ref(v_post_1342_);
lean_dec_ref(v_pre_1341_);
v_a_1361_ = lean_ctor_get(v___x_1355_, 0);
v_isSharedCheck_1368_ = !lean_is_exclusive(v___x_1355_);
if (v_isSharedCheck_1368_ == 0)
{
v___x_1363_ = v___x_1355_;
v_isShared_1364_ = v_isSharedCheck_1368_;
goto v_resetjp_1362_;
}
else
{
lean_inc(v_a_1361_);
lean_dec(v___x_1355_);
v___x_1363_ = lean_box(0);
v_isShared_1364_ = v_isSharedCheck_1368_;
goto v_resetjp_1362_;
}
v_resetjp_1362_:
{
lean_object* v___x_1366_; 
if (v_isShared_1364_ == 0)
{
v___x_1366_ = v___x_1363_;
goto v_reusejp_1365_;
}
else
{
lean_object* v_reuseFailAlloc_1367_; 
v_reuseFailAlloc_1367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1367_, 0, v_a_1361_);
v___x_1366_ = v_reuseFailAlloc_1367_;
goto v_reusejp_1365_;
}
v_reusejp_1365_:
{
return v___x_1366_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(lean_object* v_pre_1369_, lean_object* v_post_1370_, lean_object* v_x_1371_, lean_object* v_x_1372_, lean_object* v_x_1373_, lean_object* v___y_1374_, lean_object* v___y_1375_, lean_object* v___y_1376_){
_start:
{
if (lean_obj_tag(v_x_1371_) == 5)
{
lean_object* v_fn_1378_; lean_object* v_arg_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; 
v_fn_1378_ = lean_ctor_get(v_x_1371_, 0);
lean_inc_ref(v_fn_1378_);
v_arg_1379_ = lean_ctor_get(v_x_1371_, 1);
lean_inc_ref(v_arg_1379_);
lean_dec_ref_known(v_x_1371_, 2);
v___x_1380_ = lean_array_set(v_x_1372_, v_x_1373_, v_arg_1379_);
v___x_1381_ = lean_unsigned_to_nat(1u);
v___x_1382_ = lean_nat_sub(v_x_1373_, v___x_1381_);
lean_dec(v_x_1373_);
v_x_1371_ = v_fn_1378_;
v_x_1372_ = v___x_1380_;
v_x_1373_ = v___x_1382_;
goto _start;
}
else
{
lean_object* v___x_1384_; 
lean_dec(v_x_1373_);
lean_inc_ref(v_post_1370_);
lean_inc_ref(v_pre_1369_);
v___x_1384_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1369_, v_post_1370_, v_x_1371_, v___y_1374_, v___y_1375_, v___y_1376_);
if (lean_obj_tag(v___x_1384_) == 0)
{
lean_object* v_a_1385_; size_t v_sz_1386_; size_t v___x_1387_; lean_object* v___x_1388_; 
v_a_1385_ = lean_ctor_get(v___x_1384_, 0);
lean_inc(v_a_1385_);
lean_dec_ref_known(v___x_1384_, 1);
v_sz_1386_ = lean_array_size(v_x_1372_);
v___x_1387_ = ((size_t)0ULL);
lean_inc_ref(v_post_1370_);
lean_inc_ref(v_pre_1369_);
v___x_1388_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(v_pre_1369_, v_post_1370_, v_sz_1386_, v___x_1387_, v_x_1372_, v___y_1374_, v___y_1375_, v___y_1376_);
if (lean_obj_tag(v___x_1388_) == 0)
{
lean_object* v_a_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; 
v_a_1389_ = lean_ctor_get(v___x_1388_, 0);
lean_inc(v_a_1389_);
lean_dec_ref_known(v___x_1388_, 1);
v___x_1390_ = l_Lean_mkAppN(v_a_1385_, v_a_1389_);
lean_dec(v_a_1389_);
v___x_1391_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1369_, v_post_1370_, v___x_1390_, v___y_1374_, v___y_1375_, v___y_1376_);
return v___x_1391_;
}
else
{
lean_object* v_a_1392_; lean_object* v___x_1394_; uint8_t v_isShared_1395_; uint8_t v_isSharedCheck_1399_; 
lean_dec(v_a_1385_);
lean_dec_ref(v_post_1370_);
lean_dec_ref(v_pre_1369_);
v_a_1392_ = lean_ctor_get(v___x_1388_, 0);
v_isSharedCheck_1399_ = !lean_is_exclusive(v___x_1388_);
if (v_isSharedCheck_1399_ == 0)
{
v___x_1394_ = v___x_1388_;
v_isShared_1395_ = v_isSharedCheck_1399_;
goto v_resetjp_1393_;
}
else
{
lean_inc(v_a_1392_);
lean_dec(v___x_1388_);
v___x_1394_ = lean_box(0);
v_isShared_1395_ = v_isSharedCheck_1399_;
goto v_resetjp_1393_;
}
v_resetjp_1393_:
{
lean_object* v___x_1397_; 
if (v_isShared_1395_ == 0)
{
v___x_1397_ = v___x_1394_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1398_; 
v_reuseFailAlloc_1398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1398_, 0, v_a_1392_);
v___x_1397_ = v_reuseFailAlloc_1398_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
return v___x_1397_;
}
}
}
}
else
{
lean_dec_ref(v_x_1372_);
lean_dec_ref(v_post_1370_);
lean_dec_ref(v_pre_1369_);
return v___x_1384_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1(lean_object* v___x_1400_, lean_object* v_pre_1401_, lean_object* v_e_1402_, lean_object* v_post_1403_, lean_object* v___y_1404_, lean_object* v___y_1405_, lean_object* v___y_1406_){
_start:
{
lean_object* v___x_1408_; 
v___x_1408_ = l_Lean_Core_checkSystem(v___x_1400_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1408_) == 0)
{
lean_object* v___x_1409_; 
lean_dec_ref_known(v___x_1408_, 1);
lean_inc_ref(v_pre_1401_);
lean_inc(v___y_1406_);
lean_inc_ref(v___y_1405_);
lean_inc_ref(v_e_1402_);
v___x_1409_ = lean_apply_4(v_pre_1401_, v_e_1402_, v___y_1405_, v___y_1406_, lean_box(0));
if (lean_obj_tag(v___x_1409_) == 0)
{
lean_object* v_a_1410_; lean_object* v___x_1412_; uint8_t v_isShared_1413_; uint8_t v_isSharedCheck_1525_; 
v_a_1410_ = lean_ctor_get(v___x_1409_, 0);
v_isSharedCheck_1525_ = !lean_is_exclusive(v___x_1409_);
if (v_isSharedCheck_1525_ == 0)
{
v___x_1412_ = v___x_1409_;
v_isShared_1413_ = v_isSharedCheck_1525_;
goto v_resetjp_1411_;
}
else
{
lean_inc(v_a_1410_);
lean_dec(v___x_1409_);
v___x_1412_ = lean_box(0);
v_isShared_1413_ = v_isSharedCheck_1525_;
goto v_resetjp_1411_;
}
v_resetjp_1411_:
{
lean_object* v___y_1415_; 
switch(lean_obj_tag(v_a_1410_))
{
case 0:
{
lean_object* v_e_1515_; lean_object* v___x_1517_; 
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_e_1402_);
lean_dec_ref(v_pre_1401_);
v_e_1515_ = lean_ctor_get(v_a_1410_, 0);
lean_inc_ref(v_e_1515_);
lean_dec_ref_known(v_a_1410_, 1);
if (v_isShared_1413_ == 0)
{
lean_ctor_set(v___x_1412_, 0, v_e_1515_);
v___x_1517_ = v___x_1412_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1518_; 
v_reuseFailAlloc_1518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1518_, 0, v_e_1515_);
v___x_1517_ = v_reuseFailAlloc_1518_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
return v___x_1517_;
}
}
case 1:
{
lean_object* v_e_1519_; lean_object* v___x_1520_; 
lean_del_object(v___x_1412_);
lean_dec_ref(v_e_1402_);
v_e_1519_ = lean_ctor_get(v_a_1410_, 0);
lean_inc_ref(v_e_1519_);
lean_dec_ref_known(v_a_1410_, 1);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1520_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_e_1519_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1520_) == 0)
{
lean_object* v_a_1521_; lean_object* v___x_1522_; 
v_a_1521_ = lean_ctor_get(v___x_1520_, 0);
lean_inc(v_a_1521_);
lean_dec_ref_known(v___x_1520_, 1);
v___x_1522_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v_a_1521_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1522_;
}
else
{
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1520_;
}
}
default: 
{
lean_object* v_e_x3f_1523_; 
lean_del_object(v___x_1412_);
v_e_x3f_1523_ = lean_ctor_get(v_a_1410_, 0);
lean_inc(v_e_x3f_1523_);
lean_dec_ref_known(v_a_1410_, 1);
if (lean_obj_tag(v_e_x3f_1523_) == 0)
{
v___y_1415_ = v_e_1402_;
goto v___jp_1414_;
}
else
{
lean_object* v_val_1524_; 
lean_dec_ref(v_e_1402_);
v_val_1524_ = lean_ctor_get(v_e_x3f_1523_, 0);
lean_inc(v_val_1524_);
lean_dec_ref_known(v_e_x3f_1523_, 1);
v___y_1415_ = v_val_1524_;
goto v___jp_1414_;
}
}
}
v___jp_1414_:
{
switch(lean_obj_tag(v___y_1415_))
{
case 7:
{
lean_object* v_binderName_1416_; lean_object* v_binderType_1417_; lean_object* v_body_1418_; uint8_t v_binderInfo_1419_; lean_object* v___x_1420_; 
v_binderName_1416_ = lean_ctor_get(v___y_1415_, 0);
v_binderType_1417_ = lean_ctor_get(v___y_1415_, 1);
v_body_1418_ = lean_ctor_get(v___y_1415_, 2);
v_binderInfo_1419_ = lean_ctor_get_uint8(v___y_1415_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1417_);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1420_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_binderType_1417_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1420_) == 0)
{
lean_object* v_a_1421_; lean_object* v___x_1422_; 
v_a_1421_ = lean_ctor_get(v___x_1420_, 0);
lean_inc(v_a_1421_);
lean_dec_ref_known(v___x_1420_, 1);
lean_inc_ref(v_body_1418_);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1422_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_body_1418_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v_a_1423_; size_t v___x_1424_; size_t v___x_1425_; uint8_t v___x_1426_; 
v_a_1423_ = lean_ctor_get(v___x_1422_, 0);
lean_inc(v_a_1423_);
lean_dec_ref_known(v___x_1422_, 1);
v___x_1424_ = lean_ptr_addr(v_binderType_1417_);
v___x_1425_ = lean_ptr_addr(v_a_1421_);
v___x_1426_ = lean_usize_dec_eq(v___x_1424_, v___x_1425_);
if (v___x_1426_ == 0)
{
lean_object* v___x_1427_; lean_object* v___x_1428_; 
lean_inc(v_binderName_1416_);
lean_dec_ref_known(v___y_1415_, 3);
v___x_1427_ = l_Lean_Expr_forallE___override(v_binderName_1416_, v_a_1421_, v_a_1423_, v_binderInfo_1419_);
v___x_1428_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1427_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1428_;
}
else
{
size_t v___x_1429_; size_t v___x_1430_; uint8_t v___x_1431_; 
v___x_1429_ = lean_ptr_addr(v_body_1418_);
v___x_1430_ = lean_ptr_addr(v_a_1423_);
v___x_1431_ = lean_usize_dec_eq(v___x_1429_, v___x_1430_);
if (v___x_1431_ == 0)
{
lean_object* v___x_1432_; lean_object* v___x_1433_; 
lean_inc(v_binderName_1416_);
lean_dec_ref_known(v___y_1415_, 3);
v___x_1432_ = l_Lean_Expr_forallE___override(v_binderName_1416_, v_a_1421_, v_a_1423_, v_binderInfo_1419_);
v___x_1433_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1432_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1433_;
}
else
{
uint8_t v___x_1434_; 
v___x_1434_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1419_, v_binderInfo_1419_);
if (v___x_1434_ == 0)
{
lean_object* v___x_1435_; lean_object* v___x_1436_; 
lean_inc(v_binderName_1416_);
lean_dec_ref_known(v___y_1415_, 3);
v___x_1435_ = l_Lean_Expr_forallE___override(v_binderName_1416_, v_a_1421_, v_a_1423_, v_binderInfo_1419_);
v___x_1436_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1435_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1436_;
}
else
{
lean_object* v___x_1437_; 
lean_dec(v_a_1423_);
lean_dec(v_a_1421_);
v___x_1437_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___y_1415_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1437_;
}
}
}
}
else
{
lean_dec(v_a_1421_);
lean_dec_ref_known(v___y_1415_, 3);
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1422_;
}
}
else
{
lean_dec_ref_known(v___y_1415_, 3);
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1420_;
}
}
case 6:
{
lean_object* v_binderName_1438_; lean_object* v_binderType_1439_; lean_object* v_body_1440_; uint8_t v_binderInfo_1441_; lean_object* v___x_1442_; 
v_binderName_1438_ = lean_ctor_get(v___y_1415_, 0);
v_binderType_1439_ = lean_ctor_get(v___y_1415_, 1);
v_body_1440_ = lean_ctor_get(v___y_1415_, 2);
v_binderInfo_1441_ = lean_ctor_get_uint8(v___y_1415_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1439_);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1442_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_binderType_1439_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1442_) == 0)
{
lean_object* v_a_1443_; lean_object* v___x_1444_; 
v_a_1443_ = lean_ctor_get(v___x_1442_, 0);
lean_inc(v_a_1443_);
lean_dec_ref_known(v___x_1442_, 1);
lean_inc_ref(v_body_1440_);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1444_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_body_1440_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1444_) == 0)
{
lean_object* v_a_1445_; size_t v___x_1446_; size_t v___x_1447_; uint8_t v___x_1448_; 
v_a_1445_ = lean_ctor_get(v___x_1444_, 0);
lean_inc(v_a_1445_);
lean_dec_ref_known(v___x_1444_, 1);
v___x_1446_ = lean_ptr_addr(v_binderType_1439_);
v___x_1447_ = lean_ptr_addr(v_a_1443_);
v___x_1448_ = lean_usize_dec_eq(v___x_1446_, v___x_1447_);
if (v___x_1448_ == 0)
{
lean_object* v___x_1449_; lean_object* v___x_1450_; 
lean_inc(v_binderName_1438_);
lean_dec_ref_known(v___y_1415_, 3);
v___x_1449_ = l_Lean_Expr_lam___override(v_binderName_1438_, v_a_1443_, v_a_1445_, v_binderInfo_1441_);
v___x_1450_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1449_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1450_;
}
else
{
size_t v___x_1451_; size_t v___x_1452_; uint8_t v___x_1453_; 
v___x_1451_ = lean_ptr_addr(v_body_1440_);
v___x_1452_ = lean_ptr_addr(v_a_1445_);
v___x_1453_ = lean_usize_dec_eq(v___x_1451_, v___x_1452_);
if (v___x_1453_ == 0)
{
lean_object* v___x_1454_; lean_object* v___x_1455_; 
lean_inc(v_binderName_1438_);
lean_dec_ref_known(v___y_1415_, 3);
v___x_1454_ = l_Lean_Expr_lam___override(v_binderName_1438_, v_a_1443_, v_a_1445_, v_binderInfo_1441_);
v___x_1455_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1454_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1455_;
}
else
{
uint8_t v___x_1456_; 
v___x_1456_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1441_, v_binderInfo_1441_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1457_; lean_object* v___x_1458_; 
lean_inc(v_binderName_1438_);
lean_dec_ref_known(v___y_1415_, 3);
v___x_1457_ = l_Lean_Expr_lam___override(v_binderName_1438_, v_a_1443_, v_a_1445_, v_binderInfo_1441_);
v___x_1458_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1457_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1458_;
}
else
{
lean_object* v___x_1459_; 
lean_dec(v_a_1445_);
lean_dec(v_a_1443_);
v___x_1459_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___y_1415_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1459_;
}
}
}
}
else
{
lean_dec(v_a_1443_);
lean_dec_ref_known(v___y_1415_, 3);
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1444_;
}
}
else
{
lean_dec_ref_known(v___y_1415_, 3);
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1442_;
}
}
case 8:
{
lean_object* v_declName_1460_; lean_object* v_type_1461_; lean_object* v_value_1462_; lean_object* v_body_1463_; uint8_t v_nondep_1464_; lean_object* v___x_1465_; 
v_declName_1460_ = lean_ctor_get(v___y_1415_, 0);
v_type_1461_ = lean_ctor_get(v___y_1415_, 1);
v_value_1462_ = lean_ctor_get(v___y_1415_, 2);
v_body_1463_ = lean_ctor_get(v___y_1415_, 3);
v_nondep_1464_ = lean_ctor_get_uint8(v___y_1415_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_1461_);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1465_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_type_1461_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1465_) == 0)
{
lean_object* v_a_1466_; lean_object* v___x_1467_; 
v_a_1466_ = lean_ctor_get(v___x_1465_, 0);
lean_inc(v_a_1466_);
lean_dec_ref_known(v___x_1465_, 1);
lean_inc_ref(v_value_1462_);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1467_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_value_1462_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1467_) == 0)
{
lean_object* v_a_1468_; lean_object* v___x_1469_; 
v_a_1468_ = lean_ctor_get(v___x_1467_, 0);
lean_inc(v_a_1468_);
lean_dec_ref_known(v___x_1467_, 1);
lean_inc_ref(v_body_1463_);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1469_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_body_1463_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_object* v_a_1470_; size_t v___x_1471_; size_t v___x_1472_; uint8_t v___x_1473_; 
v_a_1470_ = lean_ctor_get(v___x_1469_, 0);
lean_inc(v_a_1470_);
lean_dec_ref_known(v___x_1469_, 1);
v___x_1471_ = lean_ptr_addr(v_type_1461_);
v___x_1472_ = lean_ptr_addr(v_a_1466_);
v___x_1473_ = lean_usize_dec_eq(v___x_1471_, v___x_1472_);
if (v___x_1473_ == 0)
{
lean_object* v___x_1474_; lean_object* v___x_1475_; 
lean_inc(v_declName_1460_);
lean_dec_ref_known(v___y_1415_, 4);
v___x_1474_ = l_Lean_Expr_letE___override(v_declName_1460_, v_a_1466_, v_a_1468_, v_a_1470_, v_nondep_1464_);
v___x_1475_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1474_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1475_;
}
else
{
size_t v___x_1476_; size_t v___x_1477_; uint8_t v___x_1478_; 
v___x_1476_ = lean_ptr_addr(v_value_1462_);
v___x_1477_ = lean_ptr_addr(v_a_1468_);
v___x_1478_ = lean_usize_dec_eq(v___x_1476_, v___x_1477_);
if (v___x_1478_ == 0)
{
lean_object* v___x_1479_; lean_object* v___x_1480_; 
lean_inc(v_declName_1460_);
lean_dec_ref_known(v___y_1415_, 4);
v___x_1479_ = l_Lean_Expr_letE___override(v_declName_1460_, v_a_1466_, v_a_1468_, v_a_1470_, v_nondep_1464_);
v___x_1480_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1479_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1480_;
}
else
{
size_t v___x_1481_; size_t v___x_1482_; uint8_t v___x_1483_; 
v___x_1481_ = lean_ptr_addr(v_body_1463_);
v___x_1482_ = lean_ptr_addr(v_a_1470_);
v___x_1483_ = lean_usize_dec_eq(v___x_1481_, v___x_1482_);
if (v___x_1483_ == 0)
{
lean_object* v___x_1484_; lean_object* v___x_1485_; 
lean_inc(v_declName_1460_);
lean_dec_ref_known(v___y_1415_, 4);
v___x_1484_ = l_Lean_Expr_letE___override(v_declName_1460_, v_a_1466_, v_a_1468_, v_a_1470_, v_nondep_1464_);
v___x_1485_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1484_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1485_;
}
else
{
lean_object* v___x_1486_; 
lean_dec(v_a_1470_);
lean_dec(v_a_1468_);
lean_dec(v_a_1466_);
v___x_1486_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___y_1415_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1486_;
}
}
}
}
else
{
lean_dec(v_a_1468_);
lean_dec(v_a_1466_);
lean_dec_ref_known(v___y_1415_, 4);
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1469_;
}
}
else
{
lean_dec(v_a_1466_);
lean_dec_ref_known(v___y_1415_, 4);
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1467_;
}
}
else
{
lean_dec_ref_known(v___y_1415_, 4);
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1465_;
}
}
case 5:
{
lean_object* v_dummy_1487_; lean_object* v_nargs_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; 
v_dummy_1487_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_1488_ = l_Lean_Expr_getAppNumArgs(v___y_1415_);
lean_inc(v_nargs_1488_);
v___x_1489_ = lean_mk_array(v_nargs_1488_, v_dummy_1487_);
v___x_1490_ = lean_unsigned_to_nat(1u);
v___x_1491_ = lean_nat_sub(v_nargs_1488_, v___x_1490_);
lean_dec(v_nargs_1488_);
v___x_1492_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(v_pre_1401_, v_post_1403_, v___y_1415_, v___x_1489_, v___x_1491_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1492_;
}
case 10:
{
lean_object* v_data_1493_; lean_object* v_expr_1494_; lean_object* v___x_1495_; 
v_data_1493_ = lean_ctor_get(v___y_1415_, 0);
v_expr_1494_ = lean_ctor_get(v___y_1415_, 1);
lean_inc_ref(v_expr_1494_);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1495_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_expr_1494_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1495_) == 0)
{
lean_object* v_a_1496_; size_t v___x_1497_; size_t v___x_1498_; uint8_t v___x_1499_; 
v_a_1496_ = lean_ctor_get(v___x_1495_, 0);
lean_inc(v_a_1496_);
lean_dec_ref_known(v___x_1495_, 1);
v___x_1497_ = lean_ptr_addr(v_expr_1494_);
v___x_1498_ = lean_ptr_addr(v_a_1496_);
v___x_1499_ = lean_usize_dec_eq(v___x_1497_, v___x_1498_);
if (v___x_1499_ == 0)
{
lean_object* v___x_1500_; lean_object* v___x_1501_; 
lean_inc(v_data_1493_);
lean_dec_ref_known(v___y_1415_, 2);
v___x_1500_ = l_Lean_Expr_mdata___override(v_data_1493_, v_a_1496_);
v___x_1501_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1500_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1501_;
}
else
{
lean_object* v___x_1502_; 
lean_dec(v_a_1496_);
v___x_1502_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___y_1415_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1502_;
}
}
else
{
lean_dec_ref_known(v___y_1415_, 2);
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1495_;
}
}
case 11:
{
lean_object* v_typeName_1503_; lean_object* v_idx_1504_; lean_object* v_struct_1505_; lean_object* v___x_1506_; 
v_typeName_1503_ = lean_ctor_get(v___y_1415_, 0);
v_idx_1504_ = lean_ctor_get(v___y_1415_, 1);
v_struct_1505_ = lean_ctor_get(v___y_1415_, 2);
lean_inc_ref(v_struct_1505_);
lean_inc_ref(v_post_1403_);
lean_inc_ref(v_pre_1401_);
v___x_1506_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1401_, v_post_1403_, v_struct_1505_, v___y_1404_, v___y_1405_, v___y_1406_);
if (lean_obj_tag(v___x_1506_) == 0)
{
lean_object* v_a_1507_; size_t v___x_1508_; size_t v___x_1509_; uint8_t v___x_1510_; 
v_a_1507_ = lean_ctor_get(v___x_1506_, 0);
lean_inc(v_a_1507_);
lean_dec_ref_known(v___x_1506_, 1);
v___x_1508_ = lean_ptr_addr(v_struct_1505_);
v___x_1509_ = lean_ptr_addr(v_a_1507_);
v___x_1510_ = lean_usize_dec_eq(v___x_1508_, v___x_1509_);
if (v___x_1510_ == 0)
{
lean_object* v___x_1511_; lean_object* v___x_1512_; 
lean_inc(v_idx_1504_);
lean_inc(v_typeName_1503_);
lean_dec_ref_known(v___y_1415_, 3);
v___x_1511_ = l_Lean_Expr_proj___override(v_typeName_1503_, v_idx_1504_, v_a_1507_);
v___x_1512_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___x_1511_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1512_;
}
else
{
lean_object* v___x_1513_; 
lean_dec(v_a_1507_);
v___x_1513_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___y_1415_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1513_;
}
}
else
{
lean_dec_ref_known(v___y_1415_, 3);
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_pre_1401_);
return v___x_1506_;
}
}
default: 
{
lean_object* v___x_1514_; 
v___x_1514_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1401_, v_post_1403_, v___y_1415_, v___y_1404_, v___y_1405_, v___y_1406_);
return v___x_1514_;
}
}
}
}
}
else
{
lean_object* v_a_1526_; lean_object* v___x_1528_; uint8_t v_isShared_1529_; uint8_t v_isSharedCheck_1533_; 
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_e_1402_);
lean_dec_ref(v_pre_1401_);
v_a_1526_ = lean_ctor_get(v___x_1409_, 0);
v_isSharedCheck_1533_ = !lean_is_exclusive(v___x_1409_);
if (v_isSharedCheck_1533_ == 0)
{
v___x_1528_ = v___x_1409_;
v_isShared_1529_ = v_isSharedCheck_1533_;
goto v_resetjp_1527_;
}
else
{
lean_inc(v_a_1526_);
lean_dec(v___x_1409_);
v___x_1528_ = lean_box(0);
v_isShared_1529_ = v_isSharedCheck_1533_;
goto v_resetjp_1527_;
}
v_resetjp_1527_:
{
lean_object* v___x_1531_; 
if (v_isShared_1529_ == 0)
{
v___x_1531_ = v___x_1528_;
goto v_reusejp_1530_;
}
else
{
lean_object* v_reuseFailAlloc_1532_; 
v_reuseFailAlloc_1532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1532_, 0, v_a_1526_);
v___x_1531_ = v_reuseFailAlloc_1532_;
goto v_reusejp_1530_;
}
v_reusejp_1530_:
{
return v___x_1531_;
}
}
}
}
else
{
lean_object* v_a_1534_; lean_object* v___x_1536_; uint8_t v_isShared_1537_; uint8_t v_isSharedCheck_1541_; 
lean_dec_ref(v_post_1403_);
lean_dec_ref(v_e_1402_);
lean_dec_ref(v_pre_1401_);
v_a_1534_ = lean_ctor_get(v___x_1408_, 0);
v_isSharedCheck_1541_ = !lean_is_exclusive(v___x_1408_);
if (v_isSharedCheck_1541_ == 0)
{
v___x_1536_ = v___x_1408_;
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
else
{
lean_inc(v_a_1534_);
lean_dec(v___x_1408_);
v___x_1536_ = lean_box(0);
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
v_resetjp_1535_:
{
lean_object* v___x_1539_; 
if (v_isShared_1537_ == 0)
{
v___x_1539_ = v___x_1536_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v_a_1534_);
v___x_1539_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
return v___x_1539_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1___boxed(lean_object* v___x_1542_, lean_object* v_pre_1543_, lean_object* v_e_1544_, lean_object* v_post_1545_, lean_object* v___y_1546_, lean_object* v___y_1547_, lean_object* v___y_1548_, lean_object* v___y_1549_){
_start:
{
lean_object* v_res_1550_; 
v_res_1550_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1(v___x_1542_, v_pre_1543_, v_e_1544_, v_post_1545_, v___y_1546_, v___y_1547_, v___y_1548_);
lean_dec(v___y_1548_);
lean_dec_ref(v___y_1547_);
lean_dec(v___y_1546_);
return v_res_1550_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(lean_object* v_pre_1551_, lean_object* v_post_1552_, lean_object* v_e_1553_, lean_object* v_a_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_){
_start:
{
lean_object* v___x_1558_; lean_object* v___x_1559_; 
lean_inc(v_a_1554_);
v___x_1558_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1558_, 0, lean_box(0));
lean_closure_set(v___x_1558_, 1, lean_box(0));
lean_closure_set(v___x_1558_, 2, v_a_1554_);
v___x_1559_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_box(0), v___x_1558_, v___y_1555_, v___y_1556_);
if (lean_obj_tag(v___x_1559_) == 0)
{
lean_object* v_a_1560_; lean_object* v___x_1562_; uint8_t v_isShared_1563_; uint8_t v_isSharedCheck_1591_; 
v_a_1560_ = lean_ctor_get(v___x_1559_, 0);
v_isSharedCheck_1591_ = !lean_is_exclusive(v___x_1559_);
if (v_isSharedCheck_1591_ == 0)
{
v___x_1562_ = v___x_1559_;
v_isShared_1563_ = v_isSharedCheck_1591_;
goto v_resetjp_1561_;
}
else
{
lean_inc(v_a_1560_);
lean_dec(v___x_1559_);
v___x_1562_ = lean_box(0);
v_isShared_1563_ = v_isSharedCheck_1591_;
goto v_resetjp_1561_;
}
v_resetjp_1561_:
{
lean_object* v___x_1564_; 
v___x_1564_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(v_a_1560_, v_e_1553_);
lean_dec(v_a_1560_);
if (lean_obj_tag(v___x_1564_) == 0)
{
lean_object* v___x_1565_; lean_object* v___f_1566_; lean_object* v___x_1567_; 
lean_del_object(v___x_1562_);
v___x_1565_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__0));
lean_inc_ref(v_e_1553_);
v___f_1566_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1___boxed), 8, 4);
lean_closure_set(v___f_1566_, 0, v___x_1565_);
lean_closure_set(v___f_1566_, 1, v_pre_1551_);
lean_closure_set(v___f_1566_, 2, v_e_1553_);
lean_closure_set(v___f_1566_, 3, v_post_1552_);
v___x_1567_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(v___f_1566_, v_a_1554_, v___y_1555_, v___y_1556_);
if (lean_obj_tag(v___x_1567_) == 0)
{
lean_object* v_a_1568_; lean_object* v___f_1569_; lean_object* v___x_1570_; 
v_a_1568_ = lean_ctor_get(v___x_1567_, 0);
lean_inc_n(v_a_1568_, 2);
lean_dec_ref_known(v___x_1567_, 1);
lean_inc(v_a_1554_);
v___f_1569_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed), 4, 3);
lean_closure_set(v___f_1569_, 0, v_a_1554_);
lean_closure_set(v___f_1569_, 1, v_e_1553_);
lean_closure_set(v___f_1569_, 2, v_a_1568_);
v___x_1570_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_box(0), v___f_1569_, v___y_1555_, v___y_1556_);
if (lean_obj_tag(v___x_1570_) == 0)
{
lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1577_; 
v_isSharedCheck_1577_ = !lean_is_exclusive(v___x_1570_);
if (v_isSharedCheck_1577_ == 0)
{
lean_object* v_unused_1578_; 
v_unused_1578_ = lean_ctor_get(v___x_1570_, 0);
lean_dec(v_unused_1578_);
v___x_1572_ = v___x_1570_;
v_isShared_1573_ = v_isSharedCheck_1577_;
goto v_resetjp_1571_;
}
else
{
lean_dec(v___x_1570_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1577_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v___x_1575_; 
if (v_isShared_1573_ == 0)
{
lean_ctor_set(v___x_1572_, 0, v_a_1568_);
v___x_1575_ = v___x_1572_;
goto v_reusejp_1574_;
}
else
{
lean_object* v_reuseFailAlloc_1576_; 
v_reuseFailAlloc_1576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1576_, 0, v_a_1568_);
v___x_1575_ = v_reuseFailAlloc_1576_;
goto v_reusejp_1574_;
}
v_reusejp_1574_:
{
return v___x_1575_;
}
}
}
else
{
lean_object* v_a_1579_; lean_object* v___x_1581_; uint8_t v_isShared_1582_; uint8_t v_isSharedCheck_1586_; 
lean_dec(v_a_1568_);
v_a_1579_ = lean_ctor_get(v___x_1570_, 0);
v_isSharedCheck_1586_ = !lean_is_exclusive(v___x_1570_);
if (v_isSharedCheck_1586_ == 0)
{
v___x_1581_ = v___x_1570_;
v_isShared_1582_ = v_isSharedCheck_1586_;
goto v_resetjp_1580_;
}
else
{
lean_inc(v_a_1579_);
lean_dec(v___x_1570_);
v___x_1581_ = lean_box(0);
v_isShared_1582_ = v_isSharedCheck_1586_;
goto v_resetjp_1580_;
}
v_resetjp_1580_:
{
lean_object* v___x_1584_; 
if (v_isShared_1582_ == 0)
{
v___x_1584_ = v___x_1581_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v_a_1579_);
v___x_1584_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
return v___x_1584_;
}
}
}
}
else
{
lean_dec_ref(v_e_1553_);
return v___x_1567_;
}
}
else
{
lean_object* v_val_1587_; lean_object* v___x_1589_; 
lean_dec_ref(v_e_1553_);
lean_dec_ref(v_post_1552_);
lean_dec_ref(v_pre_1551_);
v_val_1587_ = lean_ctor_get(v___x_1564_, 0);
lean_inc(v_val_1587_);
lean_dec_ref_known(v___x_1564_, 1);
if (v_isShared_1563_ == 0)
{
lean_ctor_set(v___x_1562_, 0, v_val_1587_);
v___x_1589_ = v___x_1562_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v_val_1587_);
v___x_1589_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
return v___x_1589_;
}
}
}
}
else
{
lean_object* v_a_1592_; lean_object* v___x_1594_; uint8_t v_isShared_1595_; uint8_t v_isSharedCheck_1599_; 
lean_dec_ref(v_e_1553_);
lean_dec_ref(v_post_1552_);
lean_dec_ref(v_pre_1551_);
v_a_1592_ = lean_ctor_get(v___x_1559_, 0);
v_isSharedCheck_1599_ = !lean_is_exclusive(v___x_1559_);
if (v_isSharedCheck_1599_ == 0)
{
v___x_1594_ = v___x_1559_;
v_isShared_1595_ = v_isSharedCheck_1599_;
goto v_resetjp_1593_;
}
else
{
lean_inc(v_a_1592_);
lean_dec(v___x_1559_);
v___x_1594_ = lean_box(0);
v_isShared_1595_ = v_isSharedCheck_1599_;
goto v_resetjp_1593_;
}
v_resetjp_1593_:
{
lean_object* v___x_1597_; 
if (v_isShared_1595_ == 0)
{
v___x_1597_ = v___x_1594_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1598_; 
v_reuseFailAlloc_1598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1598_, 0, v_a_1592_);
v___x_1597_ = v_reuseFailAlloc_1598_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
return v___x_1597_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(lean_object* v_pre_1600_, lean_object* v_post_1601_, lean_object* v_e_1602_, lean_object* v_a_1603_, lean_object* v___y_1604_, lean_object* v___y_1605_){
_start:
{
lean_object* v___x_1607_; 
lean_inc_ref(v_post_1601_);
lean_inc(v___y_1605_);
lean_inc_ref(v___y_1604_);
lean_inc_ref(v_e_1602_);
v___x_1607_ = lean_apply_4(v_post_1601_, v_e_1602_, v___y_1604_, v___y_1605_, lean_box(0));
if (lean_obj_tag(v___x_1607_) == 0)
{
lean_object* v_a_1608_; lean_object* v___x_1610_; uint8_t v_isShared_1611_; uint8_t v_isSharedCheck_1626_; 
v_a_1608_ = lean_ctor_get(v___x_1607_, 0);
v_isSharedCheck_1626_ = !lean_is_exclusive(v___x_1607_);
if (v_isSharedCheck_1626_ == 0)
{
v___x_1610_ = v___x_1607_;
v_isShared_1611_ = v_isSharedCheck_1626_;
goto v_resetjp_1609_;
}
else
{
lean_inc(v_a_1608_);
lean_dec(v___x_1607_);
v___x_1610_ = lean_box(0);
v_isShared_1611_ = v_isSharedCheck_1626_;
goto v_resetjp_1609_;
}
v_resetjp_1609_:
{
switch(lean_obj_tag(v_a_1608_))
{
case 0:
{
lean_object* v_e_1612_; lean_object* v___x_1614_; 
lean_dec_ref(v_e_1602_);
lean_dec_ref(v_post_1601_);
lean_dec_ref(v_pre_1600_);
v_e_1612_ = lean_ctor_get(v_a_1608_, 0);
lean_inc_ref(v_e_1612_);
lean_dec_ref_known(v_a_1608_, 1);
if (v_isShared_1611_ == 0)
{
lean_ctor_set(v___x_1610_, 0, v_e_1612_);
v___x_1614_ = v___x_1610_;
goto v_reusejp_1613_;
}
else
{
lean_object* v_reuseFailAlloc_1615_; 
v_reuseFailAlloc_1615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1615_, 0, v_e_1612_);
v___x_1614_ = v_reuseFailAlloc_1615_;
goto v_reusejp_1613_;
}
v_reusejp_1613_:
{
return v___x_1614_;
}
}
case 1:
{
lean_object* v_e_1616_; lean_object* v___x_1617_; 
lean_del_object(v___x_1610_);
lean_dec_ref(v_e_1602_);
v_e_1616_ = lean_ctor_get(v_a_1608_, 0);
lean_inc_ref(v_e_1616_);
lean_dec_ref_known(v_a_1608_, 1);
v___x_1617_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1600_, v_post_1601_, v_e_1616_, v_a_1603_, v___y_1604_, v___y_1605_);
return v___x_1617_;
}
default: 
{
lean_object* v_e_x3f_1618_; 
lean_dec_ref(v_post_1601_);
lean_dec_ref(v_pre_1600_);
v_e_x3f_1618_ = lean_ctor_get(v_a_1608_, 0);
lean_inc(v_e_x3f_1618_);
lean_dec_ref_known(v_a_1608_, 1);
if (lean_obj_tag(v_e_x3f_1618_) == 0)
{
lean_object* v___x_1620_; 
if (v_isShared_1611_ == 0)
{
lean_ctor_set(v___x_1610_, 0, v_e_1602_);
v___x_1620_ = v___x_1610_;
goto v_reusejp_1619_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v_e_1602_);
v___x_1620_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1619_;
}
v_reusejp_1619_:
{
return v___x_1620_;
}
}
else
{
lean_object* v_val_1622_; lean_object* v___x_1624_; 
lean_dec_ref(v_e_1602_);
v_val_1622_ = lean_ctor_get(v_e_x3f_1618_, 0);
lean_inc(v_val_1622_);
lean_dec_ref_known(v_e_x3f_1618_, 1);
if (v_isShared_1611_ == 0)
{
lean_ctor_set(v___x_1610_, 0, v_val_1622_);
v___x_1624_ = v___x_1610_;
goto v_reusejp_1623_;
}
else
{
lean_object* v_reuseFailAlloc_1625_; 
v_reuseFailAlloc_1625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1625_, 0, v_val_1622_);
v___x_1624_ = v_reuseFailAlloc_1625_;
goto v_reusejp_1623_;
}
v_reusejp_1623_:
{
return v___x_1624_;
}
}
}
}
}
}
else
{
lean_object* v_a_1627_; lean_object* v___x_1629_; uint8_t v_isShared_1630_; uint8_t v_isSharedCheck_1634_; 
lean_dec_ref(v_e_1602_);
lean_dec_ref(v_post_1601_);
lean_dec_ref(v_pre_1600_);
v_a_1627_ = lean_ctor_get(v___x_1607_, 0);
v_isSharedCheck_1634_ = !lean_is_exclusive(v___x_1607_);
if (v_isSharedCheck_1634_ == 0)
{
v___x_1629_ = v___x_1607_;
v_isShared_1630_ = v_isSharedCheck_1634_;
goto v_resetjp_1628_;
}
else
{
lean_inc(v_a_1627_);
lean_dec(v___x_1607_);
v___x_1629_ = lean_box(0);
v_isShared_1630_ = v_isSharedCheck_1634_;
goto v_resetjp_1628_;
}
v_resetjp_1628_:
{
lean_object* v___x_1632_; 
if (v_isShared_1630_ == 0)
{
v___x_1632_ = v___x_1629_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v_a_1627_);
v___x_1632_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
return v___x_1632_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2___boxed(lean_object* v_pre_1635_, lean_object* v_post_1636_, lean_object* v_e_1637_, lean_object* v_a_1638_, lean_object* v___y_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_){
_start:
{
lean_object* v_res_1642_; 
v_res_1642_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1635_, v_post_1636_, v_e_1637_, v_a_1638_, v___y_1639_, v___y_1640_);
lean_dec(v___y_1640_);
lean_dec_ref(v___y_1639_);
lean_dec(v_a_1638_);
return v_res_1642_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___boxed(lean_object* v_pre_1643_, lean_object* v_post_1644_, lean_object* v_sz_1645_, lean_object* v_i_1646_, lean_object* v_bs_1647_, lean_object* v___y_1648_, lean_object* v___y_1649_, lean_object* v___y_1650_, lean_object* v___y_1651_){
_start:
{
size_t v_sz_boxed_1652_; size_t v_i_boxed_1653_; lean_object* v_res_1654_; 
v_sz_boxed_1652_ = lean_unbox_usize(v_sz_1645_);
lean_dec(v_sz_1645_);
v_i_boxed_1653_ = lean_unbox_usize(v_i_1646_);
lean_dec(v_i_1646_);
v_res_1654_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(v_pre_1643_, v_post_1644_, v_sz_boxed_1652_, v_i_boxed_1653_, v_bs_1647_, v___y_1648_, v___y_1649_, v___y_1650_);
lean_dec(v___y_1650_);
lean_dec_ref(v___y_1649_);
lean_dec(v___y_1648_);
return v_res_1654_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4___boxed(lean_object* v_pre_1655_, lean_object* v_post_1656_, lean_object* v_x_1657_, lean_object* v_x_1658_, lean_object* v_x_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_){
_start:
{
lean_object* v_res_1664_; 
v_res_1664_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(v_pre_1655_, v_post_1656_, v_x_1657_, v_x_1658_, v_x_1659_, v___y_1660_, v___y_1661_, v___y_1662_);
lean_dec(v___y_1662_);
lean_dec_ref(v___y_1661_);
lean_dec(v___y_1660_);
return v_res_1664_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___boxed(lean_object* v_pre_1665_, lean_object* v_post_1666_, lean_object* v_e_1667_, lean_object* v_a_1668_, lean_object* v___y_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_){
_start:
{
lean_object* v_res_1672_; 
v_res_1672_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1665_, v_post_1666_, v_e_1667_, v_a_1668_, v___y_1669_, v___y_1670_);
lean_dec(v___y_1670_);
lean_dec_ref(v___y_1669_);
lean_dec(v_a_1668_);
return v_res_1672_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_object* v_00_u03b1_1673_, lean_object* v_x_1674_, lean_object* v___y_1675_, lean_object* v___y_1676_){
_start:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; 
v___x_1678_ = lean_apply_1(v_x_1674_, lean_box(0));
v___x_1679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1679_, 0, v___x_1678_);
return v___x_1679_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0___boxed(lean_object* v_00_u03b1_1680_, lean_object* v_x_1681_, lean_object* v___y_1682_, lean_object* v___y_1683_, lean_object* v___y_1684_){
_start:
{
lean_object* v_res_1685_; 
v_res_1685_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(v_00_u03b1_1680_, v_x_1681_, v___y_1682_, v___y_1683_);
lean_dec(v___y_1683_);
lean_dec_ref(v___y_1682_);
return v_res_1685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(lean_object* v_input_1686_, lean_object* v_pre_1687_, lean_object* v_post_1688_, lean_object* v___y_1689_, lean_object* v___y_1690_){
_start:
{
lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v_a_1694_; lean_object* v___x_1695_; 
v___x_1692_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_1693_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_box(0), v___x_1692_, v___y_1689_, v___y_1690_);
v_a_1694_ = lean_ctor_get(v___x_1693_, 0);
lean_inc(v_a_1694_);
lean_dec_ref(v___x_1693_);
v___x_1695_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1687_, v_post_1688_, v_input_1686_, v_a_1694_, v___y_1689_, v___y_1690_);
if (lean_obj_tag(v___x_1695_) == 0)
{
lean_object* v_a_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1705_; 
v_a_1696_ = lean_ctor_get(v___x_1695_, 0);
lean_inc(v_a_1696_);
lean_dec_ref_known(v___x_1695_, 1);
v___x_1697_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1697_, 0, lean_box(0));
lean_closure_set(v___x_1697_, 1, lean_box(0));
lean_closure_set(v___x_1697_, 2, v_a_1694_);
v___x_1698_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_box(0), v___x_1697_, v___y_1689_, v___y_1690_);
v_isSharedCheck_1705_ = !lean_is_exclusive(v___x_1698_);
if (v_isSharedCheck_1705_ == 0)
{
lean_object* v_unused_1706_; 
v_unused_1706_ = lean_ctor_get(v___x_1698_, 0);
lean_dec(v_unused_1706_);
v___x_1700_ = v___x_1698_;
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
else
{
lean_dec(v___x_1698_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1703_; 
if (v_isShared_1701_ == 0)
{
lean_ctor_set(v___x_1700_, 0, v_a_1696_);
v___x_1703_ = v___x_1700_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v_a_1696_);
v___x_1703_ = v_reuseFailAlloc_1704_;
goto v_reusejp_1702_;
}
v_reusejp_1702_:
{
return v___x_1703_;
}
}
}
else
{
lean_dec(v_a_1694_);
return v___x_1695_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___boxed(lean_object* v_input_1707_, lean_object* v_pre_1708_, lean_object* v_post_1709_, lean_object* v___y_1710_, lean_object* v___y_1711_, lean_object* v___y_1712_){
_start:
{
lean_object* v_res_1713_; 
v_res_1713_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_input_1707_, v_pre_1708_, v_post_1709_, v___y_1710_, v___y_1711_);
lean_dec(v___y_1711_);
lean_dec_ref(v___y_1710_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce(lean_object* v_e_1716_, lean_object* v_a_1717_, lean_object* v_a_1718_){
_start:
{
lean_object* v___f_1720_; lean_object* v___f_1721_; lean_object* v___x_1722_; 
v___f_1720_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__0));
v___f_1721_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__1));
v___x_1722_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_1716_, v___f_1720_, v___f_1721_, v_a_1717_, v_a_1718_);
return v___x_1722_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___boxed(lean_object* v_e_1723_, lean_object* v_a_1724_, lean_object* v_a_1725_, lean_object* v_a_1726_){
_start:
{
lean_object* v_res_1727_; 
v_res_1727_ = l_Lean_Core_betaReduce(v_e_1723_, v_a_1724_, v_a_1725_);
lean_dec(v_a_1725_);
lean_dec_ref(v_a_1724_);
return v_res_1727_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_1728_, lean_object* v_m_1729_, lean_object* v_a_1730_){
_start:
{
lean_object* v___x_1731_; 
v___x_1731_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(v_m_1729_, v_a_1730_);
return v___x_1731_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_1732_, lean_object* v_m_1733_, lean_object* v_a_1734_){
_start:
{
lean_object* v_res_1735_; 
v_res_1735_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_00_u03b2_1732_, v_m_1733_, v_a_1734_);
lean_dec_ref(v_a_1734_);
lean_dec_ref(v_m_1733_);
return v_res_1735_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7(lean_object* v_00_u03b1_1736_, lean_object* v_ref_1737_, lean_object* v___y_1738_, lean_object* v___y_1739_){
_start:
{
lean_object* v___x_1741_; 
v___x_1741_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1737_);
return v___x_1741_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___boxed(lean_object* v_00_u03b1_1742_, lean_object* v_ref_1743_, lean_object* v___y_1744_, lean_object* v___y_1745_, lean_object* v___y_1746_){
_start:
{
lean_object* v_res_1747_; 
v_res_1747_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7(v_00_u03b1_1742_, v_ref_1743_, v___y_1744_, v___y_1745_);
lean_dec(v___y_1745_);
lean_dec_ref(v___y_1744_);
return v_res_1747_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8(lean_object* v_00_u03b1_1748_, lean_object* v___y_1749_, lean_object* v___y_1750_){
_start:
{
lean_object* v___x_1752_; 
v___x_1752_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg();
return v___x_1752_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___boxed(lean_object* v_00_u03b1_1753_, lean_object* v___y_1754_, lean_object* v___y_1755_, lean_object* v___y_1756_){
_start:
{
lean_object* v_res_1757_; 
v_res_1757_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8(v_00_u03b1_1753_, v___y_1754_, v___y_1755_);
lean_dec(v___y_1755_);
lean_dec_ref(v___y_1754_);
return v_res_1757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5(lean_object* v_00_u03b1_1758_, lean_object* v_x_1759_, lean_object* v___y_1760_, lean_object* v___y_1761_, lean_object* v___y_1762_){
_start:
{
lean_object* v___x_1764_; 
v___x_1764_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(v_x_1759_, v___y_1760_, v___y_1761_, v___y_1762_);
return v___x_1764_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___boxed(lean_object* v_00_u03b1_1765_, lean_object* v_x_1766_, lean_object* v___y_1767_, lean_object* v___y_1768_, lean_object* v___y_1769_, lean_object* v___y_1770_){
_start:
{
lean_object* v_res_1771_; 
v_res_1771_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5(v_00_u03b1_1765_, v_x_1766_, v___y_1767_, v___y_1768_, v___y_1769_);
lean_dec(v___y_1769_);
lean_dec_ref(v___y_1768_);
lean_dec(v___y_1767_);
return v_res_1771_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6(lean_object* v_00_u03b2_1772_, lean_object* v_m_1773_, lean_object* v_a_1774_, lean_object* v_b_1775_){
_start:
{
lean_object* v___x_1776_; 
v___x_1776_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(v_m_1773_, v_a_1774_, v_b_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4(lean_object* v_00_u03b2_1777_, lean_object* v_a_1778_, lean_object* v_x_1779_){
_start:
{
lean_object* v___x_1780_; 
v___x_1780_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(v_a_1778_, v_x_1779_);
return v___x_1780_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___boxed(lean_object* v_00_u03b2_1781_, lean_object* v_a_1782_, lean_object* v_x_1783_){
_start:
{
lean_object* v_res_1784_; 
v_res_1784_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4(v_00_u03b2_1781_, v_a_1782_, v_x_1783_);
lean_dec(v_x_1783_);
lean_dec_ref(v_a_1782_);
return v_res_1784_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10(lean_object* v_00_u03b2_1785_, lean_object* v_a_1786_, lean_object* v_x_1787_){
_start:
{
uint8_t v___x_1788_; 
v___x_1788_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(v_a_1786_, v_x_1787_);
return v___x_1788_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___boxed(lean_object* v_00_u03b2_1789_, lean_object* v_a_1790_, lean_object* v_x_1791_){
_start:
{
uint8_t v_res_1792_; lean_object* v_r_1793_; 
v_res_1792_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10(v_00_u03b2_1789_, v_a_1790_, v_x_1791_);
lean_dec(v_x_1791_);
lean_dec_ref(v_a_1790_);
v_r_1793_ = lean_box(v_res_1792_);
return v_r_1793_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11(lean_object* v_00_u03b2_1794_, lean_object* v_data_1795_){
_start:
{
lean_object* v___x_1796_; 
v___x_1796_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(v_data_1795_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12(lean_object* v_00_u03b2_1797_, lean_object* v_a_1798_, lean_object* v_b_1799_, lean_object* v_x_1800_){
_start:
{
lean_object* v___x_1801_; 
v___x_1801_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(v_a_1798_, v_b_1799_, v_x_1800_);
return v___x_1801_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12(lean_object* v_00_u03b2_1802_, lean_object* v_i_1803_, lean_object* v_source_1804_, lean_object* v_target_1805_){
_start:
{
lean_object* v___x_1806_; 
v___x_1806_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(v_i_1803_, v_source_1804_, v_target_1805_);
return v___x_1806_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13(lean_object* v_00_u03b2_1807_, lean_object* v_x_1808_, lean_object* v_x_1809_){
_start:
{
lean_object* v___x_1810_; 
v___x_1810_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_x_1808_, v_x_1809_);
return v___x_1810_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__0(lean_object* v_toApplicative_1811_, lean_object* v_a_1812_){
_start:
{
lean_object* v_toPure_1813_; lean_object* v___x_1814_; 
v_toPure_1813_ = lean_ctor_get(v_toApplicative_1811_, 1);
lean_inc(v_toPure_1813_);
lean_dec_ref(v_toApplicative_1811_);
v___x_1814_ = lean_apply_2(v_toPure_1813_, lean_box(0), v_a_1812_);
return v___x_1814_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13(lean_object* v___x_1815_, lean_object* v___y_1816_, lean_object* v___y_1817_, lean_object* v___y_1818_, lean_object* v___y_1819_){
_start:
{
lean_object* v___x_1821_; 
v___x_1821_ = l_Lean_Core_checkSystem(v___x_1815_, v___y_1818_, v___y_1819_);
return v___x_1821_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13___boxed(lean_object* v___x_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_, lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_){
_start:
{
lean_object* v_res_1828_; 
v_res_1828_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13(v___x_1822_, v___y_1823_, v___y_1824_, v___y_1825_, v___y_1826_);
lean_dec(v___y_1826_);
lean_dec_ref(v___y_1825_);
lean_dec(v___y_1824_);
lean_dec_ref(v___y_1823_);
return v_res_1828_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14(lean_object* v_inst_1831_, lean_object* v_x_1832_, lean_object* v___x_1833_, lean_object* v___x_1834_, lean_object* v_inst_1835_, lean_object* v___f_1836_, lean_object* v___x_1837_, lean_object* v___x_1838_, lean_object* v_a_1839_, lean_object* v_toBind_1840_, lean_object* v___f_1841_, lean_object* v_toApplicative_1842_, lean_object* v_a_1843_){
_start:
{
if (lean_obj_tag(v_a_1843_) == 0)
{
lean_object* v___f_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; lean_object* v___x_3322__overap_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; 
lean_dec_ref(v_toApplicative_1842_);
v___f_1844_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___closed__0));
v___x_1845_ = lean_apply_2(v_inst_1831_, lean_box(0), v___f_1844_);
lean_inc_ref(v___x_1834_);
lean_inc_ref(v___x_1833_);
v___x_1846_ = lean_alloc_closure((void*)(l_Lean_MonadCacheT_instMonadLift___aux__1___boxed), 10, 9);
lean_closure_set(v___x_1846_, 0, lean_box(0));
lean_closure_set(v___x_1846_, 1, lean_box(0));
lean_closure_set(v___x_1846_, 2, lean_box(0));
lean_closure_set(v___x_1846_, 3, lean_box(0));
lean_closure_set(v___x_1846_, 4, v_x_1832_);
lean_closure_set(v___x_1846_, 5, v___x_1833_);
lean_closure_set(v___x_1846_, 6, v___x_1834_);
lean_closure_set(v___x_1846_, 7, lean_box(0));
lean_closure_set(v___x_1846_, 8, v___x_1845_);
v___x_1847_ = lean_alloc_closure((void*)(l_Lean_MonadCacheT_instMonad___aux__13___boxed), 13, 12);
lean_closure_set(v___x_1847_, 0, lean_box(0));
lean_closure_set(v___x_1847_, 1, lean_box(0));
lean_closure_set(v___x_1847_, 2, lean_box(0));
lean_closure_set(v___x_1847_, 3, lean_box(0));
lean_closure_set(v___x_1847_, 4, v_x_1832_);
lean_closure_set(v___x_1847_, 5, v___x_1833_);
lean_closure_set(v___x_1847_, 6, v___x_1834_);
lean_closure_set(v___x_1847_, 7, v_inst_1835_);
lean_closure_set(v___x_1847_, 8, lean_box(0));
lean_closure_set(v___x_1847_, 9, lean_box(0));
lean_closure_set(v___x_1847_, 10, v___x_1846_);
lean_closure_set(v___x_1847_, 11, v___f_1836_);
v___x_3322__overap_1848_ = l_Lean_Meta_withIncRecDepth___redArg(v___x_1837_, v___x_1838_, v___x_1847_);
lean_inc(v_a_1839_);
v___x_1849_ = lean_apply_1(v___x_3322__overap_1848_, v_a_1839_);
v___x_1850_ = lean_apply_4(v_toBind_1840_, lean_box(0), lean_box(0), v___x_1849_, v___f_1841_);
return v___x_1850_;
}
else
{
lean_object* v_val_1851_; lean_object* v_toPure_1852_; lean_object* v___x_1853_; 
lean_dec(v___f_1841_);
lean_dec(v_toBind_1840_);
lean_dec_ref(v___x_1838_);
lean_dec_ref(v___x_1837_);
lean_dec(v___f_1836_);
lean_dec_ref(v_inst_1835_);
lean_dec_ref(v___x_1834_);
lean_dec_ref(v___x_1833_);
lean_dec(v_inst_1831_);
v_val_1851_ = lean_ctor_get(v_a_1843_, 0);
lean_inc(v_val_1851_);
lean_dec_ref_known(v_a_1843_, 1);
v_toPure_1852_ = lean_ctor_get(v_toApplicative_1842_, 1);
lean_inc(v_toPure_1852_);
lean_dec_ref(v_toApplicative_1842_);
v___x_1853_ = lean_apply_2(v_toPure_1852_, lean_box(0), v_val_1851_);
return v___x_1853_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___boxed(lean_object* v_inst_1854_, lean_object* v_x_1855_, lean_object* v___x_1856_, lean_object* v___x_1857_, lean_object* v_inst_1858_, lean_object* v___f_1859_, lean_object* v___x_1860_, lean_object* v___x_1861_, lean_object* v_a_1862_, lean_object* v_toBind_1863_, lean_object* v___f_1864_, lean_object* v_toApplicative_1865_, lean_object* v_a_1866_){
_start:
{
lean_object* v_res_1867_; 
v_res_1867_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14(v_inst_1854_, v_x_1855_, v___x_1856_, v___x_1857_, v_inst_1858_, v___f_1859_, v___x_1860_, v___x_1861_, v_a_1862_, v_toBind_1863_, v___f_1864_, v_toApplicative_1865_, v_a_1866_);
lean_dec(v_a_1862_);
return v_res_1867_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1(lean_object* v___x_1868_, lean_object* v___x_1869_, lean_object* v_declName_1870_, lean_object* v_a_1871_, lean_object* v___f_1872_, uint8_t v_nondep_1873_, lean_object* v_a_1874_, lean_object* v_a_1875_){
_start:
{
uint8_t v___x_1876_; lean_object* v___x_3341__overap_1877_; lean_object* v___x_1878_; 
v___x_1876_ = 0;
v___x_3341__overap_1877_ = l_Lean_Meta_withLetDecl___redArg(v___x_1868_, v___x_1869_, v_declName_1870_, v_a_1871_, v_a_1875_, v___f_1872_, v_nondep_1873_, v___x_1876_);
lean_inc(v_a_1874_);
v___x_1878_ = lean_apply_1(v___x_3341__overap_1877_, v_a_1874_);
return v___x_1878_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1___boxed(lean_object* v___x_1879_, lean_object* v___x_1880_, lean_object* v_declName_1881_, lean_object* v_a_1882_, lean_object* v___f_1883_, lean_object* v_nondep_1884_, lean_object* v_a_1885_, lean_object* v_a_1886_){
_start:
{
uint8_t v_nondep_3520__boxed_1887_; lean_object* v_res_1888_; 
v_nondep_3520__boxed_1887_ = lean_unbox(v_nondep_1884_);
v_res_1888_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1(v___x_1879_, v___x_1880_, v_declName_1881_, v_a_1882_, v___f_1883_, v_nondep_3520__boxed_1887_, v_a_1885_, v_a_1886_);
lean_dec(v_a_1885_);
return v_res_1888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4(lean_object* v_fvars_1889_, uint8_t v_usedLetOnly_1890_, lean_object* v_inst_1891_, lean_object* v_toBind_1892_, lean_object* v___f_1893_, lean_object* v_a_1894_){
_start:
{
uint8_t v___x_1895_; uint8_t v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1895_ = 0;
v___x_1896_ = 1;
v___x_1897_ = lean_box(v_usedLetOnly_1890_);
v___x_1898_ = lean_box(v___x_1895_);
v___x_1899_ = lean_box(v___x_1896_);
v___x_1900_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLetFVars___boxed), 10, 5);
lean_closure_set(v___x_1900_, 0, v_fvars_1889_);
lean_closure_set(v___x_1900_, 1, v_a_1894_);
lean_closure_set(v___x_1900_, 2, v___x_1897_);
lean_closure_set(v___x_1900_, 3, v___x_1898_);
lean_closure_set(v___x_1900_, 4, v___x_1899_);
v___x_1901_ = lean_apply_2(v_inst_1891_, lean_box(0), v___x_1900_);
v___x_1902_ = lean_apply_4(v_toBind_1892_, lean_box(0), lean_box(0), v___x_1901_, v___f_1893_);
return v___x_1902_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4___boxed(lean_object* v_fvars_1903_, lean_object* v_usedLetOnly_1904_, lean_object* v_inst_1905_, lean_object* v_toBind_1906_, lean_object* v___f_1907_, lean_object* v_a_1908_){
_start:
{
uint8_t v_usedLetOnly_boxed_1909_; lean_object* v_res_1910_; 
v_usedLetOnly_boxed_1909_ = lean_unbox(v_usedLetOnly_1904_);
v_res_1910_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4(v_fvars_1903_, v_usedLetOnly_boxed_1909_, v_inst_1905_, v_toBind_1906_, v___f_1907_, v_a_1908_);
return v_res_1910_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3(lean_object* v_fvars_1911_, uint8_t v_usedLetOnly_1912_, lean_object* v_inst_1913_, lean_object* v_toBind_1914_, lean_object* v___f_1915_, lean_object* v_a_1916_){
_start:
{
uint8_t v___x_1917_; uint8_t v___x_1918_; uint8_t v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; 
v___x_1917_ = 0;
v___x_1918_ = 1;
v___x_1919_ = 1;
v___x_1920_ = lean_box(v___x_1917_);
v___x_1921_ = lean_box(v_usedLetOnly_1912_);
v___x_1922_ = lean_box(v___x_1917_);
v___x_1923_ = lean_box(v___x_1918_);
v___x_1924_ = lean_box(v___x_1919_);
v___x_1925_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLambdaFVars___boxed), 12, 7);
lean_closure_set(v___x_1925_, 0, v_fvars_1911_);
lean_closure_set(v___x_1925_, 1, v_a_1916_);
lean_closure_set(v___x_1925_, 2, v___x_1920_);
lean_closure_set(v___x_1925_, 3, v___x_1921_);
lean_closure_set(v___x_1925_, 4, v___x_1922_);
lean_closure_set(v___x_1925_, 5, v___x_1923_);
lean_closure_set(v___x_1925_, 6, v___x_1924_);
v___x_1926_ = lean_apply_2(v_inst_1913_, lean_box(0), v___x_1925_);
v___x_1927_ = lean_apply_4(v_toBind_1914_, lean_box(0), lean_box(0), v___x_1926_, v___f_1915_);
return v___x_1927_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3___boxed(lean_object* v_fvars_1928_, lean_object* v_usedLetOnly_1929_, lean_object* v_inst_1930_, lean_object* v_toBind_1931_, lean_object* v___f_1932_, lean_object* v_a_1933_){
_start:
{
uint8_t v_usedLetOnly_boxed_1934_; lean_object* v_res_1935_; 
v_usedLetOnly_boxed_1934_ = lean_unbox(v_usedLetOnly_1929_);
v_res_1935_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3(v_fvars_1928_, v_usedLetOnly_boxed_1934_, v_inst_1930_, v_toBind_1931_, v___f_1932_, v_a_1933_);
return v_res_1935_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1(lean_object* v___x_1936_, lean_object* v___x_1937_, lean_object* v_binderName_1938_, uint8_t v_binderInfo_1939_, lean_object* v___f_1940_, lean_object* v_a_1941_, lean_object* v_a_1942_){
_start:
{
uint8_t v___x_1943_; lean_object* v___x_3399__overap_1944_; lean_object* v___x_1945_; 
v___x_1943_ = 0;
v___x_3399__overap_1944_ = l_Lean_Meta_withLocalDecl___redArg(v___x_1936_, v___x_1937_, v_binderName_1938_, v_binderInfo_1939_, v_a_1942_, v___f_1940_, v___x_1943_);
lean_inc(v_a_1941_);
v___x_1945_ = lean_apply_1(v___x_3399__overap_1944_, v_a_1941_);
return v___x_1945_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed(lean_object* v___x_1946_, lean_object* v___x_1947_, lean_object* v_binderName_1948_, lean_object* v_binderInfo_1949_, lean_object* v___f_1950_, lean_object* v_a_1951_, lean_object* v_a_1952_){
_start:
{
uint8_t v_binderInfo_3588__boxed_1953_; lean_object* v_res_1954_; 
v_binderInfo_3588__boxed_1953_ = lean_unbox(v_binderInfo_1949_);
v_res_1954_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1(v___x_1946_, v___x_1947_, v_binderName_1948_, v_binderInfo_3588__boxed_1953_, v___f_1950_, v_a_1951_, v_a_1952_);
lean_dec(v_a_1951_);
return v_res_1954_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3(lean_object* v_fvars_1955_, uint8_t v_usedLetOnly_1956_, lean_object* v_inst_1957_, lean_object* v_toBind_1958_, lean_object* v___f_1959_, lean_object* v_a_1960_){
_start:
{
uint8_t v___x_1961_; uint8_t v___x_1962_; uint8_t v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; 
v___x_1961_ = 0;
v___x_1962_ = 1;
v___x_1963_ = 1;
v___x_1964_ = lean_box(v___x_1961_);
v___x_1965_ = lean_box(v_usedLetOnly_1956_);
v___x_1966_ = lean_box(v___x_1962_);
v___x_1967_ = lean_box(v___x_1963_);
v___x_1968_ = lean_alloc_closure((void*)(l_Lean_Meta_mkForallFVars___boxed), 11, 6);
lean_closure_set(v___x_1968_, 0, v_fvars_1955_);
lean_closure_set(v___x_1968_, 1, v_a_1960_);
lean_closure_set(v___x_1968_, 2, v___x_1964_);
lean_closure_set(v___x_1968_, 3, v___x_1965_);
lean_closure_set(v___x_1968_, 4, v___x_1966_);
lean_closure_set(v___x_1968_, 5, v___x_1967_);
v___x_1969_ = lean_apply_2(v_inst_1957_, lean_box(0), v___x_1968_);
v___x_1970_ = lean_apply_4(v_toBind_1958_, lean_box(0), lean_box(0), v___x_1969_, v___f_1959_);
return v___x_1970_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3___boxed(lean_object* v_fvars_1971_, lean_object* v_usedLetOnly_1972_, lean_object* v_inst_1973_, lean_object* v_toBind_1974_, lean_object* v___f_1975_, lean_object* v_a_1976_){
_start:
{
uint8_t v_usedLetOnly_boxed_1977_; lean_object* v_res_1978_; 
v_usedLetOnly_boxed_1977_ = lean_unbox(v_usedLetOnly_1972_);
v_res_1978_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3(v_fvars_1971_, v_usedLetOnly_boxed_1977_, v_inst_1973_, v_toBind_1974_, v___f_1975_, v_a_1976_);
return v_res_1978_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7(lean_object* v___f_1979_, lean_object* v___y_1980_, lean_object* v_a_1981_){
_start:
{
lean_object* v___x_1982_; 
lean_inc(v___y_1980_);
v___x_1982_ = lean_apply_2(v___f_1979_, v_a_1981_, v___y_1980_);
return v___x_1982_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7___boxed(lean_object* v___f_1983_, lean_object* v___y_1984_, lean_object* v_a_1985_){
_start:
{
lean_object* v_res_1986_; 
v_res_1986_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7(v___f_1983_, v___y_1984_, v_a_1985_);
lean_dec(v___y_1984_);
return v_res_1986_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1(lean_object* v_toApplicative_1987_, lean_object* v_acc_1988_, lean_object* v_next_1989_, lean_object* v_a_1990_){
_start:
{
lean_object* v_toPure_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; 
v_toPure_1991_ = lean_ctor_get(v_toApplicative_1987_, 1);
lean_inc(v_toPure_1991_);
lean_dec_ref(v_toApplicative_1987_);
v___x_1992_ = lean_array_fset(v_acc_1988_, v_next_1989_, v_a_1990_);
v___x_1993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1993_, 0, v___x_1992_);
v___x_1994_ = lean_apply_2(v_toPure_1991_, lean_box(0), v___x_1993_);
return v___x_1994_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed(lean_object* v_toApplicative_1995_, lean_object* v_acc_1996_, lean_object* v_next_1997_, lean_object* v_a_1998_){
_start:
{
lean_object* v_res_1999_; 
v_res_1999_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1(v_toApplicative_1995_, v_acc_1996_, v_next_1997_, v_a_1998_);
lean_dec(v_next_1997_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2(lean_object* v_toApplicative_2000_, lean_object* v_next_2001_, lean_object* v_G_2002_, lean_object* v___y_2003_, lean_object* v_a_2004_){
_start:
{
if (lean_obj_tag(v_a_2004_) == 0)
{
lean_object* v_a_2005_; lean_object* v_toPure_2006_; lean_object* v___x_2007_; 
lean_dec(v_G_2002_);
v_a_2005_ = lean_ctor_get(v_a_2004_, 0);
lean_inc(v_a_2005_);
lean_dec_ref_known(v_a_2004_, 1);
v_toPure_2006_ = lean_ctor_get(v_toApplicative_2000_, 1);
lean_inc(v_toPure_2006_);
lean_dec_ref(v_toApplicative_2000_);
v___x_2007_ = lean_apply_2(v_toPure_2006_, lean_box(0), v_a_2005_);
return v___x_2007_;
}
else
{
lean_object* v_a_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; 
lean_dec_ref(v_toApplicative_2000_);
v_a_2008_ = lean_ctor_get(v_a_2004_, 0);
lean_inc(v_a_2008_);
lean_dec_ref_known(v_a_2004_, 1);
v___x_2009_ = lean_unsigned_to_nat(1u);
v___x_2010_ = lean_nat_add(v_next_2001_, v___x_2009_);
lean_inc(v___y_2003_);
v___x_2011_ = lean_apply_5(v_G_2002_, v___x_2010_, v_a_2008_, lean_box(0), lean_box(0), v___y_2003_);
return v___x_2011_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2___boxed(lean_object* v_toApplicative_2012_, lean_object* v_next_2013_, lean_object* v_G_2014_, lean_object* v___y_2015_, lean_object* v_a_2016_){
_start:
{
lean_object* v_res_2017_; 
v_res_2017_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2(v_toApplicative_2012_, v_next_2013_, v_G_2014_, v___y_2015_, v_a_2016_);
lean_dec(v___y_2015_);
lean_dec(v_next_2013_);
return v_res_2017_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5(lean_object* v_f_2018_, lean_object* v_inst_2019_, lean_object* v_inst_2020_, lean_object* v_inst_2021_, lean_object* v_pre_2022_, lean_object* v_post_2023_, uint8_t v_usedLetOnly_2024_, uint8_t v_skipConstInApp_2025_, uint8_t v_skipInstances_2026_, lean_object* v_x_2027_, lean_object* v_x_2028_, lean_object* v___y_2029_, lean_object* v_a_2030_){
_start:
{
lean_object* v___x_2031_; lean_object* v___x_2032_; 
v___x_2031_ = l_Lean_mkAppN(v_f_2018_, v_a_2030_);
v___x_2032_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2019_, v_inst_2020_, v_inst_2021_, v_pre_2022_, v_post_2023_, v_usedLetOnly_2024_, v_skipConstInApp_2025_, v_skipInstances_2026_, v_x_2027_, v_x_2028_, v___x_2031_, v___y_2029_);
return v___x_2032_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed(lean_object* v_f_2033_, lean_object* v_inst_2034_, lean_object* v_inst_2035_, lean_object* v_inst_2036_, lean_object* v_pre_2037_, lean_object* v_post_2038_, lean_object* v_usedLetOnly_2039_, lean_object* v_skipConstInApp_2040_, lean_object* v_skipInstances_2041_, lean_object* v_x_2042_, lean_object* v_x_2043_, lean_object* v___y_2044_, lean_object* v_a_2045_){
_start:
{
uint8_t v_usedLetOnly_boxed_2046_; uint8_t v_skipConstInApp_boxed_2047_; uint8_t v_skipInstances_boxed_2048_; lean_object* v_res_2049_; 
v_usedLetOnly_boxed_2046_ = lean_unbox(v_usedLetOnly_2039_);
v_skipConstInApp_boxed_2047_ = lean_unbox(v_skipConstInApp_2040_);
v_skipInstances_boxed_2048_ = lean_unbox(v_skipInstances_2041_);
v_res_2049_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5(v_f_2033_, v_inst_2034_, v_inst_2035_, v_inst_2036_, v_pre_2037_, v_post_2038_, v_usedLetOnly_boxed_2046_, v_skipConstInApp_boxed_2047_, v_skipInstances_boxed_2048_, v_x_2042_, v_x_2043_, v___y_2044_, v_a_2045_);
lean_dec_ref(v_a_2045_);
lean_dec(v___y_2044_);
return v_res_2049_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___boxed(lean_object* v_inst_2050_, lean_object* v_inst_2051_, lean_object* v_inst_2052_, lean_object* v_pre_2053_, lean_object* v_post_2054_, lean_object* v_usedLetOnly_2055_, lean_object* v_skipConstInApp_2056_, lean_object* v_skipInstances_2057_, lean_object* v_x_2058_, lean_object* v_x_2059_, lean_object* v_e_2060_, lean_object* v_a_2061_){
_start:
{
uint8_t v_usedLetOnly_boxed_2062_; uint8_t v_skipConstInApp_boxed_2063_; uint8_t v_skipInstances_boxed_2064_; lean_object* v_res_2065_; 
v_usedLetOnly_boxed_2062_ = lean_unbox(v_usedLetOnly_2055_);
v_skipConstInApp_boxed_2063_ = lean_unbox(v_skipConstInApp_2056_);
v_skipInstances_boxed_2064_ = lean_unbox(v_skipInstances_2057_);
v_res_2065_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2050_, v_inst_2051_, v_inst_2052_, v_pre_2053_, v_post_2054_, v_usedLetOnly_boxed_2062_, v_skipConstInApp_boxed_2063_, v_skipInstances_boxed_2064_, v_x_2058_, v_x_2059_, v_e_2060_, v_a_2061_);
lean_dec(v_a_2061_);
return v_res_2065_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4(lean_object* v___x_2066_, lean_object* v_toApplicative_2067_, lean_object* v_toBind_2068_, lean_object* v___f_2069_, lean_object* v_paramInfo_2070_, lean_object* v_inst_2071_, lean_object* v_inst_2072_, lean_object* v_inst_2073_, lean_object* v_pre_2074_, lean_object* v_post_2075_, uint8_t v_usedLetOnly_2076_, uint8_t v_skipConstInApp_2077_, uint8_t v_skipInstances_2078_, lean_object* v_x_2079_, lean_object* v_x_2080_, lean_object* v_next_2081_, lean_object* v_acc_2082_, lean_object* v_h_2083_, lean_object* v_G_2084_, lean_object* v___y_2085_){
_start:
{
uint8_t v___x_2086_; 
v___x_2086_ = lean_nat_dec_lt(v_next_2081_, v___x_2066_);
if (v___x_2086_ == 0)
{
lean_object* v_toPure_2087_; lean_object* v___x_2088_; 
lean_dec(v_G_2084_);
lean_dec(v_next_2081_);
lean_dec(v_x_2080_);
lean_dec(v_post_2075_);
lean_dec(v_pre_2074_);
lean_dec_ref(v_inst_2073_);
lean_dec(v_inst_2072_);
lean_dec_ref(v_inst_2071_);
lean_dec(v___f_2069_);
lean_dec(v_toBind_2068_);
v_toPure_2087_ = lean_ctor_get(v_toApplicative_2067_, 1);
lean_inc(v_toPure_2087_);
lean_dec_ref(v_toApplicative_2067_);
v___x_2088_ = lean_apply_2(v_toPure_2087_, lean_box(0), v_acc_2082_);
return v___x_2088_;
}
else
{
lean_object* v___f_2089_; lean_object* v___y_2091_; lean_object* v___x_2094_; lean_object* v___x_2095_; uint8_t v___x_2096_; 
lean_inc(v___y_2085_);
lean_inc(v_next_2081_);
lean_inc_ref(v_toApplicative_2067_);
v___f_2089_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_2089_, 0, v_toApplicative_2067_);
lean_closure_set(v___f_2089_, 1, v_next_2081_);
lean_closure_set(v___f_2089_, 2, v_G_2084_);
lean_closure_set(v___f_2089_, 3, v___y_2085_);
v___x_2094_ = lean_array_fget_borrowed(v_acc_2082_, v_next_2081_);
v___x_2095_ = lean_array_get_size(v_paramInfo_2070_);
v___x_2096_ = lean_nat_dec_lt(v_next_2081_, v___x_2095_);
if (v___x_2096_ == 0)
{
lean_object* v___f_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; 
lean_inc(v___x_2094_);
v___f_2097_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2097_, 0, v_toApplicative_2067_);
lean_closure_set(v___f_2097_, 1, v_acc_2082_);
lean_closure_set(v___f_2097_, 2, v_next_2081_);
v___x_2098_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2071_, v_inst_2072_, v_inst_2073_, v_pre_2074_, v_post_2075_, v_usedLetOnly_2076_, v_skipConstInApp_2077_, v_skipInstances_2078_, v_x_2079_, v_x_2080_, v___x_2094_, v___y_2085_);
lean_inc(v_toBind_2068_);
v___x_2099_ = lean_apply_4(v_toBind_2068_, lean_box(0), lean_box(0), v___x_2098_, v___f_2097_);
v___y_2091_ = v___x_2099_;
goto v___jp_2090_;
}
else
{
lean_object* v___x_2100_; uint8_t v_isInstance_2101_; 
v___x_2100_ = lean_array_fget_borrowed(v_paramInfo_2070_, v_next_2081_);
v_isInstance_2101_ = lean_ctor_get_uint8(v___x_2100_, sizeof(void*)*1 + 4);
if (v_isInstance_2101_ == 0)
{
lean_object* v___f_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; 
lean_inc(v___x_2094_);
v___f_2102_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2102_, 0, v_toApplicative_2067_);
lean_closure_set(v___f_2102_, 1, v_acc_2082_);
lean_closure_set(v___f_2102_, 2, v_next_2081_);
v___x_2103_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2071_, v_inst_2072_, v_inst_2073_, v_pre_2074_, v_post_2075_, v_usedLetOnly_2076_, v_skipConstInApp_2077_, v_skipInstances_2078_, v_x_2079_, v_x_2080_, v___x_2094_, v___y_2085_);
lean_inc(v_toBind_2068_);
v___x_2104_ = lean_apply_4(v_toBind_2068_, lean_box(0), lean_box(0), v___x_2103_, v___f_2102_);
v___y_2091_ = v___x_2104_;
goto v___jp_2090_;
}
else
{
lean_object* v_toPure_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; 
lean_dec(v_next_2081_);
lean_dec(v_x_2080_);
lean_dec(v_post_2075_);
lean_dec(v_pre_2074_);
lean_dec_ref(v_inst_2073_);
lean_dec(v_inst_2072_);
lean_dec_ref(v_inst_2071_);
v_toPure_2105_ = lean_ctor_get(v_toApplicative_2067_, 1);
lean_inc(v_toPure_2105_);
lean_dec_ref(v_toApplicative_2067_);
v___x_2106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2106_, 0, v_acc_2082_);
v___x_2107_ = lean_apply_2(v_toPure_2105_, lean_box(0), v___x_2106_);
v___y_2091_ = v___x_2107_;
goto v___jp_2090_;
}
}
v___jp_2090_:
{
lean_object* v___x_2092_; lean_object* v___x_2093_; 
lean_inc(v_toBind_2068_);
v___x_2092_ = lean_apply_4(v_toBind_2068_, lean_box(0), lean_box(0), v___y_2091_, v___f_2069_);
v___x_2093_ = lean_apply_4(v_toBind_2068_, lean_box(0), lean_box(0), v___x_2092_, v___f_2089_);
return v___x_2093_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4___boxed(lean_object** _args){
lean_object* v___x_2108_ = _args[0];
lean_object* v_toApplicative_2109_ = _args[1];
lean_object* v_toBind_2110_ = _args[2];
lean_object* v___f_2111_ = _args[3];
lean_object* v_paramInfo_2112_ = _args[4];
lean_object* v_inst_2113_ = _args[5];
lean_object* v_inst_2114_ = _args[6];
lean_object* v_inst_2115_ = _args[7];
lean_object* v_pre_2116_ = _args[8];
lean_object* v_post_2117_ = _args[9];
lean_object* v_usedLetOnly_2118_ = _args[10];
lean_object* v_skipConstInApp_2119_ = _args[11];
lean_object* v_skipInstances_2120_ = _args[12];
lean_object* v_x_2121_ = _args[13];
lean_object* v_x_2122_ = _args[14];
lean_object* v_next_2123_ = _args[15];
lean_object* v_acc_2124_ = _args[16];
lean_object* v_h_2125_ = _args[17];
lean_object* v_G_2126_ = _args[18];
lean_object* v___y_2127_ = _args[19];
_start:
{
uint8_t v_usedLetOnly_boxed_2128_; uint8_t v_skipConstInApp_boxed_2129_; uint8_t v_skipInstances_boxed_2130_; lean_object* v_res_2131_; 
v_usedLetOnly_boxed_2128_ = lean_unbox(v_usedLetOnly_2118_);
v_skipConstInApp_boxed_2129_ = lean_unbox(v_skipConstInApp_2119_);
v_skipInstances_boxed_2130_ = lean_unbox(v_skipInstances_2120_);
v_res_2131_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4(v___x_2108_, v_toApplicative_2109_, v_toBind_2110_, v___f_2111_, v_paramInfo_2112_, v_inst_2113_, v_inst_2114_, v_inst_2115_, v_pre_2116_, v_post_2117_, v_usedLetOnly_boxed_2128_, v_skipConstInApp_boxed_2129_, v_skipInstances_boxed_2130_, v_x_2121_, v_x_2122_, v_next_2123_, v_acc_2124_, v_h_2125_, v_G_2126_, v___y_2127_);
lean_dec(v___y_2127_);
lean_dec_ref(v_paramInfo_2112_);
lean_dec(v___x_2108_);
return v_res_2131_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3(lean_object* v___x_2132_, lean_object* v_toApplicative_2133_, lean_object* v_toBind_2134_, lean_object* v___f_2135_, lean_object* v_inst_2136_, lean_object* v_inst_2137_, lean_object* v_inst_2138_, lean_object* v_pre_2139_, lean_object* v_post_2140_, uint8_t v_usedLetOnly_2141_, uint8_t v_skipConstInApp_2142_, uint8_t v_skipInstances_2143_, lean_object* v_x_2144_, lean_object* v_x_2145_, lean_object* v_args_2146_, lean_object* v___y_2147_, lean_object* v___f_2148_, lean_object* v_a_2149_){
_start:
{
lean_object* v_paramInfo_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___f_2155_; lean_object* v___x_3159__overap_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; 
v_paramInfo_2150_ = lean_ctor_get(v_a_2149_, 0);
lean_inc_ref(v_paramInfo_2150_);
lean_dec_ref(v_a_2149_);
v___x_2151_ = lean_unsigned_to_nat(0u);
v___x_2152_ = lean_box(v_usedLetOnly_2141_);
v___x_2153_ = lean_box(v_skipConstInApp_2142_);
v___x_2154_ = lean_box(v_skipInstances_2143_);
lean_inc(v_toBind_2134_);
v___f_2155_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4___boxed), 20, 15);
lean_closure_set(v___f_2155_, 0, v___x_2132_);
lean_closure_set(v___f_2155_, 1, v_toApplicative_2133_);
lean_closure_set(v___f_2155_, 2, v_toBind_2134_);
lean_closure_set(v___f_2155_, 3, v___f_2135_);
lean_closure_set(v___f_2155_, 4, v_paramInfo_2150_);
lean_closure_set(v___f_2155_, 5, v_inst_2136_);
lean_closure_set(v___f_2155_, 6, v_inst_2137_);
lean_closure_set(v___f_2155_, 7, v_inst_2138_);
lean_closure_set(v___f_2155_, 8, v_pre_2139_);
lean_closure_set(v___f_2155_, 9, v_post_2140_);
lean_closure_set(v___f_2155_, 10, v___x_2152_);
lean_closure_set(v___f_2155_, 11, v___x_2153_);
lean_closure_set(v___f_2155_, 12, v___x_2154_);
lean_closure_set(v___f_2155_, 13, v_x_2144_);
lean_closure_set(v___f_2155_, 14, v_x_2145_);
v___x_3159__overap_2156_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_2155_, v___x_2151_, v_args_2146_, lean_box(0));
lean_inc(v___y_2147_);
v___x_2157_ = lean_apply_1(v___x_3159__overap_2156_, v___y_2147_);
v___x_2158_ = lean_apply_4(v_toBind_2134_, lean_box(0), lean_box(0), v___x_2157_, v___f_2148_);
return v___x_2158_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3___boxed(lean_object** _args){
lean_object* v___x_2159_ = _args[0];
lean_object* v_toApplicative_2160_ = _args[1];
lean_object* v_toBind_2161_ = _args[2];
lean_object* v___f_2162_ = _args[3];
lean_object* v_inst_2163_ = _args[4];
lean_object* v_inst_2164_ = _args[5];
lean_object* v_inst_2165_ = _args[6];
lean_object* v_pre_2166_ = _args[7];
lean_object* v_post_2167_ = _args[8];
lean_object* v_usedLetOnly_2168_ = _args[9];
lean_object* v_skipConstInApp_2169_ = _args[10];
lean_object* v_skipInstances_2170_ = _args[11];
lean_object* v_x_2171_ = _args[12];
lean_object* v_x_2172_ = _args[13];
lean_object* v_args_2173_ = _args[14];
lean_object* v___y_2174_ = _args[15];
lean_object* v___f_2175_ = _args[16];
lean_object* v_a_2176_ = _args[17];
_start:
{
uint8_t v_usedLetOnly_boxed_2177_; uint8_t v_skipConstInApp_boxed_2178_; uint8_t v_skipInstances_boxed_2179_; lean_object* v_res_2180_; 
v_usedLetOnly_boxed_2177_ = lean_unbox(v_usedLetOnly_2168_);
v_skipConstInApp_boxed_2178_ = lean_unbox(v_skipConstInApp_2169_);
v_skipInstances_boxed_2179_ = lean_unbox(v_skipInstances_2170_);
v_res_2180_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3(v___x_2159_, v_toApplicative_2160_, v_toBind_2161_, v___f_2162_, v_inst_2163_, v_inst_2164_, v_inst_2165_, v_pre_2166_, v_post_2167_, v_usedLetOnly_boxed_2177_, v_skipConstInApp_boxed_2178_, v_skipInstances_boxed_2179_, v_x_2171_, v_x_2172_, v_args_2173_, v___y_2174_, v___f_2175_, v_a_2176_);
lean_dec(v___y_2174_);
return v_res_2180_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6(uint8_t v_skipInstances_2181_, lean_object* v_inst_2182_, lean_object* v_inst_2183_, lean_object* v_inst_2184_, lean_object* v_pre_2185_, lean_object* v_post_2186_, uint8_t v_usedLetOnly_2187_, uint8_t v_skipConstInApp_2188_, lean_object* v_x_2189_, lean_object* v_x_2190_, lean_object* v_args_2191_, lean_object* v___x_2192_, lean_object* v_toBind_2193_, lean_object* v_toApplicative_2194_, lean_object* v___f_2195_, lean_object* v_f_2196_, lean_object* v___y_2197_){
_start:
{
if (v_skipInstances_2181_ == 0)
{
lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___f_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; size_t v_sz_2206_; size_t v___x_2207_; lean_object* v___x_3172__overap_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; 
lean_dec(v___f_2195_);
lean_dec_ref(v_toApplicative_2194_);
v___x_2198_ = lean_box(v_usedLetOnly_2187_);
v___x_2199_ = lean_box(v_skipConstInApp_2188_);
v___x_2200_ = lean_box(v_skipInstances_2181_);
lean_inc_n(v___y_2197_, 2);
lean_inc(v_x_2190_);
lean_inc(v_post_2186_);
lean_inc(v_pre_2185_);
lean_inc_ref(v_inst_2184_);
lean_inc(v_inst_2183_);
lean_inc_ref(v_inst_2182_);
v___f_2201_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed), 13, 12);
lean_closure_set(v___f_2201_, 0, v_f_2196_);
lean_closure_set(v___f_2201_, 1, v_inst_2182_);
lean_closure_set(v___f_2201_, 2, v_inst_2183_);
lean_closure_set(v___f_2201_, 3, v_inst_2184_);
lean_closure_set(v___f_2201_, 4, v_pre_2185_);
lean_closure_set(v___f_2201_, 5, v_post_2186_);
lean_closure_set(v___f_2201_, 6, v___x_2198_);
lean_closure_set(v___f_2201_, 7, v___x_2199_);
lean_closure_set(v___f_2201_, 8, v___x_2200_);
lean_closure_set(v___f_2201_, 9, v_x_2189_);
lean_closure_set(v___f_2201_, 10, v_x_2190_);
lean_closure_set(v___f_2201_, 11, v___y_2197_);
v___x_2202_ = lean_box(v_usedLetOnly_2187_);
v___x_2203_ = lean_box(v_skipConstInApp_2188_);
v___x_2204_ = lean_box(v_skipInstances_2181_);
v___x_2205_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___boxed), 12, 10);
lean_closure_set(v___x_2205_, 0, v_inst_2182_);
lean_closure_set(v___x_2205_, 1, v_inst_2183_);
lean_closure_set(v___x_2205_, 2, v_inst_2184_);
lean_closure_set(v___x_2205_, 3, v_pre_2185_);
lean_closure_set(v___x_2205_, 4, v_post_2186_);
lean_closure_set(v___x_2205_, 5, v___x_2202_);
lean_closure_set(v___x_2205_, 6, v___x_2203_);
lean_closure_set(v___x_2205_, 7, v___x_2204_);
lean_closure_set(v___x_2205_, 8, v_x_2189_);
lean_closure_set(v___x_2205_, 9, v_x_2190_);
v_sz_2206_ = lean_array_size(v_args_2191_);
v___x_2207_ = ((size_t)0ULL);
v___x_3172__overap_2208_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2192_, v___x_2205_, v_sz_2206_, v___x_2207_, v_args_2191_);
v___x_2209_ = lean_apply_1(v___x_3172__overap_2208_, v___y_2197_);
v___x_2210_ = lean_apply_4(v_toBind_2193_, lean_box(0), lean_box(0), v___x_2209_, v___f_2201_);
return v___x_2210_;
}
else
{
lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___f_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___f_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; 
lean_dec_ref(v___x_2192_);
v___x_2211_ = lean_box(v_usedLetOnly_2187_);
v___x_2212_ = lean_box(v_skipConstInApp_2188_);
v___x_2213_ = lean_box(v_skipInstances_2181_);
lean_inc_n(v___y_2197_, 2);
lean_inc(v_x_2190_);
lean_inc(v_post_2186_);
lean_inc(v_pre_2185_);
lean_inc_ref(v_inst_2184_);
lean_inc_n(v_inst_2183_, 2);
lean_inc_ref(v_inst_2182_);
lean_inc_ref(v_f_2196_);
v___f_2214_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed), 13, 12);
lean_closure_set(v___f_2214_, 0, v_f_2196_);
lean_closure_set(v___f_2214_, 1, v_inst_2182_);
lean_closure_set(v___f_2214_, 2, v_inst_2183_);
lean_closure_set(v___f_2214_, 3, v_inst_2184_);
lean_closure_set(v___f_2214_, 4, v_pre_2185_);
lean_closure_set(v___f_2214_, 5, v_post_2186_);
lean_closure_set(v___f_2214_, 6, v___x_2211_);
lean_closure_set(v___f_2214_, 7, v___x_2212_);
lean_closure_set(v___f_2214_, 8, v___x_2213_);
lean_closure_set(v___f_2214_, 9, v_x_2189_);
lean_closure_set(v___f_2214_, 10, v_x_2190_);
lean_closure_set(v___f_2214_, 11, v___y_2197_);
v___x_2215_ = lean_array_get_size(v_args_2191_);
v___x_2216_ = lean_box(v_usedLetOnly_2187_);
v___x_2217_ = lean_box(v_skipConstInApp_2188_);
v___x_2218_ = lean_box(v_skipInstances_2181_);
lean_inc(v_toBind_2193_);
v___f_2219_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3___boxed), 18, 17);
lean_closure_set(v___f_2219_, 0, v___x_2215_);
lean_closure_set(v___f_2219_, 1, v_toApplicative_2194_);
lean_closure_set(v___f_2219_, 2, v_toBind_2193_);
lean_closure_set(v___f_2219_, 3, v___f_2195_);
lean_closure_set(v___f_2219_, 4, v_inst_2182_);
lean_closure_set(v___f_2219_, 5, v_inst_2183_);
lean_closure_set(v___f_2219_, 6, v_inst_2184_);
lean_closure_set(v___f_2219_, 7, v_pre_2185_);
lean_closure_set(v___f_2219_, 8, v_post_2186_);
lean_closure_set(v___f_2219_, 9, v___x_2216_);
lean_closure_set(v___f_2219_, 10, v___x_2217_);
lean_closure_set(v___f_2219_, 11, v___x_2218_);
lean_closure_set(v___f_2219_, 12, v_x_2189_);
lean_closure_set(v___f_2219_, 13, v_x_2190_);
lean_closure_set(v___f_2219_, 14, v_args_2191_);
lean_closure_set(v___f_2219_, 15, v___y_2197_);
lean_closure_set(v___f_2219_, 16, v___f_2214_);
v___x_2220_ = lean_alloc_closure((void*)(l_Lean_Meta_getFunInfoNArgs___boxed), 7, 2);
lean_closure_set(v___x_2220_, 0, v_f_2196_);
lean_closure_set(v___x_2220_, 1, v___x_2215_);
v___x_2221_ = lean_apply_2(v_inst_2183_, lean_box(0), v___x_2220_);
v___x_2222_ = lean_apply_4(v_toBind_2193_, lean_box(0), lean_box(0), v___x_2221_, v___f_2219_);
return v___x_2222_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6___boxed(lean_object** _args){
lean_object* v_skipInstances_2223_ = _args[0];
lean_object* v_inst_2224_ = _args[1];
lean_object* v_inst_2225_ = _args[2];
lean_object* v_inst_2226_ = _args[3];
lean_object* v_pre_2227_ = _args[4];
lean_object* v_post_2228_ = _args[5];
lean_object* v_usedLetOnly_2229_ = _args[6];
lean_object* v_skipConstInApp_2230_ = _args[7];
lean_object* v_x_2231_ = _args[8];
lean_object* v_x_2232_ = _args[9];
lean_object* v_args_2233_ = _args[10];
lean_object* v___x_2234_ = _args[11];
lean_object* v_toBind_2235_ = _args[12];
lean_object* v_toApplicative_2236_ = _args[13];
lean_object* v___f_2237_ = _args[14];
lean_object* v_f_2238_ = _args[15];
lean_object* v___y_2239_ = _args[16];
_start:
{
uint8_t v_skipInstances_boxed_2240_; uint8_t v_usedLetOnly_boxed_2241_; uint8_t v_skipConstInApp_boxed_2242_; lean_object* v_res_2243_; 
v_skipInstances_boxed_2240_ = lean_unbox(v_skipInstances_2223_);
v_usedLetOnly_boxed_2241_ = lean_unbox(v_usedLetOnly_2229_);
v_skipConstInApp_boxed_2242_ = lean_unbox(v_skipConstInApp_2230_);
v_res_2243_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6(v_skipInstances_boxed_2240_, v_inst_2224_, v_inst_2225_, v_inst_2226_, v_pre_2227_, v_post_2228_, v_usedLetOnly_boxed_2241_, v_skipConstInApp_boxed_2242_, v_x_2231_, v_x_2232_, v_args_2233_, v___x_2234_, v_toBind_2235_, v_toApplicative_2236_, v___f_2237_, v_f_2238_, v___y_2239_);
lean_dec(v___y_2239_);
return v_res_2243_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9(uint8_t v_skipInstances_2244_, lean_object* v_inst_2245_, lean_object* v_inst_2246_, lean_object* v_inst_2247_, lean_object* v_pre_2248_, lean_object* v_post_2249_, uint8_t v_usedLetOnly_2250_, uint8_t v_skipConstInApp_2251_, lean_object* v_x_2252_, lean_object* v_x_2253_, lean_object* v___x_2254_, lean_object* v_toBind_2255_, lean_object* v_toApplicative_2256_, lean_object* v___f_2257_, lean_object* v_f_2258_, lean_object* v_args_2259_, lean_object* v___y_2260_){
_start:
{
lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___f_2264_; lean_object* v___f_2265_; 
v___x_2261_ = lean_box(v_skipInstances_2244_);
v___x_2262_ = lean_box(v_usedLetOnly_2250_);
v___x_2263_ = lean_box(v_skipConstInApp_2251_);
lean_inc_ref(v_toApplicative_2256_);
lean_inc(v_toBind_2255_);
lean_inc(v_x_2253_);
lean_inc(v_post_2249_);
lean_inc(v_pre_2248_);
lean_inc_ref(v_inst_2247_);
lean_inc(v_inst_2246_);
lean_inc_ref(v_inst_2245_);
v___f_2264_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6___boxed), 17, 15);
lean_closure_set(v___f_2264_, 0, v___x_2261_);
lean_closure_set(v___f_2264_, 1, v_inst_2245_);
lean_closure_set(v___f_2264_, 2, v_inst_2246_);
lean_closure_set(v___f_2264_, 3, v_inst_2247_);
lean_closure_set(v___f_2264_, 4, v_pre_2248_);
lean_closure_set(v___f_2264_, 5, v_post_2249_);
lean_closure_set(v___f_2264_, 6, v___x_2262_);
lean_closure_set(v___f_2264_, 7, v___x_2263_);
lean_closure_set(v___f_2264_, 8, v_x_2252_);
lean_closure_set(v___f_2264_, 9, v_x_2253_);
lean_closure_set(v___f_2264_, 10, v_args_2259_);
lean_closure_set(v___f_2264_, 11, v___x_2254_);
lean_closure_set(v___f_2264_, 12, v_toBind_2255_);
lean_closure_set(v___f_2264_, 13, v_toApplicative_2256_);
lean_closure_set(v___f_2264_, 14, v___f_2257_);
lean_inc(v___y_2260_);
v___f_2265_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_2265_, 0, v___f_2264_);
lean_closure_set(v___f_2265_, 1, v___y_2260_);
if (v_skipConstInApp_2251_ == 0)
{
lean_dec_ref(v_toApplicative_2256_);
goto v___jp_2266_;
}
else
{
uint8_t v___x_2269_; 
v___x_2269_ = l_Lean_Expr_isConst(v_f_2258_);
if (v___x_2269_ == 0)
{
lean_dec_ref(v_toApplicative_2256_);
goto v___jp_2266_;
}
else
{
lean_object* v_toPure_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; 
lean_dec(v_x_2253_);
lean_dec(v_post_2249_);
lean_dec(v_pre_2248_);
lean_dec_ref(v_inst_2247_);
lean_dec(v_inst_2246_);
lean_dec_ref(v_inst_2245_);
v_toPure_2270_ = lean_ctor_get(v_toApplicative_2256_, 1);
lean_inc(v_toPure_2270_);
lean_dec_ref(v_toApplicative_2256_);
v___x_2271_ = lean_apply_2(v_toPure_2270_, lean_box(0), v_f_2258_);
v___x_2272_ = lean_apply_4(v_toBind_2255_, lean_box(0), lean_box(0), v___x_2271_, v___f_2265_);
return v___x_2272_;
}
}
v___jp_2266_:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; 
v___x_2267_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2245_, v_inst_2246_, v_inst_2247_, v_pre_2248_, v_post_2249_, v_usedLetOnly_2250_, v_skipConstInApp_2251_, v_skipInstances_2244_, v_x_2252_, v_x_2253_, v_f_2258_, v___y_2260_);
v___x_2268_ = lean_apply_4(v_toBind_2255_, lean_box(0), lean_box(0), v___x_2267_, v___f_2265_);
return v___x_2268_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9___boxed(lean_object** _args){
lean_object* v_skipInstances_2273_ = _args[0];
lean_object* v_inst_2274_ = _args[1];
lean_object* v_inst_2275_ = _args[2];
lean_object* v_inst_2276_ = _args[3];
lean_object* v_pre_2277_ = _args[4];
lean_object* v_post_2278_ = _args[5];
lean_object* v_usedLetOnly_2279_ = _args[6];
lean_object* v_skipConstInApp_2280_ = _args[7];
lean_object* v_x_2281_ = _args[8];
lean_object* v_x_2282_ = _args[9];
lean_object* v___x_2283_ = _args[10];
lean_object* v_toBind_2284_ = _args[11];
lean_object* v_toApplicative_2285_ = _args[12];
lean_object* v___f_2286_ = _args[13];
lean_object* v_f_2287_ = _args[14];
lean_object* v_args_2288_ = _args[15];
lean_object* v___y_2289_ = _args[16];
_start:
{
uint8_t v_skipInstances_boxed_2290_; uint8_t v_usedLetOnly_boxed_2291_; uint8_t v_skipConstInApp_boxed_2292_; lean_object* v_res_2293_; 
v_skipInstances_boxed_2290_ = lean_unbox(v_skipInstances_2273_);
v_usedLetOnly_boxed_2291_ = lean_unbox(v_usedLetOnly_2279_);
v_skipConstInApp_boxed_2292_ = lean_unbox(v_skipConstInApp_2280_);
v_res_2293_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9(v_skipInstances_boxed_2290_, v_inst_2274_, v_inst_2275_, v_inst_2276_, v_pre_2277_, v_post_2278_, v_usedLetOnly_boxed_2291_, v_skipConstInApp_boxed_2292_, v_x_2281_, v_x_2282_, v___x_2283_, v_toBind_2284_, v_toApplicative_2285_, v___f_2286_, v_f_2287_, v_args_2288_, v___y_2289_);
lean_dec(v___y_2289_);
return v_res_2293_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0(lean_object* v_fvars_2296_, lean_object* v_inst_2297_, lean_object* v_inst_2298_, lean_object* v_inst_2299_, lean_object* v_pre_2300_, lean_object* v_post_2301_, uint8_t v_usedLetOnly_2302_, uint8_t v_skipConstInApp_2303_, uint8_t v_skipInstances_2304_, lean_object* v_x_2305_, lean_object* v_x_2306_, lean_object* v_body_2307_, lean_object* v_x_2308_, lean_object* v___y_2309_){
_start:
{
lean_object* v___x_2310_; lean_object* v___x_2311_; 
v___x_2310_ = lean_array_push(v_fvars_2296_, v_x_2308_);
v___x_2311_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2297_, v_inst_2298_, v_inst_2299_, v_pre_2300_, v_post_2301_, v_usedLetOnly_2302_, v_skipConstInApp_2303_, v_skipInstances_2304_, v_x_2305_, v_x_2306_, v___x_2310_, v_body_2307_, v___y_2309_);
return v___x_2311_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0___boxed(lean_object* v_fvars_2312_, lean_object* v_inst_2313_, lean_object* v_inst_2314_, lean_object* v_inst_2315_, lean_object* v_pre_2316_, lean_object* v_post_2317_, lean_object* v_usedLetOnly_2318_, lean_object* v_skipConstInApp_2319_, lean_object* v_skipInstances_2320_, lean_object* v_x_2321_, lean_object* v_x_2322_, lean_object* v_body_2323_, lean_object* v_x_2324_, lean_object* v___y_2325_){
_start:
{
uint8_t v_usedLetOnly_boxed_2326_; uint8_t v_skipConstInApp_boxed_2327_; uint8_t v_skipInstances_boxed_2328_; lean_object* v_res_2329_; 
v_usedLetOnly_boxed_2326_ = lean_unbox(v_usedLetOnly_2318_);
v_skipConstInApp_boxed_2327_ = lean_unbox(v_skipConstInApp_2319_);
v_skipInstances_boxed_2328_ = lean_unbox(v_skipInstances_2320_);
v_res_2329_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0(v_fvars_2312_, v_inst_2313_, v_inst_2314_, v_inst_2315_, v_pre_2316_, v_post_2317_, v_usedLetOnly_boxed_2326_, v_skipConstInApp_boxed_2327_, v_skipInstances_boxed_2328_, v_x_2321_, v_x_2322_, v_body_2323_, v_x_2324_, v___y_2325_);
lean_dec(v___y_2325_);
return v_res_2329_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed(lean_object* v_inst_2330_, lean_object* v_inst_2331_, lean_object* v_inst_2332_, lean_object* v_pre_2333_, lean_object* v_post_2334_, lean_object* v_usedLetOnly_2335_, lean_object* v_skipConstInApp_2336_, lean_object* v_skipInstances_2337_, lean_object* v_x_2338_, lean_object* v_x_2339_, lean_object* v_a_2340_, lean_object* v_a_2341_){
_start:
{
uint8_t v_usedLetOnly_boxed_2342_; uint8_t v_skipConstInApp_boxed_2343_; uint8_t v_skipInstances_boxed_2344_; lean_object* v_res_2345_; 
v_usedLetOnly_boxed_2342_ = lean_unbox(v_usedLetOnly_2335_);
v_skipConstInApp_boxed_2343_ = lean_unbox(v_skipConstInApp_2336_);
v_skipInstances_boxed_2344_ = lean_unbox(v_skipInstances_2337_);
v_res_2345_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3(v_inst_2330_, v_inst_2331_, v_inst_2332_, v_pre_2333_, v_post_2334_, v_usedLetOnly_boxed_2342_, v_skipConstInApp_boxed_2343_, v_skipInstances_boxed_2344_, v_x_2338_, v_x_2339_, v_a_2340_, v_a_2341_);
lean_dec(v_a_2340_);
return v_res_2345_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(lean_object* v_inst_2346_, lean_object* v_inst_2347_, lean_object* v_inst_2348_, lean_object* v_pre_2349_, lean_object* v_post_2350_, uint8_t v_usedLetOnly_2351_, uint8_t v_skipConstInApp_2352_, uint8_t v_skipInstances_2353_, lean_object* v_x_2354_, lean_object* v_x_2355_, lean_object* v_fvars_2356_, lean_object* v_e_2357_, lean_object* v_a_2358_){
_start:
{
lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___f_2363_; lean_object* v___f_2364_; lean_object* v___x_2365_; 
v___x_2359_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_2360_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref(v_inst_2346_);
v___x_2361_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_2354_, v___x_2359_, v___x_2360_, v_inst_2346_);
v___x_2362_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_2354_, v___x_2359_, v___x_2360_);
lean_inc_ref_n(v_inst_2348_, 2);
lean_inc_ref(v___x_2362_);
v___f_2363_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2363_, 0, v___x_2362_);
lean_closure_set(v___f_2363_, 1, v_inst_2348_);
v___f_2364_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2364_, 0, v___x_2362_);
lean_closure_set(v___f_2364_, 1, v_inst_2348_);
v___x_2365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2365_, 0, v___f_2363_);
lean_ctor_set(v___x_2365_, 1, v___f_2364_);
if (lean_obj_tag(v_e_2357_) == 7)
{
lean_object* v_binderName_2366_; lean_object* v_binderType_2367_; lean_object* v_body_2368_; uint8_t v_binderInfo_2369_; lean_object* v_toBind_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___f_2374_; lean_object* v___x_2375_; lean_object* v___f_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; 
v_binderName_2366_ = lean_ctor_get(v_e_2357_, 0);
lean_inc(v_binderName_2366_);
v_binderType_2367_ = lean_ctor_get(v_e_2357_, 1);
lean_inc_ref(v_binderType_2367_);
v_body_2368_ = lean_ctor_get(v_e_2357_, 2);
lean_inc_ref(v_body_2368_);
v_binderInfo_2369_ = lean_ctor_get_uint8(v_e_2357_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_2357_, 3);
v_toBind_2370_ = lean_ctor_get(v_inst_2346_, 1);
lean_inc(v_toBind_2370_);
v___x_2371_ = lean_box(v_usedLetOnly_2351_);
v___x_2372_ = lean_box(v_skipConstInApp_2352_);
v___x_2373_ = lean_box(v_skipInstances_2353_);
lean_inc(v_x_2355_);
lean_inc(v_post_2350_);
lean_inc(v_pre_2349_);
lean_inc_ref(v_inst_2348_);
lean_inc(v_inst_2347_);
lean_inc_ref(v_inst_2346_);
lean_inc_ref(v_fvars_2356_);
v___f_2374_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0___boxed), 14, 12);
lean_closure_set(v___f_2374_, 0, v_fvars_2356_);
lean_closure_set(v___f_2374_, 1, v_inst_2346_);
lean_closure_set(v___f_2374_, 2, v_inst_2347_);
lean_closure_set(v___f_2374_, 3, v_inst_2348_);
lean_closure_set(v___f_2374_, 4, v_pre_2349_);
lean_closure_set(v___f_2374_, 5, v_post_2350_);
lean_closure_set(v___f_2374_, 6, v___x_2371_);
lean_closure_set(v___f_2374_, 7, v___x_2372_);
lean_closure_set(v___f_2374_, 8, v___x_2373_);
lean_closure_set(v___f_2374_, 9, v_x_2354_);
lean_closure_set(v___f_2374_, 10, v_x_2355_);
lean_closure_set(v___f_2374_, 11, v_body_2368_);
v___x_2375_ = lean_box(v_binderInfo_2369_);
lean_inc(v_a_2358_);
v___f_2376_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_2376_, 0, v___x_2365_);
lean_closure_set(v___f_2376_, 1, v___x_2361_);
lean_closure_set(v___f_2376_, 2, v_binderName_2366_);
lean_closure_set(v___f_2376_, 3, v___x_2375_);
lean_closure_set(v___f_2376_, 4, v___f_2374_);
lean_closure_set(v___f_2376_, 5, v_a_2358_);
v___x_2377_ = lean_expr_instantiate_rev(v_binderType_2367_, v_fvars_2356_);
lean_dec_ref(v_fvars_2356_);
lean_dec_ref(v_binderType_2367_);
v___x_2378_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2346_, v_inst_2347_, v_inst_2348_, v_pre_2349_, v_post_2350_, v_usedLetOnly_2351_, v_skipConstInApp_2352_, v_skipInstances_2353_, v_x_2354_, v_x_2355_, v___x_2377_, v_a_2358_);
v___x_2379_ = lean_apply_4(v_toBind_2370_, lean_box(0), lean_box(0), v___x_2378_, v___f_2376_);
return v___x_2379_;
}
else
{
lean_object* v_toBind_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___f_2384_; lean_object* v___x_2385_; lean_object* v___f_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; 
lean_dec_ref_known(v___x_2365_, 2);
lean_dec_ref(v___x_2361_);
v_toBind_2380_ = lean_ctor_get(v_inst_2346_, 1);
lean_inc_n(v_toBind_2380_, 2);
v___x_2381_ = lean_box(v_usedLetOnly_2351_);
v___x_2382_ = lean_box(v_skipConstInApp_2352_);
v___x_2383_ = lean_box(v_skipInstances_2353_);
lean_inc(v_a_2358_);
lean_inc(v_x_2355_);
lean_inc(v_post_2350_);
lean_inc(v_pre_2349_);
lean_inc_ref(v_inst_2348_);
lean_inc_n(v_inst_2347_, 2);
lean_inc_ref(v_inst_2346_);
v___f_2384_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_2384_, 0, v_inst_2346_);
lean_closure_set(v___f_2384_, 1, v_inst_2347_);
lean_closure_set(v___f_2384_, 2, v_inst_2348_);
lean_closure_set(v___f_2384_, 3, v_pre_2349_);
lean_closure_set(v___f_2384_, 4, v_post_2350_);
lean_closure_set(v___f_2384_, 5, v___x_2381_);
lean_closure_set(v___f_2384_, 6, v___x_2382_);
lean_closure_set(v___f_2384_, 7, v___x_2383_);
lean_closure_set(v___f_2384_, 8, v_x_2354_);
lean_closure_set(v___f_2384_, 9, v_x_2355_);
lean_closure_set(v___f_2384_, 10, v_a_2358_);
v___x_2385_ = lean_box(v_usedLetOnly_2351_);
lean_inc_ref(v_fvars_2356_);
v___f_2386_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_2386_, 0, v_fvars_2356_);
lean_closure_set(v___f_2386_, 1, v___x_2385_);
lean_closure_set(v___f_2386_, 2, v_inst_2347_);
lean_closure_set(v___f_2386_, 3, v_toBind_2380_);
lean_closure_set(v___f_2386_, 4, v___f_2384_);
v___x_2387_ = lean_expr_instantiate_rev(v_e_2357_, v_fvars_2356_);
lean_dec_ref(v_fvars_2356_);
lean_dec_ref(v_e_2357_);
v___x_2388_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2346_, v_inst_2347_, v_inst_2348_, v_pre_2349_, v_post_2350_, v_usedLetOnly_2351_, v_skipConstInApp_2352_, v_skipInstances_2353_, v_x_2354_, v_x_2355_, v___x_2387_, v_a_2358_);
v___x_2389_ = lean_apply_4(v_toBind_2380_, lean_box(0), lean_box(0), v___x_2388_, v___f_2386_);
return v___x_2389_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0(lean_object* v_fvars_2390_, lean_object* v_inst_2391_, lean_object* v_inst_2392_, lean_object* v_inst_2393_, lean_object* v_pre_2394_, lean_object* v_post_2395_, uint8_t v_usedLetOnly_2396_, uint8_t v_skipConstInApp_2397_, uint8_t v_skipInstances_2398_, lean_object* v_x_2399_, lean_object* v_x_2400_, lean_object* v_body_2401_, lean_object* v_x_2402_, lean_object* v___y_2403_){
_start:
{
lean_object* v___x_2404_; lean_object* v___x_2405_; 
v___x_2404_ = lean_array_push(v_fvars_2390_, v_x_2402_);
v___x_2405_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2391_, v_inst_2392_, v_inst_2393_, v_pre_2394_, v_post_2395_, v_usedLetOnly_2396_, v_skipConstInApp_2397_, v_skipInstances_2398_, v_x_2399_, v_x_2400_, v___x_2404_, v_body_2401_, v___y_2403_);
return v___x_2405_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0___boxed(lean_object* v_fvars_2406_, lean_object* v_inst_2407_, lean_object* v_inst_2408_, lean_object* v_inst_2409_, lean_object* v_pre_2410_, lean_object* v_post_2411_, lean_object* v_usedLetOnly_2412_, lean_object* v_skipConstInApp_2413_, lean_object* v_skipInstances_2414_, lean_object* v_x_2415_, lean_object* v_x_2416_, lean_object* v_body_2417_, lean_object* v_x_2418_, lean_object* v___y_2419_){
_start:
{
uint8_t v_usedLetOnly_boxed_2420_; uint8_t v_skipConstInApp_boxed_2421_; uint8_t v_skipInstances_boxed_2422_; lean_object* v_res_2423_; 
v_usedLetOnly_boxed_2420_ = lean_unbox(v_usedLetOnly_2412_);
v_skipConstInApp_boxed_2421_ = lean_unbox(v_skipConstInApp_2413_);
v_skipInstances_boxed_2422_ = lean_unbox(v_skipInstances_2414_);
v_res_2423_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0(v_fvars_2406_, v_inst_2407_, v_inst_2408_, v_inst_2409_, v_pre_2410_, v_post_2411_, v_usedLetOnly_boxed_2420_, v_skipConstInApp_boxed_2421_, v_skipInstances_boxed_2422_, v_x_2415_, v_x_2416_, v_body_2417_, v_x_2418_, v___y_2419_);
lean_dec(v___y_2419_);
return v_res_2423_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(lean_object* v_inst_2424_, lean_object* v_inst_2425_, lean_object* v_inst_2426_, lean_object* v_pre_2427_, lean_object* v_post_2428_, uint8_t v_usedLetOnly_2429_, uint8_t v_skipConstInApp_2430_, uint8_t v_skipInstances_2431_, lean_object* v_x_2432_, lean_object* v_x_2433_, lean_object* v_fvars_2434_, lean_object* v_e_2435_, lean_object* v_a_2436_){
_start:
{
lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___f_2441_; lean_object* v___f_2442_; lean_object* v___x_2443_; 
v___x_2437_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_2438_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref(v_inst_2424_);
v___x_2439_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_2432_, v___x_2437_, v___x_2438_, v_inst_2424_);
v___x_2440_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_2432_, v___x_2437_, v___x_2438_);
lean_inc_ref_n(v_inst_2426_, 2);
lean_inc_ref(v___x_2440_);
v___f_2441_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2441_, 0, v___x_2440_);
lean_closure_set(v___f_2441_, 1, v_inst_2426_);
v___f_2442_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2442_, 0, v___x_2440_);
lean_closure_set(v___f_2442_, 1, v_inst_2426_);
v___x_2443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2443_, 0, v___f_2441_);
lean_ctor_set(v___x_2443_, 1, v___f_2442_);
if (lean_obj_tag(v_e_2435_) == 6)
{
lean_object* v_binderName_2444_; lean_object* v_binderType_2445_; lean_object* v_body_2446_; uint8_t v_binderInfo_2447_; lean_object* v_toBind_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___f_2452_; lean_object* v___x_2453_; lean_object* v___f_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; 
v_binderName_2444_ = lean_ctor_get(v_e_2435_, 0);
lean_inc(v_binderName_2444_);
v_binderType_2445_ = lean_ctor_get(v_e_2435_, 1);
lean_inc_ref(v_binderType_2445_);
v_body_2446_ = lean_ctor_get(v_e_2435_, 2);
lean_inc_ref(v_body_2446_);
v_binderInfo_2447_ = lean_ctor_get_uint8(v_e_2435_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_2435_, 3);
v_toBind_2448_ = lean_ctor_get(v_inst_2424_, 1);
lean_inc(v_toBind_2448_);
v___x_2449_ = lean_box(v_usedLetOnly_2429_);
v___x_2450_ = lean_box(v_skipConstInApp_2430_);
v___x_2451_ = lean_box(v_skipInstances_2431_);
lean_inc(v_x_2433_);
lean_inc(v_post_2428_);
lean_inc(v_pre_2427_);
lean_inc_ref(v_inst_2426_);
lean_inc(v_inst_2425_);
lean_inc_ref(v_inst_2424_);
lean_inc_ref(v_fvars_2434_);
v___f_2452_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0___boxed), 14, 12);
lean_closure_set(v___f_2452_, 0, v_fvars_2434_);
lean_closure_set(v___f_2452_, 1, v_inst_2424_);
lean_closure_set(v___f_2452_, 2, v_inst_2425_);
lean_closure_set(v___f_2452_, 3, v_inst_2426_);
lean_closure_set(v___f_2452_, 4, v_pre_2427_);
lean_closure_set(v___f_2452_, 5, v_post_2428_);
lean_closure_set(v___f_2452_, 6, v___x_2449_);
lean_closure_set(v___f_2452_, 7, v___x_2450_);
lean_closure_set(v___f_2452_, 8, v___x_2451_);
lean_closure_set(v___f_2452_, 9, v_x_2432_);
lean_closure_set(v___f_2452_, 10, v_x_2433_);
lean_closure_set(v___f_2452_, 11, v_body_2446_);
v___x_2453_ = lean_box(v_binderInfo_2447_);
lean_inc(v_a_2436_);
v___f_2454_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_2454_, 0, v___x_2443_);
lean_closure_set(v___f_2454_, 1, v___x_2439_);
lean_closure_set(v___f_2454_, 2, v_binderName_2444_);
lean_closure_set(v___f_2454_, 3, v___x_2453_);
lean_closure_set(v___f_2454_, 4, v___f_2452_);
lean_closure_set(v___f_2454_, 5, v_a_2436_);
v___x_2455_ = lean_expr_instantiate_rev(v_binderType_2445_, v_fvars_2434_);
lean_dec_ref(v_fvars_2434_);
lean_dec_ref(v_binderType_2445_);
v___x_2456_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2424_, v_inst_2425_, v_inst_2426_, v_pre_2427_, v_post_2428_, v_usedLetOnly_2429_, v_skipConstInApp_2430_, v_skipInstances_2431_, v_x_2432_, v_x_2433_, v___x_2455_, v_a_2436_);
v___x_2457_ = lean_apply_4(v_toBind_2448_, lean_box(0), lean_box(0), v___x_2456_, v___f_2454_);
return v___x_2457_;
}
else
{
lean_object* v_toBind_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___f_2462_; lean_object* v___x_2463_; lean_object* v___f_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; 
lean_dec_ref_known(v___x_2443_, 2);
lean_dec_ref(v___x_2439_);
v_toBind_2458_ = lean_ctor_get(v_inst_2424_, 1);
lean_inc_n(v_toBind_2458_, 2);
v___x_2459_ = lean_box(v_usedLetOnly_2429_);
v___x_2460_ = lean_box(v_skipConstInApp_2430_);
v___x_2461_ = lean_box(v_skipInstances_2431_);
lean_inc(v_a_2436_);
lean_inc(v_x_2433_);
lean_inc(v_post_2428_);
lean_inc(v_pre_2427_);
lean_inc_ref(v_inst_2426_);
lean_inc_n(v_inst_2425_, 2);
lean_inc_ref(v_inst_2424_);
v___f_2462_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_2462_, 0, v_inst_2424_);
lean_closure_set(v___f_2462_, 1, v_inst_2425_);
lean_closure_set(v___f_2462_, 2, v_inst_2426_);
lean_closure_set(v___f_2462_, 3, v_pre_2427_);
lean_closure_set(v___f_2462_, 4, v_post_2428_);
lean_closure_set(v___f_2462_, 5, v___x_2459_);
lean_closure_set(v___f_2462_, 6, v___x_2460_);
lean_closure_set(v___f_2462_, 7, v___x_2461_);
lean_closure_set(v___f_2462_, 8, v_x_2432_);
lean_closure_set(v___f_2462_, 9, v_x_2433_);
lean_closure_set(v___f_2462_, 10, v_a_2436_);
v___x_2463_ = lean_box(v_usedLetOnly_2429_);
lean_inc_ref(v_fvars_2434_);
v___f_2464_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_2464_, 0, v_fvars_2434_);
lean_closure_set(v___f_2464_, 1, v___x_2463_);
lean_closure_set(v___f_2464_, 2, v_inst_2425_);
lean_closure_set(v___f_2464_, 3, v_toBind_2458_);
lean_closure_set(v___f_2464_, 4, v___f_2462_);
v___x_2465_ = lean_expr_instantiate_rev(v_e_2435_, v_fvars_2434_);
lean_dec_ref(v_fvars_2434_);
lean_dec_ref(v_e_2435_);
v___x_2466_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2424_, v_inst_2425_, v_inst_2426_, v_pre_2427_, v_post_2428_, v_usedLetOnly_2429_, v_skipConstInApp_2430_, v_skipInstances_2431_, v_x_2432_, v_x_2433_, v___x_2465_, v_a_2436_);
v___x_2467_ = lean_apply_4(v_toBind_2458_, lean_box(0), lean_box(0), v___x_2466_, v___f_2464_);
return v___x_2467_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0(lean_object* v_fvars_2468_, lean_object* v_inst_2469_, lean_object* v_inst_2470_, lean_object* v_inst_2471_, lean_object* v_pre_2472_, lean_object* v_post_2473_, uint8_t v_usedLetOnly_2474_, uint8_t v_skipConstInApp_2475_, uint8_t v_skipInstances_2476_, lean_object* v_x_2477_, lean_object* v_x_2478_, lean_object* v_body_2479_, lean_object* v_x_2480_, lean_object* v___y_2481_){
_start:
{
lean_object* v___x_2482_; lean_object* v___x_2483_; 
v___x_2482_ = lean_array_push(v_fvars_2468_, v_x_2480_);
v___x_2483_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2469_, v_inst_2470_, v_inst_2471_, v_pre_2472_, v_post_2473_, v_usedLetOnly_2474_, v_skipConstInApp_2475_, v_skipInstances_2476_, v_x_2477_, v_x_2478_, v___x_2482_, v_body_2479_, v___y_2481_);
return v___x_2483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0___boxed(lean_object* v_fvars_2484_, lean_object* v_inst_2485_, lean_object* v_inst_2486_, lean_object* v_inst_2487_, lean_object* v_pre_2488_, lean_object* v_post_2489_, lean_object* v_usedLetOnly_2490_, lean_object* v_skipConstInApp_2491_, lean_object* v_skipInstances_2492_, lean_object* v_x_2493_, lean_object* v_x_2494_, lean_object* v_body_2495_, lean_object* v_x_2496_, lean_object* v___y_2497_){
_start:
{
uint8_t v_usedLetOnly_boxed_2498_; uint8_t v_skipConstInApp_boxed_2499_; uint8_t v_skipInstances_boxed_2500_; lean_object* v_res_2501_; 
v_usedLetOnly_boxed_2498_ = lean_unbox(v_usedLetOnly_2490_);
v_skipConstInApp_boxed_2499_ = lean_unbox(v_skipConstInApp_2491_);
v_skipInstances_boxed_2500_ = lean_unbox(v_skipInstances_2492_);
v_res_2501_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0(v_fvars_2484_, v_inst_2485_, v_inst_2486_, v_inst_2487_, v_pre_2488_, v_post_2489_, v_usedLetOnly_boxed_2498_, v_skipConstInApp_boxed_2499_, v_skipInstances_boxed_2500_, v_x_2493_, v_x_2494_, v_body_2495_, v_x_2496_, v___y_2497_);
lean_dec(v___y_2497_);
return v_res_2501_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2(lean_object* v___x_2502_, lean_object* v___x_2503_, lean_object* v_declName_2504_, lean_object* v___f_2505_, uint8_t v_nondep_2506_, lean_object* v_a_2507_, lean_object* v_value_2508_, lean_object* v_fvars_2509_, lean_object* v_inst_2510_, lean_object* v_inst_2511_, lean_object* v_inst_2512_, lean_object* v_pre_2513_, lean_object* v_post_2514_, uint8_t v_usedLetOnly_2515_, uint8_t v_skipConstInApp_2516_, uint8_t v_skipInstances_2517_, lean_object* v_x_2518_, lean_object* v_x_2519_, lean_object* v_toBind_2520_, lean_object* v_a_2521_){
_start:
{
lean_object* v___x_2522_; lean_object* v___f_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; 
v___x_2522_ = lean_box(v_nondep_2506_);
lean_inc(v_a_2507_);
v___f_2523_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_2523_, 0, v___x_2502_);
lean_closure_set(v___f_2523_, 1, v___x_2503_);
lean_closure_set(v___f_2523_, 2, v_declName_2504_);
lean_closure_set(v___f_2523_, 3, v_a_2521_);
lean_closure_set(v___f_2523_, 4, v___f_2505_);
lean_closure_set(v___f_2523_, 5, v___x_2522_);
lean_closure_set(v___f_2523_, 6, v_a_2507_);
v___x_2524_ = lean_expr_instantiate_rev(v_value_2508_, v_fvars_2509_);
v___x_2525_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2510_, v_inst_2511_, v_inst_2512_, v_pre_2513_, v_post_2514_, v_usedLetOnly_2515_, v_skipConstInApp_2516_, v_skipInstances_2517_, v_x_2518_, v_x_2519_, v___x_2524_, v_a_2507_);
v___x_2526_ = lean_apply_4(v_toBind_2520_, lean_box(0), lean_box(0), v___x_2525_, v___f_2523_);
return v___x_2526_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2___boxed(lean_object** _args){
lean_object* v___x_2527_ = _args[0];
lean_object* v___x_2528_ = _args[1];
lean_object* v_declName_2529_ = _args[2];
lean_object* v___f_2530_ = _args[3];
lean_object* v_nondep_2531_ = _args[4];
lean_object* v_a_2532_ = _args[5];
lean_object* v_value_2533_ = _args[6];
lean_object* v_fvars_2534_ = _args[7];
lean_object* v_inst_2535_ = _args[8];
lean_object* v_inst_2536_ = _args[9];
lean_object* v_inst_2537_ = _args[10];
lean_object* v_pre_2538_ = _args[11];
lean_object* v_post_2539_ = _args[12];
lean_object* v_usedLetOnly_2540_ = _args[13];
lean_object* v_skipConstInApp_2541_ = _args[14];
lean_object* v_skipInstances_2542_ = _args[15];
lean_object* v_x_2543_ = _args[16];
lean_object* v_x_2544_ = _args[17];
lean_object* v_toBind_2545_ = _args[18];
lean_object* v_a_2546_ = _args[19];
_start:
{
uint8_t v_nondep_3730__boxed_2547_; uint8_t v_usedLetOnly_boxed_2548_; uint8_t v_skipConstInApp_boxed_2549_; uint8_t v_skipInstances_boxed_2550_; lean_object* v_res_2551_; 
v_nondep_3730__boxed_2547_ = lean_unbox(v_nondep_2531_);
v_usedLetOnly_boxed_2548_ = lean_unbox(v_usedLetOnly_2540_);
v_skipConstInApp_boxed_2549_ = lean_unbox(v_skipConstInApp_2541_);
v_skipInstances_boxed_2550_ = lean_unbox(v_skipInstances_2542_);
v_res_2551_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2(v___x_2527_, v___x_2528_, v_declName_2529_, v___f_2530_, v_nondep_3730__boxed_2547_, v_a_2532_, v_value_2533_, v_fvars_2534_, v_inst_2535_, v_inst_2536_, v_inst_2537_, v_pre_2538_, v_post_2539_, v_usedLetOnly_boxed_2548_, v_skipConstInApp_boxed_2549_, v_skipInstances_boxed_2550_, v_x_2543_, v_x_2544_, v_toBind_2545_, v_a_2546_);
lean_dec_ref(v_fvars_2534_);
lean_dec_ref(v_value_2533_);
lean_dec(v_a_2532_);
return v_res_2551_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(lean_object* v_inst_2552_, lean_object* v_inst_2553_, lean_object* v_inst_2554_, lean_object* v_pre_2555_, lean_object* v_post_2556_, uint8_t v_usedLetOnly_2557_, uint8_t v_skipConstInApp_2558_, uint8_t v_skipInstances_2559_, lean_object* v_x_2560_, lean_object* v_x_2561_, lean_object* v_fvars_2562_, lean_object* v_e_2563_, lean_object* v_a_2564_){
_start:
{
lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___f_2569_; lean_object* v___f_2570_; lean_object* v___x_2571_; 
v___x_2565_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_2566_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref(v_inst_2552_);
v___x_2567_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_2560_, v___x_2565_, v___x_2566_, v_inst_2552_);
v___x_2568_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_2560_, v___x_2565_, v___x_2566_);
lean_inc_ref_n(v_inst_2554_, 2);
lean_inc_ref(v___x_2568_);
v___f_2569_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2569_, 0, v___x_2568_);
lean_closure_set(v___f_2569_, 1, v_inst_2554_);
v___f_2570_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2570_, 0, v___x_2568_);
lean_closure_set(v___f_2570_, 1, v_inst_2554_);
v___x_2571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2571_, 0, v___f_2569_);
lean_ctor_set(v___x_2571_, 1, v___f_2570_);
if (lean_obj_tag(v_e_2563_) == 8)
{
lean_object* v_declName_2572_; lean_object* v_type_2573_; lean_object* v_value_2574_; lean_object* v_body_2575_; uint8_t v_nondep_2576_; lean_object* v_toBind_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___f_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___f_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; 
v_declName_2572_ = lean_ctor_get(v_e_2563_, 0);
lean_inc(v_declName_2572_);
v_type_2573_ = lean_ctor_get(v_e_2563_, 1);
lean_inc_ref(v_type_2573_);
v_value_2574_ = lean_ctor_get(v_e_2563_, 2);
lean_inc_ref(v_value_2574_);
v_body_2575_ = lean_ctor_get(v_e_2563_, 3);
lean_inc_ref(v_body_2575_);
v_nondep_2576_ = lean_ctor_get_uint8(v_e_2563_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_2563_, 4);
v_toBind_2577_ = lean_ctor_get(v_inst_2552_, 1);
lean_inc_n(v_toBind_2577_, 2);
v___x_2578_ = lean_box(v_usedLetOnly_2557_);
v___x_2579_ = lean_box(v_skipConstInApp_2558_);
v___x_2580_ = lean_box(v_skipInstances_2559_);
lean_inc_n(v_x_2561_, 2);
lean_inc_n(v_post_2556_, 2);
lean_inc_n(v_pre_2555_, 2);
lean_inc_ref_n(v_inst_2554_, 2);
lean_inc_n(v_inst_2553_, 2);
lean_inc_ref_n(v_inst_2552_, 2);
lean_inc_ref_n(v_fvars_2562_, 2);
v___f_2581_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0___boxed), 14, 12);
lean_closure_set(v___f_2581_, 0, v_fvars_2562_);
lean_closure_set(v___f_2581_, 1, v_inst_2552_);
lean_closure_set(v___f_2581_, 2, v_inst_2553_);
lean_closure_set(v___f_2581_, 3, v_inst_2554_);
lean_closure_set(v___f_2581_, 4, v_pre_2555_);
lean_closure_set(v___f_2581_, 5, v_post_2556_);
lean_closure_set(v___f_2581_, 6, v___x_2578_);
lean_closure_set(v___f_2581_, 7, v___x_2579_);
lean_closure_set(v___f_2581_, 8, v___x_2580_);
lean_closure_set(v___f_2581_, 9, v_x_2560_);
lean_closure_set(v___f_2581_, 10, v_x_2561_);
lean_closure_set(v___f_2581_, 11, v_body_2575_);
v___x_2582_ = lean_box(v_nondep_2576_);
v___x_2583_ = lean_box(v_usedLetOnly_2557_);
v___x_2584_ = lean_box(v_skipConstInApp_2558_);
v___x_2585_ = lean_box(v_skipInstances_2559_);
lean_inc(v_a_2564_);
v___f_2586_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2___boxed), 20, 19);
lean_closure_set(v___f_2586_, 0, v___x_2571_);
lean_closure_set(v___f_2586_, 1, v___x_2567_);
lean_closure_set(v___f_2586_, 2, v_declName_2572_);
lean_closure_set(v___f_2586_, 3, v___f_2581_);
lean_closure_set(v___f_2586_, 4, v___x_2582_);
lean_closure_set(v___f_2586_, 5, v_a_2564_);
lean_closure_set(v___f_2586_, 6, v_value_2574_);
lean_closure_set(v___f_2586_, 7, v_fvars_2562_);
lean_closure_set(v___f_2586_, 8, v_inst_2552_);
lean_closure_set(v___f_2586_, 9, v_inst_2553_);
lean_closure_set(v___f_2586_, 10, v_inst_2554_);
lean_closure_set(v___f_2586_, 11, v_pre_2555_);
lean_closure_set(v___f_2586_, 12, v_post_2556_);
lean_closure_set(v___f_2586_, 13, v___x_2583_);
lean_closure_set(v___f_2586_, 14, v___x_2584_);
lean_closure_set(v___f_2586_, 15, v___x_2585_);
lean_closure_set(v___f_2586_, 16, v_x_2560_);
lean_closure_set(v___f_2586_, 17, v_x_2561_);
lean_closure_set(v___f_2586_, 18, v_toBind_2577_);
v___x_2587_ = lean_expr_instantiate_rev(v_type_2573_, v_fvars_2562_);
lean_dec_ref(v_fvars_2562_);
lean_dec_ref(v_type_2573_);
v___x_2588_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2552_, v_inst_2553_, v_inst_2554_, v_pre_2555_, v_post_2556_, v_usedLetOnly_2557_, v_skipConstInApp_2558_, v_skipInstances_2559_, v_x_2560_, v_x_2561_, v___x_2587_, v_a_2564_);
v___x_2589_ = lean_apply_4(v_toBind_2577_, lean_box(0), lean_box(0), v___x_2588_, v___f_2586_);
return v___x_2589_;
}
else
{
lean_object* v_toBind_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___f_2594_; lean_object* v___x_2595_; lean_object* v___f_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; 
lean_dec_ref_known(v___x_2571_, 2);
lean_dec_ref(v___x_2567_);
v_toBind_2590_ = lean_ctor_get(v_inst_2552_, 1);
lean_inc_n(v_toBind_2590_, 2);
v___x_2591_ = lean_box(v_usedLetOnly_2557_);
v___x_2592_ = lean_box(v_skipConstInApp_2558_);
v___x_2593_ = lean_box(v_skipInstances_2559_);
lean_inc(v_a_2564_);
lean_inc(v_x_2561_);
lean_inc(v_post_2556_);
lean_inc(v_pre_2555_);
lean_inc_ref(v_inst_2554_);
lean_inc_n(v_inst_2553_, 2);
lean_inc_ref(v_inst_2552_);
v___f_2594_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_2594_, 0, v_inst_2552_);
lean_closure_set(v___f_2594_, 1, v_inst_2553_);
lean_closure_set(v___f_2594_, 2, v_inst_2554_);
lean_closure_set(v___f_2594_, 3, v_pre_2555_);
lean_closure_set(v___f_2594_, 4, v_post_2556_);
lean_closure_set(v___f_2594_, 5, v___x_2591_);
lean_closure_set(v___f_2594_, 6, v___x_2592_);
lean_closure_set(v___f_2594_, 7, v___x_2593_);
lean_closure_set(v___f_2594_, 8, v_x_2560_);
lean_closure_set(v___f_2594_, 9, v_x_2561_);
lean_closure_set(v___f_2594_, 10, v_a_2564_);
v___x_2595_ = lean_box(v_usedLetOnly_2557_);
lean_inc_ref(v_fvars_2562_);
v___f_2596_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4___boxed), 6, 5);
lean_closure_set(v___f_2596_, 0, v_fvars_2562_);
lean_closure_set(v___f_2596_, 1, v___x_2595_);
lean_closure_set(v___f_2596_, 2, v_inst_2553_);
lean_closure_set(v___f_2596_, 3, v_toBind_2590_);
lean_closure_set(v___f_2596_, 4, v___f_2594_);
v___x_2597_ = lean_expr_instantiate_rev(v_e_2563_, v_fvars_2562_);
lean_dec_ref(v_fvars_2562_);
lean_dec_ref(v_e_2563_);
v___x_2598_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2552_, v_inst_2553_, v_inst_2554_, v_pre_2555_, v_post_2556_, v_usedLetOnly_2557_, v_skipConstInApp_2558_, v_skipInstances_2559_, v_x_2560_, v_x_2561_, v___x_2597_, v_a_2564_);
v___x_2599_ = lean_apply_4(v_toBind_2590_, lean_box(0), lean_box(0), v___x_2598_, v___f_2596_);
return v___x_2599_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8(lean_object* v_expr_2600_, lean_object* v_data_2601_, lean_object* v_inst_2602_, lean_object* v_inst_2603_, lean_object* v_inst_2604_, lean_object* v_pre_2605_, lean_object* v_post_2606_, uint8_t v_usedLetOnly_2607_, uint8_t v_skipConstInApp_2608_, uint8_t v_skipInstances_2609_, lean_object* v_x_2610_, lean_object* v_x_2611_, lean_object* v___y_2612_, lean_object* v___y_2613_, lean_object* v_a_2614_){
_start:
{
size_t v___x_2615_; size_t v___x_2616_; uint8_t v___x_2617_; 
v___x_2615_ = lean_ptr_addr(v_expr_2600_);
v___x_2616_ = lean_ptr_addr(v_a_2614_);
v___x_2617_ = lean_usize_dec_eq(v___x_2615_, v___x_2616_);
if (v___x_2617_ == 0)
{
lean_object* v___x_2618_; lean_object* v___x_2619_; 
lean_dec_ref(v___y_2613_);
v___x_2618_ = l_Lean_Expr_mdata___override(v_data_2601_, v_a_2614_);
v___x_2619_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2602_, v_inst_2603_, v_inst_2604_, v_pre_2605_, v_post_2606_, v_usedLetOnly_2607_, v_skipConstInApp_2608_, v_skipInstances_2609_, v_x_2610_, v_x_2611_, v___x_2618_, v___y_2612_);
return v___x_2619_;
}
else
{
lean_object* v___x_2620_; 
lean_dec_ref(v_a_2614_);
lean_dec(v_data_2601_);
v___x_2620_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2602_, v_inst_2603_, v_inst_2604_, v_pre_2605_, v_post_2606_, v_usedLetOnly_2607_, v_skipConstInApp_2608_, v_skipInstances_2609_, v_x_2610_, v_x_2611_, v___y_2613_, v___y_2612_);
return v___x_2620_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8___boxed(lean_object* v_expr_2621_, lean_object* v_data_2622_, lean_object* v_inst_2623_, lean_object* v_inst_2624_, lean_object* v_inst_2625_, lean_object* v_pre_2626_, lean_object* v_post_2627_, lean_object* v_usedLetOnly_2628_, lean_object* v_skipConstInApp_2629_, lean_object* v_skipInstances_2630_, lean_object* v_x_2631_, lean_object* v_x_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v_a_2635_){
_start:
{
uint8_t v_usedLetOnly_boxed_2636_; uint8_t v_skipConstInApp_boxed_2637_; uint8_t v_skipInstances_boxed_2638_; lean_object* v_res_2639_; 
v_usedLetOnly_boxed_2636_ = lean_unbox(v_usedLetOnly_2628_);
v_skipConstInApp_boxed_2637_ = lean_unbox(v_skipConstInApp_2629_);
v_skipInstances_boxed_2638_ = lean_unbox(v_skipInstances_2630_);
v_res_2639_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8(v_expr_2621_, v_data_2622_, v_inst_2623_, v_inst_2624_, v_inst_2625_, v_pre_2626_, v_post_2627_, v_usedLetOnly_boxed_2636_, v_skipConstInApp_boxed_2637_, v_skipInstances_boxed_2638_, v_x_2631_, v_x_2632_, v___y_2633_, v___y_2634_, v_a_2635_);
lean_dec(v___y_2633_);
lean_dec_ref(v_expr_2621_);
return v_res_2639_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10(lean_object* v_struct_2640_, lean_object* v_typeName_2641_, lean_object* v_idx_2642_, lean_object* v_inst_2643_, lean_object* v_inst_2644_, lean_object* v_inst_2645_, lean_object* v_pre_2646_, lean_object* v_post_2647_, uint8_t v_usedLetOnly_2648_, uint8_t v_skipConstInApp_2649_, uint8_t v_skipInstances_2650_, lean_object* v_x_2651_, lean_object* v_x_2652_, lean_object* v___y_2653_, lean_object* v___y_2654_, lean_object* v_a_2655_){
_start:
{
size_t v___x_2656_; size_t v___x_2657_; uint8_t v___x_2658_; 
v___x_2656_ = lean_ptr_addr(v_struct_2640_);
v___x_2657_ = lean_ptr_addr(v_a_2655_);
v___x_2658_ = lean_usize_dec_eq(v___x_2656_, v___x_2657_);
if (v___x_2658_ == 0)
{
lean_object* v___x_2659_; lean_object* v___x_2660_; 
lean_dec_ref(v___y_2654_);
v___x_2659_ = l_Lean_Expr_proj___override(v_typeName_2641_, v_idx_2642_, v_a_2655_);
v___x_2660_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2643_, v_inst_2644_, v_inst_2645_, v_pre_2646_, v_post_2647_, v_usedLetOnly_2648_, v_skipConstInApp_2649_, v_skipInstances_2650_, v_x_2651_, v_x_2652_, v___x_2659_, v___y_2653_);
return v___x_2660_;
}
else
{
lean_object* v___x_2661_; 
lean_dec_ref(v_a_2655_);
lean_dec(v_idx_2642_);
lean_dec(v_typeName_2641_);
v___x_2661_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2643_, v_inst_2644_, v_inst_2645_, v_pre_2646_, v_post_2647_, v_usedLetOnly_2648_, v_skipConstInApp_2649_, v_skipInstances_2650_, v_x_2651_, v_x_2652_, v___y_2654_, v___y_2653_);
return v___x_2661_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10___boxed(lean_object* v_struct_2662_, lean_object* v_typeName_2663_, lean_object* v_idx_2664_, lean_object* v_inst_2665_, lean_object* v_inst_2666_, lean_object* v_inst_2667_, lean_object* v_pre_2668_, lean_object* v_post_2669_, lean_object* v_usedLetOnly_2670_, lean_object* v_skipConstInApp_2671_, lean_object* v_skipInstances_2672_, lean_object* v_x_2673_, lean_object* v_x_2674_, lean_object* v___y_2675_, lean_object* v___y_2676_, lean_object* v_a_2677_){
_start:
{
uint8_t v_usedLetOnly_boxed_2678_; uint8_t v_skipConstInApp_boxed_2679_; uint8_t v_skipInstances_boxed_2680_; lean_object* v_res_2681_; 
v_usedLetOnly_boxed_2678_ = lean_unbox(v_usedLetOnly_2670_);
v_skipConstInApp_boxed_2679_ = lean_unbox(v_skipConstInApp_2671_);
v_skipInstances_boxed_2680_ = lean_unbox(v_skipInstances_2672_);
v_res_2681_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10(v_struct_2662_, v_typeName_2663_, v_idx_2664_, v_inst_2665_, v_inst_2666_, v_inst_2667_, v_pre_2668_, v_post_2669_, v_usedLetOnly_boxed_2678_, v_skipConstInApp_boxed_2679_, v_skipInstances_boxed_2680_, v_x_2673_, v_x_2674_, v___y_2675_, v___y_2676_, v_a_2677_);
lean_dec(v___y_2675_);
lean_dec_ref(v_struct_2662_);
return v_res_2681_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11(lean_object* v_toApplicative_2682_, lean_object* v_inst_2683_, lean_object* v_inst_2684_, lean_object* v_inst_2685_, lean_object* v_pre_2686_, lean_object* v_post_2687_, uint8_t v_usedLetOnly_2688_, uint8_t v_skipConstInApp_2689_, uint8_t v_skipInstances_2690_, lean_object* v_x_2691_, lean_object* v_x_2692_, lean_object* v___y_2693_, lean_object* v___f_2694_, lean_object* v_toBind_2695_, lean_object* v_e_2696_, lean_object* v_a_2697_){
_start:
{
lean_object* v___y_2699_; 
switch(lean_obj_tag(v_a_2697_))
{
case 0:
{
lean_object* v_e_2731_; lean_object* v_toPure_2732_; lean_object* v___x_2733_; 
lean_dec_ref(v_e_2696_);
lean_dec(v_toBind_2695_);
lean_dec(v___f_2694_);
lean_dec(v_x_2692_);
lean_dec(v_post_2687_);
lean_dec(v_pre_2686_);
lean_dec_ref(v_inst_2685_);
lean_dec(v_inst_2684_);
lean_dec_ref(v_inst_2683_);
v_e_2731_ = lean_ctor_get(v_a_2697_, 0);
lean_inc_ref(v_e_2731_);
lean_dec_ref_known(v_a_2697_, 1);
v_toPure_2732_ = lean_ctor_get(v_toApplicative_2682_, 1);
lean_inc(v_toPure_2732_);
lean_dec_ref(v_toApplicative_2682_);
v___x_2733_ = lean_apply_2(v_toPure_2732_, lean_box(0), v_e_2731_);
return v___x_2733_;
}
case 1:
{
lean_object* v_e_2734_; lean_object* v___x_2735_; 
lean_dec_ref(v_e_2696_);
lean_dec(v_toBind_2695_);
lean_dec(v___f_2694_);
lean_dec_ref(v_toApplicative_2682_);
v_e_2734_ = lean_ctor_get(v_a_2697_, 0);
lean_inc_ref(v_e_2734_);
lean_dec_ref_known(v_a_2697_, 1);
v___x_2735_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2683_, v_inst_2684_, v_inst_2685_, v_pre_2686_, v_post_2687_, v_usedLetOnly_2688_, v_skipConstInApp_2689_, v_skipInstances_2690_, v_x_2691_, v_x_2692_, v_e_2734_, v___y_2693_);
return v___x_2735_;
}
default: 
{
lean_object* v_e_x3f_2736_; 
lean_dec_ref(v_toApplicative_2682_);
v_e_x3f_2736_ = lean_ctor_get(v_a_2697_, 0);
lean_inc(v_e_x3f_2736_);
lean_dec_ref_known(v_a_2697_, 1);
if (lean_obj_tag(v_e_x3f_2736_) == 0)
{
v___y_2699_ = v_e_2696_;
goto v___jp_2698_;
}
else
{
lean_object* v_val_2737_; 
lean_dec_ref(v_e_2696_);
v_val_2737_ = lean_ctor_get(v_e_x3f_2736_, 0);
lean_inc(v_val_2737_);
lean_dec_ref_known(v_e_x3f_2736_, 1);
v___y_2699_ = v_val_2737_;
goto v___jp_2698_;
}
}
}
v___jp_2698_:
{
switch(lean_obj_tag(v___y_2699_))
{
case 7:
{
lean_object* v___x_2700_; lean_object* v___x_2701_; 
lean_dec(v_toBind_2695_);
lean_dec(v___f_2694_);
v___x_2700_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_2701_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2683_, v_inst_2684_, v_inst_2685_, v_pre_2686_, v_post_2687_, v_usedLetOnly_2688_, v_skipConstInApp_2689_, v_skipInstances_2690_, v_x_2691_, v_x_2692_, v___x_2700_, v___y_2699_, v___y_2693_);
return v___x_2701_;
}
case 6:
{
lean_object* v___x_2702_; lean_object* v___x_2703_; 
lean_dec(v_toBind_2695_);
lean_dec(v___f_2694_);
v___x_2702_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_2703_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2683_, v_inst_2684_, v_inst_2685_, v_pre_2686_, v_post_2687_, v_usedLetOnly_2688_, v_skipConstInApp_2689_, v_skipInstances_2690_, v_x_2691_, v_x_2692_, v___x_2702_, v___y_2699_, v___y_2693_);
return v___x_2703_;
}
case 8:
{
lean_object* v___x_2704_; lean_object* v___x_2705_; 
lean_dec(v_toBind_2695_);
lean_dec(v___f_2694_);
v___x_2704_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_2705_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2683_, v_inst_2684_, v_inst_2685_, v_pre_2686_, v_post_2687_, v_usedLetOnly_2688_, v_skipConstInApp_2689_, v_skipInstances_2690_, v_x_2691_, v_x_2692_, v___x_2704_, v___y_2699_, v___y_2693_);
return v___x_2705_;
}
case 5:
{
lean_object* v_dummy_2706_; lean_object* v_nargs_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_3276__overap_2711_; lean_object* v___x_2712_; 
lean_dec(v_toBind_2695_);
lean_dec(v_x_2692_);
lean_dec(v_post_2687_);
lean_dec(v_pre_2686_);
lean_dec_ref(v_inst_2685_);
lean_dec(v_inst_2684_);
lean_dec_ref(v_inst_2683_);
v_dummy_2706_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_2707_ = l_Lean_Expr_getAppNumArgs(v___y_2699_);
lean_inc(v_nargs_2707_);
v___x_2708_ = lean_mk_array(v_nargs_2707_, v_dummy_2706_);
v___x_2709_ = lean_unsigned_to_nat(1u);
v___x_2710_ = lean_nat_sub(v_nargs_2707_, v___x_2709_);
lean_dec(v_nargs_2707_);
v___x_3276__overap_2711_ = l_Lean_Expr_withAppAux___redArg(v___f_2694_, v___y_2699_, v___x_2708_, v___x_2710_);
lean_inc(v___y_2693_);
v___x_2712_ = lean_apply_1(v___x_3276__overap_2711_, v___y_2693_);
return v___x_2712_;
}
case 10:
{
lean_object* v_data_2713_; lean_object* v_expr_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___f_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; 
lean_dec(v___f_2694_);
v_data_2713_ = lean_ctor_get(v___y_2699_, 0);
lean_inc(v_data_2713_);
v_expr_2714_ = lean_ctor_get(v___y_2699_, 1);
lean_inc_ref_n(v_expr_2714_, 2);
v___x_2715_ = lean_box(v_usedLetOnly_2688_);
v___x_2716_ = lean_box(v_skipConstInApp_2689_);
v___x_2717_ = lean_box(v_skipInstances_2690_);
lean_inc(v___y_2693_);
lean_inc(v_x_2692_);
lean_inc(v_post_2687_);
lean_inc(v_pre_2686_);
lean_inc_ref(v_inst_2685_);
lean_inc(v_inst_2684_);
lean_inc_ref(v_inst_2683_);
v___f_2718_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8___boxed), 15, 14);
lean_closure_set(v___f_2718_, 0, v_expr_2714_);
lean_closure_set(v___f_2718_, 1, v_data_2713_);
lean_closure_set(v___f_2718_, 2, v_inst_2683_);
lean_closure_set(v___f_2718_, 3, v_inst_2684_);
lean_closure_set(v___f_2718_, 4, v_inst_2685_);
lean_closure_set(v___f_2718_, 5, v_pre_2686_);
lean_closure_set(v___f_2718_, 6, v_post_2687_);
lean_closure_set(v___f_2718_, 7, v___x_2715_);
lean_closure_set(v___f_2718_, 8, v___x_2716_);
lean_closure_set(v___f_2718_, 9, v___x_2717_);
lean_closure_set(v___f_2718_, 10, v_x_2691_);
lean_closure_set(v___f_2718_, 11, v_x_2692_);
lean_closure_set(v___f_2718_, 12, v___y_2693_);
lean_closure_set(v___f_2718_, 13, v___y_2699_);
v___x_2719_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2683_, v_inst_2684_, v_inst_2685_, v_pre_2686_, v_post_2687_, v_usedLetOnly_2688_, v_skipConstInApp_2689_, v_skipInstances_2690_, v_x_2691_, v_x_2692_, v_expr_2714_, v___y_2693_);
v___x_2720_ = lean_apply_4(v_toBind_2695_, lean_box(0), lean_box(0), v___x_2719_, v___f_2718_);
return v___x_2720_;
}
case 11:
{
lean_object* v_typeName_2721_; lean_object* v_idx_2722_; lean_object* v_struct_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___f_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; 
lean_dec(v___f_2694_);
v_typeName_2721_ = lean_ctor_get(v___y_2699_, 0);
lean_inc(v_typeName_2721_);
v_idx_2722_ = lean_ctor_get(v___y_2699_, 1);
lean_inc(v_idx_2722_);
v_struct_2723_ = lean_ctor_get(v___y_2699_, 2);
lean_inc_ref_n(v_struct_2723_, 2);
v___x_2724_ = lean_box(v_usedLetOnly_2688_);
v___x_2725_ = lean_box(v_skipConstInApp_2689_);
v___x_2726_ = lean_box(v_skipInstances_2690_);
lean_inc(v___y_2693_);
lean_inc(v_x_2692_);
lean_inc(v_post_2687_);
lean_inc(v_pre_2686_);
lean_inc_ref(v_inst_2685_);
lean_inc(v_inst_2684_);
lean_inc_ref(v_inst_2683_);
v___f_2727_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10___boxed), 16, 15);
lean_closure_set(v___f_2727_, 0, v_struct_2723_);
lean_closure_set(v___f_2727_, 1, v_typeName_2721_);
lean_closure_set(v___f_2727_, 2, v_idx_2722_);
lean_closure_set(v___f_2727_, 3, v_inst_2683_);
lean_closure_set(v___f_2727_, 4, v_inst_2684_);
lean_closure_set(v___f_2727_, 5, v_inst_2685_);
lean_closure_set(v___f_2727_, 6, v_pre_2686_);
lean_closure_set(v___f_2727_, 7, v_post_2687_);
lean_closure_set(v___f_2727_, 8, v___x_2724_);
lean_closure_set(v___f_2727_, 9, v___x_2725_);
lean_closure_set(v___f_2727_, 10, v___x_2726_);
lean_closure_set(v___f_2727_, 11, v_x_2691_);
lean_closure_set(v___f_2727_, 12, v_x_2692_);
lean_closure_set(v___f_2727_, 13, v___y_2693_);
lean_closure_set(v___f_2727_, 14, v___y_2699_);
v___x_2728_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2683_, v_inst_2684_, v_inst_2685_, v_pre_2686_, v_post_2687_, v_usedLetOnly_2688_, v_skipConstInApp_2689_, v_skipInstances_2690_, v_x_2691_, v_x_2692_, v_struct_2723_, v___y_2693_);
v___x_2729_ = lean_apply_4(v_toBind_2695_, lean_box(0), lean_box(0), v___x_2728_, v___f_2727_);
return v___x_2729_;
}
default: 
{
lean_object* v___x_2730_; 
lean_dec(v_toBind_2695_);
lean_dec(v___f_2694_);
v___x_2730_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2683_, v_inst_2684_, v_inst_2685_, v_pre_2686_, v_post_2687_, v_usedLetOnly_2688_, v_skipConstInApp_2689_, v_skipInstances_2690_, v_x_2691_, v_x_2692_, v___y_2699_, v___y_2693_);
return v___x_2730_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___boxed(lean_object* v_toApplicative_2738_, lean_object* v_inst_2739_, lean_object* v_inst_2740_, lean_object* v_inst_2741_, lean_object* v_pre_2742_, lean_object* v_post_2743_, lean_object* v_usedLetOnly_2744_, lean_object* v_skipConstInApp_2745_, lean_object* v_skipInstances_2746_, lean_object* v_x_2747_, lean_object* v_x_2748_, lean_object* v___y_2749_, lean_object* v___f_2750_, lean_object* v_toBind_2751_, lean_object* v_e_2752_, lean_object* v_a_2753_){
_start:
{
uint8_t v_usedLetOnly_boxed_2754_; uint8_t v_skipConstInApp_boxed_2755_; uint8_t v_skipInstances_boxed_2756_; lean_object* v_res_2757_; 
v_usedLetOnly_boxed_2754_ = lean_unbox(v_usedLetOnly_2744_);
v_skipConstInApp_boxed_2755_ = lean_unbox(v_skipConstInApp_2745_);
v_skipInstances_boxed_2756_ = lean_unbox(v_skipInstances_2746_);
v_res_2757_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11(v_toApplicative_2738_, v_inst_2739_, v_inst_2740_, v_inst_2741_, v_pre_2742_, v_post_2743_, v_usedLetOnly_boxed_2754_, v_skipConstInApp_boxed_2755_, v_skipInstances_boxed_2756_, v_x_2747_, v_x_2748_, v___y_2749_, v___f_2750_, v_toBind_2751_, v_e_2752_, v_a_2753_);
lean_dec(v___y_2749_);
return v_res_2757_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12(lean_object* v_toApplicative_2758_, lean_object* v_inst_2759_, lean_object* v_inst_2760_, lean_object* v_inst_2761_, lean_object* v_pre_2762_, lean_object* v_post_2763_, uint8_t v_usedLetOnly_2764_, uint8_t v_skipConstInApp_2765_, uint8_t v_skipInstances_2766_, lean_object* v_x_2767_, lean_object* v_x_2768_, lean_object* v___f_2769_, lean_object* v_toBind_2770_, lean_object* v_e_2771_, lean_object* v_____r_2772_, lean_object* v___y_2773_){
_start:
{
lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___f_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; 
v___x_2774_ = lean_box(v_usedLetOnly_2764_);
v___x_2775_ = lean_box(v_skipConstInApp_2765_);
v___x_2776_ = lean_box(v_skipInstances_2766_);
lean_inc_ref(v_e_2771_);
lean_inc(v_toBind_2770_);
lean_inc(v___y_2773_);
lean_inc(v_pre_2762_);
v___f_2777_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___boxed), 16, 15);
lean_closure_set(v___f_2777_, 0, v_toApplicative_2758_);
lean_closure_set(v___f_2777_, 1, v_inst_2759_);
lean_closure_set(v___f_2777_, 2, v_inst_2760_);
lean_closure_set(v___f_2777_, 3, v_inst_2761_);
lean_closure_set(v___f_2777_, 4, v_pre_2762_);
lean_closure_set(v___f_2777_, 5, v_post_2763_);
lean_closure_set(v___f_2777_, 6, v___x_2774_);
lean_closure_set(v___f_2777_, 7, v___x_2775_);
lean_closure_set(v___f_2777_, 8, v___x_2776_);
lean_closure_set(v___f_2777_, 9, v_x_2767_);
lean_closure_set(v___f_2777_, 10, v_x_2768_);
lean_closure_set(v___f_2777_, 11, v___y_2773_);
lean_closure_set(v___f_2777_, 12, v___f_2769_);
lean_closure_set(v___f_2777_, 13, v_toBind_2770_);
lean_closure_set(v___f_2777_, 14, v_e_2771_);
v___x_2778_ = lean_apply_1(v_pre_2762_, v_e_2771_);
v___x_2779_ = lean_apply_4(v_toBind_2770_, lean_box(0), lean_box(0), v___x_2778_, v___f_2777_);
return v___x_2779_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12___boxed(lean_object* v_toApplicative_2780_, lean_object* v_inst_2781_, lean_object* v_inst_2782_, lean_object* v_inst_2783_, lean_object* v_pre_2784_, lean_object* v_post_2785_, lean_object* v_usedLetOnly_2786_, lean_object* v_skipConstInApp_2787_, lean_object* v_skipInstances_2788_, lean_object* v_x_2789_, lean_object* v_x_2790_, lean_object* v___f_2791_, lean_object* v_toBind_2792_, lean_object* v_e_2793_, lean_object* v_____r_2794_, lean_object* v___y_2795_){
_start:
{
uint8_t v_usedLetOnly_boxed_2796_; uint8_t v_skipConstInApp_boxed_2797_; uint8_t v_skipInstances_boxed_2798_; lean_object* v_res_2799_; 
v_usedLetOnly_boxed_2796_ = lean_unbox(v_usedLetOnly_2786_);
v_skipConstInApp_boxed_2797_ = lean_unbox(v_skipConstInApp_2787_);
v_skipInstances_boxed_2798_ = lean_unbox(v_skipInstances_2788_);
v_res_2799_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12(v_toApplicative_2780_, v_inst_2781_, v_inst_2782_, v_inst_2783_, v_pre_2784_, v_post_2785_, v_usedLetOnly_boxed_2796_, v_skipConstInApp_boxed_2797_, v_skipInstances_boxed_2798_, v_x_2789_, v_x_2790_, v___f_2791_, v_toBind_2792_, v_e_2793_, v_____r_2794_, v___y_2795_);
lean_dec(v___y_2795_);
return v_res_2799_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(lean_object* v_inst_2800_, lean_object* v_inst_2801_, lean_object* v_inst_2802_, lean_object* v_pre_2803_, lean_object* v_post_2804_, uint8_t v_usedLetOnly_2805_, uint8_t v_skipConstInApp_2806_, uint8_t v_skipInstances_2807_, lean_object* v_x_2808_, lean_object* v_x_2809_, lean_object* v_e_2810_, lean_object* v_a_2811_){
_start:
{
lean_object* v___x_2812_; lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___f_2816_; lean_object* v___f_2817_; lean_object* v___x_2818_; lean_object* v_toApplicative_2819_; lean_object* v_toBind_2820_; lean_object* v___f_2821_; lean_object* v___f_2822_; lean_object* v___f_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___f_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___f_2831_; lean_object* v___f_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; 
v___x_2812_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_2813_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref_n(v_inst_2800_, 3);
v___x_2814_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_2808_, v___x_2812_, v___x_2813_, v_inst_2800_);
v___x_2815_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_2808_, v___x_2812_, v___x_2813_);
lean_inc_ref_n(v_inst_2802_, 3);
lean_inc_ref(v___x_2815_);
v___f_2816_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2816_, 0, v___x_2815_);
lean_closure_set(v___f_2816_, 1, v_inst_2802_);
v___f_2817_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2817_, 0, v___x_2815_);
lean_closure_set(v___f_2817_, 1, v_inst_2802_);
v___x_2818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2818_, 0, v___f_2816_);
lean_ctor_set(v___x_2818_, 1, v___f_2817_);
v_toApplicative_2819_ = lean_ctor_get(v_inst_2800_, 0);
lean_inc_ref_n(v_toApplicative_2819_, 6);
v_toBind_2820_ = lean_ctor_get(v_inst_2800_, 1);
lean_inc_n(v_toBind_2820_, 6);
v___f_2821_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2821_, 0, v_toApplicative_2819_);
lean_inc_n(v_x_2809_, 3);
lean_inc_n(v_a_2811_, 3);
lean_inc_ref_n(v_e_2810_, 2);
v___f_2822_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_2822_, 0, v_toApplicative_2819_);
lean_closure_set(v___f_2822_, 1, v___x_2812_);
lean_closure_set(v___f_2822_, 2, v___x_2813_);
lean_closure_set(v___f_2822_, 3, v_e_2810_);
lean_closure_set(v___f_2822_, 4, v_a_2811_);
lean_closure_set(v___f_2822_, 5, v_x_2809_);
lean_closure_set(v___f_2822_, 6, v_toBind_2820_);
v___f_2823_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed), 5, 4);
lean_closure_set(v___f_2823_, 0, v_toApplicative_2819_);
lean_closure_set(v___f_2823_, 1, v___x_2812_);
lean_closure_set(v___f_2823_, 2, v___x_2813_);
lean_closure_set(v___f_2823_, 3, v_e_2810_);
v___x_2824_ = lean_box(v_skipInstances_2807_);
v___x_2825_ = lean_box(v_usedLetOnly_2805_);
v___x_2826_ = lean_box(v_skipConstInApp_2806_);
lean_inc_ref(v___x_2814_);
lean_inc(v_post_2804_);
lean_inc(v_pre_2803_);
lean_inc_n(v_inst_2801_, 2);
v___f_2827_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9___boxed), 17, 14);
lean_closure_set(v___f_2827_, 0, v___x_2824_);
lean_closure_set(v___f_2827_, 1, v_inst_2800_);
lean_closure_set(v___f_2827_, 2, v_inst_2801_);
lean_closure_set(v___f_2827_, 3, v_inst_2802_);
lean_closure_set(v___f_2827_, 4, v_pre_2803_);
lean_closure_set(v___f_2827_, 5, v_post_2804_);
lean_closure_set(v___f_2827_, 6, v___x_2825_);
lean_closure_set(v___f_2827_, 7, v___x_2826_);
lean_closure_set(v___f_2827_, 8, v_x_2808_);
lean_closure_set(v___f_2827_, 9, v_x_2809_);
lean_closure_set(v___f_2827_, 10, v___x_2814_);
lean_closure_set(v___f_2827_, 11, v_toBind_2820_);
lean_closure_set(v___f_2827_, 12, v_toApplicative_2819_);
lean_closure_set(v___f_2827_, 13, v___f_2821_);
v___x_2828_ = lean_box(v_usedLetOnly_2805_);
v___x_2829_ = lean_box(v_skipConstInApp_2806_);
v___x_2830_ = lean_box(v_skipInstances_2807_);
v___f_2831_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12___boxed), 16, 14);
lean_closure_set(v___f_2831_, 0, v_toApplicative_2819_);
lean_closure_set(v___f_2831_, 1, v_inst_2800_);
lean_closure_set(v___f_2831_, 2, v_inst_2801_);
lean_closure_set(v___f_2831_, 3, v_inst_2802_);
lean_closure_set(v___f_2831_, 4, v_pre_2803_);
lean_closure_set(v___f_2831_, 5, v_post_2804_);
lean_closure_set(v___f_2831_, 6, v___x_2828_);
lean_closure_set(v___f_2831_, 7, v___x_2829_);
lean_closure_set(v___f_2831_, 8, v___x_2830_);
lean_closure_set(v___f_2831_, 9, v_x_2808_);
lean_closure_set(v___f_2831_, 10, v_x_2809_);
lean_closure_set(v___f_2831_, 11, v___f_2827_);
lean_closure_set(v___f_2831_, 12, v_toBind_2820_);
lean_closure_set(v___f_2831_, 13, v_e_2810_);
v___f_2832_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___boxed), 13, 12);
lean_closure_set(v___f_2832_, 0, v_inst_2801_);
lean_closure_set(v___f_2832_, 1, v_x_2808_);
lean_closure_set(v___f_2832_, 2, v___x_2812_);
lean_closure_set(v___f_2832_, 3, v___x_2813_);
lean_closure_set(v___f_2832_, 4, v_inst_2800_);
lean_closure_set(v___f_2832_, 5, v___f_2831_);
lean_closure_set(v___f_2832_, 6, v___x_2818_);
lean_closure_set(v___f_2832_, 7, v___x_2814_);
lean_closure_set(v___f_2832_, 8, v_a_2811_);
lean_closure_set(v___f_2832_, 9, v_toBind_2820_);
lean_closure_set(v___f_2832_, 10, v___f_2822_);
lean_closure_set(v___f_2832_, 11, v_toApplicative_2819_);
v___x_2833_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_2833_, 0, lean_box(0));
lean_closure_set(v___x_2833_, 1, lean_box(0));
lean_closure_set(v___x_2833_, 2, v_a_2811_);
v___x_2834_ = lean_apply_2(v_x_2809_, lean_box(0), v___x_2833_);
v___x_2835_ = lean_apply_4(v_toBind_2820_, lean_box(0), lean_box(0), v___x_2834_, v___f_2823_);
v___x_2836_ = lean_apply_4(v_toBind_2820_, lean_box(0), lean_box(0), v___x_2835_, v___f_2832_);
return v___x_2836_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0(lean_object* v_toApplicative_2837_, lean_object* v_inst_2838_, lean_object* v_inst_2839_, lean_object* v_inst_2840_, lean_object* v_pre_2841_, lean_object* v_post_2842_, uint8_t v_usedLetOnly_2843_, uint8_t v_skipConstInApp_2844_, uint8_t v_skipInstances_2845_, lean_object* v_x_2846_, lean_object* v_x_2847_, lean_object* v_a_2848_, lean_object* v_e_2849_, lean_object* v_a_2850_){
_start:
{
lean_object* v___y_2852_; 
switch(lean_obj_tag(v_a_2850_))
{
case 0:
{
lean_object* v_e_2855_; lean_object* v_toPure_2856_; lean_object* v___x_2857_; 
lean_dec_ref(v_e_2849_);
lean_dec(v_x_2847_);
lean_dec(v_post_2842_);
lean_dec(v_pre_2841_);
lean_dec_ref(v_inst_2840_);
lean_dec(v_inst_2839_);
lean_dec_ref(v_inst_2838_);
v_e_2855_ = lean_ctor_get(v_a_2850_, 0);
lean_inc_ref(v_e_2855_);
lean_dec_ref_known(v_a_2850_, 1);
v_toPure_2856_ = lean_ctor_get(v_toApplicative_2837_, 1);
lean_inc(v_toPure_2856_);
lean_dec_ref(v_toApplicative_2837_);
v___x_2857_ = lean_apply_2(v_toPure_2856_, lean_box(0), v_e_2855_);
return v___x_2857_;
}
case 1:
{
lean_object* v_e_2858_; lean_object* v___x_2859_; 
lean_dec_ref(v_e_2849_);
lean_dec_ref(v_toApplicative_2837_);
v_e_2858_ = lean_ctor_get(v_a_2850_, 0);
lean_inc_ref(v_e_2858_);
lean_dec_ref_known(v_a_2850_, 1);
v___x_2859_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2838_, v_inst_2839_, v_inst_2840_, v_pre_2841_, v_post_2842_, v_usedLetOnly_2843_, v_skipConstInApp_2844_, v_skipInstances_2845_, v_x_2846_, v_x_2847_, v_e_2858_, v_a_2848_);
return v___x_2859_;
}
default: 
{
lean_object* v_e_x3f_2860_; 
lean_dec(v_x_2847_);
lean_dec(v_post_2842_);
lean_dec(v_pre_2841_);
lean_dec_ref(v_inst_2840_);
lean_dec(v_inst_2839_);
lean_dec_ref(v_inst_2838_);
v_e_x3f_2860_ = lean_ctor_get(v_a_2850_, 0);
lean_inc(v_e_x3f_2860_);
lean_dec_ref_known(v_a_2850_, 1);
if (lean_obj_tag(v_e_x3f_2860_) == 0)
{
v___y_2852_ = v_e_2849_;
goto v___jp_2851_;
}
else
{
lean_object* v_val_2861_; 
lean_dec_ref(v_e_2849_);
v_val_2861_ = lean_ctor_get(v_e_x3f_2860_, 0);
lean_inc(v_val_2861_);
lean_dec_ref_known(v_e_x3f_2860_, 1);
v___y_2852_ = v_val_2861_;
goto v___jp_2851_;
}
}
}
v___jp_2851_:
{
lean_object* v_toPure_2853_; lean_object* v___x_2854_; 
v_toPure_2853_ = lean_ctor_get(v_toApplicative_2837_, 1);
lean_inc(v_toPure_2853_);
lean_dec_ref(v_toApplicative_2837_);
v___x_2854_ = lean_apply_2(v_toPure_2853_, lean_box(0), v___y_2852_);
return v___x_2854_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0___boxed(lean_object* v_toApplicative_2862_, lean_object* v_inst_2863_, lean_object* v_inst_2864_, lean_object* v_inst_2865_, lean_object* v_pre_2866_, lean_object* v_post_2867_, lean_object* v_usedLetOnly_2868_, lean_object* v_skipConstInApp_2869_, lean_object* v_skipInstances_2870_, lean_object* v_x_2871_, lean_object* v_x_2872_, lean_object* v_a_2873_, lean_object* v_e_2874_, lean_object* v_a_2875_){
_start:
{
uint8_t v_usedLetOnly_boxed_2876_; uint8_t v_skipConstInApp_boxed_2877_; uint8_t v_skipInstances_boxed_2878_; lean_object* v_res_2879_; 
v_usedLetOnly_boxed_2876_ = lean_unbox(v_usedLetOnly_2868_);
v_skipConstInApp_boxed_2877_ = lean_unbox(v_skipConstInApp_2869_);
v_skipInstances_boxed_2878_ = lean_unbox(v_skipInstances_2870_);
v_res_2879_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0(v_toApplicative_2862_, v_inst_2863_, v_inst_2864_, v_inst_2865_, v_pre_2866_, v_post_2867_, v_usedLetOnly_boxed_2876_, v_skipConstInApp_boxed_2877_, v_skipInstances_boxed_2878_, v_x_2871_, v_x_2872_, v_a_2873_, v_e_2874_, v_a_2875_);
lean_dec(v_a_2873_);
return v_res_2879_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(lean_object* v_inst_2880_, lean_object* v_inst_2881_, lean_object* v_inst_2882_, lean_object* v_pre_2883_, lean_object* v_post_2884_, uint8_t v_usedLetOnly_2885_, uint8_t v_skipConstInApp_2886_, uint8_t v_skipInstances_2887_, lean_object* v_x_2888_, lean_object* v_x_2889_, lean_object* v_e_2890_, lean_object* v_a_2891_){
_start:
{
lean_object* v_toApplicative_2892_; lean_object* v_toBind_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___f_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; 
v_toApplicative_2892_ = lean_ctor_get(v_inst_2880_, 0);
lean_inc_ref(v_toApplicative_2892_);
v_toBind_2893_ = lean_ctor_get(v_inst_2880_, 1);
lean_inc(v_toBind_2893_);
v___x_2894_ = lean_box(v_usedLetOnly_2885_);
v___x_2895_ = lean_box(v_skipConstInApp_2886_);
v___x_2896_ = lean_box(v_skipInstances_2887_);
lean_inc_ref(v_e_2890_);
lean_inc(v_a_2891_);
lean_inc(v_post_2884_);
v___f_2897_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0___boxed), 14, 13);
lean_closure_set(v___f_2897_, 0, v_toApplicative_2892_);
lean_closure_set(v___f_2897_, 1, v_inst_2880_);
lean_closure_set(v___f_2897_, 2, v_inst_2881_);
lean_closure_set(v___f_2897_, 3, v_inst_2882_);
lean_closure_set(v___f_2897_, 4, v_pre_2883_);
lean_closure_set(v___f_2897_, 5, v_post_2884_);
lean_closure_set(v___f_2897_, 6, v___x_2894_);
lean_closure_set(v___f_2897_, 7, v___x_2895_);
lean_closure_set(v___f_2897_, 8, v___x_2896_);
lean_closure_set(v___f_2897_, 9, v_x_2888_);
lean_closure_set(v___f_2897_, 10, v_x_2889_);
lean_closure_set(v___f_2897_, 11, v_a_2891_);
lean_closure_set(v___f_2897_, 12, v_e_2890_);
v___x_2898_ = lean_apply_1(v_post_2884_, v_e_2890_);
v___x_2899_ = lean_apply_4(v_toBind_2893_, lean_box(0), lean_box(0), v___x_2898_, v___f_2897_);
return v___x_2899_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3(lean_object* v_inst_2900_, lean_object* v_inst_2901_, lean_object* v_inst_2902_, lean_object* v_pre_2903_, lean_object* v_post_2904_, uint8_t v_usedLetOnly_2905_, uint8_t v_skipConstInApp_2906_, uint8_t v_skipInstances_2907_, lean_object* v_x_2908_, lean_object* v_x_2909_, lean_object* v_a_2910_, lean_object* v_a_2911_){
_start:
{
lean_object* v___x_2912_; 
v___x_2912_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2900_, v_inst_2901_, v_inst_2902_, v_pre_2903_, v_post_2904_, v_usedLetOnly_2905_, v_skipConstInApp_2906_, v_skipInstances_2907_, v_x_2908_, v_x_2909_, v_a_2911_, v_a_2910_);
return v___x_2912_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___boxed(lean_object* v_inst_2913_, lean_object* v_inst_2914_, lean_object* v_inst_2915_, lean_object* v_pre_2916_, lean_object* v_post_2917_, lean_object* v_usedLetOnly_2918_, lean_object* v_skipConstInApp_2919_, lean_object* v_skipInstances_2920_, lean_object* v_x_2921_, lean_object* v_x_2922_, lean_object* v_e_2923_, lean_object* v_a_2924_){
_start:
{
uint8_t v_usedLetOnly_boxed_2925_; uint8_t v_skipConstInApp_boxed_2926_; uint8_t v_skipInstances_boxed_2927_; lean_object* v_res_2928_; 
v_usedLetOnly_boxed_2925_ = lean_unbox(v_usedLetOnly_2918_);
v_skipConstInApp_boxed_2926_ = lean_unbox(v_skipConstInApp_2919_);
v_skipInstances_boxed_2927_ = lean_unbox(v_skipInstances_2920_);
v_res_2928_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2913_, v_inst_2914_, v_inst_2915_, v_pre_2916_, v_post_2917_, v_usedLetOnly_boxed_2925_, v_skipConstInApp_boxed_2926_, v_skipInstances_boxed_2927_, v_x_2921_, v_x_2922_, v_e_2923_, v_a_2924_);
lean_dec(v_a_2924_);
return v_res_2928_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___boxed(lean_object* v_inst_2929_, lean_object* v_inst_2930_, lean_object* v_inst_2931_, lean_object* v_pre_2932_, lean_object* v_post_2933_, lean_object* v_usedLetOnly_2934_, lean_object* v_skipConstInApp_2935_, lean_object* v_skipInstances_2936_, lean_object* v_x_2937_, lean_object* v_x_2938_, lean_object* v_fvars_2939_, lean_object* v_e_2940_, lean_object* v_a_2941_){
_start:
{
uint8_t v_usedLetOnly_boxed_2942_; uint8_t v_skipConstInApp_boxed_2943_; uint8_t v_skipInstances_boxed_2944_; lean_object* v_res_2945_; 
v_usedLetOnly_boxed_2942_ = lean_unbox(v_usedLetOnly_2934_);
v_skipConstInApp_boxed_2943_ = lean_unbox(v_skipConstInApp_2935_);
v_skipInstances_boxed_2944_ = lean_unbox(v_skipInstances_2936_);
v_res_2945_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2929_, v_inst_2930_, v_inst_2931_, v_pre_2932_, v_post_2933_, v_usedLetOnly_boxed_2942_, v_skipConstInApp_boxed_2943_, v_skipInstances_boxed_2944_, v_x_2937_, v_x_2938_, v_fvars_2939_, v_e_2940_, v_a_2941_);
lean_dec(v_a_2941_);
return v_res_2945_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___boxed(lean_object* v_inst_2946_, lean_object* v_inst_2947_, lean_object* v_inst_2948_, lean_object* v_pre_2949_, lean_object* v_post_2950_, lean_object* v_usedLetOnly_2951_, lean_object* v_skipConstInApp_2952_, lean_object* v_skipInstances_2953_, lean_object* v_x_2954_, lean_object* v_x_2955_, lean_object* v_fvars_2956_, lean_object* v_e_2957_, lean_object* v_a_2958_){
_start:
{
uint8_t v_usedLetOnly_boxed_2959_; uint8_t v_skipConstInApp_boxed_2960_; uint8_t v_skipInstances_boxed_2961_; lean_object* v_res_2962_; 
v_usedLetOnly_boxed_2959_ = lean_unbox(v_usedLetOnly_2951_);
v_skipConstInApp_boxed_2960_ = lean_unbox(v_skipConstInApp_2952_);
v_skipInstances_boxed_2961_ = lean_unbox(v_skipInstances_2953_);
v_res_2962_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2946_, v_inst_2947_, v_inst_2948_, v_pre_2949_, v_post_2950_, v_usedLetOnly_boxed_2959_, v_skipConstInApp_boxed_2960_, v_skipInstances_boxed_2961_, v_x_2954_, v_x_2955_, v_fvars_2956_, v_e_2957_, v_a_2958_);
lean_dec(v_a_2958_);
return v_res_2962_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___boxed(lean_object* v_inst_2963_, lean_object* v_inst_2964_, lean_object* v_inst_2965_, lean_object* v_pre_2966_, lean_object* v_post_2967_, lean_object* v_usedLetOnly_2968_, lean_object* v_skipConstInApp_2969_, lean_object* v_skipInstances_2970_, lean_object* v_x_2971_, lean_object* v_x_2972_, lean_object* v_fvars_2973_, lean_object* v_e_2974_, lean_object* v_a_2975_){
_start:
{
uint8_t v_usedLetOnly_boxed_2976_; uint8_t v_skipConstInApp_boxed_2977_; uint8_t v_skipInstances_boxed_2978_; lean_object* v_res_2979_; 
v_usedLetOnly_boxed_2976_ = lean_unbox(v_usedLetOnly_2968_);
v_skipConstInApp_boxed_2977_ = lean_unbox(v_skipConstInApp_2969_);
v_skipInstances_boxed_2978_ = lean_unbox(v_skipInstances_2970_);
v_res_2979_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2963_, v_inst_2964_, v_inst_2965_, v_pre_2966_, v_post_2967_, v_usedLetOnly_boxed_2976_, v_skipConstInApp_boxed_2977_, v_skipInstances_boxed_2978_, v_x_2971_, v_x_2972_, v_fvars_2973_, v_e_2974_, v_a_2975_);
lean_dec(v_a_2975_);
return v_res_2979_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit(lean_object* v_m_2980_, lean_object* v_inst_2981_, lean_object* v_inst_2982_, lean_object* v_inst_2983_, lean_object* v_pre_2984_, lean_object* v_post_2985_, uint8_t v_usedLetOnly_2986_, uint8_t v_skipConstInApp_2987_, uint8_t v_skipInstances_2988_, lean_object* v_x_2989_, lean_object* v_x_2990_, lean_object* v_e_2991_, lean_object* v_a_2992_){
_start:
{
lean_object* v___x_2993_; 
v___x_2993_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2981_, v_inst_2982_, v_inst_2983_, v_pre_2984_, v_post_2985_, v_usedLetOnly_2986_, v_skipConstInApp_2987_, v_skipInstances_2988_, v_x_2989_, v_x_2990_, v_e_2991_, v_a_2992_);
return v___x_2993_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___boxed(lean_object* v_m_2994_, lean_object* v_inst_2995_, lean_object* v_inst_2996_, lean_object* v_inst_2997_, lean_object* v_pre_2998_, lean_object* v_post_2999_, lean_object* v_usedLetOnly_3000_, lean_object* v_skipConstInApp_3001_, lean_object* v_skipInstances_3002_, lean_object* v_x_3003_, lean_object* v_x_3004_, lean_object* v_e_3005_, lean_object* v_a_3006_){
_start:
{
uint8_t v_usedLetOnly_boxed_3007_; uint8_t v_skipConstInApp_boxed_3008_; uint8_t v_skipInstances_boxed_3009_; lean_object* v_res_3010_; 
v_usedLetOnly_boxed_3007_ = lean_unbox(v_usedLetOnly_3000_);
v_skipConstInApp_boxed_3008_ = lean_unbox(v_skipConstInApp_3001_);
v_skipInstances_boxed_3009_ = lean_unbox(v_skipInstances_3002_);
v_res_3010_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit(v_m_2994_, v_inst_2995_, v_inst_2996_, v_inst_2997_, v_pre_2998_, v_post_2999_, v_usedLetOnly_boxed_3007_, v_skipConstInApp_boxed_3008_, v_skipInstances_boxed_3009_, v_x_3003_, v_x_3004_, v_e_3005_, v_a_3006_);
lean_dec(v_a_3006_);
return v_res_3010_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet(lean_object* v_m_3011_, lean_object* v_inst_3012_, lean_object* v_inst_3013_, lean_object* v_inst_3014_, lean_object* v_pre_3015_, lean_object* v_post_3016_, uint8_t v_usedLetOnly_3017_, uint8_t v_skipConstInApp_3018_, uint8_t v_skipInstances_3019_, lean_object* v_x_3020_, lean_object* v_x_3021_, lean_object* v_fvars_3022_, lean_object* v_e_3023_, lean_object* v_a_3024_){
_start:
{
lean_object* v___x_3025_; 
v___x_3025_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_3012_, v_inst_3013_, v_inst_3014_, v_pre_3015_, v_post_3016_, v_usedLetOnly_3017_, v_skipConstInApp_3018_, v_skipInstances_3019_, v_x_3020_, v_x_3021_, v_fvars_3022_, v_e_3023_, v_a_3024_);
return v___x_3025_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___boxed(lean_object* v_m_3026_, lean_object* v_inst_3027_, lean_object* v_inst_3028_, lean_object* v_inst_3029_, lean_object* v_pre_3030_, lean_object* v_post_3031_, lean_object* v_usedLetOnly_3032_, lean_object* v_skipConstInApp_3033_, lean_object* v_skipInstances_3034_, lean_object* v_x_3035_, lean_object* v_x_3036_, lean_object* v_fvars_3037_, lean_object* v_e_3038_, lean_object* v_a_3039_){
_start:
{
uint8_t v_usedLetOnly_boxed_3040_; uint8_t v_skipConstInApp_boxed_3041_; uint8_t v_skipInstances_boxed_3042_; lean_object* v_res_3043_; 
v_usedLetOnly_boxed_3040_ = lean_unbox(v_usedLetOnly_3032_);
v_skipConstInApp_boxed_3041_ = lean_unbox(v_skipConstInApp_3033_);
v_skipInstances_boxed_3042_ = lean_unbox(v_skipInstances_3034_);
v_res_3043_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet(v_m_3026_, v_inst_3027_, v_inst_3028_, v_inst_3029_, v_pre_3030_, v_post_3031_, v_usedLetOnly_boxed_3040_, v_skipConstInApp_boxed_3041_, v_skipInstances_boxed_3042_, v_x_3035_, v_x_3036_, v_fvars_3037_, v_e_3038_, v_a_3039_);
lean_dec(v_a_3039_);
return v_res_3043_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost(lean_object* v_m_3044_, lean_object* v_inst_3045_, lean_object* v_inst_3046_, lean_object* v_inst_3047_, lean_object* v_pre_3048_, lean_object* v_post_3049_, uint8_t v_usedLetOnly_3050_, uint8_t v_skipConstInApp_3051_, uint8_t v_skipInstances_3052_, lean_object* v_x_3053_, lean_object* v_x_3054_, lean_object* v_e_3055_, lean_object* v_a_3056_){
_start:
{
lean_object* v___x_3057_; 
v___x_3057_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_3045_, v_inst_3046_, v_inst_3047_, v_pre_3048_, v_post_3049_, v_usedLetOnly_3050_, v_skipConstInApp_3051_, v_skipInstances_3052_, v_x_3053_, v_x_3054_, v_e_3055_, v_a_3056_);
return v___x_3057_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___boxed(lean_object* v_m_3058_, lean_object* v_inst_3059_, lean_object* v_inst_3060_, lean_object* v_inst_3061_, lean_object* v_pre_3062_, lean_object* v_post_3063_, lean_object* v_usedLetOnly_3064_, lean_object* v_skipConstInApp_3065_, lean_object* v_skipInstances_3066_, lean_object* v_x_3067_, lean_object* v_x_3068_, lean_object* v_e_3069_, lean_object* v_a_3070_){
_start:
{
uint8_t v_usedLetOnly_boxed_3071_; uint8_t v_skipConstInApp_boxed_3072_; uint8_t v_skipInstances_boxed_3073_; lean_object* v_res_3074_; 
v_usedLetOnly_boxed_3071_ = lean_unbox(v_usedLetOnly_3064_);
v_skipConstInApp_boxed_3072_ = lean_unbox(v_skipConstInApp_3065_);
v_skipInstances_boxed_3073_ = lean_unbox(v_skipInstances_3066_);
v_res_3074_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost(v_m_3058_, v_inst_3059_, v_inst_3060_, v_inst_3061_, v_pre_3062_, v_post_3063_, v_usedLetOnly_boxed_3071_, v_skipConstInApp_boxed_3072_, v_skipInstances_boxed_3073_, v_x_3067_, v_x_3068_, v_e_3069_, v_a_3070_);
lean_dec(v_a_3070_);
return v_res_3074_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda(lean_object* v_m_3075_, lean_object* v_inst_3076_, lean_object* v_inst_3077_, lean_object* v_inst_3078_, lean_object* v_pre_3079_, lean_object* v_post_3080_, uint8_t v_usedLetOnly_3081_, uint8_t v_skipConstInApp_3082_, uint8_t v_skipInstances_3083_, lean_object* v_x_3084_, lean_object* v_x_3085_, lean_object* v_fvars_3086_, lean_object* v_e_3087_, lean_object* v_a_3088_){
_start:
{
lean_object* v___x_3089_; 
v___x_3089_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_3076_, v_inst_3077_, v_inst_3078_, v_pre_3079_, v_post_3080_, v_usedLetOnly_3081_, v_skipConstInApp_3082_, v_skipInstances_3083_, v_x_3084_, v_x_3085_, v_fvars_3086_, v_e_3087_, v_a_3088_);
return v___x_3089_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___boxed(lean_object* v_m_3090_, lean_object* v_inst_3091_, lean_object* v_inst_3092_, lean_object* v_inst_3093_, lean_object* v_pre_3094_, lean_object* v_post_3095_, lean_object* v_usedLetOnly_3096_, lean_object* v_skipConstInApp_3097_, lean_object* v_skipInstances_3098_, lean_object* v_x_3099_, lean_object* v_x_3100_, lean_object* v_fvars_3101_, lean_object* v_e_3102_, lean_object* v_a_3103_){
_start:
{
uint8_t v_usedLetOnly_boxed_3104_; uint8_t v_skipConstInApp_boxed_3105_; uint8_t v_skipInstances_boxed_3106_; lean_object* v_res_3107_; 
v_usedLetOnly_boxed_3104_ = lean_unbox(v_usedLetOnly_3096_);
v_skipConstInApp_boxed_3105_ = lean_unbox(v_skipConstInApp_3097_);
v_skipInstances_boxed_3106_ = lean_unbox(v_skipInstances_3098_);
v_res_3107_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda(v_m_3090_, v_inst_3091_, v_inst_3092_, v_inst_3093_, v_pre_3094_, v_post_3095_, v_usedLetOnly_boxed_3104_, v_skipConstInApp_boxed_3105_, v_skipInstances_boxed_3106_, v_x_3099_, v_x_3100_, v_fvars_3101_, v_e_3102_, v_a_3103_);
lean_dec(v_a_3103_);
return v_res_3107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall(lean_object* v_m_3108_, lean_object* v_inst_3109_, lean_object* v_inst_3110_, lean_object* v_inst_3111_, lean_object* v_pre_3112_, lean_object* v_post_3113_, uint8_t v_usedLetOnly_3114_, uint8_t v_skipConstInApp_3115_, uint8_t v_skipInstances_3116_, lean_object* v_x_3117_, lean_object* v_x_3118_, lean_object* v_fvars_3119_, lean_object* v_e_3120_, lean_object* v_a_3121_){
_start:
{
lean_object* v___x_3122_; 
v___x_3122_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_3109_, v_inst_3110_, v_inst_3111_, v_pre_3112_, v_post_3113_, v_usedLetOnly_3114_, v_skipConstInApp_3115_, v_skipInstances_3116_, v_x_3117_, v_x_3118_, v_fvars_3119_, v_e_3120_, v_a_3121_);
return v___x_3122_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___boxed(lean_object* v_m_3123_, lean_object* v_inst_3124_, lean_object* v_inst_3125_, lean_object* v_inst_3126_, lean_object* v_pre_3127_, lean_object* v_post_3128_, lean_object* v_usedLetOnly_3129_, lean_object* v_skipConstInApp_3130_, lean_object* v_skipInstances_3131_, lean_object* v_x_3132_, lean_object* v_x_3133_, lean_object* v_fvars_3134_, lean_object* v_e_3135_, lean_object* v_a_3136_){
_start:
{
uint8_t v_usedLetOnly_boxed_3137_; uint8_t v_skipConstInApp_boxed_3138_; uint8_t v_skipInstances_boxed_3139_; lean_object* v_res_3140_; 
v_usedLetOnly_boxed_3137_ = lean_unbox(v_usedLetOnly_3129_);
v_skipConstInApp_boxed_3138_ = lean_unbox(v_skipConstInApp_3130_);
v_skipInstances_boxed_3139_ = lean_unbox(v_skipInstances_3131_);
v_res_3140_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall(v_m_3123_, v_inst_3124_, v_inst_3125_, v_inst_3126_, v_pre_3127_, v_post_3128_, v_usedLetOnly_boxed_3137_, v_skipConstInApp_boxed_3138_, v_skipInstances_boxed_3139_, v_x_3132_, v_x_3133_, v_fvars_3134_, v_e_3135_, v_a_3136_);
lean_dec(v_a_3136_);
return v_res_3140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0(lean_object* v_x_3141_, lean_object* v___y_3142_, lean_object* v___y_3143_, lean_object* v___y_3144_, lean_object* v___y_3145_){
_start:
{
lean_object* v___x_3147_; lean_object* v___x_3148_; 
v___x_3147_ = lean_apply_1(v_x_3141_, lean_box(0));
v___x_3148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3148_, 0, v___x_3147_);
return v___x_3148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0___boxed(lean_object* v_x_3149_, lean_object* v___y_3150_, lean_object* v___y_3151_, lean_object* v___y_3152_, lean_object* v___y_3153_, lean_object* v___y_3154_){
_start:
{
lean_object* v_res_3155_; 
v_res_3155_ = l_Lean_Meta_transformWithCache___redArg___lam__0(v_x_3149_, v___y_3150_, v___y_3151_, v___y_3152_, v___y_3153_);
lean_dec(v___y_3153_);
lean_dec_ref(v___y_3152_);
lean_dec(v___y_3151_);
lean_dec_ref(v___y_3150_);
return v_res_3155_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__1(lean_object* v_inst_3156_, lean_object* v_00_u03b1_3157_, lean_object* v_x_3158_){
_start:
{
lean_object* v___f_3159_; lean_object* v___x_3160_; 
v___f_3159_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_3159_, 0, v_x_3158_);
v___x_3160_ = lean_apply_2(v_inst_3156_, lean_box(0), v___f_3159_);
return v___x_3160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4(lean_object* v_toPure_3161_, lean_object* v_x_3162_, lean_object* v_toBind_3163_, lean_object* v_inst_3164_, lean_object* v_inst_3165_, lean_object* v_inst_3166_, lean_object* v_pre_3167_, lean_object* v_post_3168_, uint8_t v_usedLetOnly_3169_, uint8_t v_skipConstInApp_3170_, uint8_t v_skipInstances_3171_, lean_object* v_x_3172_, lean_object* v_input_3173_, lean_object* v_ref_3174_){
_start:
{
lean_object* v___f_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; 
lean_inc(v_toBind_3163_);
lean_inc(v_x_3162_);
lean_inc(v_ref_3174_);
v___f_3175_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__4), 5, 4);
lean_closure_set(v___f_3175_, 0, v_toPure_3161_);
lean_closure_set(v___f_3175_, 1, v_ref_3174_);
lean_closure_set(v___f_3175_, 2, v_x_3162_);
lean_closure_set(v___f_3175_, 3, v_toBind_3163_);
v___x_3176_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_3164_, v_inst_3165_, v_inst_3166_, v_pre_3167_, v_post_3168_, v_usedLetOnly_3169_, v_skipConstInApp_3170_, v_skipInstances_3171_, v_x_3172_, v_x_3162_, v_input_3173_, v_ref_3174_);
lean_dec(v_ref_3174_);
v___x_3177_ = lean_apply_4(v_toBind_3163_, lean_box(0), lean_box(0), v___x_3176_, v___f_3175_);
return v___x_3177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4___boxed(lean_object* v_toPure_3178_, lean_object* v_x_3179_, lean_object* v_toBind_3180_, lean_object* v_inst_3181_, lean_object* v_inst_3182_, lean_object* v_inst_3183_, lean_object* v_pre_3184_, lean_object* v_post_3185_, lean_object* v_usedLetOnly_3186_, lean_object* v_skipConstInApp_3187_, lean_object* v_skipInstances_3188_, lean_object* v_x_3189_, lean_object* v_input_3190_, lean_object* v_ref_3191_){
_start:
{
uint8_t v_usedLetOnly_boxed_3192_; uint8_t v_skipConstInApp_boxed_3193_; uint8_t v_skipInstances_boxed_3194_; lean_object* v_res_3195_; 
v_usedLetOnly_boxed_3192_ = lean_unbox(v_usedLetOnly_3186_);
v_skipConstInApp_boxed_3193_ = lean_unbox(v_skipConstInApp_3187_);
v_skipInstances_boxed_3194_ = lean_unbox(v_skipInstances_3188_);
v_res_3195_ = l_Lean_Meta_transformWithCache___redArg___lam__4(v_toPure_3178_, v_x_3179_, v_toBind_3180_, v_inst_3181_, v_inst_3182_, v_inst_3183_, v_pre_3184_, v_post_3185_, v_usedLetOnly_boxed_3192_, v_skipConstInApp_boxed_3193_, v_skipInstances_boxed_3194_, v_x_3189_, v_input_3190_, v_ref_3191_);
return v_res_3195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg(lean_object* v_inst_3196_, lean_object* v_inst_3197_, lean_object* v_inst_3198_, lean_object* v_input_3199_, lean_object* v_cache_3200_, lean_object* v_pre_3201_, lean_object* v_post_3202_, uint8_t v_usedLetOnly_3203_, uint8_t v_skipConstInApp_3204_, uint8_t v_skipInstances_3205_){
_start:
{
lean_object* v_x_3206_; lean_object* v_toApplicative_3207_; lean_object* v_toBind_3208_; lean_object* v_toPure_3209_; lean_object* v_x_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; lean_object* v___x_3215_; lean_object* v___f_3216_; lean_object* v___x_3217_; 
v_x_3206_ = lean_box(0);
v_toApplicative_3207_ = lean_ctor_get(v_inst_3196_, 0);
v_toBind_3208_ = lean_ctor_get(v_inst_3196_, 1);
lean_inc_n(v_toBind_3208_, 2);
v_toPure_3209_ = lean_ctor_get(v_toApplicative_3207_, 1);
lean_inc(v_toPure_3209_);
lean_inc_n(v_inst_3197_, 2);
v_x_3210_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__1), 3, 1);
lean_closure_set(v_x_3210_, 0, v_inst_3197_);
v___x_3211_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_3211_, 0, lean_box(0));
lean_closure_set(v___x_3211_, 1, lean_box(0));
lean_closure_set(v___x_3211_, 2, v_cache_3200_);
v___x_3212_ = l_Lean_Meta_transformWithCache___redArg___lam__1(v_inst_3197_, lean_box(0), v___x_3211_);
v___x_3213_ = lean_box(v_usedLetOnly_3203_);
v___x_3214_ = lean_box(v_skipConstInApp_3204_);
v___x_3215_ = lean_box(v_skipInstances_3205_);
v___f_3216_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__4___boxed), 14, 13);
lean_closure_set(v___f_3216_, 0, v_toPure_3209_);
lean_closure_set(v___f_3216_, 1, v_x_3210_);
lean_closure_set(v___f_3216_, 2, v_toBind_3208_);
lean_closure_set(v___f_3216_, 3, v_inst_3196_);
lean_closure_set(v___f_3216_, 4, v_inst_3197_);
lean_closure_set(v___f_3216_, 5, v_inst_3198_);
lean_closure_set(v___f_3216_, 6, v_pre_3201_);
lean_closure_set(v___f_3216_, 7, v_post_3202_);
lean_closure_set(v___f_3216_, 8, v___x_3213_);
lean_closure_set(v___f_3216_, 9, v___x_3214_);
lean_closure_set(v___f_3216_, 10, v___x_3215_);
lean_closure_set(v___f_3216_, 11, v_x_3206_);
lean_closure_set(v___f_3216_, 12, v_input_3199_);
v___x_3217_ = lean_apply_4(v_toBind_3208_, lean_box(0), lean_box(0), v___x_3212_, v___f_3216_);
return v___x_3217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___boxed(lean_object* v_inst_3218_, lean_object* v_inst_3219_, lean_object* v_inst_3220_, lean_object* v_input_3221_, lean_object* v_cache_3222_, lean_object* v_pre_3223_, lean_object* v_post_3224_, lean_object* v_usedLetOnly_3225_, lean_object* v_skipConstInApp_3226_, lean_object* v_skipInstances_3227_){
_start:
{
uint8_t v_usedLetOnly_boxed_3228_; uint8_t v_skipConstInApp_boxed_3229_; uint8_t v_skipInstances_boxed_3230_; lean_object* v_res_3231_; 
v_usedLetOnly_boxed_3228_ = lean_unbox(v_usedLetOnly_3225_);
v_skipConstInApp_boxed_3229_ = lean_unbox(v_skipConstInApp_3226_);
v_skipInstances_boxed_3230_ = lean_unbox(v_skipInstances_3227_);
v_res_3231_ = l_Lean_Meta_transformWithCache___redArg(v_inst_3218_, v_inst_3219_, v_inst_3220_, v_input_3221_, v_cache_3222_, v_pre_3223_, v_post_3224_, v_usedLetOnly_boxed_3228_, v_skipConstInApp_boxed_3229_, v_skipInstances_boxed_3230_);
return v_res_3231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache(lean_object* v_m_3232_, lean_object* v_inst_3233_, lean_object* v_inst_3234_, lean_object* v_inst_3235_, lean_object* v_input_3236_, lean_object* v_cache_3237_, lean_object* v_pre_3238_, lean_object* v_post_3239_, uint8_t v_usedLetOnly_3240_, uint8_t v_skipConstInApp_3241_, uint8_t v_skipInstances_3242_){
_start:
{
lean_object* v_x_3243_; lean_object* v_toApplicative_3244_; lean_object* v_toBind_3245_; lean_object* v_toPure_3246_; lean_object* v_x_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___f_3253_; lean_object* v___x_3254_; 
v_x_3243_ = lean_box(0);
v_toApplicative_3244_ = lean_ctor_get(v_inst_3233_, 0);
v_toBind_3245_ = lean_ctor_get(v_inst_3233_, 1);
lean_inc_n(v_toBind_3245_, 2);
v_toPure_3246_ = lean_ctor_get(v_toApplicative_3244_, 1);
lean_inc(v_toPure_3246_);
lean_inc_n(v_inst_3234_, 2);
v_x_3247_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__1), 3, 1);
lean_closure_set(v_x_3247_, 0, v_inst_3234_);
v___x_3248_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_3248_, 0, lean_box(0));
lean_closure_set(v___x_3248_, 1, lean_box(0));
lean_closure_set(v___x_3248_, 2, v_cache_3237_);
v___x_3249_ = l_Lean_Meta_transformWithCache___redArg___lam__1(v_inst_3234_, lean_box(0), v___x_3248_);
v___x_3250_ = lean_box(v_usedLetOnly_3240_);
v___x_3251_ = lean_box(v_skipConstInApp_3241_);
v___x_3252_ = lean_box(v_skipInstances_3242_);
v___f_3253_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__4___boxed), 14, 13);
lean_closure_set(v___f_3253_, 0, v_toPure_3246_);
lean_closure_set(v___f_3253_, 1, v_x_3247_);
lean_closure_set(v___f_3253_, 2, v_toBind_3245_);
lean_closure_set(v___f_3253_, 3, v_inst_3233_);
lean_closure_set(v___f_3253_, 4, v_inst_3234_);
lean_closure_set(v___f_3253_, 5, v_inst_3235_);
lean_closure_set(v___f_3253_, 6, v_pre_3238_);
lean_closure_set(v___f_3253_, 7, v_post_3239_);
lean_closure_set(v___f_3253_, 8, v___x_3250_);
lean_closure_set(v___f_3253_, 9, v___x_3251_);
lean_closure_set(v___f_3253_, 10, v___x_3252_);
lean_closure_set(v___f_3253_, 11, v_x_3243_);
lean_closure_set(v___f_3253_, 12, v_input_3236_);
v___x_3254_ = lean_apply_4(v_toBind_3245_, lean_box(0), lean_box(0), v___x_3249_, v___f_3253_);
return v___x_3254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___boxed(lean_object* v_m_3255_, lean_object* v_inst_3256_, lean_object* v_inst_3257_, lean_object* v_inst_3258_, lean_object* v_input_3259_, lean_object* v_cache_3260_, lean_object* v_pre_3261_, lean_object* v_post_3262_, lean_object* v_usedLetOnly_3263_, lean_object* v_skipConstInApp_3264_, lean_object* v_skipInstances_3265_){
_start:
{
uint8_t v_usedLetOnly_boxed_3266_; uint8_t v_skipConstInApp_boxed_3267_; uint8_t v_skipInstances_boxed_3268_; lean_object* v_res_3269_; 
v_usedLetOnly_boxed_3266_ = lean_unbox(v_usedLetOnly_3263_);
v_skipConstInApp_boxed_3267_ = lean_unbox(v_skipConstInApp_3264_);
v_skipInstances_boxed_3268_ = lean_unbox(v_skipInstances_3265_);
v_res_3269_ = l_Lean_Meta_transformWithCache(v_m_3255_, v_inst_3256_, v_inst_3257_, v_inst_3258_, v_input_3259_, v_cache_3260_, v_pre_3261_, v_post_3262_, v_usedLetOnly_boxed_3266_, v_skipConstInApp_boxed_3267_, v_skipInstances_boxed_3268_);
return v_res_3269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5(lean_object* v_toPure_3270_, lean_object* v_x_3271_, lean_object* v_toBind_3272_, lean_object* v_inst_3273_, lean_object* v_inst_3274_, lean_object* v_inst_3275_, lean_object* v_pre_3276_, lean_object* v_post_3277_, uint8_t v_usedLetOnly_3278_, uint8_t v_skipConstInApp_3279_, uint8_t v___x_3280_, lean_object* v_x_3281_, lean_object* v_input_3282_, lean_object* v_ref_3283_){
_start:
{
lean_object* v___f_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; 
lean_inc(v_toBind_3272_);
lean_inc(v_x_3271_);
lean_inc(v_ref_3283_);
v___f_3284_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__4), 5, 4);
lean_closure_set(v___f_3284_, 0, v_toPure_3270_);
lean_closure_set(v___f_3284_, 1, v_ref_3283_);
lean_closure_set(v___f_3284_, 2, v_x_3271_);
lean_closure_set(v___f_3284_, 3, v_toBind_3272_);
v___x_3285_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_3273_, v_inst_3274_, v_inst_3275_, v_pre_3276_, v_post_3277_, v_usedLetOnly_3278_, v_skipConstInApp_3279_, v___x_3280_, v_x_3281_, v_x_3271_, v_input_3282_, v_ref_3283_);
lean_dec(v_ref_3283_);
v___x_3286_ = lean_apply_4(v_toBind_3272_, lean_box(0), lean_box(0), v___x_3285_, v___f_3284_);
return v___x_3286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5___boxed(lean_object* v_toPure_3287_, lean_object* v_x_3288_, lean_object* v_toBind_3289_, lean_object* v_inst_3290_, lean_object* v_inst_3291_, lean_object* v_inst_3292_, lean_object* v_pre_3293_, lean_object* v_post_3294_, lean_object* v_usedLetOnly_3295_, lean_object* v_skipConstInApp_3296_, lean_object* v___x_3297_, lean_object* v_x_3298_, lean_object* v_input_3299_, lean_object* v_ref_3300_){
_start:
{
uint8_t v_usedLetOnly_boxed_3301_; uint8_t v_skipConstInApp_boxed_3302_; uint8_t v___x_115__boxed_3303_; lean_object* v_res_3304_; 
v_usedLetOnly_boxed_3301_ = lean_unbox(v_usedLetOnly_3295_);
v_skipConstInApp_boxed_3302_ = lean_unbox(v_skipConstInApp_3296_);
v___x_115__boxed_3303_ = lean_unbox(v___x_3297_);
v_res_3304_ = l_Lean_Meta_transform___redArg___lam__5(v_toPure_3287_, v_x_3288_, v_toBind_3289_, v_inst_3290_, v_inst_3291_, v_inst_3292_, v_pre_3293_, v_post_3294_, v_usedLetOnly_boxed_3301_, v_skipConstInApp_boxed_3302_, v___x_115__boxed_3303_, v_x_3298_, v_input_3299_, v_ref_3300_);
return v_res_3304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg(lean_object* v_inst_3305_, lean_object* v_inst_3306_, lean_object* v_inst_3307_, lean_object* v_input_3308_, lean_object* v_pre_3309_, lean_object* v_post_3310_, uint8_t v_usedLetOnly_3311_, uint8_t v_skipConstInApp_3312_){
_start:
{
lean_object* v_toApplicative_3313_; lean_object* v_toBind_3314_; lean_object* v_x_3315_; lean_object* v_toPure_3316_; lean_object* v_x_3317_; uint8_t v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; lean_object* v___f_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___f_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; 
v_toApplicative_3313_ = lean_ctor_get(v_inst_3305_, 0);
v_toBind_3314_ = lean_ctor_get(v_inst_3305_, 1);
lean_inc_n(v_toBind_3314_, 3);
v_x_3315_ = lean_box(0);
v_toPure_3316_ = lean_ctor_get(v_toApplicative_3313_, 1);
lean_inc_n(v_toPure_3316_, 2);
lean_inc_n(v_inst_3306_, 2);
v_x_3317_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__1), 3, 1);
lean_closure_set(v_x_3317_, 0, v_inst_3306_);
v___x_3318_ = 0;
v___x_3319_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_3320_ = l_Lean_Meta_transformWithCache___redArg___lam__1(v_inst_3306_, lean_box(0), v___x_3319_);
v___f_3321_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3321_, 0, v_toPure_3316_);
v___x_3322_ = lean_box(v_usedLetOnly_3311_);
v___x_3323_ = lean_box(v_skipConstInApp_3312_);
v___x_3324_ = lean_box(v___x_3318_);
v___f_3325_ = lean_alloc_closure((void*)(l_Lean_Meta_transform___redArg___lam__5___boxed), 14, 13);
lean_closure_set(v___f_3325_, 0, v_toPure_3316_);
lean_closure_set(v___f_3325_, 1, v_x_3317_);
lean_closure_set(v___f_3325_, 2, v_toBind_3314_);
lean_closure_set(v___f_3325_, 3, v_inst_3305_);
lean_closure_set(v___f_3325_, 4, v_inst_3306_);
lean_closure_set(v___f_3325_, 5, v_inst_3307_);
lean_closure_set(v___f_3325_, 6, v_pre_3309_);
lean_closure_set(v___f_3325_, 7, v_post_3310_);
lean_closure_set(v___f_3325_, 8, v___x_3322_);
lean_closure_set(v___f_3325_, 9, v___x_3323_);
lean_closure_set(v___f_3325_, 10, v___x_3324_);
lean_closure_set(v___f_3325_, 11, v_x_3315_);
lean_closure_set(v___f_3325_, 12, v_input_3308_);
v___x_3326_ = lean_apply_4(v_toBind_3314_, lean_box(0), lean_box(0), v___x_3320_, v___f_3325_);
v___x_3327_ = lean_apply_4(v_toBind_3314_, lean_box(0), lean_box(0), v___x_3326_, v___f_3321_);
return v___x_3327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___boxed(lean_object* v_inst_3328_, lean_object* v_inst_3329_, lean_object* v_inst_3330_, lean_object* v_input_3331_, lean_object* v_pre_3332_, lean_object* v_post_3333_, lean_object* v_usedLetOnly_3334_, lean_object* v_skipConstInApp_3335_){
_start:
{
uint8_t v_usedLetOnly_boxed_3336_; uint8_t v_skipConstInApp_boxed_3337_; lean_object* v_res_3338_; 
v_usedLetOnly_boxed_3336_ = lean_unbox(v_usedLetOnly_3334_);
v_skipConstInApp_boxed_3337_ = lean_unbox(v_skipConstInApp_3335_);
v_res_3338_ = l_Lean_Meta_transform___redArg(v_inst_3328_, v_inst_3329_, v_inst_3330_, v_input_3331_, v_pre_3332_, v_post_3333_, v_usedLetOnly_boxed_3336_, v_skipConstInApp_boxed_3337_);
return v_res_3338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform(lean_object* v_m_3339_, lean_object* v_inst_3340_, lean_object* v_inst_3341_, lean_object* v_inst_3342_, lean_object* v_input_3343_, lean_object* v_pre_3344_, lean_object* v_post_3345_, uint8_t v_usedLetOnly_3346_, uint8_t v_skipConstInApp_3347_){
_start:
{
lean_object* v___x_3348_; 
v___x_3348_ = l_Lean_Meta_transform___redArg(v_inst_3340_, v_inst_3341_, v_inst_3342_, v_input_3343_, v_pre_3344_, v_post_3345_, v_usedLetOnly_3346_, v_skipConstInApp_3347_);
return v___x_3348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___boxed(lean_object* v_m_3349_, lean_object* v_inst_3350_, lean_object* v_inst_3351_, lean_object* v_inst_3352_, lean_object* v_input_3353_, lean_object* v_pre_3354_, lean_object* v_post_3355_, lean_object* v_usedLetOnly_3356_, lean_object* v_skipConstInApp_3357_){
_start:
{
uint8_t v_usedLetOnly_boxed_3358_; uint8_t v_skipConstInApp_boxed_3359_; lean_object* v_res_3360_; 
v_usedLetOnly_boxed_3358_ = lean_unbox(v_usedLetOnly_3356_);
v_skipConstInApp_boxed_3359_ = lean_unbox(v_skipConstInApp_3357_);
v_res_3360_ = l_Lean_Meta_transform(v_m_3349_, v_inst_3350_, v_inst_3351_, v_inst_3352_, v_input_3353_, v_pre_3354_, v_post_3355_, v_usedLetOnly_boxed_3358_, v_skipConstInApp_boxed_3359_);
return v_res_3360_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(lean_object* v_e_3361_, lean_object* v___y_3362_){
_start:
{
uint8_t v___x_3364_; 
v___x_3364_ = l_Lean_Expr_hasMVar(v_e_3361_);
if (v___x_3364_ == 0)
{
lean_object* v___x_3365_; 
v___x_3365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3365_, 0, v_e_3361_);
return v___x_3365_;
}
else
{
lean_object* v___x_3366_; lean_object* v_mctx_3367_; lean_object* v___x_3368_; lean_object* v_fst_3369_; lean_object* v_snd_3370_; lean_object* v___x_3371_; lean_object* v_cache_3372_; lean_object* v_zetaDeltaFVarIds_3373_; lean_object* v_postponed_3374_; lean_object* v_diag_3375_; lean_object* v___x_3377_; uint8_t v_isShared_3378_; uint8_t v_isSharedCheck_3384_; 
v___x_3366_ = lean_st_ref_get(v___y_3362_);
v_mctx_3367_ = lean_ctor_get(v___x_3366_, 0);
lean_inc_ref(v_mctx_3367_);
lean_dec(v___x_3366_);
v___x_3368_ = l_Lean_instantiateMVarsCore(v_mctx_3367_, v_e_3361_);
v_fst_3369_ = lean_ctor_get(v___x_3368_, 0);
lean_inc(v_fst_3369_);
v_snd_3370_ = lean_ctor_get(v___x_3368_, 1);
lean_inc(v_snd_3370_);
lean_dec_ref(v___x_3368_);
v___x_3371_ = lean_st_ref_take(v___y_3362_);
v_cache_3372_ = lean_ctor_get(v___x_3371_, 1);
v_zetaDeltaFVarIds_3373_ = lean_ctor_get(v___x_3371_, 2);
v_postponed_3374_ = lean_ctor_get(v___x_3371_, 3);
v_diag_3375_ = lean_ctor_get(v___x_3371_, 4);
v_isSharedCheck_3384_ = !lean_is_exclusive(v___x_3371_);
if (v_isSharedCheck_3384_ == 0)
{
lean_object* v_unused_3385_; 
v_unused_3385_ = lean_ctor_get(v___x_3371_, 0);
lean_dec(v_unused_3385_);
v___x_3377_ = v___x_3371_;
v_isShared_3378_ = v_isSharedCheck_3384_;
goto v_resetjp_3376_;
}
else
{
lean_inc(v_diag_3375_);
lean_inc(v_postponed_3374_);
lean_inc(v_zetaDeltaFVarIds_3373_);
lean_inc(v_cache_3372_);
lean_dec(v___x_3371_);
v___x_3377_ = lean_box(0);
v_isShared_3378_ = v_isSharedCheck_3384_;
goto v_resetjp_3376_;
}
v_resetjp_3376_:
{
lean_object* v___x_3380_; 
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 0, v_snd_3370_);
v___x_3380_ = v___x_3377_;
goto v_reusejp_3379_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v_snd_3370_);
lean_ctor_set(v_reuseFailAlloc_3383_, 1, v_cache_3372_);
lean_ctor_set(v_reuseFailAlloc_3383_, 2, v_zetaDeltaFVarIds_3373_);
lean_ctor_set(v_reuseFailAlloc_3383_, 3, v_postponed_3374_);
lean_ctor_set(v_reuseFailAlloc_3383_, 4, v_diag_3375_);
v___x_3380_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3379_;
}
v_reusejp_3379_:
{
lean_object* v___x_3381_; lean_object* v___x_3382_; 
v___x_3381_ = lean_st_ref_put(v___y_3362_, v___x_3380_);
v___x_3382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3382_, 0, v_fst_3369_);
return v___x_3382_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg___boxed(lean_object* v_e_3386_, lean_object* v___y_3387_, lean_object* v___y_3388_){
_start:
{
lean_object* v_res_3389_; 
v_res_3389_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_e_3386_, v___y_3387_);
lean_dec(v___y_3387_);
return v_res_3389_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0(lean_object* v_e_3390_, lean_object* v___y_3391_, lean_object* v___y_3392_, lean_object* v___y_3393_, lean_object* v___y_3394_){
_start:
{
lean_object* v___x_3396_; 
v___x_3396_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_e_3390_, v___y_3392_);
return v___x_3396_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___boxed(lean_object* v_e_3397_, lean_object* v___y_3398_, lean_object* v___y_3399_, lean_object* v___y_3400_, lean_object* v___y_3401_, lean_object* v___y_3402_){
_start:
{
lean_object* v_res_3403_; 
v_res_3403_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0(v_e_3397_, v___y_3398_, v___y_3399_, v___y_3400_, v___y_3401_);
lean_dec(v___y_3401_);
lean_dec_ref(v___y_3400_);
lean_dec(v___y_3399_);
lean_dec_ref(v___y_3398_);
return v_res_3403_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0(uint8_t v_zetaHave_3404_, lean_object* v___x_3405_, uint8_t v_zetaDelta_3406_, lean_object* v_fvarId_3407_, lean_object* v___y_3408_, lean_object* v___y_3409_, lean_object* v___y_3410_, lean_object* v___y_3411_){
_start:
{
lean_object* v___x_3413_; 
v___x_3413_ = l_Lean_FVarId_findDecl_x3f___redArg(v_fvarId_3407_, v___y_3408_);
if (lean_obj_tag(v___x_3413_) == 0)
{
lean_object* v_a_3414_; lean_object* v___x_3416_; uint8_t v_isShared_3417_; uint8_t v_isSharedCheck_3442_; 
v_a_3414_ = lean_ctor_get(v___x_3413_, 0);
v_isSharedCheck_3442_ = !lean_is_exclusive(v___x_3413_);
if (v_isSharedCheck_3442_ == 0)
{
v___x_3416_ = v___x_3413_;
v_isShared_3417_ = v_isSharedCheck_3442_;
goto v_resetjp_3415_;
}
else
{
lean_inc(v_a_3414_);
lean_dec(v___x_3413_);
v___x_3416_ = lean_box(0);
v_isShared_3417_ = v_isSharedCheck_3442_;
goto v_resetjp_3415_;
}
v_resetjp_3415_:
{
if (lean_obj_tag(v_a_3414_) == 1)
{
lean_object* v_val_3418_; lean_object* v___x_3420_; uint8_t v_isShared_3421_; uint8_t v_isSharedCheck_3437_; 
v_val_3418_ = lean_ctor_get(v_a_3414_, 0);
v_isSharedCheck_3437_ = !lean_is_exclusive(v_a_3414_);
if (v_isSharedCheck_3437_ == 0)
{
v___x_3420_ = v_a_3414_;
v_isShared_3421_ = v_isSharedCheck_3437_;
goto v_resetjp_3419_;
}
else
{
lean_inc(v_val_3418_);
lean_dec(v_a_3414_);
v___x_3420_ = lean_box(0);
v_isShared_3421_ = v_isSharedCheck_3437_;
goto v_resetjp_3419_;
}
v_resetjp_3419_:
{
uint8_t v___y_3423_; 
if (v_zetaDelta_3406_ == 0)
{
lean_object* v___x_3431_; uint8_t v___x_3432_; 
v___x_3431_ = l_Lean_LocalDecl_index(v_val_3418_);
v___x_3432_ = lean_nat_dec_lt(v___x_3431_, v___x_3405_);
lean_dec(v___x_3431_);
if (v___x_3432_ == 0)
{
lean_del_object(v___x_3420_);
goto v___jp_3428_;
}
else
{
lean_object* v___x_3433_; lean_object* v___x_3435_; 
lean_dec(v_val_3418_);
lean_del_object(v___x_3416_);
v___x_3433_ = lean_box(0);
if (v_isShared_3421_ == 0)
{
lean_ctor_set_tag(v___x_3420_, 0);
lean_ctor_set(v___x_3420_, 0, v___x_3433_);
v___x_3435_ = v___x_3420_;
goto v_reusejp_3434_;
}
else
{
lean_object* v_reuseFailAlloc_3436_; 
v_reuseFailAlloc_3436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3436_, 0, v___x_3433_);
v___x_3435_ = v_reuseFailAlloc_3436_;
goto v_reusejp_3434_;
}
v_reusejp_3434_:
{
return v___x_3435_;
}
}
}
else
{
lean_del_object(v___x_3420_);
goto v___jp_3428_;
}
v___jp_3422_:
{
lean_object* v___x_3424_; lean_object* v___x_3426_; 
v___x_3424_ = l_Lean_LocalDecl_value_x3f(v_val_3418_, v___y_3423_);
lean_dec(v_val_3418_);
if (v_isShared_3417_ == 0)
{
lean_ctor_set(v___x_3416_, 0, v___x_3424_);
v___x_3426_ = v___x_3416_;
goto v_reusejp_3425_;
}
else
{
lean_object* v_reuseFailAlloc_3427_; 
v_reuseFailAlloc_3427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3427_, 0, v___x_3424_);
v___x_3426_ = v_reuseFailAlloc_3427_;
goto v_reusejp_3425_;
}
v_reusejp_3425_:
{
return v___x_3426_;
}
}
v___jp_3428_:
{
if (v_zetaHave_3404_ == 0)
{
v___y_3423_ = v_zetaHave_3404_;
goto v___jp_3422_;
}
else
{
lean_object* v___x_3429_; uint8_t v___x_3430_; 
v___x_3429_ = l_Lean_LocalDecl_index(v_val_3418_);
v___x_3430_ = lean_nat_dec_le(v___x_3405_, v___x_3429_);
lean_dec(v___x_3429_);
v___y_3423_ = v___x_3430_;
goto v___jp_3422_;
}
}
}
}
else
{
lean_object* v___x_3438_; lean_object* v___x_3440_; 
lean_dec(v_a_3414_);
v___x_3438_ = lean_box(0);
if (v_isShared_3417_ == 0)
{
lean_ctor_set(v___x_3416_, 0, v___x_3438_);
v___x_3440_ = v___x_3416_;
goto v_reusejp_3439_;
}
else
{
lean_object* v_reuseFailAlloc_3441_; 
v_reuseFailAlloc_3441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3441_, 0, v___x_3438_);
v___x_3440_ = v_reuseFailAlloc_3441_;
goto v_reusejp_3439_;
}
v_reusejp_3439_:
{
return v___x_3440_;
}
}
}
}
else
{
lean_object* v_a_3443_; lean_object* v___x_3445_; uint8_t v_isShared_3446_; uint8_t v_isSharedCheck_3450_; 
v_a_3443_ = lean_ctor_get(v___x_3413_, 0);
v_isSharedCheck_3450_ = !lean_is_exclusive(v___x_3413_);
if (v_isSharedCheck_3450_ == 0)
{
v___x_3445_ = v___x_3413_;
v_isShared_3446_ = v_isSharedCheck_3450_;
goto v_resetjp_3444_;
}
else
{
lean_inc(v_a_3443_);
lean_dec(v___x_3413_);
v___x_3445_ = lean_box(0);
v_isShared_3446_ = v_isSharedCheck_3450_;
goto v_resetjp_3444_;
}
v_resetjp_3444_:
{
lean_object* v___x_3448_; 
if (v_isShared_3446_ == 0)
{
v___x_3448_ = v___x_3445_;
goto v_reusejp_3447_;
}
else
{
lean_object* v_reuseFailAlloc_3449_; 
v_reuseFailAlloc_3449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3449_, 0, v_a_3443_);
v___x_3448_ = v_reuseFailAlloc_3449_;
goto v_reusejp_3447_;
}
v_reusejp_3447_:
{
return v___x_3448_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0___boxed(lean_object* v_zetaHave_3451_, lean_object* v___x_3452_, lean_object* v_zetaDelta_3453_, lean_object* v_fvarId_3454_, lean_object* v___y_3455_, lean_object* v___y_3456_, lean_object* v___y_3457_, lean_object* v___y_3458_, lean_object* v___y_3459_){
_start:
{
uint8_t v_zetaHave_boxed_3460_; uint8_t v_zetaDelta_boxed_3461_; lean_object* v_res_3462_; 
v_zetaHave_boxed_3460_ = lean_unbox(v_zetaHave_3451_);
v_zetaDelta_boxed_3461_ = lean_unbox(v_zetaDelta_3453_);
v_res_3462_ = l_Lean_Meta_zetaReduce___lam__0(v_zetaHave_boxed_3460_, v___x_3452_, v_zetaDelta_boxed_3461_, v_fvarId_3454_, v___y_3455_, v___y_3456_, v___y_3457_, v___y_3458_);
lean_dec(v___y_3458_);
lean_dec_ref(v___y_3457_);
lean_dec(v___y_3456_);
lean_dec_ref(v___y_3455_);
lean_dec(v___x_3452_);
return v_res_3462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1(lean_object* v_e_3463_, lean_object* v___y_3464_, lean_object* v___y_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_){
_start:
{
lean_object* v___x_3469_; lean_object* v___x_3470_; 
v___x_3469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3469_, 0, v_e_3463_);
v___x_3470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3470_, 0, v___x_3469_);
return v___x_3470_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1___boxed(lean_object* v_e_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_){
_start:
{
lean_object* v_res_3477_; 
v_res_3477_ = l_Lean_Meta_zetaReduce___lam__1(v_e_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_);
lean_dec(v___y_3475_);
lean_dec_ref(v___y_3474_);
lean_dec(v___y_3473_);
lean_dec_ref(v___y_3472_);
return v_res_3477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2(lean_object* v___f_3478_, lean_object* v_e_3479_, lean_object* v___y_3480_, lean_object* v___y_3481_, lean_object* v___y_3482_, lean_object* v___y_3483_){
_start:
{
if (lean_obj_tag(v_e_3479_) == 1)
{
lean_object* v_fvarId_3485_; lean_object* v___x_3486_; 
v_fvarId_3485_ = lean_ctor_get(v_e_3479_, 0);
lean_inc(v___y_3483_);
lean_inc_ref(v___y_3482_);
lean_inc(v___y_3481_);
lean_inc_ref(v___y_3480_);
lean_inc(v_fvarId_3485_);
v___x_3486_ = lean_apply_6(v___f_3478_, v_fvarId_3485_, v___y_3480_, v___y_3481_, v___y_3482_, v___y_3483_, lean_box(0));
if (lean_obj_tag(v___x_3486_) == 0)
{
lean_object* v_a_3487_; lean_object* v___x_3489_; uint8_t v_isShared_3490_; uint8_t v_isSharedCheck_3512_; 
v_a_3487_ = lean_ctor_get(v___x_3486_, 0);
v_isSharedCheck_3512_ = !lean_is_exclusive(v___x_3486_);
if (v_isSharedCheck_3512_ == 0)
{
v___x_3489_ = v___x_3486_;
v_isShared_3490_ = v_isSharedCheck_3512_;
goto v_resetjp_3488_;
}
else
{
lean_inc(v_a_3487_);
lean_dec(v___x_3486_);
v___x_3489_ = lean_box(0);
v_isShared_3490_ = v_isSharedCheck_3512_;
goto v_resetjp_3488_;
}
v_resetjp_3488_:
{
if (lean_obj_tag(v_a_3487_) == 1)
{
lean_object* v_val_3491_; lean_object* v___x_3493_; uint8_t v_isShared_3494_; uint8_t v_isSharedCheck_3507_; 
lean_del_object(v___x_3489_);
lean_dec_ref_known(v_e_3479_, 1);
v_val_3491_ = lean_ctor_get(v_a_3487_, 0);
v_isSharedCheck_3507_ = !lean_is_exclusive(v_a_3487_);
if (v_isSharedCheck_3507_ == 0)
{
v___x_3493_ = v_a_3487_;
v_isShared_3494_ = v_isSharedCheck_3507_;
goto v_resetjp_3492_;
}
else
{
lean_inc(v_val_3491_);
lean_dec(v_a_3487_);
v___x_3493_ = lean_box(0);
v_isShared_3494_ = v_isSharedCheck_3507_;
goto v_resetjp_3492_;
}
v_resetjp_3492_:
{
lean_object* v___x_3495_; lean_object* v_a_3496_; lean_object* v___x_3498_; uint8_t v_isShared_3499_; uint8_t v_isSharedCheck_3506_; 
v___x_3495_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_val_3491_, v___y_3481_);
v_a_3496_ = lean_ctor_get(v___x_3495_, 0);
v_isSharedCheck_3506_ = !lean_is_exclusive(v___x_3495_);
if (v_isSharedCheck_3506_ == 0)
{
v___x_3498_ = v___x_3495_;
v_isShared_3499_ = v_isSharedCheck_3506_;
goto v_resetjp_3497_;
}
else
{
lean_inc(v_a_3496_);
lean_dec(v___x_3495_);
v___x_3498_ = lean_box(0);
v_isShared_3499_ = v_isSharedCheck_3506_;
goto v_resetjp_3497_;
}
v_resetjp_3497_:
{
lean_object* v___x_3501_; 
if (v_isShared_3494_ == 0)
{
lean_ctor_set(v___x_3493_, 0, v_a_3496_);
v___x_3501_ = v___x_3493_;
goto v_reusejp_3500_;
}
else
{
lean_object* v_reuseFailAlloc_3505_; 
v_reuseFailAlloc_3505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3505_, 0, v_a_3496_);
v___x_3501_ = v_reuseFailAlloc_3505_;
goto v_reusejp_3500_;
}
v_reusejp_3500_:
{
lean_object* v___x_3503_; 
if (v_isShared_3499_ == 0)
{
lean_ctor_set(v___x_3498_, 0, v___x_3501_);
v___x_3503_ = v___x_3498_;
goto v_reusejp_3502_;
}
else
{
lean_object* v_reuseFailAlloc_3504_; 
v_reuseFailAlloc_3504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3504_, 0, v___x_3501_);
v___x_3503_ = v_reuseFailAlloc_3504_;
goto v_reusejp_3502_;
}
v_reusejp_3502_:
{
return v___x_3503_;
}
}
}
}
}
else
{
lean_object* v___x_3508_; lean_object* v___x_3510_; 
lean_dec(v_a_3487_);
v___x_3508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3508_, 0, v_e_3479_);
if (v_isShared_3490_ == 0)
{
lean_ctor_set(v___x_3489_, 0, v___x_3508_);
v___x_3510_ = v___x_3489_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v___x_3508_);
v___x_3510_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
return v___x_3510_;
}
}
}
}
else
{
lean_object* v_a_3513_; lean_object* v___x_3515_; uint8_t v_isShared_3516_; uint8_t v_isSharedCheck_3520_; 
lean_dec_ref_known(v_e_3479_, 1);
v_a_3513_ = lean_ctor_get(v___x_3486_, 0);
v_isSharedCheck_3520_ = !lean_is_exclusive(v___x_3486_);
if (v_isSharedCheck_3520_ == 0)
{
v___x_3515_ = v___x_3486_;
v_isShared_3516_ = v_isSharedCheck_3520_;
goto v_resetjp_3514_;
}
else
{
lean_inc(v_a_3513_);
lean_dec(v___x_3486_);
v___x_3515_ = lean_box(0);
v_isShared_3516_ = v_isSharedCheck_3520_;
goto v_resetjp_3514_;
}
v_resetjp_3514_:
{
lean_object* v___x_3518_; 
if (v_isShared_3516_ == 0)
{
v___x_3518_ = v___x_3515_;
goto v_reusejp_3517_;
}
else
{
lean_object* v_reuseFailAlloc_3519_; 
v_reuseFailAlloc_3519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3519_, 0, v_a_3513_);
v___x_3518_ = v_reuseFailAlloc_3519_;
goto v_reusejp_3517_;
}
v_reusejp_3517_:
{
return v___x_3518_;
}
}
}
}
else
{
lean_object* v___x_3521_; lean_object* v___x_3522_; 
lean_dec_ref(v_e_3479_);
lean_dec_ref(v___f_3478_);
v___x_3521_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_3522_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3522_, 0, v___x_3521_);
return v___x_3522_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2___boxed(lean_object* v___f_3523_, lean_object* v_e_3524_, lean_object* v___y_3525_, lean_object* v___y_3526_, lean_object* v___y_3527_, lean_object* v___y_3528_, lean_object* v___y_3529_){
_start:
{
lean_object* v_res_3530_; 
v_res_3530_ = l_Lean_Meta_zetaReduce___lam__2(v___f_3523_, v_e_3524_, v___y_3525_, v___y_3526_, v___y_3527_, v___y_3528_);
lean_dec(v___y_3528_);
lean_dec_ref(v___y_3527_);
lean_dec(v___y_3526_);
lean_dec_ref(v___y_3525_);
return v_res_3530_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4(lean_object* v___f_3531_, lean_object* v_e_3532_, lean_object* v___y_3533_, lean_object* v___y_3534_, lean_object* v___y_3535_, lean_object* v___y_3536_){
_start:
{
lean_object* v___x_3538_; 
v___x_3538_ = l_Lean_Expr_getAppFn(v_e_3532_);
if (lean_obj_tag(v___x_3538_) == 1)
{
lean_object* v_fvarId_3539_; lean_object* v___x_3540_; 
v_fvarId_3539_ = lean_ctor_get(v___x_3538_, 0);
lean_inc(v_fvarId_3539_);
lean_dec_ref_known(v___x_3538_, 1);
lean_inc(v___y_3536_);
lean_inc_ref(v___y_3535_);
lean_inc(v___y_3534_);
lean_inc_ref(v___y_3533_);
v___x_3540_ = lean_apply_6(v___f_3531_, v_fvarId_3539_, v___y_3533_, v___y_3534_, v___y_3535_, v___y_3536_, lean_box(0));
if (lean_obj_tag(v___x_3540_) == 0)
{
lean_object* v_a_3541_; lean_object* v___x_3543_; uint8_t v_isShared_3544_; uint8_t v_isSharedCheck_3573_; 
v_a_3541_ = lean_ctor_get(v___x_3540_, 0);
v_isSharedCheck_3573_ = !lean_is_exclusive(v___x_3540_);
if (v_isSharedCheck_3573_ == 0)
{
v___x_3543_ = v___x_3540_;
v_isShared_3544_ = v_isSharedCheck_3573_;
goto v_resetjp_3542_;
}
else
{
lean_inc(v_a_3541_);
lean_dec(v___x_3540_);
v___x_3543_ = lean_box(0);
v_isShared_3544_ = v_isSharedCheck_3573_;
goto v_resetjp_3542_;
}
v_resetjp_3542_:
{
if (lean_obj_tag(v_a_3541_) == 1)
{
lean_object* v_val_3545_; lean_object* v___x_3547_; uint8_t v_isShared_3548_; uint8_t v_isSharedCheck_3568_; 
lean_del_object(v___x_3543_);
v_val_3545_ = lean_ctor_get(v_a_3541_, 0);
v_isSharedCheck_3568_ = !lean_is_exclusive(v_a_3541_);
if (v_isSharedCheck_3568_ == 0)
{
v___x_3547_ = v_a_3541_;
v_isShared_3548_ = v_isSharedCheck_3568_;
goto v_resetjp_3546_;
}
else
{
lean_inc(v_val_3545_);
lean_dec(v_a_3541_);
v___x_3547_ = lean_box(0);
v_isShared_3548_ = v_isSharedCheck_3568_;
goto v_resetjp_3546_;
}
v_resetjp_3546_:
{
lean_object* v___x_3549_; lean_object* v_a_3550_; lean_object* v___x_3552_; uint8_t v_isShared_3553_; uint8_t v_isSharedCheck_3567_; 
v___x_3549_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_val_3545_, v___y_3534_);
v_a_3550_ = lean_ctor_get(v___x_3549_, 0);
v_isSharedCheck_3567_ = !lean_is_exclusive(v___x_3549_);
if (v_isSharedCheck_3567_ == 0)
{
v___x_3552_ = v___x_3549_;
v_isShared_3553_ = v_isSharedCheck_3567_;
goto v_resetjp_3551_;
}
else
{
lean_inc(v_a_3550_);
lean_dec(v___x_3549_);
v___x_3552_ = lean_box(0);
v_isShared_3553_ = v_isSharedCheck_3567_;
goto v_resetjp_3551_;
}
v_resetjp_3551_:
{
lean_object* v_dummy_3554_; lean_object* v_nargs_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; lean_object* v___x_3562_; 
v_dummy_3554_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_3555_ = l_Lean_Expr_getAppNumArgs(v_e_3532_);
lean_inc(v_nargs_3555_);
v___x_3556_ = lean_mk_array(v_nargs_3555_, v_dummy_3554_);
v___x_3557_ = lean_unsigned_to_nat(1u);
v___x_3558_ = lean_nat_sub(v_nargs_3555_, v___x_3557_);
lean_dec(v_nargs_3555_);
v___x_3559_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_3532_, v___x_3556_, v___x_3558_);
v___x_3560_ = l_Lean_Expr_beta(v_a_3550_, v___x_3559_);
if (v_isShared_3548_ == 0)
{
lean_ctor_set(v___x_3547_, 0, v___x_3560_);
v___x_3562_ = v___x_3547_;
goto v_reusejp_3561_;
}
else
{
lean_object* v_reuseFailAlloc_3566_; 
v_reuseFailAlloc_3566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3566_, 0, v___x_3560_);
v___x_3562_ = v_reuseFailAlloc_3566_;
goto v_reusejp_3561_;
}
v_reusejp_3561_:
{
lean_object* v___x_3564_; 
if (v_isShared_3553_ == 0)
{
lean_ctor_set(v___x_3552_, 0, v___x_3562_);
v___x_3564_ = v___x_3552_;
goto v_reusejp_3563_;
}
else
{
lean_object* v_reuseFailAlloc_3565_; 
v_reuseFailAlloc_3565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3565_, 0, v___x_3562_);
v___x_3564_ = v_reuseFailAlloc_3565_;
goto v_reusejp_3563_;
}
v_reusejp_3563_:
{
return v___x_3564_;
}
}
}
}
}
else
{
lean_object* v___x_3569_; lean_object* v___x_3571_; 
lean_dec(v_a_3541_);
lean_dec_ref(v_e_3532_);
v___x_3569_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
if (v_isShared_3544_ == 0)
{
lean_ctor_set(v___x_3543_, 0, v___x_3569_);
v___x_3571_ = v___x_3543_;
goto v_reusejp_3570_;
}
else
{
lean_object* v_reuseFailAlloc_3572_; 
v_reuseFailAlloc_3572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3572_, 0, v___x_3569_);
v___x_3571_ = v_reuseFailAlloc_3572_;
goto v_reusejp_3570_;
}
v_reusejp_3570_:
{
return v___x_3571_;
}
}
}
}
else
{
lean_object* v_a_3574_; lean_object* v___x_3576_; uint8_t v_isShared_3577_; uint8_t v_isSharedCheck_3581_; 
lean_dec_ref(v_e_3532_);
v_a_3574_ = lean_ctor_get(v___x_3540_, 0);
v_isSharedCheck_3581_ = !lean_is_exclusive(v___x_3540_);
if (v_isSharedCheck_3581_ == 0)
{
v___x_3576_ = v___x_3540_;
v_isShared_3577_ = v_isSharedCheck_3581_;
goto v_resetjp_3575_;
}
else
{
lean_inc(v_a_3574_);
lean_dec(v___x_3540_);
v___x_3576_ = lean_box(0);
v_isShared_3577_ = v_isSharedCheck_3581_;
goto v_resetjp_3575_;
}
v_resetjp_3575_:
{
lean_object* v___x_3579_; 
if (v_isShared_3577_ == 0)
{
v___x_3579_ = v___x_3576_;
goto v_reusejp_3578_;
}
else
{
lean_object* v_reuseFailAlloc_3580_; 
v_reuseFailAlloc_3580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3580_, 0, v_a_3574_);
v___x_3579_ = v_reuseFailAlloc_3580_;
goto v_reusejp_3578_;
}
v_reusejp_3578_:
{
return v___x_3579_;
}
}
}
}
else
{
lean_object* v___x_3582_; lean_object* v___x_3583_; 
lean_dec_ref(v___x_3538_);
lean_dec_ref(v_e_3532_);
lean_dec_ref(v___f_3531_);
v___x_3582_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_3583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3583_, 0, v___x_3582_);
return v___x_3583_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4___boxed(lean_object* v___f_3584_, lean_object* v_e_3585_, lean_object* v___y_3586_, lean_object* v___y_3587_, lean_object* v___y_3588_, lean_object* v___y_3589_, lean_object* v___y_3590_){
_start:
{
lean_object* v_res_3591_; 
v_res_3591_ = l_Lean_Meta_zetaReduce___lam__4(v___f_3584_, v_e_3585_, v___y_3586_, v___y_3587_, v___y_3588_, v___y_3589_);
lean_dec(v___y_3589_);
lean_dec_ref(v___y_3588_);
lean_dec(v___y_3587_);
lean_dec_ref(v___y_3586_);
return v_res_3591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_object* v_00_u03b1_3592_, lean_object* v_x_3593_, lean_object* v___y_3594_, lean_object* v___y_3595_, lean_object* v___y_3596_, lean_object* v___y_3597_){
_start:
{
lean_object* v___x_3599_; lean_object* v___x_3600_; 
v___x_3599_ = lean_apply_1(v_x_3593_, lean_box(0));
v___x_3600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3600_, 0, v___x_3599_);
return v___x_3600_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0___boxed(lean_object* v_00_u03b1_3601_, lean_object* v_x_3602_, lean_object* v___y_3603_, lean_object* v___y_3604_, lean_object* v___y_3605_, lean_object* v___y_3606_, lean_object* v___y_3607_){
_start:
{
lean_object* v_res_3608_; 
v_res_3608_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(v_00_u03b1_3601_, v_x_3602_, v___y_3603_, v___y_3604_, v___y_3605_, v___y_3606_);
lean_dec(v___y_3606_);
lean_dec_ref(v___y_3605_);
lean_dec(v___y_3604_);
lean_dec_ref(v___y_3603_);
return v_res_3608_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2(lean_object* v___x_3609_, lean_object* v___y_3610_, lean_object* v___y_3611_, lean_object* v___y_3612_, lean_object* v___y_3613_){
_start:
{
lean_object* v___x_3615_; 
v___x_3615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3615_, 0, v___x_3609_);
return v___x_3615_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed(lean_object* v___x_3616_, lean_object* v___y_3617_, lean_object* v___y_3618_, lean_object* v___y_3619_, lean_object* v___y_3620_, lean_object* v___y_3621_){
_start:
{
lean_object* v_res_3622_; 
v_res_3622_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2(v___x_3616_, v___y_3617_, v___y_3618_, v___y_3619_, v___y_3620_);
lean_dec(v___y_3620_);
lean_dec_ref(v___y_3619_);
lean_dec(v___y_3618_);
lean_dec_ref(v___y_3617_);
return v_res_3622_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0(lean_object* v_k_3623_, lean_object* v___y_3624_, lean_object* v_b_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_, lean_object* v___y_3628_, lean_object* v___y_3629_){
_start:
{
lean_object* v___x_3631_; 
lean_inc(v___y_3629_);
lean_inc_ref(v___y_3628_);
lean_inc(v___y_3627_);
lean_inc_ref(v___y_3626_);
lean_inc(v___y_3624_);
v___x_3631_ = lean_apply_7(v_k_3623_, v_b_3625_, v___y_3624_, v___y_3626_, v___y_3627_, v___y_3628_, v___y_3629_, lean_box(0));
return v___x_3631_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed(lean_object* v_k_3632_, lean_object* v___y_3633_, lean_object* v_b_3634_, lean_object* v___y_3635_, lean_object* v___y_3636_, lean_object* v___y_3637_, lean_object* v___y_3638_, lean_object* v___y_3639_){
_start:
{
lean_object* v_res_3640_; 
v_res_3640_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0(v_k_3632_, v___y_3633_, v_b_3634_, v___y_3635_, v___y_3636_, v___y_3637_, v___y_3638_);
lean_dec(v___y_3638_);
lean_dec_ref(v___y_3637_);
lean_dec(v___y_3636_);
lean_dec_ref(v___y_3635_);
lean_dec(v___y_3633_);
return v_res_3640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(lean_object* v_name_3641_, uint8_t v_bi_3642_, lean_object* v_type_3643_, lean_object* v_k_3644_, uint8_t v_kind_3645_, lean_object* v___y_3646_, lean_object* v___y_3647_, lean_object* v___y_3648_, lean_object* v___y_3649_, lean_object* v___y_3650_){
_start:
{
lean_object* v___f_3652_; lean_object* v___x_3653_; 
lean_inc(v___y_3646_);
v___f_3652_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_3652_, 0, v_k_3644_);
lean_closure_set(v___f_3652_, 1, v___y_3646_);
v___x_3653_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_3641_, v_bi_3642_, v_type_3643_, v___f_3652_, v_kind_3645_, v___y_3647_, v___y_3648_, v___y_3649_, v___y_3650_);
if (lean_obj_tag(v___x_3653_) == 0)
{
return v___x_3653_;
}
else
{
lean_object* v_a_3654_; lean_object* v___x_3656_; uint8_t v_isShared_3657_; uint8_t v_isSharedCheck_3661_; 
v_a_3654_ = lean_ctor_get(v___x_3653_, 0);
v_isSharedCheck_3661_ = !lean_is_exclusive(v___x_3653_);
if (v_isSharedCheck_3661_ == 0)
{
v___x_3656_ = v___x_3653_;
v_isShared_3657_ = v_isSharedCheck_3661_;
goto v_resetjp_3655_;
}
else
{
lean_inc(v_a_3654_);
lean_dec(v___x_3653_);
v___x_3656_ = lean_box(0);
v_isShared_3657_ = v_isSharedCheck_3661_;
goto v_resetjp_3655_;
}
v_resetjp_3655_:
{
lean_object* v___x_3659_; 
if (v_isShared_3657_ == 0)
{
v___x_3659_ = v___x_3656_;
goto v_reusejp_3658_;
}
else
{
lean_object* v_reuseFailAlloc_3660_; 
v_reuseFailAlloc_3660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3660_, 0, v_a_3654_);
v___x_3659_ = v_reuseFailAlloc_3660_;
goto v_reusejp_3658_;
}
v_reusejp_3658_:
{
return v___x_3659_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___boxed(lean_object* v_name_3662_, lean_object* v_bi_3663_, lean_object* v_type_3664_, lean_object* v_k_3665_, lean_object* v_kind_3666_, lean_object* v___y_3667_, lean_object* v___y_3668_, lean_object* v___y_3669_, lean_object* v___y_3670_, lean_object* v___y_3671_, lean_object* v___y_3672_){
_start:
{
uint8_t v_bi_boxed_3673_; uint8_t v_kind_boxed_3674_; lean_object* v_res_3675_; 
v_bi_boxed_3673_ = lean_unbox(v_bi_3663_);
v_kind_boxed_3674_ = lean_unbox(v_kind_3666_);
v_res_3675_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_name_3662_, v_bi_boxed_3673_, v_type_3664_, v_k_3665_, v_kind_boxed_3674_, v___y_3667_, v___y_3668_, v___y_3669_, v___y_3670_, v___y_3671_);
lean_dec(v___y_3671_);
lean_dec_ref(v___y_3670_);
lean_dec(v___y_3669_);
lean_dec_ref(v___y_3668_);
lean_dec(v___y_3667_);
return v_res_3675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(lean_object* v_name_3676_, lean_object* v_type_3677_, lean_object* v_val_3678_, lean_object* v_k_3679_, uint8_t v_nondep_3680_, uint8_t v_kind_3681_, lean_object* v___y_3682_, lean_object* v___y_3683_, lean_object* v___y_3684_, lean_object* v___y_3685_, lean_object* v___y_3686_){
_start:
{
lean_object* v___f_3688_; lean_object* v___x_3689_; 
lean_inc(v___y_3682_);
v___f_3688_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_3688_, 0, v_k_3679_);
lean_closure_set(v___f_3688_, 1, v___y_3682_);
v___x_3689_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_box(0), v_name_3676_, v_type_3677_, v_val_3678_, v___f_3688_, v_nondep_3680_, v_kind_3681_, v___y_3683_, v___y_3684_, v___y_3685_, v___y_3686_);
if (lean_obj_tag(v___x_3689_) == 0)
{
return v___x_3689_;
}
else
{
lean_object* v_a_3690_; lean_object* v___x_3692_; uint8_t v_isShared_3693_; uint8_t v_isSharedCheck_3697_; 
v_a_3690_ = lean_ctor_get(v___x_3689_, 0);
v_isSharedCheck_3697_ = !lean_is_exclusive(v___x_3689_);
if (v_isSharedCheck_3697_ == 0)
{
v___x_3692_ = v___x_3689_;
v_isShared_3693_ = v_isSharedCheck_3697_;
goto v_resetjp_3691_;
}
else
{
lean_inc(v_a_3690_);
lean_dec(v___x_3689_);
v___x_3692_ = lean_box(0);
v_isShared_3693_ = v_isSharedCheck_3697_;
goto v_resetjp_3691_;
}
v_resetjp_3691_:
{
lean_object* v___x_3695_; 
if (v_isShared_3693_ == 0)
{
v___x_3695_ = v___x_3692_;
goto v_reusejp_3694_;
}
else
{
lean_object* v_reuseFailAlloc_3696_; 
v_reuseFailAlloc_3696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3696_, 0, v_a_3690_);
v___x_3695_ = v_reuseFailAlloc_3696_;
goto v_reusejp_3694_;
}
v_reusejp_3694_:
{
return v___x_3695_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg___boxed(lean_object* v_name_3698_, lean_object* v_type_3699_, lean_object* v_val_3700_, lean_object* v_k_3701_, lean_object* v_nondep_3702_, lean_object* v_kind_3703_, lean_object* v___y_3704_, lean_object* v___y_3705_, lean_object* v___y_3706_, lean_object* v___y_3707_, lean_object* v___y_3708_, lean_object* v___y_3709_){
_start:
{
uint8_t v_nondep_boxed_3710_; uint8_t v_kind_boxed_3711_; lean_object* v_res_3712_; 
v_nondep_boxed_3710_ = lean_unbox(v_nondep_3702_);
v_kind_boxed_3711_ = lean_unbox(v_kind_3703_);
v_res_3712_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(v_name_3698_, v_type_3699_, v_val_3700_, v_k_3701_, v_nondep_boxed_3710_, v_kind_boxed_3711_, v___y_3704_, v___y_3705_, v___y_3706_, v___y_3707_, v___y_3708_);
lean_dec(v___y_3708_);
lean_dec_ref(v___y_3707_);
lean_dec(v___y_3706_);
lean_dec_ref(v___y_3705_);
lean_dec(v___y_3704_);
return v_res_3712_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_object* v_00_u03b1_3713_, lean_object* v_x_3714_, lean_object* v___y_3715_, lean_object* v___y_3716_, lean_object* v___y_3717_, lean_object* v___y_3718_){
_start:
{
lean_object* v___x_3720_; lean_object* v___x_3721_; 
v___x_3720_ = lean_apply_1(v_x_3714_, lean_box(0));
v___x_3721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3721_, 0, v___x_3720_);
return v___x_3721_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0___boxed(lean_object* v_00_u03b1_3722_, lean_object* v_x_3723_, lean_object* v___y_3724_, lean_object* v___y_3725_, lean_object* v___y_3726_, lean_object* v___y_3727_, lean_object* v___y_3728_){
_start:
{
lean_object* v_res_3729_; 
v_res_3729_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(v_00_u03b1_3722_, v_x_3723_, v___y_3724_, v___y_3725_, v___y_3726_, v___y_3727_);
lean_dec(v___y_3727_);
lean_dec_ref(v___y_3726_);
lean_dec(v___y_3725_);
lean_dec_ref(v___y_3724_);
return v_res_3729_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(lean_object* v_ref_3730_){
_start:
{
lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; 
v___x_3732_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5);
v___x_3733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3733_, 0, v_ref_3730_);
lean_ctor_set(v___x_3733_, 1, v___x_3732_);
v___x_3734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3734_, 0, v___x_3733_);
return v___x_3734_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg___boxed(lean_object* v_ref_3735_, lean_object* v___y_3736_){
_start:
{
lean_object* v_res_3737_; 
v_res_3737_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(v_ref_3735_);
return v_res_3737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(lean_object* v_x_3738_, lean_object* v___y_3739_, lean_object* v___y_3740_, lean_object* v___y_3741_, lean_object* v___y_3742_, lean_object* v___y_3743_){
_start:
{
lean_object* v___y_3746_; lean_object* v_toCold_3755_; lean_object* v_currRecDepth_3756_; lean_object* v_ref_3757_; uint8_t v_diag_3758_; uint8_t v_suppressElabErrors_3759_; lean_object* v_maxRecDepth_3765_; lean_object* v___x_3766_; uint8_t v___x_3767_; 
v_toCold_3755_ = lean_ctor_get(v___y_3742_, 0);
v_currRecDepth_3756_ = lean_ctor_get(v___y_3742_, 1);
v_ref_3757_ = lean_ctor_get(v___y_3742_, 2);
v_diag_3758_ = lean_ctor_get_uint8(v___y_3742_, sizeof(void*)*3);
v_suppressElabErrors_3759_ = lean_ctor_get_uint8(v___y_3742_, sizeof(void*)*3 + 1);
v_maxRecDepth_3765_ = lean_ctor_get(v_toCold_3755_, 3);
v___x_3766_ = lean_unsigned_to_nat(0u);
v___x_3767_ = lean_nat_dec_eq(v_maxRecDepth_3765_, v___x_3766_);
if (v___x_3767_ == 0)
{
uint8_t v___x_3768_; 
v___x_3768_ = lean_nat_dec_eq(v_currRecDepth_3756_, v_maxRecDepth_3765_);
if (v___x_3768_ == 0)
{
goto v___jp_3760_;
}
else
{
lean_object* v___x_3769_; 
lean_dec_ref(v_x_3738_);
lean_inc(v_ref_3757_);
v___x_3769_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(v_ref_3757_);
v___y_3746_ = v___x_3769_;
goto v___jp_3745_;
}
}
else
{
goto v___jp_3760_;
}
v___jp_3745_:
{
if (lean_obj_tag(v___y_3746_) == 0)
{
return v___y_3746_;
}
else
{
lean_object* v_a_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3754_; 
v_a_3747_ = lean_ctor_get(v___y_3746_, 0);
v_isSharedCheck_3754_ = !lean_is_exclusive(v___y_3746_);
if (v_isSharedCheck_3754_ == 0)
{
v___x_3749_ = v___y_3746_;
v_isShared_3750_ = v_isSharedCheck_3754_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_a_3747_);
lean_dec(v___y_3746_);
v___x_3749_ = lean_box(0);
v_isShared_3750_ = v_isSharedCheck_3754_;
goto v_resetjp_3748_;
}
v_resetjp_3748_:
{
lean_object* v___x_3752_; 
if (v_isShared_3750_ == 0)
{
v___x_3752_ = v___x_3749_;
goto v_reusejp_3751_;
}
else
{
lean_object* v_reuseFailAlloc_3753_; 
v_reuseFailAlloc_3753_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3753_, 0, v_a_3747_);
v___x_3752_ = v_reuseFailAlloc_3753_;
goto v_reusejp_3751_;
}
v_reusejp_3751_:
{
return v___x_3752_;
}
}
}
}
v___jp_3760_:
{
lean_object* v___x_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; 
v___x_3761_ = lean_unsigned_to_nat(1u);
v___x_3762_ = lean_nat_add(v_currRecDepth_3756_, v___x_3761_);
lean_inc(v_ref_3757_);
lean_inc_ref(v_toCold_3755_);
v___x_3763_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_3763_, 0, v_toCold_3755_);
lean_ctor_set(v___x_3763_, 1, v___x_3762_);
lean_ctor_set(v___x_3763_, 2, v_ref_3757_);
lean_ctor_set_uint8(v___x_3763_, sizeof(void*)*3, v_diag_3758_);
lean_ctor_set_uint8(v___x_3763_, sizeof(void*)*3 + 1, v_suppressElabErrors_3759_);
lean_inc(v___y_3743_);
lean_inc(v___y_3741_);
lean_inc_ref(v___y_3740_);
lean_inc(v___y_3739_);
v___x_3764_ = lean_apply_6(v_x_3738_, v___y_3739_, v___y_3740_, v___y_3741_, v___x_3763_, v___y_3743_, lean_box(0));
v___y_3746_ = v___x_3764_;
goto v___jp_3745_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg___boxed(lean_object* v_x_3770_, lean_object* v___y_3771_, lean_object* v___y_3772_, lean_object* v___y_3773_, lean_object* v___y_3774_, lean_object* v___y_3775_, lean_object* v___y_3776_){
_start:
{
lean_object* v_res_3777_; 
v_res_3777_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(v_x_3770_, v___y_3771_, v___y_3772_, v___y_3773_, v___y_3774_, v___y_3775_);
lean_dec(v___y_3775_);
lean_dec_ref(v___y_3774_);
lean_dec(v___y_3773_);
lean_dec_ref(v___y_3772_);
lean_dec(v___y_3771_);
return v_res_3777_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0___boxed(lean_object* v_fvars_3778_, lean_object* v_pre_3779_, lean_object* v_post_3780_, lean_object* v_usedLetOnly_3781_, lean_object* v_skipConstInApp_3782_, lean_object* v_skipInstances_3783_, lean_object* v_body_3784_, lean_object* v_x_3785_, lean_object* v___y_3786_, lean_object* v___y_3787_, lean_object* v___y_3788_, lean_object* v___y_3789_, lean_object* v___y_3790_, lean_object* v___y_3791_){
_start:
{
uint8_t v_usedLetOnly_boxed_3792_; uint8_t v_skipConstInApp_boxed_3793_; uint8_t v_skipInstances_boxed_3794_; lean_object* v_res_3795_; 
v_usedLetOnly_boxed_3792_ = lean_unbox(v_usedLetOnly_3781_);
v_skipConstInApp_boxed_3793_ = lean_unbox(v_skipConstInApp_3782_);
v_skipInstances_boxed_3794_ = lean_unbox(v_skipInstances_3783_);
v_res_3795_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0(v_fvars_3778_, v_pre_3779_, v_post_3780_, v_usedLetOnly_boxed_3792_, v_skipConstInApp_boxed_3793_, v_skipInstances_boxed_3794_, v_body_3784_, v_x_3785_, v___y_3786_, v___y_3787_, v___y_3788_, v___y_3789_, v___y_3790_);
lean_dec(v___y_3790_);
lean_dec_ref(v___y_3789_);
lean_dec(v___y_3788_);
lean_dec_ref(v___y_3787_);
lean_dec(v___y_3786_);
return v_res_3795_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0(lean_object* v_fvars_3796_, lean_object* v_pre_3797_, lean_object* v_post_3798_, uint8_t v_usedLetOnly_3799_, uint8_t v_skipConstInApp_3800_, uint8_t v_skipInstances_3801_, lean_object* v_body_3802_, lean_object* v_x_3803_, lean_object* v___y_3804_, lean_object* v___y_3805_, lean_object* v___y_3806_, lean_object* v___y_3807_, lean_object* v___y_3808_){
_start:
{
lean_object* v___x_3810_; lean_object* v___x_3811_; 
v___x_3810_ = lean_array_push(v_fvars_3796_, v_x_3803_);
v___x_3811_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(v_pre_3797_, v_post_3798_, v_usedLetOnly_3799_, v_skipConstInApp_3800_, v_skipInstances_3801_, v___x_3810_, v_body_3802_, v___y_3804_, v___y_3805_, v___y_3806_, v___y_3807_, v___y_3808_);
return v___x_3811_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0___boxed(lean_object* v_fvars_3812_, lean_object* v_pre_3813_, lean_object* v_post_3814_, lean_object* v_usedLetOnly_3815_, lean_object* v_skipConstInApp_3816_, lean_object* v_skipInstances_3817_, lean_object* v_body_3818_, lean_object* v_x_3819_, lean_object* v___y_3820_, lean_object* v___y_3821_, lean_object* v___y_3822_, lean_object* v___y_3823_, lean_object* v___y_3824_, lean_object* v___y_3825_){
_start:
{
uint8_t v_usedLetOnly_boxed_3826_; uint8_t v_skipConstInApp_boxed_3827_; uint8_t v_skipInstances_boxed_3828_; lean_object* v_res_3829_; 
v_usedLetOnly_boxed_3826_ = lean_unbox(v_usedLetOnly_3815_);
v_skipConstInApp_boxed_3827_ = lean_unbox(v_skipConstInApp_3816_);
v_skipInstances_boxed_3828_ = lean_unbox(v_skipInstances_3817_);
v_res_3829_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0(v_fvars_3812_, v_pre_3813_, v_post_3814_, v_usedLetOnly_boxed_3826_, v_skipConstInApp_boxed_3827_, v_skipInstances_boxed_3828_, v_body_3818_, v_x_3819_, v___y_3820_, v___y_3821_, v___y_3822_, v___y_3823_, v___y_3824_);
lean_dec(v___y_3824_);
lean_dec_ref(v___y_3823_);
lean_dec(v___y_3822_);
lean_dec_ref(v___y_3821_);
lean_dec(v___y_3820_);
return v_res_3829_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(lean_object* v_pre_3830_, lean_object* v_post_3831_, uint8_t v_usedLetOnly_3832_, uint8_t v_skipConstInApp_3833_, uint8_t v_skipInstances_3834_, lean_object* v_e_3835_, lean_object* v_a_3836_, lean_object* v___y_3837_, lean_object* v___y_3838_, lean_object* v___y_3839_, lean_object* v___y_3840_){
_start:
{
lean_object* v___x_3842_; 
lean_inc_ref(v_post_3831_);
lean_inc(v___y_3840_);
lean_inc_ref(v___y_3839_);
lean_inc(v___y_3838_);
lean_inc_ref(v___y_3837_);
lean_inc_ref(v_e_3835_);
v___x_3842_ = lean_apply_6(v_post_3831_, v_e_3835_, v___y_3837_, v___y_3838_, v___y_3839_, v___y_3840_, lean_box(0));
if (lean_obj_tag(v___x_3842_) == 0)
{
lean_object* v_a_3843_; lean_object* v___x_3845_; uint8_t v_isShared_3846_; uint8_t v_isSharedCheck_3861_; 
v_a_3843_ = lean_ctor_get(v___x_3842_, 0);
v_isSharedCheck_3861_ = !lean_is_exclusive(v___x_3842_);
if (v_isSharedCheck_3861_ == 0)
{
v___x_3845_ = v___x_3842_;
v_isShared_3846_ = v_isSharedCheck_3861_;
goto v_resetjp_3844_;
}
else
{
lean_inc(v_a_3843_);
lean_dec(v___x_3842_);
v___x_3845_ = lean_box(0);
v_isShared_3846_ = v_isSharedCheck_3861_;
goto v_resetjp_3844_;
}
v_resetjp_3844_:
{
switch(lean_obj_tag(v_a_3843_))
{
case 0:
{
lean_object* v_e_3847_; lean_object* v___x_3849_; 
lean_dec_ref(v_e_3835_);
lean_dec_ref(v_post_3831_);
lean_dec_ref(v_pre_3830_);
v_e_3847_ = lean_ctor_get(v_a_3843_, 0);
lean_inc_ref(v_e_3847_);
lean_dec_ref_known(v_a_3843_, 1);
if (v_isShared_3846_ == 0)
{
lean_ctor_set(v___x_3845_, 0, v_e_3847_);
v___x_3849_ = v___x_3845_;
goto v_reusejp_3848_;
}
else
{
lean_object* v_reuseFailAlloc_3850_; 
v_reuseFailAlloc_3850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3850_, 0, v_e_3847_);
v___x_3849_ = v_reuseFailAlloc_3850_;
goto v_reusejp_3848_;
}
v_reusejp_3848_:
{
return v___x_3849_;
}
}
case 1:
{
lean_object* v_e_3851_; lean_object* v___x_3852_; 
lean_del_object(v___x_3845_);
lean_dec_ref(v_e_3835_);
v_e_3851_ = lean_ctor_get(v_a_3843_, 0);
lean_inc_ref(v_e_3851_);
lean_dec_ref_known(v_a_3843_, 1);
v___x_3852_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3830_, v_post_3831_, v_usedLetOnly_3832_, v_skipConstInApp_3833_, v_skipInstances_3834_, v_e_3851_, v_a_3836_, v___y_3837_, v___y_3838_, v___y_3839_, v___y_3840_);
return v___x_3852_;
}
default: 
{
lean_object* v_e_x3f_3853_; 
lean_dec_ref(v_post_3831_);
lean_dec_ref(v_pre_3830_);
v_e_x3f_3853_ = lean_ctor_get(v_a_3843_, 0);
lean_inc(v_e_x3f_3853_);
lean_dec_ref_known(v_a_3843_, 1);
if (lean_obj_tag(v_e_x3f_3853_) == 0)
{
lean_object* v___x_3855_; 
if (v_isShared_3846_ == 0)
{
lean_ctor_set(v___x_3845_, 0, v_e_3835_);
v___x_3855_ = v___x_3845_;
goto v_reusejp_3854_;
}
else
{
lean_object* v_reuseFailAlloc_3856_; 
v_reuseFailAlloc_3856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3856_, 0, v_e_3835_);
v___x_3855_ = v_reuseFailAlloc_3856_;
goto v_reusejp_3854_;
}
v_reusejp_3854_:
{
return v___x_3855_;
}
}
else
{
lean_object* v_val_3857_; lean_object* v___x_3859_; 
lean_dec_ref(v_e_3835_);
v_val_3857_ = lean_ctor_get(v_e_x3f_3853_, 0);
lean_inc(v_val_3857_);
lean_dec_ref_known(v_e_x3f_3853_, 1);
if (v_isShared_3846_ == 0)
{
lean_ctor_set(v___x_3845_, 0, v_val_3857_);
v___x_3859_ = v___x_3845_;
goto v_reusejp_3858_;
}
else
{
lean_object* v_reuseFailAlloc_3860_; 
v_reuseFailAlloc_3860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3860_, 0, v_val_3857_);
v___x_3859_ = v_reuseFailAlloc_3860_;
goto v_reusejp_3858_;
}
v_reusejp_3858_:
{
return v___x_3859_;
}
}
}
}
}
}
else
{
lean_object* v_a_3862_; lean_object* v___x_3864_; uint8_t v_isShared_3865_; uint8_t v_isSharedCheck_3869_; 
lean_dec_ref(v_e_3835_);
lean_dec_ref(v_post_3831_);
lean_dec_ref(v_pre_3830_);
v_a_3862_ = lean_ctor_get(v___x_3842_, 0);
v_isSharedCheck_3869_ = !lean_is_exclusive(v___x_3842_);
if (v_isSharedCheck_3869_ == 0)
{
v___x_3864_ = v___x_3842_;
v_isShared_3865_ = v_isSharedCheck_3869_;
goto v_resetjp_3863_;
}
else
{
lean_inc(v_a_3862_);
lean_dec(v___x_3842_);
v___x_3864_ = lean_box(0);
v_isShared_3865_ = v_isSharedCheck_3869_;
goto v_resetjp_3863_;
}
v_resetjp_3863_:
{
lean_object* v___x_3867_; 
if (v_isShared_3865_ == 0)
{
v___x_3867_ = v___x_3864_;
goto v_reusejp_3866_;
}
else
{
lean_object* v_reuseFailAlloc_3868_; 
v_reuseFailAlloc_3868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3868_, 0, v_a_3862_);
v___x_3867_ = v_reuseFailAlloc_3868_;
goto v_reusejp_3866_;
}
v_reusejp_3866_:
{
return v___x_3867_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(lean_object* v_pre_3870_, lean_object* v_post_3871_, uint8_t v_usedLetOnly_3872_, uint8_t v_skipConstInApp_3873_, uint8_t v_skipInstances_3874_, lean_object* v_fvars_3875_, lean_object* v_e_3876_, lean_object* v_a_3877_, lean_object* v___y_3878_, lean_object* v___y_3879_, lean_object* v___y_3880_, lean_object* v___y_3881_){
_start:
{
if (lean_obj_tag(v_e_3876_) == 6)
{
lean_object* v_binderName_3883_; lean_object* v_binderType_3884_; lean_object* v_body_3885_; uint8_t v_binderInfo_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___f_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; 
v_binderName_3883_ = lean_ctor_get(v_e_3876_, 0);
lean_inc(v_binderName_3883_);
v_binderType_3884_ = lean_ctor_get(v_e_3876_, 1);
lean_inc_ref(v_binderType_3884_);
v_body_3885_ = lean_ctor_get(v_e_3876_, 2);
lean_inc_ref(v_body_3885_);
v_binderInfo_3886_ = lean_ctor_get_uint8(v_e_3876_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_3876_, 3);
v___x_3887_ = lean_box(v_usedLetOnly_3872_);
v___x_3888_ = lean_box(v_skipConstInApp_3873_);
v___x_3889_ = lean_box(v_skipInstances_3874_);
lean_inc_ref(v_post_3871_);
lean_inc_ref(v_pre_3870_);
lean_inc_ref(v_fvars_3875_);
v___f_3890_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0___boxed), 14, 7);
lean_closure_set(v___f_3890_, 0, v_fvars_3875_);
lean_closure_set(v___f_3890_, 1, v_pre_3870_);
lean_closure_set(v___f_3890_, 2, v_post_3871_);
lean_closure_set(v___f_3890_, 3, v___x_3887_);
lean_closure_set(v___f_3890_, 4, v___x_3888_);
lean_closure_set(v___f_3890_, 5, v___x_3889_);
lean_closure_set(v___f_3890_, 6, v_body_3885_);
v___x_3891_ = lean_expr_instantiate_rev(v_binderType_3884_, v_fvars_3875_);
lean_dec_ref(v_fvars_3875_);
lean_dec_ref(v_binderType_3884_);
v___x_3892_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3870_, v_post_3871_, v_usedLetOnly_3872_, v_skipConstInApp_3873_, v_skipInstances_3874_, v___x_3891_, v_a_3877_, v___y_3878_, v___y_3879_, v___y_3880_, v___y_3881_);
if (lean_obj_tag(v___x_3892_) == 0)
{
lean_object* v_a_3893_; uint8_t v___x_3894_; lean_object* v___x_3895_; 
v_a_3893_ = lean_ctor_get(v___x_3892_, 0);
lean_inc(v_a_3893_);
lean_dec_ref_known(v___x_3892_, 1);
v___x_3894_ = 0;
v___x_3895_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_binderName_3883_, v_binderInfo_3886_, v_a_3893_, v___f_3890_, v___x_3894_, v_a_3877_, v___y_3878_, v___y_3879_, v___y_3880_, v___y_3881_);
return v___x_3895_;
}
else
{
lean_dec_ref(v___f_3890_);
lean_dec(v_binderName_3883_);
return v___x_3892_;
}
}
else
{
lean_object* v___x_3896_; lean_object* v___x_3897_; 
v___x_3896_ = lean_expr_instantiate_rev(v_e_3876_, v_fvars_3875_);
lean_dec_ref(v_e_3876_);
lean_inc_ref(v_post_3871_);
lean_inc_ref(v_pre_3870_);
v___x_3897_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3870_, v_post_3871_, v_usedLetOnly_3872_, v_skipConstInApp_3873_, v_skipInstances_3874_, v___x_3896_, v_a_3877_, v___y_3878_, v___y_3879_, v___y_3880_, v___y_3881_);
if (lean_obj_tag(v___x_3897_) == 0)
{
lean_object* v_a_3898_; uint8_t v___x_3899_; uint8_t v___x_3900_; uint8_t v___x_3901_; lean_object* v___x_3902_; 
v_a_3898_ = lean_ctor_get(v___x_3897_, 0);
lean_inc(v_a_3898_);
lean_dec_ref_known(v___x_3897_, 1);
v___x_3899_ = 0;
v___x_3900_ = 1;
v___x_3901_ = 1;
v___x_3902_ = l_Lean_Meta_mkLambdaFVars(v_fvars_3875_, v_a_3898_, v___x_3899_, v_usedLetOnly_3872_, v___x_3899_, v___x_3900_, v___x_3901_, v___y_3878_, v___y_3879_, v___y_3880_, v___y_3881_);
lean_dec_ref(v_fvars_3875_);
if (lean_obj_tag(v___x_3902_) == 0)
{
lean_object* v_a_3903_; lean_object* v___x_3904_; 
v_a_3903_ = lean_ctor_get(v___x_3902_, 0);
lean_inc(v_a_3903_);
lean_dec_ref_known(v___x_3902_, 1);
v___x_3904_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_3870_, v_post_3871_, v_usedLetOnly_3872_, v_skipConstInApp_3873_, v_skipInstances_3874_, v_a_3903_, v_a_3877_, v___y_3878_, v___y_3879_, v___y_3880_, v___y_3881_);
return v___x_3904_;
}
else
{
lean_dec_ref(v_post_3871_);
lean_dec_ref(v_pre_3870_);
return v___x_3902_;
}
}
else
{
lean_dec_ref(v_fvars_3875_);
lean_dec_ref(v_post_3871_);
lean_dec_ref(v_pre_3870_);
return v___x_3897_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0(lean_object* v_fvars_3905_, lean_object* v_pre_3906_, lean_object* v_post_3907_, uint8_t v_usedLetOnly_3908_, uint8_t v_skipConstInApp_3909_, uint8_t v_skipInstances_3910_, lean_object* v_body_3911_, lean_object* v_x_3912_, lean_object* v___y_3913_, lean_object* v___y_3914_, lean_object* v___y_3915_, lean_object* v___y_3916_, lean_object* v___y_3917_){
_start:
{
lean_object* v___x_3919_; lean_object* v___x_3920_; 
v___x_3919_ = lean_array_push(v_fvars_3905_, v_x_3912_);
v___x_3920_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(v_pre_3906_, v_post_3907_, v_usedLetOnly_3908_, v_skipConstInApp_3909_, v_skipInstances_3910_, v___x_3919_, v_body_3911_, v___y_3913_, v___y_3914_, v___y_3915_, v___y_3916_, v___y_3917_);
return v___x_3920_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0___boxed(lean_object* v_fvars_3921_, lean_object* v_pre_3922_, lean_object* v_post_3923_, lean_object* v_usedLetOnly_3924_, lean_object* v_skipConstInApp_3925_, lean_object* v_skipInstances_3926_, lean_object* v_body_3927_, lean_object* v_x_3928_, lean_object* v___y_3929_, lean_object* v___y_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_){
_start:
{
uint8_t v_usedLetOnly_boxed_3935_; uint8_t v_skipConstInApp_boxed_3936_; uint8_t v_skipInstances_boxed_3937_; lean_object* v_res_3938_; 
v_usedLetOnly_boxed_3935_ = lean_unbox(v_usedLetOnly_3924_);
v_skipConstInApp_boxed_3936_ = lean_unbox(v_skipConstInApp_3925_);
v_skipInstances_boxed_3937_ = lean_unbox(v_skipInstances_3926_);
v_res_3938_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0(v_fvars_3921_, v_pre_3922_, v_post_3923_, v_usedLetOnly_boxed_3935_, v_skipConstInApp_boxed_3936_, v_skipInstances_boxed_3937_, v_body_3927_, v_x_3928_, v___y_3929_, v___y_3930_, v___y_3931_, v___y_3932_, v___y_3933_);
lean_dec(v___y_3933_);
lean_dec_ref(v___y_3932_);
lean_dec(v___y_3931_);
lean_dec_ref(v___y_3930_);
lean_dec(v___y_3929_);
return v_res_3938_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(lean_object* v_pre_3939_, lean_object* v_post_3940_, uint8_t v_usedLetOnly_3941_, uint8_t v_skipConstInApp_3942_, uint8_t v_skipInstances_3943_, lean_object* v_fvars_3944_, lean_object* v_e_3945_, lean_object* v_a_3946_, lean_object* v___y_3947_, lean_object* v___y_3948_, lean_object* v___y_3949_, lean_object* v___y_3950_){
_start:
{
if (lean_obj_tag(v_e_3945_) == 8)
{
lean_object* v_declName_3952_; lean_object* v_type_3953_; lean_object* v_value_3954_; lean_object* v_body_3955_; uint8_t v_nondep_3956_; lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___f_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; 
v_declName_3952_ = lean_ctor_get(v_e_3945_, 0);
lean_inc(v_declName_3952_);
v_type_3953_ = lean_ctor_get(v_e_3945_, 1);
lean_inc_ref(v_type_3953_);
v_value_3954_ = lean_ctor_get(v_e_3945_, 2);
lean_inc_ref(v_value_3954_);
v_body_3955_ = lean_ctor_get(v_e_3945_, 3);
lean_inc_ref(v_body_3955_);
v_nondep_3956_ = lean_ctor_get_uint8(v_e_3945_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_3945_, 4);
v___x_3957_ = lean_box(v_usedLetOnly_3941_);
v___x_3958_ = lean_box(v_skipConstInApp_3942_);
v___x_3959_ = lean_box(v_skipInstances_3943_);
lean_inc_ref_n(v_post_3940_, 2);
lean_inc_ref_n(v_pre_3939_, 2);
lean_inc_ref(v_fvars_3944_);
v___f_3960_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0___boxed), 14, 7);
lean_closure_set(v___f_3960_, 0, v_fvars_3944_);
lean_closure_set(v___f_3960_, 1, v_pre_3939_);
lean_closure_set(v___f_3960_, 2, v_post_3940_);
lean_closure_set(v___f_3960_, 3, v___x_3957_);
lean_closure_set(v___f_3960_, 4, v___x_3958_);
lean_closure_set(v___f_3960_, 5, v___x_3959_);
lean_closure_set(v___f_3960_, 6, v_body_3955_);
v___x_3961_ = lean_expr_instantiate_rev(v_type_3953_, v_fvars_3944_);
lean_dec_ref(v_type_3953_);
v___x_3962_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3939_, v_post_3940_, v_usedLetOnly_3941_, v_skipConstInApp_3942_, v_skipInstances_3943_, v___x_3961_, v_a_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_);
if (lean_obj_tag(v___x_3962_) == 0)
{
lean_object* v_a_3963_; lean_object* v___x_3964_; lean_object* v___x_3965_; 
v_a_3963_ = lean_ctor_get(v___x_3962_, 0);
lean_inc(v_a_3963_);
lean_dec_ref_known(v___x_3962_, 1);
v___x_3964_ = lean_expr_instantiate_rev(v_value_3954_, v_fvars_3944_);
lean_dec_ref(v_fvars_3944_);
lean_dec_ref(v_value_3954_);
v___x_3965_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3939_, v_post_3940_, v_usedLetOnly_3941_, v_skipConstInApp_3942_, v_skipInstances_3943_, v___x_3964_, v_a_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_);
if (lean_obj_tag(v___x_3965_) == 0)
{
lean_object* v_a_3966_; uint8_t v___x_3967_; lean_object* v___x_3968_; 
v_a_3966_ = lean_ctor_get(v___x_3965_, 0);
lean_inc(v_a_3966_);
lean_dec_ref_known(v___x_3965_, 1);
v___x_3967_ = 0;
v___x_3968_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(v_declName_3952_, v_a_3963_, v_a_3966_, v___f_3960_, v_nondep_3956_, v___x_3967_, v_a_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_);
return v___x_3968_;
}
else
{
lean_dec(v_a_3963_);
lean_dec_ref(v___f_3960_);
lean_dec(v_declName_3952_);
return v___x_3965_;
}
}
else
{
lean_dec_ref(v___f_3960_);
lean_dec_ref(v_value_3954_);
lean_dec(v_declName_3952_);
lean_dec_ref(v_fvars_3944_);
lean_dec_ref(v_post_3940_);
lean_dec_ref(v_pre_3939_);
return v___x_3962_;
}
}
else
{
lean_object* v___x_3969_; lean_object* v___x_3970_; 
v___x_3969_ = lean_expr_instantiate_rev(v_e_3945_, v_fvars_3944_);
lean_dec_ref(v_e_3945_);
lean_inc_ref(v_post_3940_);
lean_inc_ref(v_pre_3939_);
v___x_3970_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3939_, v_post_3940_, v_usedLetOnly_3941_, v_skipConstInApp_3942_, v_skipInstances_3943_, v___x_3969_, v_a_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_);
if (lean_obj_tag(v___x_3970_) == 0)
{
lean_object* v_a_3971_; uint8_t v___x_3972_; uint8_t v___x_3973_; lean_object* v___x_3974_; 
v_a_3971_ = lean_ctor_get(v___x_3970_, 0);
lean_inc(v_a_3971_);
lean_dec_ref_known(v___x_3970_, 1);
v___x_3972_ = 0;
v___x_3973_ = 1;
v___x_3974_ = l_Lean_Meta_mkLetFVars(v_fvars_3944_, v_a_3971_, v_usedLetOnly_3941_, v___x_3972_, v___x_3973_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_);
lean_dec_ref(v_fvars_3944_);
if (lean_obj_tag(v___x_3974_) == 0)
{
lean_object* v_a_3975_; lean_object* v___x_3976_; 
v_a_3975_ = lean_ctor_get(v___x_3974_, 0);
lean_inc(v_a_3975_);
lean_dec_ref_known(v___x_3974_, 1);
v___x_3976_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_3939_, v_post_3940_, v_usedLetOnly_3941_, v_skipConstInApp_3942_, v_skipInstances_3943_, v_a_3975_, v_a_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_);
return v___x_3976_;
}
else
{
lean_dec_ref(v_post_3940_);
lean_dec_ref(v_pre_3939_);
return v___x_3974_;
}
}
else
{
lean_dec_ref(v_fvars_3944_);
lean_dec_ref(v_post_3940_);
lean_dec_ref(v_pre_3939_);
return v___x_3970_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(lean_object* v_pre_3977_, lean_object* v_post_3978_, uint8_t v_usedLetOnly_3979_, uint8_t v_skipConstInApp_3980_, uint8_t v_skipInstances_3981_, size_t v_sz_3982_, size_t v_i_3983_, lean_object* v_bs_3984_, lean_object* v___y_3985_, lean_object* v___y_3986_, lean_object* v___y_3987_, lean_object* v___y_3988_, lean_object* v___y_3989_){
_start:
{
uint8_t v___x_3991_; 
v___x_3991_ = lean_usize_dec_lt(v_i_3983_, v_sz_3982_);
if (v___x_3991_ == 0)
{
lean_object* v___x_3992_; 
lean_dec_ref(v_post_3978_);
lean_dec_ref(v_pre_3977_);
v___x_3992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3992_, 0, v_bs_3984_);
return v___x_3992_;
}
else
{
lean_object* v_v_3993_; lean_object* v___x_3994_; lean_object* v_bs_x27_3995_; lean_object* v___x_3996_; 
v_v_3993_ = lean_array_uget(v_bs_3984_, v_i_3983_);
v___x_3994_ = lean_unsigned_to_nat(0u);
v_bs_x27_3995_ = lean_array_uset(v_bs_3984_, v_i_3983_, v___x_3994_);
lean_inc_ref(v_post_3978_);
lean_inc_ref(v_pre_3977_);
v___x_3996_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3977_, v_post_3978_, v_usedLetOnly_3979_, v_skipConstInApp_3980_, v_skipInstances_3981_, v_v_3993_, v___y_3985_, v___y_3986_, v___y_3987_, v___y_3988_, v___y_3989_);
if (lean_obj_tag(v___x_3996_) == 0)
{
lean_object* v_a_3997_; size_t v___x_3998_; size_t v___x_3999_; lean_object* v___x_4000_; 
v_a_3997_ = lean_ctor_get(v___x_3996_, 0);
lean_inc(v_a_3997_);
lean_dec_ref_known(v___x_3996_, 1);
v___x_3998_ = ((size_t)1ULL);
v___x_3999_ = lean_usize_add(v_i_3983_, v___x_3998_);
v___x_4000_ = lean_array_uset(v_bs_x27_3995_, v_i_3983_, v_a_3997_);
v_i_3983_ = v___x_3999_;
v_bs_3984_ = v___x_4000_;
goto _start;
}
else
{
lean_object* v_a_4002_; lean_object* v___x_4004_; uint8_t v_isShared_4005_; uint8_t v_isSharedCheck_4009_; 
lean_dec_ref(v_bs_x27_3995_);
lean_dec_ref(v_post_3978_);
lean_dec_ref(v_pre_3977_);
v_a_4002_ = lean_ctor_get(v___x_3996_, 0);
v_isSharedCheck_4009_ = !lean_is_exclusive(v___x_3996_);
if (v_isSharedCheck_4009_ == 0)
{
v___x_4004_ = v___x_3996_;
v_isShared_4005_ = v_isSharedCheck_4009_;
goto v_resetjp_4003_;
}
else
{
lean_inc(v_a_4002_);
lean_dec(v___x_3996_);
v___x_4004_ = lean_box(0);
v_isShared_4005_ = v_isSharedCheck_4009_;
goto v_resetjp_4003_;
}
v_resetjp_4003_:
{
lean_object* v___x_4007_; 
if (v_isShared_4005_ == 0)
{
v___x_4007_ = v___x_4004_;
goto v_reusejp_4006_;
}
else
{
lean_object* v_reuseFailAlloc_4008_; 
v_reuseFailAlloc_4008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4008_, 0, v_a_4002_);
v___x_4007_ = v_reuseFailAlloc_4008_;
goto v_reusejp_4006_;
}
v_reusejp_4006_:
{
return v___x_4007_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0(lean_object* v_pre_4010_, lean_object* v_post_4011_, uint8_t v_usedLetOnly_4012_, uint8_t v_skipConstInApp_4013_, uint8_t v_skipInstances_4014_, lean_object* v___x_4015_, lean_object* v___y_4016_, lean_object* v_b_4017_, lean_object* v_a_4018_, lean_object* v___y_4019_, lean_object* v___y_4020_, lean_object* v___y_4021_, lean_object* v___y_4022_){
_start:
{
lean_object* v___x_4024_; 
v___x_4024_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4010_, v_post_4011_, v_usedLetOnly_4012_, v_skipConstInApp_4013_, v_skipInstances_4014_, v___x_4015_, v___y_4016_, v___y_4019_, v___y_4020_, v___y_4021_, v___y_4022_);
if (lean_obj_tag(v___x_4024_) == 0)
{
lean_object* v_a_4025_; lean_object* v___x_4027_; uint8_t v_isShared_4028_; uint8_t v_isSharedCheck_4034_; 
v_a_4025_ = lean_ctor_get(v___x_4024_, 0);
v_isSharedCheck_4034_ = !lean_is_exclusive(v___x_4024_);
if (v_isSharedCheck_4034_ == 0)
{
v___x_4027_ = v___x_4024_;
v_isShared_4028_ = v_isSharedCheck_4034_;
goto v_resetjp_4026_;
}
else
{
lean_inc(v_a_4025_);
lean_dec(v___x_4024_);
v___x_4027_ = lean_box(0);
v_isShared_4028_ = v_isSharedCheck_4034_;
goto v_resetjp_4026_;
}
v_resetjp_4026_:
{
lean_object* v___x_4029_; lean_object* v___x_4030_; lean_object* v___x_4032_; 
v___x_4029_ = lean_array_fset(v_b_4017_, v_a_4018_, v_a_4025_);
v___x_4030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4030_, 0, v___x_4029_);
if (v_isShared_4028_ == 0)
{
lean_ctor_set(v___x_4027_, 0, v___x_4030_);
v___x_4032_ = v___x_4027_;
goto v_reusejp_4031_;
}
else
{
lean_object* v_reuseFailAlloc_4033_; 
v_reuseFailAlloc_4033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4033_, 0, v___x_4030_);
v___x_4032_ = v_reuseFailAlloc_4033_;
goto v_reusejp_4031_;
}
v_reusejp_4031_:
{
return v___x_4032_;
}
}
}
else
{
lean_object* v_a_4035_; lean_object* v___x_4037_; uint8_t v_isShared_4038_; uint8_t v_isSharedCheck_4042_; 
lean_dec_ref(v_b_4017_);
v_a_4035_ = lean_ctor_get(v___x_4024_, 0);
v_isSharedCheck_4042_ = !lean_is_exclusive(v___x_4024_);
if (v_isSharedCheck_4042_ == 0)
{
v___x_4037_ = v___x_4024_;
v_isShared_4038_ = v_isSharedCheck_4042_;
goto v_resetjp_4036_;
}
else
{
lean_inc(v_a_4035_);
lean_dec(v___x_4024_);
v___x_4037_ = lean_box(0);
v_isShared_4038_ = v_isSharedCheck_4042_;
goto v_resetjp_4036_;
}
v_resetjp_4036_:
{
lean_object* v___x_4040_; 
if (v_isShared_4038_ == 0)
{
v___x_4040_ = v___x_4037_;
goto v_reusejp_4039_;
}
else
{
lean_object* v_reuseFailAlloc_4041_; 
v_reuseFailAlloc_4041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4041_, 0, v_a_4035_);
v___x_4040_ = v_reuseFailAlloc_4041_;
goto v_reusejp_4039_;
}
v_reusejp_4039_:
{
return v___x_4040_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed(lean_object* v_pre_4043_, lean_object* v_post_4044_, lean_object* v_usedLetOnly_4045_, lean_object* v_skipConstInApp_4046_, lean_object* v_skipInstances_4047_, lean_object* v___x_4048_, lean_object* v___y_4049_, lean_object* v_b_4050_, lean_object* v_a_4051_, lean_object* v___y_4052_, lean_object* v___y_4053_, lean_object* v___y_4054_, lean_object* v___y_4055_, lean_object* v___y_4056_){
_start:
{
uint8_t v_usedLetOnly_boxed_4057_; uint8_t v_skipConstInApp_boxed_4058_; uint8_t v_skipInstances_boxed_4059_; lean_object* v_res_4060_; 
v_usedLetOnly_boxed_4057_ = lean_unbox(v_usedLetOnly_4045_);
v_skipConstInApp_boxed_4058_ = lean_unbox(v_skipConstInApp_4046_);
v_skipInstances_boxed_4059_ = lean_unbox(v_skipInstances_4047_);
v_res_4060_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0(v_pre_4043_, v_post_4044_, v_usedLetOnly_boxed_4057_, v_skipConstInApp_boxed_4058_, v_skipInstances_boxed_4059_, v___x_4048_, v___y_4049_, v_b_4050_, v_a_4051_, v___y_4052_, v___y_4053_, v___y_4054_, v___y_4055_);
lean_dec(v___y_4055_);
lean_dec_ref(v___y_4054_);
lean_dec(v___y_4053_);
lean_dec_ref(v___y_4052_);
lean_dec(v_a_4051_);
lean_dec(v___y_4049_);
return v_res_4060_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(lean_object* v_upperBound_4061_, lean_object* v___x_4062_, lean_object* v_pre_4063_, lean_object* v_post_4064_, uint8_t v_usedLetOnly_4065_, uint8_t v_skipConstInApp_4066_, uint8_t v_skipInstances_4067_, lean_object* v_a_4068_, lean_object* v_b_4069_, lean_object* v___y_4070_, lean_object* v___y_4071_, lean_object* v___y_4072_, lean_object* v___y_4073_, lean_object* v___y_4074_){
_start:
{
lean_object* v___y_4077_; uint8_t v___x_4100_; 
v___x_4100_ = lean_nat_dec_lt(v_a_4068_, v_upperBound_4061_);
if (v___x_4100_ == 0)
{
lean_object* v___x_4101_; 
lean_dec(v_a_4068_);
lean_dec_ref(v_post_4064_);
lean_dec_ref(v_pre_4063_);
v___x_4101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4101_, 0, v_b_4069_);
return v___x_4101_;
}
else
{
lean_object* v___x_4102_; lean_object* v___x_4103_; uint8_t v___x_4104_; 
v___x_4102_ = lean_array_fget_borrowed(v_b_4069_, v_a_4068_);
v___x_4103_ = lean_array_get_size(v___x_4062_);
v___x_4104_ = lean_nat_dec_lt(v_a_4068_, v___x_4103_);
if (v___x_4104_ == 0)
{
lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___f_4108_; 
lean_inc(v___x_4102_);
v___x_4105_ = lean_box(v_usedLetOnly_4065_);
v___x_4106_ = lean_box(v_skipConstInApp_4066_);
v___x_4107_ = lean_box(v_skipInstances_4067_);
lean_inc(v_a_4068_);
lean_inc(v___y_4070_);
lean_inc_ref(v_post_4064_);
lean_inc_ref(v_pre_4063_);
v___f_4108_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_4108_, 0, v_pre_4063_);
lean_closure_set(v___f_4108_, 1, v_post_4064_);
lean_closure_set(v___f_4108_, 2, v___x_4105_);
lean_closure_set(v___f_4108_, 3, v___x_4106_);
lean_closure_set(v___f_4108_, 4, v___x_4107_);
lean_closure_set(v___f_4108_, 5, v___x_4102_);
lean_closure_set(v___f_4108_, 6, v___y_4070_);
lean_closure_set(v___f_4108_, 7, v_b_4069_);
lean_closure_set(v___f_4108_, 8, v_a_4068_);
v___y_4077_ = v___f_4108_;
goto v___jp_4076_;
}
else
{
lean_object* v___x_4109_; uint8_t v_isInstance_4110_; 
v___x_4109_ = lean_array_fget_borrowed(v___x_4062_, v_a_4068_);
v_isInstance_4110_ = lean_ctor_get_uint8(v___x_4109_, sizeof(void*)*1 + 4);
if (v_isInstance_4110_ == 0)
{
lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___f_4114_; 
lean_inc(v___x_4102_);
v___x_4111_ = lean_box(v_usedLetOnly_4065_);
v___x_4112_ = lean_box(v_skipConstInApp_4066_);
v___x_4113_ = lean_box(v_skipInstances_4067_);
lean_inc(v_a_4068_);
lean_inc(v___y_4070_);
lean_inc_ref(v_post_4064_);
lean_inc_ref(v_pre_4063_);
v___f_4114_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_4114_, 0, v_pre_4063_);
lean_closure_set(v___f_4114_, 1, v_post_4064_);
lean_closure_set(v___f_4114_, 2, v___x_4111_);
lean_closure_set(v___f_4114_, 3, v___x_4112_);
lean_closure_set(v___f_4114_, 4, v___x_4113_);
lean_closure_set(v___f_4114_, 5, v___x_4102_);
lean_closure_set(v___f_4114_, 6, v___y_4070_);
lean_closure_set(v___f_4114_, 7, v_b_4069_);
lean_closure_set(v___f_4114_, 8, v_a_4068_);
v___y_4077_ = v___f_4114_;
goto v___jp_4076_;
}
else
{
lean_object* v___x_4115_; lean_object* v___f_4116_; 
v___x_4115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4115_, 0, v_b_4069_);
v___f_4116_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed), 6, 1);
lean_closure_set(v___f_4116_, 0, v___x_4115_);
v___y_4077_ = v___f_4116_;
goto v___jp_4076_;
}
}
}
v___jp_4076_:
{
lean_object* v___x_4078_; 
lean_inc(v___y_4074_);
lean_inc_ref(v___y_4073_);
lean_inc(v___y_4072_);
lean_inc_ref(v___y_4071_);
v___x_4078_ = lean_apply_5(v___y_4077_, v___y_4071_, v___y_4072_, v___y_4073_, v___y_4074_, lean_box(0));
if (lean_obj_tag(v___x_4078_) == 0)
{
lean_object* v_a_4079_; lean_object* v___x_4081_; uint8_t v_isShared_4082_; uint8_t v_isSharedCheck_4091_; 
v_a_4079_ = lean_ctor_get(v___x_4078_, 0);
v_isSharedCheck_4091_ = !lean_is_exclusive(v___x_4078_);
if (v_isSharedCheck_4091_ == 0)
{
v___x_4081_ = v___x_4078_;
v_isShared_4082_ = v_isSharedCheck_4091_;
goto v_resetjp_4080_;
}
else
{
lean_inc(v_a_4079_);
lean_dec(v___x_4078_);
v___x_4081_ = lean_box(0);
v_isShared_4082_ = v_isSharedCheck_4091_;
goto v_resetjp_4080_;
}
v_resetjp_4080_:
{
if (lean_obj_tag(v_a_4079_) == 0)
{
lean_object* v_a_4083_; lean_object* v___x_4085_; 
lean_dec(v_a_4068_);
lean_dec_ref(v_post_4064_);
lean_dec_ref(v_pre_4063_);
v_a_4083_ = lean_ctor_get(v_a_4079_, 0);
lean_inc(v_a_4083_);
lean_dec_ref_known(v_a_4079_, 1);
if (v_isShared_4082_ == 0)
{
lean_ctor_set(v___x_4081_, 0, v_a_4083_);
v___x_4085_ = v___x_4081_;
goto v_reusejp_4084_;
}
else
{
lean_object* v_reuseFailAlloc_4086_; 
v_reuseFailAlloc_4086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4086_, 0, v_a_4083_);
v___x_4085_ = v_reuseFailAlloc_4086_;
goto v_reusejp_4084_;
}
v_reusejp_4084_:
{
return v___x_4085_;
}
}
else
{
lean_object* v_a_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; 
lean_del_object(v___x_4081_);
v_a_4087_ = lean_ctor_get(v_a_4079_, 0);
lean_inc(v_a_4087_);
lean_dec_ref_known(v_a_4079_, 1);
v___x_4088_ = lean_unsigned_to_nat(1u);
v___x_4089_ = lean_nat_add(v_a_4068_, v___x_4088_);
lean_dec(v_a_4068_);
v_a_4068_ = v___x_4089_;
v_b_4069_ = v_a_4087_;
goto _start;
}
}
}
else
{
lean_object* v_a_4092_; lean_object* v___x_4094_; uint8_t v_isShared_4095_; uint8_t v_isSharedCheck_4099_; 
lean_dec(v_a_4068_);
lean_dec_ref(v_post_4064_);
lean_dec_ref(v_pre_4063_);
v_a_4092_ = lean_ctor_get(v___x_4078_, 0);
v_isSharedCheck_4099_ = !lean_is_exclusive(v___x_4078_);
if (v_isSharedCheck_4099_ == 0)
{
v___x_4094_ = v___x_4078_;
v_isShared_4095_ = v_isSharedCheck_4099_;
goto v_resetjp_4093_;
}
else
{
lean_inc(v_a_4092_);
lean_dec(v___x_4078_);
v___x_4094_ = lean_box(0);
v_isShared_4095_ = v_isSharedCheck_4099_;
goto v_resetjp_4093_;
}
v_resetjp_4093_:
{
lean_object* v___x_4097_; 
if (v_isShared_4095_ == 0)
{
v___x_4097_ = v___x_4094_;
goto v_reusejp_4096_;
}
else
{
lean_object* v_reuseFailAlloc_4098_; 
v_reuseFailAlloc_4098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4098_, 0, v_a_4092_);
v___x_4097_ = v_reuseFailAlloc_4098_;
goto v_reusejp_4096_;
}
v_reusejp_4096_:
{
return v___x_4097_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(uint8_t v_skipInstances_4117_, lean_object* v_pre_4118_, lean_object* v_post_4119_, uint8_t v_usedLetOnly_4120_, uint8_t v_skipConstInApp_4121_, lean_object* v_x_4122_, lean_object* v_x_4123_, lean_object* v_x_4124_, lean_object* v___y_4125_, lean_object* v___y_4126_, lean_object* v___y_4127_, lean_object* v___y_4128_, lean_object* v___y_4129_){
_start:
{
lean_object* v_f_4132_; lean_object* v___y_4133_; lean_object* v___y_4134_; lean_object* v___y_4135_; lean_object* v___y_4136_; lean_object* v___y_4137_; 
if (lean_obj_tag(v_x_4122_) == 5)
{
lean_object* v_fn_4180_; lean_object* v_arg_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; 
v_fn_4180_ = lean_ctor_get(v_x_4122_, 0);
lean_inc_ref(v_fn_4180_);
v_arg_4181_ = lean_ctor_get(v_x_4122_, 1);
lean_inc_ref(v_arg_4181_);
lean_dec_ref_known(v_x_4122_, 2);
v___x_4182_ = lean_array_set(v_x_4123_, v_x_4124_, v_arg_4181_);
v___x_4183_ = lean_unsigned_to_nat(1u);
v___x_4184_ = lean_nat_sub(v_x_4124_, v___x_4183_);
lean_dec(v_x_4124_);
v_x_4122_ = v_fn_4180_;
v_x_4123_ = v___x_4182_;
v_x_4124_ = v___x_4184_;
goto _start;
}
else
{
lean_dec(v_x_4124_);
if (v_skipConstInApp_4121_ == 0)
{
goto v___jp_4177_;
}
else
{
uint8_t v___x_4186_; 
v___x_4186_ = l_Lean_Expr_isConst(v_x_4122_);
if (v___x_4186_ == 0)
{
goto v___jp_4177_;
}
else
{
v_f_4132_ = v_x_4122_;
v___y_4133_ = v___y_4125_;
v___y_4134_ = v___y_4126_;
v___y_4135_ = v___y_4127_;
v___y_4136_ = v___y_4128_;
v___y_4137_ = v___y_4129_;
goto v___jp_4131_;
}
}
}
v___jp_4131_:
{
if (v_skipInstances_4117_ == 0)
{
size_t v_sz_4138_; size_t v___x_4139_; lean_object* v___x_4140_; 
v_sz_4138_ = lean_array_size(v_x_4123_);
v___x_4139_ = ((size_t)0ULL);
lean_inc_ref(v_post_4119_);
lean_inc_ref(v_pre_4118_);
v___x_4140_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(v_pre_4118_, v_post_4119_, v_usedLetOnly_4120_, v_skipConstInApp_4121_, v_skipInstances_4117_, v_sz_4138_, v___x_4139_, v_x_4123_, v___y_4133_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
if (lean_obj_tag(v___x_4140_) == 0)
{
lean_object* v_a_4141_; lean_object* v___x_4142_; lean_object* v___x_4143_; 
v_a_4141_ = lean_ctor_get(v___x_4140_, 0);
lean_inc(v_a_4141_);
lean_dec_ref_known(v___x_4140_, 1);
v___x_4142_ = l_Lean_mkAppN(v_f_4132_, v_a_4141_);
lean_dec(v_a_4141_);
v___x_4143_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4118_, v_post_4119_, v_usedLetOnly_4120_, v_skipConstInApp_4121_, v_skipInstances_4117_, v___x_4142_, v___y_4133_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
return v___x_4143_;
}
else
{
lean_object* v_a_4144_; lean_object* v___x_4146_; uint8_t v_isShared_4147_; uint8_t v_isSharedCheck_4151_; 
lean_dec_ref(v_f_4132_);
lean_dec_ref(v_post_4119_);
lean_dec_ref(v_pre_4118_);
v_a_4144_ = lean_ctor_get(v___x_4140_, 0);
v_isSharedCheck_4151_ = !lean_is_exclusive(v___x_4140_);
if (v_isSharedCheck_4151_ == 0)
{
v___x_4146_ = v___x_4140_;
v_isShared_4147_ = v_isSharedCheck_4151_;
goto v_resetjp_4145_;
}
else
{
lean_inc(v_a_4144_);
lean_dec(v___x_4140_);
v___x_4146_ = lean_box(0);
v_isShared_4147_ = v_isSharedCheck_4151_;
goto v_resetjp_4145_;
}
v_resetjp_4145_:
{
lean_object* v___x_4149_; 
if (v_isShared_4147_ == 0)
{
v___x_4149_ = v___x_4146_;
goto v_reusejp_4148_;
}
else
{
lean_object* v_reuseFailAlloc_4150_; 
v_reuseFailAlloc_4150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4150_, 0, v_a_4144_);
v___x_4149_ = v_reuseFailAlloc_4150_;
goto v_reusejp_4148_;
}
v_reusejp_4148_:
{
return v___x_4149_;
}
}
}
}
else
{
lean_object* v___x_4152_; lean_object* v___x_4153_; 
v___x_4152_ = lean_array_get_size(v_x_4123_);
lean_inc_ref(v_f_4132_);
v___x_4153_ = l_Lean_Meta_getFunInfoNArgs(v_f_4132_, v___x_4152_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
if (lean_obj_tag(v___x_4153_) == 0)
{
lean_object* v_a_4154_; lean_object* v_paramInfo_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; 
v_a_4154_ = lean_ctor_get(v___x_4153_, 0);
lean_inc(v_a_4154_);
lean_dec_ref_known(v___x_4153_, 1);
v_paramInfo_4155_ = lean_ctor_get(v_a_4154_, 0);
lean_inc_ref(v_paramInfo_4155_);
lean_dec(v_a_4154_);
v___x_4156_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_post_4119_);
lean_inc_ref(v_pre_4118_);
v___x_4157_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(v___x_4152_, v_paramInfo_4155_, v_pre_4118_, v_post_4119_, v_usedLetOnly_4120_, v_skipConstInApp_4121_, v_skipInstances_4117_, v___x_4156_, v_x_4123_, v___y_4133_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
lean_dec_ref(v_paramInfo_4155_);
if (lean_obj_tag(v___x_4157_) == 0)
{
lean_object* v_a_4158_; lean_object* v___x_4159_; lean_object* v___x_4160_; 
v_a_4158_ = lean_ctor_get(v___x_4157_, 0);
lean_inc(v_a_4158_);
lean_dec_ref_known(v___x_4157_, 1);
v___x_4159_ = l_Lean_mkAppN(v_f_4132_, v_a_4158_);
lean_dec(v_a_4158_);
v___x_4160_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4118_, v_post_4119_, v_usedLetOnly_4120_, v_skipConstInApp_4121_, v_skipInstances_4117_, v___x_4159_, v___y_4133_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
return v___x_4160_;
}
else
{
lean_object* v_a_4161_; lean_object* v___x_4163_; uint8_t v_isShared_4164_; uint8_t v_isSharedCheck_4168_; 
lean_dec_ref(v_f_4132_);
lean_dec_ref(v_post_4119_);
lean_dec_ref(v_pre_4118_);
v_a_4161_ = lean_ctor_get(v___x_4157_, 0);
v_isSharedCheck_4168_ = !lean_is_exclusive(v___x_4157_);
if (v_isSharedCheck_4168_ == 0)
{
v___x_4163_ = v___x_4157_;
v_isShared_4164_ = v_isSharedCheck_4168_;
goto v_resetjp_4162_;
}
else
{
lean_inc(v_a_4161_);
lean_dec(v___x_4157_);
v___x_4163_ = lean_box(0);
v_isShared_4164_ = v_isSharedCheck_4168_;
goto v_resetjp_4162_;
}
v_resetjp_4162_:
{
lean_object* v___x_4166_; 
if (v_isShared_4164_ == 0)
{
v___x_4166_ = v___x_4163_;
goto v_reusejp_4165_;
}
else
{
lean_object* v_reuseFailAlloc_4167_; 
v_reuseFailAlloc_4167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4167_, 0, v_a_4161_);
v___x_4166_ = v_reuseFailAlloc_4167_;
goto v_reusejp_4165_;
}
v_reusejp_4165_:
{
return v___x_4166_;
}
}
}
}
else
{
lean_object* v_a_4169_; lean_object* v___x_4171_; uint8_t v_isShared_4172_; uint8_t v_isSharedCheck_4176_; 
lean_dec_ref(v_f_4132_);
lean_dec_ref(v_x_4123_);
lean_dec_ref(v_post_4119_);
lean_dec_ref(v_pre_4118_);
v_a_4169_ = lean_ctor_get(v___x_4153_, 0);
v_isSharedCheck_4176_ = !lean_is_exclusive(v___x_4153_);
if (v_isSharedCheck_4176_ == 0)
{
v___x_4171_ = v___x_4153_;
v_isShared_4172_ = v_isSharedCheck_4176_;
goto v_resetjp_4170_;
}
else
{
lean_inc(v_a_4169_);
lean_dec(v___x_4153_);
v___x_4171_ = lean_box(0);
v_isShared_4172_ = v_isSharedCheck_4176_;
goto v_resetjp_4170_;
}
v_resetjp_4170_:
{
lean_object* v___x_4174_; 
if (v_isShared_4172_ == 0)
{
v___x_4174_ = v___x_4171_;
goto v_reusejp_4173_;
}
else
{
lean_object* v_reuseFailAlloc_4175_; 
v_reuseFailAlloc_4175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4175_, 0, v_a_4169_);
v___x_4174_ = v_reuseFailAlloc_4175_;
goto v_reusejp_4173_;
}
v_reusejp_4173_:
{
return v___x_4174_;
}
}
}
}
}
v___jp_4177_:
{
lean_object* v___x_4178_; 
lean_inc_ref(v_post_4119_);
lean_inc_ref(v_pre_4118_);
v___x_4178_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4118_, v_post_4119_, v_usedLetOnly_4120_, v_skipConstInApp_4121_, v_skipInstances_4117_, v_x_4122_, v___y_4125_, v___y_4126_, v___y_4127_, v___y_4128_, v___y_4129_);
if (lean_obj_tag(v___x_4178_) == 0)
{
lean_object* v_a_4179_; 
v_a_4179_ = lean_ctor_get(v___x_4178_, 0);
lean_inc(v_a_4179_);
lean_dec_ref_known(v___x_4178_, 1);
v_f_4132_ = v_a_4179_;
v___y_4133_ = v___y_4125_;
v___y_4134_ = v___y_4126_;
v___y_4135_ = v___y_4127_;
v___y_4136_ = v___y_4128_;
v___y_4137_ = v___y_4129_;
goto v___jp_4131_;
}
else
{
lean_dec_ref(v_x_4123_);
lean_dec_ref(v_post_4119_);
lean_dec_ref(v_pre_4118_);
return v___x_4178_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1(lean_object* v___x_4187_, lean_object* v_pre_4188_, lean_object* v_e_4189_, lean_object* v_post_4190_, uint8_t v_usedLetOnly_4191_, uint8_t v_skipConstInApp_4192_, uint8_t v_skipInstances_4193_, lean_object* v___y_4194_, lean_object* v___y_4195_, lean_object* v___y_4196_, lean_object* v___y_4197_, lean_object* v___y_4198_){
_start:
{
lean_object* v___x_4200_; 
v___x_4200_ = l_Lean_Core_checkSystem(v___x_4187_, v___y_4197_, v___y_4198_);
if (lean_obj_tag(v___x_4200_) == 0)
{
lean_object* v___x_4201_; 
lean_dec_ref_known(v___x_4200_, 1);
lean_inc_ref(v_pre_4188_);
lean_inc(v___y_4198_);
lean_inc_ref(v___y_4197_);
lean_inc(v___y_4196_);
lean_inc_ref(v___y_4195_);
lean_inc_ref(v_e_4189_);
v___x_4201_ = lean_apply_6(v_pre_4188_, v_e_4189_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_, lean_box(0));
if (lean_obj_tag(v___x_4201_) == 0)
{
lean_object* v_a_4202_; lean_object* v___x_4204_; uint8_t v_isShared_4205_; uint8_t v_isSharedCheck_4250_; 
v_a_4202_ = lean_ctor_get(v___x_4201_, 0);
v_isSharedCheck_4250_ = !lean_is_exclusive(v___x_4201_);
if (v_isSharedCheck_4250_ == 0)
{
v___x_4204_ = v___x_4201_;
v_isShared_4205_ = v_isSharedCheck_4250_;
goto v_resetjp_4203_;
}
else
{
lean_inc(v_a_4202_);
lean_dec(v___x_4201_);
v___x_4204_ = lean_box(0);
v_isShared_4205_ = v_isSharedCheck_4250_;
goto v_resetjp_4203_;
}
v_resetjp_4203_:
{
lean_object* v___y_4207_; 
switch(lean_obj_tag(v_a_4202_))
{
case 0:
{
lean_object* v_e_4242_; lean_object* v___x_4244_; 
lean_dec_ref(v_post_4190_);
lean_dec_ref(v_e_4189_);
lean_dec_ref(v_pre_4188_);
v_e_4242_ = lean_ctor_get(v_a_4202_, 0);
lean_inc_ref(v_e_4242_);
lean_dec_ref_known(v_a_4202_, 1);
if (v_isShared_4205_ == 0)
{
lean_ctor_set(v___x_4204_, 0, v_e_4242_);
v___x_4244_ = v___x_4204_;
goto v_reusejp_4243_;
}
else
{
lean_object* v_reuseFailAlloc_4245_; 
v_reuseFailAlloc_4245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4245_, 0, v_e_4242_);
v___x_4244_ = v_reuseFailAlloc_4245_;
goto v_reusejp_4243_;
}
v_reusejp_4243_:
{
return v___x_4244_;
}
}
case 1:
{
lean_object* v_e_4246_; lean_object* v___x_4247_; 
lean_del_object(v___x_4204_);
lean_dec_ref(v_e_4189_);
v_e_4246_ = lean_ctor_get(v_a_4202_, 0);
lean_inc_ref(v_e_4246_);
lean_dec_ref_known(v_a_4202_, 1);
v___x_4247_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v_e_4246_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4247_;
}
default: 
{
lean_object* v_e_x3f_4248_; 
lean_del_object(v___x_4204_);
v_e_x3f_4248_ = lean_ctor_get(v_a_4202_, 0);
lean_inc(v_e_x3f_4248_);
lean_dec_ref_known(v_a_4202_, 1);
if (lean_obj_tag(v_e_x3f_4248_) == 0)
{
v___y_4207_ = v_e_4189_;
goto v___jp_4206_;
}
else
{
lean_object* v_val_4249_; 
lean_dec_ref(v_e_4189_);
v_val_4249_ = lean_ctor_get(v_e_x3f_4248_, 0);
lean_inc(v_val_4249_);
lean_dec_ref_known(v_e_x3f_4248_, 1);
v___y_4207_ = v_val_4249_;
goto v___jp_4206_;
}
}
}
v___jp_4206_:
{
switch(lean_obj_tag(v___y_4207_))
{
case 7:
{
lean_object* v___x_4208_; lean_object* v___x_4209_; 
v___x_4208_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_4209_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v___x_4208_, v___y_4207_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4209_;
}
case 6:
{
lean_object* v___x_4210_; lean_object* v___x_4211_; 
v___x_4210_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_4211_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v___x_4210_, v___y_4207_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4211_;
}
case 8:
{
lean_object* v___x_4212_; lean_object* v___x_4213_; 
v___x_4212_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_4213_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v___x_4212_, v___y_4207_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4213_;
}
case 5:
{
lean_object* v_dummy_4214_; lean_object* v_nargs_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; 
v_dummy_4214_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_4215_ = l_Lean_Expr_getAppNumArgs(v___y_4207_);
lean_inc(v_nargs_4215_);
v___x_4216_ = lean_mk_array(v_nargs_4215_, v_dummy_4214_);
v___x_4217_ = lean_unsigned_to_nat(1u);
v___x_4218_ = lean_nat_sub(v_nargs_4215_, v___x_4217_);
lean_dec(v_nargs_4215_);
v___x_4219_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(v_skipInstances_4193_, v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v___y_4207_, v___x_4216_, v___x_4218_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4219_;
}
case 10:
{
lean_object* v_data_4220_; lean_object* v_expr_4221_; lean_object* v___x_4222_; 
v_data_4220_ = lean_ctor_get(v___y_4207_, 0);
v_expr_4221_ = lean_ctor_get(v___y_4207_, 1);
lean_inc_ref(v_expr_4221_);
lean_inc_ref(v_post_4190_);
lean_inc_ref(v_pre_4188_);
v___x_4222_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v_expr_4221_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
if (lean_obj_tag(v___x_4222_) == 0)
{
lean_object* v_a_4223_; size_t v___x_4224_; size_t v___x_4225_; uint8_t v___x_4226_; 
v_a_4223_ = lean_ctor_get(v___x_4222_, 0);
lean_inc(v_a_4223_);
lean_dec_ref_known(v___x_4222_, 1);
v___x_4224_ = lean_ptr_addr(v_expr_4221_);
v___x_4225_ = lean_ptr_addr(v_a_4223_);
v___x_4226_ = lean_usize_dec_eq(v___x_4224_, v___x_4225_);
if (v___x_4226_ == 0)
{
lean_object* v___x_4227_; lean_object* v___x_4228_; 
lean_inc(v_data_4220_);
lean_dec_ref_known(v___y_4207_, 2);
v___x_4227_ = l_Lean_Expr_mdata___override(v_data_4220_, v_a_4223_);
v___x_4228_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v___x_4227_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4228_;
}
else
{
lean_object* v___x_4229_; 
lean_dec(v_a_4223_);
v___x_4229_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v___y_4207_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4229_;
}
}
else
{
lean_dec_ref_known(v___y_4207_, 2);
lean_dec_ref(v_post_4190_);
lean_dec_ref(v_pre_4188_);
return v___x_4222_;
}
}
case 11:
{
lean_object* v_typeName_4230_; lean_object* v_idx_4231_; lean_object* v_struct_4232_; lean_object* v___x_4233_; 
v_typeName_4230_ = lean_ctor_get(v___y_4207_, 0);
v_idx_4231_ = lean_ctor_get(v___y_4207_, 1);
v_struct_4232_ = lean_ctor_get(v___y_4207_, 2);
lean_inc_ref(v_struct_4232_);
lean_inc_ref(v_post_4190_);
lean_inc_ref(v_pre_4188_);
v___x_4233_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v_struct_4232_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
if (lean_obj_tag(v___x_4233_) == 0)
{
lean_object* v_a_4234_; size_t v___x_4235_; size_t v___x_4236_; uint8_t v___x_4237_; 
v_a_4234_ = lean_ctor_get(v___x_4233_, 0);
lean_inc(v_a_4234_);
lean_dec_ref_known(v___x_4233_, 1);
v___x_4235_ = lean_ptr_addr(v_struct_4232_);
v___x_4236_ = lean_ptr_addr(v_a_4234_);
v___x_4237_ = lean_usize_dec_eq(v___x_4235_, v___x_4236_);
if (v___x_4237_ == 0)
{
lean_object* v___x_4238_; lean_object* v___x_4239_; 
lean_inc(v_idx_4231_);
lean_inc(v_typeName_4230_);
lean_dec_ref_known(v___y_4207_, 3);
v___x_4238_ = l_Lean_Expr_proj___override(v_typeName_4230_, v_idx_4231_, v_a_4234_);
v___x_4239_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v___x_4238_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4239_;
}
else
{
lean_object* v___x_4240_; 
lean_dec(v_a_4234_);
v___x_4240_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v___y_4207_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4240_;
}
}
else
{
lean_dec_ref_known(v___y_4207_, 3);
lean_dec_ref(v_post_4190_);
lean_dec_ref(v_pre_4188_);
return v___x_4233_;
}
}
default: 
{
lean_object* v___x_4241_; 
v___x_4241_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4188_, v_post_4190_, v_usedLetOnly_4191_, v_skipConstInApp_4192_, v_skipInstances_4193_, v___y_4207_, v___y_4194_, v___y_4195_, v___y_4196_, v___y_4197_, v___y_4198_);
return v___x_4241_;
}
}
}
}
}
else
{
lean_object* v_a_4251_; lean_object* v___x_4253_; uint8_t v_isShared_4254_; uint8_t v_isSharedCheck_4258_; 
lean_dec_ref(v_post_4190_);
lean_dec_ref(v_e_4189_);
lean_dec_ref(v_pre_4188_);
v_a_4251_ = lean_ctor_get(v___x_4201_, 0);
v_isSharedCheck_4258_ = !lean_is_exclusive(v___x_4201_);
if (v_isSharedCheck_4258_ == 0)
{
v___x_4253_ = v___x_4201_;
v_isShared_4254_ = v_isSharedCheck_4258_;
goto v_resetjp_4252_;
}
else
{
lean_inc(v_a_4251_);
lean_dec(v___x_4201_);
v___x_4253_ = lean_box(0);
v_isShared_4254_ = v_isSharedCheck_4258_;
goto v_resetjp_4252_;
}
v_resetjp_4252_:
{
lean_object* v___x_4256_; 
if (v_isShared_4254_ == 0)
{
v___x_4256_ = v___x_4253_;
goto v_reusejp_4255_;
}
else
{
lean_object* v_reuseFailAlloc_4257_; 
v_reuseFailAlloc_4257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4257_, 0, v_a_4251_);
v___x_4256_ = v_reuseFailAlloc_4257_;
goto v_reusejp_4255_;
}
v_reusejp_4255_:
{
return v___x_4256_;
}
}
}
}
else
{
lean_object* v_a_4259_; lean_object* v___x_4261_; uint8_t v_isShared_4262_; uint8_t v_isSharedCheck_4266_; 
lean_dec_ref(v_post_4190_);
lean_dec_ref(v_e_4189_);
lean_dec_ref(v_pre_4188_);
v_a_4259_ = lean_ctor_get(v___x_4200_, 0);
v_isSharedCheck_4266_ = !lean_is_exclusive(v___x_4200_);
if (v_isSharedCheck_4266_ == 0)
{
v___x_4261_ = v___x_4200_;
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
else
{
lean_inc(v_a_4259_);
lean_dec(v___x_4200_);
v___x_4261_ = lean_box(0);
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
v_resetjp_4260_:
{
lean_object* v___x_4264_; 
if (v_isShared_4262_ == 0)
{
v___x_4264_ = v___x_4261_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4265_; 
v_reuseFailAlloc_4265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4265_, 0, v_a_4259_);
v___x_4264_ = v_reuseFailAlloc_4265_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
return v___x_4264_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1___boxed(lean_object* v___x_4267_, lean_object* v_pre_4268_, lean_object* v_e_4269_, lean_object* v_post_4270_, lean_object* v_usedLetOnly_4271_, lean_object* v_skipConstInApp_4272_, lean_object* v_skipInstances_4273_, lean_object* v___y_4274_, lean_object* v___y_4275_, lean_object* v___y_4276_, lean_object* v___y_4277_, lean_object* v___y_4278_, lean_object* v___y_4279_){
_start:
{
uint8_t v_usedLetOnly_boxed_4280_; uint8_t v_skipConstInApp_boxed_4281_; uint8_t v_skipInstances_boxed_4282_; lean_object* v_res_4283_; 
v_usedLetOnly_boxed_4280_ = lean_unbox(v_usedLetOnly_4271_);
v_skipConstInApp_boxed_4281_ = lean_unbox(v_skipConstInApp_4272_);
v_skipInstances_boxed_4282_ = lean_unbox(v_skipInstances_4273_);
v_res_4283_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1(v___x_4267_, v_pre_4268_, v_e_4269_, v_post_4270_, v_usedLetOnly_boxed_4280_, v_skipConstInApp_boxed_4281_, v_skipInstances_boxed_4282_, v___y_4274_, v___y_4275_, v___y_4276_, v___y_4277_, v___y_4278_);
lean_dec(v___y_4278_);
lean_dec_ref(v___y_4277_);
lean_dec(v___y_4276_);
lean_dec_ref(v___y_4275_);
lean_dec(v___y_4274_);
return v_res_4283_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(lean_object* v_pre_4284_, lean_object* v_post_4285_, uint8_t v_usedLetOnly_4286_, uint8_t v_skipConstInApp_4287_, uint8_t v_skipInstances_4288_, lean_object* v_e_4289_, lean_object* v_a_4290_, lean_object* v___y_4291_, lean_object* v___y_4292_, lean_object* v___y_4293_, lean_object* v___y_4294_){
_start:
{
lean_object* v___x_4296_; lean_object* v___x_4297_; 
lean_inc(v_a_4290_);
v___x_4296_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_4296_, 0, lean_box(0));
lean_closure_set(v___x_4296_, 1, lean_box(0));
lean_closure_set(v___x_4296_, 2, v_a_4290_);
v___x_4297_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_box(0), v___x_4296_, v___y_4291_, v___y_4292_, v___y_4293_, v___y_4294_);
if (lean_obj_tag(v___x_4297_) == 0)
{
lean_object* v_a_4298_; lean_object* v___x_4300_; uint8_t v_isShared_4301_; uint8_t v_isSharedCheck_4332_; 
v_a_4298_ = lean_ctor_get(v___x_4297_, 0);
v_isSharedCheck_4332_ = !lean_is_exclusive(v___x_4297_);
if (v_isSharedCheck_4332_ == 0)
{
v___x_4300_ = v___x_4297_;
v_isShared_4301_ = v_isSharedCheck_4332_;
goto v_resetjp_4299_;
}
else
{
lean_inc(v_a_4298_);
lean_dec(v___x_4297_);
v___x_4300_ = lean_box(0);
v_isShared_4301_ = v_isSharedCheck_4332_;
goto v_resetjp_4299_;
}
v_resetjp_4299_:
{
lean_object* v___x_4302_; 
v___x_4302_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(v_a_4298_, v_e_4289_);
lean_dec(v_a_4298_);
if (lean_obj_tag(v___x_4302_) == 0)
{
lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; lean_object* v___f_4307_; lean_object* v___x_4308_; 
lean_del_object(v___x_4300_);
v___x_4303_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___closed__0));
v___x_4304_ = lean_box(v_usedLetOnly_4286_);
v___x_4305_ = lean_box(v_skipConstInApp_4287_);
v___x_4306_ = lean_box(v_skipInstances_4288_);
lean_inc_ref(v_e_4289_);
v___f_4307_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1___boxed), 13, 7);
lean_closure_set(v___f_4307_, 0, v___x_4303_);
lean_closure_set(v___f_4307_, 1, v_pre_4284_);
lean_closure_set(v___f_4307_, 2, v_e_4289_);
lean_closure_set(v___f_4307_, 3, v_post_4285_);
lean_closure_set(v___f_4307_, 4, v___x_4304_);
lean_closure_set(v___f_4307_, 5, v___x_4305_);
lean_closure_set(v___f_4307_, 6, v___x_4306_);
v___x_4308_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(v___f_4307_, v_a_4290_, v___y_4291_, v___y_4292_, v___y_4293_, v___y_4294_);
if (lean_obj_tag(v___x_4308_) == 0)
{
lean_object* v_a_4309_; lean_object* v___f_4310_; lean_object* v___x_4311_; 
v_a_4309_ = lean_ctor_get(v___x_4308_, 0);
lean_inc_n(v_a_4309_, 2);
lean_dec_ref_known(v___x_4308_, 1);
lean_inc(v_a_4290_);
v___f_4310_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed), 4, 3);
lean_closure_set(v___f_4310_, 0, v_a_4290_);
lean_closure_set(v___f_4310_, 1, v_e_4289_);
lean_closure_set(v___f_4310_, 2, v_a_4309_);
v___x_4311_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_box(0), v___f_4310_, v___y_4291_, v___y_4292_, v___y_4293_, v___y_4294_);
if (lean_obj_tag(v___x_4311_) == 0)
{
lean_object* v___x_4313_; uint8_t v_isShared_4314_; uint8_t v_isSharedCheck_4318_; 
v_isSharedCheck_4318_ = !lean_is_exclusive(v___x_4311_);
if (v_isSharedCheck_4318_ == 0)
{
lean_object* v_unused_4319_; 
v_unused_4319_ = lean_ctor_get(v___x_4311_, 0);
lean_dec(v_unused_4319_);
v___x_4313_ = v___x_4311_;
v_isShared_4314_ = v_isSharedCheck_4318_;
goto v_resetjp_4312_;
}
else
{
lean_dec(v___x_4311_);
v___x_4313_ = lean_box(0);
v_isShared_4314_ = v_isSharedCheck_4318_;
goto v_resetjp_4312_;
}
v_resetjp_4312_:
{
lean_object* v___x_4316_; 
if (v_isShared_4314_ == 0)
{
lean_ctor_set(v___x_4313_, 0, v_a_4309_);
v___x_4316_ = v___x_4313_;
goto v_reusejp_4315_;
}
else
{
lean_object* v_reuseFailAlloc_4317_; 
v_reuseFailAlloc_4317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4317_, 0, v_a_4309_);
v___x_4316_ = v_reuseFailAlloc_4317_;
goto v_reusejp_4315_;
}
v_reusejp_4315_:
{
return v___x_4316_;
}
}
}
else
{
lean_object* v_a_4320_; lean_object* v___x_4322_; uint8_t v_isShared_4323_; uint8_t v_isSharedCheck_4327_; 
lean_dec(v_a_4309_);
v_a_4320_ = lean_ctor_get(v___x_4311_, 0);
v_isSharedCheck_4327_ = !lean_is_exclusive(v___x_4311_);
if (v_isSharedCheck_4327_ == 0)
{
v___x_4322_ = v___x_4311_;
v_isShared_4323_ = v_isSharedCheck_4327_;
goto v_resetjp_4321_;
}
else
{
lean_inc(v_a_4320_);
lean_dec(v___x_4311_);
v___x_4322_ = lean_box(0);
v_isShared_4323_ = v_isSharedCheck_4327_;
goto v_resetjp_4321_;
}
v_resetjp_4321_:
{
lean_object* v___x_4325_; 
if (v_isShared_4323_ == 0)
{
v___x_4325_ = v___x_4322_;
goto v_reusejp_4324_;
}
else
{
lean_object* v_reuseFailAlloc_4326_; 
v_reuseFailAlloc_4326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4326_, 0, v_a_4320_);
v___x_4325_ = v_reuseFailAlloc_4326_;
goto v_reusejp_4324_;
}
v_reusejp_4324_:
{
return v___x_4325_;
}
}
}
}
else
{
lean_dec_ref(v_e_4289_);
return v___x_4308_;
}
}
else
{
lean_object* v_val_4328_; lean_object* v___x_4330_; 
lean_dec_ref(v_e_4289_);
lean_dec_ref(v_post_4285_);
lean_dec_ref(v_pre_4284_);
v_val_4328_ = lean_ctor_get(v___x_4302_, 0);
lean_inc(v_val_4328_);
lean_dec_ref_known(v___x_4302_, 1);
if (v_isShared_4301_ == 0)
{
lean_ctor_set(v___x_4300_, 0, v_val_4328_);
v___x_4330_ = v___x_4300_;
goto v_reusejp_4329_;
}
else
{
lean_object* v_reuseFailAlloc_4331_; 
v_reuseFailAlloc_4331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4331_, 0, v_val_4328_);
v___x_4330_ = v_reuseFailAlloc_4331_;
goto v_reusejp_4329_;
}
v_reusejp_4329_:
{
return v___x_4330_;
}
}
}
}
else
{
lean_object* v_a_4333_; lean_object* v___x_4335_; uint8_t v_isShared_4336_; uint8_t v_isSharedCheck_4340_; 
lean_dec_ref(v_e_4289_);
lean_dec_ref(v_post_4285_);
lean_dec_ref(v_pre_4284_);
v_a_4333_ = lean_ctor_get(v___x_4297_, 0);
v_isSharedCheck_4340_ = !lean_is_exclusive(v___x_4297_);
if (v_isSharedCheck_4340_ == 0)
{
v___x_4335_ = v___x_4297_;
v_isShared_4336_ = v_isSharedCheck_4340_;
goto v_resetjp_4334_;
}
else
{
lean_inc(v_a_4333_);
lean_dec(v___x_4297_);
v___x_4335_ = lean_box(0);
v_isShared_4336_ = v_isSharedCheck_4340_;
goto v_resetjp_4334_;
}
v_resetjp_4334_:
{
lean_object* v___x_4338_; 
if (v_isShared_4336_ == 0)
{
v___x_4338_ = v___x_4335_;
goto v_reusejp_4337_;
}
else
{
lean_object* v_reuseFailAlloc_4339_; 
v_reuseFailAlloc_4339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4339_, 0, v_a_4333_);
v___x_4338_ = v_reuseFailAlloc_4339_;
goto v_reusejp_4337_;
}
v_reusejp_4337_:
{
return v___x_4338_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(lean_object* v_pre_4341_, lean_object* v_post_4342_, uint8_t v_usedLetOnly_4343_, uint8_t v_skipConstInApp_4344_, uint8_t v_skipInstances_4345_, lean_object* v_fvars_4346_, lean_object* v_e_4347_, lean_object* v_a_4348_, lean_object* v___y_4349_, lean_object* v___y_4350_, lean_object* v___y_4351_, lean_object* v___y_4352_){
_start:
{
if (lean_obj_tag(v_e_4347_) == 7)
{
lean_object* v_binderName_4354_; lean_object* v_binderType_4355_; lean_object* v_body_4356_; uint8_t v_binderInfo_4357_; lean_object* v___x_4358_; lean_object* v___x_4359_; lean_object* v___x_4360_; lean_object* v___f_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; 
v_binderName_4354_ = lean_ctor_get(v_e_4347_, 0);
lean_inc(v_binderName_4354_);
v_binderType_4355_ = lean_ctor_get(v_e_4347_, 1);
lean_inc_ref(v_binderType_4355_);
v_body_4356_ = lean_ctor_get(v_e_4347_, 2);
lean_inc_ref(v_body_4356_);
v_binderInfo_4357_ = lean_ctor_get_uint8(v_e_4347_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_4347_, 3);
v___x_4358_ = lean_box(v_usedLetOnly_4343_);
v___x_4359_ = lean_box(v_skipConstInApp_4344_);
v___x_4360_ = lean_box(v_skipInstances_4345_);
lean_inc_ref(v_post_4342_);
lean_inc_ref(v_pre_4341_);
lean_inc_ref(v_fvars_4346_);
v___f_4361_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0___boxed), 14, 7);
lean_closure_set(v___f_4361_, 0, v_fvars_4346_);
lean_closure_set(v___f_4361_, 1, v_pre_4341_);
lean_closure_set(v___f_4361_, 2, v_post_4342_);
lean_closure_set(v___f_4361_, 3, v___x_4358_);
lean_closure_set(v___f_4361_, 4, v___x_4359_);
lean_closure_set(v___f_4361_, 5, v___x_4360_);
lean_closure_set(v___f_4361_, 6, v_body_4356_);
v___x_4362_ = lean_expr_instantiate_rev(v_binderType_4355_, v_fvars_4346_);
lean_dec_ref(v_fvars_4346_);
lean_dec_ref(v_binderType_4355_);
v___x_4363_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4341_, v_post_4342_, v_usedLetOnly_4343_, v_skipConstInApp_4344_, v_skipInstances_4345_, v___x_4362_, v_a_4348_, v___y_4349_, v___y_4350_, v___y_4351_, v___y_4352_);
if (lean_obj_tag(v___x_4363_) == 0)
{
lean_object* v_a_4364_; uint8_t v___x_4365_; lean_object* v___x_4366_; 
v_a_4364_ = lean_ctor_get(v___x_4363_, 0);
lean_inc(v_a_4364_);
lean_dec_ref_known(v___x_4363_, 1);
v___x_4365_ = 0;
v___x_4366_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_binderName_4354_, v_binderInfo_4357_, v_a_4364_, v___f_4361_, v___x_4365_, v_a_4348_, v___y_4349_, v___y_4350_, v___y_4351_, v___y_4352_);
return v___x_4366_;
}
else
{
lean_dec_ref(v___f_4361_);
lean_dec(v_binderName_4354_);
return v___x_4363_;
}
}
else
{
lean_object* v___x_4367_; lean_object* v___x_4368_; 
v___x_4367_ = lean_expr_instantiate_rev(v_e_4347_, v_fvars_4346_);
lean_dec_ref(v_e_4347_);
lean_inc_ref(v_post_4342_);
lean_inc_ref(v_pre_4341_);
v___x_4368_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4341_, v_post_4342_, v_usedLetOnly_4343_, v_skipConstInApp_4344_, v_skipInstances_4345_, v___x_4367_, v_a_4348_, v___y_4349_, v___y_4350_, v___y_4351_, v___y_4352_);
if (lean_obj_tag(v___x_4368_) == 0)
{
lean_object* v_a_4369_; uint8_t v___x_4370_; uint8_t v___x_4371_; uint8_t v___x_4372_; lean_object* v___x_4373_; 
v_a_4369_ = lean_ctor_get(v___x_4368_, 0);
lean_inc(v_a_4369_);
lean_dec_ref_known(v___x_4368_, 1);
v___x_4370_ = 0;
v___x_4371_ = 1;
v___x_4372_ = 1;
v___x_4373_ = l_Lean_Meta_mkForallFVars(v_fvars_4346_, v_a_4369_, v___x_4370_, v_usedLetOnly_4343_, v___x_4371_, v___x_4372_, v___y_4349_, v___y_4350_, v___y_4351_, v___y_4352_);
lean_dec_ref(v_fvars_4346_);
if (lean_obj_tag(v___x_4373_) == 0)
{
lean_object* v_a_4374_; lean_object* v___x_4375_; 
v_a_4374_ = lean_ctor_get(v___x_4373_, 0);
lean_inc(v_a_4374_);
lean_dec_ref_known(v___x_4373_, 1);
v___x_4375_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4341_, v_post_4342_, v_usedLetOnly_4343_, v_skipConstInApp_4344_, v_skipInstances_4345_, v_a_4374_, v_a_4348_, v___y_4349_, v___y_4350_, v___y_4351_, v___y_4352_);
return v___x_4375_;
}
else
{
lean_dec_ref(v_post_4342_);
lean_dec_ref(v_pre_4341_);
return v___x_4373_;
}
}
else
{
lean_dec_ref(v_fvars_4346_);
lean_dec_ref(v_post_4342_);
lean_dec_ref(v_pre_4341_);
return v___x_4368_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0(lean_object* v_fvars_4376_, lean_object* v_pre_4377_, lean_object* v_post_4378_, uint8_t v_usedLetOnly_4379_, uint8_t v_skipConstInApp_4380_, uint8_t v_skipInstances_4381_, lean_object* v_body_4382_, lean_object* v_x_4383_, lean_object* v___y_4384_, lean_object* v___y_4385_, lean_object* v___y_4386_, lean_object* v___y_4387_, lean_object* v___y_4388_){
_start:
{
lean_object* v___x_4390_; lean_object* v___x_4391_; 
v___x_4390_ = lean_array_push(v_fvars_4376_, v_x_4383_);
v___x_4391_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(v_pre_4377_, v_post_4378_, v_usedLetOnly_4379_, v_skipConstInApp_4380_, v_skipInstances_4381_, v___x_4390_, v_body_4382_, v___y_4384_, v___y_4385_, v___y_4386_, v___y_4387_, v___y_4388_);
return v___x_4391_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3___boxed(lean_object* v_pre_4392_, lean_object* v_post_4393_, lean_object* v_usedLetOnly_4394_, lean_object* v_skipConstInApp_4395_, lean_object* v_skipInstances_4396_, lean_object* v_e_4397_, lean_object* v_a_4398_, lean_object* v___y_4399_, lean_object* v___y_4400_, lean_object* v___y_4401_, lean_object* v___y_4402_, lean_object* v___y_4403_){
_start:
{
uint8_t v_usedLetOnly_boxed_4404_; uint8_t v_skipConstInApp_boxed_4405_; uint8_t v_skipInstances_boxed_4406_; lean_object* v_res_4407_; 
v_usedLetOnly_boxed_4404_ = lean_unbox(v_usedLetOnly_4394_);
v_skipConstInApp_boxed_4405_ = lean_unbox(v_skipConstInApp_4395_);
v_skipInstances_boxed_4406_ = lean_unbox(v_skipInstances_4396_);
v_res_4407_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4392_, v_post_4393_, v_usedLetOnly_boxed_4404_, v_skipConstInApp_boxed_4405_, v_skipInstances_boxed_4406_, v_e_4397_, v_a_4398_, v___y_4399_, v___y_4400_, v___y_4401_, v___y_4402_);
lean_dec(v___y_4402_);
lean_dec_ref(v___y_4401_);
lean_dec(v___y_4400_);
lean_dec_ref(v___y_4399_);
lean_dec(v_a_4398_);
return v_res_4407_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2___boxed(lean_object* v_pre_4408_, lean_object* v_post_4409_, lean_object* v_usedLetOnly_4410_, lean_object* v_skipConstInApp_4411_, lean_object* v_skipInstances_4412_, lean_object* v_sz_4413_, lean_object* v_i_4414_, lean_object* v_bs_4415_, lean_object* v___y_4416_, lean_object* v___y_4417_, lean_object* v___y_4418_, lean_object* v___y_4419_, lean_object* v___y_4420_, lean_object* v___y_4421_){
_start:
{
uint8_t v_usedLetOnly_boxed_4422_; uint8_t v_skipConstInApp_boxed_4423_; uint8_t v_skipInstances_boxed_4424_; size_t v_sz_boxed_4425_; size_t v_i_boxed_4426_; lean_object* v_res_4427_; 
v_usedLetOnly_boxed_4422_ = lean_unbox(v_usedLetOnly_4410_);
v_skipConstInApp_boxed_4423_ = lean_unbox(v_skipConstInApp_4411_);
v_skipInstances_boxed_4424_ = lean_unbox(v_skipInstances_4412_);
v_sz_boxed_4425_ = lean_unbox_usize(v_sz_4413_);
lean_dec(v_sz_4413_);
v_i_boxed_4426_ = lean_unbox_usize(v_i_4414_);
lean_dec(v_i_4414_);
v_res_4427_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(v_pre_4408_, v_post_4409_, v_usedLetOnly_boxed_4422_, v_skipConstInApp_boxed_4423_, v_skipInstances_boxed_4424_, v_sz_boxed_4425_, v_i_boxed_4426_, v_bs_4415_, v___y_4416_, v___y_4417_, v___y_4418_, v___y_4419_, v___y_4420_);
lean_dec(v___y_4420_);
lean_dec_ref(v___y_4419_);
lean_dec(v___y_4418_);
lean_dec_ref(v___y_4417_);
lean_dec(v___y_4416_);
return v_res_4427_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___boxed(lean_object* v_pre_4428_, lean_object* v_post_4429_, lean_object* v_usedLetOnly_4430_, lean_object* v_skipConstInApp_4431_, lean_object* v_skipInstances_4432_, lean_object* v_e_4433_, lean_object* v_a_4434_, lean_object* v___y_4435_, lean_object* v___y_4436_, lean_object* v___y_4437_, lean_object* v___y_4438_, lean_object* v___y_4439_){
_start:
{
uint8_t v_usedLetOnly_boxed_4440_; uint8_t v_skipConstInApp_boxed_4441_; uint8_t v_skipInstances_boxed_4442_; lean_object* v_res_4443_; 
v_usedLetOnly_boxed_4440_ = lean_unbox(v_usedLetOnly_4430_);
v_skipConstInApp_boxed_4441_ = lean_unbox(v_skipConstInApp_4431_);
v_skipInstances_boxed_4442_ = lean_unbox(v_skipInstances_4432_);
v_res_4443_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4428_, v_post_4429_, v_usedLetOnly_boxed_4440_, v_skipConstInApp_boxed_4441_, v_skipInstances_boxed_4442_, v_e_4433_, v_a_4434_, v___y_4435_, v___y_4436_, v___y_4437_, v___y_4438_);
lean_dec(v___y_4438_);
lean_dec_ref(v___y_4437_);
lean_dec(v___y_4436_);
lean_dec_ref(v___y_4435_);
lean_dec(v_a_4434_);
return v_res_4443_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___boxed(lean_object* v_pre_4444_, lean_object* v_post_4445_, lean_object* v_usedLetOnly_4446_, lean_object* v_skipConstInApp_4447_, lean_object* v_skipInstances_4448_, lean_object* v_fvars_4449_, lean_object* v_e_4450_, lean_object* v_a_4451_, lean_object* v___y_4452_, lean_object* v___y_4453_, lean_object* v___y_4454_, lean_object* v___y_4455_, lean_object* v___y_4456_){
_start:
{
uint8_t v_usedLetOnly_boxed_4457_; uint8_t v_skipConstInApp_boxed_4458_; uint8_t v_skipInstances_boxed_4459_; lean_object* v_res_4460_; 
v_usedLetOnly_boxed_4457_ = lean_unbox(v_usedLetOnly_4446_);
v_skipConstInApp_boxed_4458_ = lean_unbox(v_skipConstInApp_4447_);
v_skipInstances_boxed_4459_ = lean_unbox(v_skipInstances_4448_);
v_res_4460_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(v_pre_4444_, v_post_4445_, v_usedLetOnly_boxed_4457_, v_skipConstInApp_boxed_4458_, v_skipInstances_boxed_4459_, v_fvars_4449_, v_e_4450_, v_a_4451_, v___y_4452_, v___y_4453_, v___y_4454_, v___y_4455_);
lean_dec(v___y_4455_);
lean_dec_ref(v___y_4454_);
lean_dec(v___y_4453_);
lean_dec_ref(v___y_4452_);
lean_dec(v_a_4451_);
return v_res_4460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___boxed(lean_object* v_pre_4461_, lean_object* v_post_4462_, lean_object* v_usedLetOnly_4463_, lean_object* v_skipConstInApp_4464_, lean_object* v_skipInstances_4465_, lean_object* v_fvars_4466_, lean_object* v_e_4467_, lean_object* v_a_4468_, lean_object* v___y_4469_, lean_object* v___y_4470_, lean_object* v___y_4471_, lean_object* v___y_4472_, lean_object* v___y_4473_){
_start:
{
uint8_t v_usedLetOnly_boxed_4474_; uint8_t v_skipConstInApp_boxed_4475_; uint8_t v_skipInstances_boxed_4476_; lean_object* v_res_4477_; 
v_usedLetOnly_boxed_4474_ = lean_unbox(v_usedLetOnly_4463_);
v_skipConstInApp_boxed_4475_ = lean_unbox(v_skipConstInApp_4464_);
v_skipInstances_boxed_4476_ = lean_unbox(v_skipInstances_4465_);
v_res_4477_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(v_pre_4461_, v_post_4462_, v_usedLetOnly_boxed_4474_, v_skipConstInApp_boxed_4475_, v_skipInstances_boxed_4476_, v_fvars_4466_, v_e_4467_, v_a_4468_, v___y_4469_, v___y_4470_, v___y_4471_, v___y_4472_);
lean_dec(v___y_4472_);
lean_dec_ref(v___y_4471_);
lean_dec(v___y_4470_);
lean_dec_ref(v___y_4469_);
lean_dec(v_a_4468_);
return v_res_4477_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___boxed(lean_object* v_pre_4478_, lean_object* v_post_4479_, lean_object* v_usedLetOnly_4480_, lean_object* v_skipConstInApp_4481_, lean_object* v_skipInstances_4482_, lean_object* v_fvars_4483_, lean_object* v_e_4484_, lean_object* v_a_4485_, lean_object* v___y_4486_, lean_object* v___y_4487_, lean_object* v___y_4488_, lean_object* v___y_4489_, lean_object* v___y_4490_){
_start:
{
uint8_t v_usedLetOnly_boxed_4491_; uint8_t v_skipConstInApp_boxed_4492_; uint8_t v_skipInstances_boxed_4493_; lean_object* v_res_4494_; 
v_usedLetOnly_boxed_4491_ = lean_unbox(v_usedLetOnly_4480_);
v_skipConstInApp_boxed_4492_ = lean_unbox(v_skipConstInApp_4481_);
v_skipInstances_boxed_4493_ = lean_unbox(v_skipInstances_4482_);
v_res_4494_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(v_pre_4478_, v_post_4479_, v_usedLetOnly_boxed_4491_, v_skipConstInApp_boxed_4492_, v_skipInstances_boxed_4493_, v_fvars_4483_, v_e_4484_, v_a_4485_, v___y_4486_, v___y_4487_, v___y_4488_, v___y_4489_);
lean_dec(v___y_4489_);
lean_dec_ref(v___y_4488_);
lean_dec(v___y_4487_);
lean_dec_ref(v___y_4486_);
lean_dec(v_a_4485_);
return v_res_4494_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___boxed(lean_object* v_upperBound_4495_, lean_object* v___x_4496_, lean_object* v_pre_4497_, lean_object* v_post_4498_, lean_object* v_usedLetOnly_4499_, lean_object* v_skipConstInApp_4500_, lean_object* v_skipInstances_4501_, lean_object* v_a_4502_, lean_object* v_b_4503_, lean_object* v___y_4504_, lean_object* v___y_4505_, lean_object* v___y_4506_, lean_object* v___y_4507_, lean_object* v___y_4508_, lean_object* v___y_4509_){
_start:
{
uint8_t v_usedLetOnly_boxed_4510_; uint8_t v_skipConstInApp_boxed_4511_; uint8_t v_skipInstances_boxed_4512_; lean_object* v_res_4513_; 
v_usedLetOnly_boxed_4510_ = lean_unbox(v_usedLetOnly_4499_);
v_skipConstInApp_boxed_4511_ = lean_unbox(v_skipConstInApp_4500_);
v_skipInstances_boxed_4512_ = lean_unbox(v_skipInstances_4501_);
v_res_4513_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(v_upperBound_4495_, v___x_4496_, v_pre_4497_, v_post_4498_, v_usedLetOnly_boxed_4510_, v_skipConstInApp_boxed_4511_, v_skipInstances_boxed_4512_, v_a_4502_, v_b_4503_, v___y_4504_, v___y_4505_, v___y_4506_, v___y_4507_, v___y_4508_);
lean_dec(v___y_4508_);
lean_dec_ref(v___y_4507_);
lean_dec(v___y_4506_);
lean_dec_ref(v___y_4505_);
lean_dec(v___y_4504_);
lean_dec_ref(v___x_4496_);
lean_dec(v_upperBound_4495_);
return v_res_4513_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8___boxed(lean_object* v_skipInstances_4514_, lean_object* v_pre_4515_, lean_object* v_post_4516_, lean_object* v_usedLetOnly_4517_, lean_object* v_skipConstInApp_4518_, lean_object* v_x_4519_, lean_object* v_x_4520_, lean_object* v_x_4521_, lean_object* v___y_4522_, lean_object* v___y_4523_, lean_object* v___y_4524_, lean_object* v___y_4525_, lean_object* v___y_4526_, lean_object* v___y_4527_){
_start:
{
uint8_t v_skipInstances_boxed_4528_; uint8_t v_usedLetOnly_boxed_4529_; uint8_t v_skipConstInApp_boxed_4530_; lean_object* v_res_4531_; 
v_skipInstances_boxed_4528_ = lean_unbox(v_skipInstances_4514_);
v_usedLetOnly_boxed_4529_ = lean_unbox(v_usedLetOnly_4517_);
v_skipConstInApp_boxed_4530_ = lean_unbox(v_skipConstInApp_4518_);
v_res_4531_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(v_skipInstances_boxed_4528_, v_pre_4515_, v_post_4516_, v_usedLetOnly_boxed_4529_, v_skipConstInApp_boxed_4530_, v_x_4519_, v_x_4520_, v_x_4521_, v___y_4522_, v___y_4523_, v___y_4524_, v___y_4525_, v___y_4526_);
lean_dec(v___y_4526_);
lean_dec_ref(v___y_4525_);
lean_dec(v___y_4524_);
lean_dec_ref(v___y_4523_);
lean_dec(v___y_4522_);
return v_res_4531_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(lean_object* v_input_4532_, lean_object* v_pre_4533_, lean_object* v_post_4534_, uint8_t v_usedLetOnly_4535_, uint8_t v_skipConstInApp_4536_, lean_object* v___y_4537_, lean_object* v___y_4538_, lean_object* v___y_4539_, lean_object* v___y_4540_){
_start:
{
uint8_t v___x_4542_; lean_object* v___x_4543_; lean_object* v___x_4544_; lean_object* v_a_4545_; lean_object* v___x_4546_; 
v___x_4542_ = 0;
v___x_4543_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_4544_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_box(0), v___x_4543_, v___y_4537_, v___y_4538_, v___y_4539_, v___y_4540_);
v_a_4545_ = lean_ctor_get(v___x_4544_, 0);
lean_inc(v_a_4545_);
lean_dec_ref(v___x_4544_);
v___x_4546_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4533_, v_post_4534_, v_usedLetOnly_4535_, v_skipConstInApp_4536_, v___x_4542_, v_input_4532_, v_a_4545_, v___y_4537_, v___y_4538_, v___y_4539_, v___y_4540_);
if (lean_obj_tag(v___x_4546_) == 0)
{
lean_object* v_a_4547_; lean_object* v___x_4548_; lean_object* v___x_4549_; lean_object* v___x_4551_; uint8_t v_isShared_4552_; uint8_t v_isSharedCheck_4556_; 
v_a_4547_ = lean_ctor_get(v___x_4546_, 0);
lean_inc(v_a_4547_);
lean_dec_ref_known(v___x_4546_, 1);
v___x_4548_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_4548_, 0, lean_box(0));
lean_closure_set(v___x_4548_, 1, lean_box(0));
lean_closure_set(v___x_4548_, 2, v_a_4545_);
v___x_4549_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_box(0), v___x_4548_, v___y_4537_, v___y_4538_, v___y_4539_, v___y_4540_);
v_isSharedCheck_4556_ = !lean_is_exclusive(v___x_4549_);
if (v_isSharedCheck_4556_ == 0)
{
lean_object* v_unused_4557_; 
v_unused_4557_ = lean_ctor_get(v___x_4549_, 0);
lean_dec(v_unused_4557_);
v___x_4551_ = v___x_4549_;
v_isShared_4552_ = v_isSharedCheck_4556_;
goto v_resetjp_4550_;
}
else
{
lean_dec(v___x_4549_);
v___x_4551_ = lean_box(0);
v_isShared_4552_ = v_isSharedCheck_4556_;
goto v_resetjp_4550_;
}
v_resetjp_4550_:
{
lean_object* v___x_4554_; 
if (v_isShared_4552_ == 0)
{
lean_ctor_set(v___x_4551_, 0, v_a_4547_);
v___x_4554_ = v___x_4551_;
goto v_reusejp_4553_;
}
else
{
lean_object* v_reuseFailAlloc_4555_; 
v_reuseFailAlloc_4555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4555_, 0, v_a_4547_);
v___x_4554_ = v_reuseFailAlloc_4555_;
goto v_reusejp_4553_;
}
v_reusejp_4553_:
{
return v___x_4554_;
}
}
}
else
{
lean_dec(v_a_4545_);
return v___x_4546_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___boxed(lean_object* v_input_4558_, lean_object* v_pre_4559_, lean_object* v_post_4560_, lean_object* v_usedLetOnly_4561_, lean_object* v_skipConstInApp_4562_, lean_object* v___y_4563_, lean_object* v___y_4564_, lean_object* v___y_4565_, lean_object* v___y_4566_, lean_object* v___y_4567_){
_start:
{
uint8_t v_usedLetOnly_boxed_4568_; uint8_t v_skipConstInApp_boxed_4569_; lean_object* v_res_4570_; 
v_usedLetOnly_boxed_4568_ = lean_unbox(v_usedLetOnly_4561_);
v_skipConstInApp_boxed_4569_ = lean_unbox(v_skipConstInApp_4562_);
v_res_4570_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_input_4558_, v_pre_4559_, v_post_4560_, v_usedLetOnly_boxed_4568_, v_skipConstInApp_boxed_4569_, v___y_4563_, v___y_4564_, v___y_4565_, v___y_4566_);
lean_dec(v___y_4566_);
lean_dec_ref(v___y_4565_);
lean_dec(v___y_4564_);
lean_dec_ref(v___y_4563_);
return v_res_4570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce(lean_object* v_e_4572_, uint8_t v_zetaDelta_4573_, uint8_t v_zetaHave_4574_, uint8_t v_beta_4575_, lean_object* v_a_4576_, lean_object* v_a_4577_, lean_object* v_a_4578_, lean_object* v_a_4579_){
_start:
{
lean_object* v_lctx_4581_; lean_object* v___x_4582_; lean_object* v___x_4583_; lean_object* v___x_4584_; lean_object* v___f_4585_; uint8_t v___x_4586_; 
v_lctx_4581_ = lean_ctor_get(v_a_4576_, 2);
lean_inc_ref(v_lctx_4581_);
v___x_4582_ = lean_local_ctx_num_indices(v_lctx_4581_);
v___x_4583_ = lean_box(v_zetaHave_4574_);
v___x_4584_ = lean_box(v_zetaDelta_4573_);
v___f_4585_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaReduce___lam__0___boxed), 9, 3);
lean_closure_set(v___f_4585_, 0, v___x_4583_);
lean_closure_set(v___f_4585_, 1, v___x_4582_);
lean_closure_set(v___f_4585_, 2, v___x_4584_);
v___x_4586_ = 1;
if (v_beta_4575_ == 0)
{
lean_object* v___f_4587_; lean_object* v___f_4588_; lean_object* v___x_4589_; 
v___f_4587_ = ((lean_object*)(l_Lean_Meta_zetaReduce___closed__0));
v___f_4588_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaReduce___lam__2___boxed), 7, 1);
lean_closure_set(v___f_4588_, 0, v___f_4585_);
v___x_4589_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_e_4572_, v___f_4588_, v___f_4587_, v___x_4586_, v_beta_4575_, v_a_4576_, v_a_4577_, v_a_4578_, v_a_4579_);
return v___x_4589_;
}
else
{
lean_object* v___f_4590_; lean_object* v___f_4591_; uint8_t v___x_4592_; lean_object* v___x_4593_; 
v___f_4590_ = ((lean_object*)(l_Lean_Meta_zetaReduce___closed__0));
v___f_4591_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaReduce___lam__4___boxed), 7, 1);
lean_closure_set(v___f_4591_, 0, v___f_4585_);
v___x_4592_ = 0;
v___x_4593_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_e_4572_, v___f_4591_, v___f_4590_, v___x_4586_, v___x_4592_, v_a_4576_, v_a_4577_, v_a_4578_, v_a_4579_);
return v___x_4593_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___boxed(lean_object* v_e_4594_, lean_object* v_zetaDelta_4595_, lean_object* v_zetaHave_4596_, lean_object* v_beta_4597_, lean_object* v_a_4598_, lean_object* v_a_4599_, lean_object* v_a_4600_, lean_object* v_a_4601_, lean_object* v_a_4602_){
_start:
{
uint8_t v_zetaDelta_boxed_4603_; uint8_t v_zetaHave_boxed_4604_; uint8_t v_beta_boxed_4605_; lean_object* v_res_4606_; 
v_zetaDelta_boxed_4603_ = lean_unbox(v_zetaDelta_4595_);
v_zetaHave_boxed_4604_ = lean_unbox(v_zetaHave_4596_);
v_beta_boxed_4605_ = lean_unbox(v_beta_4597_);
v_res_4606_ = l_Lean_Meta_zetaReduce(v_e_4594_, v_zetaDelta_boxed_4603_, v_zetaHave_boxed_4604_, v_beta_boxed_4605_, v_a_4598_, v_a_4599_, v_a_4600_, v_a_4601_);
lean_dec(v_a_4601_);
lean_dec_ref(v_a_4600_);
lean_dec(v_a_4599_);
lean_dec_ref(v_a_4598_);
return v_res_4606_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4(lean_object* v_upperBound_4607_, lean_object* v___x_4608_, lean_object* v_pre_4609_, lean_object* v_post_4610_, uint8_t v_usedLetOnly_4611_, uint8_t v_skipConstInApp_4612_, uint8_t v_skipInstances_4613_, lean_object* v___x_4614_, lean_object* v_inst_4615_, lean_object* v_R_4616_, lean_object* v_a_4617_, lean_object* v_b_4618_, lean_object* v_c_4619_, lean_object* v___y_4620_, lean_object* v___y_4621_, lean_object* v___y_4622_, lean_object* v___y_4623_, lean_object* v___y_4624_){
_start:
{
lean_object* v___x_4626_; 
v___x_4626_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(v_upperBound_4607_, v___x_4608_, v_pre_4609_, v_post_4610_, v_usedLetOnly_4611_, v_skipConstInApp_4612_, v_skipInstances_4613_, v_a_4617_, v_b_4618_, v___y_4620_, v___y_4621_, v___y_4622_, v___y_4623_, v___y_4624_);
return v___x_4626_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___boxed(lean_object** _args){
lean_object* v_upperBound_4627_ = _args[0];
lean_object* v___x_4628_ = _args[1];
lean_object* v_pre_4629_ = _args[2];
lean_object* v_post_4630_ = _args[3];
lean_object* v_usedLetOnly_4631_ = _args[4];
lean_object* v_skipConstInApp_4632_ = _args[5];
lean_object* v_skipInstances_4633_ = _args[6];
lean_object* v___x_4634_ = _args[7];
lean_object* v_inst_4635_ = _args[8];
lean_object* v_R_4636_ = _args[9];
lean_object* v_a_4637_ = _args[10];
lean_object* v_b_4638_ = _args[11];
lean_object* v_c_4639_ = _args[12];
lean_object* v___y_4640_ = _args[13];
lean_object* v___y_4641_ = _args[14];
lean_object* v___y_4642_ = _args[15];
lean_object* v___y_4643_ = _args[16];
lean_object* v___y_4644_ = _args[17];
lean_object* v___y_4645_ = _args[18];
_start:
{
uint8_t v_usedLetOnly_boxed_4646_; uint8_t v_skipConstInApp_boxed_4647_; uint8_t v_skipInstances_boxed_4648_; lean_object* v_res_4649_; 
v_usedLetOnly_boxed_4646_ = lean_unbox(v_usedLetOnly_4631_);
v_skipConstInApp_boxed_4647_ = lean_unbox(v_skipConstInApp_4632_);
v_skipInstances_boxed_4648_ = lean_unbox(v_skipInstances_4633_);
v_res_4649_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4(v_upperBound_4627_, v___x_4628_, v_pre_4629_, v_post_4630_, v_usedLetOnly_boxed_4646_, v_skipConstInApp_boxed_4647_, v_skipInstances_boxed_4648_, v___x_4634_, v_inst_4635_, v_R_4636_, v_a_4637_, v_b_4638_, v_c_4639_, v___y_4640_, v___y_4641_, v___y_4642_, v___y_4643_, v___y_4644_);
lean_dec(v___y_4644_);
lean_dec_ref(v___y_4643_);
lean_dec(v___y_4642_);
lean_dec_ref(v___y_4641_);
lean_dec(v___y_4640_);
lean_dec(v___x_4634_);
lean_dec_ref(v___x_4628_);
lean_dec(v_upperBound_4627_);
return v_res_4649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6(lean_object* v_00_u03b1_4650_, lean_object* v_name_4651_, uint8_t v_bi_4652_, lean_object* v_type_4653_, lean_object* v_k_4654_, uint8_t v_kind_4655_, lean_object* v___y_4656_, lean_object* v___y_4657_, lean_object* v___y_4658_, lean_object* v___y_4659_, lean_object* v___y_4660_){
_start:
{
lean_object* v___x_4662_; 
v___x_4662_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_name_4651_, v_bi_4652_, v_type_4653_, v_k_4654_, v_kind_4655_, v___y_4656_, v___y_4657_, v___y_4658_, v___y_4659_, v___y_4660_);
return v___x_4662_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___boxed(lean_object* v_00_u03b1_4663_, lean_object* v_name_4664_, lean_object* v_bi_4665_, lean_object* v_type_4666_, lean_object* v_k_4667_, lean_object* v_kind_4668_, lean_object* v___y_4669_, lean_object* v___y_4670_, lean_object* v___y_4671_, lean_object* v___y_4672_, lean_object* v___y_4673_, lean_object* v___y_4674_){
_start:
{
uint8_t v_bi_boxed_4675_; uint8_t v_kind_boxed_4676_; lean_object* v_res_4677_; 
v_bi_boxed_4675_ = lean_unbox(v_bi_4665_);
v_kind_boxed_4676_ = lean_unbox(v_kind_4668_);
v_res_4677_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6(v_00_u03b1_4663_, v_name_4664_, v_bi_boxed_4675_, v_type_4666_, v_k_4667_, v_kind_boxed_4676_, v___y_4669_, v___y_4670_, v___y_4671_, v___y_4672_, v___y_4673_);
lean_dec(v___y_4673_);
lean_dec_ref(v___y_4672_);
lean_dec(v___y_4671_);
lean_dec_ref(v___y_4670_);
lean_dec(v___y_4669_);
return v_res_4677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9(lean_object* v_00_u03b1_4678_, lean_object* v_name_4679_, lean_object* v_type_4680_, lean_object* v_val_4681_, lean_object* v_k_4682_, uint8_t v_nondep_4683_, uint8_t v_kind_4684_, lean_object* v___y_4685_, lean_object* v___y_4686_, lean_object* v___y_4687_, lean_object* v___y_4688_, lean_object* v___y_4689_){
_start:
{
lean_object* v___x_4691_; 
v___x_4691_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(v_name_4679_, v_type_4680_, v_val_4681_, v_k_4682_, v_nondep_4683_, v_kind_4684_, v___y_4685_, v___y_4686_, v___y_4687_, v___y_4688_, v___y_4689_);
return v___x_4691_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___boxed(lean_object* v_00_u03b1_4692_, lean_object* v_name_4693_, lean_object* v_type_4694_, lean_object* v_val_4695_, lean_object* v_k_4696_, lean_object* v_nondep_4697_, lean_object* v_kind_4698_, lean_object* v___y_4699_, lean_object* v___y_4700_, lean_object* v___y_4701_, lean_object* v___y_4702_, lean_object* v___y_4703_, lean_object* v___y_4704_){
_start:
{
uint8_t v_nondep_boxed_4705_; uint8_t v_kind_boxed_4706_; lean_object* v_res_4707_; 
v_nondep_boxed_4705_ = lean_unbox(v_nondep_4697_);
v_kind_boxed_4706_ = lean_unbox(v_kind_4698_);
v_res_4707_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9(v_00_u03b1_4692_, v_name_4693_, v_type_4694_, v_val_4695_, v_k_4696_, v_nondep_boxed_4705_, v_kind_boxed_4706_, v___y_4699_, v___y_4700_, v___y_4701_, v___y_4702_, v___y_4703_);
lean_dec(v___y_4703_);
lean_dec_ref(v___y_4702_);
lean_dec(v___y_4701_);
lean_dec_ref(v___y_4700_);
lean_dec(v___y_4699_);
return v_res_4707_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12(lean_object* v_00_u03b1_4708_, lean_object* v_ref_4709_, lean_object* v___y_4710_, lean_object* v___y_4711_, lean_object* v___y_4712_, lean_object* v___y_4713_){
_start:
{
lean_object* v___x_4715_; 
v___x_4715_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(v_ref_4709_);
return v___x_4715_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___boxed(lean_object* v_00_u03b1_4716_, lean_object* v_ref_4717_, lean_object* v___y_4718_, lean_object* v___y_4719_, lean_object* v___y_4720_, lean_object* v___y_4721_, lean_object* v___y_4722_){
_start:
{
lean_object* v_res_4723_; 
v_res_4723_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12(v_00_u03b1_4716_, v_ref_4717_, v___y_4718_, v___y_4719_, v___y_4720_, v___y_4721_);
lean_dec(v___y_4721_);
lean_dec_ref(v___y_4720_);
lean_dec(v___y_4719_);
lean_dec_ref(v___y_4718_);
return v_res_4723_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9(lean_object* v_00_u03b1_4724_, lean_object* v_x_4725_, lean_object* v___y_4726_, lean_object* v___y_4727_, lean_object* v___y_4728_, lean_object* v___y_4729_, lean_object* v___y_4730_){
_start:
{
lean_object* v___x_4732_; 
v___x_4732_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(v_x_4725_, v___y_4726_, v___y_4727_, v___y_4728_, v___y_4729_, v___y_4730_);
return v___x_4732_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___boxed(lean_object* v_00_u03b1_4733_, lean_object* v_x_4734_, lean_object* v___y_4735_, lean_object* v___y_4736_, lean_object* v___y_4737_, lean_object* v___y_4738_, lean_object* v___y_4739_, lean_object* v___y_4740_){
_start:
{
lean_object* v_res_4741_; 
v_res_4741_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9(v_00_u03b1_4733_, v_x_4734_, v___y_4735_, v___y_4736_, v___y_4737_, v___y_4738_, v___y_4739_);
lean_dec(v___y_4739_);
lean_dec_ref(v___y_4738_);
lean_dec(v___y_4737_);
lean_dec_ref(v___y_4736_);
lean_dec(v___y_4735_);
return v_res_4741_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(lean_object* v_a_4742_, lean_object* v_as_4743_, size_t v_i_4744_, size_t v_stop_4745_){
_start:
{
uint8_t v___x_4746_; 
v___x_4746_ = lean_usize_dec_eq(v_i_4744_, v_stop_4745_);
if (v___x_4746_ == 0)
{
lean_object* v___x_4747_; uint8_t v___x_4748_; 
v___x_4747_ = lean_array_uget_borrowed(v_as_4743_, v_i_4744_);
v___x_4748_ = l_Lean_instBEqFVarId_beq(v_a_4742_, v___x_4747_);
if (v___x_4748_ == 0)
{
size_t v___x_4749_; size_t v___x_4750_; 
v___x_4749_ = ((size_t)1ULL);
v___x_4750_ = lean_usize_add(v_i_4744_, v___x_4749_);
v_i_4744_ = v___x_4750_;
goto _start;
}
else
{
return v___x_4748_;
}
}
else
{
uint8_t v___x_4752_; 
v___x_4752_ = 0;
return v___x_4752_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0___boxed(lean_object* v_a_4753_, lean_object* v_as_4754_, lean_object* v_i_4755_, lean_object* v_stop_4756_){
_start:
{
size_t v_i_boxed_4757_; size_t v_stop_boxed_4758_; uint8_t v_res_4759_; lean_object* v_r_4760_; 
v_i_boxed_4757_ = lean_unbox_usize(v_i_4755_);
lean_dec(v_i_4755_);
v_stop_boxed_4758_ = lean_unbox_usize(v_stop_4756_);
lean_dec(v_stop_4756_);
v_res_4759_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(v_a_4753_, v_as_4754_, v_i_boxed_4757_, v_stop_boxed_4758_);
lean_dec_ref(v_as_4754_);
lean_dec(v_a_4753_);
v_r_4760_ = lean_box(v_res_4759_);
return v_r_4760_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(lean_object* v_as_4761_, lean_object* v_a_4762_){
_start:
{
lean_object* v___x_4763_; lean_object* v___x_4764_; uint8_t v___x_4765_; 
v___x_4763_ = lean_unsigned_to_nat(0u);
v___x_4764_ = lean_array_get_size(v_as_4761_);
v___x_4765_ = lean_nat_dec_lt(v___x_4763_, v___x_4764_);
if (v___x_4765_ == 0)
{
return v___x_4765_;
}
else
{
if (v___x_4765_ == 0)
{
return v___x_4765_;
}
else
{
size_t v___x_4766_; size_t v___x_4767_; uint8_t v___x_4768_; 
v___x_4766_ = ((size_t)0ULL);
v___x_4767_ = lean_usize_of_nat(v___x_4764_);
v___x_4768_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(v_a_4762_, v_as_4761_, v___x_4766_, v___x_4767_);
return v___x_4768_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0___boxed(lean_object* v_as_4769_, lean_object* v_a_4770_){
_start:
{
uint8_t v_res_4771_; lean_object* v_r_4772_; 
v_res_4771_ = l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(v_as_4769_, v_a_4770_);
lean_dec(v_a_4770_);
lean_dec_ref(v_as_4769_);
v_r_4772_ = lean_box(v_res_4771_);
return v_r_4772_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1(lean_object* v_fvars_4773_, lean_object* v_e_4774_, lean_object* v___y_4775_, lean_object* v___y_4776_, lean_object* v___y_4777_, lean_object* v___y_4778_){
_start:
{
lean_object* v___x_4783_; 
v___x_4783_ = l_Lean_Expr_getAppFn(v_e_4774_);
if (lean_obj_tag(v___x_4783_) == 1)
{
lean_object* v_fvarId_4784_; uint8_t v___x_4785_; 
v_fvarId_4784_ = lean_ctor_get(v___x_4783_, 0);
lean_inc(v_fvarId_4784_);
lean_dec_ref_known(v___x_4783_, 1);
v___x_4785_ = l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(v_fvars_4773_, v_fvarId_4784_);
if (v___x_4785_ == 0)
{
lean_dec(v_fvarId_4784_);
lean_dec_ref(v_e_4774_);
goto v___jp_4780_;
}
else
{
uint8_t v___x_4786_; lean_object* v___x_4787_; 
v___x_4786_ = 0;
v___x_4787_ = l_Lean_FVarId_getValue_x3f___redArg(v_fvarId_4784_, v___x_4786_, v___y_4775_, v___y_4777_, v___y_4778_);
if (lean_obj_tag(v___x_4787_) == 0)
{
lean_object* v_a_4788_; 
v_a_4788_ = lean_ctor_get(v___x_4787_, 0);
lean_inc(v_a_4788_);
lean_dec_ref_known(v___x_4787_, 1);
if (lean_obj_tag(v_a_4788_) == 1)
{
lean_object* v_val_4789_; lean_object* v___x_4791_; uint8_t v_isShared_4792_; uint8_t v_isSharedCheck_4812_; 
v_val_4789_ = lean_ctor_get(v_a_4788_, 0);
v_isSharedCheck_4812_ = !lean_is_exclusive(v_a_4788_);
if (v_isSharedCheck_4812_ == 0)
{
v___x_4791_ = v_a_4788_;
v_isShared_4792_ = v_isSharedCheck_4812_;
goto v_resetjp_4790_;
}
else
{
lean_inc(v_val_4789_);
lean_dec(v_a_4788_);
v___x_4791_ = lean_box(0);
v_isShared_4792_ = v_isSharedCheck_4812_;
goto v_resetjp_4790_;
}
v_resetjp_4790_:
{
lean_object* v___x_4793_; lean_object* v_a_4794_; lean_object* v___x_4796_; uint8_t v_isShared_4797_; uint8_t v_isSharedCheck_4811_; 
v___x_4793_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_val_4789_, v___y_4776_);
v_a_4794_ = lean_ctor_get(v___x_4793_, 0);
v_isSharedCheck_4811_ = !lean_is_exclusive(v___x_4793_);
if (v_isSharedCheck_4811_ == 0)
{
v___x_4796_ = v___x_4793_;
v_isShared_4797_ = v_isSharedCheck_4811_;
goto v_resetjp_4795_;
}
else
{
lean_inc(v_a_4794_);
lean_dec(v___x_4793_);
v___x_4796_ = lean_box(0);
v_isShared_4797_ = v_isSharedCheck_4811_;
goto v_resetjp_4795_;
}
v_resetjp_4795_:
{
lean_object* v_dummy_4798_; lean_object* v_nargs_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; lean_object* v___x_4802_; lean_object* v___x_4803_; lean_object* v___x_4804_; lean_object* v___x_4806_; 
v_dummy_4798_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_4799_ = l_Lean_Expr_getAppNumArgs(v_e_4774_);
lean_inc(v_nargs_4799_);
v___x_4800_ = lean_mk_array(v_nargs_4799_, v_dummy_4798_);
v___x_4801_ = lean_unsigned_to_nat(1u);
v___x_4802_ = lean_nat_sub(v_nargs_4799_, v___x_4801_);
lean_dec(v_nargs_4799_);
v___x_4803_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_4774_, v___x_4800_, v___x_4802_);
v___x_4804_ = l_Lean_Expr_beta(v_a_4794_, v___x_4803_);
if (v_isShared_4792_ == 0)
{
lean_ctor_set(v___x_4791_, 0, v___x_4804_);
v___x_4806_ = v___x_4791_;
goto v_reusejp_4805_;
}
else
{
lean_object* v_reuseFailAlloc_4810_; 
v_reuseFailAlloc_4810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4810_, 0, v___x_4804_);
v___x_4806_ = v_reuseFailAlloc_4810_;
goto v_reusejp_4805_;
}
v_reusejp_4805_:
{
lean_object* v___x_4808_; 
if (v_isShared_4797_ == 0)
{
lean_ctor_set(v___x_4796_, 0, v___x_4806_);
v___x_4808_ = v___x_4796_;
goto v_reusejp_4807_;
}
else
{
lean_object* v_reuseFailAlloc_4809_; 
v_reuseFailAlloc_4809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4809_, 0, v___x_4806_);
v___x_4808_ = v_reuseFailAlloc_4809_;
goto v_reusejp_4807_;
}
v_reusejp_4807_:
{
return v___x_4808_;
}
}
}
}
}
else
{
lean_dec(v_a_4788_);
lean_dec_ref(v_e_4774_);
goto v___jp_4780_;
}
}
else
{
lean_object* v_a_4813_; lean_object* v___x_4815_; uint8_t v_isShared_4816_; uint8_t v_isSharedCheck_4820_; 
lean_dec_ref(v_e_4774_);
v_a_4813_ = lean_ctor_get(v___x_4787_, 0);
v_isSharedCheck_4820_ = !lean_is_exclusive(v___x_4787_);
if (v_isSharedCheck_4820_ == 0)
{
v___x_4815_ = v___x_4787_;
v_isShared_4816_ = v_isSharedCheck_4820_;
goto v_resetjp_4814_;
}
else
{
lean_inc(v_a_4813_);
lean_dec(v___x_4787_);
v___x_4815_ = lean_box(0);
v_isShared_4816_ = v_isSharedCheck_4820_;
goto v_resetjp_4814_;
}
v_resetjp_4814_:
{
lean_object* v___x_4818_; 
if (v_isShared_4816_ == 0)
{
v___x_4818_ = v___x_4815_;
goto v_reusejp_4817_;
}
else
{
lean_object* v_reuseFailAlloc_4819_; 
v_reuseFailAlloc_4819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4819_, 0, v_a_4813_);
v___x_4818_ = v_reuseFailAlloc_4819_;
goto v_reusejp_4817_;
}
v_reusejp_4817_:
{
return v___x_4818_;
}
}
}
}
}
else
{
lean_object* v___x_4821_; lean_object* v___x_4822_; 
lean_dec_ref(v___x_4783_);
lean_dec_ref(v_e_4774_);
v___x_4821_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_4822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4822_, 0, v___x_4821_);
return v___x_4822_;
}
v___jp_4780_:
{
lean_object* v___x_4781_; lean_object* v___x_4782_; 
v___x_4781_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_4782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4782_, 0, v___x_4781_);
return v___x_4782_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1___boxed(lean_object* v_fvars_4823_, lean_object* v_e_4824_, lean_object* v___y_4825_, lean_object* v___y_4826_, lean_object* v___y_4827_, lean_object* v___y_4828_, lean_object* v___y_4829_){
_start:
{
lean_object* v_res_4830_; 
v_res_4830_ = l_Lean_Meta_zetaDeltaFVars___lam__1(v_fvars_4823_, v_e_4824_, v___y_4825_, v___y_4826_, v___y_4827_, v___y_4828_);
lean_dec(v___y_4828_);
lean_dec_ref(v___y_4827_);
lean_dec(v___y_4826_);
lean_dec_ref(v___y_4825_);
lean_dec_ref(v_fvars_4823_);
return v_res_4830_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars(lean_object* v_e_4831_, lean_object* v_fvars_4832_, lean_object* v_a_4833_, lean_object* v_a_4834_, lean_object* v_a_4835_, lean_object* v_a_4836_){
_start:
{
lean_object* v___f_4838_; lean_object* v_pre_4839_; uint8_t v___x_4840_; lean_object* v___x_4841_; 
v___f_4838_ = ((lean_object*)(l_Lean_Meta_zetaReduce___closed__0));
v_pre_4839_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaDeltaFVars___lam__1___boxed), 7, 1);
lean_closure_set(v_pre_4839_, 0, v_fvars_4832_);
v___x_4840_ = 0;
v___x_4841_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_e_4831_, v_pre_4839_, v___f_4838_, v___x_4840_, v___x_4840_, v_a_4833_, v_a_4834_, v_a_4835_, v_a_4836_);
return v___x_4841_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___boxed(lean_object* v_e_4842_, lean_object* v_fvars_4843_, lean_object* v_a_4844_, lean_object* v_a_4845_, lean_object* v_a_4846_, lean_object* v_a_4847_, lean_object* v_a_4848_){
_start:
{
lean_object* v_res_4849_; 
v_res_4849_ = l_Lean_Meta_zetaDeltaFVars(v_e_4842_, v_fvars_4843_, v_a_4844_, v_a_4845_, v_a_4846_, v_a_4847_);
lean_dec(v_a_4847_);
lean_dec_ref(v_a_4846_);
lean_dec(v_a_4845_);
lean_dec_ref(v_a_4844_);
return v_res_4849_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_4850_; 
v___x_4850_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_4850_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_4851_; lean_object* v___x_4852_; 
v___x_4851_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0);
v___x_4852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4852_, 0, v___x_4851_);
return v___x_4852_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_4853_; lean_object* v___x_4854_; 
v___x_4853_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1);
v___x_4854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4854_, 0, v___x_4853_);
lean_ctor_set(v___x_4854_, 1, v___x_4853_);
return v___x_4854_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(lean_object* v_env_4855_, lean_object* v___y_4856_){
_start:
{
lean_object* v___x_4858_; lean_object* v_nextMacroScope_4859_; lean_object* v_ngen_4860_; lean_object* v_auxDeclNGen_4861_; lean_object* v_traceState_4862_; lean_object* v_messages_4863_; lean_object* v_infoState_4864_; lean_object* v_snapshotTasks_4865_; lean_object* v___x_4867_; uint8_t v_isShared_4868_; uint8_t v_isSharedCheck_4876_; 
v___x_4858_ = lean_st_ref_take(v___y_4856_);
v_nextMacroScope_4859_ = lean_ctor_get(v___x_4858_, 1);
v_ngen_4860_ = lean_ctor_get(v___x_4858_, 2);
v_auxDeclNGen_4861_ = lean_ctor_get(v___x_4858_, 3);
v_traceState_4862_ = lean_ctor_get(v___x_4858_, 4);
v_messages_4863_ = lean_ctor_get(v___x_4858_, 6);
v_infoState_4864_ = lean_ctor_get(v___x_4858_, 7);
v_snapshotTasks_4865_ = lean_ctor_get(v___x_4858_, 8);
v_isSharedCheck_4876_ = !lean_is_exclusive(v___x_4858_);
if (v_isSharedCheck_4876_ == 0)
{
lean_object* v_unused_4877_; lean_object* v_unused_4878_; 
v_unused_4877_ = lean_ctor_get(v___x_4858_, 5);
lean_dec(v_unused_4877_);
v_unused_4878_ = lean_ctor_get(v___x_4858_, 0);
lean_dec(v_unused_4878_);
v___x_4867_ = v___x_4858_;
v_isShared_4868_ = v_isSharedCheck_4876_;
goto v_resetjp_4866_;
}
else
{
lean_inc(v_snapshotTasks_4865_);
lean_inc(v_infoState_4864_);
lean_inc(v_messages_4863_);
lean_inc(v_traceState_4862_);
lean_inc(v_auxDeclNGen_4861_);
lean_inc(v_ngen_4860_);
lean_inc(v_nextMacroScope_4859_);
lean_dec(v___x_4858_);
v___x_4867_ = lean_box(0);
v_isShared_4868_ = v_isSharedCheck_4876_;
goto v_resetjp_4866_;
}
v_resetjp_4866_:
{
lean_object* v___x_4869_; lean_object* v___x_4870_; lean_object* v___x_4872_; 
v___x_4869_ = lean_box(0);
v___x_4870_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2);
if (v_isShared_4868_ == 0)
{
lean_ctor_set(v___x_4867_, 5, v___x_4870_);
lean_ctor_set(v___x_4867_, 0, v_env_4855_);
v___x_4872_ = v___x_4867_;
goto v_reusejp_4871_;
}
else
{
lean_object* v_reuseFailAlloc_4875_; 
v_reuseFailAlloc_4875_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_4875_, 0, v_env_4855_);
lean_ctor_set(v_reuseFailAlloc_4875_, 1, v_nextMacroScope_4859_);
lean_ctor_set(v_reuseFailAlloc_4875_, 2, v_ngen_4860_);
lean_ctor_set(v_reuseFailAlloc_4875_, 3, v_auxDeclNGen_4861_);
lean_ctor_set(v_reuseFailAlloc_4875_, 4, v_traceState_4862_);
lean_ctor_set(v_reuseFailAlloc_4875_, 5, v___x_4870_);
lean_ctor_set(v_reuseFailAlloc_4875_, 6, v_messages_4863_);
lean_ctor_set(v_reuseFailAlloc_4875_, 7, v_infoState_4864_);
lean_ctor_set(v_reuseFailAlloc_4875_, 8, v_snapshotTasks_4865_);
v___x_4872_ = v_reuseFailAlloc_4875_;
goto v_reusejp_4871_;
}
v_reusejp_4871_:
{
lean_object* v___x_4873_; lean_object* v___x_4874_; 
v___x_4873_ = lean_st_ref_put(v___y_4856_, v___x_4872_);
v___x_4874_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4874_, 0, v___x_4869_);
return v___x_4874_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___boxed(lean_object* v_env_4879_, lean_object* v___y_4880_, lean_object* v___y_4881_){
_start:
{
lean_object* v_res_4882_; 
v_res_4882_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4879_, v___y_4880_);
lean_dec(v___y_4880_);
return v_res_4882_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0(lean_object* v_env_4883_, lean_object* v___y_4884_, lean_object* v___y_4885_){
_start:
{
lean_object* v___x_4887_; 
v___x_4887_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4883_, v___y_4885_);
return v___x_4887_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___boxed(lean_object* v_env_4888_, lean_object* v___y_4889_, lean_object* v___y_4890_, lean_object* v___y_4891_){
_start:
{
lean_object* v_res_4892_; 
v_res_4892_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0(v_env_4888_, v___y_4889_, v___y_4890_);
lean_dec(v___y_4890_);
lean_dec_ref(v___y_4889_);
return v_res_4892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1(lean_object* v_env_4893_, lean_object* v___x_4894_, uint8_t v___x_4895_, lean_object* v_e_4896_, lean_object* v___y_4897_, lean_object* v___y_4898_){
_start:
{
if (lean_obj_tag(v_e_4896_) == 4)
{
lean_object* v_declName_4900_; lean_object* v_us_4901_; uint8_t v___x_4902_; uint8_t v___x_4903_; 
v_declName_4900_ = lean_ctor_get(v_e_4896_, 0);
v_us_4901_ = lean_ctor_get(v_e_4896_, 1);
v___x_4902_ = 1;
lean_inc(v_declName_4900_);
v___x_4903_ = l_Lean_Environment_contains(v_env_4893_, v_declName_4900_, v___x_4902_);
if (v___x_4903_ == 0)
{
lean_object* v___x_4904_; 
lean_inc(v_declName_4900_);
v___x_4904_ = l_Lean_Environment_find_x3f(v___x_4894_, v_declName_4900_, v___x_4895_);
if (lean_obj_tag(v___x_4904_) == 1)
{
lean_object* v_val_4905_; lean_object* v___x_4907_; uint8_t v_isShared_4908_; uint8_t v_isSharedCheck_4934_; 
v_val_4905_ = lean_ctor_get(v___x_4904_, 0);
v_isSharedCheck_4934_ = !lean_is_exclusive(v___x_4904_);
if (v_isSharedCheck_4934_ == 0)
{
v___x_4907_ = v___x_4904_;
v_isShared_4908_ = v_isSharedCheck_4934_;
goto v_resetjp_4906_;
}
else
{
lean_inc(v_val_4905_);
lean_dec(v___x_4904_);
v___x_4907_ = lean_box(0);
v_isShared_4908_ = v_isSharedCheck_4934_;
goto v_resetjp_4906_;
}
v_resetjp_4906_:
{
uint8_t v___x_4909_; 
v___x_4909_ = l_Lean_ConstantInfo_hasValue(v_val_4905_, v___x_4902_);
if (v___x_4909_ == 0)
{
lean_object* v___x_4911_; 
lean_dec(v_val_4905_);
if (v_isShared_4908_ == 0)
{
lean_ctor_set_tag(v___x_4907_, 0);
lean_ctor_set(v___x_4907_, 0, v_e_4896_);
v___x_4911_ = v___x_4907_;
goto v_reusejp_4910_;
}
else
{
lean_object* v_reuseFailAlloc_4913_; 
v_reuseFailAlloc_4913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4913_, 0, v_e_4896_);
v___x_4911_ = v_reuseFailAlloc_4913_;
goto v_reusejp_4910_;
}
v_reusejp_4910_:
{
lean_object* v___x_4912_; 
v___x_4912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4912_, 0, v___x_4911_);
return v___x_4912_;
}
}
else
{
lean_object* v___x_4914_; 
lean_inc(v_us_4901_);
lean_dec_ref_known(v_e_4896_, 2);
v___x_4914_ = l_Lean_Core_instantiateValueLevelParams(v_val_4905_, v_us_4901_, v___x_4902_, v___y_4897_, v___y_4898_);
lean_dec(v_val_4905_);
if (lean_obj_tag(v___x_4914_) == 0)
{
lean_object* v_a_4915_; lean_object* v___x_4917_; uint8_t v_isShared_4918_; uint8_t v_isSharedCheck_4925_; 
v_a_4915_ = lean_ctor_get(v___x_4914_, 0);
v_isSharedCheck_4925_ = !lean_is_exclusive(v___x_4914_);
if (v_isSharedCheck_4925_ == 0)
{
v___x_4917_ = v___x_4914_;
v_isShared_4918_ = v_isSharedCheck_4925_;
goto v_resetjp_4916_;
}
else
{
lean_inc(v_a_4915_);
lean_dec(v___x_4914_);
v___x_4917_ = lean_box(0);
v_isShared_4918_ = v_isSharedCheck_4925_;
goto v_resetjp_4916_;
}
v_resetjp_4916_:
{
lean_object* v___x_4920_; 
if (v_isShared_4908_ == 0)
{
lean_ctor_set(v___x_4907_, 0, v_a_4915_);
v___x_4920_ = v___x_4907_;
goto v_reusejp_4919_;
}
else
{
lean_object* v_reuseFailAlloc_4924_; 
v_reuseFailAlloc_4924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4924_, 0, v_a_4915_);
v___x_4920_ = v_reuseFailAlloc_4924_;
goto v_reusejp_4919_;
}
v_reusejp_4919_:
{
lean_object* v___x_4922_; 
if (v_isShared_4918_ == 0)
{
lean_ctor_set(v___x_4917_, 0, v___x_4920_);
v___x_4922_ = v___x_4917_;
goto v_reusejp_4921_;
}
else
{
lean_object* v_reuseFailAlloc_4923_; 
v_reuseFailAlloc_4923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4923_, 0, v___x_4920_);
v___x_4922_ = v_reuseFailAlloc_4923_;
goto v_reusejp_4921_;
}
v_reusejp_4921_:
{
return v___x_4922_;
}
}
}
}
else
{
lean_object* v_a_4926_; lean_object* v___x_4928_; uint8_t v_isShared_4929_; uint8_t v_isSharedCheck_4933_; 
lean_del_object(v___x_4907_);
v_a_4926_ = lean_ctor_get(v___x_4914_, 0);
v_isSharedCheck_4933_ = !lean_is_exclusive(v___x_4914_);
if (v_isSharedCheck_4933_ == 0)
{
v___x_4928_ = v___x_4914_;
v_isShared_4929_ = v_isSharedCheck_4933_;
goto v_resetjp_4927_;
}
else
{
lean_inc(v_a_4926_);
lean_dec(v___x_4914_);
v___x_4928_ = lean_box(0);
v_isShared_4929_ = v_isSharedCheck_4933_;
goto v_resetjp_4927_;
}
v_resetjp_4927_:
{
lean_object* v___x_4931_; 
if (v_isShared_4929_ == 0)
{
v___x_4931_ = v___x_4928_;
goto v_reusejp_4930_;
}
else
{
lean_object* v_reuseFailAlloc_4932_; 
v_reuseFailAlloc_4932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4932_, 0, v_a_4926_);
v___x_4931_ = v_reuseFailAlloc_4932_;
goto v_reusejp_4930_;
}
v_reusejp_4930_:
{
return v___x_4931_;
}
}
}
}
}
}
else
{
lean_object* v___x_4935_; lean_object* v___x_4936_; 
lean_dec(v___x_4904_);
v___x_4935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4935_, 0, v_e_4896_);
v___x_4936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4936_, 0, v___x_4935_);
return v___x_4936_;
}
}
else
{
lean_object* v___x_4937_; lean_object* v___x_4938_; 
lean_dec_ref(v___x_4894_);
v___x_4937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4937_, 0, v_e_4896_);
v___x_4938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4938_, 0, v___x_4937_);
return v___x_4938_;
}
}
else
{
lean_object* v___x_4939_; lean_object* v___x_4940_; 
lean_dec_ref(v_e_4896_);
lean_dec_ref(v___x_4894_);
lean_dec_ref(v_env_4893_);
v___x_4939_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_4940_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4940_, 0, v___x_4939_);
return v___x_4940_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1___boxed(lean_object* v_env_4941_, lean_object* v___x_4942_, lean_object* v___x_4943_, lean_object* v_e_4944_, lean_object* v___y_4945_, lean_object* v___y_4946_, lean_object* v___y_4947_){
_start:
{
uint8_t v___x_1993__boxed_4948_; lean_object* v_res_4949_; 
v___x_1993__boxed_4948_ = lean_unbox(v___x_4943_);
v_res_4949_ = l_Lean_Meta_unfoldDeclsFrom___lam__1(v_env_4941_, v___x_4942_, v___x_1993__boxed_4948_, v_e_4944_, v___y_4945_, v___y_4946_);
lean_dec(v___y_4946_);
lean_dec_ref(v___y_4945_);
return v_res_4949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0(lean_object* v_biggerEnv_4950_, lean_object* v_e_4951_, lean_object* v___f_4952_, lean_object* v___y_4953_, lean_object* v___y_4954_){
_start:
{
lean_object* v___x_4956_; lean_object* v_env_4957_; uint8_t v___x_4958_; lean_object* v___x_4959_; lean_object* v___x_4960_; lean_object* v___f_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; 
v___x_4956_ = lean_st_ref_get(v___y_4954_);
v_env_4957_ = lean_ctor_get(v___x_4956_, 0);
lean_inc_ref(v_env_4957_);
lean_dec(v___x_4956_);
v___x_4958_ = 0;
v___x_4959_ = l_Lean_Environment_setExporting(v_biggerEnv_4950_, v___x_4958_);
v___x_4960_ = lean_box(v___x_4958_);
lean_inc_ref(v___x_4959_);
v___f_4961_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldDeclsFrom___lam__1___boxed), 7, 3);
lean_closure_set(v___f_4961_, 0, v_env_4957_);
lean_closure_set(v___f_4961_, 1, v___x_4959_);
lean_closure_set(v___f_4961_, 2, v___x_4960_);
v___x_4962_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v___x_4959_, v___y_4954_);
lean_dec_ref(v___x_4962_);
v___x_4963_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_4951_, v___f_4961_, v___f_4952_, v___y_4953_, v___y_4954_);
return v___x_4963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0___boxed(lean_object* v_biggerEnv_4964_, lean_object* v_e_4965_, lean_object* v___f_4966_, lean_object* v___y_4967_, lean_object* v___y_4968_, lean_object* v___y_4969_){
_start:
{
lean_object* v_res_4970_; 
v_res_4970_ = l_Lean_Meta_unfoldDeclsFrom___lam__0(v_biggerEnv_4964_, v_e_4965_, v___f_4966_, v___y_4967_, v___y_4968_);
lean_dec(v___y_4968_);
lean_dec_ref(v___y_4967_);
return v_res_4970_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(lean_object* v_env_4971_, lean_object* v_x_4972_, lean_object* v___y_4973_, lean_object* v___y_4974_){
_start:
{
lean_object* v___x_4976_; lean_object* v_env_4977_; lean_object* v_a_4979_; lean_object* v___x_4989_; lean_object* v___x_4990_; 
v___x_4976_ = lean_st_ref_get(v___y_4974_);
v_env_4977_ = lean_ctor_get(v___x_4976_, 0);
lean_inc_ref(v_env_4977_);
lean_dec(v___x_4976_);
v___x_4989_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4971_, v___y_4974_);
lean_dec_ref(v___x_4989_);
lean_inc(v___y_4974_);
lean_inc_ref(v___y_4973_);
v___x_4990_ = lean_apply_3(v_x_4972_, v___y_4973_, v___y_4974_, lean_box(0));
if (lean_obj_tag(v___x_4990_) == 0)
{
lean_object* v_a_4991_; lean_object* v___x_4992_; lean_object* v___x_4994_; uint8_t v_isShared_4995_; uint8_t v_isSharedCheck_4999_; 
v_a_4991_ = lean_ctor_get(v___x_4990_, 0);
lean_inc(v_a_4991_);
lean_dec_ref_known(v___x_4990_, 1);
v___x_4992_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4977_, v___y_4974_);
v_isSharedCheck_4999_ = !lean_is_exclusive(v___x_4992_);
if (v_isSharedCheck_4999_ == 0)
{
lean_object* v_unused_5000_; 
v_unused_5000_ = lean_ctor_get(v___x_4992_, 0);
lean_dec(v_unused_5000_);
v___x_4994_ = v___x_4992_;
v_isShared_4995_ = v_isSharedCheck_4999_;
goto v_resetjp_4993_;
}
else
{
lean_dec(v___x_4992_);
v___x_4994_ = lean_box(0);
v_isShared_4995_ = v_isSharedCheck_4999_;
goto v_resetjp_4993_;
}
v_resetjp_4993_:
{
lean_object* v___x_4997_; 
if (v_isShared_4995_ == 0)
{
lean_ctor_set(v___x_4994_, 0, v_a_4991_);
v___x_4997_ = v___x_4994_;
goto v_reusejp_4996_;
}
else
{
lean_object* v_reuseFailAlloc_4998_; 
v_reuseFailAlloc_4998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4998_, 0, v_a_4991_);
v___x_4997_ = v_reuseFailAlloc_4998_;
goto v_reusejp_4996_;
}
v_reusejp_4996_:
{
return v___x_4997_;
}
}
}
else
{
lean_object* v_a_5001_; 
v_a_5001_ = lean_ctor_get(v___x_4990_, 0);
lean_inc(v_a_5001_);
lean_dec_ref_known(v___x_4990_, 1);
v_a_4979_ = v_a_5001_;
goto v___jp_4978_;
}
v___jp_4978_:
{
lean_object* v___x_4980_; lean_object* v___x_4982_; uint8_t v_isShared_4983_; uint8_t v_isSharedCheck_4987_; 
v___x_4980_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4977_, v___y_4974_);
v_isSharedCheck_4987_ = !lean_is_exclusive(v___x_4980_);
if (v_isSharedCheck_4987_ == 0)
{
lean_object* v_unused_4988_; 
v_unused_4988_ = lean_ctor_get(v___x_4980_, 0);
lean_dec(v_unused_4988_);
v___x_4982_ = v___x_4980_;
v_isShared_4983_ = v_isSharedCheck_4987_;
goto v_resetjp_4981_;
}
else
{
lean_dec(v___x_4980_);
v___x_4982_ = lean_box(0);
v_isShared_4983_ = v_isSharedCheck_4987_;
goto v_resetjp_4981_;
}
v_resetjp_4981_:
{
lean_object* v___x_4985_; 
if (v_isShared_4983_ == 0)
{
lean_ctor_set_tag(v___x_4982_, 1);
lean_ctor_set(v___x_4982_, 0, v_a_4979_);
v___x_4985_ = v___x_4982_;
goto v_reusejp_4984_;
}
else
{
lean_object* v_reuseFailAlloc_4986_; 
v_reuseFailAlloc_4986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4986_, 0, v_a_4979_);
v___x_4985_ = v_reuseFailAlloc_4986_;
goto v_reusejp_4984_;
}
v_reusejp_4984_:
{
return v___x_4985_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg___boxed(lean_object* v_env_5002_, lean_object* v_x_5003_, lean_object* v___y_5004_, lean_object* v___y_5005_, lean_object* v___y_5006_){
_start:
{
lean_object* v_res_5007_; 
v_res_5007_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(v_env_5002_, v_x_5003_, v___y_5004_, v___y_5005_);
lean_dec(v___y_5005_);
lean_dec_ref(v___y_5004_);
return v_res_5007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom(lean_object* v_biggerEnv_5008_, lean_object* v_e_5009_, lean_object* v_a_5010_, lean_object* v_a_5011_){
_start:
{
lean_object* v___f_5013_; lean_object* v___f_5014_; lean_object* v___x_5015_; lean_object* v_env_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; 
v___f_5013_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__1));
v___f_5014_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldDeclsFrom___lam__0___boxed), 6, 3);
lean_closure_set(v___f_5014_, 0, v_biggerEnv_5008_);
lean_closure_set(v___f_5014_, 1, v_e_5009_);
lean_closure_set(v___f_5014_, 2, v___f_5013_);
v___x_5015_ = lean_st_ref_get(v_a_5011_);
v_env_5016_ = lean_ctor_get(v___x_5015_, 0);
lean_inc_ref(v_env_5016_);
lean_dec(v___x_5015_);
v___x_5017_ = l_Lean_Environment_unlockAsync(v_env_5016_);
v___x_5018_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(v___x_5017_, v___f_5014_, v_a_5010_, v_a_5011_);
return v___x_5018_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___boxed(lean_object* v_biggerEnv_5019_, lean_object* v_e_5020_, lean_object* v_a_5021_, lean_object* v_a_5022_, lean_object* v_a_5023_){
_start:
{
lean_object* v_res_5024_; 
v_res_5024_ = l_Lean_Meta_unfoldDeclsFrom(v_biggerEnv_5019_, v_e_5020_, v_a_5021_, v_a_5022_);
lean_dec(v_a_5022_);
lean_dec_ref(v_a_5021_);
return v_res_5024_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1(lean_object* v_00_u03b1_5025_, lean_object* v_env_5026_, lean_object* v_x_5027_, lean_object* v___y_5028_, lean_object* v___y_5029_){
_start:
{
lean_object* v___x_5031_; 
v___x_5031_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(v_env_5026_, v_x_5027_, v___y_5028_, v___y_5029_);
return v___x_5031_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___boxed(lean_object* v_00_u03b1_5032_, lean_object* v_env_5033_, lean_object* v_x_5034_, lean_object* v___y_5035_, lean_object* v___y_5036_, lean_object* v___y_5037_){
_start:
{
lean_object* v_res_5038_; 
v_res_5038_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1(v_00_u03b1_5032_, v_env_5033_, v_x_5034_, v___y_5035_, v___y_5036_);
lean_dec(v___y_5036_);
lean_dec_ref(v___y_5035_);
return v_res_5038_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(lean_object* v_af_5039_, lean_object* v_axs_5040_, lean_object* v_numSectionVars_5041_, lean_object* v_as_5042_, size_t v_i_5043_, size_t v_stop_5044_){
_start:
{
uint8_t v___x_5045_; 
v___x_5045_ = lean_usize_dec_eq(v_i_5043_, v_stop_5044_);
if (v___x_5045_ == 0)
{
uint8_t v___x_5046_; uint8_t v___y_5048_; lean_object* v___x_5052_; lean_object* v___x_5053_; uint8_t v___x_5054_; 
v___x_5046_ = 1;
v___x_5052_ = lean_array_uget_borrowed(v_as_5042_, v_i_5043_);
v___x_5053_ = l_Lean_Expr_constName_x21(v_af_5039_);
v___x_5054_ = lean_name_eq(v___x_5053_, v___x_5052_);
lean_dec(v___x_5053_);
if (v___x_5054_ == 0)
{
v___y_5048_ = v___x_5054_;
goto v___jp_5047_;
}
else
{
lean_object* v___x_5055_; uint8_t v___x_5056_; 
v___x_5055_ = lean_array_get_size(v_axs_5040_);
v___x_5056_ = lean_nat_dec_le(v___x_5055_, v_numSectionVars_5041_);
v___y_5048_ = v___x_5056_;
goto v___jp_5047_;
}
v___jp_5047_:
{
if (v___y_5048_ == 0)
{
size_t v___x_5049_; size_t v___x_5050_; 
v___x_5049_ = ((size_t)1ULL);
v___x_5050_ = lean_usize_add(v_i_5043_, v___x_5049_);
v_i_5043_ = v___x_5050_;
goto _start;
}
else
{
return v___x_5046_;
}
}
}
else
{
uint8_t v___x_5057_; 
v___x_5057_ = 0;
return v___x_5057_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0___boxed(lean_object* v_af_5058_, lean_object* v_axs_5059_, lean_object* v_numSectionVars_5060_, lean_object* v_as_5061_, lean_object* v_i_5062_, lean_object* v_stop_5063_){
_start:
{
size_t v_i_boxed_5064_; size_t v_stop_boxed_5065_; uint8_t v_res_5066_; lean_object* v_r_5067_; 
v_i_boxed_5064_ = lean_unbox_usize(v_i_5062_);
lean_dec(v_i_5062_);
v_stop_boxed_5065_ = lean_unbox_usize(v_stop_5063_);
lean_dec(v_stop_5063_);
v_res_5066_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_af_5058_, v_axs_5059_, v_numSectionVars_5060_, v_as_5061_, v_i_boxed_5064_, v_stop_boxed_5065_);
lean_dec_ref(v_as_5061_);
lean_dec(v_numSectionVars_5060_);
lean_dec_ref(v_axs_5059_);
lean_dec_ref(v_af_5058_);
v_r_5067_ = lean_box(v_res_5066_);
return v_r_5067_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(lean_object* v_fnNames_5068_, lean_object* v_numSectionVars_5069_, lean_object* v_x_5070_, lean_object* v_x_5071_, lean_object* v_x_5072_){
_start:
{
if (lean_obj_tag(v_x_5070_) == 5)
{
lean_object* v_fn_5073_; lean_object* v_arg_5074_; lean_object* v___x_5075_; lean_object* v___x_5076_; lean_object* v___x_5077_; 
v_fn_5073_ = lean_ctor_get(v_x_5070_, 0);
lean_inc_ref(v_fn_5073_);
v_arg_5074_ = lean_ctor_get(v_x_5070_, 1);
lean_inc_ref(v_arg_5074_);
lean_dec_ref_known(v_x_5070_, 2);
v___x_5075_ = lean_array_set(v_x_5071_, v_x_5072_, v_arg_5074_);
v___x_5076_ = lean_unsigned_to_nat(1u);
v___x_5077_ = lean_nat_sub(v_x_5072_, v___x_5076_);
lean_dec(v_x_5072_);
v_x_5070_ = v_fn_5073_;
v_x_5071_ = v___x_5075_;
v_x_5072_ = v___x_5077_;
goto _start;
}
else
{
uint8_t v___x_5079_; 
lean_dec(v_x_5072_);
v___x_5079_ = l_Lean_Expr_isConst(v_x_5070_);
if (v___x_5079_ == 0)
{
lean_dec_ref(v_x_5071_);
lean_dec_ref(v_x_5070_);
return v___x_5079_;
}
else
{
lean_object* v___x_5080_; lean_object* v___x_5081_; uint8_t v___x_5082_; 
v___x_5080_ = lean_unsigned_to_nat(0u);
v___x_5081_ = lean_array_get_size(v_fnNames_5068_);
v___x_5082_ = lean_nat_dec_lt(v___x_5080_, v___x_5081_);
if (v___x_5082_ == 0)
{
lean_dec_ref(v_x_5071_);
lean_dec_ref(v_x_5070_);
return v___x_5082_;
}
else
{
if (v___x_5082_ == 0)
{
lean_dec_ref(v_x_5071_);
lean_dec_ref(v_x_5070_);
return v___x_5082_;
}
else
{
size_t v___x_5083_; size_t v___x_5084_; uint8_t v___x_5085_; 
v___x_5083_ = ((size_t)0ULL);
v___x_5084_ = lean_usize_of_nat(v___x_5081_);
v___x_5085_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_x_5070_, v_x_5071_, v_numSectionVars_5069_, v_fnNames_5068_, v___x_5083_, v___x_5084_);
lean_dec_ref(v_x_5071_);
lean_dec_ref(v_x_5070_);
return v___x_5085_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1___boxed(lean_object* v_fnNames_5086_, lean_object* v_numSectionVars_5087_, lean_object* v_x_5088_, lean_object* v_x_5089_, lean_object* v_x_5090_){
_start:
{
uint8_t v_res_5091_; lean_object* v_r_5092_; 
v_res_5091_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(v_fnNames_5086_, v_numSectionVars_5087_, v_x_5088_, v_x_5089_, v_x_5090_);
lean_dec(v_numSectionVars_5087_);
lean_dec_ref(v_fnNames_5086_);
v_r_5092_ = lean_box(v_res_5091_);
return v_r_5092_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(lean_object* v_numSectionVars_5093_, lean_object* v_fnNames_5094_, lean_object* v_x_5095_, lean_object* v_x_5096_, lean_object* v_x_5097_){
_start:
{
if (lean_obj_tag(v_x_5095_) == 5)
{
lean_object* v_fn_5098_; lean_object* v_arg_5099_; lean_object* v___x_5100_; lean_object* v___x_5101_; lean_object* v___x_5102_; uint8_t v___x_5103_; 
v_fn_5098_ = lean_ctor_get(v_x_5095_, 0);
lean_inc_ref(v_fn_5098_);
v_arg_5099_ = lean_ctor_get(v_x_5095_, 1);
lean_inc_ref(v_arg_5099_);
lean_dec_ref_known(v_x_5095_, 2);
v___x_5100_ = lean_array_set(v_x_5096_, v_x_5097_, v_arg_5099_);
v___x_5101_ = lean_unsigned_to_nat(1u);
v___x_5102_ = lean_nat_sub(v_x_5097_, v___x_5101_);
v___x_5103_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(v_fnNames_5094_, v_numSectionVars_5093_, v_fn_5098_, v___x_5100_, v___x_5102_);
return v___x_5103_;
}
else
{
uint8_t v___x_5104_; 
v___x_5104_ = l_Lean_Expr_isConst(v_x_5095_);
if (v___x_5104_ == 0)
{
lean_dec_ref(v_x_5096_);
lean_dec_ref(v_x_5095_);
return v___x_5104_;
}
else
{
lean_object* v___x_5105_; lean_object* v___x_5106_; uint8_t v___x_5107_; 
v___x_5105_ = lean_unsigned_to_nat(0u);
v___x_5106_ = lean_array_get_size(v_fnNames_5094_);
v___x_5107_ = lean_nat_dec_lt(v___x_5105_, v___x_5106_);
if (v___x_5107_ == 0)
{
lean_dec_ref(v_x_5096_);
lean_dec_ref(v_x_5095_);
return v___x_5107_;
}
else
{
if (v___x_5107_ == 0)
{
lean_dec_ref(v_x_5096_);
lean_dec_ref(v_x_5095_);
return v___x_5107_;
}
else
{
size_t v___x_5108_; size_t v___x_5109_; uint8_t v___x_5110_; 
v___x_5108_ = ((size_t)0ULL);
v___x_5109_ = lean_usize_of_nat(v___x_5106_);
v___x_5110_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_x_5095_, v_x_5096_, v_numSectionVars_5093_, v_fnNames_5094_, v___x_5108_, v___x_5109_);
lean_dec_ref(v_x_5096_);
lean_dec_ref(v_x_5095_);
return v___x_5110_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1___boxed(lean_object* v_numSectionVars_5111_, lean_object* v_fnNames_5112_, lean_object* v_x_5113_, lean_object* v_x_5114_, lean_object* v_x_5115_){
_start:
{
uint8_t v_res_5116_; lean_object* v_r_5117_; 
v_res_5116_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(v_numSectionVars_5111_, v_fnNames_5112_, v_x_5113_, v_x_5114_, v_x_5115_);
lean_dec(v_x_5115_);
lean_dec_ref(v_fnNames_5112_);
lean_dec(v_numSectionVars_5111_);
v_r_5117_ = lean_box(v_res_5116_);
return v_r_5117_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(lean_object* v_fnNames_5118_, lean_object* v_numSectionVars_5119_, lean_object* v_a_5120_){
_start:
{
lean_object* v_dummy_5121_; lean_object* v_nargs_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5125_; uint8_t v___x_5126_; 
v_dummy_5121_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_5122_ = l_Lean_Expr_getAppNumArgs(v_a_5120_);
lean_inc(v_nargs_5122_);
v___x_5123_ = lean_mk_array(v_nargs_5122_, v_dummy_5121_);
v___x_5124_ = lean_unsigned_to_nat(1u);
v___x_5125_ = lean_nat_sub(v_nargs_5122_, v___x_5124_);
lean_dec(v_nargs_5122_);
v___x_5126_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(v_numSectionVars_5119_, v_fnNames_5118_, v_a_5120_, v___x_5123_, v___x_5125_);
lean_dec(v___x_5125_);
return v___x_5126_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg___boxed(lean_object* v_fnNames_5127_, lean_object* v_numSectionVars_5128_, lean_object* v_a_5129_){
_start:
{
uint8_t v_res_5130_; lean_object* v_r_5131_; 
v_res_5130_ = l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(v_fnNames_5127_, v_numSectionVars_5128_, v_a_5129_);
lean_dec(v_numSectionVars_5128_);
lean_dec_ref(v_fnNames_5127_);
v_r_5131_ = lean_box(v_res_5130_);
return v_r_5131_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(lean_object* v_fnNames_5132_, lean_object* v_numSectionVars_5133_, lean_object* v_as_5134_, size_t v_i_5135_, size_t v_stop_5136_){
_start:
{
uint8_t v___x_5137_; 
v___x_5137_ = lean_usize_dec_eq(v_i_5135_, v_stop_5136_);
if (v___x_5137_ == 0)
{
lean_object* v___x_5138_; uint8_t v___x_5139_; 
v___x_5138_ = lean_array_uget_borrowed(v_as_5134_, v_i_5135_);
lean_inc(v___x_5138_);
v___x_5139_ = l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(v_fnNames_5132_, v_numSectionVars_5133_, v___x_5138_);
if (v___x_5139_ == 0)
{
size_t v___x_5140_; size_t v___x_5141_; 
v___x_5140_ = ((size_t)1ULL);
v___x_5141_ = lean_usize_add(v_i_5135_, v___x_5140_);
v_i_5135_ = v___x_5141_;
goto _start;
}
else
{
return v___x_5139_;
}
}
else
{
uint8_t v___x_5143_; 
v___x_5143_ = 0;
return v___x_5143_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0___boxed(lean_object* v_fnNames_5144_, lean_object* v_numSectionVars_5145_, lean_object* v_as_5146_, lean_object* v_i_5147_, lean_object* v_stop_5148_){
_start:
{
size_t v_i_boxed_5149_; size_t v_stop_boxed_5150_; uint8_t v_res_5151_; lean_object* v_r_5152_; 
v_i_boxed_5149_ = lean_unbox_usize(v_i_5147_);
lean_dec(v_i_5147_);
v_stop_boxed_5150_ = lean_unbox_usize(v_stop_5148_);
lean_dec(v_stop_5148_);
v_res_5151_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(v_fnNames_5144_, v_numSectionVars_5145_, v_as_5146_, v_i_boxed_5149_, v_stop_boxed_5150_);
lean_dec_ref(v_as_5146_);
lean_dec(v_numSectionVars_5145_);
lean_dec_ref(v_fnNames_5144_);
v_r_5152_ = lean_box(v_res_5151_);
return v_r_5152_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(lean_object* v_fnNames_5153_, lean_object* v_numSectionVars_5154_, lean_object* v___x_5155_, lean_object* v_x_5156_, lean_object* v_x_5157_, lean_object* v___y_5158_, lean_object* v___y_5159_){
_start:
{
if (lean_obj_tag(v_x_5156_) == 5)
{
lean_object* v_fn_5164_; lean_object* v_arg_5165_; lean_object* v___x_5166_; 
v_fn_5164_ = lean_ctor_get(v_x_5156_, 0);
lean_inc_ref(v_fn_5164_);
v_arg_5165_ = lean_ctor_get(v_x_5156_, 1);
lean_inc_ref(v_arg_5165_);
lean_dec_ref_known(v_x_5156_, 2);
v___x_5166_ = lean_array_push(v_x_5157_, v_arg_5165_);
v_x_5156_ = v_fn_5164_;
v_x_5157_ = v___x_5166_;
goto _start;
}
else
{
uint8_t v___x_5168_; 
v___x_5168_ = l_Lean_Expr_isConst(v_x_5156_);
if (v___x_5168_ == 0)
{
lean_dec_ref(v_x_5157_);
lean_dec_ref(v_x_5156_);
lean_dec_ref(v___x_5155_);
goto v___jp_5161_;
}
else
{
lean_object* v___x_5169_; lean_object* v___x_5170_; uint8_t v___x_5171_; 
v___x_5169_ = lean_unsigned_to_nat(0u);
v___x_5170_ = lean_array_get_size(v_x_5157_);
v___x_5171_ = lean_nat_dec_lt(v___x_5169_, v___x_5170_);
if (v___x_5171_ == 0)
{
lean_dec_ref(v_x_5157_);
lean_dec_ref(v_x_5156_);
lean_dec_ref(v___x_5155_);
goto v___jp_5161_;
}
else
{
if (v___x_5171_ == 0)
{
lean_dec_ref(v_x_5157_);
lean_dec_ref(v_x_5156_);
lean_dec_ref(v___x_5155_);
goto v___jp_5161_;
}
else
{
size_t v___x_5172_; size_t v___x_5173_; uint8_t v___x_5174_; 
v___x_5172_ = ((size_t)0ULL);
v___x_5173_ = lean_usize_of_nat(v___x_5170_);
v___x_5174_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(v_fnNames_5153_, v_numSectionVars_5154_, v_x_5157_, v___x_5172_, v___x_5173_);
if (v___x_5174_ == 0)
{
lean_dec_ref(v_x_5157_);
lean_dec_ref(v_x_5156_);
lean_dec_ref(v___x_5155_);
goto v___jp_5161_;
}
else
{
lean_object* v___x_5175_; uint8_t v___x_5176_; lean_object* v___x_5177_; 
v___x_5175_ = l_Lean_Expr_constName_x21(v_x_5156_);
v___x_5176_ = 0;
v___x_5177_ = l_Lean_Environment_find_x3f(v___x_5155_, v___x_5175_, v___x_5176_);
if (lean_obj_tag(v___x_5177_) == 1)
{
lean_object* v_val_5178_; 
v_val_5178_ = lean_ctor_get(v___x_5177_, 0);
lean_inc(v_val_5178_);
lean_dec_ref_known(v___x_5177_, 1);
if (lean_obj_tag(v_val_5178_) == 2)
{
lean_object* v___x_5179_; lean_object* v___x_5180_; lean_object* v___x_5182_; uint8_t v_isShared_5183_; uint8_t v_isSharedCheck_5204_; 
v___x_5179_ = l_Lean_Expr_constLevels_x21(v_x_5156_);
lean_dec_ref(v_x_5156_);
v___x_5180_ = l_Lean_Core_instantiateValueLevelParams(v_val_5178_, v___x_5179_, v___x_5171_, v___y_5158_, v___y_5159_);
v_isSharedCheck_5204_ = !lean_is_exclusive(v_val_5178_);
if (v_isSharedCheck_5204_ == 0)
{
lean_object* v_unused_5205_; 
v_unused_5205_ = lean_ctor_get(v_val_5178_, 0);
lean_dec(v_unused_5205_);
v___x_5182_ = v_val_5178_;
v_isShared_5183_ = v_isSharedCheck_5204_;
goto v_resetjp_5181_;
}
else
{
lean_dec(v_val_5178_);
v___x_5182_ = lean_box(0);
v_isShared_5183_ = v_isSharedCheck_5204_;
goto v_resetjp_5181_;
}
v_resetjp_5181_:
{
if (lean_obj_tag(v___x_5180_) == 0)
{
lean_object* v_a_5184_; lean_object* v___x_5186_; uint8_t v_isShared_5187_; uint8_t v_isSharedCheck_5195_; 
v_a_5184_ = lean_ctor_get(v___x_5180_, 0);
v_isSharedCheck_5195_ = !lean_is_exclusive(v___x_5180_);
if (v_isSharedCheck_5195_ == 0)
{
v___x_5186_ = v___x_5180_;
v_isShared_5187_ = v_isSharedCheck_5195_;
goto v_resetjp_5185_;
}
else
{
lean_inc(v_a_5184_);
lean_dec(v___x_5180_);
v___x_5186_ = lean_box(0);
v_isShared_5187_ = v_isSharedCheck_5195_;
goto v_resetjp_5185_;
}
v_resetjp_5185_:
{
lean_object* v___x_5188_; lean_object* v___x_5190_; 
v___x_5188_ = l_Lean_Expr_betaRev(v_a_5184_, v_x_5157_, v___x_5176_, v___x_5176_);
lean_dec_ref(v_x_5157_);
if (v_isShared_5183_ == 0)
{
lean_ctor_set_tag(v___x_5182_, 1);
lean_ctor_set(v___x_5182_, 0, v___x_5188_);
v___x_5190_ = v___x_5182_;
goto v_reusejp_5189_;
}
else
{
lean_object* v_reuseFailAlloc_5194_; 
v_reuseFailAlloc_5194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5194_, 0, v___x_5188_);
v___x_5190_ = v_reuseFailAlloc_5194_;
goto v_reusejp_5189_;
}
v_reusejp_5189_:
{
lean_object* v___x_5192_; 
if (v_isShared_5187_ == 0)
{
lean_ctor_set(v___x_5186_, 0, v___x_5190_);
v___x_5192_ = v___x_5186_;
goto v_reusejp_5191_;
}
else
{
lean_object* v_reuseFailAlloc_5193_; 
v_reuseFailAlloc_5193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5193_, 0, v___x_5190_);
v___x_5192_ = v_reuseFailAlloc_5193_;
goto v_reusejp_5191_;
}
v_reusejp_5191_:
{
return v___x_5192_;
}
}
}
}
else
{
lean_object* v_a_5196_; lean_object* v___x_5198_; uint8_t v_isShared_5199_; uint8_t v_isSharedCheck_5203_; 
lean_del_object(v___x_5182_);
lean_dec_ref(v_x_5157_);
v_a_5196_ = lean_ctor_get(v___x_5180_, 0);
v_isSharedCheck_5203_ = !lean_is_exclusive(v___x_5180_);
if (v_isSharedCheck_5203_ == 0)
{
v___x_5198_ = v___x_5180_;
v_isShared_5199_ = v_isSharedCheck_5203_;
goto v_resetjp_5197_;
}
else
{
lean_inc(v_a_5196_);
lean_dec(v___x_5180_);
v___x_5198_ = lean_box(0);
v_isShared_5199_ = v_isSharedCheck_5203_;
goto v_resetjp_5197_;
}
v_resetjp_5197_:
{
lean_object* v___x_5201_; 
if (v_isShared_5199_ == 0)
{
v___x_5201_ = v___x_5198_;
goto v_reusejp_5200_;
}
else
{
lean_object* v_reuseFailAlloc_5202_; 
v_reuseFailAlloc_5202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5202_, 0, v_a_5196_);
v___x_5201_ = v_reuseFailAlloc_5202_;
goto v_reusejp_5200_;
}
v_reusejp_5200_:
{
return v___x_5201_;
}
}
}
}
}
else
{
lean_dec(v_val_5178_);
lean_dec_ref(v_x_5157_);
lean_dec_ref(v_x_5156_);
goto v___jp_5161_;
}
}
else
{
lean_dec(v___x_5177_);
lean_dec_ref(v_x_5157_);
lean_dec_ref(v_x_5156_);
goto v___jp_5161_;
}
}
}
}
}
}
v___jp_5161_:
{
lean_object* v___x_5162_; lean_object* v___x_5163_; 
v___x_5162_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_5163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5163_, 0, v___x_5162_);
return v___x_5163_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1___boxed(lean_object* v_fnNames_5206_, lean_object* v_numSectionVars_5207_, lean_object* v___x_5208_, lean_object* v_x_5209_, lean_object* v_x_5210_, lean_object* v___y_5211_, lean_object* v___y_5212_, lean_object* v___y_5213_){
_start:
{
lean_object* v_res_5214_; 
v_res_5214_ = l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(v_fnNames_5206_, v_numSectionVars_5207_, v___x_5208_, v_x_5209_, v_x_5210_, v___y_5211_, v___y_5212_);
lean_dec(v___y_5212_);
lean_dec_ref(v___y_5211_);
lean_dec(v_numSectionVars_5207_);
lean_dec_ref(v_fnNames_5206_);
return v_res_5214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1(lean_object* v_fnNames_5215_, lean_object* v_numSectionVars_5216_, lean_object* v_env_5217_, lean_object* v_e_5218_, lean_object* v___y_5219_, lean_object* v___y_5220_){
_start:
{
lean_object* v___x_5222_; lean_object* v___x_5223_; lean_object* v___x_5224_; 
v___x_5222_ = l_Lean_Expr_getAppNumArgs(v_e_5218_);
v___x_5223_ = lean_mk_empty_array_with_capacity(v___x_5222_);
lean_dec(v___x_5222_);
v___x_5224_ = l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(v_fnNames_5215_, v_numSectionVars_5216_, v_env_5217_, v_e_5218_, v___x_5223_, v___y_5219_, v___y_5220_);
return v___x_5224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1___boxed(lean_object* v_fnNames_5225_, lean_object* v_numSectionVars_5226_, lean_object* v_env_5227_, lean_object* v_e_5228_, lean_object* v___y_5229_, lean_object* v___y_5230_, lean_object* v___y_5231_){
_start:
{
lean_object* v_res_5232_; 
v_res_5232_ = l_Lean_Meta_unfoldIfArgIsAppOf___lam__1(v_fnNames_5225_, v_numSectionVars_5226_, v_env_5227_, v_e_5228_, v___y_5229_, v___y_5230_);
lean_dec(v___y_5230_);
lean_dec_ref(v___y_5229_);
lean_dec(v_numSectionVars_5226_);
lean_dec_ref(v_fnNames_5225_);
return v_res_5232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0(lean_object* v_fnNames_5233_, lean_object* v_numSectionVars_5234_, lean_object* v_e_5235_, lean_object* v___f_5236_, lean_object* v___y_5237_, lean_object* v___y_5238_){
_start:
{
lean_object* v___x_5240_; lean_object* v_env_5241_; lean_object* v___f_5242_; lean_object* v___x_5243_; 
v___x_5240_ = lean_st_ref_get(v___y_5238_);
v_env_5241_ = lean_ctor_get(v___x_5240_, 0);
lean_inc_ref(v_env_5241_);
lean_dec(v___x_5240_);
v___f_5242_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldIfArgIsAppOf___lam__1___boxed), 7, 3);
lean_closure_set(v___f_5242_, 0, v_fnNames_5233_);
lean_closure_set(v___f_5242_, 1, v_numSectionVars_5234_);
lean_closure_set(v___f_5242_, 2, v_env_5241_);
v___x_5243_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5235_, v___f_5242_, v___f_5236_, v___y_5237_, v___y_5238_);
return v___x_5243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0___boxed(lean_object* v_fnNames_5244_, lean_object* v_numSectionVars_5245_, lean_object* v_e_5246_, lean_object* v___f_5247_, lean_object* v___y_5248_, lean_object* v___y_5249_, lean_object* v___y_5250_){
_start:
{
lean_object* v_res_5251_; 
v_res_5251_ = l_Lean_Meta_unfoldIfArgIsAppOf___lam__0(v_fnNames_5244_, v_numSectionVars_5245_, v_e_5246_, v___f_5247_, v___y_5248_, v___y_5249_);
lean_dec(v___y_5249_);
lean_dec_ref(v___y_5248_);
return v_res_5251_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(lean_object* v___y_5252_, uint8_t v_isExporting_5253_, lean_object* v___x_5254_, lean_object* v_a_x3f_5255_){
_start:
{
lean_object* v___x_5257_; lean_object* v_env_5258_; lean_object* v_nextMacroScope_5259_; lean_object* v_ngen_5260_; lean_object* v_auxDeclNGen_5261_; lean_object* v_traceState_5262_; lean_object* v_messages_5263_; lean_object* v_infoState_5264_; lean_object* v_snapshotTasks_5265_; lean_object* v___x_5267_; uint8_t v_isShared_5268_; uint8_t v_isSharedCheck_5276_; 
v___x_5257_ = lean_st_ref_take(v___y_5252_);
v_env_5258_ = lean_ctor_get(v___x_5257_, 0);
v_nextMacroScope_5259_ = lean_ctor_get(v___x_5257_, 1);
v_ngen_5260_ = lean_ctor_get(v___x_5257_, 2);
v_auxDeclNGen_5261_ = lean_ctor_get(v___x_5257_, 3);
v_traceState_5262_ = lean_ctor_get(v___x_5257_, 4);
v_messages_5263_ = lean_ctor_get(v___x_5257_, 6);
v_infoState_5264_ = lean_ctor_get(v___x_5257_, 7);
v_snapshotTasks_5265_ = lean_ctor_get(v___x_5257_, 8);
v_isSharedCheck_5276_ = !lean_is_exclusive(v___x_5257_);
if (v_isSharedCheck_5276_ == 0)
{
lean_object* v_unused_5277_; 
v_unused_5277_ = lean_ctor_get(v___x_5257_, 5);
lean_dec(v_unused_5277_);
v___x_5267_ = v___x_5257_;
v_isShared_5268_ = v_isSharedCheck_5276_;
goto v_resetjp_5266_;
}
else
{
lean_inc(v_snapshotTasks_5265_);
lean_inc(v_infoState_5264_);
lean_inc(v_messages_5263_);
lean_inc(v_traceState_5262_);
lean_inc(v_auxDeclNGen_5261_);
lean_inc(v_ngen_5260_);
lean_inc(v_nextMacroScope_5259_);
lean_inc(v_env_5258_);
lean_dec(v___x_5257_);
v___x_5267_ = lean_box(0);
v_isShared_5268_ = v_isSharedCheck_5276_;
goto v_resetjp_5266_;
}
v_resetjp_5266_:
{
lean_object* v___x_5269_; lean_object* v___x_5270_; lean_object* v___x_5272_; 
v___x_5269_ = lean_box(0);
v___x_5270_ = l_Lean_Environment_setExporting(v_env_5258_, v_isExporting_5253_);
if (v_isShared_5268_ == 0)
{
lean_ctor_set(v___x_5267_, 5, v___x_5254_);
lean_ctor_set(v___x_5267_, 0, v___x_5270_);
v___x_5272_ = v___x_5267_;
goto v_reusejp_5271_;
}
else
{
lean_object* v_reuseFailAlloc_5275_; 
v_reuseFailAlloc_5275_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_5275_, 0, v___x_5270_);
lean_ctor_set(v_reuseFailAlloc_5275_, 1, v_nextMacroScope_5259_);
lean_ctor_set(v_reuseFailAlloc_5275_, 2, v_ngen_5260_);
lean_ctor_set(v_reuseFailAlloc_5275_, 3, v_auxDeclNGen_5261_);
lean_ctor_set(v_reuseFailAlloc_5275_, 4, v_traceState_5262_);
lean_ctor_set(v_reuseFailAlloc_5275_, 5, v___x_5254_);
lean_ctor_set(v_reuseFailAlloc_5275_, 6, v_messages_5263_);
lean_ctor_set(v_reuseFailAlloc_5275_, 7, v_infoState_5264_);
lean_ctor_set(v_reuseFailAlloc_5275_, 8, v_snapshotTasks_5265_);
v___x_5272_ = v_reuseFailAlloc_5275_;
goto v_reusejp_5271_;
}
v_reusejp_5271_:
{
lean_object* v___x_5273_; lean_object* v___x_5274_; 
v___x_5273_ = lean_st_ref_put(v___y_5252_, v___x_5272_);
v___x_5274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5274_, 0, v___x_5269_);
return v___x_5274_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0___boxed(lean_object* v___y_5278_, lean_object* v_isExporting_5279_, lean_object* v___x_5280_, lean_object* v_a_x3f_5281_, lean_object* v___y_5282_){
_start:
{
uint8_t v_isExporting_boxed_5283_; lean_object* v_res_5284_; 
v_isExporting_boxed_5283_ = lean_unbox(v_isExporting_5279_);
v_res_5284_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(v___y_5278_, v_isExporting_boxed_5283_, v___x_5280_, v_a_x3f_5281_);
lean_dec(v_a_x3f_5281_);
lean_dec(v___y_5278_);
return v_res_5284_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(lean_object* v_x_5285_, uint8_t v_isExporting_5286_, lean_object* v___y_5287_, lean_object* v___y_5288_){
_start:
{
lean_object* v___x_5290_; lean_object* v_env_5291_; lean_object* v___x_5292_; uint8_t v_isModule_5293_; 
v___x_5290_ = lean_st_ref_get(v___y_5288_);
v_env_5291_ = lean_ctor_get(v___x_5290_, 0);
lean_inc_ref(v_env_5291_);
lean_dec(v___x_5290_);
v___x_5292_ = l_Lean_Environment_header(v_env_5291_);
v_isModule_5293_ = lean_ctor_get_uint8(v___x_5292_, sizeof(void*)*7 + 4);
lean_dec_ref(v___x_5292_);
if (v_isModule_5293_ == 0)
{
lean_object* v___x_5294_; 
lean_dec_ref(v_env_5291_);
lean_inc(v___y_5288_);
lean_inc_ref(v___y_5287_);
v___x_5294_ = lean_apply_3(v_x_5285_, v___y_5287_, v___y_5288_, lean_box(0));
return v___x_5294_;
}
else
{
uint8_t v_isExporting_5295_; 
v_isExporting_5295_ = lean_ctor_get_uint8(v_env_5291_, sizeof(void*)*8);
lean_dec_ref(v_env_5291_);
if (v_isExporting_5286_ == 0)
{
if (v_isExporting_5295_ == 0)
{
lean_object* v___x_5346_; 
lean_inc(v___y_5288_);
lean_inc_ref(v___y_5287_);
v___x_5346_ = lean_apply_3(v_x_5285_, v___y_5287_, v___y_5288_, lean_box(0));
return v___x_5346_;
}
else
{
goto v___jp_5296_;
}
}
else
{
if (v_isExporting_5295_ == 0)
{
goto v___jp_5296_;
}
else
{
lean_object* v___x_5347_; 
lean_inc(v___y_5288_);
lean_inc_ref(v___y_5287_);
v___x_5347_ = lean_apply_3(v_x_5285_, v___y_5287_, v___y_5288_, lean_box(0));
return v___x_5347_;
}
}
v___jp_5296_:
{
lean_object* v___x_5297_; lean_object* v_env_5298_; lean_object* v_nextMacroScope_5299_; lean_object* v_ngen_5300_; lean_object* v_auxDeclNGen_5301_; lean_object* v_traceState_5302_; lean_object* v_messages_5303_; lean_object* v_infoState_5304_; lean_object* v_snapshotTasks_5305_; lean_object* v___x_5307_; uint8_t v_isShared_5308_; uint8_t v_isSharedCheck_5344_; 
v___x_5297_ = lean_st_ref_take(v___y_5288_);
v_env_5298_ = lean_ctor_get(v___x_5297_, 0);
v_nextMacroScope_5299_ = lean_ctor_get(v___x_5297_, 1);
v_ngen_5300_ = lean_ctor_get(v___x_5297_, 2);
v_auxDeclNGen_5301_ = lean_ctor_get(v___x_5297_, 3);
v_traceState_5302_ = lean_ctor_get(v___x_5297_, 4);
v_messages_5303_ = lean_ctor_get(v___x_5297_, 6);
v_infoState_5304_ = lean_ctor_get(v___x_5297_, 7);
v_snapshotTasks_5305_ = lean_ctor_get(v___x_5297_, 8);
v_isSharedCheck_5344_ = !lean_is_exclusive(v___x_5297_);
if (v_isSharedCheck_5344_ == 0)
{
lean_object* v_unused_5345_; 
v_unused_5345_ = lean_ctor_get(v___x_5297_, 5);
lean_dec(v_unused_5345_);
v___x_5307_ = v___x_5297_;
v_isShared_5308_ = v_isSharedCheck_5344_;
goto v_resetjp_5306_;
}
else
{
lean_inc(v_snapshotTasks_5305_);
lean_inc(v_infoState_5304_);
lean_inc(v_messages_5303_);
lean_inc(v_traceState_5302_);
lean_inc(v_auxDeclNGen_5301_);
lean_inc(v_ngen_5300_);
lean_inc(v_nextMacroScope_5299_);
lean_inc(v_env_5298_);
lean_dec(v___x_5297_);
v___x_5307_ = lean_box(0);
v_isShared_5308_ = v_isSharedCheck_5344_;
goto v_resetjp_5306_;
}
v_resetjp_5306_:
{
lean_object* v___x_5309_; lean_object* v___x_5310_; lean_object* v___x_5312_; 
v___x_5309_ = l_Lean_Environment_setExporting(v_env_5298_, v_isExporting_5286_);
v___x_5310_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2);
if (v_isShared_5308_ == 0)
{
lean_ctor_set(v___x_5307_, 5, v___x_5310_);
lean_ctor_set(v___x_5307_, 0, v___x_5309_);
v___x_5312_ = v___x_5307_;
goto v_reusejp_5311_;
}
else
{
lean_object* v_reuseFailAlloc_5343_; 
v_reuseFailAlloc_5343_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_5343_, 0, v___x_5309_);
lean_ctor_set(v_reuseFailAlloc_5343_, 1, v_nextMacroScope_5299_);
lean_ctor_set(v_reuseFailAlloc_5343_, 2, v_ngen_5300_);
lean_ctor_set(v_reuseFailAlloc_5343_, 3, v_auxDeclNGen_5301_);
lean_ctor_set(v_reuseFailAlloc_5343_, 4, v_traceState_5302_);
lean_ctor_set(v_reuseFailAlloc_5343_, 5, v___x_5310_);
lean_ctor_set(v_reuseFailAlloc_5343_, 6, v_messages_5303_);
lean_ctor_set(v_reuseFailAlloc_5343_, 7, v_infoState_5304_);
lean_ctor_set(v_reuseFailAlloc_5343_, 8, v_snapshotTasks_5305_);
v___x_5312_ = v_reuseFailAlloc_5343_;
goto v_reusejp_5311_;
}
v_reusejp_5311_:
{
lean_object* v___x_5313_; lean_object* v_r_5314_; 
v___x_5313_ = lean_st_ref_put(v___y_5288_, v___x_5312_);
lean_inc(v___y_5288_);
lean_inc_ref(v___y_5287_);
v_r_5314_ = lean_apply_3(v_x_5285_, v___y_5287_, v___y_5288_, lean_box(0));
if (lean_obj_tag(v_r_5314_) == 0)
{
lean_object* v_a_5315_; lean_object* v___x_5317_; uint8_t v_isShared_5318_; uint8_t v_isSharedCheck_5331_; 
v_a_5315_ = lean_ctor_get(v_r_5314_, 0);
v_isSharedCheck_5331_ = !lean_is_exclusive(v_r_5314_);
if (v_isSharedCheck_5331_ == 0)
{
v___x_5317_ = v_r_5314_;
v_isShared_5318_ = v_isSharedCheck_5331_;
goto v_resetjp_5316_;
}
else
{
lean_inc(v_a_5315_);
lean_dec(v_r_5314_);
v___x_5317_ = lean_box(0);
v_isShared_5318_ = v_isSharedCheck_5331_;
goto v_resetjp_5316_;
}
v_resetjp_5316_:
{
lean_object* v___x_5320_; 
lean_inc(v_a_5315_);
if (v_isShared_5318_ == 0)
{
lean_ctor_set_tag(v___x_5317_, 1);
v___x_5320_ = v___x_5317_;
goto v_reusejp_5319_;
}
else
{
lean_object* v_reuseFailAlloc_5330_; 
v_reuseFailAlloc_5330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5330_, 0, v_a_5315_);
v___x_5320_ = v_reuseFailAlloc_5330_;
goto v_reusejp_5319_;
}
v_reusejp_5319_:
{
lean_object* v___x_5321_; lean_object* v___x_5323_; uint8_t v_isShared_5324_; uint8_t v_isSharedCheck_5328_; 
v___x_5321_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(v___y_5288_, v_isExporting_5295_, v___x_5310_, v___x_5320_);
lean_dec_ref(v___x_5320_);
v_isSharedCheck_5328_ = !lean_is_exclusive(v___x_5321_);
if (v_isSharedCheck_5328_ == 0)
{
lean_object* v_unused_5329_; 
v_unused_5329_ = lean_ctor_get(v___x_5321_, 0);
lean_dec(v_unused_5329_);
v___x_5323_ = v___x_5321_;
v_isShared_5324_ = v_isSharedCheck_5328_;
goto v_resetjp_5322_;
}
else
{
lean_dec(v___x_5321_);
v___x_5323_ = lean_box(0);
v_isShared_5324_ = v_isSharedCheck_5328_;
goto v_resetjp_5322_;
}
v_resetjp_5322_:
{
lean_object* v___x_5326_; 
if (v_isShared_5324_ == 0)
{
lean_ctor_set(v___x_5323_, 0, v_a_5315_);
v___x_5326_ = v___x_5323_;
goto v_reusejp_5325_;
}
else
{
lean_object* v_reuseFailAlloc_5327_; 
v_reuseFailAlloc_5327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5327_, 0, v_a_5315_);
v___x_5326_ = v_reuseFailAlloc_5327_;
goto v_reusejp_5325_;
}
v_reusejp_5325_:
{
return v___x_5326_;
}
}
}
}
}
else
{
lean_object* v_a_5332_; lean_object* v___x_5333_; lean_object* v___x_5334_; lean_object* v___x_5336_; uint8_t v_isShared_5337_; uint8_t v_isSharedCheck_5341_; 
v_a_5332_ = lean_ctor_get(v_r_5314_, 0);
lean_inc(v_a_5332_);
lean_dec_ref_known(v_r_5314_, 1);
v___x_5333_ = lean_box(0);
v___x_5334_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(v___y_5288_, v_isExporting_5295_, v___x_5310_, v___x_5333_);
v_isSharedCheck_5341_ = !lean_is_exclusive(v___x_5334_);
if (v_isSharedCheck_5341_ == 0)
{
lean_object* v_unused_5342_; 
v_unused_5342_ = lean_ctor_get(v___x_5334_, 0);
lean_dec(v_unused_5342_);
v___x_5336_ = v___x_5334_;
v_isShared_5337_ = v_isSharedCheck_5341_;
goto v_resetjp_5335_;
}
else
{
lean_dec(v___x_5334_);
v___x_5336_ = lean_box(0);
v_isShared_5337_ = v_isSharedCheck_5341_;
goto v_resetjp_5335_;
}
v_resetjp_5335_:
{
lean_object* v___x_5339_; 
if (v_isShared_5337_ == 0)
{
lean_ctor_set_tag(v___x_5336_, 1);
lean_ctor_set(v___x_5336_, 0, v_a_5332_);
v___x_5339_ = v___x_5336_;
goto v_reusejp_5338_;
}
else
{
lean_object* v_reuseFailAlloc_5340_; 
v_reuseFailAlloc_5340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5340_, 0, v_a_5332_);
v___x_5339_ = v_reuseFailAlloc_5340_;
goto v_reusejp_5338_;
}
v_reusejp_5338_:
{
return v___x_5339_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___boxed(lean_object* v_x_5348_, lean_object* v_isExporting_5349_, lean_object* v___y_5350_, lean_object* v___y_5351_, lean_object* v___y_5352_){
_start:
{
uint8_t v_isExporting_boxed_5353_; lean_object* v_res_5354_; 
v_isExporting_boxed_5353_ = lean_unbox(v_isExporting_5349_);
v_res_5354_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(v_x_5348_, v_isExporting_boxed_5353_, v___y_5350_, v___y_5351_);
lean_dec(v___y_5351_);
lean_dec_ref(v___y_5350_);
return v_res_5354_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(lean_object* v_x_5355_, uint8_t v_when_5356_, lean_object* v___y_5357_, lean_object* v___y_5358_){
_start:
{
if (v_when_5356_ == 0)
{
lean_object* v___x_5360_; 
lean_inc(v___y_5358_);
lean_inc_ref(v___y_5357_);
v___x_5360_ = lean_apply_3(v_x_5355_, v___y_5357_, v___y_5358_, lean_box(0));
return v___x_5360_;
}
else
{
uint8_t v___x_5361_; lean_object* v___x_5362_; 
v___x_5361_ = 0;
v___x_5362_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(v_x_5355_, v___x_5361_, v___y_5357_, v___y_5358_);
return v___x_5362_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg___boxed(lean_object* v_x_5363_, lean_object* v_when_5364_, lean_object* v___y_5365_, lean_object* v___y_5366_, lean_object* v___y_5367_){
_start:
{
uint8_t v_when_boxed_5368_; lean_object* v_res_5369_; 
v_when_boxed_5368_ = lean_unbox(v_when_5364_);
v_res_5369_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(v_x_5363_, v_when_boxed_5368_, v___y_5365_, v___y_5366_);
lean_dec(v___y_5366_);
lean_dec_ref(v___y_5365_);
return v_res_5369_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf(lean_object* v_fnNames_5370_, lean_object* v_numSectionVars_5371_, lean_object* v_e_5372_, lean_object* v_a_5373_, lean_object* v_a_5374_){
_start:
{
lean_object* v___f_5376_; lean_object* v___f_5377_; uint8_t v___x_5378_; lean_object* v___x_5379_; 
v___f_5376_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__1));
v___f_5377_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldIfArgIsAppOf___lam__0___boxed), 7, 4);
lean_closure_set(v___f_5377_, 0, v_fnNames_5370_);
lean_closure_set(v___f_5377_, 1, v_numSectionVars_5371_);
lean_closure_set(v___f_5377_, 2, v_e_5372_);
lean_closure_set(v___f_5377_, 3, v___f_5376_);
v___x_5378_ = 1;
v___x_5379_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(v___f_5377_, v___x_5378_, v_a_5373_, v_a_5374_);
return v___x_5379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___boxed(lean_object* v_fnNames_5380_, lean_object* v_numSectionVars_5381_, lean_object* v_e_5382_, lean_object* v_a_5383_, lean_object* v_a_5384_, lean_object* v_a_5385_){
_start:
{
lean_object* v_res_5386_; 
v_res_5386_ = l_Lean_Meta_unfoldIfArgIsAppOf(v_fnNames_5380_, v_numSectionVars_5381_, v_e_5382_, v_a_5383_, v_a_5384_);
lean_dec(v_a_5384_);
lean_dec_ref(v_a_5383_);
return v_res_5386_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2(lean_object* v_00_u03b1_5387_, lean_object* v_x_5388_, uint8_t v_isExporting_5389_, lean_object* v___y_5390_, lean_object* v___y_5391_){
_start:
{
lean_object* v___x_5393_; 
v___x_5393_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(v_x_5388_, v_isExporting_5389_, v___y_5390_, v___y_5391_);
return v___x_5393_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___boxed(lean_object* v_00_u03b1_5394_, lean_object* v_x_5395_, lean_object* v_isExporting_5396_, lean_object* v___y_5397_, lean_object* v___y_5398_, lean_object* v___y_5399_){
_start:
{
uint8_t v_isExporting_boxed_5400_; lean_object* v_res_5401_; 
v_isExporting_boxed_5400_ = lean_unbox(v_isExporting_5396_);
v_res_5401_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2(v_00_u03b1_5394_, v_x_5395_, v_isExporting_boxed_5400_, v___y_5397_, v___y_5398_);
lean_dec(v___y_5398_);
lean_dec_ref(v___y_5397_);
return v_res_5401_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2(lean_object* v_00_u03b1_5402_, lean_object* v_x_5403_, uint8_t v_when_5404_, lean_object* v___y_5405_, lean_object* v___y_5406_){
_start:
{
lean_object* v___x_5408_; 
v___x_5408_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(v_x_5403_, v_when_5404_, v___y_5405_, v___y_5406_);
return v___x_5408_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___boxed(lean_object* v_00_u03b1_5409_, lean_object* v_x_5410_, lean_object* v_when_5411_, lean_object* v___y_5412_, lean_object* v___y_5413_, lean_object* v___y_5414_){
_start:
{
uint8_t v_when_boxed_5415_; lean_object* v_res_5416_; 
v_when_boxed_5415_ = lean_unbox(v_when_5411_);
v_res_5416_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2(v_00_u03b1_5409_, v_x_5410_, v_when_boxed_5415_, v___y_5412_, v___y_5413_);
lean_dec(v___y_5413_);
lean_dec_ref(v___y_5412_);
return v_res_5416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0(lean_object* v_x_5417_, lean_object* v___y_5418_, lean_object* v___y_5419_){
_start:
{
lean_object* v___x_5421_; lean_object* v___x_5422_; 
v___x_5421_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_5422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5422_, 0, v___x_5421_);
return v___x_5422_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0___boxed(lean_object* v_x_5423_, lean_object* v___y_5424_, lean_object* v___y_5425_, lean_object* v___y_5426_){
_start:
{
lean_object* v_res_5427_; 
v_res_5427_ = l_Lean_Meta_eraseInaccessibleAnnotations___lam__0(v_x_5423_, v___y_5424_, v___y_5425_);
lean_dec(v___y_5425_);
lean_dec_ref(v___y_5424_);
lean_dec_ref(v_x_5423_);
return v_res_5427_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1(lean_object* v_e_5428_, lean_object* v___y_5429_, lean_object* v___y_5430_){
_start:
{
lean_object* v___y_5433_; lean_object* v___x_5436_; 
v___x_5436_ = l_Lean_inaccessible_x3f(v_e_5428_);
if (lean_obj_tag(v___x_5436_) == 1)
{
lean_object* v_val_5437_; 
lean_dec_ref(v_e_5428_);
v_val_5437_ = lean_ctor_get(v___x_5436_, 0);
lean_inc(v_val_5437_);
lean_dec_ref_known(v___x_5436_, 1);
v___y_5433_ = v_val_5437_;
goto v___jp_5432_;
}
else
{
lean_dec(v___x_5436_);
v___y_5433_ = v_e_5428_;
goto v___jp_5432_;
}
v___jp_5432_:
{
lean_object* v___x_5434_; lean_object* v___x_5435_; 
v___x_5434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5434_, 0, v___y_5433_);
v___x_5435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5435_, 0, v___x_5434_);
return v___x_5435_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1___boxed(lean_object* v_e_5438_, lean_object* v___y_5439_, lean_object* v___y_5440_, lean_object* v___y_5441_){
_start:
{
lean_object* v_res_5442_; 
v_res_5442_ = l_Lean_Meta_eraseInaccessibleAnnotations___lam__1(v_e_5438_, v___y_5439_, v___y_5440_);
lean_dec(v___y_5440_);
lean_dec_ref(v___y_5439_);
return v_res_5442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations(lean_object* v_e_5445_, lean_object* v_a_5446_, lean_object* v_a_5447_){
_start:
{
lean_object* v___f_5449_; lean_object* v___f_5450_; lean_object* v___x_5451_; 
v___f_5449_ = ((lean_object*)(l_Lean_Meta_eraseInaccessibleAnnotations___closed__0));
v___f_5450_ = ((lean_object*)(l_Lean_Meta_eraseInaccessibleAnnotations___closed__1));
v___x_5451_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5445_, v___f_5449_, v___f_5450_, v_a_5446_, v_a_5447_);
return v___x_5451_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___boxed(lean_object* v_e_5452_, lean_object* v_a_5453_, lean_object* v_a_5454_, lean_object* v_a_5455_){
_start:
{
lean_object* v_res_5456_; 
v_res_5456_ = l_Lean_Meta_eraseInaccessibleAnnotations(v_e_5452_, v_a_5453_, v_a_5454_);
lean_dec(v_a_5454_);
lean_dec_ref(v_a_5453_);
return v_res_5456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1(lean_object* v_e_5457_, lean_object* v___y_5458_, lean_object* v___y_5459_){
_start:
{
lean_object* v___y_5462_; lean_object* v___x_5465_; 
v___x_5465_ = l_Lean_patternWithRef_x3f(v_e_5457_);
if (lean_obj_tag(v___x_5465_) == 1)
{
lean_object* v_val_5466_; lean_object* v_snd_5467_; 
lean_dec_ref(v_e_5457_);
v_val_5466_ = lean_ctor_get(v___x_5465_, 0);
lean_inc(v_val_5466_);
lean_dec_ref_known(v___x_5465_, 1);
v_snd_5467_ = lean_ctor_get(v_val_5466_, 1);
lean_inc(v_snd_5467_);
lean_dec(v_val_5466_);
v___y_5462_ = v_snd_5467_;
goto v___jp_5461_;
}
else
{
lean_dec(v___x_5465_);
v___y_5462_ = v_e_5457_;
goto v___jp_5461_;
}
v___jp_5461_:
{
lean_object* v___x_5463_; lean_object* v___x_5464_; 
v___x_5463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5463_, 0, v___y_5462_);
v___x_5464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5464_, 0, v___x_5463_);
return v___x_5464_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1___boxed(lean_object* v_e_5468_, lean_object* v___y_5469_, lean_object* v___y_5470_, lean_object* v___y_5471_){
_start:
{
lean_object* v_res_5472_; 
v_res_5472_ = l_Lean_Meta_erasePatternRefAnnotations___lam__1(v_e_5468_, v___y_5469_, v___y_5470_);
lean_dec(v___y_5470_);
lean_dec_ref(v___y_5469_);
return v_res_5472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations(lean_object* v_e_5474_, lean_object* v_a_5475_, lean_object* v_a_5476_){
_start:
{
lean_object* v___f_5478_; lean_object* v___f_5479_; lean_object* v___x_5480_; 
v___f_5478_ = ((lean_object*)(l_Lean_Meta_eraseInaccessibleAnnotations___closed__0));
v___f_5479_ = ((lean_object*)(l_Lean_Meta_erasePatternRefAnnotations___closed__0));
v___x_5480_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5474_, v___f_5478_, v___f_5479_, v_a_5475_, v_a_5476_);
return v___x_5480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___boxed(lean_object* v_e_5481_, lean_object* v_a_5482_, lean_object* v_a_5483_, lean_object* v_a_5484_){
_start:
{
lean_object* v_res_5485_; 
v_res_5485_ = l_Lean_Meta_erasePatternRefAnnotations(v_e_5481_, v_a_5482_, v_a_5483_);
lean_dec(v_a_5483_);
lean_dec_ref(v_a_5482_);
return v_res_5485_;
}
}
lean_object* runtime_initialize_Lean_Meta_FunInfo(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Transform(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedTransformStep_default = _init_l_Lean_instInhabitedTransformStep_default();
lean_mark_persistent(l_Lean_instInhabitedTransformStep_default);
l_Lean_instInhabitedTransformStep = _init_l_Lean_instInhabitedTransformStep();
lean_mark_persistent(l_Lean_instInhabitedTransformStep);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Transform(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_FunInfo(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Transform(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Transform(builtin);
}
#ifdef __cplusplus
}
#endif
