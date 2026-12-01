// Lean compiler output
// Module: Lean.Meta.LazyDiscrTree
// Imports: public import Lean.Meta.CompletionName public import Lean.Meta.DiscrTree import Init.Omega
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_isRecCore(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
uint8_t l_Lean_Meta_DiscrTree_hasNoindexAnnotation(lean_object*);
lean_object* l_Lean_Meta_DiscrTree_reduceDT(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_isProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_ParamInfo_isImplicit(lean_object*);
uint8_t l_Lean_Meta_ParamInfo_isStrictImplicit(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkMVar(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
uint8_t l_Lean_Expr_isRawNatLit(lean_object*);
uint8_t l_Lean_Expr_isConst(lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getRevArg_x21(lean_object*, lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
uint8_t l_Lean_isClass(lean_object*, lean_object*);
lean_object* l_Lean_Meta_DiscrTree_mkNoindexAnnotation(lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
uint8_t l_Lean_Expr_isHeadBetaTarget(lean_object*, uint8_t);
lean_object* l_Lean_Expr_headBeta(lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_sort___override(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
uint8_t lean_turbo_interrupted();
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
extern lean_object* l_Lean_interruptExceptionId;
uint8_t l_IO_CancelToken_isSet(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
uint8_t l_Lean_instBEqLiteral_beq(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t l_Lean_Literal_hash(lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_isReadOnlyOrSyntheticOpaque(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
uint8_t l_Lean_getReducibilityStatusCore(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isMatcherAppCore_x3f(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_throwIsDefEqStuck___redArg();
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
uint8_t l_Lean_getDiag(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
extern lean_object* l_Lean_instInhabitedModuleData_default;
lean_object* l_Lean_EnvironmentHeader_moduleNames(lean_object*);
lean_object* l_Lean_AsyncConstantInfo_ofConstantInfo(lean_object*);
uint8_t l_Lean_AsyncConstantInfo_isUnsafe(lean_object*);
uint8_t l_Lean_Meta_allowCompletion(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_isInternalDetail(lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Config_toConfigWithKey(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
extern lean_object* l_Lean_inheritedTraceOptions;
extern lean_object* l_Lean_diagnostics;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg___boxed(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_warningAsError;
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_BaseIO_asTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_instReprLiteral_repr(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getLocalConstantInfos(lean_object*, uint8_t);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_logError___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_const_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_const_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_fvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_fvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_lit_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_lit_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_star_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_star_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_other_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_other_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_arrow_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_arrow_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_proj_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_proj_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instInhabitedKey_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedKey_default___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedKey_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedKey_default = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedKey_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedKey = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedKey_default___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instBEqKey_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_instBEqKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_instBEqKey_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_instBEqKey___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instBEqKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_LazyDiscrTree_instBEqKey = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instBEqKey___closed__0_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.Meta.LazyDiscrTree.Key.arrow"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__0_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__0_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__1_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.Meta.LazyDiscrTree.Key.other"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__2 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__2_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__2_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__3 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__3_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.Meta.LazyDiscrTree.Key.star"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__4 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__4_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__4_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__5 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__5_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.Meta.LazyDiscrTree.Key.const"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__6 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__6_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__6_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__7 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__7_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__7_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__8 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__8_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.Meta.LazyDiscrTree.Key.fvar"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__11 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__11_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__11_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__12 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__12_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__13 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__13_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.LazyDiscrTree.Key.lit"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__14 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__14_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__14_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__15 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__15_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__15_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__16 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__16_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.Meta.LazyDiscrTree.Key.proj"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__17 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__17_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__17_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__18 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__18_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__18_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__19 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__19_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_instReprKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_instReprKey_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instReprKey___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Meta_LazyDiscrTree_Key_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_Key_instHashable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_Key_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_Key_instHashable___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_Key_instHashable___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_LazyDiscrTree_Key_instHashable = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_Key_instHashable___closed__0_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "_discr_tree_tmp"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId___closed__0_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 72, 223, 190, 190, 84, 146, 120)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId___closed__1_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_ignoreArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_ignoreArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_pushArgsAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_pushArgsAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__0_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "zero"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__1_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__2_value_aux_0),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__1_value),LEAN_SCALAR_PTR_LITERAL(51, 81, 163, 94, 71, 156, 90, 186)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__2 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__2_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "OfNat"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__3 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__3_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__4 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__4_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__3_value),LEAN_SCALAR_PTR_LITERAL(135, 241, 166, 108, 243, 216, 193, 244)}};
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__5_value_aux_0),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__4_value),LEAN_SCALAR_PTR_LITERAL(2, 108, 58, 34, 100, 49, 50, 216)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__5 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__5_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__6 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__6_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__7_value_aux_0),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__6_value),LEAN_SCALAR_PTR_LITERAL(93, 165, 73, 246, 125, 40, 156, 223)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__7 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__7_value;
LEAN_EXPORT uint8_t l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f_loop___closed__0 = (const lean_object*)&l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f_loop___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f_loop(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f(lean_object*);
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HAdd"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__0_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hAdd"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__1_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__0_value),LEAN_SCALAR_PTR_LITERAL(221, 239, 47, 196, 170, 166, 59, 144)}};
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__2_value_aux_0),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__1_value),LEAN_SCALAR_PTR_LITERAL(134, 172, 115, 219, 189, 252, 56, 148)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__2 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__2_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__3 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__3_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Add"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__4 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__4_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__4_value),LEAN_SCALAR_PTR_LITERAL(123, 91, 0, 102, 155, 93, 69, 240)}};
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__5_value_aux_0),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__3_value),LEAN_SCALAR_PTR_LITERAL(50, 34, 112, 179, 66, 45, 192, 92)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__5 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__5_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__6_value_aux_0),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__3_value),LEAN_SCALAR_PTR_LITERAL(210, 189, 86, 121, 130, 22, 242, 236)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__6 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_shouldAddAsStar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_shouldAddAsStar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg();
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg___boxed(lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "transform"};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__0;
static lean_once_cell_t l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__1;
static lean_once_cell_t l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___closed__0_value;
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__0_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__0_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__1_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__0_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__2 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getMatchKeyArgs(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getMatchKeyArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__1;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2;
static const lean_array_object l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie(lean_object*);
static const lean_array_object l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Trie_pushPending___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Trie_pushPending(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_LazyDiscrTree_pushArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "failed"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_pushArgs___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_pushArgs___closed__0_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_pushArgs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_pushArgs___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_pushArgs(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_pushArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_initCapacity;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_rootKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_rootKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_buildPath(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_buildPath___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_patternPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_pushArgs___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_patternPath___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_patternPath___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_patternPath(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_patternPath___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_targetPath___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_targetPath___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_targetPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_targetPath___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_targetPath___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_targetPath___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_targetPath(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_targetPath___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_setTrie___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_setTrie___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_setTrie(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_setTrie___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntries___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalNode___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalNode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalNode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeyAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeyAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeyAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeyAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKey___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_push___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_push___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_push(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_size(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_size___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__0_value;
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__1_value;
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__2 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__2_value;
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__3 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__3_value;
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__4 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__4_value;
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__5 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__5_value;
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__6 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__6_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__0_value),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__1_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__7 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__7_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__7_value),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__2_value),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__3_value),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__4_value),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__5_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__8 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__8_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__8_value),((lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__6_value)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__9 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default___closed__0_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_LazyDiscrTree_getStarResult___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_getStarResult___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_getStarResult___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getStarResult___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getStarResult___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getStarResult(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getStarResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_pushRootCase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_pushRootCase___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatch___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_modifyAt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_modifyAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_push___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_push___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_push(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___lam__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_append___redArg___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_LazyDiscrTree_ImportData_new___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_ImportData_new___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_ImportData_new___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_ImportData_new();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_ImportData_new___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__0;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__1;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__2;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Cache_empty(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_isAccessiblePrivateName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_isAccessiblePrivateName___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sorryAx"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__0_value;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 190, 164, 146, 38, 179, 69, 72)}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__1 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__1_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "noConfusionType"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__2 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__2_value;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "inj"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__3 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__3_value;
LEAN_EXPORT uint8_t l_Lean_Meta_LazyDiscrTree_blacklistInsertion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_blacklistInsertion___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__1;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__2;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__4;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__5;
static const lean_array_object l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__7;
static const lean_ctor_object l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__8_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__9;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__10;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__11;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__12;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_append(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_InitResults_append, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg();
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_instAppend(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_toFlat___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_toFlat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_toFlat(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_toFlat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_loadImportedModule___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_loadImportedModule___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_loadImportedModule(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_loadImportedModule___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeys___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeys___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeys(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeys___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_collectSubtreeAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeyAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeyAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeyAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeyAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKey___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeys___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeys___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeys(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeys___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Processing failure with "};
static const lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " in "};
static const lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__2_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3;
static const lean_string_object l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ":\n  "};
static const lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_getChildNgen_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_getChildNgen_match__1_splitter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__0;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createTreeCtx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__0_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__1 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__1_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__2 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__2_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__3 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__3_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__4 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__4_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__5 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__5_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__6 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__6_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__7 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__7_value;
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "lazy discriminator import initialization"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__2;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "build module discriminator tree"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "lazy discriminator local search"};
static const lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatchesExt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatchesExt___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatchesExt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatchesExt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_LazyDiscrTree_findMatches___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_LazyDiscrTree_findMatches___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_LazyDiscrTree_findMatches___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorIdx(lean_object* v_x_1_){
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
case 2:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
case 3:
{
lean_object* v___x_5_; 
v___x_5_ = lean_unsigned_to_nat(3u);
return v___x_5_;
}
case 4:
{
lean_object* v___x_6_; 
v___x_6_ = lean_unsigned_to_nat(4u);
return v___x_6_;
}
case 5:
{
lean_object* v___x_7_; 
v___x_7_ = lean_unsigned_to_nat(5u);
return v___x_7_;
}
default: 
{
lean_object* v___x_8_; 
v___x_8_ = lean_unsigned_to_nat(6u);
return v___x_8_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorIdx___boxed(lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_Meta_LazyDiscrTree_Key_ctorIdx(v_x_9_);
lean_dec(v_x_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(lean_object* v_t_11_, lean_object* v_k_12_){
_start:
{
switch(lean_obj_tag(v_t_11_))
{
case 0:
{
lean_object* v_a_13_; lean_object* v_a_14_; lean_object* v___x_15_; 
v_a_13_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_13_);
v_a_14_ = lean_ctor_get(v_t_11_, 1);
lean_inc(v_a_14_);
lean_dec_ref_known(v_t_11_, 2);
v___x_15_ = lean_apply_2(v_k_12_, v_a_13_, v_a_14_);
return v___x_15_;
}
case 1:
{
lean_object* v_a_16_; lean_object* v_a_17_; lean_object* v___x_18_; 
v_a_16_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_16_);
v_a_17_ = lean_ctor_get(v_t_11_, 1);
lean_inc(v_a_17_);
lean_dec_ref_known(v_t_11_, 2);
v___x_18_ = lean_apply_2(v_k_12_, v_a_16_, v_a_17_);
return v___x_18_;
}
case 2:
{
lean_object* v_a_19_; lean_object* v___x_20_; 
v_a_19_ = lean_ctor_get(v_t_11_, 0);
lean_inc_ref(v_a_19_);
lean_dec_ref_known(v_t_11_, 1);
v___x_20_ = lean_apply_1(v_k_12_, v_a_19_);
return v___x_20_;
}
case 6:
{
lean_object* v_a_21_; lean_object* v_a_22_; lean_object* v_a_23_; lean_object* v___x_24_; 
v_a_21_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_21_);
v_a_22_ = lean_ctor_get(v_t_11_, 1);
lean_inc(v_a_22_);
v_a_23_ = lean_ctor_get(v_t_11_, 2);
lean_inc(v_a_23_);
lean_dec_ref_known(v_t_11_, 3);
v___x_24_ = lean_apply_3(v_k_12_, v_a_21_, v_a_22_, v_a_23_);
return v___x_24_;
}
default: 
{
lean_dec(v_t_11_);
return v_k_12_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorElim(lean_object* v_motive_25_, lean_object* v_ctorIdx_26_, lean_object* v_t_27_, lean_object* v_h_28_, lean_object* v_k_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_27_, v_k_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_ctorElim___boxed(lean_object* v_motive_31_, lean_object* v_ctorIdx_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_k_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim(v_motive_31_, v_ctorIdx_32_, v_t_33_, v_h_34_, v_k_35_);
lean_dec(v_ctorIdx_32_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_const_elim___redArg(lean_object* v_t_37_, lean_object* v_const_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_37_, v_const_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_const_elim(lean_object* v_motive_40_, lean_object* v_t_41_, lean_object* v_h_42_, lean_object* v_const_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_41_, v_const_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_fvar_elim___redArg(lean_object* v_t_45_, lean_object* v_fvar_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_45_, v_fvar_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_fvar_elim(lean_object* v_motive_48_, lean_object* v_t_49_, lean_object* v_h_50_, lean_object* v_fvar_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_49_, v_fvar_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_lit_elim___redArg(lean_object* v_t_53_, lean_object* v_lit_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_53_, v_lit_54_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_lit_elim(lean_object* v_motive_56_, lean_object* v_t_57_, lean_object* v_h_58_, lean_object* v_lit_59_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_57_, v_lit_59_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_star_elim___redArg(lean_object* v_t_61_, lean_object* v_star_62_){
_start:
{
lean_object* v___x_63_; 
v___x_63_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_61_, v_star_62_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_star_elim(lean_object* v_motive_64_, lean_object* v_t_65_, lean_object* v_h_66_, lean_object* v_star_67_){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_65_, v_star_67_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_other_elim___redArg(lean_object* v_t_69_, lean_object* v_other_70_){
_start:
{
lean_object* v___x_71_; 
v___x_71_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_69_, v_other_70_);
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_other_elim(lean_object* v_motive_72_, lean_object* v_t_73_, lean_object* v_h_74_, lean_object* v_other_75_){
_start:
{
lean_object* v___x_76_; 
v___x_76_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_73_, v_other_75_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_arrow_elim___redArg(lean_object* v_t_77_, lean_object* v_arrow_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_77_, v_arrow_78_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_arrow_elim(lean_object* v_motive_80_, lean_object* v_t_81_, lean_object* v_h_82_, lean_object* v_arrow_83_){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_81_, v_arrow_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_proj_elim___redArg(lean_object* v_t_85_, lean_object* v_proj_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_85_, v_proj_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_proj_elim(lean_object* v_motive_88_, lean_object* v_t_89_, lean_object* v_h_90_, lean_object* v_proj_91_){
_start:
{
lean_object* v___x_92_; 
v___x_92_ = l_Lean_Meta_LazyDiscrTree_Key_ctorElim___redArg(v_t_89_, v_proj_91_);
return v___x_92_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(lean_object* v_x_98_, lean_object* v_x_99_){
_start:
{
switch(lean_obj_tag(v_x_98_))
{
case 0:
{
if (lean_obj_tag(v_x_99_) == 0)
{
lean_object* v_a_100_; lean_object* v_a_101_; lean_object* v_a_102_; lean_object* v_a_103_; uint8_t v___x_104_; 
v_a_100_ = lean_ctor_get(v_x_98_, 0);
v_a_101_ = lean_ctor_get(v_x_98_, 1);
v_a_102_ = lean_ctor_get(v_x_99_, 0);
v_a_103_ = lean_ctor_get(v_x_99_, 1);
v___x_104_ = lean_name_eq(v_a_100_, v_a_102_);
if (v___x_104_ == 0)
{
return v___x_104_;
}
else
{
uint8_t v___x_105_; 
v___x_105_ = lean_nat_dec_eq(v_a_101_, v_a_103_);
return v___x_105_;
}
}
else
{
uint8_t v___x_106_; 
v___x_106_ = 0;
return v___x_106_;
}
}
case 1:
{
if (lean_obj_tag(v_x_99_) == 1)
{
lean_object* v_a_107_; lean_object* v_a_108_; lean_object* v_a_109_; lean_object* v_a_110_; uint8_t v___x_111_; 
v_a_107_ = lean_ctor_get(v_x_98_, 0);
v_a_108_ = lean_ctor_get(v_x_98_, 1);
v_a_109_ = lean_ctor_get(v_x_99_, 0);
v_a_110_ = lean_ctor_get(v_x_99_, 1);
v___x_111_ = l_Lean_instBEqFVarId_beq(v_a_107_, v_a_109_);
if (v___x_111_ == 0)
{
return v___x_111_;
}
else
{
uint8_t v___x_112_; 
v___x_112_ = lean_nat_dec_eq(v_a_108_, v_a_110_);
return v___x_112_;
}
}
else
{
uint8_t v___x_113_; 
v___x_113_ = 0;
return v___x_113_;
}
}
case 2:
{
if (lean_obj_tag(v_x_99_) == 2)
{
lean_object* v_a_114_; lean_object* v_a_115_; uint8_t v___x_116_; 
v_a_114_ = lean_ctor_get(v_x_98_, 0);
v_a_115_ = lean_ctor_get(v_x_99_, 0);
v___x_116_ = l_Lean_instBEqLiteral_beq(v_a_114_, v_a_115_);
return v___x_116_;
}
else
{
uint8_t v___x_117_; 
v___x_117_ = 0;
return v___x_117_;
}
}
case 3:
{
if (lean_obj_tag(v_x_99_) == 3)
{
uint8_t v___x_118_; 
v___x_118_ = 1;
return v___x_118_;
}
else
{
uint8_t v___x_119_; 
v___x_119_ = 0;
return v___x_119_;
}
}
case 4:
{
if (lean_obj_tag(v_x_99_) == 4)
{
uint8_t v___x_120_; 
v___x_120_ = 1;
return v___x_120_;
}
else
{
uint8_t v___x_121_; 
v___x_121_ = 0;
return v___x_121_;
}
}
case 5:
{
if (lean_obj_tag(v_x_99_) == 5)
{
uint8_t v___x_122_; 
v___x_122_ = 1;
return v___x_122_;
}
else
{
uint8_t v___x_123_; 
v___x_123_ = 0;
return v___x_123_;
}
}
default: 
{
if (lean_obj_tag(v_x_99_) == 6)
{
lean_object* v_a_124_; lean_object* v_a_125_; lean_object* v_a_126_; lean_object* v_a_127_; lean_object* v_a_128_; lean_object* v_a_129_; uint8_t v___x_130_; 
v_a_124_ = lean_ctor_get(v_x_98_, 0);
v_a_125_ = lean_ctor_get(v_x_98_, 1);
v_a_126_ = lean_ctor_get(v_x_98_, 2);
v_a_127_ = lean_ctor_get(v_x_99_, 0);
v_a_128_ = lean_ctor_get(v_x_99_, 1);
v_a_129_ = lean_ctor_get(v_x_99_, 2);
v___x_130_ = lean_name_eq(v_a_124_, v_a_127_);
if (v___x_130_ == 0)
{
return v___x_130_;
}
else
{
uint8_t v___x_131_; 
v___x_131_ = lean_nat_dec_eq(v_a_125_, v_a_128_);
if (v___x_131_ == 0)
{
return v___x_131_;
}
else
{
uint8_t v___x_132_; 
v___x_132_ = lean_nat_dec_eq(v_a_126_, v_a_129_);
return v___x_132_;
}
}
}
else
{
uint8_t v___x_133_; 
v___x_133_ = 0;
return v___x_133_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instBEqKey_beq___boxed(lean_object* v_x_134_, lean_object* v_x_135_){
_start:
{
uint8_t v_res_136_; lean_object* v_r_137_; 
v_res_136_ = l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(v_x_134_, v_x_135_);
lean_dec(v_x_135_);
lean_dec(v_x_134_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9(void){
_start:
{
lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_155_ = lean_unsigned_to_nat(2u);
v___x_156_ = lean_nat_to_int(v___x_155_);
return v___x_156_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10(void){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_157_ = lean_unsigned_to_nat(1u);
v___x_158_ = lean_nat_to_int(v___x_157_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr(lean_object* v_x_177_, lean_object* v_prec_178_){
_start:
{
lean_object* v___y_180_; lean_object* v___y_187_; lean_object* v___y_194_; 
switch(lean_obj_tag(v_x_177_))
{
case 0:
{
lean_object* v_a_200_; lean_object* v_a_201_; lean_object* v___x_203_; uint8_t v_isShared_204_; uint8_t v_isSharedCheck_226_; 
v_a_200_ = lean_ctor_get(v_x_177_, 0);
v_a_201_ = lean_ctor_get(v_x_177_, 1);
v_isSharedCheck_226_ = !lean_is_exclusive(v_x_177_);
if (v_isSharedCheck_226_ == 0)
{
v___x_203_ = v_x_177_;
v_isShared_204_ = v_isSharedCheck_226_;
goto v_resetjp_202_;
}
else
{
lean_inc(v_a_201_);
lean_inc(v_a_200_);
lean_dec(v_x_177_);
v___x_203_ = lean_box(0);
v_isShared_204_ = v_isSharedCheck_226_;
goto v_resetjp_202_;
}
v_resetjp_202_:
{
lean_object* v___y_206_; lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_222_ = lean_unsigned_to_nat(1024u);
v___x_223_ = lean_nat_dec_le(v___x_222_, v_prec_178_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; 
v___x_224_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9);
v___y_206_ = v___x_224_;
goto v___jp_205_;
}
else
{
lean_object* v___x_225_; 
v___x_225_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10);
v___y_206_ = v___x_225_;
goto v___jp_205_;
}
v___jp_205_:
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_212_; 
v___x_207_ = lean_box(1);
v___x_208_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__8));
v___x_209_ = lean_unsigned_to_nat(1024u);
v___x_210_ = l_Lean_Name_reprPrec(v_a_200_, v___x_209_);
if (v_isShared_204_ == 0)
{
lean_ctor_set_tag(v___x_203_, 5);
lean_ctor_set(v___x_203_, 1, v___x_210_);
lean_ctor_set(v___x_203_, 0, v___x_208_);
v___x_212_ = v___x_203_;
goto v_reusejp_211_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v___x_208_);
lean_ctor_set(v_reuseFailAlloc_221_, 1, v___x_210_);
v___x_212_ = v_reuseFailAlloc_221_;
goto v_reusejp_211_;
}
v_reusejp_211_:
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; uint8_t v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_213_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_213_, 0, v___x_212_);
lean_ctor_set(v___x_213_, 1, v___x_207_);
v___x_214_ = l_Nat_reprFast(v_a_201_);
v___x_215_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_215_, 0, v___x_214_);
v___x_216_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_216_, 0, v___x_213_);
lean_ctor_set(v___x_216_, 1, v___x_215_);
lean_inc(v___y_206_);
v___x_217_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_217_, 0, v___y_206_);
lean_ctor_set(v___x_217_, 1, v___x_216_);
v___x_218_ = 0;
v___x_219_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_219_, 0, v___x_217_);
lean_ctor_set_uint8(v___x_219_, sizeof(void*)*1, v___x_218_);
v___x_220_ = l_Repr_addAppParen(v___x_219_, v_prec_178_);
return v___x_220_;
}
}
}
}
case 1:
{
lean_object* v_a_227_; lean_object* v_a_228_; lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_253_; 
v_a_227_ = lean_ctor_get(v_x_177_, 0);
v_a_228_ = lean_ctor_get(v_x_177_, 1);
v_isSharedCheck_253_ = !lean_is_exclusive(v_x_177_);
if (v_isSharedCheck_253_ == 0)
{
v___x_230_ = v_x_177_;
v_isShared_231_ = v_isSharedCheck_253_;
goto v_resetjp_229_;
}
else
{
lean_inc(v_a_228_);
lean_inc(v_a_227_);
lean_dec(v_x_177_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_253_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
lean_object* v___y_233_; lean_object* v___x_249_; uint8_t v___x_250_; 
v___x_249_ = lean_unsigned_to_nat(1024u);
v___x_250_ = lean_nat_dec_le(v___x_249_, v_prec_178_);
if (v___x_250_ == 0)
{
lean_object* v___x_251_; 
v___x_251_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9);
v___y_233_ = v___x_251_;
goto v___jp_232_;
}
else
{
lean_object* v___x_252_; 
v___x_252_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10);
v___y_233_ = v___x_252_;
goto v___jp_232_;
}
v___jp_232_:
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_239_; 
v___x_234_ = lean_box(1);
v___x_235_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__13));
v___x_236_ = lean_unsigned_to_nat(1024u);
v___x_237_ = l_Lean_Name_reprPrec(v_a_227_, v___x_236_);
if (v_isShared_231_ == 0)
{
lean_ctor_set_tag(v___x_230_, 5);
lean_ctor_set(v___x_230_, 1, v___x_237_);
lean_ctor_set(v___x_230_, 0, v___x_235_);
v___x_239_ = v___x_230_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v___x_235_);
lean_ctor_set(v_reuseFailAlloc_248_, 1, v___x_237_);
v___x_239_ = v_reuseFailAlloc_248_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_240_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_240_, 0, v___x_239_);
lean_ctor_set(v___x_240_, 1, v___x_234_);
v___x_241_ = l_Nat_reprFast(v_a_228_);
v___x_242_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_242_, 0, v___x_241_);
v___x_243_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_243_, 0, v___x_240_);
lean_ctor_set(v___x_243_, 1, v___x_242_);
lean_inc(v___y_233_);
v___x_244_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_244_, 0, v___y_233_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
v___x_245_ = 0;
v___x_246_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_246_, 0, v___x_244_);
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*1, v___x_245_);
v___x_247_ = l_Repr_addAppParen(v___x_246_, v_prec_178_);
return v___x_247_;
}
}
}
}
case 2:
{
lean_object* v_a_254_; lean_object* v___y_256_; lean_object* v___x_265_; uint8_t v___x_266_; 
v_a_254_ = lean_ctor_get(v_x_177_, 0);
lean_inc_ref(v_a_254_);
lean_dec_ref_known(v_x_177_, 1);
v___x_265_ = lean_unsigned_to_nat(1024u);
v___x_266_ = lean_nat_dec_le(v___x_265_, v_prec_178_);
if (v___x_266_ == 0)
{
lean_object* v___x_267_; 
v___x_267_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9);
v___y_256_ = v___x_267_;
goto v___jp_255_;
}
else
{
lean_object* v___x_268_; 
v___x_268_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10);
v___y_256_ = v___x_268_;
goto v___jp_255_;
}
v___jp_255_:
{
lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; uint8_t v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_257_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__16));
v___x_258_ = lean_unsigned_to_nat(1024u);
v___x_259_ = l_Lean_instReprLiteral_repr(v_a_254_, v___x_258_);
v___x_260_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_260_, 0, v___x_257_);
lean_ctor_set(v___x_260_, 1, v___x_259_);
lean_inc(v___y_256_);
v___x_261_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_261_, 0, v___y_256_);
lean_ctor_set(v___x_261_, 1, v___x_260_);
v___x_262_ = 0;
v___x_263_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_263_, 0, v___x_261_);
lean_ctor_set_uint8(v___x_263_, sizeof(void*)*1, v___x_262_);
v___x_264_ = l_Repr_addAppParen(v___x_263_, v_prec_178_);
return v___x_264_;
}
}
case 3:
{
lean_object* v___x_269_; uint8_t v___x_270_; 
v___x_269_ = lean_unsigned_to_nat(1024u);
v___x_270_ = lean_nat_dec_le(v___x_269_, v_prec_178_);
if (v___x_270_ == 0)
{
lean_object* v___x_271_; 
v___x_271_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9);
v___y_194_ = v___x_271_;
goto v___jp_193_;
}
else
{
lean_object* v___x_272_; 
v___x_272_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10);
v___y_194_ = v___x_272_;
goto v___jp_193_;
}
}
case 4:
{
lean_object* v___x_273_; uint8_t v___x_274_; 
v___x_273_ = lean_unsigned_to_nat(1024u);
v___x_274_ = lean_nat_dec_le(v___x_273_, v_prec_178_);
if (v___x_274_ == 0)
{
lean_object* v___x_275_; 
v___x_275_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9);
v___y_187_ = v___x_275_;
goto v___jp_186_;
}
else
{
lean_object* v___x_276_; 
v___x_276_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10);
v___y_187_ = v___x_276_;
goto v___jp_186_;
}
}
case 5:
{
lean_object* v___x_277_; uint8_t v___x_278_; 
v___x_277_ = lean_unsigned_to_nat(1024u);
v___x_278_ = lean_nat_dec_le(v___x_277_, v_prec_178_);
if (v___x_278_ == 0)
{
lean_object* v___x_279_; 
v___x_279_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9);
v___y_180_ = v___x_279_;
goto v___jp_179_;
}
else
{
lean_object* v___x_280_; 
v___x_280_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10);
v___y_180_ = v___x_280_;
goto v___jp_179_;
}
}
default: 
{
lean_object* v_a_281_; lean_object* v_a_282_; lean_object* v_a_283_; lean_object* v___y_285_; lean_object* v___x_303_; uint8_t v___x_304_; 
v_a_281_ = lean_ctor_get(v_x_177_, 0);
lean_inc(v_a_281_);
v_a_282_ = lean_ctor_get(v_x_177_, 1);
lean_inc(v_a_282_);
v_a_283_ = lean_ctor_get(v_x_177_, 2);
lean_inc(v_a_283_);
lean_dec_ref_known(v_x_177_, 3);
v___x_303_ = lean_unsigned_to_nat(1024u);
v___x_304_ = lean_nat_dec_le(v___x_303_, v_prec_178_);
if (v___x_304_ == 0)
{
lean_object* v___x_305_; 
v___x_305_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__9);
v___y_285_ = v___x_305_;
goto v___jp_284_;
}
else
{
lean_object* v___x_306_; 
v___x_306_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10, &l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10_once, _init_l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__10);
v___y_285_ = v___x_306_;
goto v___jp_284_;
}
v___jp_284_:
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; uint8_t v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_286_ = lean_box(1);
v___x_287_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__19));
v___x_288_ = lean_unsigned_to_nat(1024u);
v___x_289_ = l_Lean_Name_reprPrec(v_a_281_, v___x_288_);
v___x_290_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_290_, 0, v___x_287_);
lean_ctor_set(v___x_290_, 1, v___x_289_);
v___x_291_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_291_, 0, v___x_290_);
lean_ctor_set(v___x_291_, 1, v___x_286_);
v___x_292_ = l_Nat_reprFast(v_a_282_);
v___x_293_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
v___x_294_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_294_, 0, v___x_291_);
lean_ctor_set(v___x_294_, 1, v___x_293_);
v___x_295_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_295_, 0, v___x_294_);
lean_ctor_set(v___x_295_, 1, v___x_286_);
v___x_296_ = l_Nat_reprFast(v_a_283_);
v___x_297_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_297_, 0, v___x_296_);
v___x_298_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_298_, 0, v___x_295_);
lean_ctor_set(v___x_298_, 1, v___x_297_);
lean_inc(v___y_285_);
v___x_299_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_299_, 0, v___y_285_);
lean_ctor_set(v___x_299_, 1, v___x_298_);
v___x_300_ = 0;
v___x_301_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_301_, 0, v___x_299_);
lean_ctor_set_uint8(v___x_301_, sizeof(void*)*1, v___x_300_);
v___x_302_ = l_Repr_addAppParen(v___x_301_, v_prec_178_);
return v___x_302_;
}
}
}
v___jp_179_:
{
lean_object* v___x_181_; lean_object* v___x_182_; uint8_t v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_181_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__1));
lean_inc(v___y_180_);
v___x_182_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_182_, 0, v___y_180_);
lean_ctor_set(v___x_182_, 1, v___x_181_);
v___x_183_ = 0;
v___x_184_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_184_, 0, v___x_182_);
lean_ctor_set_uint8(v___x_184_, sizeof(void*)*1, v___x_183_);
v___x_185_ = l_Repr_addAppParen(v___x_184_, v_prec_178_);
return v___x_185_;
}
v___jp_186_:
{
lean_object* v___x_188_; lean_object* v___x_189_; uint8_t v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; 
v___x_188_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__3));
lean_inc(v___y_187_);
v___x_189_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_189_, 0, v___y_187_);
lean_ctor_set(v___x_189_, 1, v___x_188_);
v___x_190_ = 0;
v___x_191_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_191_, 0, v___x_189_);
lean_ctor_set_uint8(v___x_191_, sizeof(void*)*1, v___x_190_);
v___x_192_ = l_Repr_addAppParen(v___x_191_, v_prec_178_);
return v___x_192_;
}
v___jp_193_:
{
lean_object* v___x_195_; lean_object* v___x_196_; uint8_t v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_195_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instReprKey_repr___closed__5));
lean_inc(v___y_194_);
v___x_196_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_196_, 0, v___y_194_);
lean_ctor_set(v___x_196_, 1, v___x_195_);
v___x_197_ = 0;
v___x_198_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_198_, 0, v___x_196_);
lean_ctor_set_uint8(v___x_198_, sizeof(void*)*1, v___x_197_);
v___x_199_ = l_Repr_addAppParen(v___x_198_, v_prec_178_);
return v___x_199_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instReprKey_repr___boxed(lean_object* v_x_307_, lean_object* v_prec_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = l_Lean_Meta_LazyDiscrTree_instReprKey_repr(v_x_307_, v_prec_308_);
lean_dec(v_prec_308_);
return v_res_309_;
}
}
LEAN_EXPORT uint64_t l_Lean_Meta_LazyDiscrTree_Key_hash(lean_object* v_x_312_){
_start:
{
switch(lean_obj_tag(v_x_312_))
{
case 0:
{
lean_object* v_a_313_; lean_object* v_a_314_; uint64_t v___x_315_; uint64_t v___y_317_; 
v_a_313_ = lean_ctor_get(v_x_312_, 0);
v_a_314_ = lean_ctor_get(v_x_312_, 1);
v___x_315_ = 5237ULL;
if (lean_obj_tag(v_a_313_) == 0)
{
uint64_t v___x_321_; 
v___x_321_ = 1723ULL;
v___y_317_ = v___x_321_;
goto v___jp_316_;
}
else
{
uint64_t v_hash_322_; 
v_hash_322_ = lean_ctor_get_uint64(v_a_313_, sizeof(void*)*2);
v___y_317_ = v_hash_322_;
goto v___jp_316_;
}
v___jp_316_:
{
uint64_t v___x_318_; uint64_t v___x_319_; uint64_t v___x_320_; 
v___x_318_ = lean_uint64_of_nat(v_a_314_);
v___x_319_ = lean_uint64_mix_hash(v___y_317_, v___x_318_);
v___x_320_ = lean_uint64_mix_hash(v___x_315_, v___x_319_);
return v___x_320_;
}
}
case 1:
{
lean_object* v_a_323_; lean_object* v_a_324_; uint64_t v___x_325_; uint64_t v___x_326_; uint64_t v___x_327_; uint64_t v___x_328_; uint64_t v___x_329_; 
v_a_323_ = lean_ctor_get(v_x_312_, 0);
v_a_324_ = lean_ctor_get(v_x_312_, 1);
v___x_325_ = 3541ULL;
v___x_326_ = l_Lean_instHashableFVarId_hash(v_a_323_);
v___x_327_ = lean_uint64_of_nat(v_a_324_);
v___x_328_ = lean_uint64_mix_hash(v___x_326_, v___x_327_);
v___x_329_ = lean_uint64_mix_hash(v___x_325_, v___x_328_);
return v___x_329_;
}
case 2:
{
lean_object* v_a_330_; uint64_t v___x_331_; uint64_t v___x_332_; uint64_t v___x_333_; 
v_a_330_ = lean_ctor_get(v_x_312_, 0);
v___x_331_ = 1879ULL;
v___x_332_ = l_Lean_Literal_hash(v_a_330_);
v___x_333_ = lean_uint64_mix_hash(v___x_331_, v___x_332_);
return v___x_333_;
}
case 3:
{
uint64_t v___x_334_; 
v___x_334_ = 7883ULL;
return v___x_334_;
}
case 4:
{
uint64_t v___x_335_; 
v___x_335_ = 2411ULL;
return v___x_335_;
}
case 5:
{
uint64_t v___x_336_; 
v___x_336_ = 17ULL;
return v___x_336_;
}
default: 
{
lean_object* v_a_337_; lean_object* v_a_338_; lean_object* v_a_339_; uint64_t v___x_340_; uint64_t v___y_342_; 
v_a_337_ = lean_ctor_get(v_x_312_, 0);
v_a_338_ = lean_ctor_get(v_x_312_, 1);
v_a_339_ = lean_ctor_get(v_x_312_, 2);
v___x_340_ = lean_uint64_of_nat(v_a_339_);
if (lean_obj_tag(v_a_337_) == 0)
{
uint64_t v___x_346_; 
v___x_346_ = 1723ULL;
v___y_342_ = v___x_346_;
goto v___jp_341_;
}
else
{
uint64_t v_hash_347_; 
v_hash_347_ = lean_ctor_get_uint64(v_a_337_, sizeof(void*)*2);
v___y_342_ = v_hash_347_;
goto v___jp_341_;
}
v___jp_341_:
{
uint64_t v___x_343_; uint64_t v___x_344_; uint64_t v___x_345_; 
v___x_343_ = lean_uint64_of_nat(v_a_338_);
v___x_344_ = lean_uint64_mix_hash(v___y_342_, v___x_343_);
v___x_345_ = lean_uint64_mix_hash(v___x_340_, v___x_344_);
return v___x_345_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Key_hash___boxed(lean_object* v_x_348_){
_start:
{
uint64_t v_res_349_; lean_object* v_r_350_; 
v_res_349_ = l_Lean_Meta_LazyDiscrTree_Key_hash(v_x_348_);
lean_dec(v_x_348_);
v_r_350_ = lean_box_uint64(v_res_349_);
return v_r_350_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar___closed__0(void){
_start:
{
lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_357_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId));
v___x_358_ = l_Lean_mkMVar(v___x_357_);
return v___x_358_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar(void){
_start:
{
lean_object* v___x_359_; 
v___x_359_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar___closed__0, &l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar___closed__0);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_ignoreArg(lean_object* v_a_360_, lean_object* v_i_361_, lean_object* v_infos_362_, lean_object* v_a_363_, lean_object* v_a_364_, lean_object* v_a_365_, lean_object* v_a_366_){
_start:
{
lean_object* v___x_368_; uint8_t v___x_369_; 
v___x_368_ = lean_array_get_size(v_infos_362_);
v___x_369_ = lean_nat_dec_lt(v_i_361_, v___x_368_);
if (v___x_369_ == 0)
{
lean_object* v___x_370_; 
v___x_370_ = l_Lean_Meta_isProof(v_a_360_, v_a_363_, v_a_364_, v_a_365_, v_a_366_);
return v___x_370_;
}
else
{
lean_object* v_info_371_; uint8_t v_isInstance_372_; uint8_t v___y_374_; 
v_info_371_ = lean_array_fget_borrowed(v_infos_362_, v_i_361_);
v_isInstance_372_ = lean_ctor_get_uint8(v_info_371_, sizeof(void*)*1 + 4);
if (v_isInstance_372_ == 0)
{
uint8_t v___x_390_; 
v___x_390_ = l_Lean_Meta_ParamInfo_isImplicit(v_info_371_);
if (v___x_390_ == 0)
{
uint8_t v___x_391_; 
v___x_391_ = l_Lean_Meta_ParamInfo_isStrictImplicit(v_info_371_);
if (v___x_391_ == 0)
{
lean_object* v___x_392_; 
v___x_392_ = l_Lean_Meta_isProof(v_a_360_, v_a_363_, v_a_364_, v_a_365_, v_a_366_);
return v___x_392_;
}
else
{
v___y_374_ = v___x_391_;
goto v___jp_373_;
}
}
else
{
v___y_374_ = v___x_369_;
goto v___jp_373_;
}
}
else
{
lean_object* v___x_393_; lean_object* v___x_394_; 
lean_dec_ref(v_a_360_);
v___x_393_ = lean_box(v___x_369_);
v___x_394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_394_, 0, v___x_393_);
return v___x_394_;
}
v___jp_373_:
{
lean_object* v___x_375_; 
v___x_375_ = l_Lean_Meta_isType(v_a_360_, v_a_363_, v_a_364_, v_a_365_, v_a_366_);
if (lean_obj_tag(v___x_375_) == 0)
{
lean_object* v_a_376_; lean_object* v___x_378_; uint8_t v_isShared_379_; uint8_t v_isSharedCheck_389_; 
v_a_376_ = lean_ctor_get(v___x_375_, 0);
v_isSharedCheck_389_ = !lean_is_exclusive(v___x_375_);
if (v_isSharedCheck_389_ == 0)
{
v___x_378_ = v___x_375_;
v_isShared_379_ = v_isSharedCheck_389_;
goto v_resetjp_377_;
}
else
{
lean_inc(v_a_376_);
lean_dec(v___x_375_);
v___x_378_ = lean_box(0);
v_isShared_379_ = v_isSharedCheck_389_;
goto v_resetjp_377_;
}
v_resetjp_377_:
{
uint8_t v___x_380_; 
v___x_380_ = lean_unbox(v_a_376_);
lean_dec(v_a_376_);
if (v___x_380_ == 0)
{
lean_object* v___x_381_; lean_object* v___x_383_; 
v___x_381_ = lean_box(v___y_374_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 0, v___x_381_);
v___x_383_ = v___x_378_;
goto v_reusejp_382_;
}
else
{
lean_object* v_reuseFailAlloc_384_; 
v_reuseFailAlloc_384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_384_, 0, v___x_381_);
v___x_383_ = v_reuseFailAlloc_384_;
goto v_reusejp_382_;
}
v_reusejp_382_:
{
return v___x_383_;
}
}
else
{
lean_object* v___x_385_; lean_object* v___x_387_; 
v___x_385_ = lean_box(v_isInstance_372_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 0, v___x_385_);
v___x_387_ = v___x_378_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v___x_385_);
v___x_387_ = v_reuseFailAlloc_388_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
return v___x_387_;
}
}
}
}
else
{
return v___x_375_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_ignoreArg___boxed(lean_object* v_a_395_, lean_object* v_i_396_, lean_object* v_infos_397_, lean_object* v_a_398_, lean_object* v_a_399_, lean_object* v_a_400_, lean_object* v_a_401_, lean_object* v_a_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l_Lean_Meta_LazyDiscrTree_MatchClone_ignoreArg(v_a_395_, v_i_396_, v_infos_397_, v_a_398_, v_a_399_, v_a_400_, v_a_401_);
lean_dec(v_a_401_);
lean_dec_ref(v_a_400_);
lean_dec(v_a_399_);
lean_dec_ref(v_a_398_);
lean_dec_ref(v_infos_397_);
lean_dec(v_i_396_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_pushArgsAux(lean_object* v_infos_404_, lean_object* v_x_405_, lean_object* v_x_406_, lean_object* v_x_407_, lean_object* v_a_408_, lean_object* v_a_409_, lean_object* v_a_410_, lean_object* v_a_411_){
_start:
{
if (lean_obj_tag(v_x_406_) == 5)
{
lean_object* v_fn_413_; lean_object* v_arg_414_; lean_object* v___x_415_; 
v_fn_413_ = lean_ctor_get(v_x_406_, 0);
lean_inc_ref(v_fn_413_);
v_arg_414_ = lean_ctor_get(v_x_406_, 1);
lean_inc_ref_n(v_arg_414_, 2);
lean_dec_ref_known(v_x_406_, 2);
v___x_415_ = l_Lean_Meta_LazyDiscrTree_MatchClone_ignoreArg(v_arg_414_, v_x_405_, v_infos_404_, v_a_408_, v_a_409_, v_a_410_, v_a_411_);
if (lean_obj_tag(v___x_415_) == 0)
{
lean_object* v_a_416_; uint8_t v___x_417_; 
v_a_416_ = lean_ctor_get(v___x_415_, 0);
lean_inc(v_a_416_);
lean_dec_ref_known(v___x_415_, 1);
v___x_417_ = lean_unbox(v_a_416_);
lean_dec(v_a_416_);
if (v___x_417_ == 0)
{
lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_418_ = lean_unsigned_to_nat(1u);
v___x_419_ = lean_nat_sub(v_x_405_, v___x_418_);
lean_dec(v_x_405_);
v___x_420_ = lean_array_push(v_x_407_, v_arg_414_);
v_x_405_ = v___x_419_;
v_x_406_ = v_fn_413_;
v_x_407_ = v___x_420_;
goto _start;
}
else
{
lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
lean_dec_ref(v_arg_414_);
v___x_422_ = lean_unsigned_to_nat(1u);
v___x_423_ = lean_nat_sub(v_x_405_, v___x_422_);
lean_dec(v_x_405_);
v___x_424_ = l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar;
v___x_425_ = lean_array_push(v_x_407_, v___x_424_);
v_x_405_ = v___x_423_;
v_x_406_ = v_fn_413_;
v_x_407_ = v___x_425_;
goto _start;
}
}
else
{
lean_object* v_a_427_; lean_object* v___x_429_; uint8_t v_isShared_430_; uint8_t v_isSharedCheck_434_; 
lean_dec_ref(v_arg_414_);
lean_dec_ref(v_fn_413_);
lean_dec_ref(v_x_407_);
lean_dec(v_x_405_);
v_a_427_ = lean_ctor_get(v___x_415_, 0);
v_isSharedCheck_434_ = !lean_is_exclusive(v___x_415_);
if (v_isSharedCheck_434_ == 0)
{
v___x_429_ = v___x_415_;
v_isShared_430_ = v_isSharedCheck_434_;
goto v_resetjp_428_;
}
else
{
lean_inc(v_a_427_);
lean_dec(v___x_415_);
v___x_429_ = lean_box(0);
v_isShared_430_ = v_isSharedCheck_434_;
goto v_resetjp_428_;
}
v_resetjp_428_:
{
lean_object* v___x_432_; 
if (v_isShared_430_ == 0)
{
v___x_432_ = v___x_429_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v_a_427_);
v___x_432_ = v_reuseFailAlloc_433_;
goto v_reusejp_431_;
}
v_reusejp_431_:
{
return v___x_432_;
}
}
}
}
else
{
lean_object* v___x_435_; 
lean_dec_ref(v_x_406_);
lean_dec(v_x_405_);
v___x_435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_435_, 0, v_x_407_);
return v___x_435_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_pushArgsAux___boxed(lean_object* v_infos_436_, lean_object* v_x_437_, lean_object* v_x_438_, lean_object* v_x_439_, lean_object* v_a_440_, lean_object* v_a_441_, lean_object* v_a_442_, lean_object* v_a_443_, lean_object* v_a_444_){
_start:
{
lean_object* v_res_445_; 
v_res_445_ = l_Lean_Meta_LazyDiscrTree_MatchClone_pushArgsAux(v_infos_436_, v_x_437_, v_x_438_, v_x_439_, v_a_440_, v_a_441_, v_a_442_, v_a_443_);
lean_dec(v_a_443_);
lean_dec_ref(v_a_442_);
lean_dec(v_a_441_);
lean_dec_ref(v_a_440_);
lean_dec_ref(v_infos_436_);
return v_res_445_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral(lean_object* v_e_460_){
_start:
{
uint8_t v___x_461_; uint8_t v___x_462_; 
v___x_461_ = l_Lean_Expr_isRawNatLit(v_e_460_);
v___x_462_ = 1;
if (v___x_461_ == 0)
{
lean_object* v_f_463_; uint8_t v___x_464_; 
v_f_463_ = l_Lean_Expr_getAppFn(v_e_460_);
v___x_464_ = l_Lean_Expr_isConst(v_f_463_);
if (v___x_464_ == 0)
{
lean_dec_ref(v_f_463_);
lean_dec_ref(v_e_460_);
return v___x_461_;
}
else
{
if (v___x_461_ == 0)
{
lean_object* v_fName_465_; lean_object* v___x_483_; uint8_t v___x_484_; 
v_fName_465_ = l_Lean_Expr_constName_x21(v_f_463_);
lean_dec_ref(v_f_463_);
v___x_483_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__7));
v___x_484_ = lean_name_eq(v_fName_465_, v___x_483_);
if (v___x_484_ == 0)
{
goto v___jp_472_;
}
else
{
lean_object* v___x_485_; lean_object* v___x_486_; uint8_t v___x_487_; 
v___x_485_ = l_Lean_Expr_getAppNumArgs(v_e_460_);
v___x_486_ = lean_unsigned_to_nat(1u);
v___x_487_ = lean_nat_dec_eq(v___x_485_, v___x_486_);
lean_dec(v___x_485_);
if (v___x_487_ == 0)
{
goto v___jp_472_;
}
else
{
lean_object* v___x_488_; 
lean_dec(v_fName_465_);
v___x_488_ = l_Lean_Expr_appArg_x21(v_e_460_);
lean_dec_ref(v_e_460_);
v_e_460_ = v___x_488_;
goto _start;
}
}
v___jp_466_:
{
lean_object* v___x_467_; uint8_t v___x_468_; 
v___x_467_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__2));
v___x_468_ = lean_name_eq(v_fName_465_, v___x_467_);
lean_dec(v_fName_465_);
if (v___x_468_ == 0)
{
lean_dec_ref(v_e_460_);
return v___x_461_;
}
else
{
lean_object* v___x_469_; lean_object* v___x_470_; uint8_t v___x_471_; 
v___x_469_ = l_Lean_Expr_getAppNumArgs(v_e_460_);
lean_dec_ref(v_e_460_);
v___x_470_ = lean_unsigned_to_nat(0u);
v___x_471_ = lean_nat_dec_eq(v___x_469_, v___x_470_);
lean_dec(v___x_469_);
if (v___x_471_ == 0)
{
return v___x_471_;
}
else
{
return v___x_462_;
}
}
}
v___jp_472_:
{
lean_object* v___x_473_; uint8_t v___x_474_; 
v___x_473_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__5));
v___x_474_ = lean_name_eq(v_fName_465_, v___x_473_);
if (v___x_474_ == 0)
{
goto v___jp_466_;
}
else
{
lean_object* v___x_475_; lean_object* v___x_476_; uint8_t v___x_477_; 
v___x_475_ = l_Lean_Expr_getAppNumArgs(v_e_460_);
v___x_476_ = lean_unsigned_to_nat(3u);
v___x_477_ = lean_nat_dec_eq(v___x_475_, v___x_476_);
if (v___x_477_ == 0)
{
lean_dec(v___x_475_);
goto v___jp_466_;
}
else
{
lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; 
lean_dec(v_fName_465_);
v___x_478_ = lean_unsigned_to_nat(1u);
v___x_479_ = lean_nat_sub(v___x_475_, v___x_478_);
lean_dec(v___x_475_);
v___x_480_ = lean_nat_sub(v___x_479_, v___x_478_);
lean_dec(v___x_479_);
v___x_481_ = l_Lean_Expr_getRevArg_x21(v_e_460_, v___x_480_);
lean_dec_ref(v_e_460_);
v_e_460_ = v___x_481_;
goto _start;
}
}
}
}
else
{
lean_dec_ref(v_f_463_);
lean_dec_ref(v_e_460_);
return v___x_461_;
}
}
}
else
{
lean_dec_ref(v_e_460_);
return v___x_462_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___boxed(lean_object* v_e_490_){
_start:
{
uint8_t v_res_491_; lean_object* v_r_492_; 
v_res_491_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral(v_e_490_);
v_r_492_ = lean_box(v_res_491_);
return v_r_492_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f_loop(lean_object* v_e_495_){
_start:
{
uint8_t v___y_497_; lean_object* v_f_500_; 
v_f_500_ = l_Lean_Expr_getAppFn(v_e_495_);
switch(lean_obj_tag(v_f_500_))
{
case 9:
{
lean_object* v_a_501_; 
lean_dec_ref(v_e_495_);
v_a_501_ = lean_ctor_get(v_f_500_, 0);
lean_inc_ref(v_a_501_);
lean_dec_ref_known(v_f_500_, 1);
if (lean_obj_tag(v_a_501_) == 0)
{
lean_object* v_val_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_509_; 
v_val_502_ = lean_ctor_get(v_a_501_, 0);
v_isSharedCheck_509_ = !lean_is_exclusive(v_a_501_);
if (v_isSharedCheck_509_ == 0)
{
v___x_504_ = v_a_501_;
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_val_502_);
lean_dec(v_a_501_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v___x_507_; 
if (v_isShared_505_ == 0)
{
lean_ctor_set_tag(v___x_504_, 1);
v___x_507_ = v___x_504_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_val_502_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
return v___x_507_;
}
}
}
else
{
lean_object* v___x_510_; 
lean_dec_ref(v_a_501_);
v___x_510_ = lean_box(0);
return v___x_510_;
}
}
case 4:
{
lean_object* v_declName_511_; uint8_t v___y_513_; uint8_t v___y_526_; lean_object* v___x_544_; uint8_t v___x_545_; 
v_declName_511_ = lean_ctor_get(v_f_500_, 0);
lean_inc(v_declName_511_);
lean_dec_ref_known(v_f_500_, 2);
v___x_544_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__7));
v___x_545_ = lean_name_eq(v_declName_511_, v___x_544_);
if (v___x_545_ == 0)
{
v___y_526_ = v___x_545_;
goto v___jp_525_;
}
else
{
lean_object* v___x_546_; lean_object* v___x_547_; uint8_t v___x_548_; 
v___x_546_ = l_Lean_Expr_getAppNumArgs(v_e_495_);
v___x_547_ = lean_unsigned_to_nat(1u);
v___x_548_ = lean_nat_dec_eq(v___x_546_, v___x_547_);
lean_dec(v___x_546_);
v___y_526_ = v___x_548_;
goto v___jp_525_;
}
v___jp_512_:
{
if (v___y_513_ == 0)
{
lean_object* v___x_514_; uint8_t v___x_515_; 
v___x_514_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__2));
v___x_515_ = lean_name_eq(v_declName_511_, v___x_514_);
lean_dec(v_declName_511_);
if (v___x_515_ == 0)
{
lean_dec_ref(v_e_495_);
v___y_497_ = v___x_515_;
goto v___jp_496_;
}
else
{
lean_object* v___x_516_; lean_object* v___x_517_; uint8_t v___x_518_; 
v___x_516_ = l_Lean_Expr_getAppNumArgs(v_e_495_);
lean_dec_ref(v_e_495_);
v___x_517_ = lean_unsigned_to_nat(0u);
v___x_518_ = lean_nat_dec_eq(v___x_516_, v___x_517_);
lean_dec(v___x_516_);
v___y_497_ = v___x_518_;
goto v___jp_496_;
}
}
else
{
lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
lean_dec(v_declName_511_);
v___x_519_ = lean_unsigned_to_nat(1u);
v___x_520_ = l_Lean_Expr_getAppNumArgs(v_e_495_);
v___x_521_ = lean_nat_sub(v___x_520_, v___x_519_);
lean_dec(v___x_520_);
v___x_522_ = lean_nat_sub(v___x_521_, v___x_519_);
lean_dec(v___x_521_);
v___x_523_ = l_Lean_Expr_getRevArg_x21(v_e_495_, v___x_522_);
lean_dec_ref(v_e_495_);
v_e_495_ = v___x_523_;
goto _start;
}
}
v___jp_525_:
{
if (v___y_526_ == 0)
{
lean_object* v___x_527_; uint8_t v___x_528_; 
v___x_527_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__5));
v___x_528_ = lean_name_eq(v_declName_511_, v___x_527_);
if (v___x_528_ == 0)
{
v___y_513_ = v___x_528_;
goto v___jp_512_;
}
else
{
lean_object* v___x_529_; lean_object* v___x_530_; uint8_t v___x_531_; 
v___x_529_ = l_Lean_Expr_getAppNumArgs(v_e_495_);
v___x_530_ = lean_unsigned_to_nat(3u);
v___x_531_ = lean_nat_dec_eq(v___x_529_, v___x_530_);
lean_dec(v___x_529_);
v___y_513_ = v___x_531_;
goto v___jp_512_;
}
}
else
{
lean_object* v___x_532_; lean_object* v___x_533_; 
lean_dec(v_declName_511_);
v___x_532_ = l_Lean_Expr_appArg_x21(v_e_495_);
lean_dec_ref(v_e_495_);
v___x_533_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f_loop(v___x_532_);
if (lean_obj_tag(v___x_533_) == 0)
{
return v___x_533_;
}
else
{
lean_object* v_val_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_543_; 
v_val_534_ = lean_ctor_get(v___x_533_, 0);
v_isSharedCheck_543_ = !lean_is_exclusive(v___x_533_);
if (v_isSharedCheck_543_ == 0)
{
v___x_536_ = v___x_533_;
v_isShared_537_ = v_isSharedCheck_543_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_val_534_);
lean_dec(v___x_533_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_543_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_541_; 
v___x_538_ = lean_unsigned_to_nat(1u);
v___x_539_ = lean_nat_add(v_val_534_, v___x_538_);
lean_dec(v_val_534_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 0, v___x_539_);
v___x_541_ = v___x_536_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_542_; 
v_reuseFailAlloc_542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_542_, 0, v___x_539_);
v___x_541_ = v_reuseFailAlloc_542_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
return v___x_541_;
}
}
}
}
}
}
default: 
{
lean_object* v___x_549_; 
lean_dec_ref(v_f_500_);
lean_dec_ref(v_e_495_);
v___x_549_ = lean_box(0);
return v___x_549_;
}
}
v___jp_496_:
{
if (v___y_497_ == 0)
{
lean_object* v___x_498_; 
v___x_498_ = lean_box(0);
return v___x_498_;
}
else
{
lean_object* v___x_499_; 
v___x_499_ = ((lean_object*)(l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f_loop___closed__0));
return v___x_499_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f(lean_object* v_e_550_){
_start:
{
uint8_t v___x_551_; 
lean_inc_ref(v_e_550_);
v___x_551_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral(v_e_550_);
if (v___x_551_ == 0)
{
lean_object* v___x_552_; 
lean_dec_ref(v_e_550_);
v___x_552_ = lean_box(0);
return v___x_552_;
}
else
{
lean_object* v___x_553_; 
v___x_553_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f_loop(v_e_550_);
if (lean_obj_tag(v___x_553_) == 1)
{
lean_object* v_val_554_; lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_562_; 
v_val_554_ = lean_ctor_get(v___x_553_, 0);
v_isSharedCheck_562_ = !lean_is_exclusive(v___x_553_);
if (v_isSharedCheck_562_ == 0)
{
v___x_556_ = v___x_553_;
v_isShared_557_ = v_isSharedCheck_562_;
goto v_resetjp_555_;
}
else
{
lean_inc(v_val_554_);
lean_dec(v___x_553_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_562_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
lean_object* v___x_558_; lean_object* v___x_560_; 
v___x_558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_558_, 0, v_val_554_);
if (v_isShared_557_ == 0)
{
lean_ctor_set(v___x_556_, 0, v___x_558_);
v___x_560_ = v___x_556_;
goto v_reusejp_559_;
}
else
{
lean_object* v_reuseFailAlloc_561_; 
v_reuseFailAlloc_561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_561_, 0, v___x_558_);
v___x_560_ = v_reuseFailAlloc_561_;
goto v_reusejp_559_;
}
v_reusejp_559_:
{
return v___x_560_;
}
}
}
else
{
lean_object* v___x_563_; 
lean_dec(v___x_553_);
v___x_563_ = lean_box(0);
return v___x_563_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType(lean_object* v_e_566_, lean_object* v_a_567_, lean_object* v_a_568_, lean_object* v_a_569_, lean_object* v_a_570_){
_start:
{
lean_object* v___x_572_; 
lean_inc(v_a_570_);
lean_inc_ref(v_a_569_);
lean_inc(v_a_568_);
lean_inc_ref(v_a_567_);
v___x_572_ = lean_whnf(v_e_566_, v_a_567_, v_a_568_, v_a_569_, v_a_570_);
if (lean_obj_tag(v___x_572_) == 0)
{
lean_object* v_a_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_583_; 
v_a_573_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_583_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_583_ == 0)
{
v___x_575_ = v___x_572_;
v_isShared_576_ = v_isSharedCheck_583_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_a_573_);
lean_dec(v___x_572_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_583_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
lean_object* v___x_577_; uint8_t v___x_578_; lean_object* v___x_579_; lean_object* v___x_581_; 
v___x_577_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType___closed__0));
v___x_578_ = l_Lean_Expr_isConstOf(v_a_573_, v___x_577_);
lean_dec(v_a_573_);
v___x_579_ = lean_box(v___x_578_);
if (v_isShared_576_ == 0)
{
lean_ctor_set(v___x_575_, 0, v___x_579_);
v___x_581_ = v___x_575_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v___x_579_);
v___x_581_ = v_reuseFailAlloc_582_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
return v___x_581_;
}
}
}
else
{
lean_object* v_a_584_; lean_object* v___x_586_; uint8_t v_isShared_587_; uint8_t v_isSharedCheck_591_; 
v_a_584_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_591_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_591_ == 0)
{
v___x_586_ = v___x_572_;
v_isShared_587_ = v_isSharedCheck_591_;
goto v_resetjp_585_;
}
else
{
lean_inc(v_a_584_);
lean_dec(v___x_572_);
v___x_586_ = lean_box(0);
v_isShared_587_ = v_isSharedCheck_591_;
goto v_resetjp_585_;
}
v_resetjp_585_:
{
lean_object* v___x_589_; 
if (v_isShared_587_ == 0)
{
v___x_589_ = v___x_586_;
goto v_reusejp_588_;
}
else
{
lean_object* v_reuseFailAlloc_590_; 
v_reuseFailAlloc_590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_590_, 0, v_a_584_);
v___x_589_ = v_reuseFailAlloc_590_;
goto v_reusejp_588_;
}
v_reusejp_588_:
{
return v___x_589_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType___boxed(lean_object* v_e_592_, lean_object* v_a_593_, lean_object* v_a_594_, lean_object* v_a_595_, lean_object* v_a_596_, lean_object* v_a_597_){
_start:
{
lean_object* v_res_598_; 
v_res_598_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType(v_e_592_, v_a_593_, v_a_594_, v_a_595_, v_a_596_);
lean_dec(v_a_596_);
lean_dec_ref(v_a_595_);
lean_dec(v_a_594_);
lean_dec_ref(v_a_593_);
return v_res_598_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset(lean_object* v_fName_612_, lean_object* v_e_613_, lean_object* v_a_614_, lean_object* v_a_615_, lean_object* v_a_616_, lean_object* v_a_617_){
_start:
{
uint8_t v___y_620_; uint8_t v___y_650_; uint8_t v___y_675_; lean_object* v___x_685_; uint8_t v___x_686_; 
v___x_685_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__6));
v___x_686_ = lean_name_eq(v_fName_612_, v___x_685_);
if (v___x_686_ == 0)
{
v___y_675_ = v___x_686_;
goto v___jp_674_;
}
else
{
lean_object* v___x_687_; lean_object* v___x_688_; uint8_t v___x_689_; 
v___x_687_ = l_Lean_Expr_getAppNumArgs(v_e_613_);
v___x_688_ = lean_unsigned_to_nat(2u);
v___x_689_ = lean_nat_dec_eq(v___x_687_, v___x_688_);
lean_dec(v___x_687_);
v___y_675_ = v___x_689_;
goto v___jp_674_;
}
v___jp_619_:
{
if (v___y_620_ == 0)
{
lean_object* v___x_621_; uint8_t v___x_622_; 
v___x_621_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral___closed__7));
v___x_622_ = lean_name_eq(v_fName_612_, v___x_621_);
if (v___x_622_ == 0)
{
lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_623_ = lean_box(v___x_622_);
v___x_624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_624_, 0, v___x_623_);
return v___x_624_;
}
else
{
lean_object* v___x_625_; lean_object* v___x_626_; uint8_t v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; 
v___x_625_ = l_Lean_Expr_getAppNumArgs(v_e_613_);
v___x_626_ = lean_unsigned_to_nat(1u);
v___x_627_ = lean_nat_dec_eq(v___x_625_, v___x_626_);
lean_dec(v___x_625_);
v___x_628_ = lean_box(v___x_627_);
v___x_629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_629_, 0, v___x_628_);
return v___x_629_;
}
}
else
{
lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; 
v___x_630_ = lean_unsigned_to_nat(1u);
v___x_631_ = l_Lean_Expr_getAppNumArgs(v_e_613_);
v___x_632_ = lean_nat_sub(v___x_631_, v___x_630_);
lean_dec(v___x_631_);
v___x_633_ = lean_nat_sub(v___x_632_, v___x_630_);
lean_dec(v___x_632_);
v___x_634_ = l_Lean_Expr_getRevArg_x21(v_e_613_, v___x_633_);
v___x_635_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType(v___x_634_, v_a_614_, v_a_615_, v_a_616_, v_a_617_);
if (lean_obj_tag(v___x_635_) == 0)
{
lean_object* v_a_636_; uint8_t v___x_637_; 
v_a_636_ = lean_ctor_get(v___x_635_, 0);
lean_inc(v_a_636_);
v___x_637_ = lean_unbox(v_a_636_);
lean_dec(v_a_636_);
if (v___x_637_ == 0)
{
return v___x_635_;
}
else
{
lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_647_; 
v_isSharedCheck_647_ = !lean_is_exclusive(v___x_635_);
if (v_isSharedCheck_647_ == 0)
{
lean_object* v_unused_648_; 
v_unused_648_ = lean_ctor_get(v___x_635_, 0);
lean_dec(v_unused_648_);
v___x_639_ = v___x_635_;
v_isShared_640_ = v_isSharedCheck_647_;
goto v_resetjp_638_;
}
else
{
lean_dec(v___x_635_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_647_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_641_; uint8_t v___x_642_; lean_object* v___x_643_; lean_object* v___x_645_; 
v___x_641_ = l_Lean_Expr_appArg_x21(v_e_613_);
v___x_642_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral(v___x_641_);
v___x_643_ = lean_box(v___x_642_);
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 0, v___x_643_);
v___x_645_ = v___x_639_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v___x_643_);
v___x_645_ = v_reuseFailAlloc_646_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
return v___x_645_;
}
}
}
}
else
{
return v___x_635_;
}
}
}
v___jp_649_:
{
if (v___y_650_ == 0)
{
lean_object* v___x_651_; uint8_t v___x_652_; 
v___x_651_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__2));
v___x_652_ = lean_name_eq(v_fName_612_, v___x_651_);
if (v___x_652_ == 0)
{
v___y_620_ = v___x_652_;
goto v___jp_619_;
}
else
{
lean_object* v___x_653_; lean_object* v___x_654_; uint8_t v___x_655_; 
v___x_653_ = l_Lean_Expr_getAppNumArgs(v_e_613_);
v___x_654_ = lean_unsigned_to_nat(6u);
v___x_655_ = lean_nat_dec_eq(v___x_653_, v___x_654_);
lean_dec(v___x_653_);
v___y_620_ = v___x_655_;
goto v___jp_619_;
}
}
else
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_656_ = l_Lean_Expr_getAppNumArgs(v_e_613_);
v___x_657_ = lean_unsigned_to_nat(1u);
v___x_658_ = lean_nat_sub(v___x_656_, v___x_657_);
lean_dec(v___x_656_);
v___x_659_ = l_Lean_Expr_getRevArg_x21(v_e_613_, v___x_658_);
v___x_660_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNatType(v___x_659_, v_a_614_, v_a_615_, v_a_616_, v_a_617_);
if (lean_obj_tag(v___x_660_) == 0)
{
lean_object* v_a_661_; uint8_t v___x_662_; 
v_a_661_ = lean_ctor_get(v___x_660_, 0);
lean_inc(v_a_661_);
v___x_662_ = lean_unbox(v_a_661_);
lean_dec(v_a_661_);
if (v___x_662_ == 0)
{
return v___x_660_;
}
else
{
lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_672_; 
v_isSharedCheck_672_ = !lean_is_exclusive(v___x_660_);
if (v_isSharedCheck_672_ == 0)
{
lean_object* v_unused_673_; 
v_unused_673_ = lean_ctor_get(v___x_660_, 0);
lean_dec(v_unused_673_);
v___x_664_ = v___x_660_;
v_isShared_665_ = v_isSharedCheck_672_;
goto v_resetjp_663_;
}
else
{
lean_dec(v___x_660_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_672_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v___x_666_; uint8_t v___x_667_; lean_object* v___x_668_; lean_object* v___x_670_; 
v___x_666_ = l_Lean_Expr_appArg_x21(v_e_613_);
v___x_667_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral(v___x_666_);
v___x_668_ = lean_box(v___x_667_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v___x_668_);
v___x_670_ = v___x_664_;
goto v_reusejp_669_;
}
else
{
lean_object* v_reuseFailAlloc_671_; 
v_reuseFailAlloc_671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_671_, 0, v___x_668_);
v___x_670_ = v_reuseFailAlloc_671_;
goto v_reusejp_669_;
}
v_reusejp_669_:
{
return v___x_670_;
}
}
}
}
else
{
return v___x_660_;
}
}
}
v___jp_674_:
{
if (v___y_675_ == 0)
{
lean_object* v___x_676_; uint8_t v___x_677_; 
v___x_676_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___closed__5));
v___x_677_ = lean_name_eq(v_fName_612_, v___x_676_);
if (v___x_677_ == 0)
{
v___y_650_ = v___x_677_;
goto v___jp_649_;
}
else
{
lean_object* v___x_678_; lean_object* v___x_679_; uint8_t v___x_680_; 
v___x_678_ = l_Lean_Expr_getAppNumArgs(v_e_613_);
v___x_679_ = lean_unsigned_to_nat(4u);
v___x_680_ = lean_nat_dec_eq(v___x_678_, v___x_679_);
lean_dec(v___x_678_);
v___y_650_ = v___x_680_;
goto v___jp_649_;
}
}
else
{
lean_object* v___x_681_; uint8_t v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_681_ = l_Lean_Expr_appArg_x21(v_e_613_);
v___x_682_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNumeral(v___x_681_);
v___x_683_ = lean_box(v___x_682_);
v___x_684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_684_, 0, v___x_683_);
return v___x_684_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset___boxed(lean_object* v_fName_690_, lean_object* v_e_691_, lean_object* v_a_692_, lean_object* v_a_693_, lean_object* v_a_694_, lean_object* v_a_695_, lean_object* v_a_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset(v_fName_690_, v_e_691_, v_a_692_, v_a_693_, v_a_694_, v_a_695_);
lean_dec(v_a_695_);
lean_dec_ref(v_a_694_);
lean_dec(v_a_693_);
lean_dec_ref(v_a_692_);
lean_dec_ref(v_e_691_);
lean_dec(v_fName_690_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_shouldAddAsStar(lean_object* v_fName_698_, lean_object* v_e_699_, lean_object* v_a_700_, lean_object* v_a_701_, lean_object* v_a_702_, lean_object* v_a_703_){
_start:
{
lean_object* v___x_705_; 
v___x_705_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset(v_fName_698_, v_e_699_, v_a_700_, v_a_701_, v_a_702_, v_a_703_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_shouldAddAsStar___boxed(lean_object* v_fName_706_, lean_object* v_e_707_, lean_object* v_a_708_, lean_object* v_a_709_, lean_object* v_a_710_, lean_object* v_a_711_, lean_object* v_a_712_){
_start:
{
lean_object* v_res_713_; 
v_res_713_ = l_Lean_Meta_LazyDiscrTree_MatchClone_shouldAddAsStar(v_fName_706_, v_e_707_, v_a_708_, v_a_709_, v_a_710_, v_a_711_);
lean_dec(v_a_711_);
lean_dec_ref(v_a_710_);
lean_dec(v_a_709_);
lean_dec_ref(v_a_708_);
lean_dec_ref(v_e_707_);
lean_dec(v_fName_706_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0(lean_object* v_e_716_, lean_object* v___y_717_, lean_object* v___y_718_){
_start:
{
uint8_t v___x_720_; 
v___x_720_ = l_Lean_Expr_hasLooseBVars(v_e_716_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; lean_object* v___x_722_; 
v___x_721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_721_, 0, v_e_716_);
v___x_722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_722_, 0, v___x_721_);
return v___x_722_;
}
else
{
uint8_t v___x_723_; uint8_t v___x_724_; 
v___x_723_ = 0;
v___x_724_ = l_Lean_Expr_isHeadBetaTarget(v_e_716_, v___x_723_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; lean_object* v___x_726_; 
lean_dec_ref(v_e_716_);
v___x_725_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0___closed__0));
v___x_726_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_726_, 0, v___x_725_);
return v___x_726_;
}
else
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; 
v___x_727_ = l_Lean_Expr_headBeta(v_e_716_);
v___x_728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_728_, 0, v___x_727_);
v___x_729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_729_, 0, v___x_728_);
return v___x_729_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0___boxed(lean_object* v_e_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_){
_start:
{
lean_object* v_res_734_; 
v_res_734_ = l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__0(v_e_730_, v___y_731_, v___y_732_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__1(lean_object* v_e_735_, lean_object* v___y_736_, lean_object* v___y_737_){
_start:
{
lean_object* v___x_739_; lean_object* v___x_740_; 
v___x_739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_739_, 0, v_e_735_);
v___x_740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_740_, 0, v___x_739_);
return v___x_740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__1___boxed(lean_object* v_e_741_, lean_object* v___y_742_, lean_object* v___y_743_, lean_object* v___y_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___lam__1(v_e_741_, v___y_742_, v___y_743_);
lean_dec(v___y_743_);
lean_dec_ref(v___y_742_);
return v_res_745_;
}
}
static lean_object* _init_l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg___closed__0(void){
_start:
{
lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; 
v___x_746_ = lean_box(0);
v___x_747_ = l_Lean_interruptExceptionId;
v___x_748_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_748_, 0, v___x_747_);
lean_ctor_set(v___x_748_, 1, v___x_746_);
return v___x_748_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg(){
_start:
{
lean_object* v___x_750_; lean_object* v___x_751_; 
v___x_750_ = lean_obj_once(&l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg___closed__0, &l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg___closed__0_once, _init_l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg___closed__0);
v___x_751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_751_, 0, v___x_750_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg___boxed(lean_object* v___y_752_){
_start:
{
lean_object* v_res_753_; 
v_res_753_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg();
return v_res_753_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__3(void){
_start:
{
lean_object* v___x_759_; lean_object* v___x_760_; 
v___x_759_ = l_Lean_maxRecDepthErrorMessage;
v___x_760_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_760_, 0, v___x_759_);
return v___x_760_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__4(void){
_start:
{
lean_object* v___x_761_; lean_object* v___x_762_; 
v___x_761_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__3);
v___x_762_ = l_Lean_MessageData_ofFormat(v___x_761_);
return v___x_762_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__5(void){
_start:
{
lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; 
v___x_763_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__4);
v___x_764_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__2));
v___x_765_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_765_, 0, v___x_764_);
lean_ctor_set(v___x_765_, 1, v___x_763_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg(lean_object* v_ref_766_){
_start:
{
lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
v___x_768_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___closed__5);
v___x_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_769_, 0, v_ref_766_);
lean_ctor_set(v___x_769_, 1, v___x_768_);
v___x_770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_770_, 0, v___x_769_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object* v_ref_771_, lean_object* v___y_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_771_);
return v_res_773_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5___redArg(lean_object* v_x_774_, lean_object* v___y_775_, lean_object* v___y_776_, lean_object* v___y_777_){
_start:
{
lean_object* v___y_780_; lean_object* v___y_790_; uint8_t v___y_791_; lean_object* v___y_792_; uint8_t v___y_793_; lean_object* v___y_794_; lean_object* v_toCold_799_; lean_object* v_currRecDepth_800_; lean_object* v_ref_801_; uint8_t v_diag_802_; uint8_t v_suppressElabErrors_803_; lean_object* v_maxRecDepth_804_; lean_object* v_cancelTk_x3f_805_; lean_object* v___y_812_; lean_object* v___y_822_; lean_object* v___y_823_; 
v_toCold_799_ = lean_ctor_get(v___y_776_, 0);
v_currRecDepth_800_ = lean_ctor_get(v___y_776_, 1);
v_ref_801_ = lean_ctor_get(v___y_776_, 2);
v_diag_802_ = lean_ctor_get_uint8(v___y_776_, sizeof(void*)*3);
v_suppressElabErrors_803_ = lean_ctor_get_uint8(v___y_776_, sizeof(void*)*3 + 1);
v_maxRecDepth_804_ = lean_ctor_get(v_toCold_799_, 3);
v_cancelTk_x3f_805_ = lean_ctor_get(v_toCold_799_, 10);
if (lean_obj_tag(v_cancelTk_x3f_805_) == 1)
{
lean_object* v_val_828_; uint8_t v___x_829_; 
v_val_828_ = lean_ctor_get(v_cancelTk_x3f_805_, 0);
v___x_829_ = l_IO_CancelToken_isSet(v_val_828_);
if (v___x_829_ == 0)
{
v___y_822_ = v___y_776_;
v___y_823_ = v___y_777_;
goto v___jp_821_;
}
else
{
lean_object* v___x_830_; 
lean_dec_ref(v_x_774_);
v___x_830_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg();
v___y_812_ = v___x_830_;
goto v___jp_811_;
}
}
else
{
v___y_822_ = v___y_776_;
v___y_823_ = v___y_777_;
goto v___jp_821_;
}
v___jp_779_:
{
if (lean_obj_tag(v___y_780_) == 0)
{
return v___y_780_;
}
else
{
lean_object* v_a_781_; lean_object* v___x_783_; uint8_t v_isShared_784_; uint8_t v_isSharedCheck_788_; 
v_a_781_ = lean_ctor_get(v___y_780_, 0);
v_isSharedCheck_788_ = !lean_is_exclusive(v___y_780_);
if (v_isSharedCheck_788_ == 0)
{
v___x_783_ = v___y_780_;
v_isShared_784_ = v_isSharedCheck_788_;
goto v_resetjp_782_;
}
else
{
lean_inc(v_a_781_);
lean_dec(v___y_780_);
v___x_783_ = lean_box(0);
v_isShared_784_ = v_isSharedCheck_788_;
goto v_resetjp_782_;
}
v_resetjp_782_:
{
lean_object* v___x_786_; 
if (v_isShared_784_ == 0)
{
v___x_786_ = v___x_783_;
goto v_reusejp_785_;
}
else
{
lean_object* v_reuseFailAlloc_787_; 
v_reuseFailAlloc_787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_787_, 0, v_a_781_);
v___x_786_ = v_reuseFailAlloc_787_;
goto v_reusejp_785_;
}
v_reusejp_785_:
{
return v___x_786_;
}
}
}
}
v___jp_789_:
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_795_ = lean_unsigned_to_nat(1u);
v___x_796_ = lean_nat_add(v___y_790_, v___x_795_);
lean_inc_ref(v___y_792_);
v___x_797_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_797_, 0, v___y_792_);
lean_ctor_set(v___x_797_, 1, v___x_796_);
lean_ctor_set(v___x_797_, 2, v___y_794_);
lean_ctor_set_uint8(v___x_797_, sizeof(void*)*3, v___y_791_);
lean_ctor_set_uint8(v___x_797_, sizeof(void*)*3 + 1, v___y_793_);
lean_inc(v___y_777_);
lean_inc(v___y_775_);
v___x_798_ = lean_apply_4(v_x_774_, v___y_775_, v___x_797_, v___y_777_, lean_box(0));
v___y_780_ = v___x_798_;
goto v___jp_779_;
}
v___jp_806_:
{
lean_object* v___x_807_; uint8_t v___x_808_; 
v___x_807_ = lean_unsigned_to_nat(0u);
v___x_808_ = lean_nat_dec_eq(v_maxRecDepth_804_, v___x_807_);
if (v___x_808_ == 0)
{
uint8_t v___x_809_; 
v___x_809_ = lean_nat_dec_eq(v_currRecDepth_800_, v_maxRecDepth_804_);
if (v___x_809_ == 0)
{
lean_inc(v_ref_801_);
v___y_790_ = v_currRecDepth_800_;
v___y_791_ = v_diag_802_;
v___y_792_ = v_toCold_799_;
v___y_793_ = v_suppressElabErrors_803_;
v___y_794_ = v_ref_801_;
goto v___jp_789_;
}
else
{
lean_object* v___x_810_; 
lean_dec_ref(v_x_774_);
lean_inc(v_ref_801_);
v___x_810_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_801_);
v___y_780_ = v___x_810_;
goto v___jp_779_;
}
}
else
{
lean_inc(v_ref_801_);
v___y_790_ = v_currRecDepth_800_;
v___y_791_ = v_diag_802_;
v___y_792_ = v_toCold_799_;
v___y_793_ = v_suppressElabErrors_803_;
v___y_794_ = v_ref_801_;
goto v___jp_789_;
}
}
v___jp_811_:
{
lean_object* v_a_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_820_; 
v_a_813_ = lean_ctor_get(v___y_812_, 0);
v_isSharedCheck_820_ = !lean_is_exclusive(v___y_812_);
if (v_isSharedCheck_820_ == 0)
{
v___x_815_ = v___y_812_;
v_isShared_816_ = v_isSharedCheck_820_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_a_813_);
lean_dec(v___y_812_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_820_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v___x_818_; 
if (v_isShared_816_ == 0)
{
v___x_818_ = v___x_815_;
goto v_reusejp_817_;
}
else
{
lean_object* v_reuseFailAlloc_819_; 
v_reuseFailAlloc_819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_819_, 0, v_a_813_);
v___x_818_ = v_reuseFailAlloc_819_;
goto v_reusejp_817_;
}
v_reusejp_817_:
{
return v___x_818_;
}
}
}
v___jp_821_:
{
uint8_t v___x_824_; uint8_t v___x_825_; uint8_t v___x_826_; 
v___x_824_ = lean_turbo_interrupted();
v___x_825_ = 0;
v___x_826_ = lean_uint8_dec_eq(v___x_824_, v___x_825_);
if (v___x_826_ == 0)
{
lean_object* v___x_827_; 
lean_dec_ref(v_x_774_);
v___x_827_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg();
v___y_812_ = v___x_827_;
goto v___jp_811_;
}
else
{
goto v___jp_806_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5___redArg___boxed(lean_object* v_x_831_, lean_object* v___y_832_, lean_object* v___y_833_, lean_object* v___y_834_, lean_object* v___y_835_){
_start:
{
lean_object* v_res_836_; 
v_res_836_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5___redArg(v_x_831_, v___y_832_, v___y_833_, v___y_834_);
lean_dec(v___y_834_);
lean_dec_ref(v___y_833_);
lean_dec(v___y_832_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4___redArg(lean_object* v_a_837_, lean_object* v_x_838_){
_start:
{
if (lean_obj_tag(v_x_838_) == 0)
{
lean_object* v___x_839_; 
v___x_839_ = lean_box(0);
return v___x_839_;
}
else
{
lean_object* v_key_840_; lean_object* v_value_841_; lean_object* v_tail_842_; uint8_t v___x_843_; 
v_key_840_ = lean_ctor_get(v_x_838_, 0);
v_value_841_ = lean_ctor_get(v_x_838_, 1);
v_tail_842_ = lean_ctor_get(v_x_838_, 2);
v___x_843_ = l_Lean_ExprStructEq_beq(v_key_840_, v_a_837_);
if (v___x_843_ == 0)
{
v_x_838_ = v_tail_842_;
goto _start;
}
else
{
lean_object* v___x_845_; 
lean_inc(v_value_841_);
v___x_845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_845_, 0, v_value_841_);
return v___x_845_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4___redArg___boxed(lean_object* v_a_846_, lean_object* v_x_847_){
_start:
{
lean_object* v_res_848_; 
v_res_848_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4___redArg(v_a_846_, v_x_847_);
lean_dec(v_x_847_);
lean_dec_ref(v_a_846_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3___redArg(lean_object* v_m_849_, lean_object* v_a_850_){
_start:
{
lean_object* v_buckets_851_; lean_object* v___x_852_; uint64_t v___x_853_; uint64_t v___x_854_; uint64_t v___x_855_; uint64_t v_fold_856_; uint64_t v___x_857_; uint64_t v___x_858_; uint64_t v___x_859_; size_t v___x_860_; size_t v___x_861_; size_t v___x_862_; size_t v___x_863_; size_t v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v_buckets_851_ = lean_ctor_get(v_m_849_, 1);
v___x_852_ = lean_array_get_size(v_buckets_851_);
v___x_853_ = l_Lean_ExprStructEq_hash(v_a_850_);
v___x_854_ = 32ULL;
v___x_855_ = lean_uint64_shift_right(v___x_853_, v___x_854_);
v_fold_856_ = lean_uint64_xor(v___x_853_, v___x_855_);
v___x_857_ = 16ULL;
v___x_858_ = lean_uint64_shift_right(v_fold_856_, v___x_857_);
v___x_859_ = lean_uint64_xor(v_fold_856_, v___x_858_);
v___x_860_ = lean_uint64_to_usize(v___x_859_);
v___x_861_ = lean_usize_of_nat(v___x_852_);
v___x_862_ = ((size_t)1ULL);
v___x_863_ = lean_usize_sub(v___x_861_, v___x_862_);
v___x_864_ = lean_usize_land(v___x_860_, v___x_863_);
v___x_865_ = lean_array_uget_borrowed(v_buckets_851_, v___x_864_);
v___x_866_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4___redArg(v_a_850_, v___x_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_m_867_, lean_object* v_a_868_){
_start:
{
lean_object* v_res_869_; 
v_res_869_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3___redArg(v_m_867_, v_a_868_);
lean_dec_ref(v_a_868_);
lean_dec_ref(v_m_867_);
return v_res_869_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__12___redArg(lean_object* v_a_870_, lean_object* v_b_871_, lean_object* v_x_872_){
_start:
{
if (lean_obj_tag(v_x_872_) == 0)
{
lean_dec(v_b_871_);
lean_dec_ref(v_a_870_);
return v_x_872_;
}
else
{
lean_object* v_key_873_; lean_object* v_value_874_; lean_object* v_tail_875_; lean_object* v___x_877_; uint8_t v_isShared_878_; uint8_t v_isSharedCheck_887_; 
v_key_873_ = lean_ctor_get(v_x_872_, 0);
v_value_874_ = lean_ctor_get(v_x_872_, 1);
v_tail_875_ = lean_ctor_get(v_x_872_, 2);
v_isSharedCheck_887_ = !lean_is_exclusive(v_x_872_);
if (v_isSharedCheck_887_ == 0)
{
v___x_877_ = v_x_872_;
v_isShared_878_ = v_isSharedCheck_887_;
goto v_resetjp_876_;
}
else
{
lean_inc(v_tail_875_);
lean_inc(v_value_874_);
lean_inc(v_key_873_);
lean_dec(v_x_872_);
v___x_877_ = lean_box(0);
v_isShared_878_ = v_isSharedCheck_887_;
goto v_resetjp_876_;
}
v_resetjp_876_:
{
uint8_t v___x_879_; 
v___x_879_ = l_Lean_ExprStructEq_beq(v_key_873_, v_a_870_);
if (v___x_879_ == 0)
{
lean_object* v___x_880_; lean_object* v___x_882_; 
v___x_880_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__12___redArg(v_a_870_, v_b_871_, v_tail_875_);
if (v_isShared_878_ == 0)
{
lean_ctor_set(v___x_877_, 2, v___x_880_);
v___x_882_ = v___x_877_;
goto v_reusejp_881_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v_key_873_);
lean_ctor_set(v_reuseFailAlloc_883_, 1, v_value_874_);
lean_ctor_set(v_reuseFailAlloc_883_, 2, v___x_880_);
v___x_882_ = v_reuseFailAlloc_883_;
goto v_reusejp_881_;
}
v_reusejp_881_:
{
return v___x_882_;
}
}
else
{
lean_object* v___x_885_; 
lean_dec(v_value_874_);
lean_dec(v_key_873_);
if (v_isShared_878_ == 0)
{
lean_ctor_set(v___x_877_, 1, v_b_871_);
lean_ctor_set(v___x_877_, 0, v_a_870_);
v___x_885_ = v___x_877_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v_a_870_);
lean_ctor_set(v_reuseFailAlloc_886_, 1, v_b_871_);
lean_ctor_set(v_reuseFailAlloc_886_, 2, v_tail_875_);
v___x_885_ = v_reuseFailAlloc_886_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
return v___x_885_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(lean_object* v_x_888_, lean_object* v_x_889_){
_start:
{
if (lean_obj_tag(v_x_889_) == 0)
{
return v_x_888_;
}
else
{
lean_object* v_key_890_; lean_object* v_value_891_; lean_object* v_tail_892_; lean_object* v___x_894_; uint8_t v_isShared_895_; uint8_t v_isSharedCheck_915_; 
v_key_890_ = lean_ctor_get(v_x_889_, 0);
v_value_891_ = lean_ctor_get(v_x_889_, 1);
v_tail_892_ = lean_ctor_get(v_x_889_, 2);
v_isSharedCheck_915_ = !lean_is_exclusive(v_x_889_);
if (v_isSharedCheck_915_ == 0)
{
v___x_894_ = v_x_889_;
v_isShared_895_ = v_isSharedCheck_915_;
goto v_resetjp_893_;
}
else
{
lean_inc(v_tail_892_);
lean_inc(v_value_891_);
lean_inc(v_key_890_);
lean_dec(v_x_889_);
v___x_894_ = lean_box(0);
v_isShared_895_ = v_isSharedCheck_915_;
goto v_resetjp_893_;
}
v_resetjp_893_:
{
lean_object* v___x_896_; uint64_t v___x_897_; uint64_t v___x_898_; uint64_t v___x_899_; uint64_t v_fold_900_; uint64_t v___x_901_; uint64_t v___x_902_; uint64_t v___x_903_; size_t v___x_904_; size_t v___x_905_; size_t v___x_906_; size_t v___x_907_; size_t v___x_908_; lean_object* v___x_909_; lean_object* v___x_911_; 
v___x_896_ = lean_array_get_size(v_x_888_);
v___x_897_ = l_Lean_ExprStructEq_hash(v_key_890_);
v___x_898_ = 32ULL;
v___x_899_ = lean_uint64_shift_right(v___x_897_, v___x_898_);
v_fold_900_ = lean_uint64_xor(v___x_897_, v___x_899_);
v___x_901_ = 16ULL;
v___x_902_ = lean_uint64_shift_right(v_fold_900_, v___x_901_);
v___x_903_ = lean_uint64_xor(v_fold_900_, v___x_902_);
v___x_904_ = lean_uint64_to_usize(v___x_903_);
v___x_905_ = lean_usize_of_nat(v___x_896_);
v___x_906_ = ((size_t)1ULL);
v___x_907_ = lean_usize_sub(v___x_905_, v___x_906_);
v___x_908_ = lean_usize_land(v___x_904_, v___x_907_);
v___x_909_ = lean_array_uget_borrowed(v_x_888_, v___x_908_);
lean_inc(v___x_909_);
if (v_isShared_895_ == 0)
{
lean_ctor_set(v___x_894_, 2, v___x_909_);
v___x_911_ = v___x_894_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_914_; 
v_reuseFailAlloc_914_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_914_, 0, v_key_890_);
lean_ctor_set(v_reuseFailAlloc_914_, 1, v_value_891_);
lean_ctor_set(v_reuseFailAlloc_914_, 2, v___x_909_);
v___x_911_ = v_reuseFailAlloc_914_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
lean_object* v___x_912_; 
v___x_912_ = lean_array_uset(v_x_888_, v___x_908_, v___x_911_);
v_x_888_ = v___x_912_;
v_x_889_ = v_tail_892_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(lean_object* v_i_916_, lean_object* v_source_917_, lean_object* v_target_918_){
_start:
{
lean_object* v___x_919_; uint8_t v___x_920_; 
v___x_919_ = lean_array_get_size(v_source_917_);
v___x_920_ = lean_nat_dec_lt(v_i_916_, v___x_919_);
if (v___x_920_ == 0)
{
lean_dec_ref(v_source_917_);
lean_dec(v_i_916_);
return v_target_918_;
}
else
{
lean_object* v_es_921_; lean_object* v___x_922_; lean_object* v_source_923_; lean_object* v_target_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v_es_921_ = lean_array_fget(v_source_917_, v_i_916_);
v___x_922_ = lean_box(0);
v_source_923_ = lean_array_fset(v_source_917_, v_i_916_, v___x_922_);
v_target_924_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_target_918_, v_es_921_);
v___x_925_ = lean_unsigned_to_nat(1u);
v___x_926_ = lean_nat_add(v_i_916_, v___x_925_);
lean_dec(v_i_916_);
v_i_916_ = v___x_926_;
v_source_917_ = v_source_923_;
v_target_918_ = v_target_924_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11___redArg(lean_object* v_data_928_){
_start:
{
lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v_nbuckets_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; 
v___x_929_ = lean_array_get_size(v_data_928_);
v___x_930_ = lean_unsigned_to_nat(2u);
v_nbuckets_931_ = lean_nat_mul(v___x_929_, v___x_930_);
v___x_932_ = lean_unsigned_to_nat(0u);
v___x_933_ = lean_box(0);
v___x_934_ = lean_mk_array(v_nbuckets_931_, v___x_933_);
v___x_935_ = lean_array_propagate_mark(v_data_928_, v___x_934_);
v___x_936_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(v___x_932_, v_data_928_, v___x_935_);
return v___x_936_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10___redArg(lean_object* v_a_937_, lean_object* v_x_938_){
_start:
{
if (lean_obj_tag(v_x_938_) == 0)
{
uint8_t v___x_939_; 
v___x_939_ = 0;
return v___x_939_;
}
else
{
lean_object* v_key_940_; lean_object* v_tail_941_; uint8_t v___x_942_; 
v_key_940_ = lean_ctor_get(v_x_938_, 0);
v_tail_941_ = lean_ctor_get(v_x_938_, 2);
v___x_942_ = l_Lean_ExprStructEq_beq(v_key_940_, v_a_937_);
if (v___x_942_ == 0)
{
v_x_938_ = v_tail_941_;
goto _start;
}
else
{
return v___x_942_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10___redArg___boxed(lean_object* v_a_944_, lean_object* v_x_945_){
_start:
{
uint8_t v_res_946_; lean_object* v_r_947_; 
v_res_946_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10___redArg(v_a_944_, v_x_945_);
lean_dec(v_x_945_);
lean_dec_ref(v_a_944_);
v_r_947_ = lean_box(v_res_946_);
return v_r_947_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6___redArg(lean_object* v_m_948_, lean_object* v_a_949_, lean_object* v_b_950_){
_start:
{
lean_object* v_size_951_; lean_object* v_buckets_952_; lean_object* v___x_954_; uint8_t v_isShared_955_; uint8_t v_isSharedCheck_995_; 
v_size_951_ = lean_ctor_get(v_m_948_, 0);
v_buckets_952_ = lean_ctor_get(v_m_948_, 1);
v_isSharedCheck_995_ = !lean_is_exclusive(v_m_948_);
if (v_isSharedCheck_995_ == 0)
{
v___x_954_ = v_m_948_;
v_isShared_955_ = v_isSharedCheck_995_;
goto v_resetjp_953_;
}
else
{
lean_inc(v_buckets_952_);
lean_inc(v_size_951_);
lean_dec(v_m_948_);
v___x_954_ = lean_box(0);
v_isShared_955_ = v_isSharedCheck_995_;
goto v_resetjp_953_;
}
v_resetjp_953_:
{
lean_object* v___x_956_; uint64_t v___x_957_; uint64_t v___x_958_; uint64_t v___x_959_; uint64_t v_fold_960_; uint64_t v___x_961_; uint64_t v___x_962_; uint64_t v___x_963_; size_t v___x_964_; size_t v___x_965_; size_t v___x_966_; size_t v___x_967_; size_t v___x_968_; lean_object* v_bkt_969_; uint8_t v___x_970_; 
v___x_956_ = lean_array_get_size(v_buckets_952_);
v___x_957_ = l_Lean_ExprStructEq_hash(v_a_949_);
v___x_958_ = 32ULL;
v___x_959_ = lean_uint64_shift_right(v___x_957_, v___x_958_);
v_fold_960_ = lean_uint64_xor(v___x_957_, v___x_959_);
v___x_961_ = 16ULL;
v___x_962_ = lean_uint64_shift_right(v_fold_960_, v___x_961_);
v___x_963_ = lean_uint64_xor(v_fold_960_, v___x_962_);
v___x_964_ = lean_uint64_to_usize(v___x_963_);
v___x_965_ = lean_usize_of_nat(v___x_956_);
v___x_966_ = ((size_t)1ULL);
v___x_967_ = lean_usize_sub(v___x_965_, v___x_966_);
v___x_968_ = lean_usize_land(v___x_964_, v___x_967_);
v_bkt_969_ = lean_array_uget_borrowed(v_buckets_952_, v___x_968_);
v___x_970_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10___redArg(v_a_949_, v_bkt_969_);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; lean_object* v_size_x27_972_; lean_object* v___x_973_; lean_object* v_buckets_x27_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; uint8_t v___x_980_; 
v___x_971_ = lean_unsigned_to_nat(1u);
v_size_x27_972_ = lean_nat_add(v_size_951_, v___x_971_);
lean_dec(v_size_951_);
lean_inc(v_bkt_969_);
v___x_973_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_973_, 0, v_a_949_);
lean_ctor_set(v___x_973_, 1, v_b_950_);
lean_ctor_set(v___x_973_, 2, v_bkt_969_);
v_buckets_x27_974_ = lean_array_uset(v_buckets_952_, v___x_968_, v___x_973_);
v___x_975_ = lean_unsigned_to_nat(4u);
v___x_976_ = lean_nat_mul(v_size_x27_972_, v___x_975_);
v___x_977_ = lean_unsigned_to_nat(3u);
v___x_978_ = lean_nat_div(v___x_976_, v___x_977_);
lean_dec(v___x_976_);
v___x_979_ = lean_array_get_size(v_buckets_x27_974_);
v___x_980_ = lean_nat_dec_le(v___x_978_, v___x_979_);
lean_dec(v___x_978_);
if (v___x_980_ == 0)
{
lean_object* v_val_981_; lean_object* v___x_983_; 
v_val_981_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11___redArg(v_buckets_x27_974_);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 1, v_val_981_);
lean_ctor_set(v___x_954_, 0, v_size_x27_972_);
v___x_983_ = v___x_954_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v_size_x27_972_);
lean_ctor_set(v_reuseFailAlloc_984_, 1, v_val_981_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
return v___x_983_;
}
}
else
{
lean_object* v___x_986_; 
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 1, v_buckets_x27_974_);
lean_ctor_set(v___x_954_, 0, v_size_x27_972_);
v___x_986_ = v___x_954_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_size_x27_972_);
lean_ctor_set(v_reuseFailAlloc_987_, 1, v_buckets_x27_974_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
}
}
}
else
{
lean_object* v___x_988_; lean_object* v_buckets_x27_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_993_; 
lean_inc(v_bkt_969_);
v___x_988_ = lean_box(0);
v_buckets_x27_989_ = lean_array_uset(v_buckets_952_, v___x_968_, v___x_988_);
v___x_990_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__12___redArg(v_a_949_, v_b_950_, v_bkt_969_);
v___x_991_ = lean_array_uset(v_buckets_x27_989_, v___x_968_, v___x_990_);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 1, v___x_991_);
v___x_993_ = v___x_954_;
goto v_reusejp_992_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v_size_951_);
lean_ctor_set(v_reuseFailAlloc_994_, 1, v___x_991_);
v___x_993_ = v_reuseFailAlloc_994_;
goto v_reusejp_992_;
}
v_reusejp_992_:
{
return v___x_993_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__2(lean_object* v_a_996_, lean_object* v_e_997_, lean_object* v_a_998_){
_start:
{
lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1000_ = lean_st_ref_take(v_a_996_);
v___x_1001_ = lean_box(0);
v___x_1002_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6___redArg(v___x_1000_, v_e_997_, v_a_998_);
v___x_1003_ = lean_st_ref_put(v_a_996_, v___x_1002_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__2___boxed(lean_object* v_a_1004_, lean_object* v_e_1005_, lean_object* v_a_1006_, lean_object* v___y_1007_){
_start:
{
lean_object* v_res_1008_; 
v_res_1008_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__2(v_a_1004_, v_e_1005_, v_a_1006_);
lean_dec(v_a_1004_);
return v_res_1008_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__0(lean_object* v_00_u03b1_1009_, lean_object* v_x_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_){
_start:
{
lean_object* v___x_1014_; lean_object* v___x_1015_; 
v___x_1014_ = lean_apply_1(v_x_1010_, lean_box(0));
v___x_1015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1015_, 0, v___x_1014_);
return v___x_1015_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__0___boxed(lean_object* v_00_u03b1_1016_, lean_object* v_x_1017_, lean_object* v___y_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_){
_start:
{
lean_object* v_res_1021_; 
v_res_1021_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__0(v_00_u03b1_1016_, v_x_1017_, v___y_1018_, v___y_1019_);
lean_dec(v___y_1019_);
lean_dec_ref(v___y_1018_);
return v_res_1021_;
}
}
static lean_object* _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___closed__0(void){
_start:
{
lean_object* v___x_1023_; lean_object* v_dummy_1024_; 
v___x_1023_ = lean_box(0);
v_dummy_1024_ = l_Lean_Expr_sort___override(v___x_1023_);
return v_dummy_1024_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__1(lean_object* v_pre_1025_, lean_object* v_post_1026_, size_t v_sz_1027_, size_t v_i_1028_, lean_object* v_bs_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_){
_start:
{
uint8_t v___x_1034_; 
v___x_1034_ = lean_usize_dec_lt(v_i_1028_, v_sz_1027_);
if (v___x_1034_ == 0)
{
lean_object* v___x_1035_; 
lean_dec_ref(v_post_1026_);
lean_dec_ref(v_pre_1025_);
v___x_1035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1035_, 0, v_bs_1029_);
return v___x_1035_;
}
else
{
lean_object* v_v_1036_; lean_object* v___x_1037_; lean_object* v_bs_x27_1038_; lean_object* v___x_1039_; 
v_v_1036_ = lean_array_uget(v_bs_1029_, v_i_1028_);
v___x_1037_ = lean_unsigned_to_nat(0u);
v_bs_x27_1038_ = lean_array_uset(v_bs_1029_, v_i_1028_, v___x_1037_);
lean_inc_ref(v_post_1026_);
lean_inc_ref(v_pre_1025_);
v___x_1039_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1025_, v_post_1026_, v_v_1036_, v___y_1030_, v___y_1031_, v___y_1032_);
if (lean_obj_tag(v___x_1039_) == 0)
{
lean_object* v_a_1040_; size_t v___x_1041_; size_t v___x_1042_; lean_object* v___x_1043_; 
v_a_1040_ = lean_ctor_get(v___x_1039_, 0);
lean_inc(v_a_1040_);
lean_dec_ref_known(v___x_1039_, 1);
v___x_1041_ = ((size_t)1ULL);
v___x_1042_ = lean_usize_add(v_i_1028_, v___x_1041_);
v___x_1043_ = lean_array_uset(v_bs_x27_1038_, v_i_1028_, v_a_1040_);
v_i_1028_ = v___x_1042_;
v_bs_1029_ = v___x_1043_;
goto _start;
}
else
{
lean_object* v_a_1045_; lean_object* v___x_1047_; uint8_t v_isShared_1048_; uint8_t v_isSharedCheck_1052_; 
lean_dec_ref(v_bs_x27_1038_);
lean_dec_ref(v_post_1026_);
lean_dec_ref(v_pre_1025_);
v_a_1045_ = lean_ctor_get(v___x_1039_, 0);
v_isSharedCheck_1052_ = !lean_is_exclusive(v___x_1039_);
if (v_isSharedCheck_1052_ == 0)
{
v___x_1047_ = v___x_1039_;
v_isShared_1048_ = v_isSharedCheck_1052_;
goto v_resetjp_1046_;
}
else
{
lean_inc(v_a_1045_);
lean_dec(v___x_1039_);
v___x_1047_ = lean_box(0);
v_isShared_1048_ = v_isSharedCheck_1052_;
goto v_resetjp_1046_;
}
v_resetjp_1046_:
{
lean_object* v___x_1050_; 
if (v_isShared_1048_ == 0)
{
v___x_1050_ = v___x_1047_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v_a_1045_);
v___x_1050_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
return v___x_1050_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__4(lean_object* v_pre_1053_, lean_object* v_post_1054_, lean_object* v_x_1055_, lean_object* v_x_1056_, lean_object* v_x_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_){
_start:
{
if (lean_obj_tag(v_x_1055_) == 5)
{
lean_object* v_fn_1062_; lean_object* v_arg_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v_fn_1062_ = lean_ctor_get(v_x_1055_, 0);
lean_inc_ref(v_fn_1062_);
v_arg_1063_ = lean_ctor_get(v_x_1055_, 1);
lean_inc_ref(v_arg_1063_);
lean_dec_ref_known(v_x_1055_, 2);
v___x_1064_ = lean_array_set(v_x_1056_, v_x_1057_, v_arg_1063_);
v___x_1065_ = lean_unsigned_to_nat(1u);
v___x_1066_ = lean_nat_sub(v_x_1057_, v___x_1065_);
lean_dec(v_x_1057_);
v_x_1055_ = v_fn_1062_;
v_x_1056_ = v___x_1064_;
v_x_1057_ = v___x_1066_;
goto _start;
}
else
{
lean_object* v___x_1068_; 
lean_dec(v_x_1057_);
lean_inc_ref(v_post_1054_);
lean_inc_ref(v_pre_1053_);
v___x_1068_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1053_, v_post_1054_, v_x_1055_, v___y_1058_, v___y_1059_, v___y_1060_);
if (lean_obj_tag(v___x_1068_) == 0)
{
lean_object* v_a_1069_; size_t v_sz_1070_; size_t v___x_1071_; lean_object* v___x_1072_; 
v_a_1069_ = lean_ctor_get(v___x_1068_, 0);
lean_inc(v_a_1069_);
lean_dec_ref_known(v___x_1068_, 1);
v_sz_1070_ = lean_array_size(v_x_1056_);
v___x_1071_ = ((size_t)0ULL);
lean_inc_ref(v_post_1054_);
lean_inc_ref(v_pre_1053_);
v___x_1072_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__1(v_pre_1053_, v_post_1054_, v_sz_1070_, v___x_1071_, v_x_1056_, v___y_1058_, v___y_1059_, v___y_1060_);
if (lean_obj_tag(v___x_1072_) == 0)
{
lean_object* v_a_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; 
v_a_1073_ = lean_ctor_get(v___x_1072_, 0);
lean_inc(v_a_1073_);
lean_dec_ref_known(v___x_1072_, 1);
v___x_1074_ = l_Lean_mkAppN(v_a_1069_, v_a_1073_);
lean_dec(v_a_1073_);
v___x_1075_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1053_, v_post_1054_, v___x_1074_, v___y_1058_, v___y_1059_, v___y_1060_);
return v___x_1075_;
}
else
{
lean_object* v_a_1076_; lean_object* v___x_1078_; uint8_t v_isShared_1079_; uint8_t v_isSharedCheck_1083_; 
lean_dec(v_a_1069_);
lean_dec_ref(v_post_1054_);
lean_dec_ref(v_pre_1053_);
v_a_1076_ = lean_ctor_get(v___x_1072_, 0);
v_isSharedCheck_1083_ = !lean_is_exclusive(v___x_1072_);
if (v_isSharedCheck_1083_ == 0)
{
v___x_1078_ = v___x_1072_;
v_isShared_1079_ = v_isSharedCheck_1083_;
goto v_resetjp_1077_;
}
else
{
lean_inc(v_a_1076_);
lean_dec(v___x_1072_);
v___x_1078_ = lean_box(0);
v_isShared_1079_ = v_isSharedCheck_1083_;
goto v_resetjp_1077_;
}
v_resetjp_1077_:
{
lean_object* v___x_1081_; 
if (v_isShared_1079_ == 0)
{
v___x_1081_ = v___x_1078_;
goto v_reusejp_1080_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v_a_1076_);
v___x_1081_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1080_;
}
v_reusejp_1080_:
{
return v___x_1081_;
}
}
}
}
else
{
lean_dec_ref(v_x_1056_);
lean_dec_ref(v_post_1054_);
lean_dec_ref(v_pre_1053_);
return v___x_1068_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1(lean_object* v___x_1084_, lean_object* v_pre_1085_, lean_object* v_e_1086_, lean_object* v_post_1087_, lean_object* v___y_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_){
_start:
{
lean_object* v___x_1092_; 
v___x_1092_ = l_Lean_Core_checkSystem(v___x_1084_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1092_) == 0)
{
lean_object* v___x_1093_; 
lean_dec_ref_known(v___x_1092_, 1);
lean_inc_ref(v_pre_1085_);
lean_inc(v___y_1090_);
lean_inc_ref(v___y_1089_);
lean_inc_ref(v_e_1086_);
v___x_1093_ = lean_apply_4(v_pre_1085_, v_e_1086_, v___y_1089_, v___y_1090_, lean_box(0));
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_object* v_a_1094_; lean_object* v___x_1096_; uint8_t v_isShared_1097_; uint8_t v_isSharedCheck_1209_; 
v_a_1094_ = lean_ctor_get(v___x_1093_, 0);
v_isSharedCheck_1209_ = !lean_is_exclusive(v___x_1093_);
if (v_isSharedCheck_1209_ == 0)
{
v___x_1096_ = v___x_1093_;
v_isShared_1097_ = v_isSharedCheck_1209_;
goto v_resetjp_1095_;
}
else
{
lean_inc(v_a_1094_);
lean_dec(v___x_1093_);
v___x_1096_ = lean_box(0);
v_isShared_1097_ = v_isSharedCheck_1209_;
goto v_resetjp_1095_;
}
v_resetjp_1095_:
{
lean_object* v___y_1099_; 
switch(lean_obj_tag(v_a_1094_))
{
case 0:
{
lean_object* v_e_1199_; lean_object* v___x_1201_; 
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_e_1086_);
lean_dec_ref(v_pre_1085_);
v_e_1199_ = lean_ctor_get(v_a_1094_, 0);
lean_inc_ref(v_e_1199_);
lean_dec_ref_known(v_a_1094_, 1);
if (v_isShared_1097_ == 0)
{
lean_ctor_set(v___x_1096_, 0, v_e_1199_);
v___x_1201_ = v___x_1096_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v_e_1199_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
return v___x_1201_;
}
}
case 1:
{
lean_object* v_e_1203_; lean_object* v___x_1204_; 
lean_del_object(v___x_1096_);
lean_dec_ref(v_e_1086_);
v_e_1203_ = lean_ctor_get(v_a_1094_, 0);
lean_inc_ref(v_e_1203_);
lean_dec_ref_known(v_a_1094_, 1);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1204_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_e_1203_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1204_) == 0)
{
lean_object* v_a_1205_; lean_object* v___x_1206_; 
v_a_1205_ = lean_ctor_get(v___x_1204_, 0);
lean_inc(v_a_1205_);
lean_dec_ref_known(v___x_1204_, 1);
v___x_1206_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v_a_1205_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1206_;
}
else
{
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1204_;
}
}
default: 
{
lean_object* v_e_x3f_1207_; 
lean_del_object(v___x_1096_);
v_e_x3f_1207_ = lean_ctor_get(v_a_1094_, 0);
lean_inc(v_e_x3f_1207_);
lean_dec_ref_known(v_a_1094_, 1);
if (lean_obj_tag(v_e_x3f_1207_) == 0)
{
v___y_1099_ = v_e_1086_;
goto v___jp_1098_;
}
else
{
lean_object* v_val_1208_; 
lean_dec_ref(v_e_1086_);
v_val_1208_ = lean_ctor_get(v_e_x3f_1207_, 0);
lean_inc(v_val_1208_);
lean_dec_ref_known(v_e_x3f_1207_, 1);
v___y_1099_ = v_val_1208_;
goto v___jp_1098_;
}
}
}
v___jp_1098_:
{
switch(lean_obj_tag(v___y_1099_))
{
case 7:
{
lean_object* v_binderName_1100_; lean_object* v_binderType_1101_; lean_object* v_body_1102_; uint8_t v_binderInfo_1103_; lean_object* v___x_1104_; 
v_binderName_1100_ = lean_ctor_get(v___y_1099_, 0);
v_binderType_1101_ = lean_ctor_get(v___y_1099_, 1);
v_body_1102_ = lean_ctor_get(v___y_1099_, 2);
v_binderInfo_1103_ = lean_ctor_get_uint8(v___y_1099_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1101_);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1104_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_binderType_1101_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1104_) == 0)
{
lean_object* v_a_1105_; lean_object* v___x_1106_; 
v_a_1105_ = lean_ctor_get(v___x_1104_, 0);
lean_inc(v_a_1105_);
lean_dec_ref_known(v___x_1104_, 1);
lean_inc_ref(v_body_1102_);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1106_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_body_1102_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1106_) == 0)
{
lean_object* v_a_1107_; size_t v___x_1108_; size_t v___x_1109_; uint8_t v___x_1110_; 
v_a_1107_ = lean_ctor_get(v___x_1106_, 0);
lean_inc(v_a_1107_);
lean_dec_ref_known(v___x_1106_, 1);
v___x_1108_ = lean_ptr_addr(v_binderType_1101_);
v___x_1109_ = lean_ptr_addr(v_a_1105_);
v___x_1110_ = lean_usize_dec_eq(v___x_1108_, v___x_1109_);
if (v___x_1110_ == 0)
{
lean_object* v___x_1111_; lean_object* v___x_1112_; 
lean_inc(v_binderName_1100_);
lean_dec_ref_known(v___y_1099_, 3);
v___x_1111_ = l_Lean_Expr_forallE___override(v_binderName_1100_, v_a_1105_, v_a_1107_, v_binderInfo_1103_);
v___x_1112_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1111_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1112_;
}
else
{
size_t v___x_1113_; size_t v___x_1114_; uint8_t v___x_1115_; 
v___x_1113_ = lean_ptr_addr(v_body_1102_);
v___x_1114_ = lean_ptr_addr(v_a_1107_);
v___x_1115_ = lean_usize_dec_eq(v___x_1113_, v___x_1114_);
if (v___x_1115_ == 0)
{
lean_object* v___x_1116_; lean_object* v___x_1117_; 
lean_inc(v_binderName_1100_);
lean_dec_ref_known(v___y_1099_, 3);
v___x_1116_ = l_Lean_Expr_forallE___override(v_binderName_1100_, v_a_1105_, v_a_1107_, v_binderInfo_1103_);
v___x_1117_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1116_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1117_;
}
else
{
uint8_t v___x_1118_; 
v___x_1118_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1103_, v_binderInfo_1103_);
if (v___x_1118_ == 0)
{
lean_object* v___x_1119_; lean_object* v___x_1120_; 
lean_inc(v_binderName_1100_);
lean_dec_ref_known(v___y_1099_, 3);
v___x_1119_ = l_Lean_Expr_forallE___override(v_binderName_1100_, v_a_1105_, v_a_1107_, v_binderInfo_1103_);
v___x_1120_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1119_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1120_;
}
else
{
lean_object* v___x_1121_; 
lean_dec(v_a_1107_);
lean_dec(v_a_1105_);
v___x_1121_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___y_1099_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1121_;
}
}
}
}
else
{
lean_dec(v_a_1105_);
lean_dec_ref_known(v___y_1099_, 3);
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1106_;
}
}
else
{
lean_dec_ref_known(v___y_1099_, 3);
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1104_;
}
}
case 6:
{
lean_object* v_binderName_1122_; lean_object* v_binderType_1123_; lean_object* v_body_1124_; uint8_t v_binderInfo_1125_; lean_object* v___x_1126_; 
v_binderName_1122_ = lean_ctor_get(v___y_1099_, 0);
v_binderType_1123_ = lean_ctor_get(v___y_1099_, 1);
v_body_1124_ = lean_ctor_get(v___y_1099_, 2);
v_binderInfo_1125_ = lean_ctor_get_uint8(v___y_1099_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1123_);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1126_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_binderType_1123_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1126_) == 0)
{
lean_object* v_a_1127_; lean_object* v___x_1128_; 
v_a_1127_ = lean_ctor_get(v___x_1126_, 0);
lean_inc(v_a_1127_);
lean_dec_ref_known(v___x_1126_, 1);
lean_inc_ref(v_body_1124_);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1128_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_body_1124_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1128_) == 0)
{
lean_object* v_a_1129_; size_t v___x_1130_; size_t v___x_1131_; uint8_t v___x_1132_; 
v_a_1129_ = lean_ctor_get(v___x_1128_, 0);
lean_inc(v_a_1129_);
lean_dec_ref_known(v___x_1128_, 1);
v___x_1130_ = lean_ptr_addr(v_binderType_1123_);
v___x_1131_ = lean_ptr_addr(v_a_1127_);
v___x_1132_ = lean_usize_dec_eq(v___x_1130_, v___x_1131_);
if (v___x_1132_ == 0)
{
lean_object* v___x_1133_; lean_object* v___x_1134_; 
lean_inc(v_binderName_1122_);
lean_dec_ref_known(v___y_1099_, 3);
v___x_1133_ = l_Lean_Expr_lam___override(v_binderName_1122_, v_a_1127_, v_a_1129_, v_binderInfo_1125_);
v___x_1134_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1133_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1134_;
}
else
{
size_t v___x_1135_; size_t v___x_1136_; uint8_t v___x_1137_; 
v___x_1135_ = lean_ptr_addr(v_body_1124_);
v___x_1136_ = lean_ptr_addr(v_a_1129_);
v___x_1137_ = lean_usize_dec_eq(v___x_1135_, v___x_1136_);
if (v___x_1137_ == 0)
{
lean_object* v___x_1138_; lean_object* v___x_1139_; 
lean_inc(v_binderName_1122_);
lean_dec_ref_known(v___y_1099_, 3);
v___x_1138_ = l_Lean_Expr_lam___override(v_binderName_1122_, v_a_1127_, v_a_1129_, v_binderInfo_1125_);
v___x_1139_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1138_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1139_;
}
else
{
uint8_t v___x_1140_; 
v___x_1140_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1125_, v_binderInfo_1125_);
if (v___x_1140_ == 0)
{
lean_object* v___x_1141_; lean_object* v___x_1142_; 
lean_inc(v_binderName_1122_);
lean_dec_ref_known(v___y_1099_, 3);
v___x_1141_ = l_Lean_Expr_lam___override(v_binderName_1122_, v_a_1127_, v_a_1129_, v_binderInfo_1125_);
v___x_1142_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1141_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1142_;
}
else
{
lean_object* v___x_1143_; 
lean_dec(v_a_1129_);
lean_dec(v_a_1127_);
v___x_1143_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___y_1099_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1143_;
}
}
}
}
else
{
lean_dec(v_a_1127_);
lean_dec_ref_known(v___y_1099_, 3);
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1128_;
}
}
else
{
lean_dec_ref_known(v___y_1099_, 3);
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1126_;
}
}
case 8:
{
lean_object* v_declName_1144_; lean_object* v_type_1145_; lean_object* v_value_1146_; lean_object* v_body_1147_; uint8_t v_nondep_1148_; lean_object* v___x_1149_; 
v_declName_1144_ = lean_ctor_get(v___y_1099_, 0);
v_type_1145_ = lean_ctor_get(v___y_1099_, 1);
v_value_1146_ = lean_ctor_get(v___y_1099_, 2);
v_body_1147_ = lean_ctor_get(v___y_1099_, 3);
v_nondep_1148_ = lean_ctor_get_uint8(v___y_1099_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_1145_);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1149_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_type_1145_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1149_) == 0)
{
lean_object* v_a_1150_; lean_object* v___x_1151_; 
v_a_1150_ = lean_ctor_get(v___x_1149_, 0);
lean_inc(v_a_1150_);
lean_dec_ref_known(v___x_1149_, 1);
lean_inc_ref(v_value_1146_);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1151_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_value_1146_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1151_) == 0)
{
lean_object* v_a_1152_; lean_object* v___x_1153_; 
v_a_1152_ = lean_ctor_get(v___x_1151_, 0);
lean_inc(v_a_1152_);
lean_dec_ref_known(v___x_1151_, 1);
lean_inc_ref(v_body_1147_);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1153_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_body_1147_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1153_) == 0)
{
lean_object* v_a_1154_; size_t v___x_1155_; size_t v___x_1156_; uint8_t v___x_1157_; 
v_a_1154_ = lean_ctor_get(v___x_1153_, 0);
lean_inc(v_a_1154_);
lean_dec_ref_known(v___x_1153_, 1);
v___x_1155_ = lean_ptr_addr(v_type_1145_);
v___x_1156_ = lean_ptr_addr(v_a_1150_);
v___x_1157_ = lean_usize_dec_eq(v___x_1155_, v___x_1156_);
if (v___x_1157_ == 0)
{
lean_object* v___x_1158_; lean_object* v___x_1159_; 
lean_inc(v_declName_1144_);
lean_dec_ref_known(v___y_1099_, 4);
v___x_1158_ = l_Lean_Expr_letE___override(v_declName_1144_, v_a_1150_, v_a_1152_, v_a_1154_, v_nondep_1148_);
v___x_1159_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1158_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1159_;
}
else
{
size_t v___x_1160_; size_t v___x_1161_; uint8_t v___x_1162_; 
v___x_1160_ = lean_ptr_addr(v_value_1146_);
v___x_1161_ = lean_ptr_addr(v_a_1152_);
v___x_1162_ = lean_usize_dec_eq(v___x_1160_, v___x_1161_);
if (v___x_1162_ == 0)
{
lean_object* v___x_1163_; lean_object* v___x_1164_; 
lean_inc(v_declName_1144_);
lean_dec_ref_known(v___y_1099_, 4);
v___x_1163_ = l_Lean_Expr_letE___override(v_declName_1144_, v_a_1150_, v_a_1152_, v_a_1154_, v_nondep_1148_);
v___x_1164_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1163_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1164_;
}
else
{
size_t v___x_1165_; size_t v___x_1166_; uint8_t v___x_1167_; 
v___x_1165_ = lean_ptr_addr(v_body_1147_);
v___x_1166_ = lean_ptr_addr(v_a_1154_);
v___x_1167_ = lean_usize_dec_eq(v___x_1165_, v___x_1166_);
if (v___x_1167_ == 0)
{
lean_object* v___x_1168_; lean_object* v___x_1169_; 
lean_inc(v_declName_1144_);
lean_dec_ref_known(v___y_1099_, 4);
v___x_1168_ = l_Lean_Expr_letE___override(v_declName_1144_, v_a_1150_, v_a_1152_, v_a_1154_, v_nondep_1148_);
v___x_1169_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1168_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1169_;
}
else
{
lean_object* v___x_1170_; 
lean_dec(v_a_1154_);
lean_dec(v_a_1152_);
lean_dec(v_a_1150_);
v___x_1170_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___y_1099_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1170_;
}
}
}
}
else
{
lean_dec(v_a_1152_);
lean_dec(v_a_1150_);
lean_dec_ref_known(v___y_1099_, 4);
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1153_;
}
}
else
{
lean_dec(v_a_1150_);
lean_dec_ref_known(v___y_1099_, 4);
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1151_;
}
}
else
{
lean_dec_ref_known(v___y_1099_, 4);
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1149_;
}
}
case 5:
{
lean_object* v_dummy_1171_; lean_object* v_nargs_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; 
v_dummy_1171_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___closed__0);
v_nargs_1172_ = l_Lean_Expr_getAppNumArgs(v___y_1099_);
lean_inc(v_nargs_1172_);
v___x_1173_ = lean_mk_array(v_nargs_1172_, v_dummy_1171_);
v___x_1174_ = lean_unsigned_to_nat(1u);
v___x_1175_ = lean_nat_sub(v_nargs_1172_, v___x_1174_);
lean_dec(v_nargs_1172_);
v___x_1176_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__4(v_pre_1085_, v_post_1087_, v___y_1099_, v___x_1173_, v___x_1175_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1176_;
}
case 10:
{
lean_object* v_data_1177_; lean_object* v_expr_1178_; lean_object* v___x_1179_; 
v_data_1177_ = lean_ctor_get(v___y_1099_, 0);
v_expr_1178_ = lean_ctor_get(v___y_1099_, 1);
lean_inc_ref(v_expr_1178_);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1179_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_expr_1178_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1179_) == 0)
{
lean_object* v_a_1180_; size_t v___x_1181_; size_t v___x_1182_; uint8_t v___x_1183_; 
v_a_1180_ = lean_ctor_get(v___x_1179_, 0);
lean_inc(v_a_1180_);
lean_dec_ref_known(v___x_1179_, 1);
v___x_1181_ = lean_ptr_addr(v_expr_1178_);
v___x_1182_ = lean_ptr_addr(v_a_1180_);
v___x_1183_ = lean_usize_dec_eq(v___x_1181_, v___x_1182_);
if (v___x_1183_ == 0)
{
lean_object* v___x_1184_; lean_object* v___x_1185_; 
lean_inc(v_data_1177_);
lean_dec_ref_known(v___y_1099_, 2);
v___x_1184_ = l_Lean_Expr_mdata___override(v_data_1177_, v_a_1180_);
v___x_1185_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1184_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1185_;
}
else
{
lean_object* v___x_1186_; 
lean_dec(v_a_1180_);
v___x_1186_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___y_1099_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1186_;
}
}
else
{
lean_dec_ref_known(v___y_1099_, 2);
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1179_;
}
}
case 11:
{
lean_object* v_typeName_1187_; lean_object* v_idx_1188_; lean_object* v_struct_1189_; lean_object* v___x_1190_; 
v_typeName_1187_ = lean_ctor_get(v___y_1099_, 0);
v_idx_1188_ = lean_ctor_get(v___y_1099_, 1);
v_struct_1189_ = lean_ctor_get(v___y_1099_, 2);
lean_inc_ref(v_struct_1189_);
lean_inc_ref(v_post_1087_);
lean_inc_ref(v_pre_1085_);
v___x_1190_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1085_, v_post_1087_, v_struct_1189_, v___y_1088_, v___y_1089_, v___y_1090_);
if (lean_obj_tag(v___x_1190_) == 0)
{
lean_object* v_a_1191_; size_t v___x_1192_; size_t v___x_1193_; uint8_t v___x_1194_; 
v_a_1191_ = lean_ctor_get(v___x_1190_, 0);
lean_inc(v_a_1191_);
lean_dec_ref_known(v___x_1190_, 1);
v___x_1192_ = lean_ptr_addr(v_struct_1189_);
v___x_1193_ = lean_ptr_addr(v_a_1191_);
v___x_1194_ = lean_usize_dec_eq(v___x_1192_, v___x_1193_);
if (v___x_1194_ == 0)
{
lean_object* v___x_1195_; lean_object* v___x_1196_; 
lean_inc(v_idx_1188_);
lean_inc(v_typeName_1187_);
lean_dec_ref_known(v___y_1099_, 3);
v___x_1195_ = l_Lean_Expr_proj___override(v_typeName_1187_, v_idx_1188_, v_a_1191_);
v___x_1196_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___x_1195_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1196_;
}
else
{
lean_object* v___x_1197_; 
lean_dec(v_a_1191_);
v___x_1197_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___y_1099_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1197_;
}
}
else
{
lean_dec_ref_known(v___y_1099_, 3);
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_pre_1085_);
return v___x_1190_;
}
}
default: 
{
lean_object* v___x_1198_; 
v___x_1198_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1085_, v_post_1087_, v___y_1099_, v___y_1088_, v___y_1089_, v___y_1090_);
return v___x_1198_;
}
}
}
}
}
else
{
lean_object* v_a_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1217_; 
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_e_1086_);
lean_dec_ref(v_pre_1085_);
v_a_1210_ = lean_ctor_get(v___x_1093_, 0);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1093_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1212_ = v___x_1093_;
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_a_1210_);
lean_dec(v___x_1093_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v___x_1215_; 
if (v_isShared_1213_ == 0)
{
v___x_1215_ = v___x_1212_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v_a_1210_);
v___x_1215_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
return v___x_1215_;
}
}
}
}
else
{
lean_object* v_a_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1225_; 
lean_dec_ref(v_post_1087_);
lean_dec_ref(v_e_1086_);
lean_dec_ref(v_pre_1085_);
v_a_1218_ = lean_ctor_get(v___x_1092_, 0);
v_isSharedCheck_1225_ = !lean_is_exclusive(v___x_1092_);
if (v_isSharedCheck_1225_ == 0)
{
v___x_1220_ = v___x_1092_;
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_a_1218_);
lean_dec(v___x_1092_);
v___x_1220_ = lean_box(0);
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
v_resetjp_1219_:
{
lean_object* v___x_1223_; 
if (v_isShared_1221_ == 0)
{
v___x_1223_ = v___x_1220_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v_a_1218_);
v___x_1223_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
return v___x_1223_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___boxed(lean_object* v___x_1226_, lean_object* v_pre_1227_, lean_object* v_e_1228_, lean_object* v_post_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_){
_start:
{
lean_object* v_res_1234_; 
v_res_1234_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1(v___x_1226_, v_pre_1227_, v_e_1228_, v_post_1229_, v___y_1230_, v___y_1231_, v___y_1232_);
lean_dec(v___y_1232_);
lean_dec_ref(v___y_1231_);
lean_dec(v___y_1230_);
return v_res_1234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(lean_object* v_pre_1235_, lean_object* v_post_1236_, lean_object* v_e_1237_, lean_object* v_a_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_){
_start:
{
lean_object* v___x_1242_; lean_object* v___x_1243_; 
lean_inc(v_a_1238_);
v___x_1242_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1242_, 0, lean_box(0));
lean_closure_set(v___x_1242_, 1, lean_box(0));
lean_closure_set(v___x_1242_, 2, v_a_1238_);
v___x_1243_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__0(lean_box(0), v___x_1242_, v___y_1239_, v___y_1240_);
if (lean_obj_tag(v___x_1243_) == 0)
{
lean_object* v_a_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1275_; 
v_a_1244_ = lean_ctor_get(v___x_1243_, 0);
v_isSharedCheck_1275_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1275_ == 0)
{
v___x_1246_ = v___x_1243_;
v_isShared_1247_ = v_isSharedCheck_1275_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_a_1244_);
lean_dec(v___x_1243_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1275_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
lean_object* v___x_1248_; 
v___x_1248_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3___redArg(v_a_1244_, v_e_1237_);
lean_dec(v_a_1244_);
if (lean_obj_tag(v___x_1248_) == 0)
{
lean_object* v___x_1249_; lean_object* v___f_1250_; lean_object* v___x_1251_; 
lean_del_object(v___x_1246_);
v___x_1249_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___closed__0));
lean_inc_ref(v_e_1237_);
v___f_1250_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___boxed), 8, 4);
lean_closure_set(v___f_1250_, 0, v___x_1249_);
lean_closure_set(v___f_1250_, 1, v_pre_1235_);
lean_closure_set(v___f_1250_, 2, v_e_1237_);
lean_closure_set(v___f_1250_, 3, v_post_1236_);
v___x_1251_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5___redArg(v___f_1250_, v_a_1238_, v___y_1239_, v___y_1240_);
if (lean_obj_tag(v___x_1251_) == 0)
{
lean_object* v_a_1252_; lean_object* v___f_1253_; lean_object* v___x_1254_; 
v_a_1252_ = lean_ctor_get(v___x_1251_, 0);
lean_inc_n(v_a_1252_, 2);
lean_dec_ref_known(v___x_1251_, 1);
lean_inc(v_a_1238_);
v___f_1253_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__2___boxed), 4, 3);
lean_closure_set(v___f_1253_, 0, v_a_1238_);
lean_closure_set(v___f_1253_, 1, v_e_1237_);
lean_closure_set(v___f_1253_, 2, v_a_1252_);
v___x_1254_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__0(lean_box(0), v___f_1253_, v___y_1239_, v___y_1240_);
if (lean_obj_tag(v___x_1254_) == 0)
{
lean_object* v___x_1256_; uint8_t v_isShared_1257_; uint8_t v_isSharedCheck_1261_; 
v_isSharedCheck_1261_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1261_ == 0)
{
lean_object* v_unused_1262_; 
v_unused_1262_ = lean_ctor_get(v___x_1254_, 0);
lean_dec(v_unused_1262_);
v___x_1256_ = v___x_1254_;
v_isShared_1257_ = v_isSharedCheck_1261_;
goto v_resetjp_1255_;
}
else
{
lean_dec(v___x_1254_);
v___x_1256_ = lean_box(0);
v_isShared_1257_ = v_isSharedCheck_1261_;
goto v_resetjp_1255_;
}
v_resetjp_1255_:
{
lean_object* v___x_1259_; 
if (v_isShared_1257_ == 0)
{
lean_ctor_set(v___x_1256_, 0, v_a_1252_);
v___x_1259_ = v___x_1256_;
goto v_reusejp_1258_;
}
else
{
lean_object* v_reuseFailAlloc_1260_; 
v_reuseFailAlloc_1260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1260_, 0, v_a_1252_);
v___x_1259_ = v_reuseFailAlloc_1260_;
goto v_reusejp_1258_;
}
v_reusejp_1258_:
{
return v___x_1259_;
}
}
}
else
{
lean_object* v_a_1263_; lean_object* v___x_1265_; uint8_t v_isShared_1266_; uint8_t v_isSharedCheck_1270_; 
lean_dec(v_a_1252_);
v_a_1263_ = lean_ctor_get(v___x_1254_, 0);
v_isSharedCheck_1270_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1270_ == 0)
{
v___x_1265_ = v___x_1254_;
v_isShared_1266_ = v_isSharedCheck_1270_;
goto v_resetjp_1264_;
}
else
{
lean_inc(v_a_1263_);
lean_dec(v___x_1254_);
v___x_1265_ = lean_box(0);
v_isShared_1266_ = v_isSharedCheck_1270_;
goto v_resetjp_1264_;
}
v_resetjp_1264_:
{
lean_object* v___x_1268_; 
if (v_isShared_1266_ == 0)
{
v___x_1268_ = v___x_1265_;
goto v_reusejp_1267_;
}
else
{
lean_object* v_reuseFailAlloc_1269_; 
v_reuseFailAlloc_1269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1269_, 0, v_a_1263_);
v___x_1268_ = v_reuseFailAlloc_1269_;
goto v_reusejp_1267_;
}
v_reusejp_1267_:
{
return v___x_1268_;
}
}
}
}
else
{
lean_dec_ref(v_e_1237_);
return v___x_1251_;
}
}
else
{
lean_object* v_val_1271_; lean_object* v___x_1273_; 
lean_dec_ref(v_e_1237_);
lean_dec_ref(v_post_1236_);
lean_dec_ref(v_pre_1235_);
v_val_1271_ = lean_ctor_get(v___x_1248_, 0);
lean_inc(v_val_1271_);
lean_dec_ref_known(v___x_1248_, 1);
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 0, v_val_1271_);
v___x_1273_ = v___x_1246_;
goto v_reusejp_1272_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v_val_1271_);
v___x_1273_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1272_;
}
v_reusejp_1272_:
{
return v___x_1273_;
}
}
}
}
else
{
lean_object* v_a_1276_; lean_object* v___x_1278_; uint8_t v_isShared_1279_; uint8_t v_isSharedCheck_1283_; 
lean_dec_ref(v_e_1237_);
lean_dec_ref(v_post_1236_);
lean_dec_ref(v_pre_1235_);
v_a_1276_ = lean_ctor_get(v___x_1243_, 0);
v_isSharedCheck_1283_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1283_ == 0)
{
v___x_1278_ = v___x_1243_;
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
else
{
lean_inc(v_a_1276_);
lean_dec(v___x_1243_);
v___x_1278_ = lean_box(0);
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
v_resetjp_1277_:
{
lean_object* v___x_1281_; 
if (v_isShared_1279_ == 0)
{
v___x_1281_ = v___x_1278_;
goto v_reusejp_1280_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v_a_1276_);
v___x_1281_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1280_;
}
v_reusejp_1280_:
{
return v___x_1281_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(lean_object* v_pre_1284_, lean_object* v_post_1285_, lean_object* v_e_1286_, lean_object* v_a_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_){
_start:
{
lean_object* v___x_1291_; 
lean_inc_ref(v_post_1285_);
lean_inc(v___y_1289_);
lean_inc_ref(v___y_1288_);
lean_inc_ref(v_e_1286_);
v___x_1291_ = lean_apply_4(v_post_1285_, v_e_1286_, v___y_1288_, v___y_1289_, lean_box(0));
if (lean_obj_tag(v___x_1291_) == 0)
{
lean_object* v_a_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1310_; 
v_a_1292_ = lean_ctor_get(v___x_1291_, 0);
v_isSharedCheck_1310_ = !lean_is_exclusive(v___x_1291_);
if (v_isSharedCheck_1310_ == 0)
{
v___x_1294_ = v___x_1291_;
v_isShared_1295_ = v_isSharedCheck_1310_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_a_1292_);
lean_dec(v___x_1291_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1310_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
switch(lean_obj_tag(v_a_1292_))
{
case 0:
{
lean_object* v_e_1296_; lean_object* v___x_1298_; 
lean_dec_ref(v_e_1286_);
lean_dec_ref(v_post_1285_);
lean_dec_ref(v_pre_1284_);
v_e_1296_ = lean_ctor_get(v_a_1292_, 0);
lean_inc_ref(v_e_1296_);
lean_dec_ref_known(v_a_1292_, 1);
if (v_isShared_1295_ == 0)
{
lean_ctor_set(v___x_1294_, 0, v_e_1296_);
v___x_1298_ = v___x_1294_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1299_; 
v_reuseFailAlloc_1299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1299_, 0, v_e_1296_);
v___x_1298_ = v_reuseFailAlloc_1299_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
return v___x_1298_;
}
}
case 1:
{
lean_object* v_e_1300_; lean_object* v___x_1301_; 
lean_del_object(v___x_1294_);
lean_dec_ref(v_e_1286_);
v_e_1300_ = lean_ctor_get(v_a_1292_, 0);
lean_inc_ref(v_e_1300_);
lean_dec_ref_known(v_a_1292_, 1);
v___x_1301_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1284_, v_post_1285_, v_e_1300_, v_a_1287_, v___y_1288_, v___y_1289_);
return v___x_1301_;
}
default: 
{
lean_object* v_e_x3f_1302_; 
lean_dec_ref(v_post_1285_);
lean_dec_ref(v_pre_1284_);
v_e_x3f_1302_ = lean_ctor_get(v_a_1292_, 0);
lean_inc(v_e_x3f_1302_);
lean_dec_ref_known(v_a_1292_, 1);
if (lean_obj_tag(v_e_x3f_1302_) == 0)
{
lean_object* v___x_1304_; 
if (v_isShared_1295_ == 0)
{
lean_ctor_set(v___x_1294_, 0, v_e_1286_);
v___x_1304_ = v___x_1294_;
goto v_reusejp_1303_;
}
else
{
lean_object* v_reuseFailAlloc_1305_; 
v_reuseFailAlloc_1305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1305_, 0, v_e_1286_);
v___x_1304_ = v_reuseFailAlloc_1305_;
goto v_reusejp_1303_;
}
v_reusejp_1303_:
{
return v___x_1304_;
}
}
else
{
lean_object* v_val_1306_; lean_object* v___x_1308_; 
lean_dec_ref(v_e_1286_);
v_val_1306_ = lean_ctor_get(v_e_x3f_1302_, 0);
lean_inc(v_val_1306_);
lean_dec_ref_known(v_e_x3f_1302_, 1);
if (v_isShared_1295_ == 0)
{
lean_ctor_set(v___x_1294_, 0, v_val_1306_);
v___x_1308_ = v___x_1294_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v_val_1306_);
v___x_1308_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
return v___x_1308_;
}
}
}
}
}
}
else
{
lean_object* v_a_1311_; lean_object* v___x_1313_; uint8_t v_isShared_1314_; uint8_t v_isSharedCheck_1318_; 
lean_dec_ref(v_e_1286_);
lean_dec_ref(v_post_1285_);
lean_dec_ref(v_pre_1284_);
v_a_1311_ = lean_ctor_get(v___x_1291_, 0);
v_isSharedCheck_1318_ = !lean_is_exclusive(v___x_1291_);
if (v_isSharedCheck_1318_ == 0)
{
v___x_1313_ = v___x_1291_;
v_isShared_1314_ = v_isSharedCheck_1318_;
goto v_resetjp_1312_;
}
else
{
lean_inc(v_a_1311_);
lean_dec(v___x_1291_);
v___x_1313_ = lean_box(0);
v_isShared_1314_ = v_isSharedCheck_1318_;
goto v_resetjp_1312_;
}
v_resetjp_1312_:
{
lean_object* v___x_1316_; 
if (v_isShared_1314_ == 0)
{
v___x_1316_ = v___x_1313_;
goto v_reusejp_1315_;
}
else
{
lean_object* v_reuseFailAlloc_1317_; 
v_reuseFailAlloc_1317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1317_, 0, v_a_1311_);
v___x_1316_ = v_reuseFailAlloc_1317_;
goto v_reusejp_1315_;
}
v_reusejp_1315_:
{
return v___x_1316_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2___boxed(lean_object* v_pre_1319_, lean_object* v_post_1320_, lean_object* v_e_1321_, lean_object* v_a_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_){
_start:
{
lean_object* v_res_1326_; 
v_res_1326_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__2(v_pre_1319_, v_post_1320_, v_e_1321_, v_a_1322_, v___y_1323_, v___y_1324_);
lean_dec(v___y_1324_);
lean_dec_ref(v___y_1323_);
lean_dec(v_a_1322_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__1___boxed(lean_object* v_pre_1327_, lean_object* v_post_1328_, lean_object* v_sz_1329_, lean_object* v_i_1330_, lean_object* v_bs_1331_, lean_object* v___y_1332_, lean_object* v___y_1333_, lean_object* v___y_1334_, lean_object* v___y_1335_){
_start:
{
size_t v_sz_boxed_1336_; size_t v_i_boxed_1337_; lean_object* v_res_1338_; 
v_sz_boxed_1336_ = lean_unbox_usize(v_sz_1329_);
lean_dec(v_sz_1329_);
v_i_boxed_1337_ = lean_unbox_usize(v_i_1330_);
lean_dec(v_i_1330_);
v_res_1338_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__1(v_pre_1327_, v_post_1328_, v_sz_boxed_1336_, v_i_boxed_1337_, v_bs_1331_, v___y_1332_, v___y_1333_, v___y_1334_);
lean_dec(v___y_1334_);
lean_dec_ref(v___y_1333_);
lean_dec(v___y_1332_);
return v_res_1338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__4___boxed(lean_object* v_pre_1339_, lean_object* v_post_1340_, lean_object* v_x_1341_, lean_object* v_x_1342_, lean_object* v_x_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__4(v_pre_1339_, v_post_1340_, v_x_1341_, v_x_1342_, v_x_1343_, v___y_1344_, v___y_1345_, v___y_1346_);
lean_dec(v___y_1346_);
lean_dec_ref(v___y_1345_);
lean_dec(v___y_1344_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___boxed(lean_object* v_pre_1349_, lean_object* v_post_1350_, lean_object* v_e_1351_, lean_object* v_a_1352_, lean_object* v___y_1353_, lean_object* v___y_1354_, lean_object* v___y_1355_){
_start:
{
lean_object* v_res_1356_; 
v_res_1356_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1349_, v_post_1350_, v_e_1351_, v_a_1352_, v___y_1353_, v___y_1354_);
lean_dec(v___y_1354_);
lean_dec_ref(v___y_1353_);
lean_dec(v_a_1352_);
return v_res_1356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___lam__0(lean_object* v_00_u03b1_1357_, lean_object* v_x_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_){
_start:
{
lean_object* v___x_1362_; lean_object* v___x_1363_; 
v___x_1362_ = lean_apply_1(v_x_1358_, lean_box(0));
v___x_1363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1363_, 0, v___x_1362_);
return v___x_1363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___lam__0___boxed(lean_object* v_00_u03b1_1364_, lean_object* v_x_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_){
_start:
{
lean_object* v_res_1369_; 
v_res_1369_ = l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___lam__0(v_00_u03b1_1364_, v_x_1365_, v___y_1366_, v___y_1367_);
lean_dec(v___y_1367_);
lean_dec_ref(v___y_1366_);
return v_res_1369_;
}
}
static lean_object* _init_l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; 
v___x_1370_ = lean_box(0);
v___x_1371_ = lean_unsigned_to_nat(16u);
v___x_1372_ = lean_mk_array(v___x_1371_, v___x_1370_);
return v___x_1372_;
}
}
static lean_object* _init_l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1373_ = lean_obj_once(&l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__0, &l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__0_once, _init_l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__0);
v___x_1374_ = lean_unsigned_to_nat(0u);
v___x_1375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1375_, 0, v___x_1374_);
lean_ctor_set(v___x_1375_, 1, v___x_1373_);
return v___x_1375_;
}
}
static lean_object* _init_l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1376_; lean_object* v___x_1377_; 
v___x_1376_ = lean_obj_once(&l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__1, &l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__1_once, _init_l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__1);
v___x_1377_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_1377_, 0, lean_box(0));
lean_closure_set(v___x_1377_, 1, lean_box(0));
lean_closure_set(v___x_1377_, 2, v___x_1376_);
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0(lean_object* v_input_1378_, lean_object* v_pre_1379_, lean_object* v_post_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_){
_start:
{
lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v_a_1386_; lean_object* v___x_1387_; 
v___x_1384_ = lean_obj_once(&l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__2, &l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__2_once, _init_l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___closed__2);
v___x_1385_ = l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___lam__0(lean_box(0), v___x_1384_, v___y_1381_, v___y_1382_);
v_a_1386_ = lean_ctor_get(v___x_1385_, 0);
lean_inc(v_a_1386_);
lean_dec_ref(v___x_1385_);
v___x_1387_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0(v_pre_1379_, v_post_1380_, v_input_1378_, v_a_1386_, v___y_1381_, v___y_1382_);
if (lean_obj_tag(v___x_1387_) == 0)
{
lean_object* v_a_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1397_; 
v_a_1388_ = lean_ctor_get(v___x_1387_, 0);
lean_inc(v_a_1388_);
lean_dec_ref_known(v___x_1387_, 1);
v___x_1389_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1389_, 0, lean_box(0));
lean_closure_set(v___x_1389_, 1, lean_box(0));
lean_closure_set(v___x_1389_, 2, v_a_1386_);
v___x_1390_ = l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___lam__0(lean_box(0), v___x_1389_, v___y_1381_, v___y_1382_);
v_isSharedCheck_1397_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1397_ == 0)
{
lean_object* v_unused_1398_; 
v_unused_1398_ = lean_ctor_get(v___x_1390_, 0);
lean_dec(v_unused_1398_);
v___x_1392_ = v___x_1390_;
v_isShared_1393_ = v_isSharedCheck_1397_;
goto v_resetjp_1391_;
}
else
{
lean_dec(v___x_1390_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1397_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v___x_1395_; 
if (v_isShared_1393_ == 0)
{
lean_ctor_set(v___x_1392_, 0, v_a_1388_);
v___x_1395_ = v___x_1392_;
goto v_reusejp_1394_;
}
else
{
lean_object* v_reuseFailAlloc_1396_; 
v_reuseFailAlloc_1396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1396_, 0, v_a_1388_);
v___x_1395_ = v_reuseFailAlloc_1396_;
goto v_reusejp_1394_;
}
v_reusejp_1394_:
{
return v___x_1395_;
}
}
}
else
{
lean_dec(v_a_1386_);
return v___x_1387_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0___boxed(lean_object* v_input_1399_, lean_object* v_pre_1400_, lean_object* v_post_1401_, lean_object* v___y_1402_, lean_object* v___y_1403_, lean_object* v___y_1404_){
_start:
{
lean_object* v_res_1405_; 
v_res_1405_ = l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0(v_input_1399_, v_pre_1400_, v_post_1401_, v___y_1402_, v___y_1403_);
lean_dec(v___y_1403_);
lean_dec_ref(v___y_1402_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta(lean_object* v_e_1408_, lean_object* v_a_1409_, lean_object* v_a_1410_){
_start:
{
lean_object* v___f_1412_; lean_object* v___f_1413_; lean_object* v___x_1414_; 
v___f_1412_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___closed__0));
v___f_1413_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___closed__1));
v___x_1414_ = l_Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0(v_e_1408_, v___f_1412_, v___f_1413_, v_a_1409_, v_a_1410_);
return v___x_1414_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta___boxed(lean_object* v_e_1415_, lean_object* v_a_1416_, lean_object* v_a_1417_, lean_object* v_a_1418_){
_start:
{
lean_object* v_res_1419_; 
v_res_1419_ = l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta(v_e_1415_, v_a_1416_, v_a_1417_);
lean_dec(v_a_1417_);
lean_dec_ref(v_a_1416_);
return v_res_1419_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_1420_, lean_object* v_m_1421_, lean_object* v_a_1422_){
_start:
{
lean_object* v___x_1423_; 
v___x_1423_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3___redArg(v_m_1421_, v_a_1422_);
return v___x_1423_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_1424_, lean_object* v_m_1425_, lean_object* v_a_1426_){
_start:
{
lean_object* v_res_1427_; 
v_res_1427_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3(v_00_u03b2_1424_, v_m_1425_, v_a_1426_);
lean_dec_ref(v_a_1426_);
lean_dec_ref(v_m_1425_);
return v_res_1427_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7(lean_object* v_00_u03b1_1428_, lean_object* v_ref_1429_, lean_object* v___y_1430_, lean_object* v___y_1431_){
_start:
{
lean_object* v___x_1433_; 
v___x_1433_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1429_);
return v___x_1433_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7___boxed(lean_object* v_00_u03b1_1434_, lean_object* v_ref_1435_, lean_object* v___y_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_){
_start:
{
lean_object* v_res_1439_; 
v_res_1439_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__7(v_00_u03b1_1434_, v_ref_1435_, v___y_1436_, v___y_1437_);
lean_dec(v___y_1437_);
lean_dec_ref(v___y_1436_);
return v_res_1439_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8(lean_object* v_00_u03b1_1440_, lean_object* v___y_1441_, lean_object* v___y_1442_){
_start:
{
lean_object* v___x_1444_; 
v___x_1444_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___redArg();
return v___x_1444_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8___boxed(lean_object* v_00_u03b1_1445_, lean_object* v___y_1446_, lean_object* v___y_1447_, lean_object* v___y_1448_){
_start:
{
lean_object* v_res_1449_; 
v_res_1449_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5_spec__8(v_00_u03b1_1445_, v___y_1446_, v___y_1447_);
lean_dec(v___y_1447_);
lean_dec_ref(v___y_1446_);
return v_res_1449_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5(lean_object* v_00_u03b1_1450_, lean_object* v_x_1451_, lean_object* v___y_1452_, lean_object* v___y_1453_, lean_object* v___y_1454_){
_start:
{
lean_object* v___x_1456_; 
v___x_1456_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5___redArg(v_x_1451_, v___y_1452_, v___y_1453_, v___y_1454_);
return v___x_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5___boxed(lean_object* v_00_u03b1_1457_, lean_object* v_x_1458_, lean_object* v___y_1459_, lean_object* v___y_1460_, lean_object* v___y_1461_, lean_object* v___y_1462_){
_start:
{
lean_object* v_res_1463_; 
v_res_1463_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__5(v_00_u03b1_1457_, v_x_1458_, v___y_1459_, v___y_1460_, v___y_1461_);
lean_dec(v___y_1461_);
lean_dec_ref(v___y_1460_);
lean_dec(v___y_1459_);
return v_res_1463_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6(lean_object* v_00_u03b2_1464_, lean_object* v_m_1465_, lean_object* v_a_1466_, lean_object* v_b_1467_){
_start:
{
lean_object* v___x_1468_; 
v___x_1468_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6___redArg(v_m_1465_, v_a_1466_, v_b_1467_);
return v___x_1468_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4(lean_object* v_00_u03b2_1469_, lean_object* v_a_1470_, lean_object* v_x_1471_){
_start:
{
lean_object* v___x_1472_; 
v___x_1472_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4___redArg(v_a_1470_, v_x_1471_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4___boxed(lean_object* v_00_u03b2_1473_, lean_object* v_a_1474_, lean_object* v_x_1475_){
_start:
{
lean_object* v_res_1476_; 
v_res_1476_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__3_spec__4(v_00_u03b2_1473_, v_a_1474_, v_x_1475_);
lean_dec(v_x_1475_);
lean_dec_ref(v_a_1474_);
return v_res_1476_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10(lean_object* v_00_u03b2_1477_, lean_object* v_a_1478_, lean_object* v_x_1479_){
_start:
{
uint8_t v___x_1480_; 
v___x_1480_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10___redArg(v_a_1478_, v_x_1479_);
return v___x_1480_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10___boxed(lean_object* v_00_u03b2_1481_, lean_object* v_a_1482_, lean_object* v_x_1483_){
_start:
{
uint8_t v_res_1484_; lean_object* v_r_1485_; 
v_res_1484_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__10(v_00_u03b2_1481_, v_a_1482_, v_x_1483_);
lean_dec(v_x_1483_);
lean_dec_ref(v_a_1482_);
v_r_1485_ = lean_box(v_res_1484_);
return v_r_1485_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11(lean_object* v_00_u03b2_1486_, lean_object* v_data_1487_){
_start:
{
lean_object* v___x_1488_; 
v___x_1488_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11___redArg(v_data_1487_);
return v___x_1488_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__12(lean_object* v_00_u03b2_1489_, lean_object* v_a_1490_, lean_object* v_b_1491_, lean_object* v_x_1492_){
_start:
{
lean_object* v___x_1493_; 
v___x_1493_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__12___redArg(v_a_1490_, v_b_1491_, v_x_1492_);
return v___x_1493_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12(lean_object* v_00_u03b2_1494_, lean_object* v_i_1495_, lean_object* v_source_1496_, lean_object* v_target_1497_){
_start:
{
lean_object* v___x_1498_; 
v___x_1498_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(v_i_1495_, v_source_1496_, v_target_1497_);
return v___x_1498_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13(lean_object* v_00_u03b2_1499_, lean_object* v_x_1500_, lean_object* v_x_1501_){
_start:
{
lean_object* v___x_1502_; 
v___x_1502_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_x_1500_, v_x_1501_);
return v___x_1502_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2___redArg(lean_object* v_declName_1503_, lean_object* v___y_1504_){
_start:
{
lean_object* v___x_1506_; lean_object* v_env_1507_; uint8_t v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; 
v___x_1506_ = lean_st_ref_get(v___y_1504_);
v_env_1507_ = lean_ctor_get(v___x_1506_, 0);
lean_inc_ref(v_env_1507_);
lean_dec(v___x_1506_);
v___x_1508_ = l_Lean_isRecCore(v_env_1507_, v_declName_1503_);
v___x_1509_ = lean_box(v___x_1508_);
v___x_1510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1510_, 0, v___x_1509_);
return v___x_1510_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2___redArg___boxed(lean_object* v_declName_1511_, lean_object* v___y_1512_, lean_object* v___y_1513_){
_start:
{
lean_object* v_res_1514_; 
v_res_1514_ = l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2___redArg(v_declName_1511_, v___y_1512_);
lean_dec(v___y_1512_);
return v_res_1514_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2(lean_object* v_declName_1515_, lean_object* v___y_1516_, lean_object* v___y_1517_, lean_object* v___y_1518_, lean_object* v___y_1519_){
_start:
{
lean_object* v___x_1521_; 
v___x_1521_ = l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2___redArg(v_declName_1515_, v___y_1519_);
return v___x_1521_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2___boxed(lean_object* v_declName_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_, lean_object* v___y_1525_, lean_object* v___y_1526_, lean_object* v___y_1527_){
_start:
{
lean_object* v_res_1528_; 
v_res_1528_ = l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2(v_declName_1522_, v___y_1523_, v___y_1524_, v___y_1525_, v___y_1526_);
lean_dec(v___y_1526_);
lean_dec_ref(v___y_1525_);
lean_dec(v___y_1524_);
lean_dec_ref(v___y_1523_);
return v_res_1528_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0___redArg(lean_object* v_declName_1529_, lean_object* v___y_1530_){
_start:
{
lean_object* v___x_1532_; lean_object* v_env_1533_; uint8_t v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; 
v___x_1532_ = lean_st_ref_get(v___y_1530_);
v_env_1533_ = lean_ctor_get(v___x_1532_, 0);
lean_inc_ref(v_env_1533_);
lean_dec(v___x_1532_);
v___x_1534_ = l_Lean_getReducibilityStatusCore(v_env_1533_, v_declName_1529_);
v___x_1535_ = lean_box(v___x_1534_);
v___x_1536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1536_, 0, v___x_1535_);
return v___x_1536_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0___redArg___boxed(lean_object* v_declName_1537_, lean_object* v___y_1538_, lean_object* v___y_1539_){
_start:
{
lean_object* v_res_1540_; 
v_res_1540_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0___redArg(v_declName_1537_, v___y_1538_);
lean_dec(v___y_1538_);
return v_res_1540_;
}
}
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0(lean_object* v_declName_1541_, lean_object* v___y_1542_, lean_object* v___y_1543_, lean_object* v___y_1544_, lean_object* v___y_1545_){
_start:
{
lean_object* v___x_1547_; lean_object* v_a_1548_; lean_object* v___x_1550_; uint8_t v_isShared_1551_; uint8_t v_isSharedCheck_1563_; 
v___x_1547_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0___redArg(v_declName_1541_, v___y_1545_);
v_a_1548_ = lean_ctor_get(v___x_1547_, 0);
v_isSharedCheck_1563_ = !lean_is_exclusive(v___x_1547_);
if (v_isSharedCheck_1563_ == 0)
{
v___x_1550_ = v___x_1547_;
v_isShared_1551_ = v_isSharedCheck_1563_;
goto v_resetjp_1549_;
}
else
{
lean_inc(v_a_1548_);
lean_dec(v___x_1547_);
v___x_1550_ = lean_box(0);
v_isShared_1551_ = v_isSharedCheck_1563_;
goto v_resetjp_1549_;
}
v_resetjp_1549_:
{
uint8_t v___x_1552_; 
v___x_1552_ = lean_unbox(v_a_1548_);
lean_dec(v_a_1548_);
if (v___x_1552_ == 0)
{
uint8_t v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1556_; 
v___x_1553_ = 1;
v___x_1554_ = lean_box(v___x_1553_);
if (v_isShared_1551_ == 0)
{
lean_ctor_set(v___x_1550_, 0, v___x_1554_);
v___x_1556_ = v___x_1550_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v___x_1554_);
v___x_1556_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
return v___x_1556_;
}
}
else
{
uint8_t v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1561_; 
v___x_1558_ = 0;
v___x_1559_ = lean_box(v___x_1558_);
if (v_isShared_1551_ == 0)
{
lean_ctor_set(v___x_1550_, 0, v___x_1559_);
v___x_1561_ = v___x_1550_;
goto v_reusejp_1560_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v___x_1559_);
v___x_1561_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1560_;
}
v_reusejp_1560_:
{
return v___x_1561_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0___boxed(lean_object* v_declName_1564_, lean_object* v___y_1565_, lean_object* v___y_1566_, lean_object* v___y_1567_, lean_object* v___y_1568_, lean_object* v___y_1569_){
_start:
{
lean_object* v_res_1570_; 
v_res_1570_ = l_Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0(v_declName_1564_, v___y_1565_, v___y_1566_, v___y_1567_, v___y_1568_);
lean_dec(v___y_1568_);
lean_dec_ref(v___y_1567_);
lean_dec(v___y_1566_);
lean_dec_ref(v___y_1565_);
return v_res_1570_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1___redArg(lean_object* v_a_1571_, lean_object* v_b_1572_){
_start:
{
lean_object* v_array_1574_; lean_object* v_start_1575_; lean_object* v_stop_1576_; lean_object* v___x_1578_; uint8_t v_isShared_1579_; uint8_t v_isSharedCheck_1593_; 
v_array_1574_ = lean_ctor_get(v_a_1571_, 0);
v_start_1575_ = lean_ctor_get(v_a_1571_, 1);
v_stop_1576_ = lean_ctor_get(v_a_1571_, 2);
v_isSharedCheck_1593_ = !lean_is_exclusive(v_a_1571_);
if (v_isSharedCheck_1593_ == 0)
{
v___x_1578_ = v_a_1571_;
v_isShared_1579_ = v_isSharedCheck_1593_;
goto v_resetjp_1577_;
}
else
{
lean_inc(v_stop_1576_);
lean_inc(v_start_1575_);
lean_inc(v_array_1574_);
lean_dec(v_a_1571_);
v___x_1578_ = lean_box(0);
v_isShared_1579_ = v_isSharedCheck_1593_;
goto v_resetjp_1577_;
}
v_resetjp_1577_:
{
uint8_t v___x_1580_; 
v___x_1580_ = lean_nat_dec_lt(v_start_1575_, v_stop_1576_);
if (v___x_1580_ == 0)
{
lean_object* v___x_1581_; 
lean_del_object(v___x_1578_);
lean_dec(v_stop_1576_);
lean_dec(v_start_1575_);
lean_dec_ref(v_array_1574_);
v___x_1581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1581_, 0, v_b_1572_);
return v___x_1581_;
}
else
{
lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1586_; 
v___x_1582_ = lean_box(0);
v___x_1583_ = lean_unsigned_to_nat(1u);
v___x_1584_ = lean_nat_add(v_start_1575_, v___x_1583_);
lean_inc_ref(v_array_1574_);
if (v_isShared_1579_ == 0)
{
lean_ctor_set(v___x_1578_, 1, v___x_1584_);
v___x_1586_ = v___x_1578_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v_array_1574_);
lean_ctor_set(v_reuseFailAlloc_1592_, 1, v___x_1584_);
lean_ctor_set(v_reuseFailAlloc_1592_, 2, v_stop_1576_);
v___x_1586_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
lean_object* v___x_1587_; uint8_t v___x_1588_; 
v___x_1587_ = lean_array_fget(v_array_1574_, v_start_1575_);
lean_dec(v_start_1575_);
lean_dec_ref(v_array_1574_);
v___x_1588_ = l_Lean_Expr_hasExprMVar(v___x_1587_);
lean_dec(v___x_1587_);
if (v___x_1588_ == 0)
{
v_a_1571_ = v___x_1586_;
v_b_1572_ = v___x_1582_;
goto _start;
}
else
{
lean_object* v___x_1590_; 
v___x_1590_ = l_Lean_Meta_throwIsDefEqStuck___redArg();
if (lean_obj_tag(v___x_1590_) == 0)
{
lean_dec_ref_known(v___x_1590_, 1);
v_a_1571_ = v___x_1586_;
v_b_1572_ = v___x_1582_;
goto _start;
}
else
{
lean_dec_ref(v___x_1586_);
return v___x_1590_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1___redArg___boxed(lean_object* v_a_1594_, lean_object* v_b_1595_, lean_object* v___y_1596_){
_start:
{
lean_object* v_res_1597_; 
v_res_1597_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1___redArg(v_a_1594_, v_b_1595_);
return v_res_1597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs(lean_object* v_e_1606_, uint8_t v_isMatch_1607_, uint8_t v_root_1608_, lean_object* v_a_1609_, lean_object* v_a_1610_, lean_object* v_a_1611_, lean_object* v_a_1612_){
_start:
{
lean_object* v___y_1615_; lean_object* v_b_1616_; lean_object* v___x_1627_; 
v___x_1627_ = l_Lean_Meta_DiscrTree_reduceDT(v_e_1606_, v_root_1608_, v_a_1609_, v_a_1610_, v_a_1611_, v_a_1612_);
if (lean_obj_tag(v___x_1627_) == 0)
{
lean_object* v_a_1628_; lean_object* v___x_1630_; uint8_t v_isShared_1631_; uint8_t v_isSharedCheck_1790_; 
v_a_1628_ = lean_ctor_get(v___x_1627_, 0);
v_isSharedCheck_1790_ = !lean_is_exclusive(v___x_1627_);
if (v_isSharedCheck_1790_ == 0)
{
v___x_1630_ = v___x_1627_;
v_isShared_1631_ = v_isSharedCheck_1790_;
goto v_resetjp_1629_;
}
else
{
lean_inc(v_a_1628_);
lean_dec(v___x_1627_);
v___x_1630_ = lean_box(0);
v_isShared_1631_ = v_isSharedCheck_1790_;
goto v_resetjp_1629_;
}
v_resetjp_1629_:
{
lean_object* v___y_1633_; lean_object* v___y_1643_; lean_object* v___y_1644_; lean_object* v___y_1645_; lean_object* v___y_1646_; 
if (v_root_1608_ == 0)
{
lean_object* v___x_1778_; 
lean_inc(v_a_1628_);
v___x_1778_ = l_Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f(v_a_1628_);
if (lean_obj_tag(v___x_1778_) == 1)
{
lean_object* v_val_1779_; lean_object* v___x_1781_; uint8_t v_isShared_1782_; uint8_t v_isSharedCheck_1789_; 
lean_del_object(v___x_1630_);
lean_dec(v_a_1628_);
v_val_1779_ = lean_ctor_get(v___x_1778_, 0);
v_isSharedCheck_1789_ = !lean_is_exclusive(v___x_1778_);
if (v_isSharedCheck_1789_ == 0)
{
v___x_1781_ = v___x_1778_;
v_isShared_1782_ = v_isSharedCheck_1789_;
goto v_resetjp_1780_;
}
else
{
lean_inc(v_val_1779_);
lean_dec(v___x_1778_);
v___x_1781_ = lean_box(0);
v_isShared_1782_ = v_isSharedCheck_1789_;
goto v_resetjp_1780_;
}
v_resetjp_1780_:
{
lean_object* v___x_1784_; 
if (v_isShared_1782_ == 0)
{
lean_ctor_set_tag(v___x_1781_, 2);
v___x_1784_ = v___x_1781_;
goto v_reusejp_1783_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v_val_1779_);
v___x_1784_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1783_;
}
v_reusejp_1783_:
{
lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___x_1785_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__0));
v___x_1786_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1786_, 0, v___x_1784_);
lean_ctor_set(v___x_1786_, 1, v___x_1785_);
v___x_1787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1787_, 0, v___x_1786_);
return v___x_1787_;
}
}
}
else
{
lean_dec(v___x_1778_);
v___y_1643_ = v_a_1609_;
v___y_1644_ = v_a_1610_;
v___y_1645_ = v_a_1611_;
v___y_1646_ = v_a_1612_;
goto v___jp_1642_;
}
}
else
{
v___y_1643_ = v_a_1609_;
v___y_1644_ = v_a_1610_;
v___y_1645_ = v_a_1611_;
v___y_1646_ = v_a_1612_;
goto v___jp_1642_;
}
v___jp_1632_:
{
lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1640_; 
v___x_1634_ = l_Lean_Expr_getAppNumArgs(v_a_1628_);
lean_inc(v___x_1634_);
v___x_1635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1635_, 0, v___y_1633_);
lean_ctor_set(v___x_1635_, 1, v___x_1634_);
v___x_1636_ = lean_mk_empty_array_with_capacity(v___x_1634_);
lean_dec(v___x_1634_);
v___x_1637_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_a_1628_, v___x_1636_);
v___x_1638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1638_, 0, v___x_1635_);
lean_ctor_set(v___x_1638_, 1, v___x_1637_);
if (v_isShared_1631_ == 0)
{
lean_ctor_set(v___x_1630_, 0, v___x_1638_);
v___x_1640_ = v___x_1630_;
goto v_reusejp_1639_;
}
else
{
lean_object* v_reuseFailAlloc_1641_; 
v_reuseFailAlloc_1641_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1641_, 0, v___x_1638_);
v___x_1640_ = v_reuseFailAlloc_1641_;
goto v_reusejp_1639_;
}
v_reusejp_1639_:
{
return v___x_1640_;
}
}
v___jp_1642_:
{
lean_object* v___x_1647_; 
v___x_1647_ = l_Lean_Expr_getAppFn(v_a_1628_);
switch(lean_obj_tag(v___x_1647_))
{
case 1:
{
lean_object* v_fvarId_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; 
lean_del_object(v___x_1630_);
v_fvarId_1648_ = lean_ctor_get(v___x_1647_, 0);
lean_inc(v_fvarId_1648_);
lean_dec_ref_known(v___x_1647_, 1);
v___x_1649_ = l_Lean_Expr_getAppNumArgs(v_a_1628_);
lean_inc(v___x_1649_);
v___x_1650_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1650_, 0, v_fvarId_1648_);
lean_ctor_set(v___x_1650_, 1, v___x_1649_);
v___x_1651_ = lean_mk_empty_array_with_capacity(v___x_1649_);
lean_dec(v___x_1649_);
v___x_1652_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_a_1628_, v___x_1651_);
v___x_1653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1653_, 0, v___x_1650_);
lean_ctor_set(v___x_1653_, 1, v___x_1652_);
v___x_1654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1654_, 0, v___x_1653_);
return v___x_1654_;
}
case 2:
{
lean_del_object(v___x_1630_);
lean_dec(v_a_1628_);
if (v_isMatch_1607_ == 0)
{
lean_object* v_mvarId_1655_; lean_object* v___x_1656_; uint8_t v_isDefEqStuckEx_1657_; 
v_mvarId_1655_ = lean_ctor_get(v___x_1647_, 0);
lean_inc(v_mvarId_1655_);
lean_dec_ref_known(v___x_1647_, 1);
v___x_1656_ = l_Lean_Meta_Context_config(v___y_1643_);
v_isDefEqStuckEx_1657_ = lean_ctor_get_uint8(v___x_1656_, 4);
lean_dec_ref(v___x_1656_);
if (v_isDefEqStuckEx_1657_ == 0)
{
lean_object* v___x_1658_; 
v___x_1658_ = l_Lean_MVarId_isReadOnlyOrSyntheticOpaque(v_mvarId_1655_, v___y_1643_, v___y_1644_, v___y_1645_, v___y_1646_);
if (lean_obj_tag(v___x_1658_) == 0)
{
lean_object* v_a_1659_; lean_object* v___x_1661_; uint8_t v_isShared_1662_; uint8_t v_isSharedCheck_1672_; 
v_a_1659_ = lean_ctor_get(v___x_1658_, 0);
v_isSharedCheck_1672_ = !lean_is_exclusive(v___x_1658_);
if (v_isSharedCheck_1672_ == 0)
{
v___x_1661_ = v___x_1658_;
v_isShared_1662_ = v_isSharedCheck_1672_;
goto v_resetjp_1660_;
}
else
{
lean_inc(v_a_1659_);
lean_dec(v___x_1658_);
v___x_1661_ = lean_box(0);
v_isShared_1662_ = v_isSharedCheck_1672_;
goto v_resetjp_1660_;
}
v_resetjp_1660_:
{
uint8_t v___x_1663_; 
v___x_1663_ = lean_unbox(v_a_1659_);
lean_dec(v_a_1659_);
if (v___x_1663_ == 0)
{
lean_object* v___x_1664_; lean_object* v___x_1666_; 
v___x_1664_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__2));
if (v_isShared_1662_ == 0)
{
lean_ctor_set(v___x_1661_, 0, v___x_1664_);
v___x_1666_ = v___x_1661_;
goto v_reusejp_1665_;
}
else
{
lean_object* v_reuseFailAlloc_1667_; 
v_reuseFailAlloc_1667_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1667_, 0, v___x_1664_);
v___x_1666_ = v_reuseFailAlloc_1667_;
goto v_reusejp_1665_;
}
v_reusejp_1665_:
{
return v___x_1666_;
}
}
else
{
lean_object* v___x_1668_; lean_object* v___x_1670_; 
v___x_1668_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__1));
if (v_isShared_1662_ == 0)
{
lean_ctor_set(v___x_1661_, 0, v___x_1668_);
v___x_1670_ = v___x_1661_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v___x_1668_);
v___x_1670_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
return v___x_1670_;
}
}
}
}
else
{
lean_object* v_a_1673_; lean_object* v___x_1675_; uint8_t v_isShared_1676_; uint8_t v_isSharedCheck_1680_; 
v_a_1673_ = lean_ctor_get(v___x_1658_, 0);
v_isSharedCheck_1680_ = !lean_is_exclusive(v___x_1658_);
if (v_isSharedCheck_1680_ == 0)
{
v___x_1675_ = v___x_1658_;
v_isShared_1676_ = v_isSharedCheck_1680_;
goto v_resetjp_1674_;
}
else
{
lean_inc(v_a_1673_);
lean_dec(v___x_1658_);
v___x_1675_ = lean_box(0);
v_isShared_1676_ = v_isSharedCheck_1680_;
goto v_resetjp_1674_;
}
v_resetjp_1674_:
{
lean_object* v___x_1678_; 
if (v_isShared_1676_ == 0)
{
v___x_1678_ = v___x_1675_;
goto v_reusejp_1677_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v_a_1673_);
v___x_1678_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1677_;
}
v_reusejp_1677_:
{
return v___x_1678_;
}
}
}
}
else
{
lean_object* v___x_1681_; lean_object* v___x_1682_; 
lean_dec(v_mvarId_1655_);
v___x_1681_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__2));
v___x_1682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1682_, 0, v___x_1681_);
return v___x_1682_;
}
}
else
{
lean_object* v___x_1683_; lean_object* v___x_1684_; 
lean_dec_ref_known(v___x_1647_, 1);
v___x_1683_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__1));
v___x_1684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1684_, 0, v___x_1683_);
return v___x_1684_;
}
}
case 4:
{
lean_object* v_declName_1685_; lean_object* v___x_1686_; uint8_t v_isDefEqStuckEx_1687_; 
v_declName_1685_ = lean_ctor_get(v___x_1647_, 0);
lean_inc(v_declName_1685_);
lean_dec_ref_known(v___x_1647_, 2);
v___x_1686_ = l_Lean_Meta_Context_config(v___y_1643_);
v_isDefEqStuckEx_1687_ = lean_ctor_get_uint8(v___x_1686_, 4);
lean_dec_ref(v___x_1686_);
if (v_isDefEqStuckEx_1687_ == 0)
{
v___y_1633_ = v_declName_1685_;
goto v___jp_1632_;
}
else
{
uint8_t v___x_1688_; 
v___x_1688_ = l_Lean_Expr_hasExprMVar(v_a_1628_);
if (v___x_1688_ == 0)
{
v___y_1633_ = v_declName_1685_;
goto v___jp_1632_;
}
else
{
lean_object* v___x_1689_; 
lean_inc(v_declName_1685_);
v___x_1689_ = l_Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0(v_declName_1685_, v___y_1643_, v___y_1644_, v___y_1645_, v___y_1646_);
if (lean_obj_tag(v___x_1689_) == 0)
{
lean_object* v_a_1690_; uint8_t v___x_1691_; 
v_a_1690_ = lean_ctor_get(v___x_1689_, 0);
lean_inc(v_a_1690_);
lean_dec_ref_known(v___x_1689_, 1);
v___x_1691_ = lean_unbox(v_a_1690_);
lean_dec(v_a_1690_);
if (v___x_1691_ == 0)
{
lean_object* v___x_1692_; lean_object* v_env_1693_; lean_object* v___x_1694_; 
v___x_1692_ = lean_st_ref_get(v___y_1646_);
v_env_1693_ = lean_ctor_get(v___x_1692_, 0);
lean_inc_ref(v_env_1693_);
lean_dec(v___x_1692_);
v___x_1694_ = l_Lean_Meta_isMatcherAppCore_x3f(v_env_1693_, v_a_1628_);
if (lean_obj_tag(v___x_1694_) == 1)
{
lean_object* v_val_1695_; lean_object* v_numDiscrs_1696_; lean_object* v_nargs_1697_; lean_object* v_dummy_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; 
v_val_1695_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_val_1695_);
lean_dec_ref_known(v___x_1694_, 1);
v_numDiscrs_1696_ = lean_ctor_get(v_val_1695_, 1);
lean_inc(v_numDiscrs_1696_);
v_nargs_1697_ = l_Lean_Expr_getAppNumArgs(v_a_1628_);
v_dummy_1698_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta_spec__0_spec__0___lam__1___closed__0);
lean_inc(v_nargs_1697_);
v___x_1699_ = lean_mk_array(v_nargs_1697_, v_dummy_1698_);
v___x_1700_ = lean_unsigned_to_nat(1u);
v___x_1701_ = lean_nat_sub(v_nargs_1697_, v___x_1700_);
lean_dec(v_nargs_1697_);
lean_inc(v_a_1628_);
v___x_1702_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1628_, v___x_1699_, v___x_1701_);
v___x_1703_ = l_Lean_Meta_Match_MatcherInfo_getFirstDiscrPos(v_val_1695_);
lean_dec(v_val_1695_);
v___x_1704_ = lean_nat_add(v___x_1703_, v_numDiscrs_1696_);
lean_dec(v_numDiscrs_1696_);
v___x_1705_ = l_Array_toSubarray___redArg(v___x_1702_, v___x_1703_, v___x_1704_);
v___x_1706_ = lean_box(0);
v___x_1707_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1___redArg(v___x_1705_, v___x_1706_);
if (lean_obj_tag(v___x_1707_) == 0)
{
lean_dec_ref_known(v___x_1707_, 1);
v___y_1633_ = v_declName_1685_;
goto v___jp_1632_;
}
else
{
lean_object* v_a_1708_; lean_object* v___x_1710_; uint8_t v_isShared_1711_; uint8_t v_isSharedCheck_1715_; 
lean_dec(v_declName_1685_);
lean_del_object(v___x_1630_);
lean_dec(v_a_1628_);
v_a_1708_ = lean_ctor_get(v___x_1707_, 0);
v_isSharedCheck_1715_ = !lean_is_exclusive(v___x_1707_);
if (v_isSharedCheck_1715_ == 0)
{
v___x_1710_ = v___x_1707_;
v_isShared_1711_ = v_isSharedCheck_1715_;
goto v_resetjp_1709_;
}
else
{
lean_inc(v_a_1708_);
lean_dec(v___x_1707_);
v___x_1710_ = lean_box(0);
v_isShared_1711_ = v_isSharedCheck_1715_;
goto v_resetjp_1709_;
}
v_resetjp_1709_:
{
lean_object* v___x_1713_; 
if (v_isShared_1711_ == 0)
{
v___x_1713_ = v___x_1710_;
goto v_reusejp_1712_;
}
else
{
lean_object* v_reuseFailAlloc_1714_; 
v_reuseFailAlloc_1714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1714_, 0, v_a_1708_);
v___x_1713_ = v_reuseFailAlloc_1714_;
goto v_reusejp_1712_;
}
v_reusejp_1712_:
{
return v___x_1713_;
}
}
}
}
else
{
lean_object* v___x_1716_; lean_object* v_a_1717_; uint8_t v___x_1718_; 
lean_dec(v___x_1694_);
lean_inc(v_declName_1685_);
v___x_1716_ = l_Lean_isRec___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__2___redArg(v_declName_1685_, v___y_1646_);
v_a_1717_ = lean_ctor_get(v___x_1716_, 0);
lean_inc(v_a_1717_);
lean_dec_ref(v___x_1716_);
v___x_1718_ = lean_unbox(v_a_1717_);
lean_dec(v_a_1717_);
if (v___x_1718_ == 0)
{
v___y_1633_ = v_declName_1685_;
goto v___jp_1632_;
}
else
{
lean_object* v___x_1719_; 
v___x_1719_ = l_Lean_Meta_throwIsDefEqStuck___redArg();
if (lean_obj_tag(v___x_1719_) == 0)
{
lean_dec_ref_known(v___x_1719_, 1);
v___y_1633_ = v_declName_1685_;
goto v___jp_1632_;
}
else
{
lean_object* v_a_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1727_; 
lean_dec(v_declName_1685_);
lean_del_object(v___x_1630_);
lean_dec(v_a_1628_);
v_a_1720_ = lean_ctor_get(v___x_1719_, 0);
v_isSharedCheck_1727_ = !lean_is_exclusive(v___x_1719_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1722_ = v___x_1719_;
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_a_1720_);
lean_dec(v___x_1719_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1725_; 
if (v_isShared_1723_ == 0)
{
v___x_1725_ = v___x_1722_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v_a_1720_);
v___x_1725_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
return v___x_1725_;
}
}
}
}
}
}
else
{
lean_object* v___x_1728_; 
v___x_1728_ = l_Lean_Meta_throwIsDefEqStuck___redArg();
if (lean_obj_tag(v___x_1728_) == 0)
{
lean_dec_ref_known(v___x_1728_, 1);
v___y_1633_ = v_declName_1685_;
goto v___jp_1632_;
}
else
{
lean_object* v_a_1729_; lean_object* v___x_1731_; uint8_t v_isShared_1732_; uint8_t v_isSharedCheck_1736_; 
lean_dec(v_declName_1685_);
lean_del_object(v___x_1630_);
lean_dec(v_a_1628_);
v_a_1729_ = lean_ctor_get(v___x_1728_, 0);
v_isSharedCheck_1736_ = !lean_is_exclusive(v___x_1728_);
if (v_isSharedCheck_1736_ == 0)
{
v___x_1731_ = v___x_1728_;
v_isShared_1732_ = v_isSharedCheck_1736_;
goto v_resetjp_1730_;
}
else
{
lean_inc(v_a_1729_);
lean_dec(v___x_1728_);
v___x_1731_ = lean_box(0);
v_isShared_1732_ = v_isSharedCheck_1736_;
goto v_resetjp_1730_;
}
v_resetjp_1730_:
{
lean_object* v___x_1734_; 
if (v_isShared_1732_ == 0)
{
v___x_1734_ = v___x_1731_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1735_; 
v_reuseFailAlloc_1735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1735_, 0, v_a_1729_);
v___x_1734_ = v_reuseFailAlloc_1735_;
goto v_reusejp_1733_;
}
v_reusejp_1733_:
{
return v___x_1734_;
}
}
}
}
}
else
{
lean_object* v_a_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1744_; 
lean_dec(v_declName_1685_);
lean_del_object(v___x_1630_);
lean_dec(v_a_1628_);
v_a_1737_ = lean_ctor_get(v___x_1689_, 0);
v_isSharedCheck_1744_ = !lean_is_exclusive(v___x_1689_);
if (v_isSharedCheck_1744_ == 0)
{
v___x_1739_ = v___x_1689_;
v_isShared_1740_ = v_isSharedCheck_1744_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_a_1737_);
lean_dec(v___x_1689_);
v___x_1739_ = lean_box(0);
v_isShared_1740_ = v_isSharedCheck_1744_;
goto v_resetjp_1738_;
}
v_resetjp_1738_:
{
lean_object* v___x_1742_; 
if (v_isShared_1740_ == 0)
{
v___x_1742_ = v___x_1739_;
goto v_reusejp_1741_;
}
else
{
lean_object* v_reuseFailAlloc_1743_; 
v_reuseFailAlloc_1743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1743_, 0, v_a_1737_);
v___x_1742_ = v_reuseFailAlloc_1743_;
goto v_reusejp_1741_;
}
v_reusejp_1741_:
{
return v___x_1742_;
}
}
}
}
}
}
case 7:
{
lean_object* v_binderType_1745_; lean_object* v_body_1746_; uint8_t v___x_1747_; 
lean_del_object(v___x_1630_);
lean_dec(v_a_1628_);
v_binderType_1745_ = lean_ctor_get(v___x_1647_, 1);
lean_inc_ref(v_binderType_1745_);
v_body_1746_ = lean_ctor_get(v___x_1647_, 2);
lean_inc_ref(v_body_1746_);
lean_dec_ref_known(v___x_1647_, 3);
v___x_1747_ = l_Lean_Expr_hasLooseBVars(v_body_1746_);
if (v___x_1747_ == 0)
{
v___y_1615_ = v_binderType_1745_;
v_b_1616_ = v_body_1746_;
goto v___jp_1614_;
}
else
{
lean_object* v___x_1748_; 
v___x_1748_ = l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta(v_body_1746_, v___y_1645_, v___y_1646_);
if (lean_obj_tag(v___x_1748_) == 0)
{
lean_object* v_a_1749_; 
v_a_1749_ = lean_ctor_get(v___x_1748_, 0);
lean_inc(v_a_1749_);
lean_dec_ref_known(v___x_1748_, 1);
v___y_1615_ = v_binderType_1745_;
v_b_1616_ = v_a_1749_;
goto v___jp_1614_;
}
else
{
lean_object* v_a_1750_; lean_object* v___x_1752_; uint8_t v_isShared_1753_; uint8_t v_isSharedCheck_1757_; 
lean_dec_ref(v_binderType_1745_);
v_a_1750_ = lean_ctor_get(v___x_1748_, 0);
v_isSharedCheck_1757_ = !lean_is_exclusive(v___x_1748_);
if (v_isSharedCheck_1757_ == 0)
{
v___x_1752_ = v___x_1748_;
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
else
{
lean_inc(v_a_1750_);
lean_dec(v___x_1748_);
v___x_1752_ = lean_box(0);
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
v_resetjp_1751_:
{
lean_object* v___x_1755_; 
if (v_isShared_1753_ == 0)
{
v___x_1755_ = v___x_1752_;
goto v_reusejp_1754_;
}
else
{
lean_object* v_reuseFailAlloc_1756_; 
v_reuseFailAlloc_1756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1756_, 0, v_a_1750_);
v___x_1755_ = v_reuseFailAlloc_1756_;
goto v_reusejp_1754_;
}
v_reusejp_1754_:
{
return v___x_1755_;
}
}
}
}
}
case 9:
{
lean_object* v_a_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; 
lean_del_object(v___x_1630_);
lean_dec(v_a_1628_);
v_a_1758_ = lean_ctor_get(v___x_1647_, 0);
lean_inc_ref(v_a_1758_);
lean_dec_ref_known(v___x_1647_, 1);
v___x_1759_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1759_, 0, v_a_1758_);
v___x_1760_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__0));
v___x_1761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1761_, 0, v___x_1759_);
lean_ctor_set(v___x_1761_, 1, v___x_1760_);
v___x_1762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1762_, 0, v___x_1761_);
return v___x_1762_;
}
case 11:
{
lean_object* v_typeName_1763_; lean_object* v_idx_1764_; lean_object* v_struct_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; 
lean_del_object(v___x_1630_);
v_typeName_1763_ = lean_ctor_get(v___x_1647_, 0);
lean_inc(v_typeName_1763_);
v_idx_1764_ = lean_ctor_get(v___x_1647_, 1);
lean_inc(v_idx_1764_);
v_struct_1765_ = lean_ctor_get(v___x_1647_, 2);
lean_inc_ref(v_struct_1765_);
lean_dec_ref_known(v___x_1647_, 3);
v___x_1766_ = l_Lean_Expr_getAppNumArgs(v_a_1628_);
lean_inc(v___x_1766_);
v___x_1767_ = lean_alloc_ctor(6, 3, 0);
lean_ctor_set(v___x_1767_, 0, v_typeName_1763_);
lean_ctor_set(v___x_1767_, 1, v_idx_1764_);
lean_ctor_set(v___x_1767_, 2, v___x_1766_);
v___x_1768_ = lean_unsigned_to_nat(1u);
v___x_1769_ = lean_mk_empty_array_with_capacity(v___x_1768_);
v___x_1770_ = lean_array_push(v___x_1769_, v_struct_1765_);
v___x_1771_ = lean_mk_empty_array_with_capacity(v___x_1766_);
lean_dec(v___x_1766_);
v___x_1772_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_a_1628_, v___x_1771_);
v___x_1773_ = l_Array_append___redArg(v___x_1770_, v___x_1772_);
lean_dec_ref(v___x_1772_);
v___x_1774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1774_, 0, v___x_1767_);
lean_ctor_set(v___x_1774_, 1, v___x_1773_);
v___x_1775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1775_, 0, v___x_1774_);
return v___x_1775_;
}
default: 
{
lean_object* v___x_1776_; lean_object* v___x_1777_; 
lean_dec_ref(v___x_1647_);
lean_del_object(v___x_1630_);
lean_dec(v_a_1628_);
v___x_1776_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__1));
v___x_1777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1777_, 0, v___x_1776_);
return v___x_1777_;
}
}
}
}
}
else
{
lean_object* v_a_1791_; lean_object* v___x_1793_; uint8_t v_isShared_1794_; uint8_t v_isSharedCheck_1798_; 
v_a_1791_ = lean_ctor_get(v___x_1627_, 0);
v_isSharedCheck_1798_ = !lean_is_exclusive(v___x_1627_);
if (v_isSharedCheck_1798_ == 0)
{
v___x_1793_ = v___x_1627_;
v_isShared_1794_ = v_isSharedCheck_1798_;
goto v_resetjp_1792_;
}
else
{
lean_inc(v_a_1791_);
lean_dec(v___x_1627_);
v___x_1793_ = lean_box(0);
v_isShared_1794_ = v_isSharedCheck_1798_;
goto v_resetjp_1792_;
}
v_resetjp_1792_:
{
lean_object* v___x_1796_; 
if (v_isShared_1794_ == 0)
{
v___x_1796_ = v___x_1793_;
goto v_reusejp_1795_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v_a_1791_);
v___x_1796_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1795_;
}
v_reusejp_1795_:
{
return v___x_1796_;
}
}
}
v___jp_1614_:
{
uint8_t v___x_1617_; 
v___x_1617_ = l_Lean_Expr_hasLooseBVars(v_b_1616_);
if (v___x_1617_ == 0)
{
lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; 
v___x_1618_ = lean_box(5);
v___x_1619_ = lean_unsigned_to_nat(2u);
v___x_1620_ = lean_mk_empty_array_with_capacity(v___x_1619_);
v___x_1621_ = lean_array_push(v___x_1620_, v___y_1615_);
v___x_1622_ = lean_array_push(v___x_1621_, v_b_1616_);
v___x_1623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1623_, 0, v___x_1618_);
lean_ctor_set(v___x_1623_, 1, v___x_1622_);
v___x_1624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1624_, 0, v___x_1623_);
return v___x_1624_;
}
else
{
lean_object* v___x_1625_; lean_object* v___x_1626_; 
lean_dec_ref(v_b_1616_);
lean_dec_ref(v___y_1615_);
v___x_1625_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__1));
v___x_1626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1626_, 0, v___x_1625_);
return v___x_1626_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___boxed(lean_object* v_e_1799_, lean_object* v_isMatch_1800_, lean_object* v_root_1801_, lean_object* v_a_1802_, lean_object* v_a_1803_, lean_object* v_a_1804_, lean_object* v_a_1805_, lean_object* v_a_1806_){
_start:
{
uint8_t v_isMatch_boxed_1807_; uint8_t v_root_boxed_1808_; lean_object* v_res_1809_; 
v_isMatch_boxed_1807_ = lean_unbox(v_isMatch_1800_);
v_root_boxed_1808_ = lean_unbox(v_root_1801_);
v_res_1809_ = l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs(v_e_1799_, v_isMatch_boxed_1807_, v_root_boxed_1808_, v_a_1802_, v_a_1803_, v_a_1804_, v_a_1805_);
lean_dec(v_a_1805_);
lean_dec_ref(v_a_1804_);
lean_dec(v_a_1803_);
lean_dec_ref(v_a_1802_);
return v_res_1809_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0(lean_object* v_declName_1810_, lean_object* v___y_1811_, lean_object* v___y_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_){
_start:
{
lean_object* v___x_1816_; 
v___x_1816_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0___redArg(v_declName_1810_, v___y_1814_);
return v___x_1816_;
}
}
LEAN_EXPORT lean_object* l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0___boxed(lean_object* v_declName_1817_, lean_object* v___y_1818_, lean_object* v___y_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_){
_start:
{
lean_object* v_res_1823_; 
v_res_1823_ = l_Lean_getReducibilityStatus___at___00Lean_isReducible___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__0_spec__0(v_declName_1817_, v___y_1818_, v___y_1819_, v___y_1820_, v___y_1821_);
lean_dec(v___y_1821_);
lean_dec_ref(v___y_1820_);
lean_dec(v___y_1819_);
lean_dec_ref(v___y_1818_);
return v_res_1823_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1(lean_object* v_inst_1824_, lean_object* v_R_1825_, lean_object* v_a_1826_, lean_object* v_b_1827_, lean_object* v_c_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_, lean_object* v___y_1831_, lean_object* v___y_1832_){
_start:
{
lean_object* v___x_1834_; 
v___x_1834_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1___redArg(v_a_1826_, v_b_1827_);
return v___x_1834_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1___boxed(lean_object* v_inst_1835_, lean_object* v_R_1836_, lean_object* v_a_1837_, lean_object* v_b_1838_, lean_object* v_c_1839_, lean_object* v___y_1840_, lean_object* v___y_1841_, lean_object* v___y_1842_, lean_object* v___y_1843_, lean_object* v___y_1844_){
_start:
{
lean_object* v_res_1845_; 
v_res_1845_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs_spec__1(v_inst_1835_, v_R_1836_, v_a_1837_, v_b_1838_, v_c_1839_, v___y_1840_, v___y_1841_, v___y_1842_, v___y_1843_);
lean_dec(v___y_1843_);
lean_dec_ref(v___y_1842_);
lean_dec(v___y_1841_);
lean_dec_ref(v___y_1840_);
return v_res_1845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getMatchKeyArgs(lean_object* v_e_1846_, uint8_t v_root_1847_, lean_object* v_a_1848_, lean_object* v_a_1849_, lean_object* v_a_1850_, lean_object* v_a_1851_){
_start:
{
uint8_t v___x_1853_; lean_object* v___x_1854_; 
v___x_1853_ = 1;
v___x_1854_ = l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs(v_e_1846_, v___x_1853_, v_root_1847_, v_a_1848_, v_a_1849_, v_a_1850_, v_a_1851_);
return v___x_1854_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchClone_getMatchKeyArgs___boxed(lean_object* v_e_1855_, lean_object* v_root_1856_, lean_object* v_a_1857_, lean_object* v_a_1858_, lean_object* v_a_1859_, lean_object* v_a_1860_, lean_object* v_a_1861_){
_start:
{
uint8_t v_root_boxed_1862_; lean_object* v_res_1863_; 
v_root_boxed_1862_ = lean_unbox(v_root_1856_);
v_res_1863_ = l_Lean_Meta_LazyDiscrTree_MatchClone_getMatchKeyArgs(v_e_1855_, v_root_boxed_1862_, v_a_1857_, v_a_1858_, v_a_1859_, v_a_1860_);
lean_dec(v_a_1860_);
lean_dec_ref(v_a_1859_);
lean_dec(v_a_1858_);
lean_dec_ref(v_a_1857_);
return v_res_1863_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__1(void){
_start:
{
lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; 
v___x_1866_ = lean_box(0);
v___x_1867_ = lean_unsigned_to_nat(16u);
v___x_1868_ = lean_mk_array(v___x_1867_, v___x_1866_);
return v___x_1868_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2(void){
_start:
{
lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; 
v___x_1869_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__1);
v___x_1870_ = lean_unsigned_to_nat(0u);
v___x_1871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1871_, 0, v___x_1870_);
lean_ctor_set(v___x_1871_, 1, v___x_1869_);
return v___x_1871_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__4(void){
_start:
{
lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; 
v___x_1874_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__3));
v___x_1875_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2);
v___x_1876_ = lean_unsigned_to_nat(0u);
v___x_1877_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__0));
v___x_1878_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1878_, 0, v___x_1877_);
lean_ctor_set(v___x_1878_, 1, v___x_1876_);
lean_ctor_set(v___x_1878_, 2, v___x_1875_);
lean_ctor_set(v___x_1878_, 3, v___x_1874_);
return v___x_1878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg(){
_start:
{
lean_object* v___x_1880_; 
v___x_1880_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__4, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__4_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__4);
return v___x_1880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___boxed(lean_object* v___dummy_1881_){
_start:
{
lean_object* v_res_1882_; 
v_res_1882_ = l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg();
return v_res_1882_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0(void){
_start:
{
lean_object* v___x_1883_; 
v___x_1883_ = l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg();
return v___x_1883_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default(lean_object* v_00_u03b1_1884_){
_start:
{
lean_object* v___x_1885_; 
v___x_1885_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0);
return v___x_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie___redArg(){
_start:
{
lean_object* v___x_1887_; 
v___x_1887_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0);
return v___x_1887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie___redArg___boxed(lean_object* v___dummy_1888_){
_start:
{
lean_object* v_res_1889_; 
v_res_1889_ = l_Lean_Meta_LazyDiscrTree_instInhabitedTrie___redArg();
return v_res_1889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedTrie(lean_object* v_a_1890_){
_start:
{
lean_object* v___x_1891_; 
v___x_1891_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0);
return v___x_1891_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__1(void){
_start:
{
lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; 
v___x_1894_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2);
v___x_1895_ = lean_unsigned_to_nat(0u);
v___x_1896_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___x_1897_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1897_, 0, v___x_1896_);
lean_ctor_set(v___x_1897_, 1, v___x_1895_);
lean_ctor_set(v___x_1897_, 2, v___x_1894_);
lean_ctor_set(v___x_1897_, 3, v___x_1896_);
return v___x_1897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg(){
_start:
{
lean_object* v___x_1899_; 
v___x_1899_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__1);
return v___x_1899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___boxed(lean_object* v___dummy_1900_){
_start:
{
lean_object* v_res_1901_; 
v_res_1901_ = l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg();
return v_res_1901_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___closed__0(void){
_start:
{
lean_object* v___x_1902_; 
v___x_1902_ = l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg();
return v___x_1902_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie(lean_object* v_00_u03b1_1903_){
_start:
{
lean_object* v___x_1904_; 
v___x_1904_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___closed__0, &l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___closed__0);
return v___x_1904_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Trie_pushPending___redArg(lean_object* v_x_1905_, lean_object* v_x_1906_){
_start:
{
lean_object* v_values_1907_; lean_object* v_star_1908_; lean_object* v_children_1909_; lean_object* v_pending_1910_; lean_object* v___x_1912_; uint8_t v_isShared_1913_; uint8_t v_isSharedCheck_1918_; 
v_values_1907_ = lean_ctor_get(v_x_1905_, 0);
v_star_1908_ = lean_ctor_get(v_x_1905_, 1);
v_children_1909_ = lean_ctor_get(v_x_1905_, 2);
v_pending_1910_ = lean_ctor_get(v_x_1905_, 3);
v_isSharedCheck_1918_ = !lean_is_exclusive(v_x_1905_);
if (v_isSharedCheck_1918_ == 0)
{
v___x_1912_ = v_x_1905_;
v_isShared_1913_ = v_isSharedCheck_1918_;
goto v_resetjp_1911_;
}
else
{
lean_inc(v_pending_1910_);
lean_inc(v_children_1909_);
lean_inc(v_star_1908_);
lean_inc(v_values_1907_);
lean_dec(v_x_1905_);
v___x_1912_ = lean_box(0);
v_isShared_1913_ = v_isSharedCheck_1918_;
goto v_resetjp_1911_;
}
v_resetjp_1911_:
{
lean_object* v___x_1914_; lean_object* v___x_1916_; 
v___x_1914_ = lean_array_push(v_pending_1910_, v_x_1906_);
if (v_isShared_1913_ == 0)
{
lean_ctor_set(v___x_1912_, 3, v___x_1914_);
v___x_1916_ = v___x_1912_;
goto v_reusejp_1915_;
}
else
{
lean_object* v_reuseFailAlloc_1917_; 
v_reuseFailAlloc_1917_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1917_, 0, v_values_1907_);
lean_ctor_set(v_reuseFailAlloc_1917_, 1, v_star_1908_);
lean_ctor_set(v_reuseFailAlloc_1917_, 2, v_children_1909_);
lean_ctor_set(v_reuseFailAlloc_1917_, 3, v___x_1914_);
v___x_1916_ = v_reuseFailAlloc_1917_;
goto v_reusejp_1915_;
}
v_reusejp_1915_:
{
return v___x_1916_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Trie_pushPending(lean_object* v_00_u03b1_1919_, lean_object* v_x_1920_, lean_object* v_x_1921_){
_start:
{
lean_object* v___x_1922_; 
v___x_1922_ = l_Lean_Meta_LazyDiscrTree_Trie_pushPending___redArg(v_x_1920_, v_x_1921_);
return v___x_1922_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__0(void){
_start:
{
lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; 
v___x_1923_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0);
v___x_1924_ = lean_unsigned_to_nat(1u);
v___x_1925_ = lean_mk_empty_array_with_capacity(v___x_1924_);
v___x_1926_ = lean_array_push(v___x_1925_, v___x_1923_);
return v___x_1926_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__1(void){
_start:
{
lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; 
v___x_1927_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2);
v___x_1928_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__0);
v___x_1929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1929_, 0, v___x_1928_);
lean_ctor_set(v___x_1929_, 1, v___x_1927_);
return v___x_1929_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabited___redArg(){
_start:
{
lean_object* v___x_1931_; 
v___x_1931_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__1);
return v___x_1931_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___boxed(lean_object* v___dummy_1932_){
_start:
{
lean_object* v_res_1933_; 
v_res_1933_ = l_Lean_Meta_LazyDiscrTree_instInhabited___redArg();
return v_res_1933_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_1934_; 
v___x_1934_ = l_Lean_Meta_LazyDiscrTree_instInhabited___redArg();
return v___x_1934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabited(lean_object* v_00_u03b1_1935_){
_start:
{
lean_object* v___x_1936_; 
v___x_1936_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabited___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabited___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabited___closed__0);
return v___x_1936_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0_spec__0(lean_object* v_msgData_1937_, lean_object* v___y_1938_, lean_object* v___y_1939_, lean_object* v___y_1940_, lean_object* v___y_1941_){
_start:
{
lean_object* v___x_1943_; lean_object* v_env_1944_; lean_object* v___x_1945_; lean_object* v_toCold_1946_; lean_object* v_mctx_1947_; lean_object* v_lctx_1948_; lean_object* v_options_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; 
v___x_1943_ = lean_st_ref_get(v___y_1941_);
v_env_1944_ = lean_ctor_get(v___x_1943_, 0);
lean_inc_ref(v_env_1944_);
lean_dec(v___x_1943_);
v___x_1945_ = lean_st_ref_get(v___y_1939_);
v_toCold_1946_ = lean_ctor_get(v___y_1940_, 0);
v_mctx_1947_ = lean_ctor_get(v___x_1945_, 0);
lean_inc_ref(v_mctx_1947_);
lean_dec(v___x_1945_);
v_lctx_1948_ = lean_ctor_get(v___y_1938_, 2);
v_options_1949_ = lean_ctor_get(v_toCold_1946_, 2);
lean_inc_ref(v_options_1949_);
lean_inc_ref(v_lctx_1948_);
v___x_1950_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1950_, 0, v_env_1944_);
lean_ctor_set(v___x_1950_, 1, v_mctx_1947_);
lean_ctor_set(v___x_1950_, 2, v_lctx_1948_);
lean_ctor_set(v___x_1950_, 3, v_options_1949_);
v___x_1951_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1951_, 0, v___x_1950_);
lean_ctor_set(v___x_1951_, 1, v_msgData_1937_);
v___x_1952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1952_, 0, v___x_1951_);
return v___x_1952_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0_spec__0___boxed(lean_object* v_msgData_1953_, lean_object* v___y_1954_, lean_object* v___y_1955_, lean_object* v___y_1956_, lean_object* v___y_1957_, lean_object* v___y_1958_){
_start:
{
lean_object* v_res_1959_; 
v_res_1959_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0_spec__0(v_msgData_1953_, v___y_1954_, v___y_1955_, v___y_1956_, v___y_1957_);
lean_dec(v___y_1957_);
lean_dec_ref(v___y_1956_);
lean_dec(v___y_1955_);
lean_dec_ref(v___y_1954_);
return v_res_1959_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0___redArg(lean_object* v_msg_1960_, lean_object* v___y_1961_, lean_object* v___y_1962_, lean_object* v___y_1963_, lean_object* v___y_1964_){
_start:
{
lean_object* v_ref_1966_; lean_object* v___x_1967_; lean_object* v_a_1968_; lean_object* v___x_1970_; uint8_t v_isShared_1971_; uint8_t v_isSharedCheck_1976_; 
v_ref_1966_ = lean_ctor_get(v___y_1963_, 2);
v___x_1967_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0_spec__0(v_msg_1960_, v___y_1961_, v___y_1962_, v___y_1963_, v___y_1964_);
v_a_1968_ = lean_ctor_get(v___x_1967_, 0);
v_isSharedCheck_1976_ = !lean_is_exclusive(v___x_1967_);
if (v_isSharedCheck_1976_ == 0)
{
v___x_1970_ = v___x_1967_;
v_isShared_1971_ = v_isSharedCheck_1976_;
goto v_resetjp_1969_;
}
else
{
lean_inc(v_a_1968_);
lean_dec(v___x_1967_);
v___x_1970_ = lean_box(0);
v_isShared_1971_ = v_isSharedCheck_1976_;
goto v_resetjp_1969_;
}
v_resetjp_1969_:
{
lean_object* v___x_1972_; lean_object* v___x_1974_; 
lean_inc(v_ref_1966_);
v___x_1972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1972_, 0, v_ref_1966_);
lean_ctor_set(v___x_1972_, 1, v_a_1968_);
if (v_isShared_1971_ == 0)
{
lean_ctor_set_tag(v___x_1970_, 1);
lean_ctor_set(v___x_1970_, 0, v___x_1972_);
v___x_1974_ = v___x_1970_;
goto v_reusejp_1973_;
}
else
{
lean_object* v_reuseFailAlloc_1975_; 
v_reuseFailAlloc_1975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1975_, 0, v___x_1972_);
v___x_1974_ = v_reuseFailAlloc_1975_;
goto v_reusejp_1973_;
}
v_reusejp_1973_:
{
return v___x_1974_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0___redArg___boxed(lean_object* v_msg_1977_, lean_object* v___y_1978_, lean_object* v___y_1979_, lean_object* v___y_1980_, lean_object* v___y_1981_, lean_object* v___y_1982_){
_start:
{
lean_object* v_res_1983_; 
v_res_1983_ = l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0___redArg(v_msg_1977_, v___y_1978_, v___y_1979_, v___y_1980_, v___y_1981_);
lean_dec(v___y_1981_);
lean_dec_ref(v___y_1980_);
lean_dec(v___y_1979_);
lean_dec_ref(v___y_1978_);
return v_res_1983_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_pushArgs___closed__1(void){
_start:
{
lean_object* v___x_1985_; lean_object* v___x_1986_; 
v___x_1985_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_pushArgs___closed__0));
v___x_1986_ = l_Lean_stringToMessageData(v___x_1985_);
return v___x_1986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_pushArgs(uint8_t v_root_1987_, lean_object* v_todo_1988_, lean_object* v_e_1989_, lean_object* v_a_1990_, lean_object* v_a_1991_, lean_object* v_a_1992_, lean_object* v_a_1993_){
_start:
{
lean_object* v_v_1996_; uint8_t v___x_2000_; 
v___x_2000_ = l_Lean_Meta_DiscrTree_hasNoindexAnnotation(v_e_1989_);
if (v___x_2000_ == 0)
{
lean_object* v___x_2001_; 
v___x_2001_ = l_Lean_Meta_DiscrTree_reduceDT(v_e_1989_, v_root_1987_, v_a_1990_, v_a_1991_, v_a_1992_, v_a_1993_);
if (lean_obj_tag(v___x_2001_) == 0)
{
lean_object* v_a_2002_; lean_object* v___x_2004_; uint8_t v_isShared_2005_; uint8_t v_isSharedCheck_2144_; 
v_a_2002_ = lean_ctor_get(v___x_2001_, 0);
v_isSharedCheck_2144_ = !lean_is_exclusive(v___x_2001_);
if (v_isSharedCheck_2144_ == 0)
{
v___x_2004_ = v___x_2001_;
v_isShared_2005_ = v_isSharedCheck_2144_;
goto v_resetjp_2003_;
}
else
{
lean_inc(v_a_2002_);
lean_dec(v___x_2001_);
v___x_2004_ = lean_box(0);
v_isShared_2005_ = v_isSharedCheck_2144_;
goto v_resetjp_2003_;
}
v_resetjp_2003_:
{
lean_object* v___x_2006_; lean_object* v_k_2008_; lean_object* v_nargs_2009_; lean_object* v_todo_2010_; lean_object* v___y_2011_; lean_object* v___y_2012_; lean_object* v___y_2013_; lean_object* v___y_2014_; 
v___x_2006_ = l_Lean_Expr_getAppFn(v_a_2002_);
switch(lean_obj_tag(v___x_2006_))
{
case 9:
{
lean_object* v_a_2053_; 
lean_del_object(v___x_2004_);
lean_dec(v_a_2002_);
v_a_2053_ = lean_ctor_get(v___x_2006_, 0);
lean_inc_ref(v_a_2053_);
lean_dec_ref_known(v___x_2006_, 1);
v_v_1996_ = v_a_2053_;
goto v___jp_1995_;
}
case 4:
{
lean_object* v_declName_2054_; lean_object* v___y_2056_; lean_object* v___y_2057_; lean_object* v___y_2058_; lean_object* v___y_2059_; 
lean_del_object(v___x_2004_);
v_declName_2054_ = lean_ctor_get(v___x_2006_, 0);
lean_inc(v_declName_2054_);
if (v_root_1987_ == 0)
{
lean_object* v___x_2062_; 
lean_inc(v_a_2002_);
v___x_2062_ = l_Lean_Meta_LazyDiscrTree_MatchClone_toNatLit_x3f(v_a_2002_);
if (lean_obj_tag(v___x_2062_) == 1)
{
lean_object* v_val_2063_; 
lean_dec(v_declName_2054_);
lean_dec_ref_known(v___x_2006_, 2);
lean_dec(v_a_2002_);
v_val_2063_ = lean_ctor_get(v___x_2062_, 0);
lean_inc(v_val_2063_);
lean_dec_ref_known(v___x_2062_, 1);
v_v_1996_ = v_val_2063_;
goto v___jp_1995_;
}
else
{
lean_object* v___x_2064_; 
lean_dec(v___x_2062_);
v___x_2064_ = l_Lean_Meta_LazyDiscrTree_MatchClone_isNatOffset(v_declName_2054_, v_a_2002_, v_a_1990_, v_a_1991_, v_a_1992_, v_a_1993_);
if (lean_obj_tag(v___x_2064_) == 0)
{
lean_object* v_a_2065_; lean_object* v___x_2067_; uint8_t v_isShared_2068_; uint8_t v_isSharedCheck_2075_; 
v_a_2065_ = lean_ctor_get(v___x_2064_, 0);
v_isSharedCheck_2075_ = !lean_is_exclusive(v___x_2064_);
if (v_isSharedCheck_2075_ == 0)
{
v___x_2067_ = v___x_2064_;
v_isShared_2068_ = v_isSharedCheck_2075_;
goto v_resetjp_2066_;
}
else
{
lean_inc(v_a_2065_);
lean_dec(v___x_2064_);
v___x_2067_ = lean_box(0);
v_isShared_2068_ = v_isSharedCheck_2075_;
goto v_resetjp_2066_;
}
v_resetjp_2066_:
{
uint8_t v___x_2069_; 
v___x_2069_ = lean_unbox(v_a_2065_);
lean_dec(v_a_2065_);
if (v___x_2069_ == 0)
{
lean_del_object(v___x_2067_);
v___y_2056_ = v_a_1990_;
v___y_2057_ = v_a_1991_;
v___y_2058_ = v_a_1992_;
v___y_2059_ = v_a_1993_;
goto v___jp_2055_;
}
else
{
lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2073_; 
lean_dec(v_declName_2054_);
lean_dec_ref_known(v___x_2006_, 2);
lean_dec(v_a_2002_);
v___x_2070_ = lean_box(3);
v___x_2071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2071_, 0, v___x_2070_);
lean_ctor_set(v___x_2071_, 1, v_todo_1988_);
if (v_isShared_2068_ == 0)
{
lean_ctor_set(v___x_2067_, 0, v___x_2071_);
v___x_2073_ = v___x_2067_;
goto v_reusejp_2072_;
}
else
{
lean_object* v_reuseFailAlloc_2074_; 
v_reuseFailAlloc_2074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2074_, 0, v___x_2071_);
v___x_2073_ = v_reuseFailAlloc_2074_;
goto v_reusejp_2072_;
}
v_reusejp_2072_:
{
return v___x_2073_;
}
}
}
}
else
{
lean_object* v_a_2076_; lean_object* v___x_2078_; uint8_t v_isShared_2079_; uint8_t v_isSharedCheck_2083_; 
lean_dec(v_declName_2054_);
lean_dec_ref_known(v___x_2006_, 2);
lean_dec(v_a_2002_);
lean_dec_ref(v_todo_1988_);
v_a_2076_ = lean_ctor_get(v___x_2064_, 0);
v_isSharedCheck_2083_ = !lean_is_exclusive(v___x_2064_);
if (v_isSharedCheck_2083_ == 0)
{
v___x_2078_ = v___x_2064_;
v_isShared_2079_ = v_isSharedCheck_2083_;
goto v_resetjp_2077_;
}
else
{
lean_inc(v_a_2076_);
lean_dec(v___x_2064_);
v___x_2078_ = lean_box(0);
v_isShared_2079_ = v_isSharedCheck_2083_;
goto v_resetjp_2077_;
}
v_resetjp_2077_:
{
lean_object* v___x_2081_; 
if (v_isShared_2079_ == 0)
{
v___x_2081_ = v___x_2078_;
goto v_reusejp_2080_;
}
else
{
lean_object* v_reuseFailAlloc_2082_; 
v_reuseFailAlloc_2082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2082_, 0, v_a_2076_);
v___x_2081_ = v_reuseFailAlloc_2082_;
goto v_reusejp_2080_;
}
v_reusejp_2080_:
{
return v___x_2081_;
}
}
}
}
}
else
{
v___y_2056_ = v_a_1990_;
v___y_2057_ = v_a_1991_;
v___y_2058_ = v_a_1992_;
v___y_2059_ = v_a_1993_;
goto v___jp_2055_;
}
v___jp_2055_:
{
lean_object* v___x_2060_; lean_object* v___x_2061_; 
v___x_2060_ = l_Lean_Expr_getAppNumArgs(v_a_2002_);
lean_inc(v___x_2060_);
v___x_2061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2061_, 0, v_declName_2054_);
lean_ctor_set(v___x_2061_, 1, v___x_2060_);
v_k_2008_ = v___x_2061_;
v_nargs_2009_ = v___x_2060_;
v_todo_2010_ = v_todo_1988_;
v___y_2011_ = v___y_2056_;
v___y_2012_ = v___y_2057_;
v___y_2013_ = v___y_2058_;
v___y_2014_ = v___y_2059_;
goto v___jp_2007_;
}
}
case 11:
{
lean_object* v_typeName_2084_; lean_object* v_idx_2085_; lean_object* v_struct_2086_; lean_object* v___x_2087_; lean_object* v___y_2089_; lean_object* v_env_2093_; uint8_t v___x_2094_; 
lean_del_object(v___x_2004_);
v_typeName_2084_ = lean_ctor_get(v___x_2006_, 0);
lean_inc(v_typeName_2084_);
v_idx_2085_ = lean_ctor_get(v___x_2006_, 1);
lean_inc(v_idx_2085_);
v_struct_2086_ = lean_ctor_get(v___x_2006_, 2);
lean_inc_ref(v_struct_2086_);
v___x_2087_ = lean_st_ref_get(v_a_1993_);
v_env_2093_ = lean_ctor_get(v___x_2087_, 0);
lean_inc_ref(v_env_2093_);
lean_dec(v___x_2087_);
v___x_2094_ = l_Lean_isClass(v_env_2093_, v_typeName_2084_);
if (v___x_2094_ == 0)
{
v___y_2089_ = v_struct_2086_;
goto v___jp_2088_;
}
else
{
lean_object* v___x_2095_; 
v___x_2095_ = l_Lean_Meta_DiscrTree_mkNoindexAnnotation(v_struct_2086_);
v___y_2089_ = v___x_2095_;
goto v___jp_2088_;
}
v___jp_2088_:
{
lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; 
v___x_2090_ = l_Lean_Expr_getAppNumArgs(v_a_2002_);
lean_inc(v___x_2090_);
v___x_2091_ = lean_alloc_ctor(6, 3, 0);
lean_ctor_set(v___x_2091_, 0, v_typeName_2084_);
lean_ctor_set(v___x_2091_, 1, v_idx_2085_);
lean_ctor_set(v___x_2091_, 2, v___x_2090_);
v___x_2092_ = lean_array_push(v_todo_1988_, v___y_2089_);
v_k_2008_ = v___x_2091_;
v_nargs_2009_ = v___x_2090_;
v_todo_2010_ = v___x_2092_;
v___y_2011_ = v_a_1990_;
v___y_2012_ = v_a_1991_;
v___y_2013_ = v_a_1992_;
v___y_2014_ = v_a_1993_;
goto v___jp_2007_;
}
}
case 1:
{
lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2099_; 
lean_dec_ref_known(v___x_2006_, 1);
lean_dec(v_a_2002_);
v___x_2096_ = lean_box(3);
v___x_2097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2097_, 0, v___x_2096_);
lean_ctor_set(v___x_2097_, 1, v_todo_1988_);
if (v_isShared_2005_ == 0)
{
lean_ctor_set(v___x_2004_, 0, v___x_2097_);
v___x_2099_ = v___x_2004_;
goto v_reusejp_2098_;
}
else
{
lean_object* v_reuseFailAlloc_2100_; 
v_reuseFailAlloc_2100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2100_, 0, v___x_2097_);
v___x_2099_ = v_reuseFailAlloc_2100_;
goto v_reusejp_2098_;
}
v_reusejp_2098_:
{
return v___x_2099_;
}
}
case 2:
{
lean_object* v_mvarId_2101_; lean_object* v___x_2102_; uint8_t v___x_2103_; 
lean_dec(v_a_2002_);
v_mvarId_2101_ = lean_ctor_get(v___x_2006_, 0);
lean_inc(v_mvarId_2101_);
lean_dec_ref_known(v___x_2006_, 1);
v___x_2102_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_tmpMVarId));
v___x_2103_ = l_Lean_instBEqMVarId_beq(v_mvarId_2101_, v___x_2102_);
lean_dec(v_mvarId_2101_);
if (v___x_2103_ == 0)
{
lean_object* v___x_2104_; lean_object* v___x_2105_; 
lean_del_object(v___x_2004_);
lean_dec_ref(v_todo_1988_);
v___x_2104_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_pushArgs___closed__1, &l_Lean_Meta_LazyDiscrTree_pushArgs___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_pushArgs___closed__1);
v___x_2105_ = l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0___redArg(v___x_2104_, v_a_1990_, v_a_1991_, v_a_1992_, v_a_1993_);
return v___x_2105_;
}
else
{
lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2109_; 
v___x_2106_ = lean_box(3);
v___x_2107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2107_, 0, v___x_2106_);
lean_ctor_set(v___x_2107_, 1, v_todo_1988_);
if (v_isShared_2005_ == 0)
{
lean_ctor_set(v___x_2004_, 0, v___x_2107_);
v___x_2109_ = v___x_2004_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2110_; 
v_reuseFailAlloc_2110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2110_, 0, v___x_2107_);
v___x_2109_ = v_reuseFailAlloc_2110_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
return v___x_2109_;
}
}
}
case 7:
{
lean_object* v_binderType_2111_; lean_object* v_body_2112_; lean_object* v_b_2114_; uint8_t v___x_2128_; 
lean_dec(v_a_2002_);
v_binderType_2111_ = lean_ctor_get(v___x_2006_, 1);
lean_inc_ref(v_binderType_2111_);
v_body_2112_ = lean_ctor_get(v___x_2006_, 2);
lean_inc_ref(v_body_2112_);
lean_dec_ref_known(v___x_2006_, 3);
v___x_2128_ = l_Lean_Expr_hasLooseBVars(v_body_2112_);
if (v___x_2128_ == 0)
{
v_b_2114_ = v_body_2112_;
goto v___jp_2113_;
}
else
{
lean_object* v___x_2129_; 
v___x_2129_ = l_Lean_Meta_LazyDiscrTree_MatchClone_elimLooseBVarsByBeta(v_body_2112_, v_a_1992_, v_a_1993_);
if (lean_obj_tag(v___x_2129_) == 0)
{
lean_object* v_a_2130_; 
v_a_2130_ = lean_ctor_get(v___x_2129_, 0);
lean_inc(v_a_2130_);
lean_dec_ref_known(v___x_2129_, 1);
v_b_2114_ = v_a_2130_;
goto v___jp_2113_;
}
else
{
lean_object* v_a_2131_; lean_object* v___x_2133_; uint8_t v_isShared_2134_; uint8_t v_isSharedCheck_2138_; 
lean_dec_ref(v_binderType_2111_);
lean_del_object(v___x_2004_);
lean_dec_ref(v_todo_1988_);
v_a_2131_ = lean_ctor_get(v___x_2129_, 0);
v_isSharedCheck_2138_ = !lean_is_exclusive(v___x_2129_);
if (v_isSharedCheck_2138_ == 0)
{
v___x_2133_ = v___x_2129_;
v_isShared_2134_ = v_isSharedCheck_2138_;
goto v_resetjp_2132_;
}
else
{
lean_inc(v_a_2131_);
lean_dec(v___x_2129_);
v___x_2133_ = lean_box(0);
v_isShared_2134_ = v_isSharedCheck_2138_;
goto v_resetjp_2132_;
}
v_resetjp_2132_:
{
lean_object* v___x_2136_; 
if (v_isShared_2134_ == 0)
{
v___x_2136_ = v___x_2133_;
goto v_reusejp_2135_;
}
else
{
lean_object* v_reuseFailAlloc_2137_; 
v_reuseFailAlloc_2137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2137_, 0, v_a_2131_);
v___x_2136_ = v_reuseFailAlloc_2137_;
goto v_reusejp_2135_;
}
v_reusejp_2135_:
{
return v___x_2136_;
}
}
}
}
v___jp_2113_:
{
uint8_t v___x_2115_; 
v___x_2115_ = l_Lean_Expr_hasLooseBVars(v_b_2114_);
if (v___x_2115_ == 0)
{
lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2121_; 
v___x_2116_ = lean_box(5);
v___x_2117_ = lean_array_push(v_todo_1988_, v_binderType_2111_);
v___x_2118_ = lean_array_push(v___x_2117_, v_b_2114_);
v___x_2119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2119_, 0, v___x_2116_);
lean_ctor_set(v___x_2119_, 1, v___x_2118_);
if (v_isShared_2005_ == 0)
{
lean_ctor_set(v___x_2004_, 0, v___x_2119_);
v___x_2121_ = v___x_2004_;
goto v_reusejp_2120_;
}
else
{
lean_object* v_reuseFailAlloc_2122_; 
v_reuseFailAlloc_2122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2122_, 0, v___x_2119_);
v___x_2121_ = v_reuseFailAlloc_2122_;
goto v_reusejp_2120_;
}
v_reusejp_2120_:
{
return v___x_2121_;
}
}
else
{
lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2126_; 
lean_dec_ref(v_b_2114_);
lean_dec_ref(v_binderType_2111_);
v___x_2123_ = lean_box(4);
v___x_2124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2124_, 0, v___x_2123_);
lean_ctor_set(v___x_2124_, 1, v_todo_1988_);
if (v_isShared_2005_ == 0)
{
lean_ctor_set(v___x_2004_, 0, v___x_2124_);
v___x_2126_ = v___x_2004_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v___x_2124_);
v___x_2126_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
return v___x_2126_;
}
}
}
}
default: 
{
lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2142_; 
lean_dec_ref(v___x_2006_);
lean_dec(v_a_2002_);
v___x_2139_ = lean_box(4);
v___x_2140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2140_, 0, v___x_2139_);
lean_ctor_set(v___x_2140_, 1, v_todo_1988_);
if (v_isShared_2005_ == 0)
{
lean_ctor_set(v___x_2004_, 0, v___x_2140_);
v___x_2142_ = v___x_2004_;
goto v_reusejp_2141_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v___x_2140_);
v___x_2142_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2141_;
}
v_reusejp_2141_:
{
return v___x_2142_;
}
}
}
v___jp_2007_:
{
lean_object* v___x_2015_; 
lean_inc(v_nargs_2009_);
v___x_2015_ = l_Lean_Meta_getFunInfoNArgs(v___x_2006_, v_nargs_2009_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_);
if (lean_obj_tag(v___x_2015_) == 0)
{
lean_object* v_a_2016_; lean_object* v_paramInfo_2017_; lean_object* v___x_2019_; uint8_t v_isShared_2020_; uint8_t v_isSharedCheck_2043_; 
v_a_2016_ = lean_ctor_get(v___x_2015_, 0);
lean_inc(v_a_2016_);
lean_dec_ref_known(v___x_2015_, 1);
v_paramInfo_2017_ = lean_ctor_get(v_a_2016_, 0);
v_isSharedCheck_2043_ = !lean_is_exclusive(v_a_2016_);
if (v_isSharedCheck_2043_ == 0)
{
lean_object* v_unused_2044_; 
v_unused_2044_ = lean_ctor_get(v_a_2016_, 1);
lean_dec(v_unused_2044_);
v___x_2019_ = v_a_2016_;
v_isShared_2020_ = v_isSharedCheck_2043_;
goto v_resetjp_2018_;
}
else
{
lean_inc(v_paramInfo_2017_);
lean_dec(v_a_2016_);
v___x_2019_ = lean_box(0);
v_isShared_2020_ = v_isSharedCheck_2043_;
goto v_resetjp_2018_;
}
v_resetjp_2018_:
{
lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; 
v___x_2021_ = lean_unsigned_to_nat(1u);
v___x_2022_ = lean_nat_sub(v_nargs_2009_, v___x_2021_);
lean_dec(v_nargs_2009_);
v___x_2023_ = l_Lean_Meta_LazyDiscrTree_MatchClone_pushArgsAux(v_paramInfo_2017_, v___x_2022_, v_a_2002_, v_todo_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_);
lean_dec_ref(v_paramInfo_2017_);
if (lean_obj_tag(v___x_2023_) == 0)
{
lean_object* v_a_2024_; lean_object* v___x_2026_; uint8_t v_isShared_2027_; uint8_t v_isSharedCheck_2034_; 
v_a_2024_ = lean_ctor_get(v___x_2023_, 0);
v_isSharedCheck_2034_ = !lean_is_exclusive(v___x_2023_);
if (v_isSharedCheck_2034_ == 0)
{
v___x_2026_ = v___x_2023_;
v_isShared_2027_ = v_isSharedCheck_2034_;
goto v_resetjp_2025_;
}
else
{
lean_inc(v_a_2024_);
lean_dec(v___x_2023_);
v___x_2026_ = lean_box(0);
v_isShared_2027_ = v_isSharedCheck_2034_;
goto v_resetjp_2025_;
}
v_resetjp_2025_:
{
lean_object* v___x_2029_; 
if (v_isShared_2020_ == 0)
{
lean_ctor_set(v___x_2019_, 1, v_a_2024_);
lean_ctor_set(v___x_2019_, 0, v_k_2008_);
v___x_2029_ = v___x_2019_;
goto v_reusejp_2028_;
}
else
{
lean_object* v_reuseFailAlloc_2033_; 
v_reuseFailAlloc_2033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2033_, 0, v_k_2008_);
lean_ctor_set(v_reuseFailAlloc_2033_, 1, v_a_2024_);
v___x_2029_ = v_reuseFailAlloc_2033_;
goto v_reusejp_2028_;
}
v_reusejp_2028_:
{
lean_object* v___x_2031_; 
if (v_isShared_2027_ == 0)
{
lean_ctor_set(v___x_2026_, 0, v___x_2029_);
v___x_2031_ = v___x_2026_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v___x_2029_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
}
else
{
lean_object* v_a_2035_; lean_object* v___x_2037_; uint8_t v_isShared_2038_; uint8_t v_isSharedCheck_2042_; 
lean_del_object(v___x_2019_);
lean_dec(v_k_2008_);
v_a_2035_ = lean_ctor_get(v___x_2023_, 0);
v_isSharedCheck_2042_ = !lean_is_exclusive(v___x_2023_);
if (v_isSharedCheck_2042_ == 0)
{
v___x_2037_ = v___x_2023_;
v_isShared_2038_ = v_isSharedCheck_2042_;
goto v_resetjp_2036_;
}
else
{
lean_inc(v_a_2035_);
lean_dec(v___x_2023_);
v___x_2037_ = lean_box(0);
v_isShared_2038_ = v_isSharedCheck_2042_;
goto v_resetjp_2036_;
}
v_resetjp_2036_:
{
lean_object* v___x_2040_; 
if (v_isShared_2038_ == 0)
{
v___x_2040_ = v___x_2037_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2041_; 
v_reuseFailAlloc_2041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2041_, 0, v_a_2035_);
v___x_2040_ = v_reuseFailAlloc_2041_;
goto v_reusejp_2039_;
}
v_reusejp_2039_:
{
return v___x_2040_;
}
}
}
}
}
else
{
lean_object* v_a_2045_; lean_object* v___x_2047_; uint8_t v_isShared_2048_; uint8_t v_isSharedCheck_2052_; 
lean_dec_ref(v_todo_2010_);
lean_dec(v_nargs_2009_);
lean_dec(v_k_2008_);
lean_dec(v_a_2002_);
v_a_2045_ = lean_ctor_get(v___x_2015_, 0);
v_isSharedCheck_2052_ = !lean_is_exclusive(v___x_2015_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2047_ = v___x_2015_;
v_isShared_2048_ = v_isSharedCheck_2052_;
goto v_resetjp_2046_;
}
else
{
lean_inc(v_a_2045_);
lean_dec(v___x_2015_);
v___x_2047_ = lean_box(0);
v_isShared_2048_ = v_isSharedCheck_2052_;
goto v_resetjp_2046_;
}
v_resetjp_2046_:
{
lean_object* v___x_2050_; 
if (v_isShared_2048_ == 0)
{
v___x_2050_ = v___x_2047_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2051_; 
v_reuseFailAlloc_2051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2051_, 0, v_a_2045_);
v___x_2050_ = v_reuseFailAlloc_2051_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
return v___x_2050_;
}
}
}
}
}
}
else
{
lean_object* v_a_2145_; lean_object* v___x_2147_; uint8_t v_isShared_2148_; uint8_t v_isSharedCheck_2152_; 
lean_dec_ref(v_todo_1988_);
v_a_2145_ = lean_ctor_get(v___x_2001_, 0);
v_isSharedCheck_2152_ = !lean_is_exclusive(v___x_2001_);
if (v_isSharedCheck_2152_ == 0)
{
v___x_2147_ = v___x_2001_;
v_isShared_2148_ = v_isSharedCheck_2152_;
goto v_resetjp_2146_;
}
else
{
lean_inc(v_a_2145_);
lean_dec(v___x_2001_);
v___x_2147_ = lean_box(0);
v_isShared_2148_ = v_isSharedCheck_2152_;
goto v_resetjp_2146_;
}
v_resetjp_2146_:
{
lean_object* v___x_2150_; 
if (v_isShared_2148_ == 0)
{
v___x_2150_ = v___x_2147_;
goto v_reusejp_2149_;
}
else
{
lean_object* v_reuseFailAlloc_2151_; 
v_reuseFailAlloc_2151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2151_, 0, v_a_2145_);
v___x_2150_ = v_reuseFailAlloc_2151_;
goto v_reusejp_2149_;
}
v_reusejp_2149_:
{
return v___x_2150_;
}
}
}
}
else
{
lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; 
lean_dec_ref(v_e_1989_);
v___x_2153_ = lean_box(3);
v___x_2154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2153_);
lean_ctor_set(v___x_2154_, 1, v_todo_1988_);
v___x_2155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2155_, 0, v___x_2154_);
return v___x_2155_;
}
v___jp_1995_:
{
lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; 
v___x_1997_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1997_, 0, v_v_1996_);
v___x_1998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1998_, 0, v___x_1997_);
lean_ctor_set(v___x_1998_, 1, v_todo_1988_);
v___x_1999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1999_, 0, v___x_1998_);
return v___x_1999_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_pushArgs___boxed(lean_object* v_root_2156_, lean_object* v_todo_2157_, lean_object* v_e_2158_, lean_object* v_a_2159_, lean_object* v_a_2160_, lean_object* v_a_2161_, lean_object* v_a_2162_, lean_object* v_a_2163_){
_start:
{
uint8_t v_root_boxed_2164_; lean_object* v_res_2165_; 
v_root_boxed_2164_ = lean_unbox(v_root_2156_);
v_res_2165_ = l_Lean_Meta_LazyDiscrTree_pushArgs(v_root_boxed_2164_, v_todo_2157_, v_e_2158_, v_a_2159_, v_a_2160_, v_a_2161_, v_a_2162_);
lean_dec(v_a_2162_);
lean_dec_ref(v_a_2161_);
lean_dec(v_a_2160_);
lean_dec_ref(v_a_2159_);
return v_res_2165_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0(lean_object* v_00_u03b1_2166_, lean_object* v_msg_2167_, lean_object* v___y_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_, lean_object* v___y_2171_){
_start:
{
lean_object* v___x_2173_; 
v___x_2173_ = l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0___redArg(v_msg_2167_, v___y_2168_, v___y_2169_, v___y_2170_, v___y_2171_);
return v___x_2173_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0___boxed(lean_object* v_00_u03b1_2174_, lean_object* v_msg_2175_, lean_object* v___y_2176_, lean_object* v___y_2177_, lean_object* v___y_2178_, lean_object* v___y_2179_, lean_object* v___y_2180_){
_start:
{
lean_object* v_res_2181_; 
v_res_2181_ = l_Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0(v_00_u03b1_2174_, v_msg_2175_, v___y_2176_, v___y_2177_, v___y_2178_, v___y_2179_);
lean_dec(v___y_2179_);
lean_dec_ref(v___y_2178_);
lean_dec(v___y_2177_);
lean_dec_ref(v___y_2176_);
return v_res_2181_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_initCapacity(void){
_start:
{
lean_object* v___x_2182_; 
v___x_2182_ = lean_unsigned_to_nat(8u);
return v___x_2182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_rootKey(lean_object* v_e_2183_, lean_object* v_a_2184_, lean_object* v_a_2185_, lean_object* v_a_2186_, lean_object* v_a_2187_){
_start:
{
uint8_t v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; 
v___x_2189_ = 1;
v___x_2190_ = lean_unsigned_to_nat(8u);
v___x_2191_ = lean_mk_empty_array_with_capacity(v___x_2190_);
v___x_2192_ = l_Lean_Meta_LazyDiscrTree_pushArgs(v___x_2189_, v___x_2191_, v_e_2183_, v_a_2184_, v_a_2185_, v_a_2186_, v_a_2187_);
return v___x_2192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_rootKey___boxed(lean_object* v_e_2193_, lean_object* v_a_2194_, lean_object* v_a_2195_, lean_object* v_a_2196_, lean_object* v_a_2197_, lean_object* v_a_2198_){
_start:
{
lean_object* v_res_2199_; 
v_res_2199_ = l_Lean_Meta_LazyDiscrTree_rootKey(v_e_2193_, v_a_2194_, v_a_2195_, v_a_2196_, v_a_2197_);
lean_dec(v_a_2197_);
lean_dec_ref(v_a_2196_);
lean_dec(v_a_2195_);
lean_dec_ref(v_a_2194_);
return v_res_2199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_buildPath(lean_object* v_op_2200_, uint8_t v_root_2201_, lean_object* v_todo_2202_, lean_object* v_keys_2203_, lean_object* v_a_2204_, lean_object* v_a_2205_, lean_object* v_a_2206_, lean_object* v_a_2207_){
_start:
{
lean_object* v___x_2209_; lean_object* v___x_2210_; uint8_t v___x_2211_; 
v___x_2209_ = lean_array_get_size(v_todo_2202_);
v___x_2210_ = lean_unsigned_to_nat(0u);
v___x_2211_ = lean_nat_dec_eq(v___x_2209_, v___x_2210_);
if (v___x_2211_ == 0)
{
lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v_e_2215_; lean_object* v_todo_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; 
v___x_2212_ = l_Lean_instInhabitedExpr;
v___x_2213_ = lean_unsigned_to_nat(1u);
v___x_2214_ = lean_nat_sub(v___x_2209_, v___x_2213_);
v_e_2215_ = lean_array_get(v___x_2212_, v_todo_2202_, v___x_2214_);
lean_dec(v___x_2214_);
v_todo_2216_ = lean_array_pop(v_todo_2202_);
v___x_2217_ = lean_box(v_root_2201_);
lean_inc_ref(v_op_2200_);
lean_inc(v_a_2207_);
lean_inc_ref(v_a_2206_);
lean_inc(v_a_2205_);
lean_inc_ref(v_a_2204_);
v___x_2218_ = lean_apply_8(v_op_2200_, v___x_2217_, v_todo_2216_, v_e_2215_, v_a_2204_, v_a_2205_, v_a_2206_, v_a_2207_, lean_box(0));
if (lean_obj_tag(v___x_2218_) == 0)
{
lean_object* v_a_2219_; lean_object* v_fst_2220_; lean_object* v_snd_2221_; lean_object* v___x_2222_; 
v_a_2219_ = lean_ctor_get(v___x_2218_, 0);
lean_inc(v_a_2219_);
lean_dec_ref_known(v___x_2218_, 1);
v_fst_2220_ = lean_ctor_get(v_a_2219_, 0);
lean_inc(v_fst_2220_);
v_snd_2221_ = lean_ctor_get(v_a_2219_, 1);
lean_inc(v_snd_2221_);
lean_dec(v_a_2219_);
v___x_2222_ = lean_array_push(v_keys_2203_, v_fst_2220_);
v_root_2201_ = v___x_2211_;
v_todo_2202_ = v_snd_2221_;
v_keys_2203_ = v___x_2222_;
goto _start;
}
else
{
lean_object* v_a_2224_; lean_object* v___x_2226_; uint8_t v_isShared_2227_; uint8_t v_isSharedCheck_2231_; 
lean_dec_ref(v_keys_2203_);
lean_dec_ref(v_op_2200_);
v_a_2224_ = lean_ctor_get(v___x_2218_, 0);
v_isSharedCheck_2231_ = !lean_is_exclusive(v___x_2218_);
if (v_isSharedCheck_2231_ == 0)
{
v___x_2226_ = v___x_2218_;
v_isShared_2227_ = v_isSharedCheck_2231_;
goto v_resetjp_2225_;
}
else
{
lean_inc(v_a_2224_);
lean_dec(v___x_2218_);
v___x_2226_ = lean_box(0);
v_isShared_2227_ = v_isSharedCheck_2231_;
goto v_resetjp_2225_;
}
v_resetjp_2225_:
{
lean_object* v___x_2229_; 
if (v_isShared_2227_ == 0)
{
v___x_2229_ = v___x_2226_;
goto v_reusejp_2228_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v_a_2224_);
v___x_2229_ = v_reuseFailAlloc_2230_;
goto v_reusejp_2228_;
}
v_reusejp_2228_:
{
return v___x_2229_;
}
}
}
}
else
{
lean_object* v___x_2232_; 
lean_dec_ref(v_todo_2202_);
lean_dec_ref(v_op_2200_);
v___x_2232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2232_, 0, v_keys_2203_);
return v___x_2232_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_buildPath___boxed(lean_object* v_op_2233_, lean_object* v_root_2234_, lean_object* v_todo_2235_, lean_object* v_keys_2236_, lean_object* v_a_2237_, lean_object* v_a_2238_, lean_object* v_a_2239_, lean_object* v_a_2240_, lean_object* v_a_2241_){
_start:
{
uint8_t v_root_boxed_2242_; lean_object* v_res_2243_; 
v_root_boxed_2242_ = lean_unbox(v_root_2234_);
v_res_2243_ = l_Lean_Meta_LazyDiscrTree_buildPath(v_op_2233_, v_root_boxed_2242_, v_todo_2235_, v_keys_2236_, v_a_2237_, v_a_2238_, v_a_2239_, v_a_2240_);
lean_dec(v_a_2240_);
lean_dec_ref(v_a_2239_);
lean_dec(v_a_2238_);
lean_dec_ref(v_a_2237_);
return v_res_2243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_patternPath(lean_object* v_e_2245_, lean_object* v_a_2246_, lean_object* v_a_2247_, lean_object* v_a_2248_, lean_object* v_a_2249_){
_start:
{
lean_object* v_op_2251_; lean_object* v___x_2252_; lean_object* v_todo_2253_; uint8_t v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; 
v_op_2251_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_patternPath___closed__0));
v___x_2252_ = lean_unsigned_to_nat(8u);
v_todo_2253_ = lean_mk_empty_array_with_capacity(v___x_2252_);
v___x_2254_ = 1;
lean_inc_ref(v_todo_2253_);
v___x_2255_ = lean_array_push(v_todo_2253_, v_e_2245_);
v___x_2256_ = l_Lean_Meta_LazyDiscrTree_buildPath(v_op_2251_, v___x_2254_, v___x_2255_, v_todo_2253_, v_a_2246_, v_a_2247_, v_a_2248_, v_a_2249_);
return v___x_2256_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_patternPath___boxed(lean_object* v_e_2257_, lean_object* v_a_2258_, lean_object* v_a_2259_, lean_object* v_a_2260_, lean_object* v_a_2261_, lean_object* v_a_2262_){
_start:
{
lean_object* v_res_2263_; 
v_res_2263_ = l_Lean_Meta_LazyDiscrTree_patternPath(v_e_2257_, v_a_2258_, v_a_2259_, v_a_2260_, v_a_2261_);
lean_dec(v_a_2261_);
lean_dec_ref(v_a_2260_);
lean_dec(v_a_2259_);
lean_dec_ref(v_a_2258_);
return v_res_2263_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_targetPath___lam__0(uint8_t v_root_2264_, lean_object* v_todo_2265_, lean_object* v_e_2266_, lean_object* v___y_2267_, lean_object* v___y_2268_, lean_object* v___y_2269_, lean_object* v___y_2270_){
_start:
{
uint8_t v___x_2272_; lean_object* v___x_2273_; 
v___x_2272_ = 1;
v___x_2273_ = l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs(v_e_2266_, v___x_2272_, v_root_2264_, v___y_2267_, v___y_2268_, v___y_2269_, v___y_2270_);
if (lean_obj_tag(v___x_2273_) == 0)
{
lean_object* v_a_2274_; lean_object* v___x_2276_; uint8_t v_isShared_2277_; uint8_t v_isSharedCheck_2291_; 
v_a_2274_ = lean_ctor_get(v___x_2273_, 0);
v_isSharedCheck_2291_ = !lean_is_exclusive(v___x_2273_);
if (v_isSharedCheck_2291_ == 0)
{
v___x_2276_ = v___x_2273_;
v_isShared_2277_ = v_isSharedCheck_2291_;
goto v_resetjp_2275_;
}
else
{
lean_inc(v_a_2274_);
lean_dec(v___x_2273_);
v___x_2276_ = lean_box(0);
v_isShared_2277_ = v_isSharedCheck_2291_;
goto v_resetjp_2275_;
}
v_resetjp_2275_:
{
lean_object* v_fst_2278_; lean_object* v_snd_2279_; lean_object* v___x_2281_; uint8_t v_isShared_2282_; uint8_t v_isSharedCheck_2290_; 
v_fst_2278_ = lean_ctor_get(v_a_2274_, 0);
v_snd_2279_ = lean_ctor_get(v_a_2274_, 1);
v_isSharedCheck_2290_ = !lean_is_exclusive(v_a_2274_);
if (v_isSharedCheck_2290_ == 0)
{
v___x_2281_ = v_a_2274_;
v_isShared_2282_ = v_isSharedCheck_2290_;
goto v_resetjp_2280_;
}
else
{
lean_inc(v_snd_2279_);
lean_inc(v_fst_2278_);
lean_dec(v_a_2274_);
v___x_2281_ = lean_box(0);
v_isShared_2282_ = v_isSharedCheck_2290_;
goto v_resetjp_2280_;
}
v_resetjp_2280_:
{
lean_object* v___x_2283_; lean_object* v___x_2285_; 
v___x_2283_ = l_Array_append___redArg(v_todo_2265_, v_snd_2279_);
lean_dec(v_snd_2279_);
if (v_isShared_2282_ == 0)
{
lean_ctor_set(v___x_2281_, 1, v___x_2283_);
v___x_2285_ = v___x_2281_;
goto v_reusejp_2284_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v_fst_2278_);
lean_ctor_set(v_reuseFailAlloc_2289_, 1, v___x_2283_);
v___x_2285_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2284_;
}
v_reusejp_2284_:
{
lean_object* v___x_2287_; 
if (v_isShared_2277_ == 0)
{
lean_ctor_set(v___x_2276_, 0, v___x_2285_);
v___x_2287_ = v___x_2276_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2288_; 
v_reuseFailAlloc_2288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2288_, 0, v___x_2285_);
v___x_2287_ = v_reuseFailAlloc_2288_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
return v___x_2287_;
}
}
}
}
}
else
{
lean_dec_ref(v_todo_2265_);
return v___x_2273_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_targetPath___lam__0___boxed(lean_object* v_root_2292_, lean_object* v_todo_2293_, lean_object* v_e_2294_, lean_object* v___y_2295_, lean_object* v___y_2296_, lean_object* v___y_2297_, lean_object* v___y_2298_, lean_object* v___y_2299_){
_start:
{
uint8_t v_root_boxed_2300_; lean_object* v_res_2301_; 
v_root_boxed_2300_ = lean_unbox(v_root_2292_);
v_res_2301_ = l_Lean_Meta_LazyDiscrTree_targetPath___lam__0(v_root_boxed_2300_, v_todo_2293_, v_e_2294_, v___y_2295_, v___y_2296_, v___y_2297_, v___y_2298_);
lean_dec(v___y_2298_);
lean_dec_ref(v___y_2297_);
lean_dec(v___y_2296_);
lean_dec_ref(v___y_2295_);
return v_res_2301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_targetPath(lean_object* v_e_2303_, lean_object* v_a_2304_, lean_object* v_a_2305_, lean_object* v_a_2306_, lean_object* v_a_2307_){
_start:
{
lean_object* v_op_2309_; lean_object* v___x_2310_; lean_object* v_todo_2311_; uint8_t v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; 
v_op_2309_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_targetPath___closed__0));
v___x_2310_ = lean_unsigned_to_nat(8u);
v_todo_2311_ = lean_mk_empty_array_with_capacity(v___x_2310_);
v___x_2312_ = 1;
lean_inc_ref(v_todo_2311_);
v___x_2313_ = lean_array_push(v_todo_2311_, v_e_2303_);
v___x_2314_ = l_Lean_Meta_LazyDiscrTree_buildPath(v_op_2309_, v___x_2312_, v___x_2313_, v_todo_2311_, v_a_2304_, v_a_2305_, v_a_2306_, v_a_2307_);
return v___x_2314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_targetPath___boxed(lean_object* v_e_2315_, lean_object* v_a_2316_, lean_object* v_a_2317_, lean_object* v_a_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_){
_start:
{
lean_object* v_res_2321_; 
v_res_2321_ = l_Lean_Meta_LazyDiscrTree_targetPath(v_e_2315_, v_a_2316_, v_a_2317_, v_a_2318_, v_a_2319_);
lean_dec(v_a_2319_);
lean_dec_ref(v_a_2318_);
lean_dec(v_a_2317_);
lean_dec_ref(v_a_2316_);
return v_res_2321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___redArg___lam__0(lean_object* v_tries_2322_, lean_object* v_m_2323_, lean_object* v___y_2324_, lean_object* v___y_2325_, lean_object* v___y_2326_, lean_object* v___y_2327_){
_start:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = lean_st_mk_ref(v_tries_2322_);
lean_inc(v___x_2329_);
v___x_2330_ = lean_apply_6(v_m_2323_, v___x_2329_, v___y_2324_, v___y_2325_, v___y_2326_, v___y_2327_, lean_box(0));
if (lean_obj_tag(v___x_2330_) == 0)
{
lean_object* v_a_2331_; lean_object* v___x_2333_; uint8_t v_isShared_2334_; uint8_t v_isSharedCheck_2340_; 
v_a_2331_ = lean_ctor_get(v___x_2330_, 0);
v_isSharedCheck_2340_ = !lean_is_exclusive(v___x_2330_);
if (v_isSharedCheck_2340_ == 0)
{
v___x_2333_ = v___x_2330_;
v_isShared_2334_ = v_isSharedCheck_2340_;
goto v_resetjp_2332_;
}
else
{
lean_inc(v_a_2331_);
lean_dec(v___x_2330_);
v___x_2333_ = lean_box(0);
v_isShared_2334_ = v_isSharedCheck_2340_;
goto v_resetjp_2332_;
}
v_resetjp_2332_:
{
lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2338_; 
v___x_2335_ = lean_st_ref_get(v___x_2329_);
lean_dec(v___x_2329_);
v___x_2336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2336_, 0, v_a_2331_);
lean_ctor_set(v___x_2336_, 1, v___x_2335_);
if (v_isShared_2334_ == 0)
{
lean_ctor_set(v___x_2333_, 0, v___x_2336_);
v___x_2338_ = v___x_2333_;
goto v_reusejp_2337_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v___x_2336_);
v___x_2338_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2337_;
}
v_reusejp_2337_:
{
return v___x_2338_;
}
}
}
else
{
lean_object* v_a_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2348_; 
lean_dec(v___x_2329_);
v_a_2341_ = lean_ctor_get(v___x_2330_, 0);
v_isSharedCheck_2348_ = !lean_is_exclusive(v___x_2330_);
if (v_isSharedCheck_2348_ == 0)
{
v___x_2343_ = v___x_2330_;
v_isShared_2344_ = v_isSharedCheck_2348_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_a_2341_);
lean_dec(v___x_2330_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2348_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2346_; 
if (v_isShared_2344_ == 0)
{
v___x_2346_ = v___x_2343_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2347_; 
v_reuseFailAlloc_2347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2347_, 0, v_a_2341_);
v___x_2346_ = v_reuseFailAlloc_2347_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
return v___x_2346_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___redArg___lam__0___boxed(lean_object* v_tries_2349_, lean_object* v_m_2350_, lean_object* v___y_2351_, lean_object* v___y_2352_, lean_object* v___y_2353_, lean_object* v___y_2354_, lean_object* v___y_2355_){
_start:
{
lean_object* v_res_2356_; 
v_res_2356_ = l_Lean_Meta_LazyDiscrTree_runMatch___redArg___lam__0(v_tries_2349_, v_m_2350_, v___y_2351_, v___y_2352_, v___y_2353_, v___y_2354_);
return v_res_2356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___redArg(lean_object* v_d_2357_, lean_object* v_m_2358_, lean_object* v_a_2359_, lean_object* v_a_2360_, lean_object* v_a_2361_, lean_object* v_a_2362_){
_start:
{
lean_object* v_tries_2364_; lean_object* v_roots_2365_; lean_object* v___x_2367_; uint8_t v_isShared_2368_; uint8_t v_isSharedCheck_2418_; 
v_tries_2364_ = lean_ctor_get(v_d_2357_, 0);
v_roots_2365_ = lean_ctor_get(v_d_2357_, 1);
v_isSharedCheck_2418_ = !lean_is_exclusive(v_d_2357_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2367_ = v_d_2357_;
v_isShared_2368_ = v_isSharedCheck_2418_;
goto v_resetjp_2366_;
}
else
{
lean_inc(v_roots_2365_);
lean_inc(v_tries_2364_);
lean_dec(v_d_2357_);
v___x_2367_ = lean_box(0);
v_isShared_2368_ = v_isSharedCheck_2418_;
goto v_resetjp_2366_;
}
v_resetjp_2366_:
{
lean_object* v___y_2370_; lean_object* v___x_2399_; uint8_t v_transparency_2400_; uint8_t v___x_2401_; uint8_t v___x_2402_; 
v___x_2399_ = l_Lean_Meta_Context_config(v_a_2359_);
v_transparency_2400_ = lean_ctor_get_uint8(v___x_2399_, 9);
lean_dec_ref(v___x_2399_);
v___x_2401_ = 2;
v___x_2402_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_2400_, v___x_2401_);
if (v___x_2402_ == 0)
{
lean_object* v_keyedConfig_2403_; uint8_t v_trackZetaDelta_2404_; lean_object* v_zetaDeltaSet_2405_; lean_object* v_lctx_2406_; lean_object* v_localInstances_2407_; lean_object* v_defEqCtx_x3f_2408_; lean_object* v_synthPendingDepth_2409_; lean_object* v_customCanUnfoldPredicate_x3f_2410_; uint8_t v_univApprox_2411_; uint8_t v_inTypeClassResolution_2412_; uint8_t v_cacheInferType_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; 
v_keyedConfig_2403_ = lean_ctor_get(v_a_2359_, 0);
v_trackZetaDelta_2404_ = lean_ctor_get_uint8(v_a_2359_, sizeof(void*)*7);
v_zetaDeltaSet_2405_ = lean_ctor_get(v_a_2359_, 1);
v_lctx_2406_ = lean_ctor_get(v_a_2359_, 2);
v_localInstances_2407_ = lean_ctor_get(v_a_2359_, 3);
v_defEqCtx_x3f_2408_ = lean_ctor_get(v_a_2359_, 4);
v_synthPendingDepth_2409_ = lean_ctor_get(v_a_2359_, 5);
v_customCanUnfoldPredicate_x3f_2410_ = lean_ctor_get(v_a_2359_, 6);
v_univApprox_2411_ = lean_ctor_get_uint8(v_a_2359_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2412_ = lean_ctor_get_uint8(v_a_2359_, sizeof(void*)*7 + 2);
v_cacheInferType_2413_ = lean_ctor_get_uint8(v_a_2359_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_2403_);
v___x_2414_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_2401_, v_keyedConfig_2403_);
lean_inc(v_customCanUnfoldPredicate_x3f_2410_);
lean_inc(v_synthPendingDepth_2409_);
lean_inc(v_defEqCtx_x3f_2408_);
lean_inc_ref(v_localInstances_2407_);
lean_inc_ref(v_lctx_2406_);
lean_inc(v_zetaDeltaSet_2405_);
v___x_2415_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2415_, 0, v___x_2414_);
lean_ctor_set(v___x_2415_, 1, v_zetaDeltaSet_2405_);
lean_ctor_set(v___x_2415_, 2, v_lctx_2406_);
lean_ctor_set(v___x_2415_, 3, v_localInstances_2407_);
lean_ctor_set(v___x_2415_, 4, v_defEqCtx_x3f_2408_);
lean_ctor_set(v___x_2415_, 5, v_synthPendingDepth_2409_);
lean_ctor_set(v___x_2415_, 6, v_customCanUnfoldPredicate_x3f_2410_);
lean_ctor_set_uint8(v___x_2415_, sizeof(void*)*7, v_trackZetaDelta_2404_);
lean_ctor_set_uint8(v___x_2415_, sizeof(void*)*7 + 1, v_univApprox_2411_);
lean_ctor_set_uint8(v___x_2415_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2412_);
lean_ctor_set_uint8(v___x_2415_, sizeof(void*)*7 + 3, v_cacheInferType_2413_);
lean_inc(v_a_2362_);
lean_inc_ref(v_a_2361_);
lean_inc(v_a_2360_);
v___x_2416_ = l_Lean_Meta_LazyDiscrTree_runMatch___redArg___lam__0(v_tries_2364_, v_m_2358_, v___x_2415_, v_a_2360_, v_a_2361_, v_a_2362_);
v___y_2370_ = v___x_2416_;
goto v___jp_2369_;
}
else
{
lean_object* v___x_2417_; 
lean_inc(v_a_2362_);
lean_inc_ref(v_a_2361_);
lean_inc(v_a_2360_);
lean_inc_ref(v_a_2359_);
v___x_2417_ = l_Lean_Meta_LazyDiscrTree_runMatch___redArg___lam__0(v_tries_2364_, v_m_2358_, v_a_2359_, v_a_2360_, v_a_2361_, v_a_2362_);
v___y_2370_ = v___x_2417_;
goto v___jp_2369_;
}
v___jp_2369_:
{
if (lean_obj_tag(v___y_2370_) == 0)
{
lean_object* v_a_2371_; lean_object* v___x_2373_; uint8_t v_isShared_2374_; uint8_t v_isSharedCheck_2390_; 
v_a_2371_ = lean_ctor_get(v___y_2370_, 0);
v_isSharedCheck_2390_ = !lean_is_exclusive(v___y_2370_);
if (v_isSharedCheck_2390_ == 0)
{
v___x_2373_ = v___y_2370_;
v_isShared_2374_ = v_isSharedCheck_2390_;
goto v_resetjp_2372_;
}
else
{
lean_inc(v_a_2371_);
lean_dec(v___y_2370_);
v___x_2373_ = lean_box(0);
v_isShared_2374_ = v_isSharedCheck_2390_;
goto v_resetjp_2372_;
}
v_resetjp_2372_:
{
lean_object* v_fst_2375_; lean_object* v_snd_2376_; lean_object* v___x_2378_; uint8_t v_isShared_2379_; uint8_t v_isSharedCheck_2389_; 
v_fst_2375_ = lean_ctor_get(v_a_2371_, 0);
v_snd_2376_ = lean_ctor_get(v_a_2371_, 1);
v_isSharedCheck_2389_ = !lean_is_exclusive(v_a_2371_);
if (v_isSharedCheck_2389_ == 0)
{
v___x_2378_ = v_a_2371_;
v_isShared_2379_ = v_isSharedCheck_2389_;
goto v_resetjp_2377_;
}
else
{
lean_inc(v_snd_2376_);
lean_inc(v_fst_2375_);
lean_dec(v_a_2371_);
v___x_2378_ = lean_box(0);
v_isShared_2379_ = v_isSharedCheck_2389_;
goto v_resetjp_2377_;
}
v_resetjp_2377_:
{
lean_object* v___x_2381_; 
if (v_isShared_2368_ == 0)
{
lean_ctor_set(v___x_2367_, 0, v_snd_2376_);
v___x_2381_ = v___x_2367_;
goto v_reusejp_2380_;
}
else
{
lean_object* v_reuseFailAlloc_2388_; 
v_reuseFailAlloc_2388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2388_, 0, v_snd_2376_);
lean_ctor_set(v_reuseFailAlloc_2388_, 1, v_roots_2365_);
v___x_2381_ = v_reuseFailAlloc_2388_;
goto v_reusejp_2380_;
}
v_reusejp_2380_:
{
lean_object* v___x_2383_; 
if (v_isShared_2379_ == 0)
{
lean_ctor_set(v___x_2378_, 1, v___x_2381_);
v___x_2383_ = v___x_2378_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v_fst_2375_);
lean_ctor_set(v_reuseFailAlloc_2387_, 1, v___x_2381_);
v___x_2383_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
lean_object* v___x_2385_; 
if (v_isShared_2374_ == 0)
{
lean_ctor_set(v___x_2373_, 0, v___x_2383_);
v___x_2385_ = v___x_2373_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2386_; 
v_reuseFailAlloc_2386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2386_, 0, v___x_2383_);
v___x_2385_ = v_reuseFailAlloc_2386_;
goto v_reusejp_2384_;
}
v_reusejp_2384_:
{
return v___x_2385_;
}
}
}
}
}
}
else
{
lean_object* v_a_2391_; lean_object* v___x_2393_; uint8_t v_isShared_2394_; uint8_t v_isSharedCheck_2398_; 
lean_del_object(v___x_2367_);
lean_dec_ref(v_roots_2365_);
v_a_2391_ = lean_ctor_get(v___y_2370_, 0);
v_isSharedCheck_2398_ = !lean_is_exclusive(v___y_2370_);
if (v_isSharedCheck_2398_ == 0)
{
v___x_2393_ = v___y_2370_;
v_isShared_2394_ = v_isSharedCheck_2398_;
goto v_resetjp_2392_;
}
else
{
lean_inc(v_a_2391_);
lean_dec(v___y_2370_);
v___x_2393_ = lean_box(0);
v_isShared_2394_ = v_isSharedCheck_2398_;
goto v_resetjp_2392_;
}
v_resetjp_2392_:
{
lean_object* v___x_2396_; 
if (v_isShared_2394_ == 0)
{
v___x_2396_ = v___x_2393_;
goto v_reusejp_2395_;
}
else
{
lean_object* v_reuseFailAlloc_2397_; 
v_reuseFailAlloc_2397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2397_, 0, v_a_2391_);
v___x_2396_ = v_reuseFailAlloc_2397_;
goto v_reusejp_2395_;
}
v_reusejp_2395_:
{
return v___x_2396_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___redArg___boxed(lean_object* v_d_2419_, lean_object* v_m_2420_, lean_object* v_a_2421_, lean_object* v_a_2422_, lean_object* v_a_2423_, lean_object* v_a_2424_, lean_object* v_a_2425_){
_start:
{
lean_object* v_res_2426_; 
v_res_2426_ = l_Lean_Meta_LazyDiscrTree_runMatch___redArg(v_d_2419_, v_m_2420_, v_a_2421_, v_a_2422_, v_a_2423_, v_a_2424_);
lean_dec(v_a_2424_);
lean_dec_ref(v_a_2423_);
lean_dec(v_a_2422_);
lean_dec_ref(v_a_2421_);
return v_res_2426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch(lean_object* v_00_u03b1_2427_, lean_object* v_00_u03b2_2428_, lean_object* v_d_2429_, lean_object* v_m_2430_, lean_object* v_a_2431_, lean_object* v_a_2432_, lean_object* v_a_2433_, lean_object* v_a_2434_){
_start:
{
lean_object* v___x_2436_; 
v___x_2436_ = l_Lean_Meta_LazyDiscrTree_runMatch___redArg(v_d_2429_, v_m_2430_, v_a_2431_, v_a_2432_, v_a_2433_, v_a_2434_);
return v___x_2436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_runMatch___boxed(lean_object* v_00_u03b1_2437_, lean_object* v_00_u03b2_2438_, lean_object* v_d_2439_, lean_object* v_m_2440_, lean_object* v_a_2441_, lean_object* v_a_2442_, lean_object* v_a_2443_, lean_object* v_a_2444_, lean_object* v_a_2445_){
_start:
{
lean_object* v_res_2446_; 
v_res_2446_ = l_Lean_Meta_LazyDiscrTree_runMatch(v_00_u03b1_2437_, v_00_u03b2_2438_, v_d_2439_, v_m_2440_, v_a_2441_, v_a_2442_, v_a_2443_, v_a_2444_);
lean_dec(v_a_2444_);
lean_dec_ref(v_a_2443_);
lean_dec(v_a_2442_);
lean_dec_ref(v_a_2441_);
return v_res_2446_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_setTrie___redArg(lean_object* v_i_2447_, lean_object* v_v_2448_, lean_object* v_a_2449_){
_start:
{
lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; 
v___x_2451_ = lean_st_ref_take(v_a_2449_);
v___x_2452_ = lean_box(0);
v___x_2453_ = lean_array_set(v___x_2451_, v_i_2447_, v_v_2448_);
v___x_2454_ = lean_st_ref_put(v_a_2449_, v___x_2453_);
v___x_2455_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2455_, 0, v___x_2452_);
return v___x_2455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_setTrie___redArg___boxed(lean_object* v_i_2456_, lean_object* v_v_2457_, lean_object* v_a_2458_, lean_object* v_a_2459_){
_start:
{
lean_object* v_res_2460_; 
v_res_2460_ = l_Lean_Meta_LazyDiscrTree_setTrie___redArg(v_i_2456_, v_v_2457_, v_a_2458_);
lean_dec(v_a_2458_);
lean_dec(v_i_2456_);
return v_res_2460_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_setTrie(lean_object* v_00_u03b1_2461_, lean_object* v_i_2462_, lean_object* v_v_2463_, lean_object* v_a_2464_, lean_object* v_a_2465_, lean_object* v_a_2466_, lean_object* v_a_2467_, lean_object* v_a_2468_){
_start:
{
lean_object* v___x_2470_; 
v___x_2470_ = l_Lean_Meta_LazyDiscrTree_setTrie___redArg(v_i_2462_, v_v_2463_, v_a_2464_);
return v___x_2470_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_setTrie___boxed(lean_object* v_00_u03b1_2471_, lean_object* v_i_2472_, lean_object* v_v_2473_, lean_object* v_a_2474_, lean_object* v_a_2475_, lean_object* v_a_2476_, lean_object* v_a_2477_, lean_object* v_a_2478_, lean_object* v_a_2479_){
_start:
{
lean_object* v_res_2480_; 
v_res_2480_ = l_Lean_Meta_LazyDiscrTree_setTrie(v_00_u03b1_2471_, v_i_2472_, v_v_2473_, v_a_2474_, v_a_2475_, v_a_2476_, v_a_2477_, v_a_2478_);
lean_dec(v_a_2478_);
lean_dec_ref(v_a_2477_);
lean_dec(v_a_2476_);
lean_dec_ref(v_a_2475_);
lean_dec(v_a_2474_);
lean_dec(v_i_2472_);
return v_res_2480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___redArg___lam__0(lean_object* v_e_2481_, lean_object* v_a_2482_){
_start:
{
lean_object* v_sz_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; 
v_sz_2483_ = lean_array_get_size(v_a_2482_);
v___x_2484_ = lean_unsigned_to_nat(0u);
v___x_2485_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___x_2486_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2);
v___x_2487_ = lean_unsigned_to_nat(1u);
v___x_2488_ = lean_mk_empty_array_with_capacity(v___x_2487_);
v___x_2489_ = lean_array_push(v___x_2488_, v_e_2481_);
v___x_2490_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2490_, 0, v___x_2485_);
lean_ctor_set(v___x_2490_, 1, v___x_2484_);
lean_ctor_set(v___x_2490_, 2, v___x_2486_);
lean_ctor_set(v___x_2490_, 3, v___x_2489_);
v___x_2491_ = lean_array_push(v_a_2482_, v___x_2490_);
v___x_2492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2492_, 0, v_sz_2483_);
lean_ctor_set(v___x_2492_, 1, v___x_2491_);
return v___x_2492_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___redArg(lean_object* v_inst_2493_, lean_object* v_e_2494_){
_start:
{
lean_object* v_modifyGet_2495_; lean_object* v___f_2496_; lean_object* v___x_2497_; 
v_modifyGet_2495_ = lean_ctor_get(v_inst_2493_, 2);
lean_inc(v_modifyGet_2495_);
lean_dec_ref(v_inst_2493_);
v___f_2496_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_newTrie___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2496_, 0, v_e_2494_);
v___x_2497_ = lean_apply_2(v_modifyGet_2495_, lean_box(0), v___f_2496_);
return v___x_2497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie(lean_object* v_m_2498_, lean_object* v_00_u03b1_2499_, lean_object* v_inst_2500_, lean_object* v_inst_2501_, lean_object* v_e_2502_){
_start:
{
lean_object* v___x_2503_; 
v___x_2503_ = l_Lean_Meta_LazyDiscrTree_newTrie___redArg(v_inst_2501_, v_e_2502_);
return v___x_2503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___boxed(lean_object* v_m_2504_, lean_object* v_00_u03b1_2505_, lean_object* v_inst_2506_, lean_object* v_inst_2507_, lean_object* v_e_2508_){
_start:
{
lean_object* v_res_2509_; 
v_res_2509_ = l_Lean_Meta_LazyDiscrTree_newTrie(v_m_2504_, v_00_u03b1_2505_, v_inst_2506_, v_inst_2507_, v_e_2508_);
lean_dec_ref(v_inst_2506_);
return v_res_2509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___redArg(lean_object* v_i_2510_, lean_object* v_e_2511_, lean_object* v_a_2512_){
_start:
{
lean_object* v___x_2514_; lean_object* v_fst_2516_; lean_object* v_snd_2517_; lean_object* v___x_2520_; lean_object* v___x_2521_; uint8_t v___x_2522_; 
v___x_2514_ = lean_st_ref_take(v_a_2512_);
v___x_2520_ = lean_box(0);
v___x_2521_ = lean_array_get_size(v___x_2514_);
v___x_2522_ = lean_nat_dec_lt(v_i_2510_, v___x_2521_);
if (v___x_2522_ == 0)
{
lean_dec_ref(v_e_2511_);
v_fst_2516_ = v___x_2520_;
v_snd_2517_ = v___x_2514_;
goto v___jp_2515_;
}
else
{
lean_object* v_v_2523_; lean_object* v_xs_x27_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; 
v_v_2523_ = lean_array_fget(v___x_2514_, v_i_2510_);
v_xs_x27_2524_ = lean_array_fset(v___x_2514_, v_i_2510_, v___x_2520_);
v___x_2525_ = l_Lean_Meta_LazyDiscrTree_Trie_pushPending___redArg(v_v_2523_, v_e_2511_);
v___x_2526_ = lean_array_fset(v_xs_x27_2524_, v_i_2510_, v___x_2525_);
v_fst_2516_ = v___x_2520_;
v_snd_2517_ = v___x_2526_;
goto v___jp_2515_;
}
v___jp_2515_:
{
lean_object* v___x_2518_; lean_object* v___x_2519_; 
v___x_2518_ = lean_st_ref_put(v_a_2512_, v_snd_2517_);
v___x_2519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2519_, 0, v_fst_2516_);
return v___x_2519_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___redArg___boxed(lean_object* v_i_2527_, lean_object* v_e_2528_, lean_object* v_a_2529_, lean_object* v_a_2530_){
_start:
{
lean_object* v_res_2531_; 
v_res_2531_ = l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___redArg(v_i_2527_, v_e_2528_, v_a_2529_);
lean_dec(v_a_2529_);
lean_dec(v_i_2527_);
return v_res_2531_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie(lean_object* v_00_u03b1_2532_, lean_object* v_i_2533_, lean_object* v_e_2534_, lean_object* v_a_2535_, lean_object* v_a_2536_, lean_object* v_a_2537_, lean_object* v_a_2538_, lean_object* v_a_2539_){
_start:
{
lean_object* v___x_2541_; 
v___x_2541_ = l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___redArg(v_i_2533_, v_e_2534_, v_a_2535_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___boxed(lean_object* v_00_u03b1_2542_, lean_object* v_i_2543_, lean_object* v_e_2544_, lean_object* v_a_2545_, lean_object* v_a_2546_, lean_object* v_a_2547_, lean_object* v_a_2548_, lean_object* v_a_2549_, lean_object* v_a_2550_){
_start:
{
lean_object* v_res_2551_; 
v_res_2551_ = l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie(v_00_u03b1_2542_, v_i_2543_, v_e_2544_, v_a_2545_, v_a_2546_, v_a_2547_, v_a_2548_, v_a_2549_);
lean_dec(v_a_2549_);
lean_dec_ref(v_a_2548_);
lean_dec(v_a_2547_);
lean_dec_ref(v_a_2546_);
lean_dec(v_a_2545_);
lean_dec(v_i_2543_);
return v_res_2551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg___lam__0(lean_object* v_x_2552_, lean_object* v___y_2553_, lean_object* v___y_2554_, lean_object* v___y_2555_, lean_object* v___y_2556_, lean_object* v___y_2557_){
_start:
{
lean_object* v___x_2559_; 
lean_inc(v___y_2553_);
v___x_2559_ = lean_apply_6(v_x_2552_, v___y_2553_, v___y_2554_, v___y_2555_, v___y_2556_, v___y_2557_, lean_box(0));
return v___x_2559_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg___lam__0___boxed(lean_object* v_x_2560_, lean_object* v___y_2561_, lean_object* v___y_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_, lean_object* v___y_2566_){
_start:
{
lean_object* v_res_2567_; 
v_res_2567_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg___lam__0(v_x_2560_, v___y_2561_, v___y_2562_, v___y_2563_, v___y_2564_, v___y_2565_);
lean_dec(v___y_2561_);
return v_res_2567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg(lean_object* v_lctx_2568_, lean_object* v_localInsts_2569_, lean_object* v_x_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_){
_start:
{
lean_object* v___f_2577_; lean_object* v___x_2578_; 
lean_inc(v___y_2571_);
v___f_2577_ = lean_alloc_closure((void*)(l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_2577_, 0, v_x_2570_);
lean_closure_set(v___f_2577_, 1, v___y_2571_);
v___x_2578_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_box(0), v_lctx_2568_, v_localInsts_2569_, v___f_2577_, v___y_2572_, v___y_2573_, v___y_2574_, v___y_2575_);
if (lean_obj_tag(v___x_2578_) == 0)
{
return v___x_2578_;
}
else
{
lean_object* v_a_2579_; lean_object* v___x_2581_; uint8_t v_isShared_2582_; uint8_t v_isSharedCheck_2586_; 
v_a_2579_ = lean_ctor_get(v___x_2578_, 0);
v_isSharedCheck_2586_ = !lean_is_exclusive(v___x_2578_);
if (v_isSharedCheck_2586_ == 0)
{
v___x_2581_ = v___x_2578_;
v_isShared_2582_ = v_isSharedCheck_2586_;
goto v_resetjp_2580_;
}
else
{
lean_inc(v_a_2579_);
lean_dec(v___x_2578_);
v___x_2581_ = lean_box(0);
v_isShared_2582_ = v_isSharedCheck_2586_;
goto v_resetjp_2580_;
}
v_resetjp_2580_:
{
lean_object* v___x_2584_; 
if (v_isShared_2582_ == 0)
{
v___x_2584_ = v___x_2581_;
goto v_reusejp_2583_;
}
else
{
lean_object* v_reuseFailAlloc_2585_; 
v_reuseFailAlloc_2585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2585_, 0, v_a_2579_);
v___x_2584_ = v_reuseFailAlloc_2585_;
goto v_reusejp_2583_;
}
v_reusejp_2583_:
{
return v___x_2584_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg___boxed(lean_object* v_lctx_2587_, lean_object* v_localInsts_2588_, lean_object* v_x_2589_, lean_object* v___y_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_){
_start:
{
lean_object* v_res_2596_; 
v_res_2596_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg(v_lctx_2587_, v_localInsts_2588_, v_x_2589_, v___y_2590_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_);
lean_dec(v___y_2594_);
lean_dec_ref(v___y_2593_);
lean_dec(v___y_2592_);
lean_dec_ref(v___y_2591_);
lean_dec(v___y_2590_);
return v_res_2596_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0(lean_object* v_00_u03b1_2597_, lean_object* v_00_u03b1_2598_, lean_object* v_lctx_2599_, lean_object* v_localInsts_2600_, lean_object* v_x_2601_, lean_object* v___y_2602_, lean_object* v___y_2603_, lean_object* v___y_2604_, lean_object* v___y_2605_, lean_object* v___y_2606_){
_start:
{
lean_object* v___x_2608_; 
v___x_2608_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg(v_lctx_2599_, v_localInsts_2600_, v_x_2601_, v___y_2602_, v___y_2603_, v___y_2604_, v___y_2605_, v___y_2606_);
return v___x_2608_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___boxed(lean_object* v_00_u03b1_2609_, lean_object* v_00_u03b1_2610_, lean_object* v_lctx_2611_, lean_object* v_localInsts_2612_, lean_object* v_x_2613_, lean_object* v___y_2614_, lean_object* v___y_2615_, lean_object* v___y_2616_, lean_object* v___y_2617_, lean_object* v___y_2618_, lean_object* v___y_2619_){
_start:
{
lean_object* v_res_2620_; 
v_res_2620_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0(v_00_u03b1_2609_, v_00_u03b1_2610_, v_lctx_2611_, v_localInsts_2612_, v_x_2613_, v___y_2614_, v___y_2615_, v___y_2616_, v___y_2617_, v___y_2618_);
lean_dec(v___y_2618_);
lean_dec_ref(v___y_2617_);
lean_dec(v___y_2616_);
lean_dec_ref(v___y_2615_);
lean_dec(v___y_2614_);
return v_res_2620_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___redArg(lean_object* v_e_2621_, lean_object* v___y_2622_){
_start:
{
lean_object* v___x_2624_; lean_object* v_sz_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; 
v___x_2624_ = lean_st_ref_take(v___y_2622_);
v_sz_2625_ = lean_array_get_size(v___x_2624_);
v___x_2626_ = lean_unsigned_to_nat(0u);
v___x_2627_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___x_2628_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2);
v___x_2629_ = lean_unsigned_to_nat(1u);
v___x_2630_ = lean_mk_empty_array_with_capacity(v___x_2629_);
v___x_2631_ = lean_array_push(v___x_2630_, v_e_2621_);
v___x_2632_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2632_, 0, v___x_2627_);
lean_ctor_set(v___x_2632_, 1, v___x_2626_);
lean_ctor_set(v___x_2632_, 2, v___x_2628_);
lean_ctor_set(v___x_2632_, 3, v___x_2631_);
v___x_2633_ = lean_array_push(v___x_2624_, v___x_2632_);
v___x_2634_ = lean_st_ref_put(v___y_2622_, v___x_2633_);
v___x_2635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2635_, 0, v_sz_2625_);
return v___x_2635_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___redArg___boxed(lean_object* v_e_2636_, lean_object* v___y_2637_, lean_object* v___y_2638_){
_start:
{
lean_object* v_res_2639_; 
v_res_2639_ = l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___redArg(v_e_2636_, v___y_2637_);
lean_dec(v___y_2637_);
return v_res_2639_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2(lean_object* v_00_u03b1_2640_, lean_object* v_e_2641_, lean_object* v___y_2642_, lean_object* v___y_2643_, lean_object* v___y_2644_, lean_object* v___y_2645_, lean_object* v___y_2646_){
_start:
{
lean_object* v___x_2648_; 
v___x_2648_ = l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___redArg(v_e_2641_, v___y_2642_);
return v___x_2648_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___boxed(lean_object* v_00_u03b1_2649_, lean_object* v_e_2650_, lean_object* v___y_2651_, lean_object* v___y_2652_, lean_object* v___y_2653_, lean_object* v___y_2654_, lean_object* v___y_2655_, lean_object* v___y_2656_){
_start:
{
lean_object* v_res_2657_; 
v_res_2657_ = l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2(v_00_u03b1_2649_, v_e_2650_, v___y_2651_, v___y_2652_, v___y_2653_, v___y_2654_, v___y_2655_);
lean_dec(v___y_2655_);
lean_dec_ref(v___y_2654_);
lean_dec(v___y_2653_);
lean_dec_ref(v___y_2652_);
lean_dec(v___y_2651_);
return v_res_2657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg___lam__0(uint8_t v___x_2658_, lean_object* v_todo_2659_, lean_object* v_e_2660_, lean_object* v___y_2661_, lean_object* v___y_2662_, lean_object* v___y_2663_, lean_object* v___y_2664_, lean_object* v___y_2665_){
_start:
{
lean_object* v___x_2667_; 
v___x_2667_ = l_Lean_Meta_LazyDiscrTree_pushArgs(v___x_2658_, v_todo_2659_, v_e_2660_, v___y_2662_, v___y_2663_, v___y_2664_, v___y_2665_);
return v___x_2667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg___lam__0___boxed(lean_object* v___x_2668_, lean_object* v_todo_2669_, lean_object* v_e_2670_, lean_object* v___y_2671_, lean_object* v___y_2672_, lean_object* v___y_2673_, lean_object* v___y_2674_, lean_object* v___y_2675_, lean_object* v___y_2676_){
_start:
{
uint8_t v___x_3423__boxed_2677_; lean_object* v_res_2678_; 
v___x_3423__boxed_2677_ = lean_unbox(v___x_2668_);
v_res_2678_ = l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg___lam__0(v___x_3423__boxed_2677_, v_todo_2669_, v_e_2670_, v___y_2671_, v___y_2672_, v___y_2673_, v___y_2674_, v___y_2675_);
lean_dec(v___y_2675_);
lean_dec_ref(v___y_2674_);
lean_dec(v___y_2673_);
lean_dec_ref(v___y_2672_);
lean_dec(v___y_2671_);
return v_res_2678_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__6___redArg(lean_object* v_a_2679_, lean_object* v_b_2680_, lean_object* v_x_2681_){
_start:
{
if (lean_obj_tag(v_x_2681_) == 0)
{
lean_dec(v_b_2680_);
lean_dec(v_a_2679_);
return v_x_2681_;
}
else
{
lean_object* v_key_2682_; lean_object* v_value_2683_; lean_object* v_tail_2684_; lean_object* v___x_2686_; uint8_t v_isShared_2687_; uint8_t v_isSharedCheck_2696_; 
v_key_2682_ = lean_ctor_get(v_x_2681_, 0);
v_value_2683_ = lean_ctor_get(v_x_2681_, 1);
v_tail_2684_ = lean_ctor_get(v_x_2681_, 2);
v_isSharedCheck_2696_ = !lean_is_exclusive(v_x_2681_);
if (v_isSharedCheck_2696_ == 0)
{
v___x_2686_ = v_x_2681_;
v_isShared_2687_ = v_isSharedCheck_2696_;
goto v_resetjp_2685_;
}
else
{
lean_inc(v_tail_2684_);
lean_inc(v_value_2683_);
lean_inc(v_key_2682_);
lean_dec(v_x_2681_);
v___x_2686_ = lean_box(0);
v_isShared_2687_ = v_isSharedCheck_2696_;
goto v_resetjp_2685_;
}
v_resetjp_2685_:
{
uint8_t v___x_2688_; 
v___x_2688_ = l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(v_key_2682_, v_a_2679_);
if (v___x_2688_ == 0)
{
lean_object* v___x_2689_; lean_object* v___x_2691_; 
v___x_2689_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__6___redArg(v_a_2679_, v_b_2680_, v_tail_2684_);
if (v_isShared_2687_ == 0)
{
lean_ctor_set(v___x_2686_, 2, v___x_2689_);
v___x_2691_ = v___x_2686_;
goto v_reusejp_2690_;
}
else
{
lean_object* v_reuseFailAlloc_2692_; 
v_reuseFailAlloc_2692_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2692_, 0, v_key_2682_);
lean_ctor_set(v_reuseFailAlloc_2692_, 1, v_value_2683_);
lean_ctor_set(v_reuseFailAlloc_2692_, 2, v___x_2689_);
v___x_2691_ = v_reuseFailAlloc_2692_;
goto v_reusejp_2690_;
}
v_reusejp_2690_:
{
return v___x_2691_;
}
}
else
{
lean_object* v___x_2694_; 
lean_dec(v_value_2683_);
lean_dec(v_key_2682_);
if (v_isShared_2687_ == 0)
{
lean_ctor_set(v___x_2686_, 1, v_b_2680_);
lean_ctor_set(v___x_2686_, 0, v_a_2679_);
v___x_2694_ = v___x_2686_;
goto v_reusejp_2693_;
}
else
{
lean_object* v_reuseFailAlloc_2695_; 
v_reuseFailAlloc_2695_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2695_, 0, v_a_2679_);
lean_ctor_set(v_reuseFailAlloc_2695_, 1, v_b_2680_);
lean_ctor_set(v_reuseFailAlloc_2695_, 2, v_tail_2684_);
v___x_2694_ = v_reuseFailAlloc_2695_;
goto v_reusejp_2693_;
}
v_reusejp_2693_:
{
return v___x_2694_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4___redArg(lean_object* v_a_2697_, lean_object* v_x_2698_){
_start:
{
if (lean_obj_tag(v_x_2698_) == 0)
{
uint8_t v___x_2699_; 
v___x_2699_ = 0;
return v___x_2699_;
}
else
{
lean_object* v_key_2700_; lean_object* v_tail_2701_; uint8_t v___x_2702_; 
v_key_2700_ = lean_ctor_get(v_x_2698_, 0);
v_tail_2701_ = lean_ctor_get(v_x_2698_, 2);
v___x_2702_ = l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(v_key_2700_, v_a_2697_);
if (v___x_2702_ == 0)
{
v_x_2698_ = v_tail_2701_;
goto _start;
}
else
{
return v___x_2702_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4___redArg___boxed(lean_object* v_a_2704_, lean_object* v_x_2705_){
_start:
{
uint8_t v_res_2706_; lean_object* v_r_2707_; 
v_res_2706_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4___redArg(v_a_2704_, v_x_2705_);
lean_dec(v_x_2705_);
lean_dec(v_a_2704_);
v_r_2707_ = lean_box(v_res_2706_);
return v_r_2707_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6_spec__7___redArg(lean_object* v_x_2708_, lean_object* v_x_2709_){
_start:
{
if (lean_obj_tag(v_x_2709_) == 0)
{
return v_x_2708_;
}
else
{
lean_object* v_key_2710_; lean_object* v_value_2711_; lean_object* v_tail_2712_; lean_object* v___x_2714_; uint8_t v_isShared_2715_; uint8_t v_isSharedCheck_2735_; 
v_key_2710_ = lean_ctor_get(v_x_2709_, 0);
v_value_2711_ = lean_ctor_get(v_x_2709_, 1);
v_tail_2712_ = lean_ctor_get(v_x_2709_, 2);
v_isSharedCheck_2735_ = !lean_is_exclusive(v_x_2709_);
if (v_isSharedCheck_2735_ == 0)
{
v___x_2714_ = v_x_2709_;
v_isShared_2715_ = v_isSharedCheck_2735_;
goto v_resetjp_2713_;
}
else
{
lean_inc(v_tail_2712_);
lean_inc(v_value_2711_);
lean_inc(v_key_2710_);
lean_dec(v_x_2709_);
v___x_2714_ = lean_box(0);
v_isShared_2715_ = v_isSharedCheck_2735_;
goto v_resetjp_2713_;
}
v_resetjp_2713_:
{
lean_object* v___x_2716_; uint64_t v___x_2717_; uint64_t v___x_2718_; uint64_t v___x_2719_; uint64_t v_fold_2720_; uint64_t v___x_2721_; uint64_t v___x_2722_; uint64_t v___x_2723_; size_t v___x_2724_; size_t v___x_2725_; size_t v___x_2726_; size_t v___x_2727_; size_t v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2731_; 
v___x_2716_ = lean_array_get_size(v_x_2708_);
v___x_2717_ = l_Lean_Meta_LazyDiscrTree_Key_hash(v_key_2710_);
v___x_2718_ = 32ULL;
v___x_2719_ = lean_uint64_shift_right(v___x_2717_, v___x_2718_);
v_fold_2720_ = lean_uint64_xor(v___x_2717_, v___x_2719_);
v___x_2721_ = 16ULL;
v___x_2722_ = lean_uint64_shift_right(v_fold_2720_, v___x_2721_);
v___x_2723_ = lean_uint64_xor(v_fold_2720_, v___x_2722_);
v___x_2724_ = lean_uint64_to_usize(v___x_2723_);
v___x_2725_ = lean_usize_of_nat(v___x_2716_);
v___x_2726_ = ((size_t)1ULL);
v___x_2727_ = lean_usize_sub(v___x_2725_, v___x_2726_);
v___x_2728_ = lean_usize_land(v___x_2724_, v___x_2727_);
v___x_2729_ = lean_array_uget_borrowed(v_x_2708_, v___x_2728_);
lean_inc(v___x_2729_);
if (v_isShared_2715_ == 0)
{
lean_ctor_set(v___x_2714_, 2, v___x_2729_);
v___x_2731_ = v___x_2714_;
goto v_reusejp_2730_;
}
else
{
lean_object* v_reuseFailAlloc_2734_; 
v_reuseFailAlloc_2734_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2734_, 0, v_key_2710_);
lean_ctor_set(v_reuseFailAlloc_2734_, 1, v_value_2711_);
lean_ctor_set(v_reuseFailAlloc_2734_, 2, v___x_2729_);
v___x_2731_ = v_reuseFailAlloc_2734_;
goto v_reusejp_2730_;
}
v_reusejp_2730_:
{
lean_object* v___x_2732_; 
v___x_2732_ = lean_array_uset(v_x_2708_, v___x_2728_, v___x_2731_);
v_x_2708_ = v___x_2732_;
v_x_2709_ = v_tail_2712_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6___redArg(lean_object* v_i_2736_, lean_object* v_source_2737_, lean_object* v_target_2738_){
_start:
{
lean_object* v___x_2739_; uint8_t v___x_2740_; 
v___x_2739_ = lean_array_get_size(v_source_2737_);
v___x_2740_ = lean_nat_dec_lt(v_i_2736_, v___x_2739_);
if (v___x_2740_ == 0)
{
lean_dec_ref(v_source_2737_);
lean_dec(v_i_2736_);
return v_target_2738_;
}
else
{
lean_object* v_es_2741_; lean_object* v___x_2742_; lean_object* v_source_2743_; lean_object* v_target_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; 
v_es_2741_ = lean_array_fget(v_source_2737_, v_i_2736_);
v___x_2742_ = lean_box(0);
v_source_2743_ = lean_array_fset(v_source_2737_, v_i_2736_, v___x_2742_);
v_target_2744_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6_spec__7___redArg(v_target_2738_, v_es_2741_);
v___x_2745_ = lean_unsigned_to_nat(1u);
v___x_2746_ = lean_nat_add(v_i_2736_, v___x_2745_);
lean_dec(v_i_2736_);
v_i_2736_ = v___x_2746_;
v_source_2737_ = v_source_2743_;
v_target_2738_ = v_target_2744_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5___redArg(lean_object* v_data_2748_){
_start:
{
lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v_nbuckets_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; 
v___x_2749_ = lean_array_get_size(v_data_2748_);
v___x_2750_ = lean_unsigned_to_nat(2u);
v_nbuckets_2751_ = lean_nat_mul(v___x_2749_, v___x_2750_);
v___x_2752_ = lean_unsigned_to_nat(0u);
v___x_2753_ = lean_box(0);
v___x_2754_ = lean_mk_array(v_nbuckets_2751_, v___x_2753_);
v___x_2755_ = lean_array_propagate_mark(v_data_2748_, v___x_2754_);
v___x_2756_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6___redArg(v___x_2752_, v_data_2748_, v___x_2755_);
return v___x_2756_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3___redArg(lean_object* v_m_2757_, lean_object* v_a_2758_, lean_object* v_b_2759_){
_start:
{
lean_object* v_size_2760_; lean_object* v_buckets_2761_; lean_object* v___x_2763_; uint8_t v_isShared_2764_; uint8_t v_isSharedCheck_2804_; 
v_size_2760_ = lean_ctor_get(v_m_2757_, 0);
v_buckets_2761_ = lean_ctor_get(v_m_2757_, 1);
v_isSharedCheck_2804_ = !lean_is_exclusive(v_m_2757_);
if (v_isSharedCheck_2804_ == 0)
{
v___x_2763_ = v_m_2757_;
v_isShared_2764_ = v_isSharedCheck_2804_;
goto v_resetjp_2762_;
}
else
{
lean_inc(v_buckets_2761_);
lean_inc(v_size_2760_);
lean_dec(v_m_2757_);
v___x_2763_ = lean_box(0);
v_isShared_2764_ = v_isSharedCheck_2804_;
goto v_resetjp_2762_;
}
v_resetjp_2762_:
{
lean_object* v___x_2765_; uint64_t v___x_2766_; uint64_t v___x_2767_; uint64_t v___x_2768_; uint64_t v_fold_2769_; uint64_t v___x_2770_; uint64_t v___x_2771_; uint64_t v___x_2772_; size_t v___x_2773_; size_t v___x_2774_; size_t v___x_2775_; size_t v___x_2776_; size_t v___x_2777_; lean_object* v_bkt_2778_; uint8_t v___x_2779_; 
v___x_2765_ = lean_array_get_size(v_buckets_2761_);
v___x_2766_ = l_Lean_Meta_LazyDiscrTree_Key_hash(v_a_2758_);
v___x_2767_ = 32ULL;
v___x_2768_ = lean_uint64_shift_right(v___x_2766_, v___x_2767_);
v_fold_2769_ = lean_uint64_xor(v___x_2766_, v___x_2768_);
v___x_2770_ = 16ULL;
v___x_2771_ = lean_uint64_shift_right(v_fold_2769_, v___x_2770_);
v___x_2772_ = lean_uint64_xor(v_fold_2769_, v___x_2771_);
v___x_2773_ = lean_uint64_to_usize(v___x_2772_);
v___x_2774_ = lean_usize_of_nat(v___x_2765_);
v___x_2775_ = ((size_t)1ULL);
v___x_2776_ = lean_usize_sub(v___x_2774_, v___x_2775_);
v___x_2777_ = lean_usize_land(v___x_2773_, v___x_2776_);
v_bkt_2778_ = lean_array_uget_borrowed(v_buckets_2761_, v___x_2777_);
v___x_2779_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4___redArg(v_a_2758_, v_bkt_2778_);
if (v___x_2779_ == 0)
{
lean_object* v___x_2780_; lean_object* v_size_x27_2781_; lean_object* v___x_2782_; lean_object* v_buckets_x27_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; uint8_t v___x_2789_; 
v___x_2780_ = lean_unsigned_to_nat(1u);
v_size_x27_2781_ = lean_nat_add(v_size_2760_, v___x_2780_);
lean_dec(v_size_2760_);
lean_inc(v_bkt_2778_);
v___x_2782_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2782_, 0, v_a_2758_);
lean_ctor_set(v___x_2782_, 1, v_b_2759_);
lean_ctor_set(v___x_2782_, 2, v_bkt_2778_);
v_buckets_x27_2783_ = lean_array_uset(v_buckets_2761_, v___x_2777_, v___x_2782_);
v___x_2784_ = lean_unsigned_to_nat(4u);
v___x_2785_ = lean_nat_mul(v_size_x27_2781_, v___x_2784_);
v___x_2786_ = lean_unsigned_to_nat(3u);
v___x_2787_ = lean_nat_div(v___x_2785_, v___x_2786_);
lean_dec(v___x_2785_);
v___x_2788_ = lean_array_get_size(v_buckets_x27_2783_);
v___x_2789_ = lean_nat_dec_le(v___x_2787_, v___x_2788_);
lean_dec(v___x_2787_);
if (v___x_2789_ == 0)
{
lean_object* v_val_2790_; lean_object* v___x_2792_; 
v_val_2790_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5___redArg(v_buckets_x27_2783_);
if (v_isShared_2764_ == 0)
{
lean_ctor_set(v___x_2763_, 1, v_val_2790_);
lean_ctor_set(v___x_2763_, 0, v_size_x27_2781_);
v___x_2792_ = v___x_2763_;
goto v_reusejp_2791_;
}
else
{
lean_object* v_reuseFailAlloc_2793_; 
v_reuseFailAlloc_2793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2793_, 0, v_size_x27_2781_);
lean_ctor_set(v_reuseFailAlloc_2793_, 1, v_val_2790_);
v___x_2792_ = v_reuseFailAlloc_2793_;
goto v_reusejp_2791_;
}
v_reusejp_2791_:
{
return v___x_2792_;
}
}
else
{
lean_object* v___x_2795_; 
if (v_isShared_2764_ == 0)
{
lean_ctor_set(v___x_2763_, 1, v_buckets_x27_2783_);
lean_ctor_set(v___x_2763_, 0, v_size_x27_2781_);
v___x_2795_ = v___x_2763_;
goto v_reusejp_2794_;
}
else
{
lean_object* v_reuseFailAlloc_2796_; 
v_reuseFailAlloc_2796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2796_, 0, v_size_x27_2781_);
lean_ctor_set(v_reuseFailAlloc_2796_, 1, v_buckets_x27_2783_);
v___x_2795_ = v_reuseFailAlloc_2796_;
goto v_reusejp_2794_;
}
v_reusejp_2794_:
{
return v___x_2795_;
}
}
}
else
{
lean_object* v___x_2797_; lean_object* v_buckets_x27_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2802_; 
lean_inc(v_bkt_2778_);
v___x_2797_ = lean_box(0);
v_buckets_x27_2798_ = lean_array_uset(v_buckets_2761_, v___x_2777_, v___x_2797_);
v___x_2799_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__6___redArg(v_a_2758_, v_b_2759_, v_bkt_2778_);
v___x_2800_ = lean_array_uset(v_buckets_x27_2798_, v___x_2777_, v___x_2799_);
if (v_isShared_2764_ == 0)
{
lean_ctor_set(v___x_2763_, 1, v___x_2800_);
v___x_2802_ = v___x_2763_;
goto v_reusejp_2801_;
}
else
{
lean_object* v_reuseFailAlloc_2803_; 
v_reuseFailAlloc_2803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2803_, 0, v_size_2760_);
lean_ctor_set(v_reuseFailAlloc_2803_, 1, v___x_2800_);
v___x_2802_ = v_reuseFailAlloc_2803_;
goto v_reusejp_2801_;
}
v_reusejp_2801_:
{
return v___x_2802_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1___redArg(lean_object* v_a_2805_, lean_object* v_x_2806_){
_start:
{
if (lean_obj_tag(v_x_2806_) == 0)
{
lean_object* v___x_2807_; 
v___x_2807_ = lean_box(0);
return v___x_2807_;
}
else
{
lean_object* v_key_2808_; lean_object* v_value_2809_; lean_object* v_tail_2810_; uint8_t v___x_2811_; 
v_key_2808_ = lean_ctor_get(v_x_2806_, 0);
v_value_2809_ = lean_ctor_get(v_x_2806_, 1);
v_tail_2810_ = lean_ctor_get(v_x_2806_, 2);
v___x_2811_ = l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(v_key_2808_, v_a_2805_);
if (v___x_2811_ == 0)
{
v_x_2806_ = v_tail_2810_;
goto _start;
}
else
{
lean_object* v___x_2813_; 
lean_inc(v_value_2809_);
v___x_2813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2813_, 0, v_value_2809_);
return v___x_2813_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1___redArg___boxed(lean_object* v_a_2814_, lean_object* v_x_2815_){
_start:
{
lean_object* v_res_2816_; 
v_res_2816_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1___redArg(v_a_2814_, v_x_2815_);
lean_dec(v_x_2815_);
lean_dec(v_a_2814_);
return v_res_2816_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg(lean_object* v_m_2817_, lean_object* v_a_2818_){
_start:
{
lean_object* v_buckets_2819_; lean_object* v___x_2820_; uint64_t v___x_2821_; uint64_t v___x_2822_; uint64_t v___x_2823_; uint64_t v_fold_2824_; uint64_t v___x_2825_; uint64_t v___x_2826_; uint64_t v___x_2827_; size_t v___x_2828_; size_t v___x_2829_; size_t v___x_2830_; size_t v___x_2831_; size_t v___x_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; 
v_buckets_2819_ = lean_ctor_get(v_m_2817_, 1);
v___x_2820_ = lean_array_get_size(v_buckets_2819_);
v___x_2821_ = l_Lean_Meta_LazyDiscrTree_Key_hash(v_a_2818_);
v___x_2822_ = 32ULL;
v___x_2823_ = lean_uint64_shift_right(v___x_2821_, v___x_2822_);
v_fold_2824_ = lean_uint64_xor(v___x_2821_, v___x_2823_);
v___x_2825_ = 16ULL;
v___x_2826_ = lean_uint64_shift_right(v_fold_2824_, v___x_2825_);
v___x_2827_ = lean_uint64_xor(v_fold_2824_, v___x_2826_);
v___x_2828_ = lean_uint64_to_usize(v___x_2827_);
v___x_2829_ = lean_usize_of_nat(v___x_2820_);
v___x_2830_ = ((size_t)1ULL);
v___x_2831_ = lean_usize_sub(v___x_2829_, v___x_2830_);
v___x_2832_ = lean_usize_land(v___x_2828_, v___x_2831_);
v___x_2833_ = lean_array_uget_borrowed(v_buckets_2819_, v___x_2832_);
v___x_2834_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1___redArg(v_a_2818_, v___x_2833_);
return v___x_2834_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg___boxed(lean_object* v_m_2835_, lean_object* v_a_2836_){
_start:
{
lean_object* v_res_2837_; 
v_res_2837_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg(v_m_2835_, v_a_2836_);
lean_dec(v_a_2836_);
lean_dec_ref(v_m_2835_);
return v_res_2837_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg(lean_object* v_p_2838_, lean_object* v_entry_2839_, lean_object* v_a_2840_, lean_object* v_a_2841_, lean_object* v_a_2842_, lean_object* v_a_2843_, lean_object* v_a_2844_){
_start:
{
lean_object* v_snd_2846_; lean_object* v_snd_2847_; lean_object* v_fst_2848_; lean_object* v_fst_2849_; lean_object* v_snd_2850_; lean_object* v_fst_2851_; lean_object* v_fst_2852_; lean_object* v_snd_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; uint8_t v___x_2856_; 
v_snd_2846_ = lean_ctor_get(v_p_2838_, 1);
v_snd_2847_ = lean_ctor_get(v_entry_2839_, 1);
lean_inc(v_snd_2847_);
v_fst_2848_ = lean_ctor_get(v_p_2838_, 0);
v_fst_2849_ = lean_ctor_get(v_snd_2846_, 0);
v_snd_2850_ = lean_ctor_get(v_snd_2846_, 1);
v_fst_2851_ = lean_ctor_get(v_entry_2839_, 0);
lean_inc(v_fst_2851_);
lean_dec_ref(v_entry_2839_);
v_fst_2852_ = lean_ctor_get(v_snd_2847_, 0);
lean_inc(v_fst_2852_);
v_snd_2853_ = lean_ctor_get(v_snd_2847_, 1);
v___x_2854_ = lean_array_get_size(v_fst_2851_);
v___x_2855_ = lean_unsigned_to_nat(0u);
v___x_2856_ = lean_nat_dec_eq(v___x_2854_, v___x_2855_);
if (v___x_2856_ == 0)
{
lean_object* v_fst_2857_; lean_object* v_snd_2858_; lean_object* v___x_2860_; uint8_t v_isShared_2861_; uint8_t v_isSharedCheck_2963_; 
v_fst_2857_ = lean_ctor_get(v_fst_2852_, 0);
v_snd_2858_ = lean_ctor_get(v_fst_2852_, 1);
v_isSharedCheck_2963_ = !lean_is_exclusive(v_fst_2852_);
if (v_isSharedCheck_2963_ == 0)
{
v___x_2860_ = v_fst_2852_;
v_isShared_2861_ = v_isSharedCheck_2963_;
goto v_resetjp_2859_;
}
else
{
lean_inc(v_snd_2858_);
lean_inc(v_fst_2857_);
lean_dec(v_fst_2852_);
v___x_2860_ = lean_box(0);
v_isShared_2861_ = v_isSharedCheck_2963_;
goto v_resetjp_2859_;
}
v_resetjp_2859_:
{
lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v_e_2865_; lean_object* v_todo_2866_; lean_object* v___x_2867_; lean_object* v___f_2868_; lean_object* v___x_2869_; 
v___x_2862_ = l_Lean_instInhabitedExpr;
v___x_2863_ = lean_unsigned_to_nat(1u);
v___x_2864_ = lean_nat_sub(v___x_2854_, v___x_2863_);
v_e_2865_ = lean_array_get(v___x_2862_, v_fst_2851_, v___x_2864_);
lean_dec(v___x_2864_);
v_todo_2866_ = lean_array_pop(v_fst_2851_);
v___x_2867_ = lean_box(v___x_2856_);
v___f_2868_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg___lam__0___boxed), 9, 3);
lean_closure_set(v___f_2868_, 0, v___x_2867_);
lean_closure_set(v___f_2868_, 1, v_todo_2866_);
lean_closure_set(v___f_2868_, 2, v_e_2865_);
v___x_2869_ = l_Lean_Meta_withLCtx___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__0___redArg(v_fst_2857_, v_snd_2858_, v___f_2868_, v_a_2840_, v_a_2841_, v_a_2842_, v_a_2843_, v_a_2844_);
if (lean_obj_tag(v___x_2869_) == 0)
{
lean_object* v_a_2870_; lean_object* v_fst_2871_; lean_object* v_snd_2872_; lean_object* v___x_2874_; uint8_t v_isShared_2875_; uint8_t v_isSharedCheck_2954_; 
v_a_2870_ = lean_ctor_get(v___x_2869_, 0);
lean_inc(v_a_2870_);
lean_dec_ref_known(v___x_2869_, 1);
v_fst_2871_ = lean_ctor_get(v_a_2870_, 0);
v_snd_2872_ = lean_ctor_get(v_a_2870_, 1);
v_isSharedCheck_2954_ = !lean_is_exclusive(v_a_2870_);
if (v_isSharedCheck_2954_ == 0)
{
v___x_2874_ = v_a_2870_;
v_isShared_2875_ = v_isSharedCheck_2954_;
goto v_resetjp_2873_;
}
else
{
lean_inc(v_snd_2872_);
lean_inc(v_fst_2871_);
lean_dec(v_a_2870_);
v___x_2874_ = lean_box(0);
v_isShared_2875_ = v_isSharedCheck_2954_;
goto v_resetjp_2873_;
}
v_resetjp_2873_:
{
lean_object* v___x_2876_; uint8_t v___x_2877_; 
v___x_2876_ = lean_box(3);
v___x_2877_ = l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(v_fst_2871_, v___x_2876_);
if (v___x_2877_ == 0)
{
lean_object* v___x_2878_; 
v___x_2878_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg(v_snd_2850_, v_fst_2871_);
if (lean_obj_tag(v___x_2878_) == 0)
{
lean_object* v___x_2880_; 
lean_inc(v_snd_2850_);
lean_inc(v_fst_2849_);
lean_inc(v_fst_2848_);
lean_dec_ref(v_p_2838_);
lean_inc(v_snd_2847_);
if (v_isShared_2875_ == 0)
{
lean_ctor_set(v___x_2874_, 1, v_snd_2847_);
lean_ctor_set(v___x_2874_, 0, v_snd_2872_);
v___x_2880_ = v___x_2874_;
goto v_reusejp_2879_;
}
else
{
lean_object* v_reuseFailAlloc_2903_; 
v_reuseFailAlloc_2903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2903_, 0, v_snd_2872_);
lean_ctor_set(v_reuseFailAlloc_2903_, 1, v_snd_2847_);
v___x_2880_ = v_reuseFailAlloc_2903_;
goto v_reusejp_2879_;
}
v_reusejp_2879_:
{
lean_object* v___x_2882_; uint8_t v_isShared_2883_; uint8_t v_isSharedCheck_2900_; 
v_isSharedCheck_2900_ = !lean_is_exclusive(v_snd_2847_);
if (v_isSharedCheck_2900_ == 0)
{
lean_object* v_unused_2901_; lean_object* v_unused_2902_; 
v_unused_2901_ = lean_ctor_get(v_snd_2847_, 1);
lean_dec(v_unused_2901_);
v_unused_2902_ = lean_ctor_get(v_snd_2847_, 0);
lean_dec(v_unused_2902_);
v___x_2882_ = v_snd_2847_;
v_isShared_2883_ = v_isSharedCheck_2900_;
goto v_resetjp_2881_;
}
else
{
lean_dec(v_snd_2847_);
v___x_2882_ = lean_box(0);
v_isShared_2883_ = v_isSharedCheck_2900_;
goto v_resetjp_2881_;
}
v_resetjp_2881_:
{
lean_object* v___x_2884_; lean_object* v_a_2885_; lean_object* v___x_2887_; uint8_t v_isShared_2888_; uint8_t v_isSharedCheck_2899_; 
v___x_2884_ = l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___redArg(v___x_2880_, v_a_2840_);
v_a_2885_ = lean_ctor_get(v___x_2884_, 0);
v_isSharedCheck_2899_ = !lean_is_exclusive(v___x_2884_);
if (v_isSharedCheck_2899_ == 0)
{
v___x_2887_ = v___x_2884_;
v_isShared_2888_ = v_isSharedCheck_2899_;
goto v_resetjp_2886_;
}
else
{
lean_inc(v_a_2885_);
lean_dec(v___x_2884_);
v___x_2887_ = lean_box(0);
v_isShared_2888_ = v_isSharedCheck_2899_;
goto v_resetjp_2886_;
}
v_resetjp_2886_:
{
lean_object* v___x_2889_; lean_object* v___x_2891_; 
v___x_2889_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3___redArg(v_snd_2850_, v_fst_2871_, v_a_2885_);
if (v_isShared_2861_ == 0)
{
lean_ctor_set(v___x_2860_, 1, v___x_2889_);
lean_ctor_set(v___x_2860_, 0, v_fst_2849_);
v___x_2891_ = v___x_2860_;
goto v_reusejp_2890_;
}
else
{
lean_object* v_reuseFailAlloc_2898_; 
v_reuseFailAlloc_2898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2898_, 0, v_fst_2849_);
lean_ctor_set(v_reuseFailAlloc_2898_, 1, v___x_2889_);
v___x_2891_ = v_reuseFailAlloc_2898_;
goto v_reusejp_2890_;
}
v_reusejp_2890_:
{
lean_object* v___x_2893_; 
if (v_isShared_2883_ == 0)
{
lean_ctor_set(v___x_2882_, 1, v___x_2891_);
lean_ctor_set(v___x_2882_, 0, v_fst_2848_);
v___x_2893_ = v___x_2882_;
goto v_reusejp_2892_;
}
else
{
lean_object* v_reuseFailAlloc_2897_; 
v_reuseFailAlloc_2897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2897_, 0, v_fst_2848_);
lean_ctor_set(v_reuseFailAlloc_2897_, 1, v___x_2891_);
v___x_2893_ = v_reuseFailAlloc_2897_;
goto v_reusejp_2892_;
}
v_reusejp_2892_:
{
lean_object* v___x_2895_; 
if (v_isShared_2888_ == 0)
{
lean_ctor_set(v___x_2887_, 0, v___x_2893_);
v___x_2895_ = v___x_2887_;
goto v_reusejp_2894_;
}
else
{
lean_object* v_reuseFailAlloc_2896_; 
v_reuseFailAlloc_2896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2896_, 0, v___x_2893_);
v___x_2895_ = v_reuseFailAlloc_2896_;
goto v_reusejp_2894_;
}
v_reusejp_2894_:
{
return v___x_2895_;
}
}
}
}
}
}
}
else
{
lean_object* v_val_2904_; lean_object* v___x_2906_; 
lean_dec(v_fst_2871_);
lean_del_object(v___x_2860_);
v_val_2904_ = lean_ctor_get(v___x_2878_, 0);
lean_inc(v_val_2904_);
lean_dec_ref_known(v___x_2878_, 1);
if (v_isShared_2875_ == 0)
{
lean_ctor_set(v___x_2874_, 1, v_snd_2847_);
lean_ctor_set(v___x_2874_, 0, v_snd_2872_);
v___x_2906_ = v___x_2874_;
goto v_reusejp_2905_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v_snd_2872_);
lean_ctor_set(v_reuseFailAlloc_2916_, 1, v_snd_2847_);
v___x_2906_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2905_;
}
v_reusejp_2905_:
{
lean_object* v___x_2907_; lean_object* v___x_2909_; uint8_t v_isShared_2910_; uint8_t v_isSharedCheck_2914_; 
v___x_2907_ = l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___redArg(v_val_2904_, v___x_2906_, v_a_2840_);
lean_dec(v_val_2904_);
v_isSharedCheck_2914_ = !lean_is_exclusive(v___x_2907_);
if (v_isSharedCheck_2914_ == 0)
{
lean_object* v_unused_2915_; 
v_unused_2915_ = lean_ctor_get(v___x_2907_, 0);
lean_dec(v_unused_2915_);
v___x_2909_ = v___x_2907_;
v_isShared_2910_ = v_isSharedCheck_2914_;
goto v_resetjp_2908_;
}
else
{
lean_dec(v___x_2907_);
v___x_2909_ = lean_box(0);
v_isShared_2910_ = v_isSharedCheck_2914_;
goto v_resetjp_2908_;
}
v_resetjp_2908_:
{
lean_object* v___x_2912_; 
if (v_isShared_2910_ == 0)
{
lean_ctor_set(v___x_2909_, 0, v_p_2838_);
v___x_2912_ = v___x_2909_;
goto v_reusejp_2911_;
}
else
{
lean_object* v_reuseFailAlloc_2913_; 
v_reuseFailAlloc_2913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2913_, 0, v_p_2838_);
v___x_2912_ = v_reuseFailAlloc_2913_;
goto v_reusejp_2911_;
}
v_reusejp_2911_:
{
return v___x_2912_;
}
}
}
}
}
else
{
uint8_t v___x_2917_; 
lean_dec(v_fst_2871_);
v___x_2917_ = lean_nat_dec_eq(v_fst_2849_, v___x_2855_);
if (v___x_2917_ == 0)
{
lean_object* v___x_2919_; 
lean_del_object(v___x_2860_);
if (v_isShared_2875_ == 0)
{
lean_ctor_set(v___x_2874_, 1, v_snd_2847_);
lean_ctor_set(v___x_2874_, 0, v_snd_2872_);
v___x_2919_ = v___x_2874_;
goto v_reusejp_2918_;
}
else
{
lean_object* v_reuseFailAlloc_2929_; 
v_reuseFailAlloc_2929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2929_, 0, v_snd_2872_);
lean_ctor_set(v_reuseFailAlloc_2929_, 1, v_snd_2847_);
v___x_2919_ = v_reuseFailAlloc_2929_;
goto v_reusejp_2918_;
}
v_reusejp_2918_:
{
lean_object* v___x_2920_; lean_object* v___x_2922_; uint8_t v_isShared_2923_; uint8_t v_isSharedCheck_2927_; 
v___x_2920_ = l_Lean_Meta_LazyDiscrTree_addLazyEntryToTrie___redArg(v_fst_2849_, v___x_2919_, v_a_2840_);
v_isSharedCheck_2927_ = !lean_is_exclusive(v___x_2920_);
if (v_isSharedCheck_2927_ == 0)
{
lean_object* v_unused_2928_; 
v_unused_2928_ = lean_ctor_get(v___x_2920_, 0);
lean_dec(v_unused_2928_);
v___x_2922_ = v___x_2920_;
v_isShared_2923_ = v_isSharedCheck_2927_;
goto v_resetjp_2921_;
}
else
{
lean_dec(v___x_2920_);
v___x_2922_ = lean_box(0);
v_isShared_2923_ = v_isSharedCheck_2927_;
goto v_resetjp_2921_;
}
v_resetjp_2921_:
{
lean_object* v___x_2925_; 
if (v_isShared_2923_ == 0)
{
lean_ctor_set(v___x_2922_, 0, v_p_2838_);
v___x_2925_ = v___x_2922_;
goto v_reusejp_2924_;
}
else
{
lean_object* v_reuseFailAlloc_2926_; 
v_reuseFailAlloc_2926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2926_, 0, v_p_2838_);
v___x_2925_ = v_reuseFailAlloc_2926_;
goto v_reusejp_2924_;
}
v_reusejp_2924_:
{
return v___x_2925_;
}
}
}
}
else
{
lean_object* v___x_2931_; 
lean_inc(v_snd_2850_);
lean_inc(v_fst_2848_);
lean_dec_ref(v_p_2838_);
lean_inc(v_snd_2847_);
if (v_isShared_2875_ == 0)
{
lean_ctor_set(v___x_2874_, 1, v_snd_2847_);
lean_ctor_set(v___x_2874_, 0, v_snd_2872_);
v___x_2931_ = v___x_2874_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2953_; 
v_reuseFailAlloc_2953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2953_, 0, v_snd_2872_);
lean_ctor_set(v_reuseFailAlloc_2953_, 1, v_snd_2847_);
v___x_2931_ = v_reuseFailAlloc_2953_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
lean_object* v___x_2933_; uint8_t v_isShared_2934_; uint8_t v_isSharedCheck_2950_; 
v_isSharedCheck_2950_ = !lean_is_exclusive(v_snd_2847_);
if (v_isSharedCheck_2950_ == 0)
{
lean_object* v_unused_2951_; lean_object* v_unused_2952_; 
v_unused_2951_ = lean_ctor_get(v_snd_2847_, 1);
lean_dec(v_unused_2951_);
v_unused_2952_ = lean_ctor_get(v_snd_2847_, 0);
lean_dec(v_unused_2952_);
v___x_2933_ = v_snd_2847_;
v_isShared_2934_ = v_isSharedCheck_2950_;
goto v_resetjp_2932_;
}
else
{
lean_dec(v_snd_2847_);
v___x_2933_ = lean_box(0);
v_isShared_2934_ = v_isSharedCheck_2950_;
goto v_resetjp_2932_;
}
v_resetjp_2932_:
{
lean_object* v___x_2935_; lean_object* v_a_2936_; lean_object* v___x_2938_; uint8_t v_isShared_2939_; uint8_t v_isSharedCheck_2949_; 
v___x_2935_ = l_Lean_Meta_LazyDiscrTree_newTrie___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__2___redArg(v___x_2931_, v_a_2840_);
v_a_2936_ = lean_ctor_get(v___x_2935_, 0);
v_isSharedCheck_2949_ = !lean_is_exclusive(v___x_2935_);
if (v_isSharedCheck_2949_ == 0)
{
v___x_2938_ = v___x_2935_;
v_isShared_2939_ = v_isSharedCheck_2949_;
goto v_resetjp_2937_;
}
else
{
lean_inc(v_a_2936_);
lean_dec(v___x_2935_);
v___x_2938_ = lean_box(0);
v_isShared_2939_ = v_isSharedCheck_2949_;
goto v_resetjp_2937_;
}
v_resetjp_2937_:
{
lean_object* v___x_2941_; 
if (v_isShared_2861_ == 0)
{
lean_ctor_set(v___x_2860_, 1, v_snd_2850_);
lean_ctor_set(v___x_2860_, 0, v_a_2936_);
v___x_2941_ = v___x_2860_;
goto v_reusejp_2940_;
}
else
{
lean_object* v_reuseFailAlloc_2948_; 
v_reuseFailAlloc_2948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2948_, 0, v_a_2936_);
lean_ctor_set(v_reuseFailAlloc_2948_, 1, v_snd_2850_);
v___x_2941_ = v_reuseFailAlloc_2948_;
goto v_reusejp_2940_;
}
v_reusejp_2940_:
{
lean_object* v___x_2943_; 
if (v_isShared_2934_ == 0)
{
lean_ctor_set(v___x_2933_, 1, v___x_2941_);
lean_ctor_set(v___x_2933_, 0, v_fst_2848_);
v___x_2943_ = v___x_2933_;
goto v_reusejp_2942_;
}
else
{
lean_object* v_reuseFailAlloc_2947_; 
v_reuseFailAlloc_2947_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2947_, 0, v_fst_2848_);
lean_ctor_set(v_reuseFailAlloc_2947_, 1, v___x_2941_);
v___x_2943_ = v_reuseFailAlloc_2947_;
goto v_reusejp_2942_;
}
v_reusejp_2942_:
{
lean_object* v___x_2945_; 
if (v_isShared_2939_ == 0)
{
lean_ctor_set(v___x_2938_, 0, v___x_2943_);
v___x_2945_ = v___x_2938_;
goto v_reusejp_2944_;
}
else
{
lean_object* v_reuseFailAlloc_2946_; 
v_reuseFailAlloc_2946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2946_, 0, v___x_2943_);
v___x_2945_ = v_reuseFailAlloc_2946_;
goto v_reusejp_2944_;
}
v_reusejp_2944_:
{
return v___x_2945_;
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_a_2955_; lean_object* v___x_2957_; uint8_t v_isShared_2958_; uint8_t v_isSharedCheck_2962_; 
lean_del_object(v___x_2860_);
lean_dec(v_snd_2847_);
lean_dec_ref(v_p_2838_);
v_a_2955_ = lean_ctor_get(v___x_2869_, 0);
v_isSharedCheck_2962_ = !lean_is_exclusive(v___x_2869_);
if (v_isSharedCheck_2962_ == 0)
{
v___x_2957_ = v___x_2869_;
v_isShared_2958_ = v_isSharedCheck_2962_;
goto v_resetjp_2956_;
}
else
{
lean_inc(v_a_2955_);
lean_dec(v___x_2869_);
v___x_2957_ = lean_box(0);
v_isShared_2958_ = v_isSharedCheck_2962_;
goto v_resetjp_2956_;
}
v_resetjp_2956_:
{
lean_object* v___x_2960_; 
if (v_isShared_2958_ == 0)
{
v___x_2960_ = v___x_2957_;
goto v_reusejp_2959_;
}
else
{
lean_object* v_reuseFailAlloc_2961_; 
v_reuseFailAlloc_2961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2961_, 0, v_a_2955_);
v___x_2960_ = v_reuseFailAlloc_2961_;
goto v_reusejp_2959_;
}
v_reusejp_2959_:
{
return v___x_2960_;
}
}
}
}
}
else
{
lean_object* v___x_2965_; uint8_t v_isShared_2966_; uint8_t v_isSharedCheck_2972_; 
lean_inc(v_snd_2853_);
lean_inc(v_fst_2848_);
lean_inc(v_snd_2846_);
lean_dec(v_fst_2852_);
lean_dec(v_fst_2851_);
lean_dec_ref(v_p_2838_);
v_isSharedCheck_2972_ = !lean_is_exclusive(v_snd_2847_);
if (v_isSharedCheck_2972_ == 0)
{
lean_object* v_unused_2973_; lean_object* v_unused_2974_; 
v_unused_2973_ = lean_ctor_get(v_snd_2847_, 1);
lean_dec(v_unused_2973_);
v_unused_2974_ = lean_ctor_get(v_snd_2847_, 0);
lean_dec(v_unused_2974_);
v___x_2965_ = v_snd_2847_;
v_isShared_2966_ = v_isSharedCheck_2972_;
goto v_resetjp_2964_;
}
else
{
lean_dec(v_snd_2847_);
v___x_2965_ = lean_box(0);
v_isShared_2966_ = v_isSharedCheck_2972_;
goto v_resetjp_2964_;
}
v_resetjp_2964_:
{
lean_object* v_values_2967_; lean_object* v___x_2969_; 
v_values_2967_ = lean_array_push(v_fst_2848_, v_snd_2853_);
if (v_isShared_2966_ == 0)
{
lean_ctor_set(v___x_2965_, 1, v_snd_2846_);
lean_ctor_set(v___x_2965_, 0, v_values_2967_);
v___x_2969_ = v___x_2965_;
goto v_reusejp_2968_;
}
else
{
lean_object* v_reuseFailAlloc_2971_; 
v_reuseFailAlloc_2971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2971_, 0, v_values_2967_);
lean_ctor_set(v_reuseFailAlloc_2971_, 1, v_snd_2846_);
v___x_2969_ = v_reuseFailAlloc_2971_;
goto v_reusejp_2968_;
}
v_reusejp_2968_:
{
lean_object* v___x_2970_; 
v___x_2970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2970_, 0, v___x_2969_);
return v___x_2970_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg___boxed(lean_object* v_p_2975_, lean_object* v_entry_2976_, lean_object* v_a_2977_, lean_object* v_a_2978_, lean_object* v_a_2979_, lean_object* v_a_2980_, lean_object* v_a_2981_, lean_object* v_a_2982_){
_start:
{
lean_object* v_res_2983_; 
v_res_2983_ = l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg(v_p_2975_, v_entry_2976_, v_a_2977_, v_a_2978_, v_a_2979_, v_a_2980_, v_a_2981_);
lean_dec(v_a_2981_);
lean_dec_ref(v_a_2980_);
lean_dec(v_a_2979_);
lean_dec_ref(v_a_2978_);
lean_dec(v_a_2977_);
return v_res_2983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry(lean_object* v_00_u03b1_2984_, lean_object* v_p_2985_, lean_object* v_entry_2986_, lean_object* v_a_2987_, lean_object* v_a_2988_, lean_object* v_a_2989_, lean_object* v_a_2990_, lean_object* v_a_2991_){
_start:
{
lean_object* v___x_2993_; 
v___x_2993_ = l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg(v_p_2985_, v_entry_2986_, v_a_2987_, v_a_2988_, v_a_2989_, v_a_2990_, v_a_2991_);
return v___x_2993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntry___boxed(lean_object* v_00_u03b1_2994_, lean_object* v_p_2995_, lean_object* v_entry_2996_, lean_object* v_a_2997_, lean_object* v_a_2998_, lean_object* v_a_2999_, lean_object* v_a_3000_, lean_object* v_a_3001_, lean_object* v_a_3002_){
_start:
{
lean_object* v_res_3003_; 
v_res_3003_ = l_Lean_Meta_LazyDiscrTree_evalLazyEntry(v_00_u03b1_2994_, v_p_2995_, v_entry_2996_, v_a_2997_, v_a_2998_, v_a_2999_, v_a_3000_, v_a_3001_);
lean_dec(v_a_3001_);
lean_dec_ref(v_a_3000_);
lean_dec(v_a_2999_);
lean_dec_ref(v_a_2998_);
lean_dec(v_a_2997_);
return v_res_3003_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1(lean_object* v_00_u03b2_3004_, lean_object* v_m_3005_, lean_object* v_a_3006_){
_start:
{
lean_object* v___x_3007_; 
v___x_3007_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg(v_m_3005_, v_a_3006_);
return v___x_3007_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___boxed(lean_object* v_00_u03b2_3008_, lean_object* v_m_3009_, lean_object* v_a_3010_){
_start:
{
lean_object* v_res_3011_; 
v_res_3011_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1(v_00_u03b2_3008_, v_m_3009_, v_a_3010_);
lean_dec(v_a_3010_);
lean_dec_ref(v_m_3009_);
return v_res_3011_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3(lean_object* v_00_u03b2_3012_, lean_object* v_m_3013_, lean_object* v_a_3014_, lean_object* v_b_3015_){
_start:
{
lean_object* v___x_3016_; 
v___x_3016_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3___redArg(v_m_3013_, v_a_3014_, v_b_3015_);
return v___x_3016_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1(lean_object* v_00_u03b2_3017_, lean_object* v_a_3018_, lean_object* v_x_3019_){
_start:
{
lean_object* v___x_3020_; 
v___x_3020_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1___redArg(v_a_3018_, v_x_3019_);
return v___x_3020_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1___boxed(lean_object* v_00_u03b2_3021_, lean_object* v_a_3022_, lean_object* v_x_3023_){
_start:
{
lean_object* v_res_3024_; 
v_res_3024_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1_spec__1(v_00_u03b2_3021_, v_a_3022_, v_x_3023_);
lean_dec(v_x_3023_);
lean_dec(v_a_3022_);
return v_res_3024_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4(lean_object* v_00_u03b2_3025_, lean_object* v_a_3026_, lean_object* v_x_3027_){
_start:
{
uint8_t v___x_3028_; 
v___x_3028_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4___redArg(v_a_3026_, v_x_3027_);
return v___x_3028_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4___boxed(lean_object* v_00_u03b2_3029_, lean_object* v_a_3030_, lean_object* v_x_3031_){
_start:
{
uint8_t v_res_3032_; lean_object* v_r_3033_; 
v_res_3032_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__4(v_00_u03b2_3029_, v_a_3030_, v_x_3031_);
lean_dec(v_x_3031_);
lean_dec(v_a_3030_);
v_r_3033_ = lean_box(v_res_3032_);
return v_r_3033_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5(lean_object* v_00_u03b2_3034_, lean_object* v_data_3035_){
_start:
{
lean_object* v___x_3036_; 
v___x_3036_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5___redArg(v_data_3035_);
return v___x_3036_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__6(lean_object* v_00_u03b2_3037_, lean_object* v_a_3038_, lean_object* v_b_3039_, lean_object* v_x_3040_){
_start:
{
lean_object* v___x_3041_; 
v___x_3041_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__6___redArg(v_a_3038_, v_b_3039_, v_x_3040_);
return v___x_3041_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6(lean_object* v_00_u03b2_3042_, lean_object* v_i_3043_, lean_object* v_source_3044_, lean_object* v_target_3045_){
_start:
{
lean_object* v___x_3046_; 
v___x_3046_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6___redArg(v_i_3043_, v_source_3044_, v_target_3045_);
return v___x_3046_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6_spec__7(lean_object* v_00_u03b2_3047_, lean_object* v_x_3048_, lean_object* v_x_3049_){
_start:
{
lean_object* v___x_3050_; 
v___x_3050_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3_spec__5_spec__6_spec__7___redArg(v_x_3048_, v_x_3049_);
return v___x_3050_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___redArg(lean_object* v_as_3051_, size_t v_i_3052_, size_t v_stop_3053_, lean_object* v_b_3054_, lean_object* v___y_3055_, lean_object* v___y_3056_, lean_object* v___y_3057_, lean_object* v___y_3058_, lean_object* v___y_3059_){
_start:
{
uint8_t v___x_3061_; 
v___x_3061_ = lean_usize_dec_eq(v_i_3052_, v_stop_3053_);
if (v___x_3061_ == 0)
{
lean_object* v___x_3062_; lean_object* v___x_3063_; 
v___x_3062_ = lean_array_uget_borrowed(v_as_3051_, v_i_3052_);
lean_inc(v___x_3062_);
v___x_3063_ = l_Lean_Meta_LazyDiscrTree_evalLazyEntry___redArg(v_b_3054_, v___x_3062_, v___y_3055_, v___y_3056_, v___y_3057_, v___y_3058_, v___y_3059_);
if (lean_obj_tag(v___x_3063_) == 0)
{
lean_object* v_a_3064_; size_t v___x_3065_; size_t v___x_3066_; 
v_a_3064_ = lean_ctor_get(v___x_3063_, 0);
lean_inc(v_a_3064_);
lean_dec_ref_known(v___x_3063_, 1);
v___x_3065_ = ((size_t)1ULL);
v___x_3066_ = lean_usize_add(v_i_3052_, v___x_3065_);
v_i_3052_ = v___x_3066_;
v_b_3054_ = v_a_3064_;
goto _start;
}
else
{
return v___x_3063_;
}
}
else
{
lean_object* v___x_3068_; 
v___x_3068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3068_, 0, v_b_3054_);
return v___x_3068_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___redArg___boxed(lean_object* v_as_3069_, lean_object* v_i_3070_, lean_object* v_stop_3071_, lean_object* v_b_3072_, lean_object* v___y_3073_, lean_object* v___y_3074_, lean_object* v___y_3075_, lean_object* v___y_3076_, lean_object* v___y_3077_, lean_object* v___y_3078_){
_start:
{
size_t v_i_boxed_3079_; size_t v_stop_boxed_3080_; lean_object* v_res_3081_; 
v_i_boxed_3079_ = lean_unbox_usize(v_i_3070_);
lean_dec(v_i_3070_);
v_stop_boxed_3080_ = lean_unbox_usize(v_stop_3071_);
lean_dec(v_stop_3071_);
v_res_3081_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___redArg(v_as_3069_, v_i_boxed_3079_, v_stop_boxed_3080_, v_b_3072_, v___y_3073_, v___y_3074_, v___y_3075_, v___y_3076_, v___y_3077_);
lean_dec(v___y_3077_);
lean_dec_ref(v___y_3076_);
lean_dec(v___y_3075_);
lean_dec_ref(v___y_3074_);
lean_dec(v___y_3073_);
lean_dec_ref(v_as_3069_);
return v_res_3081_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntries___redArg(lean_object* v_values_3082_, lean_object* v_starIdx_3083_, lean_object* v_children_3084_, lean_object* v_entries_3085_, lean_object* v_a_3086_, lean_object* v_a_3087_, lean_object* v_a_3088_, lean_object* v_a_3089_, lean_object* v_a_3090_){
_start:
{
lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; uint8_t v___x_3096_; 
v___x_3092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3092_, 0, v_starIdx_3083_);
lean_ctor_set(v___x_3092_, 1, v_children_3084_);
v___x_3093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3093_, 0, v_values_3082_);
lean_ctor_set(v___x_3093_, 1, v___x_3092_);
v___x_3094_ = lean_unsigned_to_nat(0u);
v___x_3095_ = lean_array_get_size(v_entries_3085_);
v___x_3096_ = lean_nat_dec_lt(v___x_3094_, v___x_3095_);
if (v___x_3096_ == 0)
{
lean_object* v___x_3097_; 
v___x_3097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3097_, 0, v___x_3093_);
return v___x_3097_;
}
else
{
uint8_t v___x_3098_; 
v___x_3098_ = lean_nat_dec_le(v___x_3095_, v___x_3095_);
if (v___x_3098_ == 0)
{
if (v___x_3096_ == 0)
{
lean_object* v___x_3099_; 
v___x_3099_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3099_, 0, v___x_3093_);
return v___x_3099_;
}
else
{
size_t v___x_3100_; size_t v___x_3101_; lean_object* v___x_3102_; 
v___x_3100_ = ((size_t)0ULL);
v___x_3101_ = lean_usize_of_nat(v___x_3095_);
v___x_3102_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___redArg(v_entries_3085_, v___x_3100_, v___x_3101_, v___x_3093_, v_a_3086_, v_a_3087_, v_a_3088_, v_a_3089_, v_a_3090_);
return v___x_3102_;
}
}
else
{
size_t v___x_3103_; size_t v___x_3104_; lean_object* v___x_3105_; 
v___x_3103_ = ((size_t)0ULL);
v___x_3104_ = lean_usize_of_nat(v___x_3095_);
v___x_3105_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___redArg(v_entries_3085_, v___x_3103_, v___x_3104_, v___x_3093_, v_a_3086_, v_a_3087_, v_a_3088_, v_a_3089_, v_a_3090_);
return v___x_3105_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntries___redArg___boxed(lean_object* v_values_3106_, lean_object* v_starIdx_3107_, lean_object* v_children_3108_, lean_object* v_entries_3109_, lean_object* v_a_3110_, lean_object* v_a_3111_, lean_object* v_a_3112_, lean_object* v_a_3113_, lean_object* v_a_3114_, lean_object* v_a_3115_){
_start:
{
lean_object* v_res_3116_; 
v_res_3116_ = l_Lean_Meta_LazyDiscrTree_evalLazyEntries___redArg(v_values_3106_, v_starIdx_3107_, v_children_3108_, v_entries_3109_, v_a_3110_, v_a_3111_, v_a_3112_, v_a_3113_, v_a_3114_);
lean_dec(v_a_3114_);
lean_dec_ref(v_a_3113_);
lean_dec(v_a_3112_);
lean_dec_ref(v_a_3111_);
lean_dec(v_a_3110_);
lean_dec_ref(v_entries_3109_);
return v_res_3116_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntries(lean_object* v_00_u03b1_3117_, lean_object* v_values_3118_, lean_object* v_starIdx_3119_, lean_object* v_children_3120_, lean_object* v_entries_3121_, lean_object* v_a_3122_, lean_object* v_a_3123_, lean_object* v_a_3124_, lean_object* v_a_3125_, lean_object* v_a_3126_){
_start:
{
lean_object* v___x_3128_; 
v___x_3128_ = l_Lean_Meta_LazyDiscrTree_evalLazyEntries___redArg(v_values_3118_, v_starIdx_3119_, v_children_3120_, v_entries_3121_, v_a_3122_, v_a_3123_, v_a_3124_, v_a_3125_, v_a_3126_);
return v___x_3128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalLazyEntries___boxed(lean_object* v_00_u03b1_3129_, lean_object* v_values_3130_, lean_object* v_starIdx_3131_, lean_object* v_children_3132_, lean_object* v_entries_3133_, lean_object* v_a_3134_, lean_object* v_a_3135_, lean_object* v_a_3136_, lean_object* v_a_3137_, lean_object* v_a_3138_, lean_object* v_a_3139_){
_start:
{
lean_object* v_res_3140_; 
v_res_3140_ = l_Lean_Meta_LazyDiscrTree_evalLazyEntries(v_00_u03b1_3129_, v_values_3130_, v_starIdx_3131_, v_children_3132_, v_entries_3133_, v_a_3134_, v_a_3135_, v_a_3136_, v_a_3137_, v_a_3138_);
lean_dec(v_a_3138_);
lean_dec_ref(v_a_3137_);
lean_dec(v_a_3136_);
lean_dec_ref(v_a_3135_);
lean_dec(v_a_3134_);
lean_dec_ref(v_entries_3133_);
return v_res_3140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0(lean_object* v_00_u03b1_3141_, lean_object* v_as_3142_, size_t v_i_3143_, size_t v_stop_3144_, lean_object* v_b_3145_, lean_object* v___y_3146_, lean_object* v___y_3147_, lean_object* v___y_3148_, lean_object* v___y_3149_, lean_object* v___y_3150_){
_start:
{
lean_object* v___x_3152_; 
v___x_3152_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___redArg(v_as_3142_, v_i_3143_, v_stop_3144_, v_b_3145_, v___y_3146_, v___y_3147_, v___y_3148_, v___y_3149_, v___y_3150_);
return v___x_3152_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0___boxed(lean_object* v_00_u03b1_3153_, lean_object* v_as_3154_, lean_object* v_i_3155_, lean_object* v_stop_3156_, lean_object* v_b_3157_, lean_object* v___y_3158_, lean_object* v___y_3159_, lean_object* v___y_3160_, lean_object* v___y_3161_, lean_object* v___y_3162_, lean_object* v___y_3163_){
_start:
{
size_t v_i_boxed_3164_; size_t v_stop_boxed_3165_; lean_object* v_res_3166_; 
v_i_boxed_3164_ = lean_unbox_usize(v_i_3155_);
lean_dec(v_i_3155_);
v_stop_boxed_3165_ = lean_unbox_usize(v_stop_3156_);
lean_dec(v_stop_3156_);
v_res_3166_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_evalLazyEntries_spec__0(v_00_u03b1_3153_, v_as_3154_, v_i_boxed_3164_, v_stop_boxed_3165_, v_b_3157_, v___y_3158_, v___y_3159_, v___y_3160_, v___y_3161_, v___y_3162_);
lean_dec(v___y_3162_);
lean_dec_ref(v___y_3161_);
lean_dec(v___y_3160_);
lean_dec_ref(v___y_3159_);
lean_dec(v___y_3158_);
lean_dec_ref(v_as_3154_);
return v_res_3166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalNode___redArg(lean_object* v_c_3167_, lean_object* v_a_3168_, lean_object* v_a_3169_, lean_object* v_a_3170_, lean_object* v_a_3171_, lean_object* v_a_3172_){
_start:
{
lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v_values_3177_; lean_object* v_star_3178_; lean_object* v_children_3179_; lean_object* v_pending_3180_; lean_object* v___x_3182_; uint8_t v_isShared_3183_; uint8_t v_isSharedCheck_3210_; 
v___x_3174_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___closed__0);
v___x_3175_ = lean_st_ref_get(v_a_3168_);
v___x_3176_ = lean_array_get(v___x_3174_, v___x_3175_, v_c_3167_);
lean_dec(v___x_3175_);
v_values_3177_ = lean_ctor_get(v___x_3176_, 0);
v_star_3178_ = lean_ctor_get(v___x_3176_, 1);
v_children_3179_ = lean_ctor_get(v___x_3176_, 2);
v_pending_3180_ = lean_ctor_get(v___x_3176_, 3);
v_isSharedCheck_3210_ = !lean_is_exclusive(v___x_3176_);
if (v_isSharedCheck_3210_ == 0)
{
v___x_3182_ = v___x_3176_;
v_isShared_3183_ = v_isSharedCheck_3210_;
goto v_resetjp_3181_;
}
else
{
lean_inc(v_pending_3180_);
lean_inc(v_children_3179_);
lean_inc(v_star_3178_);
lean_inc(v_values_3177_);
lean_dec(v___x_3176_);
v___x_3182_ = lean_box(0);
v_isShared_3183_ = v_isSharedCheck_3210_;
goto v_resetjp_3181_;
}
v_resetjp_3181_:
{
lean_object* v___x_3184_; lean_object* v___x_3185_; uint8_t v___x_3186_; 
v___x_3184_ = lean_array_get_size(v_pending_3180_);
v___x_3185_ = lean_unsigned_to_nat(0u);
v___x_3186_ = lean_nat_dec_eq(v___x_3184_, v___x_3185_);
if (v___x_3186_ == 0)
{
lean_object* v___x_3187_; lean_object* v___x_3188_; 
v___x_3187_ = l_Lean_Meta_LazyDiscrTree_setTrie___redArg(v_c_3167_, v___x_3174_, v_a_3168_);
lean_dec_ref(v___x_3187_);
v___x_3188_ = l_Lean_Meta_LazyDiscrTree_evalLazyEntries___redArg(v_values_3177_, v_star_3178_, v_children_3179_, v_pending_3180_, v_a_3168_, v_a_3169_, v_a_3170_, v_a_3171_, v_a_3172_);
lean_dec_ref(v_pending_3180_);
if (lean_obj_tag(v___x_3188_) == 0)
{
lean_object* v_a_3189_; lean_object* v_snd_3190_; lean_object* v_fst_3191_; lean_object* v_fst_3192_; lean_object* v_snd_3193_; lean_object* v___x_3194_; lean_object* v___x_3196_; 
v_a_3189_ = lean_ctor_get(v___x_3188_, 0);
lean_inc(v_a_3189_);
lean_dec_ref_known(v___x_3188_, 1);
v_snd_3190_ = lean_ctor_get(v_a_3189_, 1);
v_fst_3191_ = lean_ctor_get(v_a_3189_, 0);
v_fst_3192_ = lean_ctor_get(v_snd_3190_, 0);
v_snd_3193_ = lean_ctor_get(v_snd_3190_, 1);
v___x_3194_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__3));
lean_inc(v_snd_3193_);
lean_inc(v_fst_3192_);
lean_inc(v_fst_3191_);
if (v_isShared_3183_ == 0)
{
lean_ctor_set(v___x_3182_, 3, v___x_3194_);
lean_ctor_set(v___x_3182_, 2, v_snd_3193_);
lean_ctor_set(v___x_3182_, 1, v_fst_3192_);
lean_ctor_set(v___x_3182_, 0, v_fst_3191_);
v___x_3196_ = v___x_3182_;
goto v_reusejp_3195_;
}
else
{
lean_object* v_reuseFailAlloc_3206_; 
v_reuseFailAlloc_3206_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3206_, 0, v_fst_3191_);
lean_ctor_set(v_reuseFailAlloc_3206_, 1, v_fst_3192_);
lean_ctor_set(v_reuseFailAlloc_3206_, 2, v_snd_3193_);
lean_ctor_set(v_reuseFailAlloc_3206_, 3, v___x_3194_);
v___x_3196_ = v_reuseFailAlloc_3206_;
goto v_reusejp_3195_;
}
v_reusejp_3195_:
{
lean_object* v___x_3197_; lean_object* v___x_3199_; uint8_t v_isShared_3200_; uint8_t v_isSharedCheck_3204_; 
v___x_3197_ = l_Lean_Meta_LazyDiscrTree_setTrie___redArg(v_c_3167_, v___x_3196_, v_a_3168_);
v_isSharedCheck_3204_ = !lean_is_exclusive(v___x_3197_);
if (v_isSharedCheck_3204_ == 0)
{
lean_object* v_unused_3205_; 
v_unused_3205_ = lean_ctor_get(v___x_3197_, 0);
lean_dec(v_unused_3205_);
v___x_3199_ = v___x_3197_;
v_isShared_3200_ = v_isSharedCheck_3204_;
goto v_resetjp_3198_;
}
else
{
lean_dec(v___x_3197_);
v___x_3199_ = lean_box(0);
v_isShared_3200_ = v_isSharedCheck_3204_;
goto v_resetjp_3198_;
}
v_resetjp_3198_:
{
lean_object* v___x_3202_; 
if (v_isShared_3200_ == 0)
{
lean_ctor_set(v___x_3199_, 0, v_a_3189_);
v___x_3202_ = v___x_3199_;
goto v_reusejp_3201_;
}
else
{
lean_object* v_reuseFailAlloc_3203_; 
v_reuseFailAlloc_3203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3203_, 0, v_a_3189_);
v___x_3202_ = v_reuseFailAlloc_3203_;
goto v_reusejp_3201_;
}
v_reusejp_3201_:
{
return v___x_3202_;
}
}
}
}
else
{
lean_del_object(v___x_3182_);
return v___x_3188_;
}
}
else
{
lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; 
lean_del_object(v___x_3182_);
lean_dec_ref(v_pending_3180_);
v___x_3207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3207_, 0, v_star_3178_);
lean_ctor_set(v___x_3207_, 1, v_children_3179_);
v___x_3208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3208_, 0, v_values_3177_);
lean_ctor_set(v___x_3208_, 1, v___x_3207_);
v___x_3209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3209_, 0, v___x_3208_);
return v___x_3209_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalNode___redArg___boxed(lean_object* v_c_3211_, lean_object* v_a_3212_, lean_object* v_a_3213_, lean_object* v_a_3214_, lean_object* v_a_3215_, lean_object* v_a_3216_, lean_object* v_a_3217_){
_start:
{
lean_object* v_res_3218_; 
v_res_3218_ = l_Lean_Meta_LazyDiscrTree_evalNode___redArg(v_c_3211_, v_a_3212_, v_a_3213_, v_a_3214_, v_a_3215_, v_a_3216_);
lean_dec(v_a_3216_);
lean_dec_ref(v_a_3215_);
lean_dec(v_a_3214_);
lean_dec_ref(v_a_3213_);
lean_dec(v_a_3212_);
lean_dec(v_c_3211_);
return v_res_3218_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalNode(lean_object* v_00_u03b1_3219_, lean_object* v_c_3220_, lean_object* v_a_3221_, lean_object* v_a_3222_, lean_object* v_a_3223_, lean_object* v_a_3224_, lean_object* v_a_3225_){
_start:
{
lean_object* v___x_3227_; 
v___x_3227_ = l_Lean_Meta_LazyDiscrTree_evalNode___redArg(v_c_3220_, v_a_3221_, v_a_3222_, v_a_3223_, v_a_3224_, v_a_3225_);
return v___x_3227_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_evalNode___boxed(lean_object* v_00_u03b1_3228_, lean_object* v_c_3229_, lean_object* v_a_3230_, lean_object* v_a_3231_, lean_object* v_a_3232_, lean_object* v_a_3233_, lean_object* v_a_3234_, lean_object* v_a_3235_){
_start:
{
lean_object* v_res_3236_; 
v_res_3236_ = l_Lean_Meta_LazyDiscrTree_evalNode(v_00_u03b1_3228_, v_c_3229_, v_a_3230_, v_a_3231_, v_a_3232_, v_a_3233_, v_a_3234_);
lean_dec(v_a_3234_);
lean_dec_ref(v_a_3233_);
lean_dec(v_a_3232_);
lean_dec_ref(v_a_3231_);
lean_dec(v_a_3230_);
lean_dec(v_c_3229_);
return v_res_3236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0___redArg(lean_object* v_a_3237_, lean_object* v_fallback_3238_, lean_object* v_x_3239_){
_start:
{
if (lean_obj_tag(v_x_3239_) == 0)
{
lean_inc(v_fallback_3238_);
return v_fallback_3238_;
}
else
{
lean_object* v_key_3240_; lean_object* v_value_3241_; lean_object* v_tail_3242_; uint8_t v___x_3243_; 
v_key_3240_ = lean_ctor_get(v_x_3239_, 0);
v_value_3241_ = lean_ctor_get(v_x_3239_, 1);
v_tail_3242_ = lean_ctor_get(v_x_3239_, 2);
v___x_3243_ = l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(v_key_3240_, v_a_3237_);
if (v___x_3243_ == 0)
{
v_x_3239_ = v_tail_3242_;
goto _start;
}
else
{
lean_inc(v_value_3241_);
return v_value_3241_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0___redArg___boxed(lean_object* v_a_3245_, lean_object* v_fallback_3246_, lean_object* v_x_3247_){
_start:
{
lean_object* v_res_3248_; 
v_res_3248_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0___redArg(v_a_3245_, v_fallback_3246_, v_x_3247_);
lean_dec(v_x_3247_);
lean_dec(v_fallback_3246_);
lean_dec(v_a_3245_);
return v_res_3248_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg(lean_object* v_m_3249_, lean_object* v_a_3250_, lean_object* v_fallback_3251_){
_start:
{
lean_object* v_buckets_3252_; lean_object* v___x_3253_; uint64_t v___x_3254_; uint64_t v___x_3255_; uint64_t v___x_3256_; uint64_t v_fold_3257_; uint64_t v___x_3258_; uint64_t v___x_3259_; uint64_t v___x_3260_; size_t v___x_3261_; size_t v___x_3262_; size_t v___x_3263_; size_t v___x_3264_; size_t v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; 
v_buckets_3252_ = lean_ctor_get(v_m_3249_, 1);
v___x_3253_ = lean_array_get_size(v_buckets_3252_);
v___x_3254_ = l_Lean_Meta_LazyDiscrTree_Key_hash(v_a_3250_);
v___x_3255_ = 32ULL;
v___x_3256_ = lean_uint64_shift_right(v___x_3254_, v___x_3255_);
v_fold_3257_ = lean_uint64_xor(v___x_3254_, v___x_3256_);
v___x_3258_ = 16ULL;
v___x_3259_ = lean_uint64_shift_right(v_fold_3257_, v___x_3258_);
v___x_3260_ = lean_uint64_xor(v_fold_3257_, v___x_3259_);
v___x_3261_ = lean_uint64_to_usize(v___x_3260_);
v___x_3262_ = lean_usize_of_nat(v___x_3253_);
v___x_3263_ = ((size_t)1ULL);
v___x_3264_ = lean_usize_sub(v___x_3262_, v___x_3263_);
v___x_3265_ = lean_usize_land(v___x_3261_, v___x_3264_);
v___x_3266_ = lean_array_uget_borrowed(v_buckets_3252_, v___x_3265_);
v___x_3267_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0___redArg(v_a_3250_, v_fallback_3251_, v___x_3266_);
return v___x_3267_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg___boxed(lean_object* v_m_3268_, lean_object* v_a_3269_, lean_object* v_fallback_3270_){
_start:
{
lean_object* v_res_3271_; 
v_res_3271_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg(v_m_3268_, v_a_3269_, v_fallback_3270_);
lean_dec(v_fallback_3270_);
lean_dec(v_a_3269_);
lean_dec_ref(v_m_3268_);
return v_res_3271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeyAux___redArg(lean_object* v_next_3272_, lean_object* v_rest_3273_, lean_object* v_a_3274_, lean_object* v_a_3275_, lean_object* v_a_3276_, lean_object* v_a_3277_, lean_object* v_a_3278_){
_start:
{
lean_object* v___x_3280_; uint8_t v___x_3281_; 
v___x_3280_ = lean_unsigned_to_nat(0u);
v___x_3281_ = lean_nat_dec_eq(v_next_3272_, v___x_3280_);
if (v___x_3281_ == 0)
{
lean_object* v___x_3282_; 
v___x_3282_ = l_Lean_Meta_LazyDiscrTree_evalNode___redArg(v_next_3272_, v_a_3274_, v_a_3275_, v_a_3276_, v_a_3277_, v_a_3278_);
if (lean_obj_tag(v___x_3282_) == 0)
{
lean_object* v_a_3283_; lean_object* v___x_3285_; uint8_t v_isShared_3286_; uint8_t v_isSharedCheck_3308_; 
v_a_3283_ = lean_ctor_get(v___x_3282_, 0);
v_isSharedCheck_3308_ = !lean_is_exclusive(v___x_3282_);
if (v_isSharedCheck_3308_ == 0)
{
v___x_3285_ = v___x_3282_;
v_isShared_3286_ = v_isSharedCheck_3308_;
goto v_resetjp_3284_;
}
else
{
lean_inc(v_a_3283_);
lean_dec(v___x_3282_);
v___x_3285_ = lean_box(0);
v_isShared_3286_ = v_isSharedCheck_3308_;
goto v_resetjp_3284_;
}
v_resetjp_3284_:
{
lean_object* v_snd_3287_; 
v_snd_3287_ = lean_ctor_get(v_a_3283_, 1);
lean_inc(v_snd_3287_);
lean_dec(v_a_3283_);
if (lean_obj_tag(v_rest_3273_) == 0)
{
lean_object* v_fst_3288_; lean_object* v_snd_3289_; lean_object* v___x_3290_; lean_object* v___x_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3297_; 
v_fst_3288_ = lean_ctor_get(v_snd_3287_, 0);
lean_inc(v_fst_3288_);
v_snd_3289_ = lean_ctor_get(v_snd_3287_, 1);
lean_inc(v_snd_3289_);
lean_dec(v_snd_3287_);
v___x_3290_ = lean_st_ref_take(v_a_3274_);
v___x_3291_ = lean_box(0);
v___x_3292_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___x_3293_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3293_, 0, v___x_3292_);
lean_ctor_set(v___x_3293_, 1, v_fst_3288_);
lean_ctor_set(v___x_3293_, 2, v_snd_3289_);
lean_ctor_set(v___x_3293_, 3, v___x_3292_);
v___x_3294_ = lean_array_set(v___x_3290_, v_next_3272_, v___x_3293_);
lean_dec(v_next_3272_);
v___x_3295_ = lean_st_ref_put(v_a_3274_, v___x_3294_);
if (v_isShared_3286_ == 0)
{
lean_ctor_set(v___x_3285_, 0, v___x_3291_);
v___x_3297_ = v___x_3285_;
goto v_reusejp_3296_;
}
else
{
lean_object* v_reuseFailAlloc_3298_; 
v_reuseFailAlloc_3298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3298_, 0, v___x_3291_);
v___x_3297_ = v_reuseFailAlloc_3298_;
goto v_reusejp_3296_;
}
v_reusejp_3296_:
{
return v___x_3297_;
}
}
else
{
lean_object* v_fst_3299_; lean_object* v_snd_3300_; lean_object* v_head_3301_; lean_object* v_tail_3302_; lean_object* v___x_3303_; uint8_t v___x_3304_; 
lean_del_object(v___x_3285_);
lean_dec(v_next_3272_);
v_fst_3299_ = lean_ctor_get(v_snd_3287_, 0);
lean_inc(v_fst_3299_);
v_snd_3300_ = lean_ctor_get(v_snd_3287_, 1);
lean_inc(v_snd_3300_);
lean_dec(v_snd_3287_);
v_head_3301_ = lean_ctor_get(v_rest_3273_, 0);
v_tail_3302_ = lean_ctor_get(v_rest_3273_, 1);
v___x_3303_ = lean_box(3);
v___x_3304_ = l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(v_head_3301_, v___x_3303_);
if (v___x_3304_ == 0)
{
lean_object* v___x_3305_; 
lean_dec(v_fst_3299_);
v___x_3305_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg(v_snd_3300_, v_head_3301_, v___x_3280_);
lean_dec(v_snd_3300_);
v_next_3272_ = v___x_3305_;
v_rest_3273_ = v_tail_3302_;
goto _start;
}
else
{
lean_dec(v_snd_3300_);
v_next_3272_ = v_fst_3299_;
v_rest_3273_ = v_tail_3302_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_3309_; lean_object* v___x_3311_; uint8_t v_isShared_3312_; uint8_t v_isSharedCheck_3316_; 
lean_dec(v_next_3272_);
v_a_3309_ = lean_ctor_get(v___x_3282_, 0);
v_isSharedCheck_3316_ = !lean_is_exclusive(v___x_3282_);
if (v_isSharedCheck_3316_ == 0)
{
v___x_3311_ = v___x_3282_;
v_isShared_3312_ = v_isSharedCheck_3316_;
goto v_resetjp_3310_;
}
else
{
lean_inc(v_a_3309_);
lean_dec(v___x_3282_);
v___x_3311_ = lean_box(0);
v_isShared_3312_ = v_isSharedCheck_3316_;
goto v_resetjp_3310_;
}
v_resetjp_3310_:
{
lean_object* v___x_3314_; 
if (v_isShared_3312_ == 0)
{
v___x_3314_ = v___x_3311_;
goto v_reusejp_3313_;
}
else
{
lean_object* v_reuseFailAlloc_3315_; 
v_reuseFailAlloc_3315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3315_, 0, v_a_3309_);
v___x_3314_ = v_reuseFailAlloc_3315_;
goto v_reusejp_3313_;
}
v_reusejp_3313_:
{
return v___x_3314_;
}
}
}
}
else
{
lean_object* v___x_3317_; lean_object* v___x_3318_; 
lean_dec(v_next_3272_);
v___x_3317_ = lean_box(0);
v___x_3318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3318_, 0, v___x_3317_);
return v___x_3318_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeyAux___redArg___boxed(lean_object* v_next_3319_, lean_object* v_rest_3320_, lean_object* v_a_3321_, lean_object* v_a_3322_, lean_object* v_a_3323_, lean_object* v_a_3324_, lean_object* v_a_3325_, lean_object* v_a_3326_){
_start:
{
lean_object* v_res_3327_; 
v_res_3327_ = l_Lean_Meta_LazyDiscrTree_dropKeyAux___redArg(v_next_3319_, v_rest_3320_, v_a_3321_, v_a_3322_, v_a_3323_, v_a_3324_, v_a_3325_);
lean_dec(v_a_3325_);
lean_dec_ref(v_a_3324_);
lean_dec(v_a_3323_);
lean_dec_ref(v_a_3322_);
lean_dec(v_a_3321_);
lean_dec(v_rest_3320_);
return v_res_3327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeyAux(lean_object* v_00_u03b1_3328_, lean_object* v_next_3329_, lean_object* v_rest_3330_, lean_object* v_a_3331_, lean_object* v_a_3332_, lean_object* v_a_3333_, lean_object* v_a_3334_, lean_object* v_a_3335_){
_start:
{
lean_object* v___x_3337_; 
v___x_3337_ = l_Lean_Meta_LazyDiscrTree_dropKeyAux___redArg(v_next_3329_, v_rest_3330_, v_a_3331_, v_a_3332_, v_a_3333_, v_a_3334_, v_a_3335_);
return v___x_3337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeyAux___boxed(lean_object* v_00_u03b1_3338_, lean_object* v_next_3339_, lean_object* v_rest_3340_, lean_object* v_a_3341_, lean_object* v_a_3342_, lean_object* v_a_3343_, lean_object* v_a_3344_, lean_object* v_a_3345_, lean_object* v_a_3346_){
_start:
{
lean_object* v_res_3347_; 
v_res_3347_ = l_Lean_Meta_LazyDiscrTree_dropKeyAux(v_00_u03b1_3338_, v_next_3339_, v_rest_3340_, v_a_3341_, v_a_3342_, v_a_3343_, v_a_3344_, v_a_3345_);
lean_dec(v_a_3345_);
lean_dec_ref(v_a_3344_);
lean_dec(v_a_3343_);
lean_dec_ref(v_a_3342_);
lean_dec(v_a_3341_);
lean_dec(v_rest_3340_);
return v_res_3347_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0(lean_object* v_00_u03b2_3348_, lean_object* v_m_3349_, lean_object* v_a_3350_, lean_object* v_fallback_3351_){
_start:
{
lean_object* v___x_3352_; 
v___x_3352_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg(v_m_3349_, v_a_3350_, v_fallback_3351_);
return v___x_3352_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___boxed(lean_object* v_00_u03b2_3353_, lean_object* v_m_3354_, lean_object* v_a_3355_, lean_object* v_fallback_3356_){
_start:
{
lean_object* v_res_3357_; 
v_res_3357_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0(v_00_u03b2_3353_, v_m_3354_, v_a_3355_, v_fallback_3356_);
lean_dec(v_fallback_3356_);
lean_dec(v_a_3355_);
lean_dec_ref(v_m_3354_);
return v_res_3357_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0(lean_object* v_00_u03b2_3358_, lean_object* v_a_3359_, lean_object* v_fallback_3360_, lean_object* v_x_3361_){
_start:
{
lean_object* v___x_3362_; 
v___x_3362_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0___redArg(v_a_3359_, v_fallback_3360_, v_x_3361_);
return v___x_3362_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3363_, lean_object* v_a_3364_, lean_object* v_fallback_3365_, lean_object* v_x_3366_){
_start:
{
lean_object* v_res_3367_; 
v_res_3367_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0_spec__0(v_00_u03b2_3363_, v_a_3364_, v_fallback_3365_, v_x_3366_);
lean_dec(v_x_3366_);
lean_dec(v_fallback_3365_);
lean_dec(v_a_3364_);
return v_res_3367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKey___redArg(lean_object* v_t_3368_, lean_object* v_path_3369_, lean_object* v_a_3370_, lean_object* v_a_3371_, lean_object* v_a_3372_, lean_object* v_a_3373_){
_start:
{
if (lean_obj_tag(v_path_3369_) == 0)
{
lean_object* v___x_3375_; 
v___x_3375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3375_, 0, v_t_3368_);
return v___x_3375_;
}
else
{
lean_object* v_head_3376_; lean_object* v_tail_3377_; lean_object* v_roots_3378_; lean_object* v___x_3379_; lean_object* v_idx_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; 
v_head_3376_ = lean_ctor_get(v_path_3369_, 0);
lean_inc(v_head_3376_);
v_tail_3377_ = lean_ctor_get(v_path_3369_, 1);
lean_inc(v_tail_3377_);
lean_dec_ref_known(v_path_3369_, 2);
v_roots_3378_ = lean_ctor_get(v_t_3368_, 1);
v___x_3379_ = lean_unsigned_to_nat(0u);
v_idx_3380_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg(v_roots_3378_, v_head_3376_, v___x_3379_);
lean_dec(v_head_3376_);
v___x_3381_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_dropKeyAux___boxed), 9, 3);
lean_closure_set(v___x_3381_, 0, lean_box(0));
lean_closure_set(v___x_3381_, 1, v_idx_3380_);
lean_closure_set(v___x_3381_, 2, v_tail_3377_);
v___x_3382_ = l_Lean_Meta_LazyDiscrTree_runMatch___redArg(v_t_3368_, v___x_3381_, v_a_3370_, v_a_3371_, v_a_3372_, v_a_3373_);
if (lean_obj_tag(v___x_3382_) == 0)
{
lean_object* v_a_3383_; lean_object* v___x_3385_; uint8_t v_isShared_3386_; uint8_t v_isSharedCheck_3391_; 
v_a_3383_ = lean_ctor_get(v___x_3382_, 0);
v_isSharedCheck_3391_ = !lean_is_exclusive(v___x_3382_);
if (v_isSharedCheck_3391_ == 0)
{
v___x_3385_ = v___x_3382_;
v_isShared_3386_ = v_isSharedCheck_3391_;
goto v_resetjp_3384_;
}
else
{
lean_inc(v_a_3383_);
lean_dec(v___x_3382_);
v___x_3385_ = lean_box(0);
v_isShared_3386_ = v_isSharedCheck_3391_;
goto v_resetjp_3384_;
}
v_resetjp_3384_:
{
lean_object* v_snd_3387_; lean_object* v___x_3389_; 
v_snd_3387_ = lean_ctor_get(v_a_3383_, 1);
lean_inc(v_snd_3387_);
lean_dec(v_a_3383_);
if (v_isShared_3386_ == 0)
{
lean_ctor_set(v___x_3385_, 0, v_snd_3387_);
v___x_3389_ = v___x_3385_;
goto v_reusejp_3388_;
}
else
{
lean_object* v_reuseFailAlloc_3390_; 
v_reuseFailAlloc_3390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3390_, 0, v_snd_3387_);
v___x_3389_ = v_reuseFailAlloc_3390_;
goto v_reusejp_3388_;
}
v_reusejp_3388_:
{
return v___x_3389_;
}
}
}
else
{
lean_object* v_a_3392_; lean_object* v___x_3394_; uint8_t v_isShared_3395_; uint8_t v_isSharedCheck_3399_; 
v_a_3392_ = lean_ctor_get(v___x_3382_, 0);
v_isSharedCheck_3399_ = !lean_is_exclusive(v___x_3382_);
if (v_isSharedCheck_3399_ == 0)
{
v___x_3394_ = v___x_3382_;
v_isShared_3395_ = v_isSharedCheck_3399_;
goto v_resetjp_3393_;
}
else
{
lean_inc(v_a_3392_);
lean_dec(v___x_3382_);
v___x_3394_ = lean_box(0);
v_isShared_3395_ = v_isSharedCheck_3399_;
goto v_resetjp_3393_;
}
v_resetjp_3393_:
{
lean_object* v___x_3397_; 
if (v_isShared_3395_ == 0)
{
v___x_3397_ = v___x_3394_;
goto v_reusejp_3396_;
}
else
{
lean_object* v_reuseFailAlloc_3398_; 
v_reuseFailAlloc_3398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3398_, 0, v_a_3392_);
v___x_3397_ = v_reuseFailAlloc_3398_;
goto v_reusejp_3396_;
}
v_reusejp_3396_:
{
return v___x_3397_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKey___redArg___boxed(lean_object* v_t_3400_, lean_object* v_path_3401_, lean_object* v_a_3402_, lean_object* v_a_3403_, lean_object* v_a_3404_, lean_object* v_a_3405_, lean_object* v_a_3406_){
_start:
{
lean_object* v_res_3407_; 
v_res_3407_ = l_Lean_Meta_LazyDiscrTree_dropKey___redArg(v_t_3400_, v_path_3401_, v_a_3402_, v_a_3403_, v_a_3404_, v_a_3405_);
lean_dec(v_a_3405_);
lean_dec_ref(v_a_3404_);
lean_dec(v_a_3403_);
lean_dec_ref(v_a_3402_);
return v_res_3407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKey(lean_object* v_00_u03b1_3408_, lean_object* v_t_3409_, lean_object* v_path_3410_, lean_object* v_a_3411_, lean_object* v_a_3412_, lean_object* v_a_3413_, lean_object* v_a_3414_){
_start:
{
lean_object* v___x_3416_; 
v___x_3416_ = l_Lean_Meta_LazyDiscrTree_dropKey___redArg(v_t_3409_, v_path_3410_, v_a_3411_, v_a_3412_, v_a_3413_, v_a_3414_);
return v___x_3416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKey___boxed(lean_object* v_00_u03b1_3417_, lean_object* v_t_3418_, lean_object* v_path_3419_, lean_object* v_a_3420_, lean_object* v_a_3421_, lean_object* v_a_3422_, lean_object* v_a_3423_, lean_object* v_a_3424_){
_start:
{
lean_object* v_res_3425_; 
v_res_3425_ = l_Lean_Meta_LazyDiscrTree_dropKey(v_00_u03b1_3417_, v_t_3418_, v_path_3419_, v_a_3420_, v_a_3421_, v_a_3422_, v_a_3423_);
lean_dec(v_a_3423_);
lean_dec_ref(v_a_3422_);
lean_dec(v_a_3421_);
lean_dec_ref(v_a_3420_);
return v_res_3425_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg(lean_object* v_score_3428_, lean_object* v_e_3429_, lean_object* v_a_3430_){
_start:
{
lean_object* v___x_3431_; uint8_t v___x_3432_; 
v___x_3431_ = lean_array_get_size(v_a_3430_);
v___x_3432_ = lean_nat_dec_lt(v___x_3431_, v_score_3428_);
if (v___x_3432_ == 0)
{
lean_object* v___x_3433_; lean_object* v___x_3434_; lean_object* v___x_3435_; lean_object* v___x_3436_; 
v___x_3433_ = lean_unsigned_to_nat(1u);
v___x_3434_ = lean_mk_empty_array_with_capacity(v___x_3433_);
v___x_3435_ = lean_array_push(v___x_3434_, v_e_3429_);
v___x_3436_ = lean_array_push(v_a_3430_, v___x_3435_);
return v___x_3436_;
}
else
{
lean_object* v___x_3437_; lean_object* v___x_3438_; 
v___x_3437_ = ((lean_object*)(l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg___closed__0));
v___x_3438_ = lean_array_push(v_a_3430_, v___x_3437_);
v_a_3430_ = v___x_3438_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg___boxed(lean_object* v_score_3440_, lean_object* v_e_3441_, lean_object* v_a_3442_){
_start:
{
lean_object* v_res_3443_; 
v_res_3443_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg(v_score_3440_, v_e_3441_, v_a_3442_);
lean_dec(v_score_3440_);
return v_res_3443_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop(lean_object* v_00_u03b1_3444_, lean_object* v_score_3445_, lean_object* v_e_3446_, lean_object* v_a_3447_){
_start:
{
lean_object* v___x_3448_; 
v___x_3448_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg(v_score_3445_, v_e_3446_, v_a_3447_);
return v___x_3448_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___boxed(lean_object* v_00_u03b1_3449_, lean_object* v_score_3450_, lean_object* v_e_3451_, lean_object* v_a_3452_){
_start:
{
lean_object* v_res_3453_; 
v_res_3453_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop(v_00_u03b1_3449_, v_score_3450_, v_e_3451_, v_a_3452_);
lean_dec(v_score_3450_);
return v_res_3453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_push___redArg(lean_object* v_r_3454_, lean_object* v_score_3455_, lean_object* v_e_3456_){
_start:
{
lean_object* v___x_3457_; lean_object* v___x_3458_; uint8_t v___x_3459_; 
v___x_3457_ = lean_array_get_size(v_e_3456_);
v___x_3458_ = lean_unsigned_to_nat(0u);
v___x_3459_ = lean_nat_dec_eq(v___x_3457_, v___x_3458_);
if (v___x_3459_ == 0)
{
lean_object* v___x_3460_; uint8_t v___x_3461_; 
v___x_3460_ = lean_array_get_size(v_r_3454_);
v___x_3461_ = lean_nat_dec_lt(v_score_3455_, v___x_3460_);
if (v___x_3461_ == 0)
{
lean_object* v___x_3462_; 
v___x_3462_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_MatchResult_push_loop___redArg(v_score_3455_, v_e_3456_, v_r_3454_);
return v___x_3462_;
}
else
{
if (v___x_3461_ == 0)
{
lean_dec_ref(v_e_3456_);
return v_r_3454_;
}
else
{
lean_object* v_v_3463_; lean_object* v___x_3464_; lean_object* v_xs_x27_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; 
v_v_3463_ = lean_array_fget(v_r_3454_, v_score_3455_);
v___x_3464_ = lean_box(0);
v_xs_x27_3465_ = lean_array_fset(v_r_3454_, v_score_3455_, v___x_3464_);
v___x_3466_ = lean_array_push(v_v_3463_, v_e_3456_);
v___x_3467_ = lean_array_fset(v_xs_x27_3465_, v_score_3455_, v___x_3466_);
return v___x_3467_;
}
}
}
else
{
lean_dec_ref(v_e_3456_);
return v_r_3454_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_push___redArg___boxed(lean_object* v_r_3468_, lean_object* v_score_3469_, lean_object* v_e_3470_){
_start:
{
lean_object* v_res_3471_; 
v_res_3471_ = l_Lean_Meta_LazyDiscrTree_MatchResult_push___redArg(v_r_3468_, v_score_3469_, v_e_3470_);
lean_dec(v_score_3469_);
return v_res_3471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_push(lean_object* v_00_u03b1_3472_, lean_object* v_r_3473_, lean_object* v_score_3474_, lean_object* v_e_3475_){
_start:
{
lean_object* v___x_3476_; 
v___x_3476_ = l_Lean_Meta_LazyDiscrTree_MatchResult_push___redArg(v_r_3473_, v_score_3474_, v_e_3475_);
return v___x_3476_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_push___boxed(lean_object* v_00_u03b1_3477_, lean_object* v_r_3478_, lean_object* v_score_3479_, lean_object* v_e_3480_){
_start:
{
lean_object* v_res_3481_; 
v_res_3481_ = l_Lean_Meta_LazyDiscrTree_MatchResult_push(v_00_u03b1_3477_, v_r_3478_, v_score_3479_, v_e_3480_);
lean_dec(v_score_3479_);
return v_res_3481_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___redArg(lean_object* v_as_3482_, size_t v_i_3483_, size_t v_stop_3484_, lean_object* v_b_3485_){
_start:
{
uint8_t v___x_3486_; 
v___x_3486_ = lean_usize_dec_eq(v_i_3483_, v_stop_3484_);
if (v___x_3486_ == 0)
{
lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; size_t v___x_3490_; size_t v___x_3491_; 
v___x_3487_ = lean_array_uget_borrowed(v_as_3482_, v_i_3483_);
v___x_3488_ = lean_array_get_size(v___x_3487_);
v___x_3489_ = lean_nat_add(v_b_3485_, v___x_3488_);
lean_dec(v_b_3485_);
v___x_3490_ = ((size_t)1ULL);
v___x_3491_ = lean_usize_add(v_i_3483_, v___x_3490_);
v_i_3483_ = v___x_3491_;
v_b_3485_ = v___x_3489_;
goto _start;
}
else
{
return v_b_3485_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___redArg___boxed(lean_object* v_as_3493_, lean_object* v_i_3494_, lean_object* v_stop_3495_, lean_object* v_b_3496_){
_start:
{
size_t v_i_boxed_3497_; size_t v_stop_boxed_3498_; lean_object* v_res_3499_; 
v_i_boxed_3497_ = lean_unbox_usize(v_i_3494_);
lean_dec(v_i_3494_);
v_stop_boxed_3498_ = lean_unbox_usize(v_stop_3495_);
lean_dec(v_stop_3495_);
v_res_3499_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___redArg(v_as_3493_, v_i_boxed_3497_, v_stop_boxed_3498_, v_b_3496_);
lean_dec_ref(v_as_3493_);
return v_res_3499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___redArg(lean_object* v_as_3500_, size_t v_i_3501_, size_t v_stop_3502_, lean_object* v_b_3503_){
_start:
{
lean_object* v___y_3505_; uint8_t v___x_3509_; 
v___x_3509_ = lean_usize_dec_eq(v_i_3501_, v_stop_3502_);
if (v___x_3509_ == 0)
{
lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; uint8_t v___x_3513_; 
v___x_3510_ = lean_array_uget_borrowed(v_as_3500_, v_i_3501_);
v___x_3511_ = lean_unsigned_to_nat(0u);
v___x_3512_ = lean_array_get_size(v___x_3510_);
v___x_3513_ = lean_nat_dec_lt(v___x_3511_, v___x_3512_);
if (v___x_3513_ == 0)
{
v___y_3505_ = v_b_3503_;
goto v___jp_3504_;
}
else
{
uint8_t v___x_3514_; 
v___x_3514_ = lean_nat_dec_le(v___x_3512_, v___x_3512_);
if (v___x_3514_ == 0)
{
if (v___x_3513_ == 0)
{
v___y_3505_ = v_b_3503_;
goto v___jp_3504_;
}
else
{
size_t v___x_3515_; size_t v___x_3516_; lean_object* v___x_3517_; 
v___x_3515_ = ((size_t)0ULL);
v___x_3516_ = lean_usize_of_nat(v___x_3512_);
v___x_3517_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___redArg(v___x_3510_, v___x_3515_, v___x_3516_, v_b_3503_);
v___y_3505_ = v___x_3517_;
goto v___jp_3504_;
}
}
else
{
size_t v___x_3518_; size_t v___x_3519_; lean_object* v___x_3520_; 
v___x_3518_ = ((size_t)0ULL);
v___x_3519_ = lean_usize_of_nat(v___x_3512_);
v___x_3520_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___redArg(v___x_3510_, v___x_3518_, v___x_3519_, v_b_3503_);
v___y_3505_ = v___x_3520_;
goto v___jp_3504_;
}
}
}
else
{
return v_b_3503_;
}
v___jp_3504_:
{
size_t v___x_3506_; size_t v___x_3507_; 
v___x_3506_ = ((size_t)1ULL);
v___x_3507_ = lean_usize_add(v_i_3501_, v___x_3506_);
v_i_3501_ = v___x_3507_;
v_b_3503_ = v___y_3505_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___redArg___boxed(lean_object* v_as_3521_, lean_object* v_i_3522_, lean_object* v_stop_3523_, lean_object* v_b_3524_){
_start:
{
size_t v_i_boxed_3525_; size_t v_stop_boxed_3526_; lean_object* v_res_3527_; 
v_i_boxed_3525_ = lean_unbox_usize(v_i_3522_);
lean_dec(v_i_3522_);
v_stop_boxed_3526_ = lean_unbox_usize(v_stop_3523_);
lean_dec(v_stop_3523_);
v_res_3527_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___redArg(v_as_3521_, v_i_boxed_3525_, v_stop_boxed_3526_, v_b_3524_);
lean_dec_ref(v_as_3521_);
return v_res_3527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_size___redArg(lean_object* v_mr_3528_){
_start:
{
lean_object* v___x_3529_; lean_object* v___x_3530_; uint8_t v___x_3531_; 
v___x_3529_ = lean_unsigned_to_nat(0u);
v___x_3530_ = lean_array_get_size(v_mr_3528_);
v___x_3531_ = lean_nat_dec_lt(v___x_3529_, v___x_3530_);
if (v___x_3531_ == 0)
{
return v___x_3529_;
}
else
{
uint8_t v___x_3532_; 
v___x_3532_ = lean_nat_dec_le(v___x_3530_, v___x_3530_);
if (v___x_3532_ == 0)
{
if (v___x_3531_ == 0)
{
return v___x_3529_;
}
else
{
size_t v___x_3533_; size_t v___x_3534_; lean_object* v___x_3535_; 
v___x_3533_ = ((size_t)0ULL);
v___x_3534_ = lean_usize_of_nat(v___x_3530_);
v___x_3535_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___redArg(v_mr_3528_, v___x_3533_, v___x_3534_, v___x_3529_);
return v___x_3535_;
}
}
else
{
size_t v___x_3536_; size_t v___x_3537_; lean_object* v___x_3538_; 
v___x_3536_ = ((size_t)0ULL);
v___x_3537_ = lean_usize_of_nat(v___x_3530_);
v___x_3538_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___redArg(v_mr_3528_, v___x_3536_, v___x_3537_, v___x_3529_);
return v___x_3538_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_size___redArg___boxed(lean_object* v_mr_3539_){
_start:
{
lean_object* v_res_3540_; 
v_res_3540_ = l_Lean_Meta_LazyDiscrTree_MatchResult_size___redArg(v_mr_3539_);
lean_dec_ref(v_mr_3539_);
return v_res_3540_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_size(lean_object* v_00_u03b1_3541_, lean_object* v_mr_3542_){
_start:
{
lean_object* v___x_3543_; 
v___x_3543_ = l_Lean_Meta_LazyDiscrTree_MatchResult_size___redArg(v_mr_3542_);
return v___x_3543_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_size___boxed(lean_object* v_00_u03b1_3544_, lean_object* v_mr_3545_){
_start:
{
lean_object* v_res_3546_; 
v_res_3546_ = l_Lean_Meta_LazyDiscrTree_MatchResult_size(v_00_u03b1_3544_, v_mr_3545_);
lean_dec_ref(v_mr_3545_);
return v_res_3546_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0(lean_object* v_00_u03b1_3547_, lean_object* v_as_3548_, size_t v_i_3549_, size_t v_stop_3550_, lean_object* v_b_3551_){
_start:
{
lean_object* v___x_3552_; 
v___x_3552_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___redArg(v_as_3548_, v_i_3549_, v_stop_3550_, v_b_3551_);
return v___x_3552_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0___boxed(lean_object* v_00_u03b1_3553_, lean_object* v_as_3554_, lean_object* v_i_3555_, lean_object* v_stop_3556_, lean_object* v_b_3557_){
_start:
{
size_t v_i_boxed_3558_; size_t v_stop_boxed_3559_; lean_object* v_res_3560_; 
v_i_boxed_3558_ = lean_unbox_usize(v_i_3555_);
lean_dec(v_i_3555_);
v_stop_boxed_3559_ = lean_unbox_usize(v_stop_3556_);
lean_dec(v_stop_3556_);
v_res_3560_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__0(v_00_u03b1_3553_, v_as_3554_, v_i_boxed_3558_, v_stop_boxed_3559_, v_b_3557_);
lean_dec_ref(v_as_3554_);
return v_res_3560_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1(lean_object* v_00_u03b1_3561_, lean_object* v_as_3562_, size_t v_i_3563_, size_t v_stop_3564_, lean_object* v_b_3565_){
_start:
{
lean_object* v___x_3566_; 
v___x_3566_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___redArg(v_as_3562_, v_i_3563_, v_stop_3564_, v_b_3565_);
return v___x_3566_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1___boxed(lean_object* v_00_u03b1_3567_, lean_object* v_as_3568_, lean_object* v_i_3569_, lean_object* v_stop_3570_, lean_object* v_b_3571_){
_start:
{
size_t v_i_boxed_3572_; size_t v_stop_boxed_3573_; lean_object* v_res_3574_; 
v_i_boxed_3572_ = lean_unbox_usize(v_i_3569_);
lean_dec(v_i_3569_);
v_stop_boxed_3573_ = lean_unbox_usize(v_stop_3570_);
lean_dec(v_stop_3570_);
v_res_3574_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_size_spec__1(v_00_u03b1_3567_, v_as_3568_, v_i_boxed_3572_, v_stop_boxed_3573_, v_b_3571_);
lean_dec_ref(v_as_3568_);
return v_res_3574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__0(lean_object* v_f_3575_, lean_object* v_j_3576_, lean_object* v_x_3577_){
_start:
{
lean_object* v___x_3578_; 
v___x_3578_ = lean_apply_2(v_f_3575_, v_j_3576_, v_x_3577_);
return v___x_3578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1(lean_object* v___f_3598_, lean_object* v_x1_3599_, lean_object* v_x2_3600_){
_start:
{
lean_object* v___x_3601_; size_t v_sz_3602_; size_t v___x_3603_; lean_object* v___x_3604_; lean_object* v___x_3605_; 
v___x_3601_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__9));
v_sz_3602_ = lean_array_size(v_x2_3600_);
v___x_3603_ = ((size_t)0ULL);
v___x_3604_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3601_, v___f_3598_, v_sz_3602_, v___x_3603_, v_x2_3600_);
v___x_3605_ = l_Array_append___redArg(v_x1_3599_, v___x_3604_);
lean_dec(v___x_3604_);
return v___x_3605_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__2(lean_object* v_n_3606_, lean_object* v_mr_3607_, lean_object* v_f_3608_, lean_object* v_i_3609_, lean_object* v_x_3610_, lean_object* v_r_3611_){
_start:
{
lean_object* v___x_3612_; lean_object* v___x_3613_; lean_object* v_j_3614_; lean_object* v_b_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; lean_object* v___x_3618_; uint8_t v___x_3619_; 
v___x_3612_ = lean_unsigned_to_nat(1u);
v___x_3613_ = lean_nat_sub(v_n_3606_, v___x_3612_);
v_j_3614_ = lean_nat_sub(v___x_3613_, v_i_3609_);
lean_dec(v___x_3613_);
v_b_3615_ = lean_array_fget_borrowed(v_mr_3607_, v_j_3614_);
v___x_3616_ = lean_unsigned_to_nat(0u);
v___x_3617_ = lean_array_get_size(v_b_3615_);
v___x_3618_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__9));
v___x_3619_ = lean_nat_dec_lt(v___x_3616_, v___x_3617_);
if (v___x_3619_ == 0)
{
lean_dec(v_j_3614_);
lean_dec(v_f_3608_);
return v_r_3611_;
}
else
{
lean_object* v___f_3620_; lean_object* v___f_3621_; uint8_t v___x_3622_; 
v___f_3620_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3620_, 0, v_f_3608_);
lean_closure_set(v___f_3620_, 1, v_j_3614_);
v___f_3621_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1), 3, 1);
lean_closure_set(v___f_3621_, 0, v___f_3620_);
v___x_3622_ = lean_nat_dec_le(v___x_3617_, v___x_3617_);
if (v___x_3622_ == 0)
{
if (v___x_3619_ == 0)
{
lean_dec_ref(v___f_3621_);
return v_r_3611_;
}
else
{
size_t v___x_3623_; size_t v___x_3624_; lean_object* v___x_3625_; 
v___x_3623_ = ((size_t)0ULL);
v___x_3624_ = lean_usize_of_nat(v___x_3617_);
lean_inc(v_b_3615_);
v___x_3625_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3618_, v___f_3621_, v_b_3615_, v___x_3623_, v___x_3624_, v_r_3611_);
return v___x_3625_;
}
}
else
{
size_t v___x_3626_; size_t v___x_3627_; lean_object* v___x_3628_; 
v___x_3626_ = ((size_t)0ULL);
v___x_3627_ = lean_usize_of_nat(v___x_3617_);
lean_inc(v_b_3615_);
v___x_3628_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3618_, v___f_3621_, v_b_3615_, v___x_3626_, v___x_3627_, v_r_3611_);
return v___x_3628_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__2___boxed(lean_object* v_n_3629_, lean_object* v_mr_3630_, lean_object* v_f_3631_, lean_object* v_i_3632_, lean_object* v_x_3633_, lean_object* v_r_3634_){
_start:
{
lean_object* v_res_3635_; 
v_res_3635_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__2(v_n_3629_, v_mr_3630_, v_f_3631_, v_i_3632_, v_x_3633_, v_r_3634_);
lean_dec(v_i_3632_);
lean_dec_ref(v_mr_3630_);
lean_dec(v_n_3629_);
return v_res_3635_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg(lean_object* v_mr_3636_, lean_object* v_a_3637_, lean_object* v_f_3638_){
_start:
{
lean_object* v_n_3639_; lean_object* v___f_3640_; lean_object* v___x_3641_; 
v_n_3639_ = lean_array_get_size(v_mr_3636_);
v___f_3640_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__2___boxed), 6, 3);
lean_closure_set(v___f_3640_, 0, v_n_3639_);
lean_closure_set(v___f_3640_, 1, v_mr_3636_);
lean_closure_set(v___f_3640_, 2, v_f_3638_);
v___x_3641_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop(lean_box(0), v_n_3639_, v___f_3640_, v_n_3639_, lean_box(0), v_a_3637_);
return v___x_3641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux(lean_object* v_00_u03b1_3642_, lean_object* v_00_u03b2_3643_, lean_object* v_mr_3644_, lean_object* v_a_3645_, lean_object* v_f_3646_){
_start:
{
lean_object* v___x_3647_; 
v___x_3647_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg(v_mr_3644_, v_a_3645_, v_f_3646_);
return v___x_3647_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0___redArg(size_t v_sz_3648_, size_t v_i_3649_, lean_object* v_bs_3650_){
_start:
{
uint8_t v___x_3651_; 
v___x_3651_ = lean_usize_dec_lt(v_i_3649_, v_sz_3648_);
if (v___x_3651_ == 0)
{
return v_bs_3650_;
}
else
{
lean_object* v_v_3652_; lean_object* v___x_3653_; lean_object* v_bs_x27_3654_; size_t v___x_3655_; size_t v___x_3656_; lean_object* v___x_3657_; 
v_v_3652_ = lean_array_uget(v_bs_3650_, v_i_3649_);
v___x_3653_ = lean_unsigned_to_nat(0u);
v_bs_x27_3654_ = lean_array_uset(v_bs_3650_, v_i_3649_, v___x_3653_);
v___x_3655_ = ((size_t)1ULL);
v___x_3656_ = lean_usize_add(v_i_3649_, v___x_3655_);
v___x_3657_ = lean_array_uset(v_bs_x27_3654_, v_i_3649_, v_v_3652_);
v_i_3649_ = v___x_3656_;
v_bs_3650_ = v___x_3657_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0___redArg___boxed(lean_object* v_sz_3659_, lean_object* v_i_3660_, lean_object* v_bs_3661_){
_start:
{
size_t v_sz_boxed_3662_; size_t v_i_boxed_3663_; lean_object* v_res_3664_; 
v_sz_boxed_3662_ = lean_unbox_usize(v_sz_3659_);
lean_dec(v_sz_3659_);
v_i_boxed_3663_ = lean_unbox_usize(v_i_3660_);
lean_dec(v_i_3660_);
v_res_3664_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0___redArg(v_sz_boxed_3662_, v_i_boxed_3663_, v_bs_3661_);
return v_res_3664_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1___redArg(lean_object* v_as_3665_, size_t v_i_3666_, size_t v_stop_3667_, lean_object* v_b_3668_){
_start:
{
uint8_t v___x_3669_; 
v___x_3669_ = lean_usize_dec_eq(v_i_3666_, v_stop_3667_);
if (v___x_3669_ == 0)
{
lean_object* v___x_3670_; size_t v_sz_3671_; size_t v___x_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; size_t v___x_3675_; size_t v___x_3676_; 
v___x_3670_ = lean_array_uget_borrowed(v_as_3665_, v_i_3666_);
v_sz_3671_ = lean_array_size(v___x_3670_);
v___x_3672_ = ((size_t)0ULL);
lean_inc(v___x_3670_);
v___x_3673_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0___redArg(v_sz_3671_, v___x_3672_, v___x_3670_);
v___x_3674_ = l_Array_append___redArg(v_b_3668_, v___x_3673_);
lean_dec_ref(v___x_3673_);
v___x_3675_ = ((size_t)1ULL);
v___x_3676_ = lean_usize_add(v_i_3666_, v___x_3675_);
v_i_3666_ = v___x_3676_;
v_b_3668_ = v___x_3674_;
goto _start;
}
else
{
return v_b_3668_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1___redArg___boxed(lean_object* v_as_3678_, lean_object* v_i_3679_, lean_object* v_stop_3680_, lean_object* v_b_3681_){
_start:
{
size_t v_i_boxed_3682_; size_t v_stop_boxed_3683_; lean_object* v_res_3684_; 
v_i_boxed_3682_ = lean_unbox_usize(v_i_3679_);
lean_dec(v_i_3679_);
v_stop_boxed_3683_ = lean_unbox_usize(v_stop_3680_);
lean_dec(v_stop_3680_);
v_res_3684_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1___redArg(v_as_3678_, v_i_boxed_3682_, v_stop_boxed_3683_, v_b_3681_);
lean_dec_ref(v_as_3678_);
return v_res_3684_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2___redArg(lean_object* v_n_3685_, lean_object* v_aa_3686_, lean_object* v_n_3687_, lean_object* v_j_3688_, lean_object* v_a_3689_){
_start:
{
lean_object* v_zero_3690_; uint8_t v_isZero_3691_; 
v_zero_3690_ = lean_unsigned_to_nat(0u);
v_isZero_3691_ = lean_nat_dec_eq(v_j_3688_, v_zero_3690_);
if (v_isZero_3691_ == 1)
{
lean_dec(v_j_3688_);
return v_a_3689_;
}
else
{
lean_object* v_one_3692_; lean_object* v_n_3693_; lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v_j_3696_; lean_object* v_b_3697_; lean_object* v___x_3698_; uint8_t v___x_3699_; 
v_one_3692_ = lean_unsigned_to_nat(1u);
v_n_3693_ = lean_nat_sub(v_j_3688_, v_one_3692_);
v___x_3694_ = lean_nat_sub(v_n_3687_, v_j_3688_);
lean_dec(v_j_3688_);
v___x_3695_ = lean_nat_sub(v_n_3685_, v_one_3692_);
v_j_3696_ = lean_nat_sub(v___x_3695_, v___x_3694_);
lean_dec(v___x_3694_);
lean_dec(v___x_3695_);
v_b_3697_ = lean_array_fget_borrowed(v_aa_3686_, v_j_3696_);
lean_dec(v_j_3696_);
v___x_3698_ = lean_array_get_size(v_b_3697_);
v___x_3699_ = lean_nat_dec_lt(v_zero_3690_, v___x_3698_);
if (v___x_3699_ == 0)
{
v_j_3688_ = v_n_3693_;
goto _start;
}
else
{
size_t v___x_3701_; size_t v___x_3702_; lean_object* v___x_3703_; 
v___x_3701_ = ((size_t)0ULL);
v___x_3702_ = lean_usize_of_nat(v___x_3698_);
v___x_3703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1___redArg(v_b_3697_, v___x_3701_, v___x_3702_, v_a_3689_);
v_j_3688_ = v_n_3693_;
v_a_3689_ = v___x_3703_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2___redArg___boxed(lean_object* v_n_3705_, lean_object* v_aa_3706_, lean_object* v_n_3707_, lean_object* v_j_3708_, lean_object* v_a_3709_){
_start:
{
lean_object* v_res_3710_; 
v_res_3710_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2___redArg(v_n_3705_, v_aa_3706_, v_n_3707_, v_j_3708_, v_a_3709_);
lean_dec(v_n_3707_);
lean_dec_ref(v_aa_3706_);
lean_dec(v_n_3705_);
return v_res_3710_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___redArg(lean_object* v_mr_3711_, lean_object* v_a_3712_){
_start:
{
lean_object* v_n_3713_; lean_object* v___x_3714_; 
v_n_3713_ = lean_array_get_size(v_mr_3711_);
v___x_3714_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2___redArg(v_n_3713_, v_mr_3711_, v_n_3713_, v_n_3713_, v_a_3712_);
return v___x_3714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___redArg___boxed(lean_object* v_mr_3715_, lean_object* v_a_3716_){
_start:
{
lean_object* v_res_3717_; 
v_res_3717_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___redArg(v_mr_3715_, v_a_3716_);
lean_dec_ref(v_mr_3715_);
return v_res_3717_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults___redArg(lean_object* v_mr_3718_, lean_object* v_a_3719_){
_start:
{
lean_object* v___x_3720_; 
v___x_3720_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___redArg(v_mr_3718_, v_a_3719_);
return v___x_3720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults___redArg___boxed(lean_object* v_mr_3721_, lean_object* v_a_3722_){
_start:
{
lean_object* v_res_3723_; 
v_res_3723_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults___redArg(v_mr_3721_, v_a_3722_);
lean_dec_ref(v_mr_3721_);
return v_res_3723_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults(lean_object* v_00_u03b1_3724_, lean_object* v_mr_3725_, lean_object* v_a_3726_){
_start:
{
lean_object* v___x_3727_; 
v___x_3727_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___redArg(v_mr_3725_, v_a_3726_);
return v___x_3727_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults___boxed(lean_object* v_00_u03b1_3728_, lean_object* v_mr_3729_, lean_object* v_a_3730_){
_start:
{
lean_object* v_res_3731_; 
v_res_3731_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResults(v_00_u03b1_3728_, v_mr_3729_, v_a_3730_);
lean_dec_ref(v_mr_3729_);
return v_res_3731_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0(lean_object* v_00_u03b1_3732_, lean_object* v_mr_3733_, lean_object* v_a_3734_){
_start:
{
lean_object* v___x_3735_; 
v___x_3735_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___redArg(v_mr_3733_, v_a_3734_);
return v___x_3735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0___boxed(lean_object* v_00_u03b1_3736_, lean_object* v_mr_3737_, lean_object* v_a_3738_){
_start:
{
lean_object* v_res_3739_; 
v_res_3739_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0(v_00_u03b1_3736_, v_mr_3737_, v_a_3738_);
lean_dec_ref(v_mr_3737_);
return v_res_3739_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0(lean_object* v_00_u03b1_3740_, size_t v_sz_3741_, size_t v_i_3742_, lean_object* v_bs_3743_){
_start:
{
lean_object* v___x_3744_; 
v___x_3744_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0___redArg(v_sz_3741_, v_i_3742_, v_bs_3743_);
return v___x_3744_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0___boxed(lean_object* v_00_u03b1_3745_, lean_object* v_sz_3746_, lean_object* v_i_3747_, lean_object* v_bs_3748_){
_start:
{
size_t v_sz_boxed_3749_; size_t v_i_boxed_3750_; lean_object* v_res_3751_; 
v_sz_boxed_3749_ = lean_unbox_usize(v_sz_3746_);
lean_dec(v_sz_3746_);
v_i_boxed_3750_ = lean_unbox_usize(v_i_3747_);
lean_dec(v_i_3747_);
v_res_3751_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__0(v_00_u03b1_3745_, v_sz_boxed_3749_, v_i_boxed_3750_, v_bs_3748_);
return v_res_3751_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1(lean_object* v_00_u03b1_3752_, lean_object* v_as_3753_, size_t v_i_3754_, size_t v_stop_3755_, lean_object* v_b_3756_){
_start:
{
lean_object* v___x_3757_; 
v___x_3757_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1___redArg(v_as_3753_, v_i_3754_, v_stop_3755_, v_b_3756_);
return v___x_3757_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1___boxed(lean_object* v_00_u03b1_3758_, lean_object* v_as_3759_, lean_object* v_i_3760_, lean_object* v_stop_3761_, lean_object* v_b_3762_){
_start:
{
size_t v_i_boxed_3763_; size_t v_stop_boxed_3764_; lean_object* v_res_3765_; 
v_i_boxed_3763_ = lean_unbox_usize(v_i_3760_);
lean_dec(v_i_3760_);
v_stop_boxed_3764_ = lean_unbox_usize(v_stop_3761_);
lean_dec(v_stop_3761_);
v_res_3765_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__1(v_00_u03b1_3758_, v_as_3759_, v_i_boxed_3763_, v_stop_boxed_3764_, v_b_3762_);
lean_dec_ref(v_as_3759_);
return v_res_3765_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2(lean_object* v_00_u03b1_3766_, lean_object* v_n_3767_, lean_object* v_aa_3768_, lean_object* v_n_3769_, lean_object* v_j_3770_, lean_object* v_a_3771_, lean_object* v_a_3772_){
_start:
{
lean_object* v___x_3773_; 
v___x_3773_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2___redArg(v_n_3767_, v_aa_3768_, v_n_3769_, v_j_3770_, v_a_3772_);
return v___x_3773_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2___boxed(lean_object* v_00_u03b1_3774_, lean_object* v_n_3775_, lean_object* v_aa_3776_, lean_object* v_n_3777_, lean_object* v_j_3778_, lean_object* v_a_3779_, lean_object* v_a_3780_){
_start:
{
lean_object* v_res_3781_; 
v_res_3781_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResults_spec__0_spec__2(v_00_u03b1_3774_, v_n_3775_, v_aa_3776_, v_n_3777_, v_j_3778_, v_a_3779_, v_a_3780_);
lean_dec(v_n_3777_);
lean_dec_ref(v_aa_3776_);
lean_dec(v_n_3775_);
return v_res_3781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg___lam__0(lean_object* v_snd_3789_, lean_object* v___x_3790_, lean_object* v_score_3791_, lean_object* v___x_3792_, lean_object* v_k_3793_, lean_object* v_args_3794_, lean_object* v_cases_3795_){
_start:
{
lean_object* v___x_3796_; 
v___x_3796_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg(v_snd_3789_, v_k_3793_);
if (lean_obj_tag(v___x_3796_) == 0)
{
lean_dec_ref(v___x_3790_);
return v_cases_3795_;
}
else
{
lean_object* v_val_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; 
v_val_3797_ = lean_ctor_get(v___x_3796_, 0);
lean_inc(v_val_3797_);
lean_dec_ref_known(v___x_3796_, 1);
v___x_3798_ = l_Array_append___redArg(v___x_3790_, v_args_3794_);
v___x_3799_ = lean_nat_add(v_score_3791_, v___x_3792_);
v___x_3800_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3800_, 0, v___x_3798_);
lean_ctor_set(v___x_3800_, 1, v___x_3799_);
lean_ctor_set(v___x_3800_, 2, v_val_3797_);
v___x_3801_ = lean_array_push(v_cases_3795_, v___x_3800_);
return v___x_3801_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg___lam__0___boxed(lean_object* v_snd_3802_, lean_object* v___x_3803_, lean_object* v_score_3804_, lean_object* v___x_3805_, lean_object* v_k_3806_, lean_object* v_args_3807_, lean_object* v_cases_3808_){
_start:
{
lean_object* v_res_3809_; 
v_res_3809_ = l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg___lam__0(v_snd_3802_, v___x_3803_, v_score_3804_, v___x_3805_, v_k_3806_, v_args_3807_, v_cases_3808_);
lean_dec_ref(v_args_3807_);
lean_dec(v_k_3806_);
lean_dec(v___x_3805_);
lean_dec(v_score_3804_);
lean_dec_ref(v_snd_3802_);
return v_res_3809_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg(lean_object* v_cases_3810_, lean_object* v_result_3811_, lean_object* v_a_3812_, lean_object* v_a_3813_, lean_object* v_a_3814_, lean_object* v_a_3815_, lean_object* v_a_3816_){
_start:
{
lean_object* v___x_3818_; lean_object* v___x_3819_; uint8_t v___x_3820_; 
v___x_3818_ = lean_array_get_size(v_cases_3810_);
v___x_3819_ = lean_unsigned_to_nat(0u);
v___x_3820_ = lean_nat_dec_eq(v___x_3818_, v___x_3819_);
if (v___x_3820_ == 0)
{
lean_object* v___x_3821_; lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v_ca_3824_; lean_object* v_todo_3825_; lean_object* v_score_3826_; lean_object* v_c_3827_; lean_object* v___x_3829_; uint8_t v_isShared_3830_; uint8_t v_isSharedCheck_3893_; 
v___x_3821_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instInhabitedPartialMatch_default));
v___x_3822_ = lean_unsigned_to_nat(1u);
v___x_3823_ = lean_nat_sub(v___x_3818_, v___x_3822_);
v_ca_3824_ = lean_array_get(v___x_3821_, v_cases_3810_, v___x_3823_);
lean_dec(v___x_3823_);
v_todo_3825_ = lean_ctor_get(v_ca_3824_, 0);
v_score_3826_ = lean_ctor_get(v_ca_3824_, 1);
v_c_3827_ = lean_ctor_get(v_ca_3824_, 2);
v_isSharedCheck_3893_ = !lean_is_exclusive(v_ca_3824_);
if (v_isSharedCheck_3893_ == 0)
{
v___x_3829_ = v_ca_3824_;
v_isShared_3830_ = v_isSharedCheck_3893_;
goto v_resetjp_3828_;
}
else
{
lean_inc(v_c_3827_);
lean_inc(v_score_3826_);
lean_inc(v_todo_3825_);
lean_dec(v_ca_3824_);
v___x_3829_ = lean_box(0);
v_isShared_3830_ = v_isSharedCheck_3893_;
goto v_resetjp_3828_;
}
v_resetjp_3828_:
{
lean_object* v___x_3831_; lean_object* v_cases_3832_; lean_object* v___x_3833_; 
v___x_3831_ = l_Lean_instInhabitedExpr;
v_cases_3832_ = lean_array_pop(v_cases_3810_);
v___x_3833_ = l_Lean_Meta_LazyDiscrTree_evalNode___redArg(v_c_3827_, v_a_3812_, v_a_3813_, v_a_3814_, v_a_3815_, v_a_3816_);
lean_dec(v_c_3827_);
if (lean_obj_tag(v___x_3833_) == 0)
{
lean_object* v_a_3834_; lean_object* v___y_3836_; uint8_t v___y_3837_; lean_object* v___y_3838_; lean_object* v___y_3839_; lean_object* v_snd_3862_; lean_object* v_fst_3863_; lean_object* v_fst_3864_; lean_object* v_snd_3865_; lean_object* v___x_3866_; uint8_t v___y_3868_; uint8_t v___x_3878_; 
v_a_3834_ = lean_ctor_get(v___x_3833_, 0);
lean_inc(v_a_3834_);
lean_dec_ref_known(v___x_3833_, 1);
v_snd_3862_ = lean_ctor_get(v_a_3834_, 1);
lean_inc(v_snd_3862_);
v_fst_3863_ = lean_ctor_get(v_a_3834_, 0);
lean_inc(v_fst_3863_);
lean_dec(v_a_3834_);
v_fst_3864_ = lean_ctor_get(v_snd_3862_, 0);
lean_inc(v_fst_3864_);
v_snd_3865_ = lean_ctor_get(v_snd_3862_, 1);
lean_inc(v_snd_3865_);
lean_dec(v_snd_3862_);
v___x_3866_ = lean_array_get_size(v_todo_3825_);
v___x_3878_ = lean_nat_dec_eq(v___x_3866_, v___x_3819_);
if (v___x_3878_ == 0)
{
uint8_t v___x_3879_; 
lean_dec(v_fst_3863_);
v___x_3879_ = lean_nat_dec_eq(v_fst_3864_, v___x_3819_);
if (v___x_3879_ == 0)
{
v___y_3868_ = v___x_3878_;
goto v___jp_3867_;
}
else
{
lean_object* v_size_3880_; uint8_t v___x_3881_; 
v_size_3880_ = lean_ctor_get(v_snd_3865_, 0);
v___x_3881_ = lean_nat_dec_eq(v_size_3880_, v___x_3819_);
if (v___x_3881_ == 0)
{
v___y_3868_ = v___x_3881_;
goto v___jp_3867_;
}
else
{
lean_dec(v_snd_3865_);
lean_dec(v_fst_3864_);
lean_del_object(v___x_3829_);
lean_dec(v_score_3826_);
lean_dec_ref(v_todo_3825_);
v_cases_3810_ = v_cases_3832_;
goto _start;
}
}
}
else
{
lean_object* v___x_3883_; 
lean_dec(v_snd_3865_);
lean_dec(v_fst_3864_);
lean_del_object(v___x_3829_);
lean_dec_ref(v_todo_3825_);
v___x_3883_ = l_Lean_Meta_LazyDiscrTree_MatchResult_push___redArg(v_result_3811_, v_score_3826_, v_fst_3863_);
lean_dec(v_score_3826_);
v_cases_3810_ = v_cases_3832_;
v_result_3811_ = v___x_3883_;
goto _start;
}
v___jp_3835_:
{
uint8_t v___x_3840_; lean_object* v___x_3841_; 
v___x_3840_ = 1;
v___x_3841_ = l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs(v___y_3838_, v___x_3840_, v___y_3837_, v_a_3813_, v_a_3814_, v_a_3815_, v_a_3816_);
if (lean_obj_tag(v___x_3841_) == 0)
{
lean_object* v_a_3842_; lean_object* v_fst_3843_; 
v_a_3842_ = lean_ctor_get(v___x_3841_, 0);
lean_inc(v_a_3842_);
lean_dec_ref_known(v___x_3841_, 1);
v_fst_3843_ = lean_ctor_get(v_a_3842_, 0);
lean_inc(v_fst_3843_);
switch(lean_obj_tag(v_fst_3843_))
{
case 3:
{
lean_dec(v_a_3842_);
lean_dec_ref(v___y_3836_);
v_cases_3810_ = v___y_3839_;
goto _start;
}
case 5:
{
lean_object* v_snd_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; 
v_snd_3845_ = lean_ctor_get(v_a_3842_, 1);
lean_inc(v_snd_3845_);
lean_dec(v_a_3842_);
v___x_3846_ = lean_box(4);
v___x_3847_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__0));
lean_inc_ref(v___y_3836_);
v___x_3848_ = lean_apply_3(v___y_3836_, v___x_3846_, v___x_3847_, v___y_3839_);
v___x_3849_ = lean_apply_3(v___y_3836_, v_fst_3843_, v_snd_3845_, v___x_3848_);
v_cases_3810_ = v___x_3849_;
goto _start;
}
default: 
{
lean_object* v_snd_3851_; lean_object* v___x_3852_; 
v_snd_3851_ = lean_ctor_get(v_a_3842_, 1);
lean_inc(v_snd_3851_);
lean_dec(v_a_3842_);
v___x_3852_ = lean_apply_3(v___y_3836_, v_fst_3843_, v_snd_3851_, v___y_3839_);
v_cases_3810_ = v___x_3852_;
goto _start;
}
}
}
else
{
lean_object* v_a_3854_; lean_object* v___x_3856_; uint8_t v_isShared_3857_; uint8_t v_isSharedCheck_3861_; 
lean_dec_ref(v___y_3839_);
lean_dec_ref(v___y_3836_);
lean_dec_ref(v_result_3811_);
v_a_3854_ = lean_ctor_get(v___x_3841_, 0);
v_isSharedCheck_3861_ = !lean_is_exclusive(v___x_3841_);
if (v_isSharedCheck_3861_ == 0)
{
v___x_3856_ = v___x_3841_;
v_isShared_3857_ = v_isSharedCheck_3861_;
goto v_resetjp_3855_;
}
else
{
lean_inc(v_a_3854_);
lean_dec(v___x_3841_);
v___x_3856_ = lean_box(0);
v_isShared_3857_ = v_isSharedCheck_3861_;
goto v_resetjp_3855_;
}
v_resetjp_3855_:
{
lean_object* v___x_3859_; 
if (v_isShared_3857_ == 0)
{
v___x_3859_ = v___x_3856_;
goto v_reusejp_3858_;
}
else
{
lean_object* v_reuseFailAlloc_3860_; 
v_reuseFailAlloc_3860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3860_, 0, v_a_3854_);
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
v___jp_3867_:
{
lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___f_3872_; uint8_t v___x_3873_; 
v___x_3869_ = lean_nat_sub(v___x_3866_, v___x_3822_);
v___x_3870_ = lean_array_get(v___x_3831_, v_todo_3825_, v___x_3869_);
lean_dec(v___x_3869_);
v___x_3871_ = lean_array_pop(v_todo_3825_);
lean_inc(v_score_3826_);
lean_inc_ref(v___x_3871_);
v___f_3872_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg___lam__0___boxed), 7, 4);
lean_closure_set(v___f_3872_, 0, v_snd_3865_);
lean_closure_set(v___f_3872_, 1, v___x_3871_);
lean_closure_set(v___f_3872_, 2, v_score_3826_);
lean_closure_set(v___f_3872_, 3, v___x_3822_);
v___x_3873_ = lean_nat_dec_eq(v_fst_3864_, v___x_3819_);
if (v___x_3873_ == 0)
{
lean_object* v___x_3875_; 
if (v_isShared_3830_ == 0)
{
lean_ctor_set(v___x_3829_, 2, v_fst_3864_);
lean_ctor_set(v___x_3829_, 0, v___x_3871_);
v___x_3875_ = v___x_3829_;
goto v_reusejp_3874_;
}
else
{
lean_object* v_reuseFailAlloc_3877_; 
v_reuseFailAlloc_3877_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3877_, 0, v___x_3871_);
lean_ctor_set(v_reuseFailAlloc_3877_, 1, v_score_3826_);
lean_ctor_set(v_reuseFailAlloc_3877_, 2, v_fst_3864_);
v___x_3875_ = v_reuseFailAlloc_3877_;
goto v_reusejp_3874_;
}
v_reusejp_3874_:
{
lean_object* v___x_3876_; 
v___x_3876_ = lean_array_push(v_cases_3832_, v___x_3875_);
v___y_3836_ = v___f_3872_;
v___y_3837_ = v___y_3868_;
v___y_3838_ = v___x_3870_;
v___y_3839_ = v___x_3876_;
goto v___jp_3835_;
}
}
else
{
lean_dec_ref(v___x_3871_);
lean_dec(v_fst_3864_);
lean_del_object(v___x_3829_);
lean_dec(v_score_3826_);
v___y_3836_ = v___f_3872_;
v___y_3837_ = v___y_3868_;
v___y_3838_ = v___x_3870_;
v___y_3839_ = v_cases_3832_;
goto v___jp_3835_;
}
}
}
else
{
lean_object* v_a_3885_; lean_object* v___x_3887_; uint8_t v_isShared_3888_; uint8_t v_isSharedCheck_3892_; 
lean_dec_ref(v_cases_3832_);
lean_del_object(v___x_3829_);
lean_dec(v_score_3826_);
lean_dec_ref(v_todo_3825_);
lean_dec_ref(v_result_3811_);
v_a_3885_ = lean_ctor_get(v___x_3833_, 0);
v_isSharedCheck_3892_ = !lean_is_exclusive(v___x_3833_);
if (v_isSharedCheck_3892_ == 0)
{
v___x_3887_ = v___x_3833_;
v_isShared_3888_ = v_isSharedCheck_3892_;
goto v_resetjp_3886_;
}
else
{
lean_inc(v_a_3885_);
lean_dec(v___x_3833_);
v___x_3887_ = lean_box(0);
v_isShared_3888_ = v_isSharedCheck_3892_;
goto v_resetjp_3886_;
}
v_resetjp_3886_:
{
lean_object* v___x_3890_; 
if (v_isShared_3888_ == 0)
{
v___x_3890_ = v___x_3887_;
goto v_reusejp_3889_;
}
else
{
lean_object* v_reuseFailAlloc_3891_; 
v_reuseFailAlloc_3891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3891_, 0, v_a_3885_);
v___x_3890_ = v_reuseFailAlloc_3891_;
goto v_reusejp_3889_;
}
v_reusejp_3889_:
{
return v___x_3890_;
}
}
}
}
}
else
{
lean_object* v___x_3894_; 
lean_dec_ref(v_cases_3810_);
v___x_3894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3894_, 0, v_result_3811_);
return v___x_3894_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg___boxed(lean_object* v_cases_3895_, lean_object* v_result_3896_, lean_object* v_a_3897_, lean_object* v_a_3898_, lean_object* v_a_3899_, lean_object* v_a_3900_, lean_object* v_a_3901_, lean_object* v_a_3902_){
_start:
{
lean_object* v_res_3903_; 
v_res_3903_ = l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg(v_cases_3895_, v_result_3896_, v_a_3897_, v_a_3898_, v_a_3899_, v_a_3900_, v_a_3901_);
lean_dec(v_a_3901_);
lean_dec_ref(v_a_3900_);
lean_dec(v_a_3899_);
lean_dec_ref(v_a_3898_);
lean_dec(v_a_3897_);
return v_res_3903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop(lean_object* v_00_u03b1_3904_, lean_object* v_cases_3905_, lean_object* v_result_3906_, lean_object* v_a_3907_, lean_object* v_a_3908_, lean_object* v_a_3909_, lean_object* v_a_3910_, lean_object* v_a_3911_){
_start:
{
lean_object* v___x_3913_; 
v___x_3913_ = l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg(v_cases_3905_, v_result_3906_, v_a_3907_, v_a_3908_, v_a_3909_, v_a_3910_, v_a_3911_);
return v___x_3913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchLoop___boxed(lean_object* v_00_u03b1_3914_, lean_object* v_cases_3915_, lean_object* v_result_3916_, lean_object* v_a_3917_, lean_object* v_a_3918_, lean_object* v_a_3919_, lean_object* v_a_3920_, lean_object* v_a_3921_, lean_object* v_a_3922_){
_start:
{
lean_object* v_res_3923_; 
v_res_3923_ = l_Lean_Meta_LazyDiscrTree_getMatchLoop(v_00_u03b1_3914_, v_cases_3915_, v_result_3916_, v_a_3917_, v_a_3918_, v_a_3919_, v_a_3920_, v_a_3921_);
lean_dec(v_a_3921_);
lean_dec_ref(v_a_3920_);
lean_dec(v_a_3919_);
lean_dec_ref(v_a_3918_);
lean_dec(v_a_3917_);
return v_res_3923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getStarResult___redArg(lean_object* v_root_3926_, lean_object* v_a_3927_, lean_object* v_a_3928_, lean_object* v_a_3929_, lean_object* v_a_3930_, lean_object* v_a_3931_){
_start:
{
lean_object* v___x_3933_; lean_object* v___x_3934_; 
v___x_3933_ = lean_box(3);
v___x_3934_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg(v_root_3926_, v___x_3933_);
if (lean_obj_tag(v___x_3934_) == 0)
{
lean_object* v___x_3935_; lean_object* v___x_3936_; 
v___x_3935_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_getStarResult___redArg___closed__0));
v___x_3936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3936_, 0, v___x_3935_);
return v___x_3936_;
}
else
{
lean_object* v_val_3937_; lean_object* v___x_3938_; 
v_val_3937_ = lean_ctor_get(v___x_3934_, 0);
lean_inc(v_val_3937_);
lean_dec_ref_known(v___x_3934_, 1);
v___x_3938_ = l_Lean_Meta_LazyDiscrTree_evalNode___redArg(v_val_3937_, v_a_3927_, v_a_3928_, v_a_3929_, v_a_3930_, v_a_3931_);
lean_dec(v_val_3937_);
if (lean_obj_tag(v___x_3938_) == 0)
{
lean_object* v_a_3939_; lean_object* v___x_3941_; uint8_t v_isShared_3942_; uint8_t v_isSharedCheck_3950_; 
v_a_3939_ = lean_ctor_get(v___x_3938_, 0);
v_isSharedCheck_3950_ = !lean_is_exclusive(v___x_3938_);
if (v_isSharedCheck_3950_ == 0)
{
v___x_3941_ = v___x_3938_;
v_isShared_3942_ = v_isSharedCheck_3950_;
goto v_resetjp_3940_;
}
else
{
lean_inc(v_a_3939_);
lean_dec(v___x_3938_);
v___x_3941_ = lean_box(0);
v_isShared_3942_ = v_isSharedCheck_3950_;
goto v_resetjp_3940_;
}
v_resetjp_3940_:
{
lean_object* v_fst_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___x_3948_; 
v_fst_3943_ = lean_ctor_get(v_a_3939_, 0);
lean_inc(v_fst_3943_);
lean_dec(v_a_3939_);
v___x_3944_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_getStarResult___redArg___closed__0));
v___x_3945_ = lean_unsigned_to_nat(1u);
v___x_3946_ = l_Lean_Meta_LazyDiscrTree_MatchResult_push___redArg(v___x_3944_, v___x_3945_, v_fst_3943_);
if (v_isShared_3942_ == 0)
{
lean_ctor_set(v___x_3941_, 0, v___x_3946_);
v___x_3948_ = v___x_3941_;
goto v_reusejp_3947_;
}
else
{
lean_object* v_reuseFailAlloc_3949_; 
v_reuseFailAlloc_3949_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3949_, 0, v___x_3946_);
v___x_3948_ = v_reuseFailAlloc_3949_;
goto v_reusejp_3947_;
}
v_reusejp_3947_:
{
return v___x_3948_;
}
}
}
else
{
lean_object* v_a_3951_; lean_object* v___x_3953_; uint8_t v_isShared_3954_; uint8_t v_isSharedCheck_3958_; 
v_a_3951_ = lean_ctor_get(v___x_3938_, 0);
v_isSharedCheck_3958_ = !lean_is_exclusive(v___x_3938_);
if (v_isSharedCheck_3958_ == 0)
{
v___x_3953_ = v___x_3938_;
v_isShared_3954_ = v_isSharedCheck_3958_;
goto v_resetjp_3952_;
}
else
{
lean_inc(v_a_3951_);
lean_dec(v___x_3938_);
v___x_3953_ = lean_box(0);
v_isShared_3954_ = v_isSharedCheck_3958_;
goto v_resetjp_3952_;
}
v_resetjp_3952_:
{
lean_object* v___x_3956_; 
if (v_isShared_3954_ == 0)
{
v___x_3956_ = v___x_3953_;
goto v_reusejp_3955_;
}
else
{
lean_object* v_reuseFailAlloc_3957_; 
v_reuseFailAlloc_3957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3957_, 0, v_a_3951_);
v___x_3956_ = v_reuseFailAlloc_3957_;
goto v_reusejp_3955_;
}
v_reusejp_3955_:
{
return v___x_3956_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getStarResult___redArg___boxed(lean_object* v_root_3959_, lean_object* v_a_3960_, lean_object* v_a_3961_, lean_object* v_a_3962_, lean_object* v_a_3963_, lean_object* v_a_3964_, lean_object* v_a_3965_){
_start:
{
lean_object* v_res_3966_; 
v_res_3966_ = l_Lean_Meta_LazyDiscrTree_getStarResult___redArg(v_root_3959_, v_a_3960_, v_a_3961_, v_a_3962_, v_a_3963_, v_a_3964_);
lean_dec(v_a_3964_);
lean_dec_ref(v_a_3963_);
lean_dec(v_a_3962_);
lean_dec_ref(v_a_3961_);
lean_dec(v_a_3960_);
lean_dec_ref(v_root_3959_);
return v_res_3966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getStarResult(lean_object* v_00_u03b1_3967_, lean_object* v_root_3968_, lean_object* v_a_3969_, lean_object* v_a_3970_, lean_object* v_a_3971_, lean_object* v_a_3972_, lean_object* v_a_3973_){
_start:
{
lean_object* v___x_3975_; 
v___x_3975_ = l_Lean_Meta_LazyDiscrTree_getStarResult___redArg(v_root_3968_, v_a_3969_, v_a_3970_, v_a_3971_, v_a_3972_, v_a_3973_);
return v___x_3975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getStarResult___boxed(lean_object* v_00_u03b1_3976_, lean_object* v_root_3977_, lean_object* v_a_3978_, lean_object* v_a_3979_, lean_object* v_a_3980_, lean_object* v_a_3981_, lean_object* v_a_3982_, lean_object* v_a_3983_){
_start:
{
lean_object* v_res_3984_; 
v_res_3984_ = l_Lean_Meta_LazyDiscrTree_getStarResult(v_00_u03b1_3976_, v_root_3977_, v_a_3978_, v_a_3979_, v_a_3980_, v_a_3981_, v_a_3982_);
lean_dec(v_a_3982_);
lean_dec_ref(v_a_3981_);
lean_dec(v_a_3980_);
lean_dec_ref(v_a_3979_);
lean_dec(v_a_3978_);
lean_dec_ref(v_root_3977_);
return v_res_3984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_pushRootCase(lean_object* v_r_3985_, lean_object* v_k_3986_, lean_object* v_args_3987_, lean_object* v_cases_3988_){
_start:
{
lean_object* v___x_3989_; 
v___x_3989_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg(v_r_3985_, v_k_3986_);
if (lean_obj_tag(v___x_3989_) == 0)
{
lean_dec_ref(v_args_3987_);
return v_cases_3988_;
}
else
{
lean_object* v_val_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; 
v_val_3990_ = lean_ctor_get(v___x_3989_, 0);
lean_inc(v_val_3990_);
lean_dec_ref_known(v___x_3989_, 1);
v___x_3991_ = lean_unsigned_to_nat(1u);
v___x_3992_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3992_, 0, v_args_3987_);
lean_ctor_set(v___x_3992_, 1, v___x_3991_);
lean_ctor_set(v___x_3992_, 2, v_val_3990_);
v___x_3993_ = lean_array_push(v_cases_3988_, v___x_3992_);
return v___x_3993_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_pushRootCase___boxed(lean_object* v_r_3994_, lean_object* v_k_3995_, lean_object* v_args_3996_, lean_object* v_cases_3997_){
_start:
{
lean_object* v_res_3998_; 
v_res_3998_ = l_Lean_Meta_LazyDiscrTree_pushRootCase(v_r_3994_, v_k_3995_, v_args_3996_, v_cases_3997_);
lean_dec(v_k_3995_);
lean_dec_ref(v_r_3994_);
return v_res_3998_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg(lean_object* v_root_4001_, lean_object* v_e_4002_, lean_object* v_a_4003_, lean_object* v_a_4004_, lean_object* v_a_4005_, lean_object* v_a_4006_, lean_object* v_a_4007_){
_start:
{
lean_object* v___x_4009_; 
v___x_4009_ = l_Lean_Meta_LazyDiscrTree_getStarResult___redArg(v_root_4001_, v_a_4003_, v_a_4004_, v_a_4005_, v_a_4006_, v_a_4007_);
if (lean_obj_tag(v___x_4009_) == 0)
{
lean_object* v_a_4010_; uint8_t v___x_4011_; lean_object* v___x_4012_; 
v_a_4010_ = lean_ctor_get(v___x_4009_, 0);
lean_inc(v_a_4010_);
lean_dec_ref_known(v___x_4009_, 1);
v___x_4011_ = 1;
v___x_4012_ = l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs(v_e_4002_, v___x_4011_, v___x_4011_, v_a_4004_, v_a_4005_, v_a_4006_, v_a_4007_);
if (lean_obj_tag(v___x_4012_) == 0)
{
lean_object* v_a_4013_; lean_object* v_fst_4014_; 
v_a_4013_ = lean_ctor_get(v___x_4012_, 0);
lean_inc(v_a_4013_);
lean_dec_ref_known(v___x_4012_, 1);
v_fst_4014_ = lean_ctor_get(v_a_4013_, 0);
lean_inc(v_fst_4014_);
switch(lean_obj_tag(v_fst_4014_))
{
case 3:
{
lean_object* v___x_4015_; lean_object* v___x_4016_; 
lean_dec(v_a_4013_);
v___x_4015_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg___closed__0));
v___x_4016_ = l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg(v___x_4015_, v_a_4010_, v_a_4003_, v_a_4004_, v_a_4005_, v_a_4006_, v_a_4007_);
return v___x_4016_;
}
case 5:
{
lean_object* v_snd_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; 
v_snd_4017_ = lean_ctor_get(v_a_4013_, 1);
lean_inc(v_snd_4017_);
lean_dec(v_a_4013_);
v___x_4018_ = lean_box(4);
v___x_4019_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchClone_getKeyArgs___closed__0));
v___x_4020_ = l_Lean_Meta_LazyDiscrTree_pushRootCase(v_root_4001_, v___x_4018_, v___x_4019_, v___x_4019_);
v___x_4021_ = l_Lean_Meta_LazyDiscrTree_pushRootCase(v_root_4001_, v_fst_4014_, v_snd_4017_, v___x_4020_);
v___x_4022_ = l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg(v___x_4021_, v_a_4010_, v_a_4003_, v_a_4004_, v_a_4005_, v_a_4006_, v_a_4007_);
return v___x_4022_;
}
default: 
{
lean_object* v_snd_4023_; lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; 
v_snd_4023_ = lean_ctor_get(v_a_4013_, 1);
lean_inc(v_snd_4023_);
lean_dec(v_a_4013_);
v___x_4024_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg___closed__0));
v___x_4025_ = l_Lean_Meta_LazyDiscrTree_pushRootCase(v_root_4001_, v_fst_4014_, v_snd_4023_, v___x_4024_);
lean_dec(v_fst_4014_);
v___x_4026_ = l_Lean_Meta_LazyDiscrTree_getMatchLoop___redArg(v___x_4025_, v_a_4010_, v_a_4003_, v_a_4004_, v_a_4005_, v_a_4006_, v_a_4007_);
return v___x_4026_;
}
}
}
else
{
lean_object* v_a_4027_; lean_object* v___x_4029_; uint8_t v_isShared_4030_; uint8_t v_isSharedCheck_4034_; 
lean_dec(v_a_4010_);
v_a_4027_ = lean_ctor_get(v___x_4012_, 0);
v_isSharedCheck_4034_ = !lean_is_exclusive(v___x_4012_);
if (v_isSharedCheck_4034_ == 0)
{
v___x_4029_ = v___x_4012_;
v_isShared_4030_ = v_isSharedCheck_4034_;
goto v_resetjp_4028_;
}
else
{
lean_inc(v_a_4027_);
lean_dec(v___x_4012_);
v___x_4029_ = lean_box(0);
v_isShared_4030_ = v_isSharedCheck_4034_;
goto v_resetjp_4028_;
}
v_resetjp_4028_:
{
lean_object* v___x_4032_; 
if (v_isShared_4030_ == 0)
{
v___x_4032_ = v___x_4029_;
goto v_reusejp_4031_;
}
else
{
lean_object* v_reuseFailAlloc_4033_; 
v_reuseFailAlloc_4033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4033_, 0, v_a_4027_);
v___x_4032_ = v_reuseFailAlloc_4033_;
goto v_reusejp_4031_;
}
v_reusejp_4031_:
{
return v___x_4032_;
}
}
}
}
else
{
lean_dec_ref(v_e_4002_);
return v___x_4009_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg___boxed(lean_object* v_root_4035_, lean_object* v_e_4036_, lean_object* v_a_4037_, lean_object* v_a_4038_, lean_object* v_a_4039_, lean_object* v_a_4040_, lean_object* v_a_4041_, lean_object* v_a_4042_){
_start:
{
lean_object* v_res_4043_; 
v_res_4043_ = l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg(v_root_4035_, v_e_4036_, v_a_4037_, v_a_4038_, v_a_4039_, v_a_4040_, v_a_4041_);
lean_dec(v_a_4041_);
lean_dec_ref(v_a_4040_);
lean_dec(v_a_4039_);
lean_dec_ref(v_a_4038_);
lean_dec(v_a_4037_);
lean_dec_ref(v_root_4035_);
return v_res_4043_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchCore(lean_object* v_00_u03b1_4044_, lean_object* v_root_4045_, lean_object* v_e_4046_, lean_object* v_a_4047_, lean_object* v_a_4048_, lean_object* v_a_4049_, lean_object* v_a_4050_, lean_object* v_a_4051_){
_start:
{
lean_object* v___x_4053_; 
v___x_4053_ = l_Lean_Meta_LazyDiscrTree_getMatchCore___redArg(v_root_4045_, v_e_4046_, v_a_4047_, v_a_4048_, v_a_4049_, v_a_4050_, v_a_4051_);
return v___x_4053_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatchCore___boxed(lean_object* v_00_u03b1_4054_, lean_object* v_root_4055_, lean_object* v_e_4056_, lean_object* v_a_4057_, lean_object* v_a_4058_, lean_object* v_a_4059_, lean_object* v_a_4060_, lean_object* v_a_4061_, lean_object* v_a_4062_){
_start:
{
lean_object* v_res_4063_; 
v_res_4063_ = l_Lean_Meta_LazyDiscrTree_getMatchCore(v_00_u03b1_4054_, v_root_4055_, v_e_4056_, v_a_4057_, v_a_4058_, v_a_4059_, v_a_4060_, v_a_4061_);
lean_dec(v_a_4061_);
lean_dec_ref(v_a_4060_);
lean_dec(v_a_4059_);
lean_dec_ref(v_a_4058_);
lean_dec(v_a_4057_);
lean_dec_ref(v_root_4055_);
return v_res_4063_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatch___redArg(lean_object* v_d_4064_, lean_object* v_e_4065_, lean_object* v_a_4066_, lean_object* v_a_4067_, lean_object* v_a_4068_, lean_object* v_a_4069_){
_start:
{
lean_object* v___y_4072_; lean_object* v_roots_4089_; lean_object* v___x_4090_; uint8_t v_transparency_4091_; lean_object* v___x_4092_; uint8_t v___x_4093_; uint8_t v___x_4094_; 
v_roots_4089_ = lean_ctor_get(v_d_4064_, 1);
v___x_4090_ = l_Lean_Meta_Context_config(v_a_4066_);
v_transparency_4091_ = lean_ctor_get_uint8(v___x_4090_, 9);
lean_dec_ref(v___x_4090_);
lean_inc_ref(v_roots_4089_);
v___x_4092_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_getMatchCore___boxed), 9, 3);
lean_closure_set(v___x_4092_, 0, lean_box(0));
lean_closure_set(v___x_4092_, 1, v_roots_4089_);
lean_closure_set(v___x_4092_, 2, v_e_4065_);
v___x_4093_ = 2;
v___x_4094_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_4091_, v___x_4093_);
if (v___x_4094_ == 0)
{
lean_object* v_keyedConfig_4095_; uint8_t v_trackZetaDelta_4096_; lean_object* v_zetaDeltaSet_4097_; lean_object* v_lctx_4098_; lean_object* v_localInstances_4099_; lean_object* v_defEqCtx_x3f_4100_; lean_object* v_synthPendingDepth_4101_; lean_object* v_customCanUnfoldPredicate_x3f_4102_; uint8_t v_univApprox_4103_; uint8_t v_inTypeClassResolution_4104_; uint8_t v_cacheInferType_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; 
v_keyedConfig_4095_ = lean_ctor_get(v_a_4066_, 0);
v_trackZetaDelta_4096_ = lean_ctor_get_uint8(v_a_4066_, sizeof(void*)*7);
v_zetaDeltaSet_4097_ = lean_ctor_get(v_a_4066_, 1);
v_lctx_4098_ = lean_ctor_get(v_a_4066_, 2);
v_localInstances_4099_ = lean_ctor_get(v_a_4066_, 3);
v_defEqCtx_x3f_4100_ = lean_ctor_get(v_a_4066_, 4);
v_synthPendingDepth_4101_ = lean_ctor_get(v_a_4066_, 5);
v_customCanUnfoldPredicate_x3f_4102_ = lean_ctor_get(v_a_4066_, 6);
v_univApprox_4103_ = lean_ctor_get_uint8(v_a_4066_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_4104_ = lean_ctor_get_uint8(v_a_4066_, sizeof(void*)*7 + 2);
v_cacheInferType_4105_ = lean_ctor_get_uint8(v_a_4066_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_4095_);
v___x_4106_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_4093_, v_keyedConfig_4095_);
lean_inc(v_customCanUnfoldPredicate_x3f_4102_);
lean_inc(v_synthPendingDepth_4101_);
lean_inc(v_defEqCtx_x3f_4100_);
lean_inc_ref(v_localInstances_4099_);
lean_inc_ref(v_lctx_4098_);
lean_inc(v_zetaDeltaSet_4097_);
v___x_4107_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_4107_, 0, v___x_4106_);
lean_ctor_set(v___x_4107_, 1, v_zetaDeltaSet_4097_);
lean_ctor_set(v___x_4107_, 2, v_lctx_4098_);
lean_ctor_set(v___x_4107_, 3, v_localInstances_4099_);
lean_ctor_set(v___x_4107_, 4, v_defEqCtx_x3f_4100_);
lean_ctor_set(v___x_4107_, 5, v_synthPendingDepth_4101_);
lean_ctor_set(v___x_4107_, 6, v_customCanUnfoldPredicate_x3f_4102_);
lean_ctor_set_uint8(v___x_4107_, sizeof(void*)*7, v_trackZetaDelta_4096_);
lean_ctor_set_uint8(v___x_4107_, sizeof(void*)*7 + 1, v_univApprox_4103_);
lean_ctor_set_uint8(v___x_4107_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4104_);
lean_ctor_set_uint8(v___x_4107_, sizeof(void*)*7 + 3, v_cacheInferType_4105_);
v___x_4108_ = l_Lean_Meta_LazyDiscrTree_runMatch___redArg(v_d_4064_, v___x_4092_, v___x_4107_, v_a_4067_, v_a_4068_, v_a_4069_);
lean_dec_ref_known(v___x_4107_, 7);
v___y_4072_ = v___x_4108_;
goto v___jp_4071_;
}
else
{
lean_object* v___x_4109_; 
v___x_4109_ = l_Lean_Meta_LazyDiscrTree_runMatch___redArg(v_d_4064_, v___x_4092_, v_a_4066_, v_a_4067_, v_a_4068_, v_a_4069_);
v___y_4072_ = v___x_4109_;
goto v___jp_4071_;
}
v___jp_4071_:
{
if (lean_obj_tag(v___y_4072_) == 0)
{
lean_object* v_a_4073_; lean_object* v___x_4075_; uint8_t v_isShared_4076_; uint8_t v_isSharedCheck_4080_; 
v_a_4073_ = lean_ctor_get(v___y_4072_, 0);
v_isSharedCheck_4080_ = !lean_is_exclusive(v___y_4072_);
if (v_isSharedCheck_4080_ == 0)
{
v___x_4075_ = v___y_4072_;
v_isShared_4076_ = v_isSharedCheck_4080_;
goto v_resetjp_4074_;
}
else
{
lean_inc(v_a_4073_);
lean_dec(v___y_4072_);
v___x_4075_ = lean_box(0);
v_isShared_4076_ = v_isSharedCheck_4080_;
goto v_resetjp_4074_;
}
v_resetjp_4074_:
{
lean_object* v___x_4078_; 
if (v_isShared_4076_ == 0)
{
v___x_4078_ = v___x_4075_;
goto v_reusejp_4077_;
}
else
{
lean_object* v_reuseFailAlloc_4079_; 
v_reuseFailAlloc_4079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4079_, 0, v_a_4073_);
v___x_4078_ = v_reuseFailAlloc_4079_;
goto v_reusejp_4077_;
}
v_reusejp_4077_:
{
return v___x_4078_;
}
}
}
else
{
lean_object* v_a_4081_; lean_object* v___x_4083_; uint8_t v_isShared_4084_; uint8_t v_isSharedCheck_4088_; 
v_a_4081_ = lean_ctor_get(v___y_4072_, 0);
v_isSharedCheck_4088_ = !lean_is_exclusive(v___y_4072_);
if (v_isSharedCheck_4088_ == 0)
{
v___x_4083_ = v___y_4072_;
v_isShared_4084_ = v_isSharedCheck_4088_;
goto v_resetjp_4082_;
}
else
{
lean_inc(v_a_4081_);
lean_dec(v___y_4072_);
v___x_4083_ = lean_box(0);
v_isShared_4084_ = v_isSharedCheck_4088_;
goto v_resetjp_4082_;
}
v_resetjp_4082_:
{
lean_object* v___x_4086_; 
if (v_isShared_4084_ == 0)
{
v___x_4086_ = v___x_4083_;
goto v_reusejp_4085_;
}
else
{
lean_object* v_reuseFailAlloc_4087_; 
v_reuseFailAlloc_4087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4087_, 0, v_a_4081_);
v___x_4086_ = v_reuseFailAlloc_4087_;
goto v_reusejp_4085_;
}
v_reusejp_4085_:
{
return v___x_4086_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatch___redArg___boxed(lean_object* v_d_4110_, lean_object* v_e_4111_, lean_object* v_a_4112_, lean_object* v_a_4113_, lean_object* v_a_4114_, lean_object* v_a_4115_, lean_object* v_a_4116_){
_start:
{
lean_object* v_res_4117_; 
v_res_4117_ = l_Lean_Meta_LazyDiscrTree_getMatch___redArg(v_d_4110_, v_e_4111_, v_a_4112_, v_a_4113_, v_a_4114_, v_a_4115_);
lean_dec(v_a_4115_);
lean_dec_ref(v_a_4114_);
lean_dec(v_a_4113_);
lean_dec_ref(v_a_4112_);
return v_res_4117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatch(lean_object* v_00_u03b1_4118_, lean_object* v_d_4119_, lean_object* v_e_4120_, lean_object* v_a_4121_, lean_object* v_a_4122_, lean_object* v_a_4123_, lean_object* v_a_4124_){
_start:
{
lean_object* v___x_4126_; 
v___x_4126_ = l_Lean_Meta_LazyDiscrTree_getMatch___redArg(v_d_4119_, v_e_4120_, v_a_4121_, v_a_4122_, v_a_4123_, v_a_4124_);
return v___x_4126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getMatch___boxed(lean_object* v_00_u03b1_4127_, lean_object* v_d_4128_, lean_object* v_e_4129_, lean_object* v_a_4130_, lean_object* v_a_4131_, lean_object* v_a_4132_, lean_object* v_a_4133_, lean_object* v_a_4134_){
_start:
{
lean_object* v_res_4135_; 
v_res_4135_ = l_Lean_Meta_LazyDiscrTree_getMatch(v_00_u03b1_4127_, v_d_4128_, v_e_4129_, v_a_4130_, v_a_4131_, v_a_4132_, v_a_4133_);
lean_dec(v_a_4133_);
lean_dec_ref(v_a_4132_);
lean_dec(v_a_4131_);
lean_dec_ref(v_a_4130_);
return v_res_4135_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1(void){
_start:
{
lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; 
v___x_4138_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__0));
v___x_4139_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2);
v___x_4140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4140_, 0, v___x_4139_);
lean_ctor_set(v___x_4140_, 1, v___x_4138_);
return v___x_4140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg(){
_start:
{
lean_object* v___x_4142_; 
v___x_4142_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1);
return v___x_4142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___boxed(lean_object* v___dummy_4143_){
_start:
{
lean_object* v_res_4144_; 
v_res_4144_ = l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg();
return v_res_4144_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0(void){
_start:
{
lean_object* v___x_4145_; 
v___x_4145_ = l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg();
return v___x_4145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default(lean_object* v_00_u03b1_4146_){
_start:
{
lean_object* v___x_4147_; 
v___x_4147_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0);
return v___x_4147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree___redArg(){
_start:
{
lean_object* v___x_4149_; 
v___x_4149_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0);
return v___x_4149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree___redArg___boxed(lean_object* v___dummy_4150_){
_start:
{
lean_object* v_res_4151_; 
v_res_4151_ = l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree___redArg();
return v_res_4151_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree(lean_object* v_a_4152_){
_start:
{
lean_object* v___x_4153_; 
v___x_4153_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___closed__0);
return v___x_4153_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_modifyAt___redArg(lean_object* v_d_4154_, lean_object* v_k_4155_, lean_object* v_f_4156_){
_start:
{
lean_object* v_roots_4157_; lean_object* v_tries_4158_; lean_object* v___x_4159_; 
v_roots_4157_ = lean_ctor_get(v_d_4154_, 0);
v_tries_4158_ = lean_ctor_get(v_d_4154_, 1);
v___x_4159_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__1___redArg(v_roots_4157_, v_k_4155_);
if (lean_obj_tag(v___x_4159_) == 0)
{
lean_object* v___x_4161_; uint8_t v_isShared_4162_; uint8_t v_isSharedCheck_4171_; 
lean_inc_ref(v_tries_4158_);
lean_inc_ref(v_roots_4157_);
v_isSharedCheck_4171_ = !lean_is_exclusive(v_d_4154_);
if (v_isSharedCheck_4171_ == 0)
{
lean_object* v_unused_4172_; lean_object* v_unused_4173_; 
v_unused_4172_ = lean_ctor_get(v_d_4154_, 1);
lean_dec(v_unused_4172_);
v_unused_4173_ = lean_ctor_get(v_d_4154_, 0);
lean_dec(v_unused_4173_);
v___x_4161_ = v_d_4154_;
v_isShared_4162_ = v_isSharedCheck_4171_;
goto v_resetjp_4160_;
}
else
{
lean_dec(v_d_4154_);
v___x_4161_ = lean_box(0);
v_isShared_4162_ = v_isSharedCheck_4171_;
goto v_resetjp_4160_;
}
v_resetjp_4160_:
{
lean_object* v___x_4163_; lean_object* v_roots_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4169_; 
v___x_4163_ = lean_array_get_size(v_tries_4158_);
v_roots_4164_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3___redArg(v_roots_4157_, v_k_4155_, v___x_4163_);
v___x_4165_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__3));
v___x_4166_ = lean_apply_1(v_f_4156_, v___x_4165_);
v___x_4167_ = lean_array_push(v_tries_4158_, v___x_4166_);
if (v_isShared_4162_ == 0)
{
lean_ctor_set(v___x_4161_, 1, v___x_4167_);
lean_ctor_set(v___x_4161_, 0, v_roots_4164_);
v___x_4169_ = v___x_4161_;
goto v_reusejp_4168_;
}
else
{
lean_object* v_reuseFailAlloc_4170_; 
v_reuseFailAlloc_4170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4170_, 0, v_roots_4164_);
lean_ctor_set(v_reuseFailAlloc_4170_, 1, v___x_4167_);
v___x_4169_ = v_reuseFailAlloc_4170_;
goto v_reusejp_4168_;
}
v_reusejp_4168_:
{
return v___x_4169_;
}
}
}
else
{
lean_object* v_val_4174_; lean_object* v___x_4175_; uint8_t v___x_4176_; 
lean_dec(v_k_4155_);
v_val_4174_ = lean_ctor_get(v___x_4159_, 0);
lean_inc(v_val_4174_);
lean_dec_ref_known(v___x_4159_, 1);
v___x_4175_ = lean_array_get_size(v_tries_4158_);
v___x_4176_ = lean_nat_dec_lt(v_val_4174_, v___x_4175_);
if (v___x_4176_ == 0)
{
lean_dec(v_val_4174_);
lean_dec_ref(v_f_4156_);
return v_d_4154_;
}
else
{
lean_object* v___x_4178_; uint8_t v_isShared_4179_; uint8_t v_isSharedCheck_4188_; 
lean_inc_ref(v_tries_4158_);
lean_inc_ref(v_roots_4157_);
v_isSharedCheck_4188_ = !lean_is_exclusive(v_d_4154_);
if (v_isSharedCheck_4188_ == 0)
{
lean_object* v_unused_4189_; lean_object* v_unused_4190_; 
v_unused_4189_ = lean_ctor_get(v_d_4154_, 1);
lean_dec(v_unused_4189_);
v_unused_4190_ = lean_ctor_get(v_d_4154_, 0);
lean_dec(v_unused_4190_);
v___x_4178_ = v_d_4154_;
v_isShared_4179_ = v_isSharedCheck_4188_;
goto v_resetjp_4177_;
}
else
{
lean_dec(v_d_4154_);
v___x_4178_ = lean_box(0);
v_isShared_4179_ = v_isSharedCheck_4188_;
goto v_resetjp_4177_;
}
v_resetjp_4177_:
{
lean_object* v_v_4180_; lean_object* v___x_4181_; lean_object* v_xs_x27_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4186_; 
v_v_4180_ = lean_array_fget(v_tries_4158_, v_val_4174_);
v___x_4181_ = lean_box(0);
v_xs_x27_4182_ = lean_array_fset(v_tries_4158_, v_val_4174_, v___x_4181_);
v___x_4183_ = lean_apply_1(v_f_4156_, v_v_4180_);
v___x_4184_ = lean_array_fset(v_xs_x27_4182_, v_val_4174_, v___x_4183_);
lean_dec(v_val_4174_);
if (v_isShared_4179_ == 0)
{
lean_ctor_set(v___x_4178_, 1, v___x_4184_);
v___x_4186_ = v___x_4178_;
goto v_reusejp_4185_;
}
else
{
lean_object* v_reuseFailAlloc_4187_; 
v_reuseFailAlloc_4187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4187_, 0, v_roots_4157_);
lean_ctor_set(v_reuseFailAlloc_4187_, 1, v___x_4184_);
v___x_4186_ = v_reuseFailAlloc_4187_;
goto v_reusejp_4185_;
}
v_reusejp_4185_:
{
return v___x_4186_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_modifyAt(lean_object* v_00_u03b1_4191_, lean_object* v_d_4192_, lean_object* v_k_4193_, lean_object* v_f_4194_){
_start:
{
lean_object* v___x_4195_; 
v___x_4195_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_modifyAt___redArg(v_d_4192_, v_k_4193_, v_f_4194_);
return v___x_4195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_push___redArg___lam__0(lean_object* v_e_4196_, lean_object* v_x_4197_){
_start:
{
lean_object* v___x_4198_; 
v___x_4198_ = lean_array_push(v_x_4197_, v_e_4196_);
return v___x_4198_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_push___redArg(lean_object* v_d_4199_, lean_object* v_k_4200_, lean_object* v_e_4201_){
_start:
{
lean_object* v___f_4202_; lean_object* v___x_4203_; 
v___f_4202_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_PreDiscrTree_push___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4202_, 0, v_e_4201_);
v___x_4203_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_modifyAt___redArg(v_d_4199_, v_k_4200_, v___f_4202_);
return v___x_4203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_push(lean_object* v_00_u03b1_4204_, lean_object* v_d_4205_, lean_object* v_k_4206_, lean_object* v_e_4207_){
_start:
{
lean_object* v___x_4208_; 
v___x_4208_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_push___redArg(v_d_4205_, v_k_4206_, v_e_4207_);
return v___x_4208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0___redArg(size_t v_sz_4209_, size_t v_i_4210_, lean_object* v_bs_4211_){
_start:
{
uint8_t v___x_4212_; 
v___x_4212_ = lean_usize_dec_lt(v_i_4210_, v_sz_4209_);
if (v___x_4212_ == 0)
{
return v_bs_4211_;
}
else
{
lean_object* v_v_4213_; lean_object* v___x_4214_; lean_object* v_bs_x27_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; size_t v___x_4219_; size_t v___x_4220_; lean_object* v___x_4221_; 
v_v_4213_ = lean_array_uget(v_bs_4211_, v_i_4210_);
v___x_4214_ = lean_unsigned_to_nat(0u);
v_bs_x27_4215_ = lean_array_uset(v_bs_4211_, v_i_4210_, v___x_4214_);
v___x_4216_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__0));
v___x_4217_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2);
v___x_4218_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4218_, 0, v___x_4216_);
lean_ctor_set(v___x_4218_, 1, v___x_4214_);
lean_ctor_set(v___x_4218_, 2, v___x_4217_);
lean_ctor_set(v___x_4218_, 3, v_v_4213_);
v___x_4219_ = ((size_t)1ULL);
v___x_4220_ = lean_usize_add(v_i_4210_, v___x_4219_);
v___x_4221_ = lean_array_uset(v_bs_x27_4215_, v_i_4210_, v___x_4218_);
v_i_4210_ = v___x_4220_;
v_bs_4211_ = v___x_4221_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0___redArg___boxed(lean_object* v_sz_4223_, lean_object* v_i_4224_, lean_object* v_bs_4225_){
_start:
{
size_t v_sz_boxed_4226_; size_t v_i_boxed_4227_; lean_object* v_res_4228_; 
v_sz_boxed_4226_ = lean_unbox_usize(v_sz_4223_);
lean_dec(v_sz_4223_);
v_i_boxed_4227_ = lean_unbox_usize(v_i_4224_);
lean_dec(v_i_4224_);
v_res_4228_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0___redArg(v_sz_boxed_4226_, v_i_boxed_4227_, v_bs_4225_);
return v_res_4228_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__1(lean_object* v_x_4229_, lean_object* v_x_4230_){
_start:
{
if (lean_obj_tag(v_x_4230_) == 0)
{
return v_x_4229_;
}
else
{
lean_object* v_key_4231_; lean_object* v_value_4232_; lean_object* v_tail_4233_; lean_object* v___x_4234_; lean_object* v___x_4235_; lean_object* v___x_4236_; 
v_key_4231_ = lean_ctor_get(v_x_4230_, 0);
lean_inc(v_key_4231_);
v_value_4232_ = lean_ctor_get(v_x_4230_, 1);
lean_inc(v_value_4232_);
v_tail_4233_ = lean_ctor_get(v_x_4230_, 2);
lean_inc(v_tail_4233_);
lean_dec_ref_known(v_x_4230_, 3);
v___x_4234_ = lean_unsigned_to_nat(1u);
v___x_4235_ = lean_nat_add(v_value_4232_, v___x_4234_);
lean_dec(v_value_4232_);
v___x_4236_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_LazyDiscrTree_evalLazyEntry_spec__3___redArg(v_x_4229_, v_key_4231_, v___x_4235_);
v_x_4229_ = v___x_4236_;
v_x_4230_ = v_tail_4233_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__2(lean_object* v_as_4238_, size_t v_i_4239_, size_t v_stop_4240_, lean_object* v_b_4241_){
_start:
{
uint8_t v___x_4242_; 
v___x_4242_ = lean_usize_dec_eq(v_i_4239_, v_stop_4240_);
if (v___x_4242_ == 0)
{
lean_object* v___x_4243_; lean_object* v___x_4244_; size_t v___x_4245_; size_t v___x_4246_; 
v___x_4243_ = lean_array_uget_borrowed(v_as_4238_, v_i_4239_);
lean_inc(v___x_4243_);
v___x_4244_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__1(v_b_4241_, v___x_4243_);
v___x_4245_ = ((size_t)1ULL);
v___x_4246_ = lean_usize_add(v_i_4239_, v___x_4245_);
v_i_4239_ = v___x_4246_;
v_b_4241_ = v___x_4244_;
goto _start;
}
else
{
return v_b_4241_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__2___boxed(lean_object* v_as_4248_, lean_object* v_i_4249_, lean_object* v_stop_4250_, lean_object* v_b_4251_){
_start:
{
size_t v_i_boxed_4252_; size_t v_stop_boxed_4253_; lean_object* v_res_4254_; 
v_i_boxed_4252_ = lean_unbox_usize(v_i_4249_);
lean_dec(v_i_4249_);
v_stop_boxed_4253_ = lean_unbox_usize(v_stop_4250_);
lean_dec(v_stop_4250_);
v_res_4254_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__2(v_as_4248_, v_i_boxed_4252_, v_stop_boxed_4253_, v_b_4251_);
lean_dec_ref(v_as_4248_);
return v_res_4254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy___redArg(lean_object* v_d_4255_){
_start:
{
lean_object* v_roots_4256_; lean_object* v_tries_4257_; lean_object* v___x_4259_; uint8_t v_isShared_4260_; uint8_t v_isSharedCheck_4280_; 
v_roots_4256_ = lean_ctor_get(v_d_4255_, 0);
v_tries_4257_ = lean_ctor_get(v_d_4255_, 1);
v_isSharedCheck_4280_ = !lean_is_exclusive(v_d_4255_);
if (v_isSharedCheck_4280_ == 0)
{
v___x_4259_ = v_d_4255_;
v_isShared_4260_ = v_isSharedCheck_4280_;
goto v_resetjp_4258_;
}
else
{
lean_inc(v_tries_4257_);
lean_inc(v_roots_4256_);
lean_dec(v_d_4255_);
v___x_4259_ = lean_box(0);
v_isShared_4260_ = v_isSharedCheck_4280_;
goto v_resetjp_4258_;
}
v_resetjp_4258_:
{
lean_object* v___y_4262_; lean_object* v_buckets_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; uint8_t v___x_4276_; 
v_buckets_4273_ = lean_ctor_get(v_roots_4256_, 1);
v___x_4274_ = lean_unsigned_to_nat(0u);
v___x_4275_ = lean_array_get_size(v_buckets_4273_);
v___x_4276_ = lean_nat_dec_lt(v___x_4274_, v___x_4275_);
if (v___x_4276_ == 0)
{
v___y_4262_ = v_roots_4256_;
goto v___jp_4261_;
}
else
{
size_t v___x_4277_; size_t v___x_4278_; lean_object* v___x_4279_; 
lean_inc_ref(v_buckets_4273_);
v___x_4277_ = ((size_t)0ULL);
v___x_4278_ = lean_usize_of_nat(v___x_4275_);
v___x_4279_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__2(v_buckets_4273_, v___x_4277_, v___x_4278_, v_roots_4256_);
lean_dec_ref(v_buckets_4273_);
v___y_4262_ = v___x_4279_;
goto v___jp_4261_;
}
v___jp_4261_:
{
lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; size_t v_sz_4266_; size_t v___x_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4271_; 
v___x_4263_ = lean_unsigned_to_nat(1u);
v___x_4264_ = lean_mk_empty_array_with_capacity(v___x_4263_);
lean_dec_ref(v___x_4264_);
v___x_4265_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabited___redArg___closed__0);
v_sz_4266_ = lean_array_size(v_tries_4257_);
v___x_4267_ = ((size_t)0ULL);
v___x_4268_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0___redArg(v_sz_4266_, v___x_4267_, v_tries_4257_);
v___x_4269_ = l_Array_append___redArg(v___x_4265_, v___x_4268_);
lean_dec_ref(v___x_4268_);
if (v_isShared_4260_ == 0)
{
lean_ctor_set(v___x_4259_, 1, v___y_4262_);
lean_ctor_set(v___x_4259_, 0, v___x_4269_);
v___x_4271_ = v___x_4259_;
goto v_reusejp_4270_;
}
else
{
lean_object* v_reuseFailAlloc_4272_; 
v_reuseFailAlloc_4272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4272_, 0, v___x_4269_);
lean_ctor_set(v_reuseFailAlloc_4272_, 1, v___y_4262_);
v___x_4271_ = v_reuseFailAlloc_4272_;
goto v_reusejp_4270_;
}
v_reusejp_4270_:
{
return v___x_4271_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy(lean_object* v_00_u03b1_4281_, lean_object* v_d_4282_){
_start:
{
lean_object* v___x_4283_; 
v___x_4283_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy___redArg(v_d_4282_);
return v___x_4283_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0(lean_object* v_00_u03b1_4284_, size_t v_sz_4285_, size_t v_i_4286_, lean_object* v_bs_4287_){
_start:
{
lean_object* v___x_4288_; 
v___x_4288_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0___redArg(v_sz_4285_, v_i_4286_, v_bs_4287_);
return v___x_4288_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0___boxed(lean_object* v_00_u03b1_4289_, lean_object* v_sz_4290_, lean_object* v_i_4291_, lean_object* v_bs_4292_){
_start:
{
size_t v_sz_boxed_4293_; size_t v_i_boxed_4294_; lean_object* v_res_4295_; 
v_sz_boxed_4293_ = lean_unbox_usize(v_sz_4290_);
lean_dec(v_sz_4290_);
v_i_boxed_4294_ = lean_unbox_usize(v_i_4291_);
lean_dec(v_i_4291_);
v_res_4295_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy_spec__0(v_00_u03b1_4289_, v_sz_boxed_4293_, v_i_boxed_4294_, v_bs_4292_);
return v_res_4295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___lam__0(lean_object* v_y_4296_, lean_object* v_x_4297_){
_start:
{
lean_object* v___x_4298_; 
v___x_4298_ = l_Array_append___redArg(v_x_4297_, v_y_4296_);
return v___x_4298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___lam__0___boxed(lean_object* v_y_4299_, lean_object* v_x_4300_){
_start:
{
lean_object* v_res_4301_; 
v_res_4301_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___lam__0(v_y_4299_, v_x_4300_);
lean_dec_ref(v_y_4299_);
return v_res_4301_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_4302_; 
v___x_4302_ = l_Array_instInhabited___redArg();
return v___x_4302_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg(lean_object* v_tries_4303_, lean_object* v_snd_4304_, lean_object* v_x_4305_, lean_object* v_x_4306_){
_start:
{
if (lean_obj_tag(v_x_4306_) == 0)
{
lean_dec_ref(v_snd_4304_);
return v_x_4305_;
}
else
{
lean_object* v_key_4307_; lean_object* v_value_4308_; lean_object* v_tail_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; lean_object* v___x_4313_; 
v_key_4307_ = lean_ctor_get(v_x_4306_, 0);
lean_inc(v_key_4307_);
v_value_4308_ = lean_ctor_get(v_x_4306_, 1);
lean_inc(v_value_4308_);
v_tail_4309_ = lean_ctor_get(v_x_4306_, 2);
lean_inc(v_tail_4309_);
lean_dec_ref_known(v_x_4306_, 3);
v___x_4310_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg___closed__0, &l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg___closed__0_once, _init_l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg___closed__0);
v___x_4311_ = lean_array_get_borrowed(v___x_4310_, v_tries_4303_, v_value_4308_);
lean_dec(v_value_4308_);
lean_inc_ref(v_snd_4304_);
lean_inc(v___x_4311_);
v___x_4312_ = lean_apply_1(v_snd_4304_, v___x_4311_);
v___x_4313_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_modifyAt___redArg(v_x_4305_, v_key_4307_, v___x_4312_);
v_x_4305_ = v___x_4313_;
v_x_4306_ = v_tail_4309_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg___boxed(lean_object* v_tries_4315_, lean_object* v_snd_4316_, lean_object* v_x_4317_, lean_object* v_x_4318_){
_start:
{
lean_object* v_res_4319_; 
v_res_4319_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg(v_tries_4315_, v_snd_4316_, v_x_4317_, v_x_4318_);
lean_dec_ref(v_tries_4315_);
return v_res_4319_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1___redArg(lean_object* v_tries_4320_, lean_object* v_snd_4321_, lean_object* v_as_4322_, size_t v_i_4323_, size_t v_stop_4324_, lean_object* v_b_4325_){
_start:
{
uint8_t v___x_4326_; 
v___x_4326_ = lean_usize_dec_eq(v_i_4323_, v_stop_4324_);
if (v___x_4326_ == 0)
{
lean_object* v___x_4327_; lean_object* v___x_4328_; size_t v___x_4329_; size_t v___x_4330_; 
v___x_4327_ = lean_array_uget_borrowed(v_as_4322_, v_i_4323_);
lean_inc(v___x_4327_);
lean_inc_ref(v_snd_4321_);
v___x_4328_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg(v_tries_4320_, v_snd_4321_, v_b_4325_, v___x_4327_);
v___x_4329_ = ((size_t)1ULL);
v___x_4330_ = lean_usize_add(v_i_4323_, v___x_4329_);
v_i_4323_ = v___x_4330_;
v_b_4325_ = v___x_4328_;
goto _start;
}
else
{
lean_dec_ref(v_snd_4321_);
return v_b_4325_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1___redArg___boxed(lean_object* v_tries_4332_, lean_object* v_snd_4333_, lean_object* v_as_4334_, lean_object* v_i_4335_, lean_object* v_stop_4336_, lean_object* v_b_4337_){
_start:
{
size_t v_i_boxed_4338_; size_t v_stop_boxed_4339_; lean_object* v_res_4340_; 
v_i_boxed_4338_ = lean_unbox_usize(v_i_4335_);
lean_dec(v_i_4335_);
v_stop_boxed_4339_ = lean_unbox_usize(v_stop_4336_);
lean_dec(v_stop_4336_);
v_res_4340_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1___redArg(v_tries_4332_, v_snd_4333_, v_as_4334_, v_i_boxed_4338_, v_stop_boxed_4339_, v_b_4337_);
lean_dec_ref(v_as_4334_);
lean_dec_ref(v_tries_4332_);
return v_res_4340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg(lean_object* v_x_4343_, lean_object* v_y_4344_){
_start:
{
lean_object* v_fst_4346_; lean_object* v_buckets_4347_; lean_object* v_tries_4348_; lean_object* v_snd_4349_; lean_object* v_roots_4356_; lean_object* v_roots_4357_; lean_object* v_tries_4358_; lean_object* v_size_4359_; lean_object* v_buckets_4360_; lean_object* v_tries_4361_; lean_object* v_size_4362_; lean_object* v_buckets_4363_; uint8_t v___x_4364_; 
v_roots_4356_ = lean_ctor_get(v_y_4344_, 0);
v_roots_4357_ = lean_ctor_get(v_x_4343_, 0);
v_tries_4358_ = lean_ctor_get(v_y_4344_, 1);
v_size_4359_ = lean_ctor_get(v_roots_4356_, 0);
v_buckets_4360_ = lean_ctor_get(v_roots_4356_, 1);
v_tries_4361_ = lean_ctor_get(v_x_4343_, 1);
v_size_4362_ = lean_ctor_get(v_roots_4357_, 0);
v_buckets_4363_ = lean_ctor_get(v_roots_4357_, 1);
v___x_4364_ = lean_nat_dec_le(v_size_4359_, v_size_4362_);
if (v___x_4364_ == 0)
{
lean_object* v___f_4365_; 
lean_inc_ref(v_buckets_4363_);
lean_inc_ref(v_tries_4361_);
lean_dec_ref(v_x_4343_);
v___f_4365_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___closed__0));
v_fst_4346_ = v_y_4344_;
v_buckets_4347_ = v_buckets_4363_;
v_tries_4348_ = v_tries_4361_;
v_snd_4349_ = v___f_4365_;
goto v___jp_4345_;
}
else
{
lean_object* v___f_4366_; 
lean_inc_ref(v_buckets_4360_);
lean_inc_ref(v_tries_4358_);
lean_dec_ref(v_y_4344_);
v___f_4366_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg___closed__1));
v_fst_4346_ = v_x_4343_;
v_buckets_4347_ = v_buckets_4360_;
v_tries_4348_ = v_tries_4358_;
v_snd_4349_ = v___f_4366_;
goto v___jp_4345_;
}
v___jp_4345_:
{
lean_object* v___x_4350_; lean_object* v___x_4351_; uint8_t v___x_4352_; 
v___x_4350_ = lean_unsigned_to_nat(0u);
v___x_4351_ = lean_array_get_size(v_buckets_4347_);
v___x_4352_ = lean_nat_dec_lt(v___x_4350_, v___x_4351_);
if (v___x_4352_ == 0)
{
lean_dec_ref(v_tries_4348_);
lean_dec_ref(v_buckets_4347_);
return v_fst_4346_;
}
else
{
size_t v___x_4353_; size_t v___x_4354_; lean_object* v___x_4355_; 
v___x_4353_ = ((size_t)0ULL);
v___x_4354_ = lean_usize_of_nat(v___x_4351_);
lean_inc_ref(v_snd_4349_);
v___x_4355_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1___redArg(v_tries_4348_, v_snd_4349_, v_buckets_4347_, v___x_4353_, v___x_4354_, v_fst_4346_);
lean_dec_ref(v_buckets_4347_);
lean_dec_ref(v_tries_4348_);
return v___x_4355_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append(lean_object* v_00_u03b1_4367_, lean_object* v_x_4368_, lean_object* v_y_4369_){
_start:
{
lean_object* v___x_4370_; 
v___x_4370_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg(v_x_4368_, v_y_4369_);
return v___x_4370_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0(lean_object* v_00_u03b1_4371_, lean_object* v_tries_4372_, lean_object* v_snd_4373_, lean_object* v_x_4374_, lean_object* v_x_4375_){
_start:
{
lean_object* v___x_4376_; 
v___x_4376_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___redArg(v_tries_4372_, v_snd_4373_, v_x_4374_, v_x_4375_);
return v___x_4376_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0___boxed(lean_object* v_00_u03b1_4377_, lean_object* v_tries_4378_, lean_object* v_snd_4379_, lean_object* v_x_4380_, lean_object* v_x_4381_){
_start:
{
lean_object* v_res_4382_; 
v_res_4382_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__0(v_00_u03b1_4377_, v_tries_4378_, v_snd_4379_, v_x_4380_, v_x_4381_);
lean_dec_ref(v_tries_4378_);
return v_res_4382_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1(lean_object* v_00_u03b1_4383_, lean_object* v_tries_4384_, lean_object* v_snd_4385_, lean_object* v_as_4386_, size_t v_i_4387_, size_t v_stop_4388_, lean_object* v_b_4389_){
_start:
{
lean_object* v___x_4390_; 
v___x_4390_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1___redArg(v_tries_4384_, v_snd_4385_, v_as_4386_, v_i_4387_, v_stop_4388_, v_b_4389_);
return v___x_4390_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1___boxed(lean_object* v_00_u03b1_4391_, lean_object* v_tries_4392_, lean_object* v_snd_4393_, lean_object* v_as_4394_, lean_object* v_i_4395_, lean_object* v_stop_4396_, lean_object* v_b_4397_){
_start:
{
size_t v_i_boxed_4398_; size_t v_stop_boxed_4399_; lean_object* v_res_4400_; 
v_i_boxed_4398_ = lean_unbox_usize(v_i_4395_);
lean_dec(v_i_4395_);
v_stop_boxed_4399_ = lean_unbox_usize(v_stop_4396_);
lean_dec(v_stop_4396_);
v_res_4400_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_PreDiscrTree_append_spec__1(v_00_u03b1_4391_, v_tries_4392_, v_snd_4393_, v_as_4394_, v_i_boxed_4398_, v_stop_boxed_4399_, v_b_4397_);
lean_dec_ref(v_as_4394_);
lean_dec_ref(v_tries_4392_);
return v_res_4400_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg(){
_start:
{
lean_object* v___x_4403_; 
v___x_4403_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg___closed__0));
return v___x_4403_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg___boxed(lean_object* v___dummy_4404_){
_start:
{
lean_object* v_res_4405_; 
v_res_4405_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg();
return v_res_4405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend(lean_object* v_00_u03b1_4406_){
_start:
{
lean_object* v___x_4407_; 
v___x_4407_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_PreDiscrTree_instAppend___redArg___closed__0));
return v___x_4407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr___redArg(lean_object* v_expr_4408_, lean_object* v_value_4409_, lean_object* v_a_4410_, lean_object* v_a_4411_, lean_object* v_a_4412_, lean_object* v_a_4413_){
_start:
{
lean_object* v_lctx_4415_; lean_object* v_localInstances_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; 
v_lctx_4415_ = lean_ctor_get(v_a_4410_, 2);
v_localInstances_4416_ = lean_ctor_get(v_a_4410_, 3);
lean_inc_ref(v_localInstances_4416_);
lean_inc_ref(v_lctx_4415_);
v___x_4417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4417_, 0, v_lctx_4415_);
lean_ctor_set(v___x_4417_, 1, v_localInstances_4416_);
v___x_4418_ = l_Lean_Meta_LazyDiscrTree_rootKey(v_expr_4408_, v_a_4410_, v_a_4411_, v_a_4412_, v_a_4413_);
if (lean_obj_tag(v___x_4418_) == 0)
{
lean_object* v_a_4419_; lean_object* v___x_4421_; uint8_t v_isShared_4422_; uint8_t v_isSharedCheck_4437_; 
v_a_4419_ = lean_ctor_get(v___x_4418_, 0);
v_isSharedCheck_4437_ = !lean_is_exclusive(v___x_4418_);
if (v_isSharedCheck_4437_ == 0)
{
v___x_4421_ = v___x_4418_;
v_isShared_4422_ = v_isSharedCheck_4437_;
goto v_resetjp_4420_;
}
else
{
lean_inc(v_a_4419_);
lean_dec(v___x_4418_);
v___x_4421_ = lean_box(0);
v_isShared_4422_ = v_isSharedCheck_4437_;
goto v_resetjp_4420_;
}
v_resetjp_4420_:
{
lean_object* v_fst_4423_; lean_object* v_snd_4424_; lean_object* v___x_4426_; uint8_t v_isShared_4427_; uint8_t v_isSharedCheck_4436_; 
v_fst_4423_ = lean_ctor_get(v_a_4419_, 0);
v_snd_4424_ = lean_ctor_get(v_a_4419_, 1);
v_isSharedCheck_4436_ = !lean_is_exclusive(v_a_4419_);
if (v_isSharedCheck_4436_ == 0)
{
v___x_4426_ = v_a_4419_;
v_isShared_4427_ = v_isSharedCheck_4436_;
goto v_resetjp_4425_;
}
else
{
lean_inc(v_snd_4424_);
lean_inc(v_fst_4423_);
lean_dec(v_a_4419_);
v___x_4426_ = lean_box(0);
v_isShared_4427_ = v_isSharedCheck_4436_;
goto v_resetjp_4425_;
}
v_resetjp_4425_:
{
lean_object* v___x_4429_; 
if (v_isShared_4427_ == 0)
{
lean_ctor_set(v___x_4426_, 1, v_value_4409_);
lean_ctor_set(v___x_4426_, 0, v___x_4417_);
v___x_4429_ = v___x_4426_;
goto v_reusejp_4428_;
}
else
{
lean_object* v_reuseFailAlloc_4435_; 
v_reuseFailAlloc_4435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4435_, 0, v___x_4417_);
lean_ctor_set(v_reuseFailAlloc_4435_, 1, v_value_4409_);
v___x_4429_ = v_reuseFailAlloc_4435_;
goto v_reusejp_4428_;
}
v_reusejp_4428_:
{
lean_object* v___x_4430_; lean_object* v___x_4431_; lean_object* v___x_4433_; 
v___x_4430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4430_, 0, v_snd_4424_);
lean_ctor_set(v___x_4430_, 1, v___x_4429_);
v___x_4431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4431_, 0, v_fst_4423_);
lean_ctor_set(v___x_4431_, 1, v___x_4430_);
if (v_isShared_4422_ == 0)
{
lean_ctor_set(v___x_4421_, 0, v___x_4431_);
v___x_4433_ = v___x_4421_;
goto v_reusejp_4432_;
}
else
{
lean_object* v_reuseFailAlloc_4434_; 
v_reuseFailAlloc_4434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4434_, 0, v___x_4431_);
v___x_4433_ = v_reuseFailAlloc_4434_;
goto v_reusejp_4432_;
}
v_reusejp_4432_:
{
return v___x_4433_;
}
}
}
}
}
else
{
lean_object* v_a_4438_; lean_object* v___x_4440_; uint8_t v_isShared_4441_; uint8_t v_isSharedCheck_4445_; 
lean_dec_ref_known(v___x_4417_, 2);
lean_dec(v_value_4409_);
v_a_4438_ = lean_ctor_get(v___x_4418_, 0);
v_isSharedCheck_4445_ = !lean_is_exclusive(v___x_4418_);
if (v_isSharedCheck_4445_ == 0)
{
v___x_4440_ = v___x_4418_;
v_isShared_4441_ = v_isSharedCheck_4445_;
goto v_resetjp_4439_;
}
else
{
lean_inc(v_a_4438_);
lean_dec(v___x_4418_);
v___x_4440_ = lean_box(0);
v_isShared_4441_ = v_isSharedCheck_4445_;
goto v_resetjp_4439_;
}
v_resetjp_4439_:
{
lean_object* v___x_4443_; 
if (v_isShared_4441_ == 0)
{
v___x_4443_ = v___x_4440_;
goto v_reusejp_4442_;
}
else
{
lean_object* v_reuseFailAlloc_4444_; 
v_reuseFailAlloc_4444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4444_, 0, v_a_4438_);
v___x_4443_ = v_reuseFailAlloc_4444_;
goto v_reusejp_4442_;
}
v_reusejp_4442_:
{
return v___x_4443_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr___redArg___boxed(lean_object* v_expr_4446_, lean_object* v_value_4447_, lean_object* v_a_4448_, lean_object* v_a_4449_, lean_object* v_a_4450_, lean_object* v_a_4451_, lean_object* v_a_4452_){
_start:
{
lean_object* v_res_4453_; 
v_res_4453_ = l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr___redArg(v_expr_4446_, v_value_4447_, v_a_4448_, v_a_4449_, v_a_4450_, v_a_4451_);
lean_dec(v_a_4451_);
lean_dec_ref(v_a_4450_);
lean_dec(v_a_4449_);
lean_dec_ref(v_a_4448_);
return v_res_4453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr(lean_object* v_00_u03b1_4454_, lean_object* v_expr_4455_, lean_object* v_value_4456_, lean_object* v_a_4457_, lean_object* v_a_4458_, lean_object* v_a_4459_, lean_object* v_a_4460_){
_start:
{
lean_object* v___x_4462_; 
v___x_4462_ = l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr___redArg(v_expr_4455_, v_value_4456_, v_a_4457_, v_a_4458_, v_a_4459_, v_a_4460_);
return v___x_4462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr___boxed(lean_object* v_00_u03b1_4463_, lean_object* v_expr_4464_, lean_object* v_value_4465_, lean_object* v_a_4466_, lean_object* v_a_4467_, lean_object* v_a_4468_, lean_object* v_a_4469_, lean_object* v_a_4470_){
_start:
{
lean_object* v_res_4471_; 
v_res_4471_ = l_Lean_Meta_LazyDiscrTree_InitEntry_fromExpr(v_00_u03b1_4463_, v_expr_4464_, v_value_4465_, v_a_4466_, v_a_4467_, v_a_4468_, v_a_4469_);
lean_dec(v_a_4469_);
lean_dec_ref(v_a_4468_);
lean_dec(v_a_4467_);
lean_dec_ref(v_a_4466_);
return v_res_4471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry___redArg(lean_object* v_e_4472_, lean_object* v_idx_4473_, lean_object* v_value_4474_, lean_object* v_a_4475_, lean_object* v_a_4476_, lean_object* v_a_4477_, lean_object* v_a_4478_){
_start:
{
lean_object* v_entry_4480_; lean_object* v___x_4482_; uint8_t v_isShared_4483_; uint8_t v_isSharedCheck_4526_; 
v_entry_4480_ = lean_ctor_get(v_e_4472_, 1);
v_isSharedCheck_4526_ = !lean_is_exclusive(v_e_4472_);
if (v_isSharedCheck_4526_ == 0)
{
lean_object* v_unused_4527_; 
v_unused_4527_ = lean_ctor_get(v_e_4472_, 0);
lean_dec(v_unused_4527_);
v___x_4482_ = v_e_4472_;
v_isShared_4483_ = v_isSharedCheck_4526_;
goto v_resetjp_4481_;
}
else
{
lean_inc(v_entry_4480_);
lean_dec(v_e_4472_);
v___x_4482_ = lean_box(0);
v_isShared_4483_ = v_isSharedCheck_4526_;
goto v_resetjp_4481_;
}
v_resetjp_4481_:
{
lean_object* v_snd_4484_; lean_object* v_fst_4485_; lean_object* v_fst_4486_; lean_object* v___x_4488_; uint8_t v_isShared_4489_; uint8_t v_isSharedCheck_4524_; 
v_snd_4484_ = lean_ctor_get(v_entry_4480_, 1);
lean_inc(v_snd_4484_);
v_fst_4485_ = lean_ctor_get(v_entry_4480_, 0);
lean_inc(v_fst_4485_);
lean_dec_ref(v_entry_4480_);
v_fst_4486_ = lean_ctor_get(v_snd_4484_, 0);
v_isSharedCheck_4524_ = !lean_is_exclusive(v_snd_4484_);
if (v_isSharedCheck_4524_ == 0)
{
lean_object* v_unused_4525_; 
v_unused_4525_ = lean_ctor_get(v_snd_4484_, 1);
lean_dec(v_unused_4525_);
v___x_4488_ = v_snd_4484_;
v_isShared_4489_ = v_isSharedCheck_4524_;
goto v_resetjp_4487_;
}
else
{
lean_inc(v_fst_4486_);
lean_dec(v_snd_4484_);
v___x_4488_ = lean_box(0);
v_isShared_4489_ = v_isSharedCheck_4524_;
goto v_resetjp_4487_;
}
v_resetjp_4487_:
{
lean_object* v___x_4490_; lean_object* v___x_4491_; lean_object* v___x_4492_; 
v___x_4490_ = l_Lean_instInhabitedExpr;
v___x_4491_ = lean_array_get(v___x_4490_, v_fst_4485_, v_idx_4473_);
lean_dec(v_fst_4485_);
v___x_4492_ = l_Lean_Meta_LazyDiscrTree_rootKey(v___x_4491_, v_a_4475_, v_a_4476_, v_a_4477_, v_a_4478_);
if (lean_obj_tag(v___x_4492_) == 0)
{
lean_object* v_a_4493_; lean_object* v___x_4495_; uint8_t v_isShared_4496_; uint8_t v_isSharedCheck_4515_; 
v_a_4493_ = lean_ctor_get(v___x_4492_, 0);
v_isSharedCheck_4515_ = !lean_is_exclusive(v___x_4492_);
if (v_isSharedCheck_4515_ == 0)
{
v___x_4495_ = v___x_4492_;
v_isShared_4496_ = v_isSharedCheck_4515_;
goto v_resetjp_4494_;
}
else
{
lean_inc(v_a_4493_);
lean_dec(v___x_4492_);
v___x_4495_ = lean_box(0);
v_isShared_4496_ = v_isSharedCheck_4515_;
goto v_resetjp_4494_;
}
v_resetjp_4494_:
{
lean_object* v_fst_4497_; lean_object* v_snd_4498_; lean_object* v___x_4500_; uint8_t v_isShared_4501_; uint8_t v_isSharedCheck_4514_; 
v_fst_4497_ = lean_ctor_get(v_a_4493_, 0);
v_snd_4498_ = lean_ctor_get(v_a_4493_, 1);
v_isSharedCheck_4514_ = !lean_is_exclusive(v_a_4493_);
if (v_isSharedCheck_4514_ == 0)
{
v___x_4500_ = v_a_4493_;
v_isShared_4501_ = v_isSharedCheck_4514_;
goto v_resetjp_4499_;
}
else
{
lean_inc(v_snd_4498_);
lean_inc(v_fst_4497_);
lean_dec(v_a_4493_);
v___x_4500_ = lean_box(0);
v_isShared_4501_ = v_isSharedCheck_4514_;
goto v_resetjp_4499_;
}
v_resetjp_4499_:
{
lean_object* v___x_4503_; 
if (v_isShared_4501_ == 0)
{
lean_ctor_set(v___x_4500_, 1, v_value_4474_);
lean_ctor_set(v___x_4500_, 0, v_fst_4486_);
v___x_4503_ = v___x_4500_;
goto v_reusejp_4502_;
}
else
{
lean_object* v_reuseFailAlloc_4513_; 
v_reuseFailAlloc_4513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4513_, 0, v_fst_4486_);
lean_ctor_set(v_reuseFailAlloc_4513_, 1, v_value_4474_);
v___x_4503_ = v_reuseFailAlloc_4513_;
goto v_reusejp_4502_;
}
v_reusejp_4502_:
{
lean_object* v___x_4505_; 
if (v_isShared_4489_ == 0)
{
lean_ctor_set(v___x_4488_, 1, v___x_4503_);
lean_ctor_set(v___x_4488_, 0, v_snd_4498_);
v___x_4505_ = v___x_4488_;
goto v_reusejp_4504_;
}
else
{
lean_object* v_reuseFailAlloc_4512_; 
v_reuseFailAlloc_4512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4512_, 0, v_snd_4498_);
lean_ctor_set(v_reuseFailAlloc_4512_, 1, v___x_4503_);
v___x_4505_ = v_reuseFailAlloc_4512_;
goto v_reusejp_4504_;
}
v_reusejp_4504_:
{
lean_object* v___x_4507_; 
if (v_isShared_4483_ == 0)
{
lean_ctor_set(v___x_4482_, 1, v___x_4505_);
lean_ctor_set(v___x_4482_, 0, v_fst_4497_);
v___x_4507_ = v___x_4482_;
goto v_reusejp_4506_;
}
else
{
lean_object* v_reuseFailAlloc_4511_; 
v_reuseFailAlloc_4511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4511_, 0, v_fst_4497_);
lean_ctor_set(v_reuseFailAlloc_4511_, 1, v___x_4505_);
v___x_4507_ = v_reuseFailAlloc_4511_;
goto v_reusejp_4506_;
}
v_reusejp_4506_:
{
lean_object* v___x_4509_; 
if (v_isShared_4496_ == 0)
{
lean_ctor_set(v___x_4495_, 0, v___x_4507_);
v___x_4509_ = v___x_4495_;
goto v_reusejp_4508_;
}
else
{
lean_object* v_reuseFailAlloc_4510_; 
v_reuseFailAlloc_4510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4510_, 0, v___x_4507_);
v___x_4509_ = v_reuseFailAlloc_4510_;
goto v_reusejp_4508_;
}
v_reusejp_4508_:
{
return v___x_4509_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4516_; lean_object* v___x_4518_; uint8_t v_isShared_4519_; uint8_t v_isSharedCheck_4523_; 
lean_del_object(v___x_4488_);
lean_dec(v_fst_4486_);
lean_del_object(v___x_4482_);
lean_dec(v_value_4474_);
v_a_4516_ = lean_ctor_get(v___x_4492_, 0);
v_isSharedCheck_4523_ = !lean_is_exclusive(v___x_4492_);
if (v_isSharedCheck_4523_ == 0)
{
v___x_4518_ = v___x_4492_;
v_isShared_4519_ = v_isSharedCheck_4523_;
goto v_resetjp_4517_;
}
else
{
lean_inc(v_a_4516_);
lean_dec(v___x_4492_);
v___x_4518_ = lean_box(0);
v_isShared_4519_ = v_isSharedCheck_4523_;
goto v_resetjp_4517_;
}
v_resetjp_4517_:
{
lean_object* v___x_4521_; 
if (v_isShared_4519_ == 0)
{
v___x_4521_ = v___x_4518_;
goto v_reusejp_4520_;
}
else
{
lean_object* v_reuseFailAlloc_4522_; 
v_reuseFailAlloc_4522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4522_, 0, v_a_4516_);
v___x_4521_ = v_reuseFailAlloc_4522_;
goto v_reusejp_4520_;
}
v_reusejp_4520_:
{
return v___x_4521_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry___redArg___boxed(lean_object* v_e_4528_, lean_object* v_idx_4529_, lean_object* v_value_4530_, lean_object* v_a_4531_, lean_object* v_a_4532_, lean_object* v_a_4533_, lean_object* v_a_4534_, lean_object* v_a_4535_){
_start:
{
lean_object* v_res_4536_; 
v_res_4536_ = l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry___redArg(v_e_4528_, v_idx_4529_, v_value_4530_, v_a_4531_, v_a_4532_, v_a_4533_, v_a_4534_);
lean_dec(v_a_4534_);
lean_dec_ref(v_a_4533_);
lean_dec(v_a_4532_);
lean_dec_ref(v_a_4531_);
lean_dec(v_idx_4529_);
return v_res_4536_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry(lean_object* v_00_u03b1_4537_, lean_object* v_e_4538_, lean_object* v_idx_4539_, lean_object* v_value_4540_, lean_object* v_a_4541_, lean_object* v_a_4542_, lean_object* v_a_4543_, lean_object* v_a_4544_){
_start:
{
lean_object* v___x_4546_; 
v___x_4546_ = l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry___redArg(v_e_4538_, v_idx_4539_, v_value_4540_, v_a_4541_, v_a_4542_, v_a_4543_, v_a_4544_);
return v___x_4546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry___boxed(lean_object* v_00_u03b1_4547_, lean_object* v_e_4548_, lean_object* v_idx_4549_, lean_object* v_value_4550_, lean_object* v_a_4551_, lean_object* v_a_4552_, lean_object* v_a_4553_, lean_object* v_a_4554_, lean_object* v_a_4555_){
_start:
{
lean_object* v_res_4556_; 
v_res_4556_ = l_Lean_Meta_LazyDiscrTree_InitEntry_mkSubEntry(v_00_u03b1_4547_, v_e_4548_, v_idx_4549_, v_value_4550_, v_a_4551_, v_a_4552_, v_a_4553_, v_a_4554_);
lean_dec(v_a_4554_);
lean_dec_ref(v_a_4553_);
lean_dec(v_a_4552_);
lean_dec_ref(v_a_4551_);
lean_dec(v_idx_4549_);
return v_res_4556_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_ImportData_new(){
_start:
{
lean_object* v___x_4560_; lean_object* v___x_4561_; 
v___x_4560_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_ImportData_new___closed__0));
v___x_4561_ = lean_st_mk_ref(v___x_4560_);
return v___x_4561_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_ImportData_new___boxed(lean_object* v_a_4562_){
_start:
{
lean_object* v_res_4563_; 
v_res_4563_ = l_Lean_Meta_LazyDiscrTree_ImportData_new();
return v_res_4563_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__0(void){
_start:
{
lean_object* v___x_4564_; 
v___x_4564_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_4564_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__1(void){
_start:
{
lean_object* v___x_4565_; lean_object* v___x_4566_; 
v___x_4565_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__0, &l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__0);
v___x_4566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4566_, 0, v___x_4565_);
return v___x_4566_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__2(void){
_start:
{
lean_object* v___x_4567_; lean_object* v___x_4568_; 
v___x_4567_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__1, &l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__1);
v___x_4568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4568_, 0, v___x_4567_);
lean_ctor_set(v___x_4568_, 1, v___x_4567_);
return v___x_4568_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__3(void){
_start:
{
lean_object* v___x_4569_; lean_object* v___x_4570_; 
v___x_4569_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__1, &l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__1);
v___x_4570_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4570_, 0, v___x_4569_);
lean_ctor_set(v___x_4570_, 1, v___x_4569_);
lean_ctor_set(v___x_4570_, 2, v___x_4569_);
lean_ctor_set(v___x_4570_, 3, v___x_4569_);
lean_ctor_set(v___x_4570_, 4, v___x_4569_);
lean_ctor_set(v___x_4570_, 5, v___x_4569_);
return v___x_4570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_Cache_empty(lean_object* v_ngen_4571_){
_start:
{
lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; 
v___x_4572_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__2, &l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__2);
v___x_4573_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__3, &l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__3_once, _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__3);
v___x_4574_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4574_, 0, v_ngen_4571_);
lean_ctor_set(v___x_4574_, 1, v___x_4572_);
lean_ctor_set(v___x_4574_, 2, v___x_4573_);
return v___x_4574_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_isAccessiblePrivateName(lean_object* v_env_4575_, lean_object* v_declName_4576_){
_start:
{
uint8_t v___x_4577_; 
v___x_4577_ = l_Lean_isPrivateName(v_declName_4576_);
if (v___x_4577_ == 0)
{
return v___x_4577_;
}
else
{
lean_object* v___x_4578_; 
v___x_4578_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_4575_, v_declName_4576_);
if (lean_obj_tag(v___x_4578_) == 0)
{
return v___x_4577_;
}
else
{
lean_object* v_val_4579_; lean_object* v___x_4580_; uint8_t v_isModule_4581_; lean_object* v_modules_4582_; uint8_t v___x_4583_; 
v_val_4579_ = lean_ctor_get(v___x_4578_, 0);
lean_inc(v_val_4579_);
lean_dec_ref_known(v___x_4578_, 1);
v___x_4580_ = l_Lean_Environment_header(v_env_4575_);
v_isModule_4581_ = lean_ctor_get_uint8(v___x_4580_, sizeof(void*)*7 + 4);
v_modules_4582_ = lean_ctor_get(v___x_4580_, 3);
lean_inc_ref(v_modules_4582_);
lean_dec_ref(v___x_4580_);
v___x_4583_ = 0;
if (v_isModule_4581_ == 0)
{
lean_dec_ref(v_modules_4582_);
lean_dec(v_val_4579_);
return v___x_4583_;
}
else
{
lean_object* v___x_4584_; uint8_t v___x_4585_; 
v___x_4584_ = lean_array_get_size(v_modules_4582_);
v___x_4585_ = lean_nat_dec_lt(v_val_4579_, v___x_4584_);
if (v___x_4585_ == 0)
{
lean_dec_ref(v_modules_4582_);
lean_dec(v_val_4579_);
return v___x_4583_;
}
else
{
lean_object* v___x_4586_; lean_object* v_toImport_4587_; uint8_t v_importAll_4588_; 
v___x_4586_ = lean_array_fget(v_modules_4582_, v_val_4579_);
lean_dec(v_val_4579_);
lean_dec_ref(v_modules_4582_);
v_toImport_4587_ = lean_ctor_get(v___x_4586_, 0);
lean_inc_ref(v_toImport_4587_);
lean_dec(v___x_4586_);
v_importAll_4588_ = lean_ctor_get_uint8(v_toImport_4587_, sizeof(void*)*1);
lean_dec_ref(v_toImport_4587_);
return v_importAll_4588_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_isAccessiblePrivateName___boxed(lean_object* v_env_4589_, lean_object* v_declName_4590_){
_start:
{
uint8_t v_res_4591_; lean_object* v_r_4592_; 
v_res_4591_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_isAccessiblePrivateName(v_env_4589_, v_declName_4590_);
lean_dec(v_declName_4590_);
lean_dec_ref(v_env_4589_);
v_r_4592_ = lean_box(v_res_4591_);
return v_r_4592_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_LazyDiscrTree_blacklistInsertion(lean_object* v_env_4598_, lean_object* v_declName_4599_){
_start:
{
uint8_t v___x_4600_; 
lean_inc(v_declName_4599_);
lean_inc_ref(v_env_4598_);
v___x_4600_ = l_Lean_Meta_allowCompletion(v_env_4598_, v_declName_4599_);
if (v___x_4600_ == 0)
{
uint8_t v___x_4601_; 
lean_dec(v_declName_4599_);
lean_dec_ref(v_env_4598_);
v___x_4601_ = 1;
return v___x_4601_;
}
else
{
lean_object* v___x_4602_; uint8_t v___x_4603_; uint8_t v___y_4613_; 
v___x_4602_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__1));
v___x_4603_ = lean_name_eq(v_declName_4599_, v___x_4602_);
if (v___x_4603_ == 0)
{
uint8_t v___x_4614_; 
lean_inc(v_declName_4599_);
v___x_4614_ = l_Lean_Name_isInternalDetail(v_declName_4599_);
if (v___x_4614_ == 0)
{
lean_dec_ref(v_env_4598_);
v___y_4613_ = v___x_4614_;
goto v___jp_4612_;
}
else
{
uint8_t v___x_4615_; 
v___x_4615_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_isAccessiblePrivateName(v_env_4598_, v_declName_4599_);
lean_dec_ref(v_env_4598_);
if (v___x_4615_ == 0)
{
v___y_4613_ = v___x_4614_;
goto v___jp_4612_;
}
else
{
goto v___jp_4608_;
}
}
}
else
{
lean_dec(v_declName_4599_);
lean_dec_ref(v_env_4598_);
return v___x_4603_;
}
v___jp_4604_:
{
if (lean_obj_tag(v_declName_4599_) == 1)
{
lean_object* v_str_4605_; lean_object* v___x_4606_; uint8_t v___x_4607_; 
v_str_4605_ = lean_ctor_get(v_declName_4599_, 1);
lean_inc_ref(v_str_4605_);
lean_dec_ref_known(v_declName_4599_, 2);
v___x_4606_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__2));
v___x_4607_ = lean_string_dec_eq(v_str_4605_, v___x_4606_);
lean_dec_ref(v_str_4605_);
return v___x_4607_;
}
else
{
lean_dec(v_declName_4599_);
return v___x_4603_;
}
}
v___jp_4608_:
{
if (lean_obj_tag(v_declName_4599_) == 1)
{
lean_object* v_str_4609_; lean_object* v___x_4610_; uint8_t v___x_4611_; 
v_str_4609_ = lean_ctor_get(v_declName_4599_, 1);
v___x_4610_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_blacklistInsertion___closed__3));
v___x_4611_ = lean_string_dec_eq(v_str_4609_, v___x_4610_);
if (v___x_4611_ == 0)
{
goto v___jp_4604_;
}
else
{
lean_dec_ref_known(v_declName_4599_, 2);
return v___x_4611_;
}
}
else
{
goto v___jp_4604_;
}
}
v___jp_4612_:
{
if (v___y_4613_ == 0)
{
goto v___jp_4608_;
}
else
{
lean_dec(v_declName_4599_);
return v___y_4613_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_blacklistInsertion___boxed(lean_object* v_env_4616_, lean_object* v_declName_4617_){
_start:
{
uint8_t v_res_4618_; lean_object* v_r_4619_; 
v_res_4618_ = l_Lean_Meta_LazyDiscrTree_blacklistInsertion(v_env_4616_, v_declName_4617_);
v_r_4619_ = lean_box(v_res_4618_);
return v_r_4619_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__0(lean_object* v_opts_4620_, lean_object* v_opt_4621_){
_start:
{
lean_object* v_name_4622_; lean_object* v_defValue_4623_; lean_object* v_map_4624_; lean_object* v___x_4625_; 
v_name_4622_ = lean_ctor_get(v_opt_4621_, 0);
v_defValue_4623_ = lean_ctor_get(v_opt_4621_, 1);
v_map_4624_ = lean_ctor_get(v_opts_4620_, 0);
v___x_4625_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_4624_, v_name_4622_);
if (lean_obj_tag(v___x_4625_) == 0)
{
uint8_t v___x_4626_; 
v___x_4626_ = lean_unbox(v_defValue_4623_);
return v___x_4626_;
}
else
{
lean_object* v_val_4627_; 
v_val_4627_ = lean_ctor_get(v___x_4625_, 0);
lean_inc(v_val_4627_);
lean_dec_ref_known(v___x_4625_, 1);
if (lean_obj_tag(v_val_4627_) == 1)
{
uint8_t v_v_4628_; 
v_v_4628_ = lean_ctor_get_uint8(v_val_4627_, 0);
lean_dec_ref_known(v_val_4627_, 0);
return v_v_4628_;
}
else
{
uint8_t v___x_4629_; 
lean_dec(v_val_4627_);
v___x_4629_ = lean_unbox(v_defValue_4623_);
return v___x_4629_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__0___boxed(lean_object* v_opts_4630_, lean_object* v_opt_4631_){
_start:
{
uint8_t v_res_4632_; lean_object* v_r_4633_; 
v_res_4632_ = l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__0(v_opts_4630_, v_opt_4631_);
lean_dec_ref(v_opt_4631_);
lean_dec_ref(v_opts_4630_);
v_r_4633_ = lean_box(v_res_4632_);
return v_r_4633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__1(lean_object* v_opts_4634_, lean_object* v_opt_4635_){
_start:
{
lean_object* v_name_4636_; lean_object* v_defValue_4637_; lean_object* v_map_4638_; lean_object* v___x_4639_; 
v_name_4636_ = lean_ctor_get(v_opt_4635_, 0);
v_defValue_4637_ = lean_ctor_get(v_opt_4635_, 1);
v_map_4638_ = lean_ctor_get(v_opts_4634_, 0);
v___x_4639_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_4638_, v_name_4636_);
if (lean_obj_tag(v___x_4639_) == 0)
{
lean_inc(v_defValue_4637_);
return v_defValue_4637_;
}
else
{
lean_object* v_val_4640_; 
v_val_4640_ = lean_ctor_get(v___x_4639_, 0);
lean_inc(v_val_4640_);
lean_dec_ref_known(v___x_4639_, 1);
if (lean_obj_tag(v_val_4640_) == 3)
{
lean_object* v_v_4641_; 
v_v_4641_ = lean_ctor_get(v_val_4640_, 0);
lean_inc(v_v_4641_);
lean_dec_ref_known(v_val_4640_, 1);
return v_v_4641_;
}
else
{
lean_dec(v_val_4640_);
lean_inc(v_defValue_4637_);
return v_defValue_4637_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__1___boxed(lean_object* v_opts_4642_, lean_object* v_opt_4643_){
_start:
{
lean_object* v_res_4644_; 
v_res_4644_ = l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__1(v_opts_4642_, v_opt_4643_);
lean_dec_ref(v_opt_4643_);
lean_dec_ref(v_opts_4642_);
return v_res_4644_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___redArg(lean_object* v_as_4645_, size_t v_i_4646_, size_t v_stop_4647_, lean_object* v_b_4648_){
_start:
{
uint8_t v___x_4649_; 
v___x_4649_ = lean_usize_dec_eq(v_i_4646_, v_stop_4647_);
if (v___x_4649_ == 0)
{
lean_object* v___x_4650_; lean_object* v_key_4651_; lean_object* v_entry_4652_; lean_object* v___x_4653_; size_t v___x_4654_; size_t v___x_4655_; 
v___x_4650_ = lean_array_uget_borrowed(v_as_4645_, v_i_4646_);
v_key_4651_ = lean_ctor_get(v___x_4650_, 0);
v_entry_4652_ = lean_ctor_get(v___x_4650_, 1);
lean_inc_ref(v_entry_4652_);
lean_inc(v_key_4651_);
v___x_4653_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_push___redArg(v_b_4648_, v_key_4651_, v_entry_4652_);
v___x_4654_ = ((size_t)1ULL);
v___x_4655_ = lean_usize_add(v_i_4646_, v___x_4654_);
v_i_4646_ = v___x_4655_;
v_b_4648_ = v___x_4653_;
goto _start;
}
else
{
return v_b_4648_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___redArg___boxed(lean_object* v_as_4657_, lean_object* v_i_4658_, lean_object* v_stop_4659_, lean_object* v_b_4660_){
_start:
{
size_t v_i_boxed_4661_; size_t v_stop_boxed_4662_; lean_object* v_res_4663_; 
v_i_boxed_4661_ = lean_unbox_usize(v_i_4658_);
lean_dec(v_i_4658_);
v_stop_boxed_4662_ = lean_unbox_usize(v_stop_4659_);
lean_dec(v_stop_4659_);
v_res_4663_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___redArg(v_as_4657_, v_i_boxed_4661_, v_stop_boxed_4662_, v_b_4660_);
lean_dec_ref(v_as_4657_);
return v_res_4663_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0(void){
_start:
{
lean_object* v___x_4664_; lean_object* v___x_4665_; 
v___x_4664_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__0, &l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_Cache_empty___closed__0);
v___x_4665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4665_, 0, v___x_4664_);
return v___x_4665_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__1(void){
_start:
{
lean_object* v___x_4666_; lean_object* v___x_4667_; lean_object* v___x_4668_; 
v___x_4666_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0);
v___x_4667_ = lean_unsigned_to_nat(0u);
v___x_4668_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_4668_, 0, v___x_4667_);
lean_ctor_set(v___x_4668_, 1, v___x_4667_);
lean_ctor_set(v___x_4668_, 2, v___x_4667_);
lean_ctor_set(v___x_4668_, 3, v___x_4667_);
lean_ctor_set(v___x_4668_, 4, v___x_4666_);
lean_ctor_set(v___x_4668_, 5, v___x_4666_);
lean_ctor_set(v___x_4668_, 6, v___x_4666_);
lean_ctor_set(v___x_4668_, 7, v___x_4666_);
lean_ctor_set(v___x_4668_, 8, v___x_4666_);
lean_ctor_set(v___x_4668_, 9, v___x_4666_);
lean_ctor_set(v___x_4668_, 10, v___x_4666_);
return v___x_4668_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__2(void){
_start:
{
lean_object* v___x_4669_; lean_object* v___x_4670_; lean_object* v___x_4671_; 
v___x_4669_ = lean_unsigned_to_nat(32u);
v___x_4670_ = lean_mk_empty_array_with_capacity(v___x_4669_);
v___x_4671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4671_, 0, v___x_4670_);
return v___x_4671_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3(void){
_start:
{
size_t v___x_4672_; lean_object* v___x_4673_; lean_object* v___x_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; lean_object* v___x_4677_; 
v___x_4672_ = ((size_t)5ULL);
v___x_4673_ = lean_unsigned_to_nat(0u);
v___x_4674_ = lean_unsigned_to_nat(32u);
v___x_4675_ = lean_mk_empty_array_with_capacity(v___x_4674_);
v___x_4676_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__2, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__2);
v___x_4677_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_4677_, 0, v___x_4676_);
lean_ctor_set(v___x_4677_, 1, v___x_4675_);
lean_ctor_set(v___x_4677_, 2, v___x_4673_);
lean_ctor_set(v___x_4677_, 3, v___x_4673_);
lean_ctor_set_usize(v___x_4677_, 4, v___x_4672_);
return v___x_4677_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__4(void){
_start:
{
lean_object* v___x_4678_; lean_object* v___x_4679_; 
v___x_4678_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0);
v___x_4679_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4679_, 0, v___x_4678_);
lean_ctor_set(v___x_4679_, 1, v___x_4678_);
lean_ctor_set(v___x_4679_, 2, v___x_4678_);
lean_ctor_set(v___x_4679_, 3, v___x_4678_);
lean_ctor_set(v___x_4679_, 4, v___x_4678_);
return v___x_4679_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__5(void){
_start:
{
lean_object* v___x_4680_; lean_object* v___x_4681_; lean_object* v___x_4682_; lean_object* v___x_4683_; 
v___x_4680_ = lean_box(1);
v___x_4681_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3);
v___x_4682_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0);
v___x_4683_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4683_, 0, v___x_4682_);
lean_ctor_set(v___x_4683_, 1, v___x_4681_);
lean_ctor_set(v___x_4683_, 2, v___x_4680_);
return v___x_4683_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__7(void){
_start:
{
lean_object* v___x_4686_; lean_object* v___x_4687_; lean_object* v___x_4688_; 
v___x_4686_ = lean_unsigned_to_nat(1u);
v___x_4687_ = l_Lean_firstFrontendMacroScope;
v___x_4688_ = lean_nat_add(v___x_4687_, v___x_4686_);
return v___x_4688_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__9(void){
_start:
{
lean_object* v___x_4693_; uint64_t v___x_4694_; lean_object* v___x_4695_; 
v___x_4693_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3);
v___x_4694_ = 0ULL;
v___x_4695_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4695_, 0, v___x_4693_);
lean_ctor_set_uint64(v___x_4695_, sizeof(void*)*1, v___x_4694_);
return v___x_4695_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__10(void){
_start:
{
lean_object* v___x_4696_; lean_object* v___x_4697_; lean_object* v___x_4698_; 
v___x_4696_ = l_Lean_NameSet_empty;
v___x_4697_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3);
v___x_4698_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4698_, 0, v___x_4697_);
lean_ctor_set(v___x_4698_, 1, v___x_4697_);
lean_ctor_set(v___x_4698_, 2, v___x_4696_);
return v___x_4698_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__11(void){
_start:
{
lean_object* v___x_4699_; lean_object* v___x_4700_; uint8_t v___x_4701_; lean_object* v___x_4702_; 
v___x_4699_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3);
v___x_4700_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0);
v___x_4701_ = 1;
v___x_4702_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_4702_, 0, v___x_4700_);
lean_ctor_set(v___x_4702_, 1, v___x_4700_);
lean_ctor_set(v___x_4702_, 2, v___x_4699_);
lean_ctor_set_uint8(v___x_4702_, sizeof(void*)*3, v___x_4701_);
return v___x_4702_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__12(void){
_start:
{
lean_object* v___x_4703_; lean_object* v___x_4704_; 
v___x_4703_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0);
v___x_4704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4704_, 0, v___x_4703_);
lean_ctor_set(v___x_4704_, 1, v___x_4703_);
return v___x_4704_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg(lean_object* v_cctx_4705_, lean_object* v_env_4706_, lean_object* v_modName_4707_, lean_object* v_d_4708_, lean_object* v_cacheRef_4709_, lean_object* v_tree_4710_, lean_object* v_act_4711_, lean_object* v_c_4712_){
_start:
{
uint8_t v___x_4714_; 
lean_inc_ref(v_c_4712_);
v___x_4714_ = l_Lean_AsyncConstantInfo_isUnsafe(v_c_4712_);
if (v___x_4714_ == 0)
{
lean_object* v_name_4715_; uint8_t v___x_4716_; 
v_name_4715_ = lean_ctor_get(v_c_4712_, 0);
lean_inc_n(v_name_4715_, 2);
lean_inc_ref(v_env_4706_);
v___x_4716_ = l_Lean_Meta_LazyDiscrTree_blacklistInsertion(v_env_4706_, v_name_4715_);
if (v___x_4716_ == 0)
{
lean_object* v___x_4717_; uint8_t v___x_4718_; lean_object* v___x_4719_; lean_object* v_ngen_4720_; lean_object* v_core_4721_; lean_object* v_meta_4722_; lean_object* v___x_4724_; uint8_t v_isShared_4725_; uint8_t v_isSharedCheck_4838_; 
v___x_4717_ = lean_box(1);
v___x_4718_ = 1;
v___x_4719_ = lean_st_ref_get(v_cacheRef_4709_);
v_ngen_4720_ = lean_ctor_get(v___x_4719_, 0);
v_core_4721_ = lean_ctor_get(v___x_4719_, 1);
v_meta_4722_ = lean_ctor_get(v___x_4719_, 2);
v_isSharedCheck_4838_ = !lean_is_exclusive(v___x_4719_);
if (v_isSharedCheck_4838_ == 0)
{
v___x_4724_ = v___x_4719_;
v_isShared_4725_ = v_isSharedCheck_4838_;
goto v_resetjp_4723_;
}
else
{
lean_inc(v_meta_4722_);
lean_inc(v_core_4721_);
lean_inc(v_ngen_4720_);
lean_dec(v___x_4719_);
v___x_4724_ = lean_box(0);
v_isShared_4725_ = v_isSharedCheck_4838_;
goto v_resetjp_4723_;
}
v_resetjp_4723_:
{
lean_object* v___x_4726_; lean_object* v___x_4727_; lean_object* v___x_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; lean_object* v___x_4731_; lean_object* v___x_4732_; uint8_t v___x_4733_; uint8_t v___x_4734_; uint8_t v___x_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; lean_object* v___x_4738_; lean_object* v___x_4739_; lean_object* v___x_4740_; lean_object* v___x_4741_; lean_object* v___x_4742_; lean_object* v___x_4743_; lean_object* v___x_4744_; lean_object* v___x_4745_; lean_object* v___x_4746_; lean_object* v___x_4747_; lean_object* v___x_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; lean_object* v_toCold_4751_; lean_object* v_currRecDepth_4752_; lean_object* v_ref_4753_; uint8_t v_suppressElabErrors_4754_; lean_object* v___x_4756_; uint8_t v_isShared_4757_; uint8_t v_isSharedCheck_4837_; 
v___x_4726_ = lean_unsigned_to_nat(0u);
v___x_4727_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__1);
v___x_4728_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__3);
v___x_4729_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__4, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__4_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__4);
v___x_4730_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4730_, 0, v___x_4727_);
lean_ctor_set(v___x_4730_, 1, v_meta_4722_);
lean_ctor_set(v___x_4730_, 2, v___x_4717_);
lean_ctor_set(v___x_4730_, 3, v___x_4728_);
lean_ctor_set(v___x_4730_, 4, v___x_4729_);
lean_inc_ref(v_ngen_4720_);
v___x_4731_ = l_Lean_Meta_LazyDiscrTree_Cache_empty(v_ngen_4720_);
v___x_4732_ = lean_st_ref_swap(v_cacheRef_4709_, v___x_4731_);
lean_dec(v___x_4732_);
v___x_4733_ = 2;
v___x_4734_ = 0;
v___x_4735_ = 2;
v___x_4736_ = lean_alloc_ctor(0, 0, 20);
lean_ctor_set_uint8(v___x_4736_, 0, v___x_4716_);
lean_ctor_set_uint8(v___x_4736_, 1, v___x_4716_);
lean_ctor_set_uint8(v___x_4736_, 2, v___x_4716_);
lean_ctor_set_uint8(v___x_4736_, 3, v___x_4716_);
lean_ctor_set_uint8(v___x_4736_, 4, v___x_4716_);
lean_ctor_set_uint8(v___x_4736_, 5, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 6, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 7, v___x_4716_);
lean_ctor_set_uint8(v___x_4736_, 8, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 9, v___x_4733_);
lean_ctor_set_uint8(v___x_4736_, 10, v___x_4734_);
lean_ctor_set_uint8(v___x_4736_, 11, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 12, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 13, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 14, v___x_4735_);
lean_ctor_set_uint8(v___x_4736_, 15, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 16, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 17, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 18, v___x_4718_);
lean_ctor_set_uint8(v___x_4736_, 19, v___x_4716_);
v___x_4737_ = l_Lean_Meta_Config_toConfigWithKey(v___x_4736_);
v___x_4738_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__5, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__5_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__5);
v___x_4739_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__6));
v___x_4740_ = lean_box(0);
v___x_4741_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_4741_, 0, v___x_4737_);
lean_ctor_set(v___x_4741_, 1, v___x_4717_);
lean_ctor_set(v___x_4741_, 2, v___x_4738_);
lean_ctor_set(v___x_4741_, 3, v___x_4739_);
lean_ctor_set(v___x_4741_, 4, v___x_4740_);
lean_ctor_set(v___x_4741_, 5, v___x_4726_);
lean_ctor_set(v___x_4741_, 6, v___x_4740_);
lean_ctor_set_uint8(v___x_4741_, sizeof(void*)*7, v___x_4716_);
lean_ctor_set_uint8(v___x_4741_, sizeof(void*)*7 + 1, v___x_4716_);
lean_ctor_set_uint8(v___x_4741_, sizeof(void*)*7 + 2, v___x_4716_);
lean_ctor_set_uint8(v___x_4741_, sizeof(void*)*7 + 3, v___x_4718_);
v___x_4742_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__7, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__7_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__7);
v___x_4743_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__8));
v___x_4744_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__9, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__9_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__9);
v___x_4745_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__10, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__10_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__10);
v___x_4746_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__11, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__11_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__11);
v___x_4747_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_4747_, 0, v_env_4706_);
lean_ctor_set(v___x_4747_, 1, v___x_4742_);
lean_ctor_set(v___x_4747_, 2, v_ngen_4720_);
lean_ctor_set(v___x_4747_, 3, v___x_4743_);
lean_ctor_set(v___x_4747_, 4, v___x_4744_);
lean_ctor_set(v___x_4747_, 5, v_core_4721_);
lean_ctor_set(v___x_4747_, 6, v___x_4745_);
lean_ctor_set(v___x_4747_, 7, v___x_4746_);
lean_ctor_set(v___x_4747_, 8, v___x_4739_);
v___x_4748_ = lean_st_mk_ref(v___x_4747_);
v___x_4749_ = l_Lean_inheritedTraceOptions;
v___x_4750_ = lean_st_ref_get(v___x_4749_);
v_toCold_4751_ = lean_ctor_get(v_cctx_4705_, 0);
v_currRecDepth_4752_ = lean_ctor_get(v_cctx_4705_, 1);
v_ref_4753_ = lean_ctor_get(v_cctx_4705_, 2);
v_suppressElabErrors_4754_ = lean_ctor_get_uint8(v_cctx_4705_, sizeof(void*)*3 + 1);
v_isSharedCheck_4837_ = !lean_is_exclusive(v_cctx_4705_);
if (v_isSharedCheck_4837_ == 0)
{
v___x_4756_ = v_cctx_4705_;
v_isShared_4757_ = v_isSharedCheck_4837_;
goto v_resetjp_4755_;
}
else
{
lean_inc(v_ref_4753_);
lean_inc(v_currRecDepth_4752_);
lean_inc(v_toCold_4751_);
lean_dec(v_cctx_4705_);
v___x_4756_ = lean_box(0);
v_isShared_4757_ = v_isSharedCheck_4837_;
goto v_resetjp_4755_;
}
v_resetjp_4755_:
{
lean_object* v_fileName_4758_; lean_object* v_fileMap_4759_; lean_object* v_options_4760_; lean_object* v_currNamespace_4761_; lean_object* v_openDecls_4762_; lean_object* v_initHeartbeats_4763_; lean_object* v_maxHeartbeats_4764_; lean_object* v_quotContext_4765_; lean_object* v_currMacroScope_4766_; lean_object* v_cancelTk_x3f_4767_; lean_object* v___x_4769_; uint8_t v_isShared_4770_; uint8_t v_isSharedCheck_4834_; 
v_fileName_4758_ = lean_ctor_get(v_toCold_4751_, 0);
v_fileMap_4759_ = lean_ctor_get(v_toCold_4751_, 1);
v_options_4760_ = lean_ctor_get(v_toCold_4751_, 2);
v_currNamespace_4761_ = lean_ctor_get(v_toCold_4751_, 4);
v_openDecls_4762_ = lean_ctor_get(v_toCold_4751_, 5);
v_initHeartbeats_4763_ = lean_ctor_get(v_toCold_4751_, 6);
v_maxHeartbeats_4764_ = lean_ctor_get(v_toCold_4751_, 7);
v_quotContext_4765_ = lean_ctor_get(v_toCold_4751_, 8);
v_currMacroScope_4766_ = lean_ctor_get(v_toCold_4751_, 9);
v_cancelTk_x3f_4767_ = lean_ctor_get(v_toCold_4751_, 10);
v_isSharedCheck_4834_ = !lean_is_exclusive(v_toCold_4751_);
if (v_isSharedCheck_4834_ == 0)
{
lean_object* v_unused_4835_; lean_object* v_unused_4836_; 
v_unused_4835_ = lean_ctor_get(v_toCold_4751_, 11);
lean_dec(v_unused_4835_);
v_unused_4836_ = lean_ctor_get(v_toCold_4751_, 3);
lean_dec(v_unused_4836_);
v___x_4769_ = v_toCold_4751_;
v_isShared_4770_ = v_isSharedCheck_4834_;
goto v_resetjp_4768_;
}
else
{
lean_inc(v_cancelTk_x3f_4767_);
lean_inc(v_currMacroScope_4766_);
lean_inc(v_quotContext_4765_);
lean_inc(v_maxHeartbeats_4764_);
lean_inc(v_initHeartbeats_4763_);
lean_inc(v_openDecls_4762_);
lean_inc(v_currNamespace_4761_);
lean_inc(v_options_4760_);
lean_inc(v_fileMap_4759_);
lean_inc(v_fileName_4758_);
lean_dec(v_toCold_4751_);
v___x_4769_ = lean_box(0);
v_isShared_4770_ = v_isSharedCheck_4834_;
goto v_resetjp_4768_;
}
v_resetjp_4768_:
{
lean_object* v___x_4771_; uint8_t v___x_4772_; lean_object* v___y_4774_; lean_object* v___x_4809_; uint8_t v___y_4811_; lean_object* v_env_4832_; uint8_t v___x_4833_; 
v___x_4771_ = l_Lean_diagnostics;
v___x_4772_ = l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__0(v_options_4760_, v___x_4771_);
v___x_4809_ = lean_st_ref_get(v___x_4748_);
v_env_4832_ = lean_ctor_get(v___x_4809_, 0);
lean_inc_ref(v_env_4832_);
lean_dec(v___x_4809_);
v___x_4833_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_4832_);
lean_dec_ref(v_env_4832_);
if (v___x_4772_ == 0)
{
if (v___x_4833_ == 0)
{
lean_inc(v___x_4748_);
v___y_4774_ = v___x_4748_;
goto v___jp_4773_;
}
else
{
v___y_4811_ = v___x_4772_;
goto v___jp_4810_;
}
}
else
{
v___y_4811_ = v___x_4833_;
goto v___jp_4810_;
}
v___jp_4773_:
{
lean_object* v___x_4775_; lean_object* v___x_4776_; lean_object* v___x_4778_; 
v___x_4775_ = l_Lean_maxRecDepth;
v___x_4776_ = l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__1(v_options_4760_, v___x_4775_);
if (v_isShared_4770_ == 0)
{
lean_ctor_set(v___x_4769_, 11, v___x_4750_);
lean_ctor_set(v___x_4769_, 3, v___x_4776_);
v___x_4778_ = v___x_4769_;
goto v_reusejp_4777_;
}
else
{
lean_object* v_reuseFailAlloc_4808_; 
v_reuseFailAlloc_4808_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_4808_, 0, v_fileName_4758_);
lean_ctor_set(v_reuseFailAlloc_4808_, 1, v_fileMap_4759_);
lean_ctor_set(v_reuseFailAlloc_4808_, 2, v_options_4760_);
lean_ctor_set(v_reuseFailAlloc_4808_, 3, v___x_4776_);
lean_ctor_set(v_reuseFailAlloc_4808_, 4, v_currNamespace_4761_);
lean_ctor_set(v_reuseFailAlloc_4808_, 5, v_openDecls_4762_);
lean_ctor_set(v_reuseFailAlloc_4808_, 6, v_initHeartbeats_4763_);
lean_ctor_set(v_reuseFailAlloc_4808_, 7, v_maxHeartbeats_4764_);
lean_ctor_set(v_reuseFailAlloc_4808_, 8, v_quotContext_4765_);
lean_ctor_set(v_reuseFailAlloc_4808_, 9, v_currMacroScope_4766_);
lean_ctor_set(v_reuseFailAlloc_4808_, 10, v_cancelTk_x3f_4767_);
lean_ctor_set(v_reuseFailAlloc_4808_, 11, v___x_4750_);
v___x_4778_ = v_reuseFailAlloc_4808_;
goto v_reusejp_4777_;
}
v_reusejp_4777_:
{
lean_object* v___x_4780_; 
if (v_isShared_4757_ == 0)
{
lean_ctor_set(v___x_4756_, 0, v___x_4778_);
v___x_4780_ = v___x_4756_;
goto v_reusejp_4779_;
}
else
{
lean_object* v_reuseFailAlloc_4807_; 
v_reuseFailAlloc_4807_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_4807_, 0, v___x_4778_);
lean_ctor_set(v_reuseFailAlloc_4807_, 1, v_currRecDepth_4752_);
lean_ctor_set(v_reuseFailAlloc_4807_, 2, v_ref_4753_);
lean_ctor_set_uint8(v_reuseFailAlloc_4807_, sizeof(void*)*3 + 1, v_suppressElabErrors_4754_);
v___x_4780_ = v_reuseFailAlloc_4807_;
goto v_reusejp_4779_;
}
v_reusejp_4779_:
{
lean_object* v___x_4781_; lean_object* v___x_4782_; 
lean_ctor_set_uint8(v___x_4780_, sizeof(void*)*3, v___x_4772_);
v___x_4781_ = lean_st_mk_ref(v___x_4730_);
lean_inc(v___x_4781_);
lean_inc(v_name_4715_);
v___x_4782_ = lean_apply_7(v_act_4711_, v_name_4715_, v_c_4712_, v___x_4741_, v___x_4781_, v___x_4780_, v___y_4774_, lean_box(0));
if (lean_obj_tag(v___x_4782_) == 0)
{
lean_object* v_a_4783_; lean_object* v___x_4784_; lean_object* v___x_4785_; lean_object* v_ngen_4786_; lean_object* v_cache_4787_; lean_object* v_cache_4788_; lean_object* v___x_4790_; 
lean_dec(v_name_4715_);
lean_dec(v_modName_4707_);
v_a_4783_ = lean_ctor_get(v___x_4782_, 0);
lean_inc(v_a_4783_);
lean_dec_ref_known(v___x_4782_, 1);
v___x_4784_ = lean_st_ref_get(v___x_4781_);
lean_dec(v___x_4781_);
v___x_4785_ = lean_st_ref_get(v___x_4748_);
lean_dec(v___x_4748_);
v_ngen_4786_ = lean_ctor_get(v___x_4785_, 2);
lean_inc_ref(v_ngen_4786_);
v_cache_4787_ = lean_ctor_get(v___x_4785_, 5);
lean_inc_ref(v_cache_4787_);
lean_dec(v___x_4785_);
v_cache_4788_ = lean_ctor_get(v___x_4784_, 1);
lean_inc_ref(v_cache_4788_);
lean_dec(v___x_4784_);
if (v_isShared_4725_ == 0)
{
lean_ctor_set(v___x_4724_, 2, v_cache_4788_);
lean_ctor_set(v___x_4724_, 1, v_cache_4787_);
lean_ctor_set(v___x_4724_, 0, v_ngen_4786_);
v___x_4790_ = v___x_4724_;
goto v_reusejp_4789_;
}
else
{
lean_object* v_reuseFailAlloc_4801_; 
v_reuseFailAlloc_4801_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4801_, 0, v_ngen_4786_);
lean_ctor_set(v_reuseFailAlloc_4801_, 1, v_cache_4787_);
lean_ctor_set(v_reuseFailAlloc_4801_, 2, v_cache_4788_);
v___x_4790_ = v_reuseFailAlloc_4801_;
goto v_reusejp_4789_;
}
v_reusejp_4789_:
{
lean_object* v___x_4791_; lean_object* v___x_4792_; uint8_t v___x_4793_; 
v___x_4791_ = lean_st_ref_swap(v_cacheRef_4709_, v___x_4790_);
lean_dec(v___x_4791_);
v___x_4792_ = lean_array_get_size(v_a_4783_);
v___x_4793_ = lean_nat_dec_lt(v___x_4726_, v___x_4792_);
if (v___x_4793_ == 0)
{
lean_dec(v_a_4783_);
return v_tree_4710_;
}
else
{
uint8_t v___x_4794_; 
v___x_4794_ = lean_nat_dec_le(v___x_4792_, v___x_4792_);
if (v___x_4794_ == 0)
{
if (v___x_4793_ == 0)
{
lean_dec(v_a_4783_);
return v_tree_4710_;
}
else
{
size_t v___x_4795_; size_t v___x_4796_; lean_object* v___x_4797_; 
v___x_4795_ = ((size_t)0ULL);
v___x_4796_ = lean_usize_of_nat(v___x_4792_);
v___x_4797_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___redArg(v_a_4783_, v___x_4795_, v___x_4796_, v_tree_4710_);
lean_dec(v_a_4783_);
return v___x_4797_;
}
}
else
{
size_t v___x_4798_; size_t v___x_4799_; lean_object* v___x_4800_; 
v___x_4798_ = ((size_t)0ULL);
v___x_4799_ = lean_usize_of_nat(v___x_4792_);
v___x_4800_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___redArg(v_a_4783_, v___x_4798_, v___x_4799_, v_tree_4710_);
lean_dec(v_a_4783_);
return v___x_4800_;
}
}
}
}
else
{
lean_object* v_a_4802_; lean_object* v___x_4803_; lean_object* v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; 
lean_dec(v___x_4781_);
lean_dec(v___x_4748_);
lean_del_object(v___x_4724_);
v_a_4802_ = lean_ctor_get(v___x_4782_, 0);
lean_inc(v_a_4802_);
lean_dec_ref_known(v___x_4782_, 1);
v___x_4803_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4803_, 0, v_modName_4707_);
lean_ctor_set(v___x_4803_, 1, v_name_4715_);
lean_ctor_set(v___x_4803_, 2, v_a_4802_);
v___x_4804_ = lean_st_ref_take(v_d_4708_);
v___x_4805_ = lean_array_push(v___x_4804_, v___x_4803_);
v___x_4806_ = lean_st_ref_put(v_d_4708_, v___x_4805_);
return v_tree_4710_;
}
}
}
}
v___jp_4810_:
{
if (v___y_4811_ == 0)
{
lean_object* v___x_4812_; lean_object* v_env_4813_; lean_object* v_nextMacroScope_4814_; lean_object* v_ngen_4815_; lean_object* v_auxDeclNGen_4816_; lean_object* v_traceState_4817_; lean_object* v_messages_4818_; lean_object* v_infoState_4819_; lean_object* v_snapshotTasks_4820_; lean_object* v___x_4822_; uint8_t v_isShared_4823_; uint8_t v_isSharedCheck_4830_; 
v___x_4812_ = lean_st_ref_take(v___x_4748_);
v_env_4813_ = lean_ctor_get(v___x_4812_, 0);
v_nextMacroScope_4814_ = lean_ctor_get(v___x_4812_, 1);
v_ngen_4815_ = lean_ctor_get(v___x_4812_, 2);
v_auxDeclNGen_4816_ = lean_ctor_get(v___x_4812_, 3);
v_traceState_4817_ = lean_ctor_get(v___x_4812_, 4);
v_messages_4818_ = lean_ctor_get(v___x_4812_, 6);
v_infoState_4819_ = lean_ctor_get(v___x_4812_, 7);
v_snapshotTasks_4820_ = lean_ctor_get(v___x_4812_, 8);
v_isSharedCheck_4830_ = !lean_is_exclusive(v___x_4812_);
if (v_isSharedCheck_4830_ == 0)
{
lean_object* v_unused_4831_; 
v_unused_4831_ = lean_ctor_get(v___x_4812_, 5);
lean_dec(v_unused_4831_);
v___x_4822_ = v___x_4812_;
v_isShared_4823_ = v_isSharedCheck_4830_;
goto v_resetjp_4821_;
}
else
{
lean_inc(v_snapshotTasks_4820_);
lean_inc(v_infoState_4819_);
lean_inc(v_messages_4818_);
lean_inc(v_traceState_4817_);
lean_inc(v_auxDeclNGen_4816_);
lean_inc(v_ngen_4815_);
lean_inc(v_nextMacroScope_4814_);
lean_inc(v_env_4813_);
lean_dec(v___x_4812_);
v___x_4822_ = lean_box(0);
v_isShared_4823_ = v_isSharedCheck_4830_;
goto v_resetjp_4821_;
}
v_resetjp_4821_:
{
lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4827_; 
v___x_4824_ = l_Lean_Kernel_enableDiag(v_env_4813_, v___x_4772_);
v___x_4825_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__12, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__12_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__12);
if (v_isShared_4823_ == 0)
{
lean_ctor_set(v___x_4822_, 5, v___x_4825_);
lean_ctor_set(v___x_4822_, 0, v___x_4824_);
v___x_4827_ = v___x_4822_;
goto v_reusejp_4826_;
}
else
{
lean_object* v_reuseFailAlloc_4829_; 
v_reuseFailAlloc_4829_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_4829_, 0, v___x_4824_);
lean_ctor_set(v_reuseFailAlloc_4829_, 1, v_nextMacroScope_4814_);
lean_ctor_set(v_reuseFailAlloc_4829_, 2, v_ngen_4815_);
lean_ctor_set(v_reuseFailAlloc_4829_, 3, v_auxDeclNGen_4816_);
lean_ctor_set(v_reuseFailAlloc_4829_, 4, v_traceState_4817_);
lean_ctor_set(v_reuseFailAlloc_4829_, 5, v___x_4825_);
lean_ctor_set(v_reuseFailAlloc_4829_, 6, v_messages_4818_);
lean_ctor_set(v_reuseFailAlloc_4829_, 7, v_infoState_4819_);
lean_ctor_set(v_reuseFailAlloc_4829_, 8, v_snapshotTasks_4820_);
v___x_4827_ = v_reuseFailAlloc_4829_;
goto v_reusejp_4826_;
}
v_reusejp_4826_:
{
lean_object* v___x_4828_; 
v___x_4828_ = lean_st_ref_put(v___x_4748_, v___x_4827_);
lean_inc(v___x_4748_);
v___y_4774_ = v___x_4748_;
goto v___jp_4773_;
}
}
}
else
{
lean_inc(v___x_4748_);
v___y_4774_ = v___x_4748_;
goto v___jp_4773_;
}
}
}
}
}
}
else
{
lean_dec(v_name_4715_);
lean_dec_ref(v_c_4712_);
lean_dec_ref(v_act_4711_);
lean_dec(v_modName_4707_);
lean_dec_ref(v_env_4706_);
lean_dec_ref(v_cctx_4705_);
return v_tree_4710_;
}
}
else
{
lean_dec_ref(v_c_4712_);
lean_dec_ref(v_act_4711_);
lean_dec(v_modName_4707_);
lean_dec_ref(v_env_4706_);
lean_dec_ref(v_cctx_4705_);
return v_tree_4710_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___boxed(lean_object* v_cctx_4839_, lean_object* v_env_4840_, lean_object* v_modName_4841_, lean_object* v_d_4842_, lean_object* v_cacheRef_4843_, lean_object* v_tree_4844_, lean_object* v_act_4845_, lean_object* v_c_4846_, lean_object* v_a_4847_){
_start:
{
lean_object* v_res_4848_; 
v_res_4848_ = l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg(v_cctx_4839_, v_env_4840_, v_modName_4841_, v_d_4842_, v_cacheRef_4843_, v_tree_4844_, v_act_4845_, v_c_4846_);
lean_dec(v_cacheRef_4843_);
lean_dec(v_d_4842_);
return v_res_4848_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData(lean_object* v_00_u03b1_4849_, lean_object* v_cctx_4850_, lean_object* v_env_4851_, lean_object* v_modName_4852_, lean_object* v_d_4853_, lean_object* v_cacheRef_4854_, lean_object* v_tree_4855_, lean_object* v_act_4856_, lean_object* v_c_4857_){
_start:
{
lean_object* v___x_4859_; 
v___x_4859_ = l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg(v_cctx_4850_, v_env_4851_, v_modName_4852_, v_d_4853_, v_cacheRef_4854_, v_tree_4855_, v_act_4856_, v_c_4857_);
return v___x_4859_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_addConstImportData___boxed(lean_object* v_00_u03b1_4860_, lean_object* v_cctx_4861_, lean_object* v_env_4862_, lean_object* v_modName_4863_, lean_object* v_d_4864_, lean_object* v_cacheRef_4865_, lean_object* v_tree_4866_, lean_object* v_act_4867_, lean_object* v_c_4868_, lean_object* v_a_4869_){
_start:
{
lean_object* v_res_4870_; 
v_res_4870_ = l_Lean_Meta_LazyDiscrTree_addConstImportData(v_00_u03b1_4860_, v_cctx_4861_, v_env_4862_, v_modName_4863_, v_d_4864_, v_cacheRef_4865_, v_tree_4866_, v_act_4867_, v_c_4868_);
lean_dec(v_cacheRef_4865_);
lean_dec(v_d_4864_);
return v_res_4870_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2(lean_object* v_00_u03b1_4871_, lean_object* v_as_4872_, size_t v_i_4873_, size_t v_stop_4874_, lean_object* v_b_4875_){
_start:
{
lean_object* v___x_4876_; 
v___x_4876_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___redArg(v_as_4872_, v_i_4873_, v_stop_4874_, v_b_4875_);
return v___x_4876_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2___boxed(lean_object* v_00_u03b1_4877_, lean_object* v_as_4878_, lean_object* v_i_4879_, lean_object* v_stop_4880_, lean_object* v_b_4881_){
_start:
{
size_t v_i_boxed_4882_; size_t v_stop_boxed_4883_; lean_object* v_res_4884_; 
v_i_boxed_4882_ = lean_unbox_usize(v_i_4879_);
lean_dec(v_i_4879_);
v_stop_boxed_4883_ = lean_unbox_usize(v_stop_4880_);
lean_dec(v_stop_4880_);
v_res_4884_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__2(v_00_u03b1_4877_, v_as_4878_, v_i_boxed_4882_, v_stop_boxed_4883_, v_b_4881_);
lean_dec_ref(v_as_4878_);
return v_res_4884_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg___closed__0(void){
_start:
{
lean_object* v___x_4885_; lean_object* v___x_4886_; lean_object* v___x_4887_; 
v___x_4885_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__0));
v___x_4886_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1);
v___x_4887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4887_, 0, v___x_4886_);
lean_ctor_set(v___x_4887_, 1, v___x_4885_);
return v___x_4887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg(){
_start:
{
lean_object* v___x_4889_; 
v___x_4889_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg___closed__0);
return v___x_4889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg___boxed(lean_object* v___dummy_4890_){
_start:
{
lean_object* v_res_4891_; 
v_res_4891_ = l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg();
return v_res_4891_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___closed__0(void){
_start:
{
lean_object* v___x_4892_; 
v___x_4892_ = l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___redArg();
return v___x_4892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults(lean_object* v_00_u03b1_4893_){
_start:
{
lean_object* v___x_4894_; 
v___x_4894_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___closed__0, &l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedInitResults___closed__0);
return v___x_4894_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_append___redArg(lean_object* v_x_4895_, lean_object* v_y_4896_){
_start:
{
lean_object* v_tree_4897_; lean_object* v_errors_4898_; lean_object* v_tree_4899_; lean_object* v_errors_4900_; lean_object* v___x_4902_; uint8_t v_isShared_4903_; uint8_t v_isSharedCheck_4909_; 
v_tree_4897_ = lean_ctor_get(v_x_4895_, 0);
lean_inc_ref(v_tree_4897_);
v_errors_4898_ = lean_ctor_get(v_x_4895_, 1);
lean_inc_ref(v_errors_4898_);
lean_dec_ref(v_x_4895_);
v_tree_4899_ = lean_ctor_get(v_y_4896_, 0);
v_errors_4900_ = lean_ctor_get(v_y_4896_, 1);
v_isSharedCheck_4909_ = !lean_is_exclusive(v_y_4896_);
if (v_isSharedCheck_4909_ == 0)
{
v___x_4902_ = v_y_4896_;
v_isShared_4903_ = v_isSharedCheck_4909_;
goto v_resetjp_4901_;
}
else
{
lean_inc(v_errors_4900_);
lean_inc(v_tree_4899_);
lean_dec(v_y_4896_);
v___x_4902_ = lean_box(0);
v_isShared_4903_ = v_isSharedCheck_4909_;
goto v_resetjp_4901_;
}
v_resetjp_4901_:
{
lean_object* v___x_4904_; lean_object* v___x_4905_; lean_object* v___x_4907_; 
v___x_4904_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_append___redArg(v_tree_4897_, v_tree_4899_);
v___x_4905_ = l_Array_append___redArg(v_errors_4898_, v_errors_4900_);
lean_dec_ref(v_errors_4900_);
if (v_isShared_4903_ == 0)
{
lean_ctor_set(v___x_4902_, 1, v___x_4905_);
lean_ctor_set(v___x_4902_, 0, v___x_4904_);
v___x_4907_ = v___x_4902_;
goto v_reusejp_4906_;
}
else
{
lean_object* v_reuseFailAlloc_4908_; 
v_reuseFailAlloc_4908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4908_, 0, v___x_4904_);
lean_ctor_set(v_reuseFailAlloc_4908_, 1, v___x_4905_);
v___x_4907_ = v_reuseFailAlloc_4908_;
goto v_reusejp_4906_;
}
v_reusejp_4906_:
{
return v___x_4907_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_append(lean_object* v_00_u03b1_4910_, lean_object* v_x_4911_, lean_object* v_y_4912_){
_start:
{
lean_object* v___x_4913_; 
v___x_4913_ = l_Lean_Meta_LazyDiscrTree_InitResults_append___redArg(v_x_4911_, v_y_4912_);
return v___x_4913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg(){
_start:
{
lean_object* v___x_4916_; 
v___x_4916_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg___closed__0));
return v___x_4916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg___boxed(lean_object* v___dummy_4917_){
_start:
{
lean_object* v_res_4918_; 
v_res_4918_ = l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg();
return v_res_4918_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_InitResults_instAppend(lean_object* v_00_u03b1_4919_){
_start:
{
lean_object* v___x_4920_; 
v___x_4920_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg___closed__0));
return v___x_4920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_toFlat___redArg(lean_object* v_d_4921_, lean_object* v_tree_4922_){
_start:
{
lean_object* v___x_4924_; lean_object* v___x_4925_; lean_object* v___x_4926_; 
v___x_4924_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_ImportData_new___closed__0));
v___x_4925_ = lean_st_ref_swap(v_d_4921_, v___x_4924_);
v___x_4926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4926_, 0, v_tree_4922_);
lean_ctor_set(v___x_4926_, 1, v___x_4925_);
return v___x_4926_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_toFlat___redArg___boxed(lean_object* v_d_4927_, lean_object* v_tree_4928_, lean_object* v_a_4929_){
_start:
{
lean_object* v_res_4930_; 
v_res_4930_ = l_Lean_Meta_LazyDiscrTree_toFlat___redArg(v_d_4927_, v_tree_4928_);
lean_dec(v_d_4927_);
return v_res_4930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_toFlat(lean_object* v_00_u03b1_4931_, lean_object* v_d_4932_, lean_object* v_tree_4933_){
_start:
{
lean_object* v___x_4935_; 
v___x_4935_ = l_Lean_Meta_LazyDiscrTree_toFlat___redArg(v_d_4932_, v_tree_4933_);
return v___x_4935_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_toFlat___boxed(lean_object* v_00_u03b1_4936_, lean_object* v_d_4937_, lean_object* v_tree_4938_, lean_object* v_a_4939_){
_start:
{
lean_object* v_res_4940_; 
v_res_4940_ = l_Lean_Meta_LazyDiscrTree_toFlat(v_00_u03b1_4936_, v_d_4937_, v_tree_4938_);
lean_dec(v_d_4937_);
return v_res_4940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_loadImportedModule___redArg(lean_object* v_cctx_4941_, lean_object* v_env_4942_, lean_object* v_act_4943_, lean_object* v_d_4944_, lean_object* v_cacheRef_4945_, lean_object* v_tree_4946_, lean_object* v_mname_4947_, lean_object* v_mdata_4948_, lean_object* v_i_4949_){
_start:
{
lean_object* v_constants_4951_; lean_object* v___x_4952_; uint8_t v___x_4953_; 
v_constants_4951_ = lean_ctor_get(v_mdata_4948_, 2);
v___x_4952_ = lean_array_get_size(v_constants_4951_);
v___x_4953_ = lean_nat_dec_lt(v_i_4949_, v___x_4952_);
if (v___x_4953_ == 0)
{
lean_dec(v_i_4949_);
lean_dec(v_mname_4947_);
lean_dec_ref(v_act_4943_);
lean_dec_ref(v_env_4942_);
lean_dec_ref(v_cctx_4941_);
return v_tree_4946_;
}
else
{
lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; lean_object* v___x_4958_; 
v___x_4954_ = lean_array_fget_borrowed(v_constants_4951_, v_i_4949_);
lean_inc(v___x_4954_);
v___x_4955_ = l_Lean_AsyncConstantInfo_ofConstantInfo(v___x_4954_);
lean_inc_ref(v_act_4943_);
lean_inc(v_mname_4947_);
lean_inc_ref(v_env_4942_);
lean_inc_ref(v_cctx_4941_);
v___x_4956_ = l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg(v_cctx_4941_, v_env_4942_, v_mname_4947_, v_d_4944_, v_cacheRef_4945_, v_tree_4946_, v_act_4943_, v___x_4955_);
v___x_4957_ = lean_unsigned_to_nat(1u);
v___x_4958_ = lean_nat_add(v_i_4949_, v___x_4957_);
lean_dec(v_i_4949_);
v_tree_4946_ = v___x_4956_;
v_i_4949_ = v___x_4958_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_loadImportedModule___redArg___boxed(lean_object* v_cctx_4960_, lean_object* v_env_4961_, lean_object* v_act_4962_, lean_object* v_d_4963_, lean_object* v_cacheRef_4964_, lean_object* v_tree_4965_, lean_object* v_mname_4966_, lean_object* v_mdata_4967_, lean_object* v_i_4968_, lean_object* v_a_4969_){
_start:
{
lean_object* v_res_4970_; 
v_res_4970_ = l_Lean_Meta_LazyDiscrTree_loadImportedModule___redArg(v_cctx_4960_, v_env_4961_, v_act_4962_, v_d_4963_, v_cacheRef_4964_, v_tree_4965_, v_mname_4966_, v_mdata_4967_, v_i_4968_);
lean_dec_ref(v_mdata_4967_);
lean_dec(v_cacheRef_4964_);
lean_dec(v_d_4963_);
return v_res_4970_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_loadImportedModule(lean_object* v_00_u03b1_4971_, lean_object* v_cctx_4972_, lean_object* v_env_4973_, lean_object* v_act_4974_, lean_object* v_d_4975_, lean_object* v_cacheRef_4976_, lean_object* v_tree_4977_, lean_object* v_mname_4978_, lean_object* v_mdata_4979_, lean_object* v_i_4980_){
_start:
{
lean_object* v___x_4982_; 
v___x_4982_ = l_Lean_Meta_LazyDiscrTree_loadImportedModule___redArg(v_cctx_4972_, v_env_4973_, v_act_4974_, v_d_4975_, v_cacheRef_4976_, v_tree_4977_, v_mname_4978_, v_mdata_4979_, v_i_4980_);
return v___x_4982_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_loadImportedModule___boxed(lean_object* v_00_u03b1_4983_, lean_object* v_cctx_4984_, lean_object* v_env_4985_, lean_object* v_act_4986_, lean_object* v_d_4987_, lean_object* v_cacheRef_4988_, lean_object* v_tree_4989_, lean_object* v_mname_4990_, lean_object* v_mdata_4991_, lean_object* v_i_4992_, lean_object* v_a_4993_){
_start:
{
lean_object* v_res_4994_; 
v_res_4994_ = l_Lean_Meta_LazyDiscrTree_loadImportedModule(v_00_u03b1_4983_, v_cctx_4984_, v_env_4985_, v_act_4986_, v_d_4987_, v_cacheRef_4988_, v_tree_4989_, v_mname_4990_, v_mdata_4991_, v_i_4992_);
lean_dec_ref(v_mdata_4991_);
lean_dec(v_cacheRef_4988_);
lean_dec(v_d_4987_);
return v_res_4994_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go___redArg(lean_object* v_cctx_4995_, lean_object* v_env_4996_, lean_object* v_act_4997_, lean_object* v_d_4998_, lean_object* v_cacheRef_4999_, lean_object* v_tree_5000_, lean_object* v_start_5001_, lean_object* v_stop_5002_){
_start:
{
uint8_t v___x_5004_; 
v___x_5004_ = lean_nat_dec_lt(v_start_5001_, v_stop_5002_);
if (v___x_5004_ == 0)
{
lean_object* v___x_5005_; 
lean_dec(v_start_5001_);
lean_dec_ref(v_act_4997_);
lean_dec_ref(v_env_4996_);
lean_dec_ref(v_cctx_4995_);
v___x_5005_ = l_Lean_Meta_LazyDiscrTree_toFlat___redArg(v_d_4998_, v_tree_5000_);
return v___x_5005_;
}
else
{
lean_object* v___x_5006_; lean_object* v_moduleData_5007_; lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; lean_object* v_mname_5011_; lean_object* v_mdata_5012_; lean_object* v___x_5013_; lean_object* v___x_5014_; lean_object* v___x_5015_; lean_object* v___x_5016_; 
v___x_5006_ = l_Lean_Environment_header(v_env_4996_);
v_moduleData_5007_ = lean_ctor_get(v___x_5006_, 6);
lean_inc_ref(v_moduleData_5007_);
v___x_5008_ = lean_box(0);
v___x_5009_ = l_Lean_instInhabitedModuleData_default;
v___x_5010_ = l_Lean_EnvironmentHeader_moduleNames(v___x_5006_);
v_mname_5011_ = lean_array_get(v___x_5008_, v___x_5010_, v_start_5001_);
lean_dec_ref(v___x_5010_);
v_mdata_5012_ = lean_array_get(v___x_5009_, v_moduleData_5007_, v_start_5001_);
lean_dec_ref(v_moduleData_5007_);
v___x_5013_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_act_4997_);
lean_inc_ref(v_env_4996_);
lean_inc_ref(v_cctx_4995_);
v___x_5014_ = l_Lean_Meta_LazyDiscrTree_loadImportedModule___redArg(v_cctx_4995_, v_env_4996_, v_act_4997_, v_d_4998_, v_cacheRef_4999_, v_tree_5000_, v_mname_5011_, v_mdata_5012_, v___x_5013_);
lean_dec(v_mdata_5012_);
v___x_5015_ = lean_unsigned_to_nat(1u);
v___x_5016_ = lean_nat_add(v_start_5001_, v___x_5015_);
lean_dec(v_start_5001_);
v_tree_5000_ = v___x_5014_;
v_start_5001_ = v___x_5016_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go___redArg___boxed(lean_object* v_cctx_5018_, lean_object* v_env_5019_, lean_object* v_act_5020_, lean_object* v_d_5021_, lean_object* v_cacheRef_5022_, lean_object* v_tree_5023_, lean_object* v_start_5024_, lean_object* v_stop_5025_, lean_object* v_a_5026_){
_start:
{
lean_object* v_res_5027_; 
v_res_5027_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go___redArg(v_cctx_5018_, v_env_5019_, v_act_5020_, v_d_5021_, v_cacheRef_5022_, v_tree_5023_, v_start_5024_, v_stop_5025_);
lean_dec(v_stop_5025_);
lean_dec(v_cacheRef_5022_);
lean_dec(v_d_5021_);
return v_res_5027_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go(lean_object* v_00_u03b1_5028_, lean_object* v_cctx_5029_, lean_object* v_env_5030_, lean_object* v_act_5031_, lean_object* v_d_5032_, lean_object* v_cacheRef_5033_, lean_object* v_tree_5034_, lean_object* v_start_5035_, lean_object* v_stop_5036_){
_start:
{
lean_object* v___x_5038_; 
v___x_5038_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go___redArg(v_cctx_5029_, v_env_5030_, v_act_5031_, v_d_5032_, v_cacheRef_5033_, v_tree_5034_, v_start_5035_, v_stop_5036_);
return v___x_5038_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go___boxed(lean_object* v_00_u03b1_5039_, lean_object* v_cctx_5040_, lean_object* v_env_5041_, lean_object* v_act_5042_, lean_object* v_d_5043_, lean_object* v_cacheRef_5044_, lean_object* v_tree_5045_, lean_object* v_start_5046_, lean_object* v_stop_5047_, lean_object* v_a_5048_){
_start:
{
lean_object* v_res_5049_; 
v_res_5049_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go(v_00_u03b1_5039_, v_cctx_5040_, v_env_5041_, v_act_5042_, v_d_5043_, v_cacheRef_5044_, v_tree_5045_, v_start_5046_, v_stop_5047_);
lean_dec(v_stop_5047_);
lean_dec(v_cacheRef_5044_);
lean_dec(v_d_5043_);
return v_res_5049_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___redArg(lean_object* v_cctx_5050_, lean_object* v_ngen_5051_, lean_object* v_env_5052_, lean_object* v_act_5053_, lean_object* v_start_5054_, lean_object* v_stop_5055_){
_start:
{
lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; lean_object* v___x_5061_; 
v___x_5057_ = l_Lean_Meta_LazyDiscrTree_Cache_empty(v_ngen_5051_);
v___x_5058_ = lean_st_mk_ref(v___x_5057_);
v___x_5059_ = l_Lean_Meta_LazyDiscrTree_ImportData_new();
v___x_5060_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1);
v___x_5061_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq_go___redArg(v_cctx_5050_, v_env_5052_, v_act_5053_, v___x_5059_, v___x_5058_, v___x_5060_, v_start_5054_, v_stop_5055_);
lean_dec(v___x_5058_);
lean_dec(v___x_5059_);
return v___x_5061_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___redArg___boxed(lean_object* v_cctx_5062_, lean_object* v_ngen_5063_, lean_object* v_env_5064_, lean_object* v_act_5065_, lean_object* v_start_5066_, lean_object* v_stop_5067_, lean_object* v_a_5068_){
_start:
{
lean_object* v_res_5069_; 
v_res_5069_ = l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___redArg(v_cctx_5062_, v_ngen_5063_, v_env_5064_, v_act_5065_, v_start_5066_, v_stop_5067_);
lean_dec(v_stop_5067_);
return v_res_5069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq(lean_object* v_00_u03b1_5070_, lean_object* v_cctx_5071_, lean_object* v_ngen_5072_, lean_object* v_env_5073_, lean_object* v_act_5074_, lean_object* v_start_5075_, lean_object* v_stop_5076_){
_start:
{
lean_object* v___x_5078_; 
v___x_5078_ = l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___redArg(v_cctx_5071_, v_ngen_5072_, v_env_5073_, v_act_5074_, v_start_5075_, v_stop_5076_);
return v___x_5078_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___boxed(lean_object* v_00_u03b1_5079_, lean_object* v_cctx_5080_, lean_object* v_ngen_5081_, lean_object* v_env_5082_, lean_object* v_act_5083_, lean_object* v_start_5084_, lean_object* v_stop_5085_, lean_object* v_a_5086_){
_start:
{
lean_object* v_res_5087_; 
v_res_5087_ = l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq(v_00_u03b1_5079_, v_cctx_5080_, v_ngen_5081_, v_env_5082_, v_act_5083_, v_start_5084_, v_stop_5085_);
lean_dec(v_stop_5085_);
return v_res_5087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___redArg___lam__0(lean_object* v_inst_5088_, lean_object* v_x1_5089_, lean_object* v_x2_5090_){
_start:
{
lean_object* v___x_5091_; lean_object* v___x_5092_; 
v___x_5091_ = lean_task_get_own(v_x2_5090_);
v___x_5092_ = lean_apply_2(v_inst_5088_, v_x1_5089_, v___x_5091_);
return v___x_5092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___redArg(lean_object* v_inst_5093_, lean_object* v_z_5094_, lean_object* v_tasks_5095_){
_start:
{
lean_object* v___x_5096_; lean_object* v___x_5097_; lean_object* v___x_5098_; uint8_t v___x_5099_; 
v___x_5096_ = lean_unsigned_to_nat(0u);
v___x_5097_ = lean_array_get_size(v_tasks_5095_);
v___x_5098_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___redArg___lam__1___closed__9));
v___x_5099_ = lean_nat_dec_lt(v___x_5096_, v___x_5097_);
if (v___x_5099_ == 0)
{
lean_dec_ref(v_tasks_5095_);
lean_dec(v_inst_5093_);
return v_z_5094_;
}
else
{
lean_object* v___f_5100_; uint8_t v___x_5101_; 
v___f_5100_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_combineGet___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5100_, 0, v_inst_5093_);
v___x_5101_ = lean_nat_dec_le(v___x_5097_, v___x_5097_);
if (v___x_5101_ == 0)
{
if (v___x_5099_ == 0)
{
lean_dec_ref(v___f_5100_);
lean_dec_ref(v_tasks_5095_);
return v_z_5094_;
}
else
{
size_t v___x_5102_; size_t v___x_5103_; lean_object* v___x_5104_; 
v___x_5102_ = ((size_t)0ULL);
v___x_5103_ = lean_usize_of_nat(v___x_5097_);
v___x_5104_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_5098_, v___f_5100_, v_tasks_5095_, v___x_5102_, v___x_5103_, v_z_5094_);
return v___x_5104_;
}
}
else
{
size_t v___x_5105_; size_t v___x_5106_; lean_object* v___x_5107_; 
v___x_5105_ = ((size_t)0ULL);
v___x_5106_ = lean_usize_of_nat(v___x_5097_);
v___x_5107_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_5098_, v___f_5100_, v_tasks_5095_, v___x_5105_, v___x_5106_, v_z_5094_);
return v___x_5107_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet(lean_object* v_00_u03b1_5108_, lean_object* v_inst_5109_, lean_object* v_z_5110_, lean_object* v_tasks_5111_){
_start:
{
lean_object* v___x_5112_; 
v___x_5112_ = l_Lean_Meta_LazyDiscrTree_combineGet___redArg(v_inst_5109_, v_z_5110_, v_tasks_5111_);
return v___x_5112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___redArg___lam__0(lean_object* v_toPure_5113_, lean_object* v___x_5114_, lean_object* v_____r_5115_){
_start:
{
lean_object* v___x_5116_; 
v___x_5116_ = lean_apply_2(v_toPure_5113_, lean_box(0), v___x_5114_);
return v___x_5116_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___redArg___lam__1(lean_object* v_toPure_5117_, lean_object* v_setNGen_5118_, lean_object* v_toBind_5119_, lean_object* v_ngen_5120_){
_start:
{
lean_object* v_namePrefix_5121_; lean_object* v_idx_5122_; lean_object* v___x_5124_; uint8_t v_isShared_5125_; uint8_t v_isSharedCheck_5136_; 
v_namePrefix_5121_ = lean_ctor_get(v_ngen_5120_, 0);
v_idx_5122_ = lean_ctor_get(v_ngen_5120_, 1);
v_isSharedCheck_5136_ = !lean_is_exclusive(v_ngen_5120_);
if (v_isSharedCheck_5136_ == 0)
{
v___x_5124_ = v_ngen_5120_;
v_isShared_5125_ = v_isSharedCheck_5136_;
goto v_resetjp_5123_;
}
else
{
lean_inc(v_idx_5122_);
lean_inc(v_namePrefix_5121_);
lean_dec(v_ngen_5120_);
v___x_5124_ = lean_box(0);
v_isShared_5125_ = v_isSharedCheck_5136_;
goto v_resetjp_5123_;
}
v_resetjp_5123_:
{
lean_object* v___x_5126_; lean_object* v___x_5127_; lean_object* v___x_5129_; 
lean_inc(v_idx_5122_);
lean_inc(v_namePrefix_5121_);
v___x_5126_ = l_Lean_Name_num___override(v_namePrefix_5121_, v_idx_5122_);
v___x_5127_ = lean_unsigned_to_nat(1u);
if (v_isShared_5125_ == 0)
{
lean_ctor_set(v___x_5124_, 1, v___x_5127_);
lean_ctor_set(v___x_5124_, 0, v___x_5126_);
v___x_5129_ = v___x_5124_;
goto v_reusejp_5128_;
}
else
{
lean_object* v_reuseFailAlloc_5135_; 
v_reuseFailAlloc_5135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5135_, 0, v___x_5126_);
lean_ctor_set(v_reuseFailAlloc_5135_, 1, v___x_5127_);
v___x_5129_ = v_reuseFailAlloc_5135_;
goto v_reusejp_5128_;
}
v_reusejp_5128_:
{
lean_object* v___f_5130_; lean_object* v___x_5131_; lean_object* v___x_5132_; lean_object* v___x_5133_; lean_object* v___x_5134_; 
v___f_5130_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_getChildNgen___redArg___lam__0), 3, 2);
lean_closure_set(v___f_5130_, 0, v_toPure_5117_);
lean_closure_set(v___f_5130_, 1, v___x_5129_);
v___x_5131_ = lean_nat_add(v_idx_5122_, v___x_5127_);
lean_dec(v_idx_5122_);
v___x_5132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5132_, 0, v_namePrefix_5121_);
lean_ctor_set(v___x_5132_, 1, v___x_5131_);
v___x_5133_ = lean_apply_1(v_setNGen_5118_, v___x_5132_);
v___x_5134_ = lean_apply_4(v_toBind_5119_, lean_box(0), lean_box(0), v___x_5133_, v___f_5130_);
return v___x_5134_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___redArg(lean_object* v_inst_5137_, lean_object* v_inst_5138_){
_start:
{
lean_object* v_toApplicative_5139_; lean_object* v_toBind_5140_; lean_object* v_getNGen_5141_; lean_object* v_setNGen_5142_; lean_object* v_toPure_5143_; lean_object* v___f_5144_; lean_object* v___x_5145_; 
v_toApplicative_5139_ = lean_ctor_get(v_inst_5137_, 0);
lean_inc_ref(v_toApplicative_5139_);
v_toBind_5140_ = lean_ctor_get(v_inst_5137_, 1);
lean_inc_n(v_toBind_5140_, 2);
lean_dec_ref(v_inst_5137_);
v_getNGen_5141_ = lean_ctor_get(v_inst_5138_, 0);
lean_inc(v_getNGen_5141_);
v_setNGen_5142_ = lean_ctor_get(v_inst_5138_, 1);
lean_inc(v_setNGen_5142_);
lean_dec_ref(v_inst_5138_);
v_toPure_5143_ = lean_ctor_get(v_toApplicative_5139_, 1);
lean_inc(v_toPure_5143_);
lean_dec_ref(v_toApplicative_5139_);
v___f_5144_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_getChildNgen___redArg___lam__1), 4, 3);
lean_closure_set(v___f_5144_, 0, v_toPure_5143_);
lean_closure_set(v___f_5144_, 1, v_setNGen_5142_);
lean_closure_set(v___f_5144_, 2, v_toBind_5140_);
v___x_5145_ = lean_apply_4(v_toBind_5140_, lean_box(0), lean_box(0), v_getNGen_5141_, v___f_5144_);
return v___x_5145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen(lean_object* v_M_5146_, lean_object* v_inst_5147_, lean_object* v_inst_5148_){
_start:
{
lean_object* v___x_5149_; 
v___x_5149_ = l_Lean_Meta_LazyDiscrTree_getChildNgen___redArg(v_inst_5147_, v_inst_5148_);
return v___x_5149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0___redArg(lean_object* v_cctx_5150_, lean_object* v_env_5151_, lean_object* v_modName_5152_, lean_object* v_d_5153_, lean_object* v_val_5154_, lean_object* v_act_5155_, lean_object* v_as_5156_, size_t v_sz_5157_, size_t v_i_5158_, lean_object* v_b_5159_){
_start:
{
uint8_t v___x_5161_; 
v___x_5161_ = lean_usize_dec_lt(v_i_5158_, v_sz_5157_);
if (v___x_5161_ == 0)
{
lean_dec_ref(v_act_5155_);
lean_dec(v_modName_5152_);
lean_dec_ref(v_env_5151_);
lean_dec_ref(v_cctx_5150_);
return v_b_5159_;
}
else
{
lean_object* v_a_5162_; lean_object* v___x_5163_; size_t v___x_5164_; size_t v___x_5165_; 
v_a_5162_ = lean_array_uget_borrowed(v_as_5156_, v_i_5158_);
lean_inc(v_a_5162_);
lean_inc_ref(v_act_5155_);
lean_inc(v_modName_5152_);
lean_inc_ref(v_env_5151_);
lean_inc_ref(v_cctx_5150_);
v___x_5163_ = l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg(v_cctx_5150_, v_env_5151_, v_modName_5152_, v_d_5153_, v_val_5154_, v_b_5159_, v_act_5155_, v_a_5162_);
v___x_5164_ = ((size_t)1ULL);
v___x_5165_ = lean_usize_add(v_i_5158_, v___x_5164_);
v_i_5158_ = v___x_5165_;
v_b_5159_ = v___x_5163_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0___redArg___boxed(lean_object* v_cctx_5167_, lean_object* v_env_5168_, lean_object* v_modName_5169_, lean_object* v_d_5170_, lean_object* v_val_5171_, lean_object* v_act_5172_, lean_object* v_as_5173_, lean_object* v_sz_5174_, lean_object* v_i_5175_, lean_object* v_b_5176_, lean_object* v___y_5177_){
_start:
{
size_t v_sz_boxed_5178_; size_t v_i_boxed_5179_; lean_object* v_res_5180_; 
v_sz_boxed_5178_ = lean_unbox_usize(v_sz_5174_);
lean_dec(v_sz_5174_);
v_i_boxed_5179_ = lean_unbox_usize(v_i_5175_);
lean_dec(v_i_5175_);
v_res_5180_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0___redArg(v_cctx_5167_, v_env_5168_, v_modName_5169_, v_d_5170_, v_val_5171_, v_act_5172_, v_as_5173_, v_sz_boxed_5178_, v_i_boxed_5179_, v_b_5176_);
lean_dec_ref(v_as_5173_);
lean_dec(v_val_5171_);
lean_dec(v_d_5170_);
return v_res_5180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree___redArg(lean_object* v_cctx_5181_, lean_object* v_ngen_5182_, lean_object* v_env_5183_, lean_object* v_d_5184_, lean_object* v_act_5185_){
_start:
{
lean_object* v___x_5187_; lean_object* v_mainModule_5188_; lean_object* v___x_5189_; lean_object* v___x_5190_; lean_object* v___x_5191_; uint8_t v___x_5192_; lean_object* v___x_5193_; size_t v_sz_5194_; size_t v___x_5195_; lean_object* v___x_5196_; 
v___x_5187_ = l_Lean_Environment_header(v_env_5183_);
v_mainModule_5188_ = lean_ctor_get(v___x_5187_, 0);
lean_inc(v_mainModule_5188_);
lean_dec_ref(v___x_5187_);
v___x_5189_ = l_Lean_Meta_LazyDiscrTree_Cache_empty(v_ngen_5182_);
v___x_5190_ = lean_st_mk_ref(v___x_5189_);
v___x_5191_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedPreDiscrTree_default___redArg___closed__1);
v___x_5192_ = 1;
v___x_5193_ = l_Lean_Environment_getLocalConstantInfos(v_env_5183_, v___x_5192_);
v_sz_5194_ = lean_array_size(v___x_5193_);
v___x_5195_ = ((size_t)0ULL);
v___x_5196_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0___redArg(v_cctx_5181_, v_env_5183_, v_mainModule_5188_, v_d_5184_, v___x_5190_, v_act_5185_, v___x_5193_, v_sz_5194_, v___x_5195_, v___x_5191_);
lean_dec_ref(v___x_5193_);
lean_dec(v___x_5190_);
return v___x_5196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree___redArg___boxed(lean_object* v_cctx_5197_, lean_object* v_ngen_5198_, lean_object* v_env_5199_, lean_object* v_d_5200_, lean_object* v_act_5201_, lean_object* v_a_5202_){
_start:
{
lean_object* v_res_5203_; 
v_res_5203_ = l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree___redArg(v_cctx_5197_, v_ngen_5198_, v_env_5199_, v_d_5200_, v_act_5201_);
lean_dec(v_d_5200_);
return v_res_5203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree(lean_object* v_00_u03b1_5204_, lean_object* v_cctx_5205_, lean_object* v_ngen_5206_, lean_object* v_env_5207_, lean_object* v_d_5208_, lean_object* v_act_5209_){
_start:
{
lean_object* v___x_5211_; 
v___x_5211_ = l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree___redArg(v_cctx_5205_, v_ngen_5206_, v_env_5207_, v_d_5208_, v_act_5209_);
return v___x_5211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree___boxed(lean_object* v_00_u03b1_5212_, lean_object* v_cctx_5213_, lean_object* v_ngen_5214_, lean_object* v_env_5215_, lean_object* v_d_5216_, lean_object* v_act_5217_, lean_object* v_a_5218_){
_start:
{
lean_object* v_res_5219_; 
v_res_5219_ = l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree(v_00_u03b1_5212_, v_cctx_5213_, v_ngen_5214_, v_env_5215_, v_d_5216_, v_act_5217_);
lean_dec(v_d_5216_);
return v_res_5219_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0(lean_object* v_00_u03b1_5220_, lean_object* v_cctx_5221_, lean_object* v_env_5222_, lean_object* v_modName_5223_, lean_object* v_d_5224_, lean_object* v_val_5225_, lean_object* v_act_5226_, lean_object* v_as_5227_, size_t v_sz_5228_, size_t v_i_5229_, lean_object* v_b_5230_){
_start:
{
lean_object* v___x_5232_; 
v___x_5232_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0___redArg(v_cctx_5221_, v_env_5222_, v_modName_5223_, v_d_5224_, v_val_5225_, v_act_5226_, v_as_5227_, v_sz_5228_, v_i_5229_, v_b_5230_);
return v___x_5232_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0___boxed(lean_object* v_00_u03b1_5233_, lean_object* v_cctx_5234_, lean_object* v_env_5235_, lean_object* v_modName_5236_, lean_object* v_d_5237_, lean_object* v_val_5238_, lean_object* v_act_5239_, lean_object* v_as_5240_, lean_object* v_sz_5241_, lean_object* v_i_5242_, lean_object* v_b_5243_, lean_object* v___y_5244_){
_start:
{
size_t v_sz_boxed_5245_; size_t v_i_boxed_5246_; lean_object* v_res_5247_; 
v_sz_boxed_5245_ = lean_unbox_usize(v_sz_5241_);
lean_dec(v_sz_5241_);
v_i_boxed_5246_ = lean_unbox_usize(v_i_5242_);
lean_dec(v_i_5242_);
v_res_5247_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree_spec__0(v_00_u03b1_5233_, v_cctx_5234_, v_env_5235_, v_modName_5236_, v_d_5237_, v_val_5238_, v_act_5239_, v_as_5240_, v_sz_boxed_5245_, v_i_boxed_5246_, v_b_5243_);
lean_dec_ref(v_as_5240_);
lean_dec(v_val_5238_);
lean_dec(v_d_5237_);
return v_res_5247_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg(lean_object* v_x_5248_, lean_object* v_x_5249_, lean_object* v___y_5250_, lean_object* v___y_5251_, lean_object* v___y_5252_, lean_object* v___y_5253_){
_start:
{
if (lean_obj_tag(v_x_5249_) == 0)
{
lean_object* v___x_5255_; 
v___x_5255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5255_, 0, v_x_5248_);
return v___x_5255_;
}
else
{
lean_object* v_head_5256_; lean_object* v_tail_5257_; lean_object* v___x_5258_; 
v_head_5256_ = lean_ctor_get(v_x_5249_, 0);
lean_inc(v_head_5256_);
v_tail_5257_ = lean_ctor_get(v_x_5249_, 1);
lean_inc(v_tail_5257_);
lean_dec_ref_known(v_x_5249_, 2);
v___x_5258_ = l_Lean_Meta_LazyDiscrTree_dropKey___redArg(v_x_5248_, v_head_5256_, v___y_5250_, v___y_5251_, v___y_5252_, v___y_5253_);
if (lean_obj_tag(v___x_5258_) == 0)
{
lean_object* v_a_5259_; 
v_a_5259_ = lean_ctor_get(v___x_5258_, 0);
lean_inc(v_a_5259_);
lean_dec_ref_known(v___x_5258_, 1);
v_x_5248_ = v_a_5259_;
v_x_5249_ = v_tail_5257_;
goto _start;
}
else
{
lean_dec(v_tail_5257_);
return v___x_5258_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg___boxed(lean_object* v_x_5261_, lean_object* v_x_5262_, lean_object* v___y_5263_, lean_object* v___y_5264_, lean_object* v___y_5265_, lean_object* v___y_5266_, lean_object* v___y_5267_){
_start:
{
lean_object* v_res_5268_; 
v_res_5268_ = l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg(v_x_5261_, v_x_5262_, v___y_5263_, v___y_5264_, v___y_5265_, v___y_5266_);
lean_dec(v___y_5266_);
lean_dec_ref(v___y_5265_);
lean_dec(v___y_5264_);
lean_dec_ref(v___y_5263_);
return v_res_5268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeys___redArg(lean_object* v_t_5269_, lean_object* v_keys_5270_, lean_object* v_a_5271_, lean_object* v_a_5272_, lean_object* v_a_5273_, lean_object* v_a_5274_){
_start:
{
lean_object* v___x_5276_; 
v___x_5276_ = l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg(v_t_5269_, v_keys_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_);
return v___x_5276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeys___redArg___boxed(lean_object* v_t_5277_, lean_object* v_keys_5278_, lean_object* v_a_5279_, lean_object* v_a_5280_, lean_object* v_a_5281_, lean_object* v_a_5282_, lean_object* v_a_5283_){
_start:
{
lean_object* v_res_5284_; 
v_res_5284_ = l_Lean_Meta_LazyDiscrTree_dropKeys___redArg(v_t_5277_, v_keys_5278_, v_a_5279_, v_a_5280_, v_a_5281_, v_a_5282_);
lean_dec(v_a_5282_);
lean_dec_ref(v_a_5281_);
lean_dec(v_a_5280_);
lean_dec_ref(v_a_5279_);
return v_res_5284_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeys(lean_object* v_00_u03b1_5285_, lean_object* v_t_5286_, lean_object* v_keys_5287_, lean_object* v_a_5288_, lean_object* v_a_5289_, lean_object* v_a_5290_, lean_object* v_a_5291_){
_start:
{
lean_object* v___x_5293_; 
v___x_5293_ = l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg(v_t_5286_, v_keys_5287_, v_a_5288_, v_a_5289_, v_a_5290_, v_a_5291_);
return v___x_5293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_dropKeys___boxed(lean_object* v_00_u03b1_5294_, lean_object* v_t_5295_, lean_object* v_keys_5296_, lean_object* v_a_5297_, lean_object* v_a_5298_, lean_object* v_a_5299_, lean_object* v_a_5300_, lean_object* v_a_5301_){
_start:
{
lean_object* v_res_5302_; 
v_res_5302_ = l_Lean_Meta_LazyDiscrTree_dropKeys(v_00_u03b1_5294_, v_t_5295_, v_keys_5296_, v_a_5297_, v_a_5298_, v_a_5299_, v_a_5300_);
lean_dec(v_a_5300_);
lean_dec_ref(v_a_5299_);
lean_dec(v_a_5298_);
lean_dec_ref(v_a_5297_);
return v_res_5302_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0(lean_object* v_00_u03b1_5303_, lean_object* v_x_5304_, lean_object* v_x_5305_, lean_object* v___y_5306_, lean_object* v___y_5307_, lean_object* v___y_5308_, lean_object* v___y_5309_){
_start:
{
lean_object* v___x_5311_; 
v___x_5311_ = l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg(v_x_5304_, v_x_5305_, v___y_5306_, v___y_5307_, v___y_5308_, v___y_5309_);
return v___x_5311_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___boxed(lean_object* v_00_u03b1_5312_, lean_object* v_x_5313_, lean_object* v_x_5314_, lean_object* v___y_5315_, lean_object* v___y_5316_, lean_object* v___y_5317_, lean_object* v___y_5318_, lean_object* v___y_5319_){
_start:
{
lean_object* v_res_5320_; 
v_res_5320_ = l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0(v_00_u03b1_5312_, v_x_5313_, v_x_5314_, v___y_5315_, v___y_5316_, v___y_5317_, v___y_5318_);
lean_dec(v___y_5318_);
lean_dec_ref(v___y_5317_);
lean_dec(v___y_5316_);
lean_dec_ref(v___y_5315_);
return v_res_5320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1___redArg(lean_object* v_as_5321_, size_t v_sz_5322_, size_t v_i_5323_, lean_object* v_b_5324_, lean_object* v___y_5325_, lean_object* v___y_5326_, lean_object* v___y_5327_, lean_object* v___y_5328_, lean_object* v___y_5329_){
_start:
{
uint8_t v___x_5331_; 
v___x_5331_ = lean_usize_dec_lt(v_i_5323_, v_sz_5322_);
if (v___x_5331_ == 0)
{
lean_object* v___x_5332_; 
v___x_5332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5332_, 0, v_b_5324_);
return v___x_5332_;
}
else
{
lean_object* v_a_5333_; lean_object* v___x_5334_; 
v_a_5333_ = lean_array_uget_borrowed(v_as_5321_, v_i_5323_);
v___x_5334_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0___redArg(v_a_5333_, v_b_5324_, v___y_5325_, v___y_5326_, v___y_5327_, v___y_5328_, v___y_5329_);
if (lean_obj_tag(v___x_5334_) == 0)
{
lean_object* v_a_5335_; lean_object* v___x_5337_; uint8_t v_isShared_5338_; uint8_t v_isSharedCheck_5347_; 
v_a_5335_ = lean_ctor_get(v___x_5334_, 0);
v_isSharedCheck_5347_ = !lean_is_exclusive(v___x_5334_);
if (v_isSharedCheck_5347_ == 0)
{
v___x_5337_ = v___x_5334_;
v_isShared_5338_ = v_isSharedCheck_5347_;
goto v_resetjp_5336_;
}
else
{
lean_inc(v_a_5335_);
lean_dec(v___x_5334_);
v___x_5337_ = lean_box(0);
v_isShared_5338_ = v_isSharedCheck_5347_;
goto v_resetjp_5336_;
}
v_resetjp_5336_:
{
if (lean_obj_tag(v_a_5335_) == 0)
{
lean_object* v_a_5339_; lean_object* v___x_5341_; 
v_a_5339_ = lean_ctor_get(v_a_5335_, 0);
lean_inc(v_a_5339_);
lean_dec_ref_known(v_a_5335_, 1);
if (v_isShared_5338_ == 0)
{
lean_ctor_set(v___x_5337_, 0, v_a_5339_);
v___x_5341_ = v___x_5337_;
goto v_reusejp_5340_;
}
else
{
lean_object* v_reuseFailAlloc_5342_; 
v_reuseFailAlloc_5342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5342_, 0, v_a_5339_);
v___x_5341_ = v_reuseFailAlloc_5342_;
goto v_reusejp_5340_;
}
v_reusejp_5340_:
{
return v___x_5341_;
}
}
else
{
lean_object* v_a_5343_; size_t v___x_5344_; size_t v___x_5345_; 
lean_del_object(v___x_5337_);
v_a_5343_ = lean_ctor_get(v_a_5335_, 0);
lean_inc(v_a_5343_);
lean_dec_ref_known(v_a_5335_, 1);
v___x_5344_ = ((size_t)1ULL);
v___x_5345_ = lean_usize_add(v_i_5323_, v___x_5344_);
v_i_5323_ = v___x_5345_;
v_b_5324_ = v_a_5343_;
goto _start;
}
}
}
else
{
lean_object* v_a_5348_; lean_object* v___x_5350_; uint8_t v_isShared_5351_; uint8_t v_isSharedCheck_5355_; 
v_a_5348_ = lean_ctor_get(v___x_5334_, 0);
v_isSharedCheck_5355_ = !lean_is_exclusive(v___x_5334_);
if (v_isSharedCheck_5355_ == 0)
{
v___x_5350_ = v___x_5334_;
v_isShared_5351_ = v_isSharedCheck_5355_;
goto v_resetjp_5349_;
}
else
{
lean_inc(v_a_5348_);
lean_dec(v___x_5334_);
v___x_5350_ = lean_box(0);
v_isShared_5351_ = v_isSharedCheck_5355_;
goto v_resetjp_5349_;
}
v_resetjp_5349_:
{
lean_object* v___x_5353_; 
if (v_isShared_5351_ == 0)
{
v___x_5353_ = v___x_5350_;
goto v_reusejp_5352_;
}
else
{
lean_object* v_reuseFailAlloc_5354_; 
v_reuseFailAlloc_5354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5354_, 0, v_a_5348_);
v___x_5353_ = v_reuseFailAlloc_5354_;
goto v_reusejp_5352_;
}
v_reusejp_5352_:
{
return v___x_5353_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___redArg(lean_object* v_next_5356_, lean_object* v_a_5357_, lean_object* v_a_5358_, lean_object* v_a_5359_, lean_object* v_a_5360_, lean_object* v_a_5361_){
_start:
{
lean_object* v___x_5363_; uint8_t v___x_5364_; 
v___x_5363_ = lean_unsigned_to_nat(0u);
v___x_5364_ = lean_nat_dec_eq(v_next_5356_, v___x_5363_);
if (v___x_5364_ == 0)
{
lean_object* v___x_5365_; 
v___x_5365_ = l_Lean_Meta_LazyDiscrTree_evalNode___redArg(v_next_5356_, v_a_5357_, v_a_5358_, v_a_5359_, v_a_5360_, v_a_5361_);
if (lean_obj_tag(v___x_5365_) == 0)
{
lean_object* v_a_5366_; lean_object* v_snd_5367_; lean_object* v_fst_5368_; lean_object* v_fst_5369_; lean_object* v_snd_5370_; lean_object* v___x_5371_; 
v_a_5366_ = lean_ctor_get(v___x_5365_, 0);
lean_inc(v_a_5366_);
lean_dec_ref_known(v___x_5365_, 1);
v_snd_5367_ = lean_ctor_get(v_a_5366_, 1);
lean_inc(v_snd_5367_);
v_fst_5368_ = lean_ctor_get(v_a_5366_, 0);
lean_inc(v_fst_5368_);
lean_dec(v_a_5366_);
v_fst_5369_ = lean_ctor_get(v_snd_5367_, 0);
lean_inc(v_fst_5369_);
v_snd_5370_ = lean_ctor_get(v_snd_5367_, 1);
lean_inc(v_snd_5370_);
lean_dec(v_snd_5367_);
v___x_5371_ = l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___redArg(v_fst_5369_, v_a_5357_, v_a_5358_, v_a_5359_, v_a_5360_, v_a_5361_);
if (lean_obj_tag(v___x_5371_) == 0)
{
lean_object* v_a_5372_; lean_object* v_buckets_5373_; lean_object* v___x_5374_; size_t v_sz_5375_; size_t v___x_5376_; lean_object* v___x_5377_; 
v_a_5372_ = lean_ctor_get(v___x_5371_, 0);
lean_inc(v_a_5372_);
lean_dec_ref_known(v___x_5371_, 1);
v_buckets_5373_ = lean_ctor_get(v_snd_5370_, 1);
v___x_5374_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v_sz_5375_ = lean_array_size(v_buckets_5373_);
v___x_5376_ = ((size_t)0ULL);
v___x_5377_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1___redArg(v_buckets_5373_, v_sz_5375_, v___x_5376_, v___x_5374_, v_a_5357_, v_a_5358_, v_a_5359_, v_a_5360_, v_a_5361_);
if (lean_obj_tag(v___x_5377_) == 0)
{
lean_object* v_a_5378_; lean_object* v___x_5380_; uint8_t v_isShared_5381_; uint8_t v_isSharedCheck_5391_; 
v_a_5378_ = lean_ctor_get(v___x_5377_, 0);
v_isSharedCheck_5391_ = !lean_is_exclusive(v___x_5377_);
if (v_isSharedCheck_5391_ == 0)
{
v___x_5380_ = v___x_5377_;
v_isShared_5381_ = v_isSharedCheck_5391_;
goto v_resetjp_5379_;
}
else
{
lean_inc(v_a_5378_);
lean_dec(v___x_5377_);
v___x_5380_ = lean_box(0);
v_isShared_5381_ = v_isSharedCheck_5391_;
goto v_resetjp_5379_;
}
v_resetjp_5379_:
{
lean_object* v___x_5382_; lean_object* v___x_5383_; lean_object* v___x_5384_; lean_object* v___x_5385_; lean_object* v___x_5386_; lean_object* v___x_5387_; lean_object* v___x_5389_; 
v___x_5382_ = lean_st_ref_take(v_a_5357_);
v___x_5383_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5383_, 0, v___x_5374_);
lean_ctor_set(v___x_5383_, 1, v_fst_5369_);
lean_ctor_set(v___x_5383_, 2, v_snd_5370_);
lean_ctor_set(v___x_5383_, 3, v___x_5374_);
v___x_5384_ = lean_array_set(v___x_5382_, v_next_5356_, v___x_5383_);
v___x_5385_ = lean_st_ref_put(v_a_5357_, v___x_5384_);
v___x_5386_ = l_Array_append___redArg(v_fst_5368_, v_a_5372_);
lean_dec(v_a_5372_);
v___x_5387_ = l_Array_append___redArg(v___x_5386_, v_a_5378_);
lean_dec(v_a_5378_);
if (v_isShared_5381_ == 0)
{
lean_ctor_set(v___x_5380_, 0, v___x_5387_);
v___x_5389_ = v___x_5380_;
goto v_reusejp_5388_;
}
else
{
lean_object* v_reuseFailAlloc_5390_; 
v_reuseFailAlloc_5390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5390_, 0, v___x_5387_);
v___x_5389_ = v_reuseFailAlloc_5390_;
goto v_reusejp_5388_;
}
v_reusejp_5388_:
{
return v___x_5389_;
}
}
}
else
{
lean_dec(v_a_5372_);
lean_dec(v_snd_5370_);
lean_dec(v_fst_5369_);
lean_dec(v_fst_5368_);
return v___x_5377_;
}
}
else
{
lean_dec(v_snd_5370_);
lean_dec(v_fst_5369_);
lean_dec(v_fst_5368_);
return v___x_5371_;
}
}
else
{
lean_object* v_a_5392_; lean_object* v___x_5394_; uint8_t v_isShared_5395_; uint8_t v_isSharedCheck_5399_; 
v_a_5392_ = lean_ctor_get(v___x_5365_, 0);
v_isSharedCheck_5399_ = !lean_is_exclusive(v___x_5365_);
if (v_isSharedCheck_5399_ == 0)
{
v___x_5394_ = v___x_5365_;
v_isShared_5395_ = v_isSharedCheck_5399_;
goto v_resetjp_5393_;
}
else
{
lean_inc(v_a_5392_);
lean_dec(v___x_5365_);
v___x_5394_ = lean_box(0);
v_isShared_5395_ = v_isSharedCheck_5399_;
goto v_resetjp_5393_;
}
v_resetjp_5393_:
{
lean_object* v___x_5397_; 
if (v_isShared_5395_ == 0)
{
v___x_5397_ = v___x_5394_;
goto v_reusejp_5396_;
}
else
{
lean_object* v_reuseFailAlloc_5398_; 
v_reuseFailAlloc_5398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5398_, 0, v_a_5392_);
v___x_5397_ = v_reuseFailAlloc_5398_;
goto v_reusejp_5396_;
}
v_reusejp_5396_:
{
return v___x_5397_;
}
}
}
}
else
{
lean_object* v___x_5400_; lean_object* v___x_5401_; 
v___x_5400_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___x_5401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5401_, 0, v___x_5400_);
return v___x_5401_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0___redArg(lean_object* v_a_5402_, lean_object* v_a_5403_, lean_object* v___y_5404_, lean_object* v___y_5405_, lean_object* v___y_5406_, lean_object* v___y_5407_, lean_object* v___y_5408_){
_start:
{
if (lean_obj_tag(v_a_5402_) == 0)
{
lean_object* v___x_5410_; lean_object* v___x_5411_; 
v___x_5410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5410_, 0, v_a_5403_);
v___x_5411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5411_, 0, v___x_5410_);
return v___x_5411_;
}
else
{
lean_object* v_value_5412_; lean_object* v_tail_5413_; lean_object* v___x_5414_; 
v_value_5412_ = lean_ctor_get(v_a_5402_, 1);
v_tail_5413_ = lean_ctor_get(v_a_5402_, 2);
v___x_5414_ = l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___redArg(v_value_5412_, v___y_5404_, v___y_5405_, v___y_5406_, v___y_5407_, v___y_5408_);
if (lean_obj_tag(v___x_5414_) == 0)
{
lean_object* v_a_5415_; lean_object* v___x_5416_; 
v_a_5415_ = lean_ctor_get(v___x_5414_, 0);
lean_inc(v_a_5415_);
lean_dec_ref_known(v___x_5414_, 1);
v___x_5416_ = l_Array_append___redArg(v_a_5403_, v_a_5415_);
lean_dec(v_a_5415_);
v_a_5402_ = v_tail_5413_;
v_a_5403_ = v___x_5416_;
goto _start;
}
else
{
lean_object* v_a_5418_; lean_object* v___x_5420_; uint8_t v_isShared_5421_; uint8_t v_isSharedCheck_5425_; 
lean_dec_ref(v_a_5403_);
v_a_5418_ = lean_ctor_get(v___x_5414_, 0);
v_isSharedCheck_5425_ = !lean_is_exclusive(v___x_5414_);
if (v_isSharedCheck_5425_ == 0)
{
v___x_5420_ = v___x_5414_;
v_isShared_5421_ = v_isSharedCheck_5425_;
goto v_resetjp_5419_;
}
else
{
lean_inc(v_a_5418_);
lean_dec(v___x_5414_);
v___x_5420_ = lean_box(0);
v_isShared_5421_ = v_isSharedCheck_5425_;
goto v_resetjp_5419_;
}
v_resetjp_5419_:
{
lean_object* v___x_5423_; 
if (v_isShared_5421_ == 0)
{
v___x_5423_ = v___x_5420_;
goto v_reusejp_5422_;
}
else
{
lean_object* v_reuseFailAlloc_5424_; 
v_reuseFailAlloc_5424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5424_, 0, v_a_5418_);
v___x_5423_ = v_reuseFailAlloc_5424_;
goto v_reusejp_5422_;
}
v_reusejp_5422_:
{
return v___x_5423_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0___redArg___boxed(lean_object* v_a_5426_, lean_object* v_a_5427_, lean_object* v___y_5428_, lean_object* v___y_5429_, lean_object* v___y_5430_, lean_object* v___y_5431_, lean_object* v___y_5432_, lean_object* v___y_5433_){
_start:
{
lean_object* v_res_5434_; 
v_res_5434_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0___redArg(v_a_5426_, v_a_5427_, v___y_5428_, v___y_5429_, v___y_5430_, v___y_5431_, v___y_5432_);
lean_dec(v___y_5432_);
lean_dec_ref(v___y_5431_);
lean_dec(v___y_5430_);
lean_dec_ref(v___y_5429_);
lean_dec(v___y_5428_);
lean_dec(v_a_5426_);
return v_res_5434_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1___redArg___boxed(lean_object* v_as_5435_, lean_object* v_sz_5436_, lean_object* v_i_5437_, lean_object* v_b_5438_, lean_object* v___y_5439_, lean_object* v___y_5440_, lean_object* v___y_5441_, lean_object* v___y_5442_, lean_object* v___y_5443_, lean_object* v___y_5444_){
_start:
{
size_t v_sz_boxed_5445_; size_t v_i_boxed_5446_; lean_object* v_res_5447_; 
v_sz_boxed_5445_ = lean_unbox_usize(v_sz_5436_);
lean_dec(v_sz_5436_);
v_i_boxed_5446_ = lean_unbox_usize(v_i_5437_);
lean_dec(v_i_5437_);
v_res_5447_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1___redArg(v_as_5435_, v_sz_boxed_5445_, v_i_boxed_5446_, v_b_5438_, v___y_5439_, v___y_5440_, v___y_5441_, v___y_5442_, v___y_5443_);
lean_dec(v___y_5443_);
lean_dec_ref(v___y_5442_);
lean_dec(v___y_5441_);
lean_dec_ref(v___y_5440_);
lean_dec(v___y_5439_);
lean_dec_ref(v_as_5435_);
return v_res_5447_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___redArg___boxed(lean_object* v_next_5448_, lean_object* v_a_5449_, lean_object* v_a_5450_, lean_object* v_a_5451_, lean_object* v_a_5452_, lean_object* v_a_5453_, lean_object* v_a_5454_){
_start:
{
lean_object* v_res_5455_; 
v_res_5455_ = l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___redArg(v_next_5448_, v_a_5449_, v_a_5450_, v_a_5451_, v_a_5452_, v_a_5453_);
lean_dec(v_a_5453_);
lean_dec_ref(v_a_5452_);
lean_dec(v_a_5451_);
lean_dec_ref(v_a_5450_);
lean_dec(v_a_5449_);
lean_dec(v_next_5448_);
return v_res_5455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_collectSubtreeAux(lean_object* v_00_u03b1_5456_, lean_object* v_next_5457_, lean_object* v_a_5458_, lean_object* v_a_5459_, lean_object* v_a_5460_, lean_object* v_a_5461_, lean_object* v_a_5462_){
_start:
{
lean_object* v___x_5464_; 
v___x_5464_ = l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___redArg(v_next_5457_, v_a_5458_, v_a_5459_, v_a_5460_, v_a_5461_, v_a_5462_);
return v___x_5464_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___boxed(lean_object* v_00_u03b1_5465_, lean_object* v_next_5466_, lean_object* v_a_5467_, lean_object* v_a_5468_, lean_object* v_a_5469_, lean_object* v_a_5470_, lean_object* v_a_5471_, lean_object* v_a_5472_){
_start:
{
lean_object* v_res_5473_; 
v_res_5473_ = l_Lean_Meta_LazyDiscrTree_collectSubtreeAux(v_00_u03b1_5465_, v_next_5466_, v_a_5467_, v_a_5468_, v_a_5469_, v_a_5470_, v_a_5471_);
lean_dec(v_a_5471_);
lean_dec_ref(v_a_5470_);
lean_dec(v_a_5469_);
lean_dec_ref(v_a_5468_);
lean_dec(v_a_5467_);
lean_dec(v_next_5466_);
return v_res_5473_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0(lean_object* v_00_u03b1_5474_, lean_object* v_a_5475_, lean_object* v_a_5476_, lean_object* v___y_5477_, lean_object* v___y_5478_, lean_object* v___y_5479_, lean_object* v___y_5480_, lean_object* v___y_5481_){
_start:
{
lean_object* v___x_5483_; 
v___x_5483_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0___redArg(v_a_5475_, v_a_5476_, v___y_5477_, v___y_5478_, v___y_5479_, v___y_5480_, v___y_5481_);
return v___x_5483_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0___boxed(lean_object* v_00_u03b1_5484_, lean_object* v_a_5485_, lean_object* v_a_5486_, lean_object* v___y_5487_, lean_object* v___y_5488_, lean_object* v___y_5489_, lean_object* v___y_5490_, lean_object* v___y_5491_, lean_object* v___y_5492_){
_start:
{
lean_object* v_res_5493_; 
v_res_5493_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__0(v_00_u03b1_5484_, v_a_5485_, v_a_5486_, v___y_5487_, v___y_5488_, v___y_5489_, v___y_5490_, v___y_5491_);
lean_dec(v___y_5491_);
lean_dec_ref(v___y_5490_);
lean_dec(v___y_5489_);
lean_dec_ref(v___y_5488_);
lean_dec(v___y_5487_);
lean_dec(v_a_5485_);
return v_res_5493_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1(lean_object* v_00_u03b1_5494_, lean_object* v_as_5495_, size_t v_sz_5496_, size_t v_i_5497_, lean_object* v_b_5498_, lean_object* v___y_5499_, lean_object* v___y_5500_, lean_object* v___y_5501_, lean_object* v___y_5502_, lean_object* v___y_5503_){
_start:
{
lean_object* v___x_5505_; 
v___x_5505_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1___redArg(v_as_5495_, v_sz_5496_, v_i_5497_, v_b_5498_, v___y_5499_, v___y_5500_, v___y_5501_, v___y_5502_, v___y_5503_);
return v___x_5505_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1___boxed(lean_object* v_00_u03b1_5506_, lean_object* v_as_5507_, lean_object* v_sz_5508_, lean_object* v_i_5509_, lean_object* v_b_5510_, lean_object* v___y_5511_, lean_object* v___y_5512_, lean_object* v___y_5513_, lean_object* v___y_5514_, lean_object* v___y_5515_, lean_object* v___y_5516_){
_start:
{
size_t v_sz_boxed_5517_; size_t v_i_boxed_5518_; lean_object* v_res_5519_; 
v_sz_boxed_5517_ = lean_unbox_usize(v_sz_5508_);
lean_dec(v_sz_5508_);
v_i_boxed_5518_ = lean_unbox_usize(v_i_5509_);
lean_dec(v_i_5509_);
v_res_5519_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_LazyDiscrTree_collectSubtreeAux_spec__1(v_00_u03b1_5506_, v_as_5507_, v_sz_boxed_5517_, v_i_boxed_5518_, v_b_5510_, v___y_5511_, v___y_5512_, v___y_5513_, v___y_5514_, v___y_5515_);
lean_dec(v___y_5515_);
lean_dec_ref(v___y_5514_);
lean_dec(v___y_5513_);
lean_dec_ref(v___y_5512_);
lean_dec(v___y_5511_);
lean_dec_ref(v_as_5507_);
return v_res_5519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeyAux___redArg(lean_object* v_next_5520_, lean_object* v_rest_5521_, lean_object* v_a_5522_, lean_object* v_a_5523_, lean_object* v_a_5524_, lean_object* v_a_5525_, lean_object* v_a_5526_){
_start:
{
lean_object* v___x_5528_; uint8_t v___x_5529_; 
v___x_5528_ = lean_unsigned_to_nat(0u);
v___x_5529_ = lean_nat_dec_eq(v_next_5520_, v___x_5528_);
if (v___x_5529_ == 0)
{
lean_object* v___x_5530_; 
v___x_5530_ = l_Lean_Meta_LazyDiscrTree_evalNode___redArg(v_next_5520_, v_a_5522_, v_a_5523_, v_a_5524_, v_a_5525_, v_a_5526_);
if (lean_obj_tag(v___x_5530_) == 0)
{
lean_object* v_a_5531_; lean_object* v_snd_5532_; 
v_a_5531_ = lean_ctor_get(v___x_5530_, 0);
lean_inc(v_a_5531_);
lean_dec_ref_known(v___x_5530_, 1);
v_snd_5532_ = lean_ctor_get(v_a_5531_, 1);
lean_inc(v_snd_5532_);
lean_dec(v_a_5531_);
if (lean_obj_tag(v_rest_5521_) == 0)
{
lean_object* v___x_5533_; 
lean_dec(v_snd_5532_);
v___x_5533_ = l_Lean_Meta_LazyDiscrTree_collectSubtreeAux___redArg(v_next_5520_, v_a_5522_, v_a_5523_, v_a_5524_, v_a_5525_, v_a_5526_);
lean_dec(v_next_5520_);
return v___x_5533_;
}
else
{
lean_object* v_fst_5534_; lean_object* v_snd_5535_; lean_object* v_head_5536_; lean_object* v_tail_5537_; lean_object* v___x_5538_; uint8_t v___x_5539_; 
lean_dec(v_next_5520_);
v_fst_5534_ = lean_ctor_get(v_snd_5532_, 0);
lean_inc(v_fst_5534_);
v_snd_5535_ = lean_ctor_get(v_snd_5532_, 1);
lean_inc(v_snd_5535_);
lean_dec(v_snd_5532_);
v_head_5536_ = lean_ctor_get(v_rest_5521_, 0);
v_tail_5537_ = lean_ctor_get(v_rest_5521_, 1);
v___x_5538_ = lean_box(3);
v___x_5539_ = l_Lean_Meta_LazyDiscrTree_instBEqKey_beq(v_head_5536_, v___x_5538_);
if (v___x_5539_ == 0)
{
lean_object* v___x_5540_; 
lean_dec(v_fst_5534_);
v___x_5540_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg(v_snd_5535_, v_head_5536_, v___x_5528_);
lean_dec(v_snd_5535_);
v_next_5520_ = v___x_5540_;
v_rest_5521_ = v_tail_5537_;
goto _start;
}
else
{
lean_dec(v_snd_5535_);
v_next_5520_ = v_fst_5534_;
v_rest_5521_ = v_tail_5537_;
goto _start;
}
}
}
else
{
lean_object* v_a_5543_; lean_object* v___x_5545_; uint8_t v_isShared_5546_; uint8_t v_isSharedCheck_5550_; 
lean_dec(v_next_5520_);
v_a_5543_ = lean_ctor_get(v___x_5530_, 0);
v_isSharedCheck_5550_ = !lean_is_exclusive(v___x_5530_);
if (v_isSharedCheck_5550_ == 0)
{
v___x_5545_ = v___x_5530_;
v_isShared_5546_ = v_isSharedCheck_5550_;
goto v_resetjp_5544_;
}
else
{
lean_inc(v_a_5543_);
lean_dec(v___x_5530_);
v___x_5545_ = lean_box(0);
v_isShared_5546_ = v_isSharedCheck_5550_;
goto v_resetjp_5544_;
}
v_resetjp_5544_:
{
lean_object* v___x_5548_; 
if (v_isShared_5546_ == 0)
{
v___x_5548_ = v___x_5545_;
goto v_reusejp_5547_;
}
else
{
lean_object* v_reuseFailAlloc_5549_; 
v_reuseFailAlloc_5549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5549_, 0, v_a_5543_);
v___x_5548_ = v_reuseFailAlloc_5549_;
goto v_reusejp_5547_;
}
v_reusejp_5547_:
{
return v___x_5548_;
}
}
}
}
else
{
lean_object* v___x_5551_; lean_object* v___x_5552_; 
lean_dec(v_next_5520_);
v___x_5551_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___x_5552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5552_, 0, v___x_5551_);
return v___x_5552_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeyAux___redArg___boxed(lean_object* v_next_5553_, lean_object* v_rest_5554_, lean_object* v_a_5555_, lean_object* v_a_5556_, lean_object* v_a_5557_, lean_object* v_a_5558_, lean_object* v_a_5559_, lean_object* v_a_5560_){
_start:
{
lean_object* v_res_5561_; 
v_res_5561_ = l_Lean_Meta_LazyDiscrTree_extractKeyAux___redArg(v_next_5553_, v_rest_5554_, v_a_5555_, v_a_5556_, v_a_5557_, v_a_5558_, v_a_5559_);
lean_dec(v_a_5559_);
lean_dec_ref(v_a_5558_);
lean_dec(v_a_5557_);
lean_dec_ref(v_a_5556_);
lean_dec(v_a_5555_);
lean_dec(v_rest_5554_);
return v_res_5561_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeyAux(lean_object* v_00_u03b1_5562_, lean_object* v_next_5563_, lean_object* v_rest_5564_, lean_object* v_a_5565_, lean_object* v_a_5566_, lean_object* v_a_5567_, lean_object* v_a_5568_, lean_object* v_a_5569_){
_start:
{
lean_object* v___x_5571_; 
v___x_5571_ = l_Lean_Meta_LazyDiscrTree_extractKeyAux___redArg(v_next_5563_, v_rest_5564_, v_a_5565_, v_a_5566_, v_a_5567_, v_a_5568_, v_a_5569_);
return v___x_5571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeyAux___boxed(lean_object* v_00_u03b1_5572_, lean_object* v_next_5573_, lean_object* v_rest_5574_, lean_object* v_a_5575_, lean_object* v_a_5576_, lean_object* v_a_5577_, lean_object* v_a_5578_, lean_object* v_a_5579_, lean_object* v_a_5580_){
_start:
{
lean_object* v_res_5581_; 
v_res_5581_ = l_Lean_Meta_LazyDiscrTree_extractKeyAux(v_00_u03b1_5572_, v_next_5573_, v_rest_5574_, v_a_5575_, v_a_5576_, v_a_5577_, v_a_5578_, v_a_5579_);
lean_dec(v_a_5579_);
lean_dec_ref(v_a_5578_);
lean_dec(v_a_5577_);
lean_dec_ref(v_a_5576_);
lean_dec(v_a_5575_);
lean_dec(v_rest_5574_);
return v_res_5581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKey___redArg(lean_object* v_t_5582_, lean_object* v_path_5583_, lean_object* v_a_5584_, lean_object* v_a_5585_, lean_object* v_a_5586_, lean_object* v_a_5587_){
_start:
{
if (lean_obj_tag(v_path_5583_) == 0)
{
lean_object* v___x_5589_; lean_object* v___x_5590_; lean_object* v___x_5591_; 
v___x_5589_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___x_5590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5590_, 0, v___x_5589_);
lean_ctor_set(v___x_5590_, 1, v_t_5582_);
v___x_5591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5591_, 0, v___x_5590_);
return v___x_5591_;
}
else
{
lean_object* v_head_5592_; lean_object* v_tail_5593_; lean_object* v_roots_5594_; lean_object* v___x_5595_; lean_object* v_idx_5596_; lean_object* v___x_5597_; lean_object* v___x_5598_; 
v_head_5592_ = lean_ctor_get(v_path_5583_, 0);
lean_inc(v_head_5592_);
v_tail_5593_ = lean_ctor_get(v_path_5583_, 1);
lean_inc(v_tail_5593_);
lean_dec_ref_known(v_path_5583_, 2);
v_roots_5594_ = lean_ctor_get(v_t_5582_, 1);
v___x_5595_ = lean_unsigned_to_nat(0u);
v_idx_5596_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Meta_LazyDiscrTree_dropKeyAux_spec__0___redArg(v_roots_5594_, v_head_5592_, v___x_5595_);
lean_dec(v_head_5592_);
v___x_5597_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_extractKeyAux___boxed), 9, 3);
lean_closure_set(v___x_5597_, 0, lean_box(0));
lean_closure_set(v___x_5597_, 1, v_idx_5596_);
lean_closure_set(v___x_5597_, 2, v_tail_5593_);
v___x_5598_ = l_Lean_Meta_LazyDiscrTree_runMatch___redArg(v_t_5582_, v___x_5597_, v_a_5584_, v_a_5585_, v_a_5586_, v_a_5587_);
return v___x_5598_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKey___redArg___boxed(lean_object* v_t_5599_, lean_object* v_path_5600_, lean_object* v_a_5601_, lean_object* v_a_5602_, lean_object* v_a_5603_, lean_object* v_a_5604_, lean_object* v_a_5605_){
_start:
{
lean_object* v_res_5606_; 
v_res_5606_ = l_Lean_Meta_LazyDiscrTree_extractKey___redArg(v_t_5599_, v_path_5600_, v_a_5601_, v_a_5602_, v_a_5603_, v_a_5604_);
lean_dec(v_a_5604_);
lean_dec_ref(v_a_5603_);
lean_dec(v_a_5602_);
lean_dec_ref(v_a_5601_);
return v_res_5606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKey(lean_object* v_00_u03b1_5607_, lean_object* v_t_5608_, lean_object* v_path_5609_, lean_object* v_a_5610_, lean_object* v_a_5611_, lean_object* v_a_5612_, lean_object* v_a_5613_){
_start:
{
lean_object* v___x_5615_; 
v___x_5615_ = l_Lean_Meta_LazyDiscrTree_extractKey___redArg(v_t_5608_, v_path_5609_, v_a_5610_, v_a_5611_, v_a_5612_, v_a_5613_);
return v___x_5615_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKey___boxed(lean_object* v_00_u03b1_5616_, lean_object* v_t_5617_, lean_object* v_path_5618_, lean_object* v_a_5619_, lean_object* v_a_5620_, lean_object* v_a_5621_, lean_object* v_a_5622_, lean_object* v_a_5623_){
_start:
{
lean_object* v_res_5624_; 
v_res_5624_ = l_Lean_Meta_LazyDiscrTree_extractKey(v_00_u03b1_5616_, v_t_5617_, v_path_5618_, v_a_5619_, v_a_5620_, v_a_5621_, v_a_5622_);
lean_dec(v_a_5622_);
lean_dec_ref(v_a_5621_);
lean_dec(v_a_5620_);
lean_dec_ref(v_a_5619_);
return v_res_5624_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0___redArg(lean_object* v_as_x27_5625_, lean_object* v_b_5626_, lean_object* v___y_5627_, lean_object* v___y_5628_, lean_object* v___y_5629_, lean_object* v___y_5630_){
_start:
{
if (lean_obj_tag(v_as_x27_5625_) == 0)
{
lean_object* v___x_5632_; 
v___x_5632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5632_, 0, v_b_5626_);
return v___x_5632_;
}
else
{
lean_object* v_head_5633_; lean_object* v_tail_5634_; lean_object* v_fst_5635_; lean_object* v_snd_5636_; lean_object* v___x_5637_; 
v_head_5633_ = lean_ctor_get(v_as_x27_5625_, 0);
v_tail_5634_ = lean_ctor_get(v_as_x27_5625_, 1);
v_fst_5635_ = lean_ctor_get(v_b_5626_, 0);
lean_inc(v_fst_5635_);
v_snd_5636_ = lean_ctor_get(v_b_5626_, 1);
lean_inc(v_snd_5636_);
lean_dec_ref(v_b_5626_);
lean_inc(v_head_5633_);
v___x_5637_ = l_Lean_Meta_LazyDiscrTree_extractKey___redArg(v_snd_5636_, v_head_5633_, v___y_5627_, v___y_5628_, v___y_5629_, v___y_5630_);
if (lean_obj_tag(v___x_5637_) == 0)
{
lean_object* v_a_5638_; lean_object* v_fst_5639_; lean_object* v_snd_5640_; lean_object* v___x_5642_; uint8_t v_isShared_5643_; uint8_t v_isSharedCheck_5649_; 
v_a_5638_ = lean_ctor_get(v___x_5637_, 0);
lean_inc(v_a_5638_);
lean_dec_ref_known(v___x_5637_, 1);
v_fst_5639_ = lean_ctor_get(v_a_5638_, 0);
v_snd_5640_ = lean_ctor_get(v_a_5638_, 1);
v_isSharedCheck_5649_ = !lean_is_exclusive(v_a_5638_);
if (v_isSharedCheck_5649_ == 0)
{
v___x_5642_ = v_a_5638_;
v_isShared_5643_ = v_isSharedCheck_5649_;
goto v_resetjp_5641_;
}
else
{
lean_inc(v_snd_5640_);
lean_inc(v_fst_5639_);
lean_dec(v_a_5638_);
v___x_5642_ = lean_box(0);
v_isShared_5643_ = v_isSharedCheck_5649_;
goto v_resetjp_5641_;
}
v_resetjp_5641_:
{
lean_object* v___x_5644_; lean_object* v___x_5646_; 
v___x_5644_ = l_Array_append___redArg(v_fst_5635_, v_fst_5639_);
lean_dec(v_fst_5639_);
if (v_isShared_5643_ == 0)
{
lean_ctor_set(v___x_5642_, 0, v___x_5644_);
v___x_5646_ = v___x_5642_;
goto v_reusejp_5645_;
}
else
{
lean_object* v_reuseFailAlloc_5648_; 
v_reuseFailAlloc_5648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5648_, 0, v___x_5644_);
lean_ctor_set(v_reuseFailAlloc_5648_, 1, v_snd_5640_);
v___x_5646_ = v_reuseFailAlloc_5648_;
goto v_reusejp_5645_;
}
v_reusejp_5645_:
{
v_as_x27_5625_ = v_tail_5634_;
v_b_5626_ = v___x_5646_;
goto _start;
}
}
}
else
{
lean_dec(v_fst_5635_);
return v___x_5637_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0___redArg___boxed(lean_object* v_as_x27_5650_, lean_object* v_b_5651_, lean_object* v___y_5652_, lean_object* v___y_5653_, lean_object* v___y_5654_, lean_object* v___y_5655_, lean_object* v___y_5656_){
_start:
{
lean_object* v_res_5657_; 
v_res_5657_ = l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0___redArg(v_as_x27_5650_, v_b_5651_, v___y_5652_, v___y_5653_, v___y_5654_, v___y_5655_);
lean_dec(v___y_5655_);
lean_dec_ref(v___y_5654_);
lean_dec(v___y_5653_);
lean_dec_ref(v___y_5652_);
lean_dec(v_as_x27_5650_);
return v_res_5657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeys___redArg(lean_object* v_t_5658_, lean_object* v_keys_5659_, lean_object* v_a_5660_, lean_object* v_a_5661_, lean_object* v_a_5662_, lean_object* v_a_5663_){
_start:
{
lean_object* v_allExtracted_5665_; lean_object* v___x_5666_; lean_object* v___x_5667_; 
v_allExtracted_5665_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___x_5666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5666_, 0, v_allExtracted_5665_);
lean_ctor_set(v___x_5666_, 1, v_t_5658_);
v___x_5667_ = l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0___redArg(v_keys_5659_, v___x_5666_, v_a_5660_, v_a_5661_, v_a_5662_, v_a_5663_);
if (lean_obj_tag(v___x_5667_) == 0)
{
lean_object* v_a_5668_; lean_object* v___x_5670_; uint8_t v_isShared_5671_; uint8_t v_isSharedCheck_5684_; 
v_a_5668_ = lean_ctor_get(v___x_5667_, 0);
v_isSharedCheck_5684_ = !lean_is_exclusive(v___x_5667_);
if (v_isSharedCheck_5684_ == 0)
{
v___x_5670_ = v___x_5667_;
v_isShared_5671_ = v_isSharedCheck_5684_;
goto v_resetjp_5669_;
}
else
{
lean_inc(v_a_5668_);
lean_dec(v___x_5667_);
v___x_5670_ = lean_box(0);
v_isShared_5671_ = v_isSharedCheck_5684_;
goto v_resetjp_5669_;
}
v_resetjp_5669_:
{
lean_object* v_fst_5672_; lean_object* v_snd_5673_; lean_object* v___x_5675_; uint8_t v_isShared_5676_; uint8_t v_isSharedCheck_5683_; 
v_fst_5672_ = lean_ctor_get(v_a_5668_, 0);
v_snd_5673_ = lean_ctor_get(v_a_5668_, 1);
v_isSharedCheck_5683_ = !lean_is_exclusive(v_a_5668_);
if (v_isSharedCheck_5683_ == 0)
{
v___x_5675_ = v_a_5668_;
v_isShared_5676_ = v_isSharedCheck_5683_;
goto v_resetjp_5674_;
}
else
{
lean_inc(v_snd_5673_);
lean_inc(v_fst_5672_);
lean_dec(v_a_5668_);
v___x_5675_ = lean_box(0);
v_isShared_5676_ = v_isSharedCheck_5683_;
goto v_resetjp_5674_;
}
v_resetjp_5674_:
{
lean_object* v___x_5678_; 
if (v_isShared_5676_ == 0)
{
v___x_5678_ = v___x_5675_;
goto v_reusejp_5677_;
}
else
{
lean_object* v_reuseFailAlloc_5682_; 
v_reuseFailAlloc_5682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5682_, 0, v_fst_5672_);
lean_ctor_set(v_reuseFailAlloc_5682_, 1, v_snd_5673_);
v___x_5678_ = v_reuseFailAlloc_5682_;
goto v_reusejp_5677_;
}
v_reusejp_5677_:
{
lean_object* v___x_5680_; 
if (v_isShared_5671_ == 0)
{
lean_ctor_set(v___x_5670_, 0, v___x_5678_);
v___x_5680_ = v___x_5670_;
goto v_reusejp_5679_;
}
else
{
lean_object* v_reuseFailAlloc_5681_; 
v_reuseFailAlloc_5681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5681_, 0, v___x_5678_);
v___x_5680_ = v_reuseFailAlloc_5681_;
goto v_reusejp_5679_;
}
v_reusejp_5679_:
{
return v___x_5680_;
}
}
}
}
}
else
{
return v___x_5667_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeys___redArg___boxed(lean_object* v_t_5685_, lean_object* v_keys_5686_, lean_object* v_a_5687_, lean_object* v_a_5688_, lean_object* v_a_5689_, lean_object* v_a_5690_, lean_object* v_a_5691_){
_start:
{
lean_object* v_res_5692_; 
v_res_5692_ = l_Lean_Meta_LazyDiscrTree_extractKeys___redArg(v_t_5685_, v_keys_5686_, v_a_5687_, v_a_5688_, v_a_5689_, v_a_5690_);
lean_dec(v_a_5690_);
lean_dec_ref(v_a_5689_);
lean_dec(v_a_5688_);
lean_dec_ref(v_a_5687_);
lean_dec(v_keys_5686_);
return v_res_5692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeys(lean_object* v_00_u03b1_5693_, lean_object* v_t_5694_, lean_object* v_keys_5695_, lean_object* v_a_5696_, lean_object* v_a_5697_, lean_object* v_a_5698_, lean_object* v_a_5699_){
_start:
{
lean_object* v___x_5701_; 
v___x_5701_ = l_Lean_Meta_LazyDiscrTree_extractKeys___redArg(v_t_5694_, v_keys_5695_, v_a_5696_, v_a_5697_, v_a_5698_, v_a_5699_);
return v___x_5701_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_extractKeys___boxed(lean_object* v_00_u03b1_5702_, lean_object* v_t_5703_, lean_object* v_keys_5704_, lean_object* v_a_5705_, lean_object* v_a_5706_, lean_object* v_a_5707_, lean_object* v_a_5708_, lean_object* v_a_5709_){
_start:
{
lean_object* v_res_5710_; 
v_res_5710_ = l_Lean_Meta_LazyDiscrTree_extractKeys(v_00_u03b1_5702_, v_t_5703_, v_keys_5704_, v_a_5705_, v_a_5706_, v_a_5707_, v_a_5708_);
lean_dec(v_a_5708_);
lean_dec_ref(v_a_5707_);
lean_dec(v_a_5706_);
lean_dec_ref(v_a_5705_);
lean_dec(v_keys_5704_);
return v_res_5710_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0(lean_object* v_00_u03b1_5711_, lean_object* v_as_5712_, lean_object* v_as_x27_5713_, lean_object* v_b_5714_, lean_object* v_a_5715_, lean_object* v___y_5716_, lean_object* v___y_5717_, lean_object* v___y_5718_, lean_object* v___y_5719_){
_start:
{
lean_object* v___x_5721_; 
v___x_5721_ = l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0___redArg(v_as_x27_5713_, v_b_5714_, v___y_5716_, v___y_5717_, v___y_5718_, v___y_5719_);
return v___x_5721_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0___boxed(lean_object* v_00_u03b1_5722_, lean_object* v_as_5723_, lean_object* v_as_x27_5724_, lean_object* v_b_5725_, lean_object* v_a_5726_, lean_object* v___y_5727_, lean_object* v___y_5728_, lean_object* v___y_5729_, lean_object* v___y_5730_, lean_object* v___y_5731_){
_start:
{
lean_object* v_res_5732_; 
v_res_5732_ = l_List_forIn_x27_loop___at___00Lean_Meta_LazyDiscrTree_extractKeys_spec__0(v_00_u03b1_5722_, v_as_5723_, v_as_x27_5724_, v_b_5725_, v_a_5726_, v___y_5727_, v___y_5728_, v___y_5729_, v___y_5730_);
lean_dec(v___y_5730_);
lean_dec_ref(v___y_5729_);
lean_dec(v___y_5728_);
lean_dec_ref(v___y_5727_);
lean_dec(v_as_x27_5724_);
lean_dec(v_as_5723_);
return v_res_5732_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1(void){
_start:
{
lean_object* v___x_5734_; lean_object* v___x_5735_; 
v___x_5734_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__0));
v___x_5735_ = l_Lean_stringToMessageData(v___x_5734_);
return v___x_5735_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3(void){
_start:
{
lean_object* v___x_5737_; lean_object* v___x_5738_; 
v___x_5737_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__2));
v___x_5738_ = l_Lean_stringToMessageData(v___x_5737_);
return v___x_5738_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5(void){
_start:
{
lean_object* v___x_5740_; lean_object* v___x_5741_; 
v___x_5740_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__4));
v___x_5741_ = l_Lean_stringToMessageData(v___x_5740_);
return v___x_5741_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg(lean_object* v_inst_5742_, lean_object* v_inst_5743_, lean_object* v_inst_5744_, lean_object* v_inst_5745_, lean_object* v_f_5746_){
_start:
{
lean_object* v_module_5747_; lean_object* v_const_5748_; lean_object* v_exception_5749_; lean_object* v___x_5750_; lean_object* v___x_5751_; lean_object* v___x_5752_; lean_object* v___x_5753_; lean_object* v___x_5754_; lean_object* v___x_5755_; lean_object* v___x_5756_; lean_object* v___x_5757_; lean_object* v___x_5758_; lean_object* v___x_5759_; lean_object* v___x_5760_; lean_object* v___x_5761_; 
v_module_5747_ = lean_ctor_get(v_f_5746_, 0);
lean_inc(v_module_5747_);
v_const_5748_ = lean_ctor_get(v_f_5746_, 1);
lean_inc(v_const_5748_);
v_exception_5749_ = lean_ctor_get(v_f_5746_, 2);
lean_inc_ref(v_exception_5749_);
lean_dec_ref(v_f_5746_);
v___x_5750_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1);
v___x_5751_ = l_Lean_MessageData_ofName(v_const_5748_);
v___x_5752_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5752_, 0, v___x_5750_);
lean_ctor_set(v___x_5752_, 1, v___x_5751_);
v___x_5753_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3, &l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3_once, _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3);
v___x_5754_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5754_, 0, v___x_5752_);
lean_ctor_set(v___x_5754_, 1, v___x_5753_);
v___x_5755_ = l_Lean_MessageData_ofName(v_module_5747_);
v___x_5756_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5756_, 0, v___x_5754_);
lean_ctor_set(v___x_5756_, 1, v___x_5755_);
v___x_5757_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5, &l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5_once, _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5);
v___x_5758_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5758_, 0, v___x_5756_);
lean_ctor_set(v___x_5758_, 1, v___x_5757_);
v___x_5759_ = l_Lean_Exception_toMessageData(v_exception_5749_);
v___x_5760_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5760_, 0, v___x_5758_);
lean_ctor_set(v___x_5760_, 1, v___x_5759_);
v___x_5761_ = l_Lean_logError___redArg(v_inst_5742_, v_inst_5743_, v_inst_5744_, v_inst_5745_, v___x_5760_);
return v___x_5761_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure(lean_object* v_m_5762_, lean_object* v_inst_5763_, lean_object* v_inst_5764_, lean_object* v_inst_5765_, lean_object* v_inst_5766_, lean_object* v_f_5767_){
_start:
{
lean_object* v___x_5768_; 
v___x_5768_ = l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg(v_inst_5763_, v_inst_5764_, v_inst_5765_, v_inst_5766_, v_f_5767_);
return v___x_5768_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg___lam__0(lean_object* v_tasks_5769_, lean_object* v_toPure_5770_, lean_object* v_t_5771_){
_start:
{
lean_object* v___x_5772_; lean_object* v___x_5773_; 
v___x_5772_ = lean_array_push(v_tasks_5769_, v_t_5771_);
v___x_5773_ = lean_apply_2(v_toPure_5770_, lean_box(0), v___x_5772_);
return v___x_5773_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg(lean_object* v_inst_5774_, lean_object* v_inst_5775_, lean_object* v_cctx_5776_, lean_object* v_env_5777_, lean_object* v_act_5778_, lean_object* v_constantsPerTask_5779_, lean_object* v_n_5780_, lean_object* v_ngen_5781_, lean_object* v_tasks_5782_, lean_object* v_start_5783_, lean_object* v_cnt_5784_, lean_object* v_idx_5785_){
_start:
{
lean_object* v___x_5786_; lean_object* v_toApplicative_5787_; lean_object* v_moduleData_5788_; lean_object* v_toBind_5789_; lean_object* v_toPure_5790_; lean_object* v___x_5791_; uint8_t v___x_5792_; 
v___x_5786_ = l_Lean_Environment_header(v_env_5777_);
v_toApplicative_5787_ = lean_ctor_get(v_inst_5774_, 0);
v_moduleData_5788_ = lean_ctor_get(v___x_5786_, 6);
lean_inc_ref(v_moduleData_5788_);
lean_dec_ref(v___x_5786_);
v_toBind_5789_ = lean_ctor_get(v_inst_5774_, 1);
v_toPure_5790_ = lean_ctor_get(v_toApplicative_5787_, 1);
v___x_5791_ = lean_array_get_size(v_moduleData_5788_);
v___x_5792_ = lean_nat_dec_lt(v_idx_5785_, v___x_5791_);
if (v___x_5792_ == 0)
{
uint8_t v___x_5793_; 
lean_inc(v_toPure_5790_);
lean_inc(v_toBind_5789_);
lean_dec_ref(v_moduleData_5788_);
lean_dec(v_idx_5785_);
lean_dec(v_cnt_5784_);
lean_dec(v_constantsPerTask_5779_);
lean_dec_ref(v_inst_5774_);
v___x_5793_ = lean_nat_dec_lt(v_start_5783_, v_n_5780_);
if (v___x_5793_ == 0)
{
lean_object* v___x_5794_; 
lean_dec(v_toBind_5789_);
lean_dec(v_start_5783_);
lean_dec_ref(v_ngen_5781_);
lean_dec(v_n_5780_);
lean_dec_ref(v_act_5778_);
lean_dec_ref(v_env_5777_);
lean_dec_ref(v_cctx_5776_);
lean_dec(v_inst_5775_);
v___x_5794_ = lean_apply_2(v_toPure_5790_, lean_box(0), v_tasks_5782_);
return v___x_5794_;
}
else
{
lean_object* v_namePrefix_5795_; lean_object* v_idx_5796_; lean_object* v___x_5798_; uint8_t v_isShared_5799_; uint8_t v_isSharedCheck_5811_; 
v_namePrefix_5795_ = lean_ctor_get(v_ngen_5781_, 0);
v_idx_5796_ = lean_ctor_get(v_ngen_5781_, 1);
v_isSharedCheck_5811_ = !lean_is_exclusive(v_ngen_5781_);
if (v_isSharedCheck_5811_ == 0)
{
v___x_5798_ = v_ngen_5781_;
v_isShared_5799_ = v_isSharedCheck_5811_;
goto v_resetjp_5797_;
}
else
{
lean_inc(v_idx_5796_);
lean_inc(v_namePrefix_5795_);
lean_dec(v_ngen_5781_);
v___x_5798_ = lean_box(0);
v_isShared_5799_ = v_isSharedCheck_5811_;
goto v_resetjp_5797_;
}
v_resetjp_5797_:
{
lean_object* v___f_5800_; lean_object* v___x_5801_; lean_object* v___x_5802_; lean_object* v___x_5804_; 
v___f_5800_ = lean_alloc_closure((void*)(l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg___lam__0), 3, 2);
lean_closure_set(v___f_5800_, 0, v_tasks_5782_);
lean_closure_set(v___f_5800_, 1, v_toPure_5790_);
v___x_5801_ = l_Lean_Name_num___override(v_namePrefix_5795_, v_idx_5796_);
v___x_5802_ = lean_unsigned_to_nat(1u);
if (v_isShared_5799_ == 0)
{
lean_ctor_set(v___x_5798_, 1, v___x_5802_);
lean_ctor_set(v___x_5798_, 0, v___x_5801_);
v___x_5804_ = v___x_5798_;
goto v_reusejp_5803_;
}
else
{
lean_object* v_reuseFailAlloc_5810_; 
v_reuseFailAlloc_5810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5810_, 0, v___x_5801_);
lean_ctor_set(v_reuseFailAlloc_5810_, 1, v___x_5802_);
v___x_5804_ = v_reuseFailAlloc_5810_;
goto v_reusejp_5803_;
}
v_reusejp_5803_:
{
lean_object* v___x_5805_; lean_object* v___x_5806_; lean_object* v___x_5807_; lean_object* v___x_5808_; lean_object* v___x_5809_; 
v___x_5805_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___boxed), 8, 7);
lean_closure_set(v___x_5805_, 0, lean_box(0));
lean_closure_set(v___x_5805_, 1, v_cctx_5776_);
lean_closure_set(v___x_5805_, 2, v___x_5804_);
lean_closure_set(v___x_5805_, 3, v_env_5777_);
lean_closure_set(v___x_5805_, 4, v_act_5778_);
lean_closure_set(v___x_5805_, 5, v_start_5783_);
lean_closure_set(v___x_5805_, 6, v_n_5780_);
v___x_5806_ = lean_unsigned_to_nat(0u);
v___x_5807_ = lean_alloc_closure((void*)(l_BaseIO_asTask___boxed), 4, 3);
lean_closure_set(v___x_5807_, 0, lean_box(0));
lean_closure_set(v___x_5807_, 1, v___x_5805_);
lean_closure_set(v___x_5807_, 2, v___x_5806_);
v___x_5808_ = lean_apply_2(v_inst_5775_, lean_box(0), v___x_5807_);
v___x_5809_ = lean_apply_4(v_toBind_5789_, lean_box(0), lean_box(0), v___x_5808_, v___f_5800_);
return v___x_5809_;
}
}
}
}
else
{
lean_object* v_mdata_5812_; lean_object* v_constants_5813_; lean_object* v___x_5814_; lean_object* v_cnt_5815_; uint8_t v___x_5816_; 
v_mdata_5812_ = lean_array_fget(v_moduleData_5788_, v_idx_5785_);
lean_dec_ref(v_moduleData_5788_);
v_constants_5813_ = lean_ctor_get(v_mdata_5812_, 2);
lean_inc_ref(v_constants_5813_);
lean_dec(v_mdata_5812_);
v___x_5814_ = lean_array_get_size(v_constants_5813_);
lean_dec_ref(v_constants_5813_);
v_cnt_5815_ = lean_nat_add(v_cnt_5784_, v___x_5814_);
lean_dec(v_cnt_5784_);
v___x_5816_ = lean_nat_dec_lt(v_constantsPerTask_5779_, v_cnt_5815_);
if (v___x_5816_ == 0)
{
lean_object* v___x_5817_; lean_object* v___x_5818_; 
v___x_5817_ = lean_unsigned_to_nat(1u);
v___x_5818_ = lean_nat_add(v_idx_5785_, v___x_5817_);
lean_dec(v_idx_5785_);
v_cnt_5784_ = v_cnt_5815_;
v_idx_5785_ = v___x_5818_;
goto _start;
}
else
{
lean_object* v_namePrefix_5820_; lean_object* v_idx_5821_; lean_object* v___x_5823_; uint8_t v_isShared_5824_; uint8_t v_isSharedCheck_5839_; 
lean_inc(v_toBind_5789_);
lean_dec(v_cnt_5815_);
v_namePrefix_5820_ = lean_ctor_get(v_ngen_5781_, 0);
v_idx_5821_ = lean_ctor_get(v_ngen_5781_, 1);
v_isSharedCheck_5839_ = !lean_is_exclusive(v_ngen_5781_);
if (v_isSharedCheck_5839_ == 0)
{
v___x_5823_ = v_ngen_5781_;
v_isShared_5824_ = v_isSharedCheck_5839_;
goto v_resetjp_5822_;
}
else
{
lean_inc(v_idx_5821_);
lean_inc(v_namePrefix_5820_);
lean_dec(v_ngen_5781_);
v___x_5823_ = lean_box(0);
v_isShared_5824_ = v_isSharedCheck_5839_;
goto v_resetjp_5822_;
}
v_resetjp_5822_:
{
lean_object* v___x_5825_; lean_object* v___x_5826_; lean_object* v___x_5828_; 
lean_inc(v_idx_5821_);
lean_inc(v_namePrefix_5820_);
v___x_5825_ = l_Lean_Name_num___override(v_namePrefix_5820_, v_idx_5821_);
v___x_5826_ = lean_unsigned_to_nat(1u);
if (v_isShared_5824_ == 0)
{
lean_ctor_set(v___x_5823_, 1, v___x_5826_);
lean_ctor_set(v___x_5823_, 0, v___x_5825_);
v___x_5828_ = v___x_5823_;
goto v_reusejp_5827_;
}
else
{
lean_object* v_reuseFailAlloc_5838_; 
v_reuseFailAlloc_5838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5838_, 0, v___x_5825_);
lean_ctor_set(v_reuseFailAlloc_5838_, 1, v___x_5826_);
v___x_5828_ = v_reuseFailAlloc_5838_;
goto v_reusejp_5827_;
}
v_reusejp_5827_:
{
lean_object* v___x_5829_; lean_object* v___x_5830_; lean_object* v___x_5831_; lean_object* v___f_5832_; lean_object* v___x_5833_; lean_object* v___x_5834_; lean_object* v___x_5835_; lean_object* v___x_5836_; lean_object* v___x_5837_; 
v___x_5829_ = lean_nat_add(v_idx_5821_, v___x_5826_);
lean_dec(v_idx_5821_);
v___x_5830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5830_, 0, v_namePrefix_5820_);
lean_ctor_set(v___x_5830_, 1, v___x_5829_);
v___x_5831_ = lean_nat_add(v_idx_5785_, v___x_5826_);
lean_dec(v_idx_5785_);
lean_inc(v___x_5831_);
lean_inc_ref(v_act_5778_);
lean_inc_ref(v_env_5777_);
lean_inc_ref(v_cctx_5776_);
lean_inc(v_inst_5775_);
v___f_5832_ = lean_alloc_closure((void*)(l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg___lam__1), 11, 10);
lean_closure_set(v___f_5832_, 0, v_tasks_5782_);
lean_closure_set(v___f_5832_, 1, v_inst_5774_);
lean_closure_set(v___f_5832_, 2, v_inst_5775_);
lean_closure_set(v___f_5832_, 3, v_cctx_5776_);
lean_closure_set(v___f_5832_, 4, v_env_5777_);
lean_closure_set(v___f_5832_, 5, v_act_5778_);
lean_closure_set(v___f_5832_, 6, v_constantsPerTask_5779_);
lean_closure_set(v___f_5832_, 7, v_n_5780_);
lean_closure_set(v___f_5832_, 8, v___x_5830_);
lean_closure_set(v___f_5832_, 9, v___x_5831_);
v___x_5833_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___boxed), 8, 7);
lean_closure_set(v___x_5833_, 0, lean_box(0));
lean_closure_set(v___x_5833_, 1, v_cctx_5776_);
lean_closure_set(v___x_5833_, 2, v___x_5828_);
lean_closure_set(v___x_5833_, 3, v_env_5777_);
lean_closure_set(v___x_5833_, 4, v_act_5778_);
lean_closure_set(v___x_5833_, 5, v_start_5783_);
lean_closure_set(v___x_5833_, 6, v___x_5831_);
v___x_5834_ = lean_unsigned_to_nat(0u);
v___x_5835_ = lean_alloc_closure((void*)(l_BaseIO_asTask___boxed), 4, 3);
lean_closure_set(v___x_5835_, 0, lean_box(0));
lean_closure_set(v___x_5835_, 1, v___x_5833_);
lean_closure_set(v___x_5835_, 2, v___x_5834_);
v___x_5836_ = lean_apply_2(v_inst_5775_, lean_box(0), v___x_5835_);
v___x_5837_ = lean_apply_4(v_toBind_5789_, lean_box(0), lean_box(0), v___x_5836_, v___f_5832_);
return v___x_5837_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg___lam__1(lean_object* v_tasks_5840_, lean_object* v_inst_5841_, lean_object* v_inst_5842_, lean_object* v_cctx_5843_, lean_object* v_env_5844_, lean_object* v_act_5845_, lean_object* v_constantsPerTask_5846_, lean_object* v_n_5847_, lean_object* v___x_5848_, lean_object* v___x_5849_, lean_object* v_t_5850_){
_start:
{
lean_object* v___x_5851_; lean_object* v___x_5852_; lean_object* v___x_5853_; 
v___x_5851_ = lean_array_push(v_tasks_5840_, v_t_5850_);
v___x_5852_ = lean_unsigned_to_nat(0u);
lean_inc(v___x_5849_);
v___x_5853_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg(v_inst_5841_, v_inst_5842_, v_cctx_5843_, v_env_5844_, v_act_5845_, v_constantsPerTask_5846_, v_n_5847_, v___x_5848_, v___x_5851_, v___x_5849_, v___x_5852_, v___x_5849_);
return v___x_5853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go(lean_object* v_m_5854_, lean_object* v_00_u03b1_5855_, lean_object* v_inst_5856_, lean_object* v_inst_5857_, lean_object* v_cctx_5858_, lean_object* v_env_5859_, lean_object* v_act_5860_, lean_object* v_constantsPerTask_5861_, lean_object* v_n_5862_, lean_object* v_ngen_5863_, lean_object* v_tasks_5864_, lean_object* v_start_5865_, lean_object* v_cnt_5866_, lean_object* v_idx_5867_){
_start:
{
lean_object* v___x_5868_; 
v___x_5868_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg(v_inst_5856_, v_inst_5857_, v_cctx_5858_, v_env_5859_, v_act_5860_, v_constantsPerTask_5861_, v_n_5862_, v_ngen_5863_, v_tasks_5864_, v_start_5865_, v_cnt_5866_, v_idx_5867_);
return v___x_5868_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_getChildNgen_match__1_splitter___redArg(lean_object* v_x_5869_, lean_object* v_h__1_5870_){
_start:
{
lean_object* v_fst_5871_; lean_object* v_snd_5872_; lean_object* v___x_5873_; 
v_fst_5871_ = lean_ctor_get(v_x_5869_, 0);
lean_inc(v_fst_5871_);
v_snd_5872_ = lean_ctor_get(v_x_5869_, 1);
lean_inc(v_snd_5872_);
lean_dec_ref(v_x_5869_);
v___x_5873_ = lean_apply_2(v_h__1_5870_, v_fst_5871_, v_snd_5872_);
return v___x_5873_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_getChildNgen_match__1_splitter(lean_object* v_motive_5874_, lean_object* v_x_5875_, lean_object* v_h__1_5876_){
_start:
{
lean_object* v_fst_5877_; lean_object* v_snd_5878_; lean_object* v___x_5879_; 
v_fst_5877_ = lean_ctor_get(v_x_5875_, 0);
lean_inc(v_fst_5877_);
v_snd_5878_ = lean_ctor_get(v_x_5875_, 1);
lean_inc(v_snd_5878_);
lean_dec_ref(v_x_5875_);
v___x_5879_ = lean_apply_2(v_h__1_5876_, v_fst_5877_, v_snd_5878_);
return v___x_5879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___lam__0(lean_object* v_inst_5880_, lean_object* v_inst_5881_, lean_object* v_inst_5882_, lean_object* v_inst_5883_, lean_object* v_x_5884_, lean_object* v___y_5885_){
_start:
{
lean_object* v___x_5886_; 
v___x_5886_ = l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg(v_inst_5880_, v_inst_5881_, v_inst_5882_, v_inst_5883_, v___y_5885_);
return v___x_5886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___lam__1(lean_object* v_r_5887_, lean_object* v_toPure_5888_, lean_object* v_____r_5889_){
_start:
{
lean_object* v_tree_5890_; lean_object* v___x_5891_; lean_object* v___x_5892_; 
v_tree_5890_ = lean_ctor_get(v_r_5887_, 0);
lean_inc_ref(v_tree_5890_);
lean_dec(v_r_5887_);
v___x_5891_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy___redArg(v_tree_5890_);
v___x_5892_ = lean_apply_2(v_toPure_5888_, lean_box(0), v___x_5891_);
return v___x_5892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___lam__2(lean_object* v___x_5893_, lean_object* v___x_5894_, lean_object* v_toPure_5895_, lean_object* v_toBind_5896_, lean_object* v_inst_5897_, lean_object* v___f_5898_, lean_object* v_tasks_5899_){
_start:
{
lean_object* v___x_5900_; lean_object* v___x_5901_; lean_object* v___x_5902_; lean_object* v___x_5903_; lean_object* v___x_5904_; lean_object* v_r_5905_; lean_object* v_errors_5906_; lean_object* v___f_5907_; lean_object* v___x_5908_; lean_object* v___x_5909_; uint8_t v___x_5910_; 
v___x_5900_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__1);
lean_inc(v___x_5893_);
v___x_5901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5901_, 0, v___x_5893_);
lean_ctor_set(v___x_5901_, 1, v___x_5900_);
v___x_5902_ = lean_mk_empty_array_with_capacity(v___x_5893_);
lean_inc_ref(v___x_5902_);
v___x_5903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5903_, 0, v___x_5901_);
lean_ctor_set(v___x_5903_, 1, v___x_5902_);
v___x_5904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5904_, 0, v___x_5903_);
lean_ctor_set(v___x_5904_, 1, v___x_5902_);
v_r_5905_ = l_Lean_Meta_LazyDiscrTree_combineGet___redArg(v___x_5894_, v___x_5904_, v_tasks_5899_);
v_errors_5906_ = lean_ctor_get(v_r_5905_, 1);
lean_inc_ref(v_errors_5906_);
lean_inc(v_toPure_5895_);
v___f_5907_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___lam__1), 3, 2);
lean_closure_set(v___f_5907_, 0, v_r_5905_);
lean_closure_set(v___f_5907_, 1, v_toPure_5895_);
v___x_5908_ = lean_array_get_size(v_errors_5906_);
v___x_5909_ = lean_box(0);
v___x_5910_ = lean_nat_dec_lt(v___x_5893_, v___x_5908_);
lean_dec(v___x_5893_);
if (v___x_5910_ == 0)
{
lean_object* v___x_5911_; lean_object* v___x_5912_; 
lean_dec_ref(v_errors_5906_);
lean_dec(v___f_5898_);
lean_dec_ref(v_inst_5897_);
v___x_5911_ = lean_apply_2(v_toPure_5895_, lean_box(0), v___x_5909_);
v___x_5912_ = lean_apply_4(v_toBind_5896_, lean_box(0), lean_box(0), v___x_5911_, v___f_5907_);
return v___x_5912_;
}
else
{
uint8_t v___x_5913_; 
v___x_5913_ = lean_nat_dec_le(v___x_5908_, v___x_5908_);
if (v___x_5913_ == 0)
{
if (v___x_5910_ == 0)
{
lean_object* v___x_5914_; lean_object* v___x_5915_; 
lean_dec_ref(v_errors_5906_);
lean_dec(v___f_5898_);
lean_dec_ref(v_inst_5897_);
v___x_5914_ = lean_apply_2(v_toPure_5895_, lean_box(0), v___x_5909_);
v___x_5915_ = lean_apply_4(v_toBind_5896_, lean_box(0), lean_box(0), v___x_5914_, v___f_5907_);
return v___x_5915_;
}
else
{
size_t v___x_5916_; size_t v___x_5917_; lean_object* v___x_5918_; lean_object* v___x_5919_; 
lean_dec(v_toPure_5895_);
v___x_5916_ = ((size_t)0ULL);
v___x_5917_ = lean_usize_of_nat(v___x_5908_);
v___x_5918_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_5897_, v___f_5898_, v_errors_5906_, v___x_5916_, v___x_5917_, v___x_5909_);
v___x_5919_ = lean_apply_4(v_toBind_5896_, lean_box(0), lean_box(0), v___x_5918_, v___f_5907_);
return v___x_5919_;
}
}
else
{
size_t v___x_5920_; size_t v___x_5921_; lean_object* v___x_5922_; lean_object* v___x_5923_; 
lean_dec(v_toPure_5895_);
v___x_5920_ = ((size_t)0ULL);
v___x_5921_ = lean_usize_of_nat(v___x_5908_);
v___x_5922_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_5897_, v___f_5898_, v_errors_5906_, v___x_5920_, v___x_5921_, v___x_5909_);
v___x_5923_ = lean_apply_4(v_toBind_5896_, lean_box(0), lean_box(0), v___x_5922_, v___f_5907_);
return v___x_5923_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg(lean_object* v_inst_5926_, lean_object* v_inst_5927_, lean_object* v_inst_5928_, lean_object* v_inst_5929_, lean_object* v_inst_5930_, lean_object* v_cctx_5931_, lean_object* v_ngen_5932_, lean_object* v_env_5933_, lean_object* v_act_5934_, lean_object* v_constantsPerTask_5935_){
_start:
{
lean_object* v___x_5936_; lean_object* v_moduleData_5937_; lean_object* v_toApplicative_5938_; lean_object* v_toBind_5939_; lean_object* v_n_5940_; lean_object* v___x_5941_; lean_object* v___x_5942_; lean_object* v___x_5943_; lean_object* v_toPure_5944_; lean_object* v___f_5945_; lean_object* v___x_5946_; lean_object* v___f_5947_; lean_object* v___x_5948_; 
v___x_5936_ = l_Lean_Environment_header(v_env_5933_);
v_moduleData_5937_ = lean_ctor_get(v___x_5936_, 6);
lean_inc_ref(v_moduleData_5937_);
lean_dec_ref(v___x_5936_);
v_toApplicative_5938_ = lean_ctor_get(v_inst_5926_, 0);
v_toBind_5939_ = lean_ctor_get(v_inst_5926_, 1);
lean_inc_n(v_toBind_5939_, 2);
v_n_5940_ = lean_array_get_size(v_moduleData_5937_);
lean_dec_ref(v_moduleData_5937_);
v___x_5941_ = lean_unsigned_to_nat(0u);
v___x_5942_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___closed__0));
lean_inc_ref_n(v_inst_5926_, 2);
v___x_5943_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___redArg(v_inst_5926_, v_inst_5930_, v_cctx_5931_, v_env_5933_, v_act_5934_, v_constantsPerTask_5935_, v_n_5940_, v_ngen_5932_, v___x_5942_, v___x_5941_, v___x_5941_, v___x_5941_);
v_toPure_5944_ = lean_ctor_get(v_toApplicative_5938_, 1);
lean_inc(v_toPure_5944_);
v___f_5945_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___lam__0), 6, 4);
lean_closure_set(v___f_5945_, 0, v_inst_5926_);
lean_closure_set(v___f_5945_, 1, v_inst_5927_);
lean_closure_set(v___f_5945_, 2, v_inst_5928_);
lean_closure_set(v___f_5945_, 3, v_inst_5929_);
v___x_5946_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_InitResults_instAppend___redArg___closed__0));
v___f_5947_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___lam__2), 7, 6);
lean_closure_set(v___f_5947_, 0, v___x_5941_);
lean_closure_set(v___f_5947_, 1, v___x_5946_);
lean_closure_set(v___f_5947_, 2, v_toPure_5944_);
lean_closure_set(v___f_5947_, 3, v_toBind_5939_);
lean_closure_set(v___f_5947_, 4, v_inst_5926_);
lean_closure_set(v___f_5947_, 5, v___f_5945_);
v___x_5948_ = lean_apply_4(v_toBind_5939_, lean_box(0), lean_box(0), v___x_5943_, v___f_5947_);
return v___x_5948_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree(lean_object* v_m_5949_, lean_object* v_00_u03b1_5950_, lean_object* v_inst_5951_, lean_object* v_inst_5952_, lean_object* v_inst_5953_, lean_object* v_inst_5954_, lean_object* v_inst_5955_, lean_object* v_cctx_5956_, lean_object* v_ngen_5957_, lean_object* v_env_5958_, lean_object* v_act_5959_, lean_object* v_constantsPerTask_5960_){
_start:
{
lean_object* v___x_5961_; 
v___x_5961_ = l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg(v_inst_5951_, v_inst_5952_, v_inst_5953_, v_inst_5954_, v_inst_5955_, v_cctx_5956_, v_ngen_5957_, v_env_5958_, v_act_5959_, v_constantsPerTask_5960_);
return v___x_5961_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__0(void){
_start:
{
lean_object* v___x_5962_; lean_object* v___x_5963_; lean_object* v___x_5964_; 
v___x_5962_ = lean_box(0);
v___x_5963_ = lean_unsigned_to_nat(16u);
v___x_5964_ = lean_mk_array(v___x_5963_, v___x_5962_);
return v___x_5964_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__1(void){
_start:
{
lean_object* v___x_5965_; lean_object* v___x_5966_; lean_object* v___x_5967_; 
v___x_5965_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__0, &l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__0);
v___x_5966_ = lean_unsigned_to_nat(0u);
v___x_5967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5967_, 0, v___x_5966_);
lean_ctor_set(v___x_5967_, 1, v___x_5965_);
return v___x_5967_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createTreeCtx(lean_object* v_ctx_5968_){
_start:
{
lean_object* v_toCold_5969_; lean_object* v_ref_5970_; lean_object* v___x_5972_; uint8_t v_isShared_5973_; uint8_t v_isSharedCheck_6004_; 
v_toCold_5969_ = lean_ctor_get(v_ctx_5968_, 0);
v_ref_5970_ = lean_ctor_get(v_ctx_5968_, 2);
v_isSharedCheck_6004_ = !lean_is_exclusive(v_ctx_5968_);
if (v_isSharedCheck_6004_ == 0)
{
lean_object* v_unused_6005_; 
v_unused_6005_ = lean_ctor_get(v_ctx_5968_, 1);
lean_dec(v_unused_6005_);
v___x_5972_ = v_ctx_5968_;
v_isShared_5973_ = v_isSharedCheck_6004_;
goto v_resetjp_5971_;
}
else
{
lean_inc(v_ref_5970_);
lean_inc(v_toCold_5969_);
lean_dec(v_ctx_5968_);
v___x_5972_ = lean_box(0);
v_isShared_5973_ = v_isSharedCheck_6004_;
goto v_resetjp_5971_;
}
v_resetjp_5971_:
{
lean_object* v_fileName_5974_; lean_object* v_fileMap_5975_; lean_object* v_options_5976_; lean_object* v_maxRecDepth_5977_; lean_object* v___x_5979_; uint8_t v_isShared_5980_; uint8_t v_isSharedCheck_5995_; 
v_fileName_5974_ = lean_ctor_get(v_toCold_5969_, 0);
v_fileMap_5975_ = lean_ctor_get(v_toCold_5969_, 1);
v_options_5976_ = lean_ctor_get(v_toCold_5969_, 2);
v_maxRecDepth_5977_ = lean_ctor_get(v_toCold_5969_, 3);
v_isSharedCheck_5995_ = !lean_is_exclusive(v_toCold_5969_);
if (v_isSharedCheck_5995_ == 0)
{
lean_object* v_unused_5996_; lean_object* v_unused_5997_; lean_object* v_unused_5998_; lean_object* v_unused_5999_; lean_object* v_unused_6000_; lean_object* v_unused_6001_; lean_object* v_unused_6002_; lean_object* v_unused_6003_; 
v_unused_5996_ = lean_ctor_get(v_toCold_5969_, 11);
lean_dec(v_unused_5996_);
v_unused_5997_ = lean_ctor_get(v_toCold_5969_, 10);
lean_dec(v_unused_5997_);
v_unused_5998_ = lean_ctor_get(v_toCold_5969_, 9);
lean_dec(v_unused_5998_);
v_unused_5999_ = lean_ctor_get(v_toCold_5969_, 8);
lean_dec(v_unused_5999_);
v_unused_6000_ = lean_ctor_get(v_toCold_5969_, 7);
lean_dec(v_unused_6000_);
v_unused_6001_ = lean_ctor_get(v_toCold_5969_, 6);
lean_dec(v_unused_6001_);
v_unused_6002_ = lean_ctor_get(v_toCold_5969_, 5);
lean_dec(v_unused_6002_);
v_unused_6003_ = lean_ctor_get(v_toCold_5969_, 4);
lean_dec(v_unused_6003_);
v___x_5979_ = v_toCold_5969_;
v_isShared_5980_ = v_isSharedCheck_5995_;
goto v_resetjp_5978_;
}
else
{
lean_inc(v_maxRecDepth_5977_);
lean_inc(v_options_5976_);
lean_inc(v_fileMap_5975_);
lean_inc(v_fileName_5974_);
lean_dec(v_toCold_5969_);
v___x_5979_ = lean_box(0);
v_isShared_5980_ = v_isSharedCheck_5995_;
goto v_resetjp_5978_;
}
v_resetjp_5978_:
{
lean_object* v___x_5981_; lean_object* v___x_5982_; lean_object* v___x_5983_; lean_object* v___x_5984_; lean_object* v___x_5985_; lean_object* v___x_5986_; lean_object* v___x_5988_; 
v___x_5981_ = lean_box(0);
v___x_5982_ = lean_box(0);
v___x_5983_ = lean_unsigned_to_nat(0u);
v___x_5984_ = l_Lean_firstFrontendMacroScope;
v___x_5985_ = lean_box(0);
v___x_5986_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__1, &l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_createTreeCtx___closed__1);
lean_inc_ref(v_options_5976_);
if (v_isShared_5980_ == 0)
{
lean_ctor_set(v___x_5979_, 11, v___x_5986_);
lean_ctor_set(v___x_5979_, 10, v___x_5985_);
lean_ctor_set(v___x_5979_, 9, v___x_5984_);
lean_ctor_set(v___x_5979_, 8, v___x_5981_);
lean_ctor_set(v___x_5979_, 7, v___x_5983_);
lean_ctor_set(v___x_5979_, 6, v___x_5983_);
lean_ctor_set(v___x_5979_, 5, v___x_5982_);
lean_ctor_set(v___x_5979_, 4, v___x_5981_);
v___x_5988_ = v___x_5979_;
goto v_reusejp_5987_;
}
else
{
lean_object* v_reuseFailAlloc_5994_; 
v_reuseFailAlloc_5994_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_5994_, 0, v_fileName_5974_);
lean_ctor_set(v_reuseFailAlloc_5994_, 1, v_fileMap_5975_);
lean_ctor_set(v_reuseFailAlloc_5994_, 2, v_options_5976_);
lean_ctor_set(v_reuseFailAlloc_5994_, 3, v_maxRecDepth_5977_);
lean_ctor_set(v_reuseFailAlloc_5994_, 4, v___x_5981_);
lean_ctor_set(v_reuseFailAlloc_5994_, 5, v___x_5982_);
lean_ctor_set(v_reuseFailAlloc_5994_, 6, v___x_5983_);
lean_ctor_set(v_reuseFailAlloc_5994_, 7, v___x_5983_);
lean_ctor_set(v_reuseFailAlloc_5994_, 8, v___x_5981_);
lean_ctor_set(v_reuseFailAlloc_5994_, 9, v___x_5984_);
lean_ctor_set(v_reuseFailAlloc_5994_, 10, v___x_5985_);
lean_ctor_set(v_reuseFailAlloc_5994_, 11, v___x_5986_);
v___x_5988_ = v_reuseFailAlloc_5994_;
goto v_reusejp_5987_;
}
v_reusejp_5987_:
{
uint8_t v___x_5989_; uint8_t v___x_5990_; lean_object* v___x_5992_; 
v___x_5989_ = l_Lean_getDiag(v_options_5976_);
lean_dec_ref(v_options_5976_);
v___x_5990_ = 0;
if (v_isShared_5973_ == 0)
{
lean_ctor_set(v___x_5972_, 1, v___x_5983_);
lean_ctor_set(v___x_5972_, 0, v___x_5988_);
v___x_5992_ = v___x_5972_;
goto v_reusejp_5991_;
}
else
{
lean_object* v_reuseFailAlloc_5993_; 
v_reuseFailAlloc_5993_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v_reuseFailAlloc_5993_, 0, v___x_5988_);
lean_ctor_set(v_reuseFailAlloc_5993_, 1, v___x_5983_);
lean_ctor_set(v_reuseFailAlloc_5993_, 2, v_ref_5970_);
v___x_5992_ = v_reuseFailAlloc_5993_;
goto v_reusejp_5991_;
}
v_reusejp_5991_:
{
lean_ctor_set_uint8(v___x_5992_, sizeof(void*)*3, v___x_5989_);
lean_ctor_set_uint8(v___x_5992_, sizeof(void*)*3 + 1, v___x_5990_);
return v___x_5992_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___redArg(lean_object* v_category_6006_, lean_object* v_opts_6007_, lean_object* v_act_6008_, lean_object* v_decl_6009_, lean_object* v___y_6010_, lean_object* v___y_6011_, lean_object* v___y_6012_, lean_object* v___y_6013_){
_start:
{
lean_object* v___x_6015_; lean_object* v___x_6016_; 
lean_inc(v___y_6013_);
lean_inc_ref(v___y_6012_);
lean_inc(v___y_6011_);
lean_inc_ref(v___y_6010_);
v___x_6015_ = lean_apply_4(v_act_6008_, v___y_6010_, v___y_6011_, v___y_6012_, v___y_6013_);
v___x_6016_ = l_Lean_profileitIOUnsafe___redArg(v_category_6006_, v_opts_6007_, v___x_6015_, v_decl_6009_);
return v___x_6016_;
}
}
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___redArg___boxed(lean_object* v_category_6017_, lean_object* v_opts_6018_, lean_object* v_act_6019_, lean_object* v_decl_6020_, lean_object* v___y_6021_, lean_object* v___y_6022_, lean_object* v___y_6023_, lean_object* v___y_6024_, lean_object* v___y_6025_){
_start:
{
lean_object* v_res_6026_; 
v_res_6026_ = l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___redArg(v_category_6017_, v_opts_6018_, v_act_6019_, v_decl_6020_, v___y_6021_, v___y_6022_, v___y_6023_, v___y_6024_);
lean_dec(v___y_6024_);
lean_dec_ref(v___y_6023_);
lean_dec(v___y_6022_);
lean_dec_ref(v___y_6021_);
lean_dec_ref(v_opts_6018_);
lean_dec_ref(v_category_6017_);
return v_res_6026_;
}
}
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1(lean_object* v_00_u03b1_6027_, lean_object* v_category_6028_, lean_object* v_opts_6029_, lean_object* v_act_6030_, lean_object* v_decl_6031_, lean_object* v___y_6032_, lean_object* v___y_6033_, lean_object* v___y_6034_, lean_object* v___y_6035_){
_start:
{
lean_object* v___x_6037_; 
v___x_6037_ = l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___redArg(v_category_6028_, v_opts_6029_, v_act_6030_, v_decl_6031_, v___y_6032_, v___y_6033_, v___y_6034_, v___y_6035_);
return v___x_6037_;
}
}
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___boxed(lean_object* v_00_u03b1_6038_, lean_object* v_category_6039_, lean_object* v_opts_6040_, lean_object* v_act_6041_, lean_object* v_decl_6042_, lean_object* v___y_6043_, lean_object* v___y_6044_, lean_object* v___y_6045_, lean_object* v___y_6046_, lean_object* v___y_6047_){
_start:
{
lean_object* v_res_6048_; 
v_res_6048_ = l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1(v_00_u03b1_6038_, v_category_6039_, v_opts_6040_, v_act_6041_, v_decl_6042_, v___y_6043_, v___y_6044_, v___y_6045_, v___y_6046_);
lean_dec(v___y_6046_);
lean_dec_ref(v___y_6045_);
lean_dec(v___y_6044_);
lean_dec_ref(v___y_6043_);
lean_dec_ref(v_opts_6040_);
lean_dec_ref(v_category_6039_);
return v_res_6048_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1___redArg(lean_object* v_cctx_6049_, lean_object* v_env_6050_, lean_object* v_act_6051_, lean_object* v_constantsPerTask_6052_, lean_object* v_n_6053_, lean_object* v_ngen_6054_, lean_object* v_tasks_6055_, lean_object* v_start_6056_, lean_object* v_cnt_6057_, lean_object* v_idx_6058_){
_start:
{
lean_object* v___x_6060_; lean_object* v_moduleData_6061_; lean_object* v___x_6062_; uint8_t v___x_6063_; 
v___x_6060_ = l_Lean_Environment_header(v_env_6050_);
v_moduleData_6061_ = lean_ctor_get(v___x_6060_, 6);
lean_inc_ref(v_moduleData_6061_);
lean_dec_ref(v___x_6060_);
v___x_6062_ = lean_array_get_size(v_moduleData_6061_);
v___x_6063_ = lean_nat_dec_lt(v_idx_6058_, v___x_6062_);
if (v___x_6063_ == 0)
{
uint8_t v___x_6064_; 
lean_dec_ref(v_moduleData_6061_);
lean_dec(v_idx_6058_);
lean_dec(v_cnt_6057_);
v___x_6064_ = lean_nat_dec_lt(v_start_6056_, v_n_6053_);
if (v___x_6064_ == 0)
{
lean_object* v___x_6065_; 
lean_dec(v_start_6056_);
lean_dec_ref(v_ngen_6054_);
lean_dec(v_n_6053_);
lean_dec_ref(v_act_6051_);
lean_dec_ref(v_env_6050_);
lean_dec_ref(v_cctx_6049_);
v___x_6065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6065_, 0, v_tasks_6055_);
return v___x_6065_;
}
else
{
lean_object* v_namePrefix_6066_; lean_object* v_idx_6067_; lean_object* v___x_6069_; uint8_t v_isShared_6070_; uint8_t v_isSharedCheck_6081_; 
v_namePrefix_6066_ = lean_ctor_get(v_ngen_6054_, 0);
v_idx_6067_ = lean_ctor_get(v_ngen_6054_, 1);
v_isSharedCheck_6081_ = !lean_is_exclusive(v_ngen_6054_);
if (v_isSharedCheck_6081_ == 0)
{
v___x_6069_ = v_ngen_6054_;
v_isShared_6070_ = v_isSharedCheck_6081_;
goto v_resetjp_6068_;
}
else
{
lean_inc(v_idx_6067_);
lean_inc(v_namePrefix_6066_);
lean_dec(v_ngen_6054_);
v___x_6069_ = lean_box(0);
v_isShared_6070_ = v_isSharedCheck_6081_;
goto v_resetjp_6068_;
}
v_resetjp_6068_:
{
lean_object* v___x_6071_; lean_object* v___x_6072_; lean_object* v___x_6074_; 
v___x_6071_ = l_Lean_Name_num___override(v_namePrefix_6066_, v_idx_6067_);
v___x_6072_ = lean_unsigned_to_nat(1u);
if (v_isShared_6070_ == 0)
{
lean_ctor_set(v___x_6069_, 1, v___x_6072_);
lean_ctor_set(v___x_6069_, 0, v___x_6071_);
v___x_6074_ = v___x_6069_;
goto v_reusejp_6073_;
}
else
{
lean_object* v_reuseFailAlloc_6080_; 
v_reuseFailAlloc_6080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6080_, 0, v___x_6071_);
lean_ctor_set(v_reuseFailAlloc_6080_, 1, v___x_6072_);
v___x_6074_ = v_reuseFailAlloc_6080_;
goto v_reusejp_6073_;
}
v_reusejp_6073_:
{
lean_object* v___x_6075_; lean_object* v___x_6076_; lean_object* v___x_6077_; lean_object* v___x_6078_; lean_object* v___x_6079_; 
v___x_6075_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___boxed), 8, 7);
lean_closure_set(v___x_6075_, 0, lean_box(0));
lean_closure_set(v___x_6075_, 1, v_cctx_6049_);
lean_closure_set(v___x_6075_, 2, v___x_6074_);
lean_closure_set(v___x_6075_, 3, v_env_6050_);
lean_closure_set(v___x_6075_, 4, v_act_6051_);
lean_closure_set(v___x_6075_, 5, v_start_6056_);
lean_closure_set(v___x_6075_, 6, v_n_6053_);
v___x_6076_ = lean_unsigned_to_nat(0u);
v___x_6077_ = lean_io_as_task(v___x_6075_, v___x_6076_);
v___x_6078_ = lean_array_push(v_tasks_6055_, v___x_6077_);
v___x_6079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6079_, 0, v___x_6078_);
return v___x_6079_;
}
}
}
}
else
{
lean_object* v_mdata_6082_; lean_object* v_constants_6083_; lean_object* v___x_6084_; lean_object* v_cnt_6085_; uint8_t v___x_6086_; 
v_mdata_6082_ = lean_array_fget(v_moduleData_6061_, v_idx_6058_);
lean_dec_ref(v_moduleData_6061_);
v_constants_6083_ = lean_ctor_get(v_mdata_6082_, 2);
lean_inc_ref(v_constants_6083_);
lean_dec(v_mdata_6082_);
v___x_6084_ = lean_array_get_size(v_constants_6083_);
lean_dec_ref(v_constants_6083_);
v_cnt_6085_ = lean_nat_add(v_cnt_6057_, v___x_6084_);
lean_dec(v_cnt_6057_);
v___x_6086_ = lean_nat_dec_lt(v_constantsPerTask_6052_, v_cnt_6085_);
if (v___x_6086_ == 0)
{
lean_object* v___x_6087_; lean_object* v___x_6088_; 
v___x_6087_ = lean_unsigned_to_nat(1u);
v___x_6088_ = lean_nat_add(v_idx_6058_, v___x_6087_);
lean_dec(v_idx_6058_);
v_cnt_6057_ = v_cnt_6085_;
v_idx_6058_ = v___x_6088_;
goto _start;
}
else
{
lean_object* v_namePrefix_6090_; lean_object* v_idx_6091_; lean_object* v___x_6093_; uint8_t v_isShared_6094_; uint8_t v_isSharedCheck_6108_; 
lean_dec(v_cnt_6085_);
v_namePrefix_6090_ = lean_ctor_get(v_ngen_6054_, 0);
v_idx_6091_ = lean_ctor_get(v_ngen_6054_, 1);
v_isSharedCheck_6108_ = !lean_is_exclusive(v_ngen_6054_);
if (v_isSharedCheck_6108_ == 0)
{
v___x_6093_ = v_ngen_6054_;
v_isShared_6094_ = v_isSharedCheck_6108_;
goto v_resetjp_6092_;
}
else
{
lean_inc(v_idx_6091_);
lean_inc(v_namePrefix_6090_);
lean_dec(v_ngen_6054_);
v___x_6093_ = lean_box(0);
v_isShared_6094_ = v_isSharedCheck_6108_;
goto v_resetjp_6092_;
}
v_resetjp_6092_:
{
lean_object* v___x_6095_; lean_object* v___x_6096_; lean_object* v___x_6098_; 
lean_inc(v_idx_6091_);
lean_inc(v_namePrefix_6090_);
v___x_6095_ = l_Lean_Name_num___override(v_namePrefix_6090_, v_idx_6091_);
v___x_6096_ = lean_unsigned_to_nat(1u);
if (v_isShared_6094_ == 0)
{
lean_ctor_set(v___x_6093_, 1, v___x_6096_);
lean_ctor_set(v___x_6093_, 0, v___x_6095_);
v___x_6098_ = v___x_6093_;
goto v_reusejp_6097_;
}
else
{
lean_object* v_reuseFailAlloc_6107_; 
v_reuseFailAlloc_6107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6107_, 0, v___x_6095_);
lean_ctor_set(v_reuseFailAlloc_6107_, 1, v___x_6096_);
v___x_6098_ = v_reuseFailAlloc_6107_;
goto v_reusejp_6097_;
}
v_reusejp_6097_:
{
lean_object* v___x_6099_; lean_object* v___x_6100_; lean_object* v___x_6101_; lean_object* v___x_6102_; lean_object* v___x_6103_; lean_object* v___x_6104_; lean_object* v___x_6105_; 
v___x_6099_ = lean_nat_add(v_idx_6091_, v___x_6096_);
lean_dec(v_idx_6091_);
v___x_6100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6100_, 0, v_namePrefix_6090_);
lean_ctor_set(v___x_6100_, 1, v___x_6099_);
v___x_6101_ = lean_nat_add(v_idx_6058_, v___x_6096_);
lean_dec(v_idx_6058_);
lean_inc_n(v___x_6101_, 2);
lean_inc_ref(v_act_6051_);
lean_inc_ref(v_env_6050_);
lean_inc_ref(v_cctx_6049_);
v___x_6102_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_createImportedEnvironmentSeq___boxed), 8, 7);
lean_closure_set(v___x_6102_, 0, lean_box(0));
lean_closure_set(v___x_6102_, 1, v_cctx_6049_);
lean_closure_set(v___x_6102_, 2, v___x_6098_);
lean_closure_set(v___x_6102_, 3, v_env_6050_);
lean_closure_set(v___x_6102_, 4, v_act_6051_);
lean_closure_set(v___x_6102_, 5, v_start_6056_);
lean_closure_set(v___x_6102_, 6, v___x_6101_);
v___x_6103_ = lean_unsigned_to_nat(0u);
v___x_6104_ = lean_io_as_task(v___x_6102_, v___x_6103_);
v___x_6105_ = lean_array_push(v_tasks_6055_, v___x_6104_);
v_ngen_6054_ = v___x_6100_;
v_tasks_6055_ = v___x_6105_;
v_start_6056_ = v___x_6101_;
v_cnt_6057_ = v___x_6103_;
v_idx_6058_ = v___x_6101_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1___redArg___boxed(lean_object* v_cctx_6109_, lean_object* v_env_6110_, lean_object* v_act_6111_, lean_object* v_constantsPerTask_6112_, lean_object* v_n_6113_, lean_object* v_ngen_6114_, lean_object* v_tasks_6115_, lean_object* v_start_6116_, lean_object* v_cnt_6117_, lean_object* v_idx_6118_, lean_object* v___y_6119_){
_start:
{
lean_object* v_res_6120_; 
v_res_6120_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1___redArg(v_cctx_6109_, v_env_6110_, v_act_6111_, v_constantsPerTask_6112_, v_n_6113_, v_ngen_6114_, v_tasks_6115_, v_start_6116_, v_cnt_6117_, v_idx_6118_);
lean_dec(v_constantsPerTask_6112_);
return v_res_6120_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0(uint8_t v_suppressElabErrors_6129_, uint8_t v___y_6130_, lean_object* v_x_6131_){
_start:
{
if (lean_obj_tag(v_x_6131_) == 1)
{
lean_object* v_pre_6132_; 
v_pre_6132_ = lean_ctor_get(v_x_6131_, 0);
switch(lean_obj_tag(v_pre_6132_))
{
case 1:
{
lean_object* v_pre_6133_; 
v_pre_6133_ = lean_ctor_get(v_pre_6132_, 0);
switch(lean_obj_tag(v_pre_6133_))
{
case 0:
{
lean_object* v_str_6134_; lean_object* v_str_6135_; lean_object* v___x_6136_; uint8_t v___x_6137_; 
v_str_6134_ = lean_ctor_get(v_x_6131_, 1);
v_str_6135_ = lean_ctor_get(v_pre_6132_, 1);
v___x_6136_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__0));
v___x_6137_ = lean_string_dec_eq(v_str_6135_, v___x_6136_);
if (v___x_6137_ == 0)
{
lean_object* v___x_6138_; uint8_t v___x_6139_; 
v___x_6138_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__1));
v___x_6139_ = lean_string_dec_eq(v_str_6135_, v___x_6138_);
if (v___x_6139_ == 0)
{
return v___x_6139_;
}
else
{
lean_object* v___x_6140_; uint8_t v___x_6141_; 
v___x_6140_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__2));
v___x_6141_ = lean_string_dec_eq(v_str_6134_, v___x_6140_);
if (v___x_6141_ == 0)
{
return v___x_6141_;
}
else
{
return v_suppressElabErrors_6129_;
}
}
}
else
{
lean_object* v___x_6142_; uint8_t v___x_6143_; 
v___x_6142_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__3));
v___x_6143_ = lean_string_dec_eq(v_str_6134_, v___x_6142_);
if (v___x_6143_ == 0)
{
return v___x_6143_;
}
else
{
return v_suppressElabErrors_6129_;
}
}
}
case 1:
{
lean_object* v_pre_6144_; 
v_pre_6144_ = lean_ctor_get(v_pre_6133_, 0);
if (lean_obj_tag(v_pre_6144_) == 0)
{
lean_object* v_str_6145_; lean_object* v_str_6146_; lean_object* v_str_6147_; lean_object* v___x_6148_; uint8_t v___x_6149_; 
v_str_6145_ = lean_ctor_get(v_x_6131_, 1);
v_str_6146_ = lean_ctor_get(v_pre_6132_, 1);
v_str_6147_ = lean_ctor_get(v_pre_6133_, 1);
v___x_6148_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__4));
v___x_6149_ = lean_string_dec_eq(v_str_6147_, v___x_6148_);
if (v___x_6149_ == 0)
{
return v___x_6149_;
}
else
{
lean_object* v___x_6150_; uint8_t v___x_6151_; 
v___x_6150_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__5));
v___x_6151_ = lean_string_dec_eq(v_str_6146_, v___x_6150_);
if (v___x_6151_ == 0)
{
return v___x_6151_;
}
else
{
lean_object* v___x_6152_; uint8_t v___x_6153_; 
v___x_6152_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__6));
v___x_6153_ = lean_string_dec_eq(v_str_6145_, v___x_6152_);
if (v___x_6153_ == 0)
{
return v___x_6153_;
}
else
{
return v_suppressElabErrors_6129_;
}
}
}
}
else
{
return v___y_6130_;
}
}
default: 
{
return v___y_6130_;
}
}
}
case 0:
{
lean_object* v_str_6154_; lean_object* v___x_6155_; uint8_t v___x_6156_; 
v_str_6154_ = lean_ctor_get(v_x_6131_, 1);
v___x_6155_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___closed__7));
v___x_6156_ = lean_string_dec_eq(v_str_6154_, v___x_6155_);
if (v___x_6156_ == 0)
{
return v___x_6156_;
}
else
{
return v_suppressElabErrors_6129_;
}
}
default: 
{
return v___y_6130_;
}
}
}
else
{
return v___y_6130_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___boxed(lean_object* v_suppressElabErrors_6157_, lean_object* v___y_6158_, lean_object* v_x_6159_){
_start:
{
uint8_t v_suppressElabErrors_boxed_6160_; uint8_t v___y_8135__boxed_6161_; uint8_t v_res_6162_; lean_object* v_r_6163_; 
v_suppressElabErrors_boxed_6160_ = lean_unbox(v_suppressElabErrors_6157_);
v___y_8135__boxed_6161_ = lean_unbox(v___y_6158_);
v_res_6162_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0(v_suppressElabErrors_boxed_6160_, v___y_8135__boxed_6161_, v_x_6159_);
lean_dec(v_x_6159_);
v_r_6163_ = lean_box(v_res_6162_);
return v_r_6163_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7(lean_object* v_ref_6165_, lean_object* v_msgData_6166_, uint8_t v_severity_6167_, uint8_t v_isSilent_6168_, lean_object* v___y_6169_, lean_object* v___y_6170_, lean_object* v___y_6171_, lean_object* v___y_6172_){
_start:
{
uint8_t v___y_6175_; lean_object* v___y_6176_; lean_object* v___y_6177_; lean_object* v___y_6178_; uint8_t v___y_6179_; lean_object* v___y_6180_; lean_object* v___y_6181_; lean_object* v_currNamespace_6182_; lean_object* v_openDecls_6183_; lean_object* v___y_6184_; lean_object* v___y_6210_; lean_object* v___y_6211_; lean_object* v___y_6212_; uint8_t v___y_6213_; lean_object* v___y_6214_; uint8_t v___y_6215_; lean_object* v___y_6216_; lean_object* v___y_6217_; uint8_t v___y_6218_; lean_object* v___y_6219_; lean_object* v___y_6237_; lean_object* v___y_6238_; lean_object* v___y_6239_; uint8_t v___y_6240_; uint8_t v___y_6241_; lean_object* v___y_6242_; lean_object* v___y_6243_; lean_object* v___y_6244_; uint8_t v___y_6245_; lean_object* v___y_6246_; lean_object* v___y_6250_; lean_object* v___y_6251_; lean_object* v___y_6252_; uint8_t v___y_6253_; lean_object* v___y_6254_; lean_object* v___y_6255_; uint8_t v___y_6256_; lean_object* v___y_6257_; uint8_t v___y_6258_; uint8_t v___x_6263_; lean_object* v___y_6265_; lean_object* v___y_6266_; lean_object* v___y_6267_; lean_object* v___y_6268_; lean_object* v___y_6269_; lean_object* v___y_6270_; uint8_t v___y_6271_; uint8_t v___y_6272_; uint8_t v___y_6273_; uint8_t v___y_6275_; uint8_t v___x_6293_; 
v___x_6263_ = 2;
v___x_6293_ = l_Lean_instBEqMessageSeverity_beq(v_severity_6167_, v___x_6263_);
if (v___x_6293_ == 0)
{
v___y_6275_ = v___x_6293_;
goto v___jp_6274_;
}
else
{
uint8_t v___x_6294_; 
lean_inc_ref(v_msgData_6166_);
v___x_6294_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_6166_);
v___y_6275_ = v___x_6294_;
goto v___jp_6274_;
}
v___jp_6174_:
{
lean_object* v___x_6185_; lean_object* v___x_6186_; lean_object* v___x_6187_; lean_object* v___x_6188_; lean_object* v_env_6189_; lean_object* v_nextMacroScope_6190_; lean_object* v_ngen_6191_; lean_object* v_auxDeclNGen_6192_; lean_object* v_traceState_6193_; lean_object* v_cache_6194_; lean_object* v_messages_6195_; lean_object* v_infoState_6196_; lean_object* v_snapshotTasks_6197_; lean_object* v___x_6199_; uint8_t v_isShared_6200_; uint8_t v_isSharedCheck_6208_; 
lean_inc(v_openDecls_6183_);
lean_inc(v_currNamespace_6182_);
v___x_6185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6185_, 0, v_currNamespace_6182_);
lean_ctor_set(v___x_6185_, 1, v_openDecls_6183_);
v___x_6186_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6186_, 0, v___x_6185_);
lean_ctor_set(v___x_6186_, 1, v___y_6177_);
lean_inc_ref(v___y_6180_);
lean_inc_ref(v___y_6176_);
v___x_6187_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_6187_, 0, v___y_6176_);
lean_ctor_set(v___x_6187_, 1, v___y_6181_);
lean_ctor_set(v___x_6187_, 2, v___y_6178_);
lean_ctor_set(v___x_6187_, 3, v___y_6180_);
lean_ctor_set(v___x_6187_, 4, v___x_6186_);
lean_ctor_set_uint8(v___x_6187_, sizeof(void*)*5, v___y_6175_);
lean_ctor_set_uint8(v___x_6187_, sizeof(void*)*5 + 1, v___y_6179_);
lean_ctor_set_uint8(v___x_6187_, sizeof(void*)*5 + 2, v_isSilent_6168_);
v___x_6188_ = lean_st_ref_take(v___y_6184_);
v_env_6189_ = lean_ctor_get(v___x_6188_, 0);
v_nextMacroScope_6190_ = lean_ctor_get(v___x_6188_, 1);
v_ngen_6191_ = lean_ctor_get(v___x_6188_, 2);
v_auxDeclNGen_6192_ = lean_ctor_get(v___x_6188_, 3);
v_traceState_6193_ = lean_ctor_get(v___x_6188_, 4);
v_cache_6194_ = lean_ctor_get(v___x_6188_, 5);
v_messages_6195_ = lean_ctor_get(v___x_6188_, 6);
v_infoState_6196_ = lean_ctor_get(v___x_6188_, 7);
v_snapshotTasks_6197_ = lean_ctor_get(v___x_6188_, 8);
v_isSharedCheck_6208_ = !lean_is_exclusive(v___x_6188_);
if (v_isSharedCheck_6208_ == 0)
{
v___x_6199_ = v___x_6188_;
v_isShared_6200_ = v_isSharedCheck_6208_;
goto v_resetjp_6198_;
}
else
{
lean_inc(v_snapshotTasks_6197_);
lean_inc(v_infoState_6196_);
lean_inc(v_messages_6195_);
lean_inc(v_cache_6194_);
lean_inc(v_traceState_6193_);
lean_inc(v_auxDeclNGen_6192_);
lean_inc(v_ngen_6191_);
lean_inc(v_nextMacroScope_6190_);
lean_inc(v_env_6189_);
lean_dec(v___x_6188_);
v___x_6199_ = lean_box(0);
v_isShared_6200_ = v_isSharedCheck_6208_;
goto v_resetjp_6198_;
}
v_resetjp_6198_:
{
lean_object* v___x_6201_; lean_object* v___x_6202_; lean_object* v___x_6204_; 
v___x_6201_ = lean_box(0);
v___x_6202_ = l_Lean_MessageLog_add(v___x_6187_, v_messages_6195_);
if (v_isShared_6200_ == 0)
{
lean_ctor_set(v___x_6199_, 6, v___x_6202_);
v___x_6204_ = v___x_6199_;
goto v_reusejp_6203_;
}
else
{
lean_object* v_reuseFailAlloc_6207_; 
v_reuseFailAlloc_6207_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_6207_, 0, v_env_6189_);
lean_ctor_set(v_reuseFailAlloc_6207_, 1, v_nextMacroScope_6190_);
lean_ctor_set(v_reuseFailAlloc_6207_, 2, v_ngen_6191_);
lean_ctor_set(v_reuseFailAlloc_6207_, 3, v_auxDeclNGen_6192_);
lean_ctor_set(v_reuseFailAlloc_6207_, 4, v_traceState_6193_);
lean_ctor_set(v_reuseFailAlloc_6207_, 5, v_cache_6194_);
lean_ctor_set(v_reuseFailAlloc_6207_, 6, v___x_6202_);
lean_ctor_set(v_reuseFailAlloc_6207_, 7, v_infoState_6196_);
lean_ctor_set(v_reuseFailAlloc_6207_, 8, v_snapshotTasks_6197_);
v___x_6204_ = v_reuseFailAlloc_6207_;
goto v_reusejp_6203_;
}
v_reusejp_6203_:
{
lean_object* v___x_6205_; lean_object* v___x_6206_; 
v___x_6205_ = lean_st_ref_put(v___y_6184_, v___x_6204_);
v___x_6206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6206_, 0, v___x_6201_);
return v___x_6206_;
}
}
}
v___jp_6209_:
{
lean_object* v___x_6220_; lean_object* v___x_6221_; lean_object* v_a_6222_; lean_object* v___x_6224_; uint8_t v_isShared_6225_; uint8_t v_isSharedCheck_6235_; 
v___x_6220_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_6166_);
v___x_6221_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_LazyDiscrTree_pushArgs_spec__0_spec__0(v___x_6220_, v___y_6169_, v___y_6170_, v___y_6171_, v___y_6172_);
v_a_6222_ = lean_ctor_get(v___x_6221_, 0);
v_isSharedCheck_6235_ = !lean_is_exclusive(v___x_6221_);
if (v_isSharedCheck_6235_ == 0)
{
v___x_6224_ = v___x_6221_;
v_isShared_6225_ = v_isSharedCheck_6235_;
goto v_resetjp_6223_;
}
else
{
lean_inc(v_a_6222_);
lean_dec(v___x_6221_);
v___x_6224_ = lean_box(0);
v_isShared_6225_ = v_isSharedCheck_6235_;
goto v_resetjp_6223_;
}
v_resetjp_6223_:
{
lean_object* v___x_6226_; lean_object* v___x_6227_; lean_object* v___x_6228_; lean_object* v___x_6229_; 
lean_inc_ref_n(v___y_6216_, 2);
v___x_6226_ = l_Lean_FileMap_toPosition(v___y_6216_, v___y_6217_);
lean_dec(v___y_6217_);
v___x_6227_ = l_Lean_FileMap_toPosition(v___y_6216_, v___y_6219_);
lean_dec(v___y_6219_);
v___x_6228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6228_, 0, v___x_6227_);
v___x_6229_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___closed__0));
if (v___y_6213_ == 0)
{
lean_del_object(v___x_6224_);
lean_dec_ref(v___y_6210_);
v___y_6175_ = v___y_6215_;
v___y_6176_ = v___y_6214_;
v___y_6177_ = v_a_6222_;
v___y_6178_ = v___x_6228_;
v___y_6179_ = v___y_6218_;
v___y_6180_ = v___x_6229_;
v___y_6181_ = v___x_6226_;
v_currNamespace_6182_ = v___y_6211_;
v_openDecls_6183_ = v___y_6212_;
v___y_6184_ = v___y_6172_;
goto v___jp_6174_;
}
else
{
uint8_t v___x_6230_; 
lean_inc(v_a_6222_);
v___x_6230_ = l_Lean_MessageData_hasTag(v___y_6210_, v_a_6222_);
if (v___x_6230_ == 0)
{
lean_object* v___x_6231_; lean_object* v___x_6233_; 
lean_dec_ref_known(v___x_6228_, 1);
lean_dec_ref(v___x_6226_);
lean_dec(v_a_6222_);
v___x_6231_ = lean_box(0);
if (v_isShared_6225_ == 0)
{
lean_ctor_set(v___x_6224_, 0, v___x_6231_);
v___x_6233_ = v___x_6224_;
goto v_reusejp_6232_;
}
else
{
lean_object* v_reuseFailAlloc_6234_; 
v_reuseFailAlloc_6234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6234_, 0, v___x_6231_);
v___x_6233_ = v_reuseFailAlloc_6234_;
goto v_reusejp_6232_;
}
v_reusejp_6232_:
{
return v___x_6233_;
}
}
else
{
lean_del_object(v___x_6224_);
v___y_6175_ = v___y_6215_;
v___y_6176_ = v___y_6214_;
v___y_6177_ = v_a_6222_;
v___y_6178_ = v___x_6228_;
v___y_6179_ = v___y_6218_;
v___y_6180_ = v___x_6229_;
v___y_6181_ = v___x_6226_;
v_currNamespace_6182_ = v___y_6211_;
v_openDecls_6183_ = v___y_6212_;
v___y_6184_ = v___y_6172_;
goto v___jp_6174_;
}
}
}
}
v___jp_6236_:
{
lean_object* v___x_6247_; 
v___x_6247_ = l_Lean_Syntax_getTailPos_x3f(v___y_6244_, v___y_6241_);
lean_dec(v___y_6244_);
if (lean_obj_tag(v___x_6247_) == 0)
{
lean_inc(v___y_6246_);
v___y_6210_ = v___y_6238_;
v___y_6211_ = v___y_6237_;
v___y_6212_ = v___y_6239_;
v___y_6213_ = v___y_6240_;
v___y_6214_ = v___y_6242_;
v___y_6215_ = v___y_6241_;
v___y_6216_ = v___y_6243_;
v___y_6217_ = v___y_6246_;
v___y_6218_ = v___y_6245_;
v___y_6219_ = v___y_6246_;
goto v___jp_6209_;
}
else
{
lean_object* v_val_6248_; 
v_val_6248_ = lean_ctor_get(v___x_6247_, 0);
lean_inc(v_val_6248_);
lean_dec_ref_known(v___x_6247_, 1);
v___y_6210_ = v___y_6238_;
v___y_6211_ = v___y_6237_;
v___y_6212_ = v___y_6239_;
v___y_6213_ = v___y_6240_;
v___y_6214_ = v___y_6242_;
v___y_6215_ = v___y_6241_;
v___y_6216_ = v___y_6243_;
v___y_6217_ = v___y_6246_;
v___y_6218_ = v___y_6245_;
v___y_6219_ = v_val_6248_;
goto v___jp_6209_;
}
}
v___jp_6249_:
{
lean_object* v_ref_6259_; lean_object* v___x_6260_; 
v_ref_6259_ = l_Lean_replaceRef(v_ref_6165_, v___y_6254_);
v___x_6260_ = l_Lean_Syntax_getPos_x3f(v_ref_6259_, v___y_6256_);
if (lean_obj_tag(v___x_6260_) == 0)
{
lean_object* v___x_6261_; 
v___x_6261_ = lean_unsigned_to_nat(0u);
v___y_6237_ = v___y_6251_;
v___y_6238_ = v___y_6250_;
v___y_6239_ = v___y_6252_;
v___y_6240_ = v___y_6253_;
v___y_6241_ = v___y_6256_;
v___y_6242_ = v___y_6255_;
v___y_6243_ = v___y_6257_;
v___y_6244_ = v_ref_6259_;
v___y_6245_ = v___y_6258_;
v___y_6246_ = v___x_6261_;
goto v___jp_6236_;
}
else
{
lean_object* v_val_6262_; 
v_val_6262_ = lean_ctor_get(v___x_6260_, 0);
lean_inc(v_val_6262_);
lean_dec_ref_known(v___x_6260_, 1);
v___y_6237_ = v___y_6251_;
v___y_6238_ = v___y_6250_;
v___y_6239_ = v___y_6252_;
v___y_6240_ = v___y_6253_;
v___y_6241_ = v___y_6256_;
v___y_6242_ = v___y_6255_;
v___y_6243_ = v___y_6257_;
v___y_6244_ = v_ref_6259_;
v___y_6245_ = v___y_6258_;
v___y_6246_ = v_val_6262_;
goto v___jp_6236_;
}
}
v___jp_6264_:
{
if (v___y_6273_ == 0)
{
v___y_6250_ = v___y_6268_;
v___y_6251_ = v___y_6267_;
v___y_6252_ = v___y_6269_;
v___y_6253_ = v___y_6271_;
v___y_6254_ = v___y_6270_;
v___y_6255_ = v___y_6265_;
v___y_6256_ = v___y_6272_;
v___y_6257_ = v___y_6266_;
v___y_6258_ = v_severity_6167_;
goto v___jp_6249_;
}
else
{
v___y_6250_ = v___y_6268_;
v___y_6251_ = v___y_6267_;
v___y_6252_ = v___y_6269_;
v___y_6253_ = v___y_6271_;
v___y_6254_ = v___y_6270_;
v___y_6255_ = v___y_6265_;
v___y_6256_ = v___y_6272_;
v___y_6257_ = v___y_6266_;
v___y_6258_ = v___x_6263_;
goto v___jp_6249_;
}
}
v___jp_6274_:
{
if (v___y_6275_ == 0)
{
lean_object* v_toCold_6276_; lean_object* v_ref_6277_; uint8_t v_suppressElabErrors_6278_; lean_object* v_fileName_6279_; lean_object* v_fileMap_6280_; lean_object* v_options_6281_; lean_object* v_currNamespace_6282_; lean_object* v_openDecls_6283_; lean_object* v___x_6284_; lean_object* v___x_6285_; lean_object* v___f_6286_; uint8_t v___x_6287_; uint8_t v___x_6288_; 
v_toCold_6276_ = lean_ctor_get(v___y_6171_, 0);
v_ref_6277_ = lean_ctor_get(v___y_6171_, 2);
v_suppressElabErrors_6278_ = lean_ctor_get_uint8(v___y_6171_, sizeof(void*)*3 + 1);
v_fileName_6279_ = lean_ctor_get(v_toCold_6276_, 0);
v_fileMap_6280_ = lean_ctor_get(v_toCold_6276_, 1);
v_options_6281_ = lean_ctor_get(v_toCold_6276_, 2);
v_currNamespace_6282_ = lean_ctor_get(v_toCold_6276_, 4);
v_openDecls_6283_ = lean_ctor_get(v_toCold_6276_, 5);
v___x_6284_ = lean_box(v_suppressElabErrors_6278_);
v___x_6285_ = lean_box(v___y_6275_);
v___f_6286_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___boxed), 3, 2);
lean_closure_set(v___f_6286_, 0, v___x_6284_);
lean_closure_set(v___f_6286_, 1, v___x_6285_);
v___x_6287_ = 1;
v___x_6288_ = l_Lean_instBEqMessageSeverity_beq(v_severity_6167_, v___x_6287_);
if (v___x_6288_ == 0)
{
v___y_6265_ = v_fileName_6279_;
v___y_6266_ = v_fileMap_6280_;
v___y_6267_ = v_currNamespace_6282_;
v___y_6268_ = v___f_6286_;
v___y_6269_ = v_openDecls_6283_;
v___y_6270_ = v_ref_6277_;
v___y_6271_ = v_suppressElabErrors_6278_;
v___y_6272_ = v___y_6275_;
v___y_6273_ = v___x_6288_;
goto v___jp_6264_;
}
else
{
lean_object* v___x_6289_; uint8_t v___x_6290_; 
v___x_6289_ = l_Lean_warningAsError;
v___x_6290_ = l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__0(v_options_6281_, v___x_6289_);
v___y_6265_ = v_fileName_6279_;
v___y_6266_ = v_fileMap_6280_;
v___y_6267_ = v_currNamespace_6282_;
v___y_6268_ = v___f_6286_;
v___y_6269_ = v_openDecls_6283_;
v___y_6270_ = v_ref_6277_;
v___y_6271_ = v_suppressElabErrors_6278_;
v___y_6272_ = v___y_6275_;
v___y_6273_ = v___x_6290_;
goto v___jp_6264_;
}
}
else
{
lean_object* v___x_6291_; lean_object* v___x_6292_; 
lean_dec_ref(v_msgData_6166_);
v___x_6291_ = lean_box(0);
v___x_6292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6292_, 0, v___x_6291_);
return v___x_6292_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___boxed(lean_object* v_ref_6295_, lean_object* v_msgData_6296_, lean_object* v_severity_6297_, lean_object* v_isSilent_6298_, lean_object* v___y_6299_, lean_object* v___y_6300_, lean_object* v___y_6301_, lean_object* v___y_6302_, lean_object* v___y_6303_){
_start:
{
uint8_t v_severity_boxed_6304_; uint8_t v_isSilent_boxed_6305_; lean_object* v_res_6306_; 
v_severity_boxed_6304_ = lean_unbox(v_severity_6297_);
v_isSilent_boxed_6305_ = lean_unbox(v_isSilent_6298_);
v_res_6306_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7(v_ref_6295_, v_msgData_6296_, v_severity_boxed_6304_, v_isSilent_boxed_6305_, v___y_6299_, v___y_6300_, v___y_6301_, v___y_6302_);
lean_dec(v___y_6302_);
lean_dec_ref(v___y_6301_);
lean_dec(v___y_6300_);
lean_dec_ref(v___y_6299_);
lean_dec(v_ref_6295_);
return v_res_6306_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3(lean_object* v_msgData_6307_, uint8_t v_severity_6308_, uint8_t v_isSilent_6309_, lean_object* v___y_6310_, lean_object* v___y_6311_, lean_object* v___y_6312_, lean_object* v___y_6313_){
_start:
{
lean_object* v_ref_6315_; lean_object* v___x_6316_; 
v_ref_6315_ = lean_ctor_get(v___y_6312_, 2);
v___x_6316_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7(v_ref_6315_, v_msgData_6307_, v_severity_6308_, v_isSilent_6309_, v___y_6310_, v___y_6311_, v___y_6312_, v___y_6313_);
return v___x_6316_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3___boxed(lean_object* v_msgData_6317_, lean_object* v_severity_6318_, lean_object* v_isSilent_6319_, lean_object* v___y_6320_, lean_object* v___y_6321_, lean_object* v___y_6322_, lean_object* v___y_6323_, lean_object* v___y_6324_){
_start:
{
uint8_t v_severity_boxed_6325_; uint8_t v_isSilent_boxed_6326_; lean_object* v_res_6327_; 
v_severity_boxed_6325_ = lean_unbox(v_severity_6318_);
v_isSilent_boxed_6326_ = lean_unbox(v_isSilent_6319_);
v_res_6327_ = l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3(v_msgData_6317_, v_severity_boxed_6325_, v_isSilent_boxed_6326_, v___y_6320_, v___y_6321_, v___y_6322_, v___y_6323_);
lean_dec(v___y_6323_);
lean_dec_ref(v___y_6322_);
lean_dec(v___y_6321_);
lean_dec_ref(v___y_6320_);
return v_res_6327_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2(lean_object* v_msgData_6328_, lean_object* v___y_6329_, lean_object* v___y_6330_, lean_object* v___y_6331_, lean_object* v___y_6332_){
_start:
{
uint8_t v___x_6334_; uint8_t v___x_6335_; lean_object* v___x_6336_; 
v___x_6334_ = 2;
v___x_6335_ = 0;
v___x_6336_ = l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3(v_msgData_6328_, v___x_6334_, v___x_6335_, v___y_6329_, v___y_6330_, v___y_6331_, v___y_6332_);
return v___x_6336_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2___boxed(lean_object* v_msgData_6337_, lean_object* v___y_6338_, lean_object* v___y_6339_, lean_object* v___y_6340_, lean_object* v___y_6341_, lean_object* v___y_6342_){
_start:
{
lean_object* v_res_6343_; 
v_res_6343_ = l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2(v_msgData_6337_, v___y_6338_, v___y_6339_, v___y_6340_, v___y_6341_);
lean_dec(v___y_6341_);
lean_dec_ref(v___y_6340_);
lean_dec(v___y_6339_);
lean_dec_ref(v___y_6338_);
return v_res_6343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0(lean_object* v_f_6344_, lean_object* v___y_6345_, lean_object* v___y_6346_, lean_object* v___y_6347_, lean_object* v___y_6348_){
_start:
{
lean_object* v_module_6350_; lean_object* v_const_6351_; lean_object* v_exception_6352_; lean_object* v___x_6353_; lean_object* v___x_6354_; lean_object* v___x_6355_; lean_object* v___x_6356_; lean_object* v___x_6357_; lean_object* v___x_6358_; lean_object* v___x_6359_; lean_object* v___x_6360_; lean_object* v___x_6361_; lean_object* v___x_6362_; lean_object* v___x_6363_; lean_object* v___x_6364_; 
v_module_6350_ = lean_ctor_get(v_f_6344_, 0);
lean_inc(v_module_6350_);
v_const_6351_ = lean_ctor_get(v_f_6344_, 1);
lean_inc(v_const_6351_);
v_exception_6352_ = lean_ctor_get(v_f_6344_, 2);
lean_inc_ref(v_exception_6352_);
lean_dec_ref(v_f_6344_);
v___x_6353_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1);
v___x_6354_ = l_Lean_MessageData_ofName(v_const_6351_);
v___x_6355_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6355_, 0, v___x_6353_);
lean_ctor_set(v___x_6355_, 1, v___x_6354_);
v___x_6356_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3, &l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3_once, _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3);
v___x_6357_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6357_, 0, v___x_6355_);
lean_ctor_set(v___x_6357_, 1, v___x_6356_);
v___x_6358_ = l_Lean_MessageData_ofName(v_module_6350_);
v___x_6359_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6359_, 0, v___x_6357_);
lean_ctor_set(v___x_6359_, 1, v___x_6358_);
v___x_6360_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5, &l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5_once, _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5);
v___x_6361_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6361_, 0, v___x_6359_);
lean_ctor_set(v___x_6361_, 1, v___x_6360_);
v___x_6362_ = l_Lean_Exception_toMessageData(v_exception_6352_);
v___x_6363_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6363_, 0, v___x_6361_);
lean_ctor_set(v___x_6363_, 1, v___x_6362_);
v___x_6364_ = l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2(v___x_6363_, v___y_6345_, v___y_6346_, v___y_6347_, v___y_6348_);
return v___x_6364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0___boxed(lean_object* v_f_6365_, lean_object* v___y_6366_, lean_object* v___y_6367_, lean_object* v___y_6368_, lean_object* v___y_6369_, lean_object* v___y_6370_){
_start:
{
lean_object* v_res_6371_; 
v_res_6371_ = l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0(v_f_6365_, v___y_6366_, v___y_6367_, v___y_6368_, v___y_6369_);
lean_dec(v___y_6369_);
lean_dec_ref(v___y_6368_);
lean_dec(v___y_6367_);
lean_dec_ref(v___y_6366_);
return v_res_6371_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__3(lean_object* v_as_6372_, size_t v_i_6373_, size_t v_stop_6374_, lean_object* v_b_6375_, lean_object* v___y_6376_, lean_object* v___y_6377_, lean_object* v___y_6378_, lean_object* v___y_6379_){
_start:
{
uint8_t v___x_6381_; 
v___x_6381_ = lean_usize_dec_eq(v_i_6373_, v_stop_6374_);
if (v___x_6381_ == 0)
{
lean_object* v___x_6382_; lean_object* v___x_6383_; 
v___x_6382_ = lean_array_uget_borrowed(v_as_6372_, v_i_6373_);
lean_inc(v___x_6382_);
v___x_6383_ = l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0(v___x_6382_, v___y_6376_, v___y_6377_, v___y_6378_, v___y_6379_);
if (lean_obj_tag(v___x_6383_) == 0)
{
lean_object* v_a_6384_; size_t v___x_6385_; size_t v___x_6386_; 
v_a_6384_ = lean_ctor_get(v___x_6383_, 0);
lean_inc(v_a_6384_);
lean_dec_ref_known(v___x_6383_, 1);
v___x_6385_ = ((size_t)1ULL);
v___x_6386_ = lean_usize_add(v_i_6373_, v___x_6385_);
v_i_6373_ = v___x_6386_;
v_b_6375_ = v_a_6384_;
goto _start;
}
else
{
return v___x_6383_;
}
}
else
{
lean_object* v___x_6388_; 
v___x_6388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6388_, 0, v_b_6375_);
return v___x_6388_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__3___boxed(lean_object* v_as_6389_, lean_object* v_i_6390_, lean_object* v_stop_6391_, lean_object* v_b_6392_, lean_object* v___y_6393_, lean_object* v___y_6394_, lean_object* v___y_6395_, lean_object* v___y_6396_, lean_object* v___y_6397_){
_start:
{
size_t v_i_boxed_6398_; size_t v_stop_boxed_6399_; lean_object* v_res_6400_; 
v_i_boxed_6398_ = lean_unbox_usize(v_i_6390_);
lean_dec(v_i_6390_);
v_stop_boxed_6399_ = lean_unbox_usize(v_stop_6391_);
lean_dec(v_stop_6391_);
v_res_6400_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__3(v_as_6389_, v_i_boxed_6398_, v_stop_boxed_6399_, v_b_6392_, v___y_6393_, v___y_6394_, v___y_6395_, v___y_6396_);
lean_dec(v___y_6396_);
lean_dec_ref(v___y_6395_);
lean_dec(v___y_6394_);
lean_dec_ref(v___y_6393_);
lean_dec_ref(v_as_6389_);
return v_res_6400_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5___redArg(lean_object* v_as_6401_, size_t v_i_6402_, size_t v_stop_6403_, lean_object* v_b_6404_){
_start:
{
uint8_t v___x_6405_; 
v___x_6405_ = lean_usize_dec_eq(v_i_6402_, v_stop_6403_);
if (v___x_6405_ == 0)
{
lean_object* v___x_6406_; lean_object* v___x_6407_; lean_object* v___x_6408_; size_t v___x_6409_; size_t v___x_6410_; 
v___x_6406_ = lean_array_uget_borrowed(v_as_6401_, v_i_6402_);
lean_inc(v___x_6406_);
v___x_6407_ = lean_task_get_own(v___x_6406_);
v___x_6408_ = l_Lean_Meta_LazyDiscrTree_InitResults_append___redArg(v_b_6404_, v___x_6407_);
v___x_6409_ = ((size_t)1ULL);
v___x_6410_ = lean_usize_add(v_i_6402_, v___x_6409_);
v_i_6402_ = v___x_6410_;
v_b_6404_ = v___x_6408_;
goto _start;
}
else
{
return v_b_6404_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5___redArg___boxed(lean_object* v_as_6412_, lean_object* v_i_6413_, lean_object* v_stop_6414_, lean_object* v_b_6415_){
_start:
{
size_t v_i_boxed_6416_; size_t v_stop_boxed_6417_; lean_object* v_res_6418_; 
v_i_boxed_6416_ = lean_unbox_usize(v_i_6413_);
lean_dec(v_i_6413_);
v_stop_boxed_6417_ = lean_unbox_usize(v_stop_6414_);
lean_dec(v_stop_6414_);
v_res_6418_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5___redArg(v_as_6412_, v_i_boxed_6416_, v_stop_boxed_6417_, v_b_6415_);
lean_dec_ref(v_as_6412_);
return v_res_6418_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2___redArg(lean_object* v_z_6419_, lean_object* v_tasks_6420_){
_start:
{
lean_object* v___x_6421_; lean_object* v___x_6422_; uint8_t v___x_6423_; 
v___x_6421_ = lean_unsigned_to_nat(0u);
v___x_6422_ = lean_array_get_size(v_tasks_6420_);
v___x_6423_ = lean_nat_dec_lt(v___x_6421_, v___x_6422_);
if (v___x_6423_ == 0)
{
return v_z_6419_;
}
else
{
size_t v___x_6424_; size_t v___x_6425_; lean_object* v___x_6426_; 
v___x_6424_ = ((size_t)0ULL);
v___x_6425_ = lean_usize_of_nat(v___x_6422_);
v___x_6426_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5___redArg(v_tasks_6420_, v___x_6424_, v___x_6425_, v_z_6419_);
return v___x_6426_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2___redArg___boxed(lean_object* v_z_6427_, lean_object* v_tasks_6428_){
_start:
{
lean_object* v_res_6429_; 
v_res_6429_ = l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2___redArg(v_z_6427_, v_tasks_6428_);
lean_dec_ref(v_tasks_6428_);
return v_res_6429_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_6430_; lean_object* v___x_6431_; lean_object* v___x_6432_; 
v___x_6430_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___closed__0));
v___x_6431_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2, &l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2_once, _init_l_Lean_Meta_LazyDiscrTree_instInhabitedTrie_default___redArg___closed__2);
v___x_6432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6432_, 0, v___x_6431_);
lean_ctor_set(v___x_6432_, 1, v___x_6430_);
return v___x_6432_;
}
}
static lean_object* _init_l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_6433_; lean_object* v___x_6434_; lean_object* v___x_6435_; 
v___x_6433_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___closed__0));
v___x_6434_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__0);
v___x_6435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6435_, 0, v___x_6434_);
lean_ctor_set(v___x_6435_, 1, v___x_6433_);
return v___x_6435_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg(lean_object* v_cctx_6436_, lean_object* v_ngen_6437_, lean_object* v_env_6438_, lean_object* v_act_6439_, lean_object* v_constantsPerTask_6440_, lean_object* v___y_6441_, lean_object* v___y_6442_, lean_object* v___y_6443_, lean_object* v___y_6444_){
_start:
{
lean_object* v___x_6446_; lean_object* v_moduleData_6447_; lean_object* v_n_6448_; lean_object* v___x_6449_; lean_object* v___x_6450_; lean_object* v___x_6451_; lean_object* v_a_6452_; lean_object* v___x_6454_; uint8_t v_isShared_6455_; uint8_t v_isSharedCheck_6487_; 
v___x_6446_ = l_Lean_Environment_header(v_env_6438_);
v_moduleData_6447_ = lean_ctor_get(v___x_6446_, 6);
lean_inc_ref(v_moduleData_6447_);
lean_dec_ref(v___x_6446_);
v_n_6448_ = lean_array_get_size(v_moduleData_6447_);
lean_dec_ref(v_moduleData_6447_);
v___x_6449_ = lean_unsigned_to_nat(0u);
v___x_6450_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___redArg___closed__0));
v___x_6451_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1___redArg(v_cctx_6436_, v_env_6438_, v_act_6439_, v_constantsPerTask_6440_, v_n_6448_, v_ngen_6437_, v___x_6450_, v___x_6449_, v___x_6449_, v___x_6449_);
v_a_6452_ = lean_ctor_get(v___x_6451_, 0);
v_isSharedCheck_6487_ = !lean_is_exclusive(v___x_6451_);
if (v_isSharedCheck_6487_ == 0)
{
v___x_6454_ = v___x_6451_;
v_isShared_6455_ = v_isSharedCheck_6487_;
goto v_resetjp_6453_;
}
else
{
lean_inc(v_a_6452_);
lean_dec(v___x_6451_);
v___x_6454_ = lean_box(0);
v_isShared_6455_ = v_isSharedCheck_6487_;
goto v_resetjp_6453_;
}
v_resetjp_6453_:
{
lean_object* v___x_6456_; lean_object* v_r_6457_; lean_object* v_tree_6458_; lean_object* v_errors_6459_; lean_object* v___x_6460_; uint8_t v___x_6461_; 
v___x_6456_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___closed__1);
v_r_6457_ = l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2___redArg(v___x_6456_, v_a_6452_);
lean_dec(v_a_6452_);
v_tree_6458_ = lean_ctor_get(v_r_6457_, 0);
lean_inc_ref(v_tree_6458_);
v_errors_6459_ = lean_ctor_get(v_r_6457_, 1);
lean_inc_ref(v_errors_6459_);
lean_dec_ref(v_r_6457_);
v___x_6460_ = lean_array_get_size(v_errors_6459_);
v___x_6461_ = lean_nat_dec_lt(v___x_6449_, v___x_6460_);
if (v___x_6461_ == 0)
{
lean_object* v___x_6462_; lean_object* v___x_6464_; 
lean_dec_ref(v_errors_6459_);
v___x_6462_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy___redArg(v_tree_6458_);
if (v_isShared_6455_ == 0)
{
lean_ctor_set(v___x_6454_, 0, v___x_6462_);
v___x_6464_ = v___x_6454_;
goto v_reusejp_6463_;
}
else
{
lean_object* v_reuseFailAlloc_6465_; 
v_reuseFailAlloc_6465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6465_, 0, v___x_6462_);
v___x_6464_ = v_reuseFailAlloc_6465_;
goto v_reusejp_6463_;
}
v_reusejp_6463_:
{
return v___x_6464_;
}
}
else
{
lean_object* v___x_6466_; size_t v___x_6467_; size_t v___x_6468_; lean_object* v___x_6469_; 
lean_del_object(v___x_6454_);
v___x_6466_ = lean_box(0);
v___x_6467_ = ((size_t)0ULL);
v___x_6468_ = lean_usize_of_nat(v___x_6460_);
v___x_6469_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__3(v_errors_6459_, v___x_6467_, v___x_6468_, v___x_6466_, v___y_6441_, v___y_6442_, v___y_6443_, v___y_6444_);
lean_dec_ref(v_errors_6459_);
if (lean_obj_tag(v___x_6469_) == 0)
{
lean_object* v___x_6471_; uint8_t v_isShared_6472_; uint8_t v_isSharedCheck_6477_; 
v_isSharedCheck_6477_ = !lean_is_exclusive(v___x_6469_);
if (v_isSharedCheck_6477_ == 0)
{
lean_object* v_unused_6478_; 
v_unused_6478_ = lean_ctor_get(v___x_6469_, 0);
lean_dec(v_unused_6478_);
v___x_6471_ = v___x_6469_;
v_isShared_6472_ = v_isSharedCheck_6477_;
goto v_resetjp_6470_;
}
else
{
lean_dec(v___x_6469_);
v___x_6471_ = lean_box(0);
v_isShared_6472_ = v_isSharedCheck_6477_;
goto v_resetjp_6470_;
}
v_resetjp_6470_:
{
lean_object* v___x_6473_; lean_object* v___x_6475_; 
v___x_6473_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy___redArg(v_tree_6458_);
if (v_isShared_6472_ == 0)
{
lean_ctor_set(v___x_6471_, 0, v___x_6473_);
v___x_6475_ = v___x_6471_;
goto v_reusejp_6474_;
}
else
{
lean_object* v_reuseFailAlloc_6476_; 
v_reuseFailAlloc_6476_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6476_, 0, v___x_6473_);
v___x_6475_ = v_reuseFailAlloc_6476_;
goto v_reusejp_6474_;
}
v_reusejp_6474_:
{
return v___x_6475_;
}
}
}
else
{
lean_object* v_a_6479_; lean_object* v___x_6481_; uint8_t v_isShared_6482_; uint8_t v_isSharedCheck_6486_; 
lean_dec_ref(v_tree_6458_);
v_a_6479_ = lean_ctor_get(v___x_6469_, 0);
v_isSharedCheck_6486_ = !lean_is_exclusive(v___x_6469_);
if (v_isSharedCheck_6486_ == 0)
{
v___x_6481_ = v___x_6469_;
v_isShared_6482_ = v_isSharedCheck_6486_;
goto v_resetjp_6480_;
}
else
{
lean_inc(v_a_6479_);
lean_dec(v___x_6469_);
v___x_6481_ = lean_box(0);
v_isShared_6482_ = v_isSharedCheck_6486_;
goto v_resetjp_6480_;
}
v_resetjp_6480_:
{
lean_object* v___x_6484_; 
if (v_isShared_6482_ == 0)
{
v___x_6484_ = v___x_6481_;
goto v_reusejp_6483_;
}
else
{
lean_object* v_reuseFailAlloc_6485_; 
v_reuseFailAlloc_6485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6485_, 0, v_a_6479_);
v___x_6484_ = v_reuseFailAlloc_6485_;
goto v_reusejp_6483_;
}
v_reusejp_6483_:
{
return v___x_6484_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg___boxed(lean_object* v_cctx_6488_, lean_object* v_ngen_6489_, lean_object* v_env_6490_, lean_object* v_act_6491_, lean_object* v_constantsPerTask_6492_, lean_object* v___y_6493_, lean_object* v___y_6494_, lean_object* v___y_6495_, lean_object* v___y_6496_, lean_object* v___y_6497_){
_start:
{
lean_object* v_res_6498_; 
v_res_6498_ = l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg(v_cctx_6488_, v_ngen_6489_, v_env_6490_, v_act_6491_, v_constantsPerTask_6492_, v___y_6493_, v___y_6494_, v___y_6495_, v___y_6496_);
lean_dec(v___y_6496_);
lean_dec_ref(v___y_6495_);
lean_dec(v___y_6494_);
lean_dec_ref(v___y_6493_);
lean_dec(v_constantsPerTask_6492_);
return v_res_6498_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___lam__0(lean_object* v_a_6499_, lean_object* v___x_6500_, lean_object* v_addEntry_6501_, lean_object* v_constantsPerTask_6502_, lean_object* v_droppedEntriesRef_6503_, lean_object* v_droppedKeys_6504_, lean_object* v___y_6505_, lean_object* v___y_6506_, lean_object* v___y_6507_, lean_object* v___y_6508_){
_start:
{
lean_object* v___x_6510_; lean_object* v_env_6511_; lean_object* v___x_6512_; lean_object* v___x_6513_; 
v___x_6510_ = lean_st_ref_get(v___y_6508_);
v_env_6511_ = lean_ctor_get(v___x_6510_, 0);
lean_inc_ref(v_env_6511_);
lean_dec(v___x_6510_);
lean_inc_ref(v_a_6499_);
v___x_6512_ = l_Lean_Meta_LazyDiscrTree_createTreeCtx(v_a_6499_);
v___x_6513_ = l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg(v___x_6512_, v___x_6500_, v_env_6511_, v_addEntry_6501_, v_constantsPerTask_6502_, v___y_6505_, v___y_6506_, v___y_6507_, v___y_6508_);
if (lean_obj_tag(v___x_6513_) == 0)
{
if (lean_obj_tag(v_droppedEntriesRef_6503_) == 1)
{
lean_object* v_a_6514_; lean_object* v_val_6515_; lean_object* v___x_6517_; uint8_t v_isShared_6518_; uint8_t v_isSharedCheck_6548_; 
v_a_6514_ = lean_ctor_get(v___x_6513_, 0);
lean_inc(v_a_6514_);
lean_dec_ref_known(v___x_6513_, 1);
v_val_6515_ = lean_ctor_get(v_droppedEntriesRef_6503_, 0);
v_isSharedCheck_6548_ = !lean_is_exclusive(v_droppedEntriesRef_6503_);
if (v_isSharedCheck_6548_ == 0)
{
v___x_6517_ = v_droppedEntriesRef_6503_;
v_isShared_6518_ = v_isSharedCheck_6548_;
goto v_resetjp_6516_;
}
else
{
lean_inc(v_val_6515_);
lean_dec(v_droppedEntriesRef_6503_);
v___x_6517_ = lean_box(0);
v_isShared_6518_ = v_isSharedCheck_6548_;
goto v_resetjp_6516_;
}
v_resetjp_6516_:
{
lean_object* v___x_6519_; 
v___x_6519_ = l_Lean_Meta_LazyDiscrTree_extractKeys___redArg(v_a_6514_, v_droppedKeys_6504_, v___y_6505_, v___y_6506_, v___y_6507_, v___y_6508_);
lean_dec(v_droppedKeys_6504_);
if (lean_obj_tag(v___x_6519_) == 0)
{
lean_object* v_a_6520_; lean_object* v___x_6522_; uint8_t v_isShared_6523_; uint8_t v_isSharedCheck_6539_; 
v_a_6520_ = lean_ctor_get(v___x_6519_, 0);
v_isSharedCheck_6539_ = !lean_is_exclusive(v___x_6519_);
if (v_isSharedCheck_6539_ == 0)
{
v___x_6522_ = v___x_6519_;
v_isShared_6523_ = v_isSharedCheck_6539_;
goto v_resetjp_6521_;
}
else
{
lean_inc(v_a_6520_);
lean_dec(v___x_6519_);
v___x_6522_ = lean_box(0);
v_isShared_6523_ = v_isSharedCheck_6539_;
goto v_resetjp_6521_;
}
v_resetjp_6521_:
{
lean_object* v_fst_6524_; lean_object* v_snd_6525_; lean_object* v___x_6526_; lean_object* v___y_6528_; 
v_fst_6524_ = lean_ctor_get(v_a_6520_, 0);
lean_inc(v_fst_6524_);
v_snd_6525_ = lean_ctor_get(v_a_6520_, 1);
lean_inc(v_snd_6525_);
lean_dec(v_a_6520_);
v___x_6526_ = lean_st_ref_get(v_val_6515_);
if (lean_obj_tag(v___x_6526_) == 0)
{
lean_object* v___x_6537_; 
v___x_6537_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___y_6528_ = v___x_6537_;
goto v___jp_6527_;
}
else
{
lean_object* v_val_6538_; 
v_val_6538_ = lean_ctor_get(v___x_6526_, 0);
lean_inc(v_val_6538_);
lean_dec_ref_known(v___x_6526_, 1);
v___y_6528_ = v_val_6538_;
goto v___jp_6527_;
}
v___jp_6527_:
{
lean_object* v___x_6529_; lean_object* v___x_6531_; 
v___x_6529_ = l_Array_append___redArg(v___y_6528_, v_fst_6524_);
lean_dec(v_fst_6524_);
if (v_isShared_6518_ == 0)
{
lean_ctor_set(v___x_6517_, 0, v___x_6529_);
v___x_6531_ = v___x_6517_;
goto v_reusejp_6530_;
}
else
{
lean_object* v_reuseFailAlloc_6536_; 
v_reuseFailAlloc_6536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6536_, 0, v___x_6529_);
v___x_6531_ = v_reuseFailAlloc_6536_;
goto v_reusejp_6530_;
}
v_reusejp_6530_:
{
lean_object* v___x_6532_; lean_object* v___x_6534_; 
v___x_6532_ = lean_st_ref_swap(v_val_6515_, v___x_6531_);
lean_dec(v_val_6515_);
lean_dec(v___x_6532_);
if (v_isShared_6523_ == 0)
{
lean_ctor_set(v___x_6522_, 0, v_snd_6525_);
v___x_6534_ = v___x_6522_;
goto v_reusejp_6533_;
}
else
{
lean_object* v_reuseFailAlloc_6535_; 
v_reuseFailAlloc_6535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6535_, 0, v_snd_6525_);
v___x_6534_ = v_reuseFailAlloc_6535_;
goto v_reusejp_6533_;
}
v_reusejp_6533_:
{
return v___x_6534_;
}
}
}
}
}
else
{
lean_object* v_a_6540_; lean_object* v___x_6542_; uint8_t v_isShared_6543_; uint8_t v_isSharedCheck_6547_; 
lean_del_object(v___x_6517_);
lean_dec(v_val_6515_);
v_a_6540_ = lean_ctor_get(v___x_6519_, 0);
v_isSharedCheck_6547_ = !lean_is_exclusive(v___x_6519_);
if (v_isSharedCheck_6547_ == 0)
{
v___x_6542_ = v___x_6519_;
v_isShared_6543_ = v_isSharedCheck_6547_;
goto v_resetjp_6541_;
}
else
{
lean_inc(v_a_6540_);
lean_dec(v___x_6519_);
v___x_6542_ = lean_box(0);
v_isShared_6543_ = v_isSharedCheck_6547_;
goto v_resetjp_6541_;
}
v_resetjp_6541_:
{
lean_object* v___x_6545_; 
if (v_isShared_6543_ == 0)
{
v___x_6545_ = v___x_6542_;
goto v_reusejp_6544_;
}
else
{
lean_object* v_reuseFailAlloc_6546_; 
v_reuseFailAlloc_6546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6546_, 0, v_a_6540_);
v___x_6545_ = v_reuseFailAlloc_6546_;
goto v_reusejp_6544_;
}
v_reusejp_6544_:
{
return v___x_6545_;
}
}
}
}
}
else
{
lean_object* v_a_6549_; lean_object* v___x_6550_; 
lean_dec(v_droppedEntriesRef_6503_);
v_a_6549_ = lean_ctor_get(v___x_6513_, 0);
lean_inc(v_a_6549_);
lean_dec_ref_known(v___x_6513_, 1);
v___x_6550_ = l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg(v_a_6549_, v_droppedKeys_6504_, v___y_6505_, v___y_6506_, v___y_6507_, v___y_6508_);
return v___x_6550_;
}
}
else
{
lean_dec(v_droppedKeys_6504_);
lean_dec(v_droppedEntriesRef_6503_);
return v___x_6513_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___lam__0___boxed(lean_object* v_a_6551_, lean_object* v___x_6552_, lean_object* v_addEntry_6553_, lean_object* v_constantsPerTask_6554_, lean_object* v_droppedEntriesRef_6555_, lean_object* v_droppedKeys_6556_, lean_object* v___y_6557_, lean_object* v___y_6558_, lean_object* v___y_6559_, lean_object* v___y_6560_, lean_object* v___y_6561_){
_start:
{
lean_object* v_res_6562_; 
v_res_6562_ = l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___lam__0(v_a_6551_, v___x_6552_, v_addEntry_6553_, v_constantsPerTask_6554_, v_droppedEntriesRef_6555_, v_droppedKeys_6556_, v___y_6557_, v___y_6558_, v___y_6559_, v___y_6560_);
lean_dec(v___y_6560_);
lean_dec_ref(v___y_6559_);
lean_dec(v___y_6558_);
lean_dec_ref(v___y_6557_);
lean_dec(v_constantsPerTask_6554_);
lean_dec_ref(v_a_6551_);
return v_res_6562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg(lean_object* v_ref_6564_, lean_object* v_addEntry_6565_, lean_object* v_droppedKeys_6566_, lean_object* v_constantsPerTask_6567_, lean_object* v_droppedEntriesRef_6568_, lean_object* v_ty_6569_, lean_object* v_a_6570_, lean_object* v_a_6571_, lean_object* v_a_6572_, lean_object* v_a_6573_){
_start:
{
lean_object* v_a_6576_; lean_object* v___x_6598_; lean_object* v_ngen_6599_; lean_object* v_namePrefix_6600_; lean_object* v_idx_6601_; lean_object* v___x_6603_; uint8_t v_isShared_6604_; uint8_t v_isSharedCheck_6647_; 
v___x_6598_ = lean_st_ref_get(v_a_6573_);
v_ngen_6599_ = lean_ctor_get(v___x_6598_, 2);
lean_inc_ref(v_ngen_6599_);
lean_dec(v___x_6598_);
v_namePrefix_6600_ = lean_ctor_get(v_ngen_6599_, 0);
v_idx_6601_ = lean_ctor_get(v_ngen_6599_, 1);
v_isSharedCheck_6647_ = !lean_is_exclusive(v_ngen_6599_);
if (v_isSharedCheck_6647_ == 0)
{
v___x_6603_ = v_ngen_6599_;
v_isShared_6604_ = v_isSharedCheck_6647_;
goto v_resetjp_6602_;
}
else
{
lean_inc(v_idx_6601_);
lean_inc(v_namePrefix_6600_);
lean_dec(v_ngen_6599_);
v___x_6603_ = lean_box(0);
v_isShared_6604_ = v_isSharedCheck_6647_;
goto v_resetjp_6602_;
}
v___jp_6575_:
{
lean_object* v___x_6577_; 
v___x_6577_ = l_Lean_Meta_LazyDiscrTree_getMatch___redArg(v_a_6576_, v_ty_6569_, v_a_6570_, v_a_6571_, v_a_6572_, v_a_6573_);
if (lean_obj_tag(v___x_6577_) == 0)
{
lean_object* v_a_6578_; lean_object* v___x_6580_; uint8_t v_isShared_6581_; uint8_t v_isSharedCheck_6589_; 
v_a_6578_ = lean_ctor_get(v___x_6577_, 0);
v_isSharedCheck_6589_ = !lean_is_exclusive(v___x_6577_);
if (v_isSharedCheck_6589_ == 0)
{
v___x_6580_ = v___x_6577_;
v_isShared_6581_ = v_isSharedCheck_6589_;
goto v_resetjp_6579_;
}
else
{
lean_inc(v_a_6578_);
lean_dec(v___x_6577_);
v___x_6580_ = lean_box(0);
v_isShared_6581_ = v_isSharedCheck_6589_;
goto v_resetjp_6579_;
}
v_resetjp_6579_:
{
lean_object* v_fst_6582_; lean_object* v_snd_6583_; lean_object* v___x_6584_; lean_object* v___x_6585_; lean_object* v___x_6587_; 
v_fst_6582_ = lean_ctor_get(v_a_6578_, 0);
lean_inc(v_fst_6582_);
v_snd_6583_ = lean_ctor_get(v_a_6578_, 1);
lean_inc(v_snd_6583_);
lean_dec(v_a_6578_);
v___x_6584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6584_, 0, v_snd_6583_);
v___x_6585_ = lean_st_ref_swap(v_ref_6564_, v___x_6584_);
lean_dec(v___x_6585_);
if (v_isShared_6581_ == 0)
{
lean_ctor_set(v___x_6580_, 0, v_fst_6582_);
v___x_6587_ = v___x_6580_;
goto v_reusejp_6586_;
}
else
{
lean_object* v_reuseFailAlloc_6588_; 
v_reuseFailAlloc_6588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6588_, 0, v_fst_6582_);
v___x_6587_ = v_reuseFailAlloc_6588_;
goto v_reusejp_6586_;
}
v_reusejp_6586_:
{
return v___x_6587_;
}
}
}
else
{
lean_object* v_a_6590_; lean_object* v___x_6592_; uint8_t v_isShared_6593_; uint8_t v_isSharedCheck_6597_; 
v_a_6590_ = lean_ctor_get(v___x_6577_, 0);
v_isSharedCheck_6597_ = !lean_is_exclusive(v___x_6577_);
if (v_isSharedCheck_6597_ == 0)
{
v___x_6592_ = v___x_6577_;
v_isShared_6593_ = v_isSharedCheck_6597_;
goto v_resetjp_6591_;
}
else
{
lean_inc(v_a_6590_);
lean_dec(v___x_6577_);
v___x_6592_ = lean_box(0);
v_isShared_6593_ = v_isSharedCheck_6597_;
goto v_resetjp_6591_;
}
v_resetjp_6591_:
{
lean_object* v___x_6595_; 
if (v_isShared_6593_ == 0)
{
v___x_6595_ = v___x_6592_;
goto v_reusejp_6594_;
}
else
{
lean_object* v_reuseFailAlloc_6596_; 
v_reuseFailAlloc_6596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6596_, 0, v_a_6590_);
v___x_6595_ = v_reuseFailAlloc_6596_;
goto v_reusejp_6594_;
}
v_reusejp_6594_:
{
return v___x_6595_;
}
}
}
}
v_resetjp_6602_:
{
lean_object* v___x_6605_; lean_object* v___x_6606_; lean_object* v___x_6608_; 
lean_inc(v_idx_6601_);
lean_inc(v_namePrefix_6600_);
v___x_6605_ = l_Lean_Name_num___override(v_namePrefix_6600_, v_idx_6601_);
v___x_6606_ = lean_unsigned_to_nat(1u);
if (v_isShared_6604_ == 0)
{
lean_ctor_set(v___x_6603_, 1, v___x_6606_);
lean_ctor_set(v___x_6603_, 0, v___x_6605_);
v___x_6608_ = v___x_6603_;
goto v_reusejp_6607_;
}
else
{
lean_object* v_reuseFailAlloc_6646_; 
v_reuseFailAlloc_6646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6646_, 0, v___x_6605_);
lean_ctor_set(v_reuseFailAlloc_6646_, 1, v___x_6606_);
v___x_6608_ = v_reuseFailAlloc_6646_;
goto v_reusejp_6607_;
}
v_reusejp_6607_:
{
lean_object* v___f_6609_; lean_object* v___x_6610_; lean_object* v___x_6611_; lean_object* v___x_6612_; lean_object* v_env_6613_; lean_object* v_nextMacroScope_6614_; lean_object* v_auxDeclNGen_6615_; lean_object* v_traceState_6616_; lean_object* v_cache_6617_; lean_object* v_messages_6618_; lean_object* v_infoState_6619_; lean_object* v_snapshotTasks_6620_; lean_object* v___x_6622_; uint8_t v_isShared_6623_; uint8_t v_isSharedCheck_6644_; 
lean_inc_ref(v_a_6572_);
v___f_6609_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___lam__0___boxed), 11, 6);
lean_closure_set(v___f_6609_, 0, v_a_6572_);
lean_closure_set(v___f_6609_, 1, v___x_6608_);
lean_closure_set(v___f_6609_, 2, v_addEntry_6565_);
lean_closure_set(v___f_6609_, 3, v_constantsPerTask_6567_);
lean_closure_set(v___f_6609_, 4, v_droppedEntriesRef_6568_);
lean_closure_set(v___f_6609_, 5, v_droppedKeys_6566_);
v___x_6610_ = lean_nat_add(v_idx_6601_, v___x_6606_);
lean_dec(v_idx_6601_);
v___x_6611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6611_, 0, v_namePrefix_6600_);
lean_ctor_set(v___x_6611_, 1, v___x_6610_);
v___x_6612_ = lean_st_ref_take(v_a_6573_);
v_env_6613_ = lean_ctor_get(v___x_6612_, 0);
v_nextMacroScope_6614_ = lean_ctor_get(v___x_6612_, 1);
v_auxDeclNGen_6615_ = lean_ctor_get(v___x_6612_, 3);
v_traceState_6616_ = lean_ctor_get(v___x_6612_, 4);
v_cache_6617_ = lean_ctor_get(v___x_6612_, 5);
v_messages_6618_ = lean_ctor_get(v___x_6612_, 6);
v_infoState_6619_ = lean_ctor_get(v___x_6612_, 7);
v_snapshotTasks_6620_ = lean_ctor_get(v___x_6612_, 8);
v_isSharedCheck_6644_ = !lean_is_exclusive(v___x_6612_);
if (v_isSharedCheck_6644_ == 0)
{
lean_object* v_unused_6645_; 
v_unused_6645_ = lean_ctor_get(v___x_6612_, 2);
lean_dec(v_unused_6645_);
v___x_6622_ = v___x_6612_;
v_isShared_6623_ = v_isSharedCheck_6644_;
goto v_resetjp_6621_;
}
else
{
lean_inc(v_snapshotTasks_6620_);
lean_inc(v_infoState_6619_);
lean_inc(v_messages_6618_);
lean_inc(v_cache_6617_);
lean_inc(v_traceState_6616_);
lean_inc(v_auxDeclNGen_6615_);
lean_inc(v_nextMacroScope_6614_);
lean_inc(v_env_6613_);
lean_dec(v___x_6612_);
v___x_6622_ = lean_box(0);
v_isShared_6623_ = v_isSharedCheck_6644_;
goto v_resetjp_6621_;
}
v_resetjp_6621_:
{
lean_object* v___x_6625_; 
if (v_isShared_6623_ == 0)
{
lean_ctor_set(v___x_6622_, 2, v___x_6611_);
v___x_6625_ = v___x_6622_;
goto v_reusejp_6624_;
}
else
{
lean_object* v_reuseFailAlloc_6643_; 
v_reuseFailAlloc_6643_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_6643_, 0, v_env_6613_);
lean_ctor_set(v_reuseFailAlloc_6643_, 1, v_nextMacroScope_6614_);
lean_ctor_set(v_reuseFailAlloc_6643_, 2, v___x_6611_);
lean_ctor_set(v_reuseFailAlloc_6643_, 3, v_auxDeclNGen_6615_);
lean_ctor_set(v_reuseFailAlloc_6643_, 4, v_traceState_6616_);
lean_ctor_set(v_reuseFailAlloc_6643_, 5, v_cache_6617_);
lean_ctor_set(v_reuseFailAlloc_6643_, 6, v_messages_6618_);
lean_ctor_set(v_reuseFailAlloc_6643_, 7, v_infoState_6619_);
lean_ctor_set(v_reuseFailAlloc_6643_, 8, v_snapshotTasks_6620_);
v___x_6625_ = v_reuseFailAlloc_6643_;
goto v_reusejp_6624_;
}
v_reusejp_6624_:
{
lean_object* v___x_6626_; lean_object* v___x_6627_; 
v___x_6626_ = lean_st_ref_put(v_a_6573_, v___x_6625_);
v___x_6627_ = lean_st_ref_get(v_ref_6564_);
if (lean_obj_tag(v___x_6627_) == 0)
{
lean_object* v_toCold_6628_; lean_object* v_options_6629_; lean_object* v___x_6630_; lean_object* v___x_6631_; lean_object* v___x_6632_; 
v_toCold_6628_ = lean_ctor_get(v_a_6572_, 0);
v_options_6629_ = lean_ctor_get(v_toCold_6628_, 2);
v___x_6630_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___closed__0));
v___x_6631_ = lean_box(0);
v___x_6632_ = l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___redArg(v___x_6630_, v_options_6629_, v___f_6609_, v___x_6631_, v_a_6570_, v_a_6571_, v_a_6572_, v_a_6573_);
if (lean_obj_tag(v___x_6632_) == 0)
{
lean_object* v_a_6633_; 
v_a_6633_ = lean_ctor_get(v___x_6632_, 0);
lean_inc(v_a_6633_);
lean_dec_ref_known(v___x_6632_, 1);
v_a_6576_ = v_a_6633_;
goto v___jp_6575_;
}
else
{
lean_object* v_a_6634_; lean_object* v___x_6636_; uint8_t v_isShared_6637_; uint8_t v_isSharedCheck_6641_; 
lean_dec_ref(v_ty_6569_);
v_a_6634_ = lean_ctor_get(v___x_6632_, 0);
v_isSharedCheck_6641_ = !lean_is_exclusive(v___x_6632_);
if (v_isSharedCheck_6641_ == 0)
{
v___x_6636_ = v___x_6632_;
v_isShared_6637_ = v_isSharedCheck_6641_;
goto v_resetjp_6635_;
}
else
{
lean_inc(v_a_6634_);
lean_dec(v___x_6632_);
v___x_6636_ = lean_box(0);
v_isShared_6637_ = v_isSharedCheck_6641_;
goto v_resetjp_6635_;
}
v_resetjp_6635_:
{
lean_object* v___x_6639_; 
if (v_isShared_6637_ == 0)
{
v___x_6639_ = v___x_6636_;
goto v_reusejp_6638_;
}
else
{
lean_object* v_reuseFailAlloc_6640_; 
v_reuseFailAlloc_6640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6640_, 0, v_a_6634_);
v___x_6639_ = v_reuseFailAlloc_6640_;
goto v_reusejp_6638_;
}
v_reusejp_6638_:
{
return v___x_6639_;
}
}
}
}
else
{
lean_object* v_val_6642_; 
lean_dec_ref(v___f_6609_);
v_val_6642_ = lean_ctor_get(v___x_6627_, 0);
lean_inc(v_val_6642_);
lean_dec_ref_known(v___x_6627_, 1);
v_a_6576_ = v_val_6642_;
goto v___jp_6575_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg___boxed(lean_object* v_ref_6648_, lean_object* v_addEntry_6649_, lean_object* v_droppedKeys_6650_, lean_object* v_constantsPerTask_6651_, lean_object* v_droppedEntriesRef_6652_, lean_object* v_ty_6653_, lean_object* v_a_6654_, lean_object* v_a_6655_, lean_object* v_a_6656_, lean_object* v_a_6657_, lean_object* v_a_6658_){
_start:
{
lean_object* v_res_6659_; 
v_res_6659_ = l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg(v_ref_6648_, v_addEntry_6649_, v_droppedKeys_6650_, v_constantsPerTask_6651_, v_droppedEntriesRef_6652_, v_ty_6653_, v_a_6654_, v_a_6655_, v_a_6656_, v_a_6657_);
lean_dec(v_a_6657_);
lean_dec_ref(v_a_6656_);
lean_dec(v_a_6655_);
lean_dec_ref(v_a_6654_);
lean_dec(v_ref_6648_);
return v_res_6659_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches(lean_object* v_00_u03b1_6660_, lean_object* v_ref_6661_, lean_object* v_addEntry_6662_, lean_object* v_droppedKeys_6663_, lean_object* v_constantsPerTask_6664_, lean_object* v_droppedEntriesRef_6665_, lean_object* v_ty_6666_, lean_object* v_a_6667_, lean_object* v_a_6668_, lean_object* v_a_6669_, lean_object* v_a_6670_){
_start:
{
lean_object* v___x_6672_; 
v___x_6672_ = l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg(v_ref_6661_, v_addEntry_6662_, v_droppedKeys_6663_, v_constantsPerTask_6664_, v_droppedEntriesRef_6665_, v_ty_6666_, v_a_6667_, v_a_6668_, v_a_6669_, v_a_6670_);
return v___x_6672_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findImportMatches___boxed(lean_object* v_00_u03b1_6673_, lean_object* v_ref_6674_, lean_object* v_addEntry_6675_, lean_object* v_droppedKeys_6676_, lean_object* v_constantsPerTask_6677_, lean_object* v_droppedEntriesRef_6678_, lean_object* v_ty_6679_, lean_object* v_a_6680_, lean_object* v_a_6681_, lean_object* v_a_6682_, lean_object* v_a_6683_, lean_object* v_a_6684_){
_start:
{
lean_object* v_res_6685_; 
v_res_6685_ = l_Lean_Meta_LazyDiscrTree_findImportMatches(v_00_u03b1_6673_, v_ref_6674_, v_addEntry_6675_, v_droppedKeys_6676_, v_constantsPerTask_6677_, v_droppedEntriesRef_6678_, v_ty_6679_, v_a_6680_, v_a_6681_, v_a_6682_, v_a_6683_);
lean_dec(v_a_6683_);
lean_dec_ref(v_a_6682_);
lean_dec(v_a_6681_);
lean_dec_ref(v_a_6680_);
lean_dec(v_ref_6674_);
return v_res_6685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0(lean_object* v_00_u03b1_6686_, lean_object* v_cctx_6687_, lean_object* v_ngen_6688_, lean_object* v_env_6689_, lean_object* v_act_6690_, lean_object* v_constantsPerTask_6691_, lean_object* v___y_6692_, lean_object* v___y_6693_, lean_object* v___y_6694_, lean_object* v___y_6695_){
_start:
{
lean_object* v___x_6697_; 
v___x_6697_ = l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___redArg(v_cctx_6687_, v_ngen_6688_, v_env_6689_, v_act_6690_, v_constantsPerTask_6691_, v___y_6692_, v___y_6693_, v___y_6694_, v___y_6695_);
return v___x_6697_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0___boxed(lean_object* v_00_u03b1_6698_, lean_object* v_cctx_6699_, lean_object* v_ngen_6700_, lean_object* v_env_6701_, lean_object* v_act_6702_, lean_object* v_constantsPerTask_6703_, lean_object* v___y_6704_, lean_object* v___y_6705_, lean_object* v___y_6706_, lean_object* v___y_6707_, lean_object* v___y_6708_){
_start:
{
lean_object* v_res_6709_; 
v_res_6709_ = l_Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0(v_00_u03b1_6698_, v_cctx_6699_, v_ngen_6700_, v_env_6701_, v_act_6702_, v_constantsPerTask_6703_, v___y_6704_, v___y_6705_, v___y_6706_, v___y_6707_);
lean_dec(v___y_6707_);
lean_dec_ref(v___y_6706_);
lean_dec(v___y_6705_);
lean_dec_ref(v___y_6704_);
lean_dec(v_constantsPerTask_6703_);
return v_res_6709_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1(lean_object* v_00_u03b1_6710_, lean_object* v_cctx_6711_, lean_object* v_env_6712_, lean_object* v_act_6713_, lean_object* v_constantsPerTask_6714_, lean_object* v_n_6715_, lean_object* v_ngen_6716_, lean_object* v_tasks_6717_, lean_object* v_start_6718_, lean_object* v_cnt_6719_, lean_object* v_idx_6720_, lean_object* v___y_6721_, lean_object* v___y_6722_, lean_object* v___y_6723_, lean_object* v___y_6724_){
_start:
{
lean_object* v___x_6726_; 
v___x_6726_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1___redArg(v_cctx_6711_, v_env_6712_, v_act_6713_, v_constantsPerTask_6714_, v_n_6715_, v_ngen_6716_, v_tasks_6717_, v_start_6718_, v_cnt_6719_, v_idx_6720_);
return v___x_6726_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1___boxed(lean_object* v_00_u03b1_6727_, lean_object* v_cctx_6728_, lean_object* v_env_6729_, lean_object* v_act_6730_, lean_object* v_constantsPerTask_6731_, lean_object* v_n_6732_, lean_object* v_ngen_6733_, lean_object* v_tasks_6734_, lean_object* v_start_6735_, lean_object* v_cnt_6736_, lean_object* v_idx_6737_, lean_object* v___y_6738_, lean_object* v___y_6739_, lean_object* v___y_6740_, lean_object* v___y_6741_, lean_object* v___y_6742_){
_start:
{
lean_object* v_res_6743_; 
v_res_6743_ = l___private_Lean_Meta_LazyDiscrTree_0__Lean_Meta_LazyDiscrTree_createImportedDiscrTree_go___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__1(v_00_u03b1_6727_, v_cctx_6728_, v_env_6729_, v_act_6730_, v_constantsPerTask_6731_, v_n_6732_, v_ngen_6733_, v_tasks_6734_, v_start_6735_, v_cnt_6736_, v_idx_6737_, v___y_6738_, v___y_6739_, v___y_6740_, v___y_6741_);
lean_dec(v___y_6741_);
lean_dec_ref(v___y_6740_);
lean_dec(v___y_6739_);
lean_dec_ref(v___y_6738_);
lean_dec(v_constantsPerTask_6731_);
return v_res_6743_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2(lean_object* v_00_u03b1_6744_, lean_object* v_z_6745_, lean_object* v_tasks_6746_){
_start:
{
lean_object* v___x_6747_; 
v___x_6747_ = l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2___redArg(v_z_6745_, v_tasks_6746_);
return v___x_6747_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2___boxed(lean_object* v_00_u03b1_6748_, lean_object* v_z_6749_, lean_object* v_tasks_6750_){
_start:
{
lean_object* v_res_6751_; 
v_res_6751_ = l_Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2(v_00_u03b1_6748_, v_z_6749_, v_tasks_6750_);
lean_dec_ref(v_tasks_6750_);
return v_res_6751_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5(lean_object* v_00_u03b1_6752_, lean_object* v_as_6753_, size_t v_i_6754_, size_t v_stop_6755_, lean_object* v_b_6756_){
_start:
{
lean_object* v___x_6757_; 
v___x_6757_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5___redArg(v_as_6753_, v_i_6754_, v_stop_6755_, v_b_6756_);
return v___x_6757_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5___boxed(lean_object* v_00_u03b1_6758_, lean_object* v_as_6759_, lean_object* v_i_6760_, lean_object* v_stop_6761_, lean_object* v_b_6762_){
_start:
{
size_t v_i_boxed_6763_; size_t v_stop_boxed_6764_; lean_object* v_res_6765_; 
v_i_boxed_6763_ = lean_unbox_usize(v_i_6760_);
lean_dec(v_i_6760_);
v_stop_boxed_6764_ = lean_unbox_usize(v_stop_6761_);
lean_dec(v_stop_6761_);
v_res_6765_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_combineGet___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__2_spec__5(v_00_u03b1_6758_, v_as_6759_, v_i_boxed_6763_, v_stop_boxed_6764_, v_b_6762_);
lean_dec_ref(v_as_6759_);
return v_res_6765_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1___redArg(lean_object* v___y_6766_){
_start:
{
lean_object* v___x_6768_; lean_object* v_ngen_6769_; lean_object* v_namePrefix_6770_; lean_object* v_idx_6771_; lean_object* v___x_6773_; uint8_t v_isShared_6774_; uint8_t v_isSharedCheck_6801_; 
v___x_6768_ = lean_st_ref_get(v___y_6766_);
v_ngen_6769_ = lean_ctor_get(v___x_6768_, 2);
lean_inc_ref(v_ngen_6769_);
lean_dec(v___x_6768_);
v_namePrefix_6770_ = lean_ctor_get(v_ngen_6769_, 0);
v_idx_6771_ = lean_ctor_get(v_ngen_6769_, 1);
v_isSharedCheck_6801_ = !lean_is_exclusive(v_ngen_6769_);
if (v_isSharedCheck_6801_ == 0)
{
v___x_6773_ = v_ngen_6769_;
v_isShared_6774_ = v_isSharedCheck_6801_;
goto v_resetjp_6772_;
}
else
{
lean_inc(v_idx_6771_);
lean_inc(v_namePrefix_6770_);
lean_dec(v_ngen_6769_);
v___x_6773_ = lean_box(0);
v_isShared_6774_ = v_isSharedCheck_6801_;
goto v_resetjp_6772_;
}
v_resetjp_6772_:
{
lean_object* v___x_6775_; lean_object* v___x_6776_; lean_object* v___x_6778_; 
lean_inc(v_idx_6771_);
lean_inc(v_namePrefix_6770_);
v___x_6775_ = l_Lean_Name_num___override(v_namePrefix_6770_, v_idx_6771_);
v___x_6776_ = lean_unsigned_to_nat(1u);
if (v_isShared_6774_ == 0)
{
lean_ctor_set(v___x_6773_, 1, v___x_6776_);
lean_ctor_set(v___x_6773_, 0, v___x_6775_);
v___x_6778_ = v___x_6773_;
goto v_reusejp_6777_;
}
else
{
lean_object* v_reuseFailAlloc_6800_; 
v_reuseFailAlloc_6800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6800_, 0, v___x_6775_);
lean_ctor_set(v_reuseFailAlloc_6800_, 1, v___x_6776_);
v___x_6778_ = v_reuseFailAlloc_6800_;
goto v_reusejp_6777_;
}
v_reusejp_6777_:
{
lean_object* v___x_6779_; lean_object* v___x_6780_; lean_object* v___x_6781_; lean_object* v_env_6782_; lean_object* v_nextMacroScope_6783_; lean_object* v_auxDeclNGen_6784_; lean_object* v_traceState_6785_; lean_object* v_cache_6786_; lean_object* v_messages_6787_; lean_object* v_infoState_6788_; lean_object* v_snapshotTasks_6789_; lean_object* v___x_6791_; uint8_t v_isShared_6792_; uint8_t v_isSharedCheck_6798_; 
v___x_6779_ = lean_nat_add(v_idx_6771_, v___x_6776_);
lean_dec(v_idx_6771_);
v___x_6780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6780_, 0, v_namePrefix_6770_);
lean_ctor_set(v___x_6780_, 1, v___x_6779_);
v___x_6781_ = lean_st_ref_take(v___y_6766_);
v_env_6782_ = lean_ctor_get(v___x_6781_, 0);
v_nextMacroScope_6783_ = lean_ctor_get(v___x_6781_, 1);
v_auxDeclNGen_6784_ = lean_ctor_get(v___x_6781_, 3);
v_traceState_6785_ = lean_ctor_get(v___x_6781_, 4);
v_cache_6786_ = lean_ctor_get(v___x_6781_, 5);
v_messages_6787_ = lean_ctor_get(v___x_6781_, 6);
v_infoState_6788_ = lean_ctor_get(v___x_6781_, 7);
v_snapshotTasks_6789_ = lean_ctor_get(v___x_6781_, 8);
v_isSharedCheck_6798_ = !lean_is_exclusive(v___x_6781_);
if (v_isSharedCheck_6798_ == 0)
{
lean_object* v_unused_6799_; 
v_unused_6799_ = lean_ctor_get(v___x_6781_, 2);
lean_dec(v_unused_6799_);
v___x_6791_ = v___x_6781_;
v_isShared_6792_ = v_isSharedCheck_6798_;
goto v_resetjp_6790_;
}
else
{
lean_inc(v_snapshotTasks_6789_);
lean_inc(v_infoState_6788_);
lean_inc(v_messages_6787_);
lean_inc(v_cache_6786_);
lean_inc(v_traceState_6785_);
lean_inc(v_auxDeclNGen_6784_);
lean_inc(v_nextMacroScope_6783_);
lean_inc(v_env_6782_);
lean_dec(v___x_6781_);
v___x_6791_ = lean_box(0);
v_isShared_6792_ = v_isSharedCheck_6798_;
goto v_resetjp_6790_;
}
v_resetjp_6790_:
{
lean_object* v___x_6794_; 
if (v_isShared_6792_ == 0)
{
lean_ctor_set(v___x_6791_, 2, v___x_6780_);
v___x_6794_ = v___x_6791_;
goto v_reusejp_6793_;
}
else
{
lean_object* v_reuseFailAlloc_6797_; 
v_reuseFailAlloc_6797_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_6797_, 0, v_env_6782_);
lean_ctor_set(v_reuseFailAlloc_6797_, 1, v_nextMacroScope_6783_);
lean_ctor_set(v_reuseFailAlloc_6797_, 2, v___x_6780_);
lean_ctor_set(v_reuseFailAlloc_6797_, 3, v_auxDeclNGen_6784_);
lean_ctor_set(v_reuseFailAlloc_6797_, 4, v_traceState_6785_);
lean_ctor_set(v_reuseFailAlloc_6797_, 5, v_cache_6786_);
lean_ctor_set(v_reuseFailAlloc_6797_, 6, v_messages_6787_);
lean_ctor_set(v_reuseFailAlloc_6797_, 7, v_infoState_6788_);
lean_ctor_set(v_reuseFailAlloc_6797_, 8, v_snapshotTasks_6789_);
v___x_6794_ = v_reuseFailAlloc_6797_;
goto v_reusejp_6793_;
}
v_reusejp_6793_:
{
lean_object* v___x_6795_; lean_object* v___x_6796_; 
v___x_6795_ = lean_st_ref_put(v___y_6766_, v___x_6794_);
v___x_6796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6796_, 0, v___x_6778_);
return v___x_6796_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1___redArg___boxed(lean_object* v___y_6802_, lean_object* v___y_6803_){
_start:
{
lean_object* v_res_6804_; 
v_res_6804_ = l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1___redArg(v___y_6802_);
lean_dec(v___y_6802_);
return v_res_6804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1(lean_object* v___y_6805_, lean_object* v___y_6806_){
_start:
{
lean_object* v___x_6808_; 
v___x_6808_ = l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1___redArg(v___y_6806_);
return v___x_6808_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1___boxed(lean_object* v___y_6809_, lean_object* v___y_6810_, lean_object* v___y_6811_){
_start:
{
lean_object* v_res_6812_; 
v_res_6812_ = l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1(v___y_6809_, v___y_6810_);
lean_dec(v___y_6810_);
lean_dec_ref(v___y_6809_);
return v_res_6812_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__0(void){
_start:
{
lean_object* v___x_6813_; lean_object* v___x_6814_; lean_object* v___x_6815_; 
v___x_6813_ = lean_unsigned_to_nat(32u);
v___x_6814_ = lean_mk_empty_array_with_capacity(v___x_6813_);
v___x_6815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6815_, 0, v___x_6814_);
return v___x_6815_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__1(void){
_start:
{
size_t v___x_6816_; lean_object* v___x_6817_; lean_object* v___x_6818_; lean_object* v___x_6819_; lean_object* v___x_6820_; lean_object* v___x_6821_; 
v___x_6816_ = ((size_t)5ULL);
v___x_6817_ = lean_unsigned_to_nat(0u);
v___x_6818_ = lean_unsigned_to_nat(32u);
v___x_6819_ = lean_mk_empty_array_with_capacity(v___x_6818_);
v___x_6820_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__0);
v___x_6821_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_6821_, 0, v___x_6820_);
lean_ctor_set(v___x_6821_, 1, v___x_6819_);
lean_ctor_set(v___x_6821_, 2, v___x_6817_);
lean_ctor_set(v___x_6821_, 3, v___x_6817_);
lean_ctor_set_usize(v___x_6821_, 4, v___x_6816_);
return v___x_6821_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__2(void){
_start:
{
lean_object* v___x_6822_; lean_object* v___x_6823_; lean_object* v___x_6824_; lean_object* v___x_6825_; 
v___x_6822_ = lean_box(1);
v___x_6823_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__1);
v___x_6824_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__0);
v___x_6825_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6825_, 0, v___x_6824_);
lean_ctor_set(v___x_6825_, 1, v___x_6823_);
lean_ctor_set(v___x_6825_, 2, v___x_6822_);
return v___x_6825_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5(lean_object* v_msgData_6826_, lean_object* v___y_6827_, lean_object* v___y_6828_){
_start:
{
lean_object* v___x_6830_; lean_object* v_toCold_6831_; lean_object* v_env_6832_; lean_object* v_options_6833_; lean_object* v___x_6834_; lean_object* v___x_6835_; lean_object* v___x_6836_; lean_object* v___x_6837_; lean_object* v___x_6838_; 
v___x_6830_ = lean_st_ref_get(v___y_6828_);
v_toCold_6831_ = lean_ctor_get(v___y_6827_, 0);
v_env_6832_ = lean_ctor_get(v___x_6830_, 0);
lean_inc_ref(v_env_6832_);
lean_dec(v___x_6830_);
v_options_6833_ = lean_ctor_get(v_toCold_6831_, 2);
v___x_6834_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_addConstImportData___redArg___closed__1);
v___x_6835_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___closed__2);
lean_inc_ref(v_options_6833_);
v___x_6836_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_6836_, 0, v_env_6832_);
lean_ctor_set(v___x_6836_, 1, v___x_6834_);
lean_ctor_set(v___x_6836_, 2, v___x_6835_);
lean_ctor_set(v___x_6836_, 3, v_options_6833_);
v___x_6837_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_6837_, 0, v___x_6836_);
lean_ctor_set(v___x_6837_, 1, v_msgData_6826_);
v___x_6838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6838_, 0, v___x_6837_);
return v___x_6838_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5___boxed(lean_object* v_msgData_6839_, lean_object* v___y_6840_, lean_object* v___y_6841_, lean_object* v___y_6842_){
_start:
{
lean_object* v_res_6843_; 
v_res_6843_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5(v_msgData_6839_, v___y_6840_, v___y_6841_);
lean_dec(v___y_6841_);
lean_dec_ref(v___y_6840_);
return v_res_6843_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4(lean_object* v_ref_6844_, lean_object* v_msgData_6845_, uint8_t v_severity_6846_, uint8_t v_isSilent_6847_, lean_object* v___y_6848_, lean_object* v___y_6849_){
_start:
{
uint8_t v___y_6852_; lean_object* v___y_6853_; lean_object* v___y_6854_; lean_object* v___y_6855_; lean_object* v___y_6856_; uint8_t v___y_6857_; lean_object* v___y_6858_; lean_object* v_currNamespace_6859_; lean_object* v_openDecls_6860_; lean_object* v___y_6861_; lean_object* v___y_6887_; lean_object* v___y_6888_; lean_object* v___y_6889_; uint8_t v___y_6890_; lean_object* v___y_6891_; uint8_t v___y_6892_; lean_object* v___y_6893_; uint8_t v___y_6894_; lean_object* v___y_6895_; lean_object* v___y_6896_; lean_object* v___y_6914_; lean_object* v___y_6915_; lean_object* v___y_6916_; uint8_t v___y_6917_; lean_object* v___y_6918_; uint8_t v___y_6919_; lean_object* v___y_6920_; uint8_t v___y_6921_; lean_object* v___y_6922_; lean_object* v___y_6923_; lean_object* v___y_6927_; lean_object* v___y_6928_; lean_object* v___y_6929_; uint8_t v___y_6930_; uint8_t v___y_6931_; lean_object* v___y_6932_; lean_object* v___y_6933_; lean_object* v___y_6934_; uint8_t v___y_6935_; uint8_t v___x_6940_; lean_object* v___y_6942_; lean_object* v___y_6943_; lean_object* v___y_6944_; lean_object* v___y_6945_; lean_object* v___y_6946_; uint8_t v___y_6947_; uint8_t v___y_6948_; lean_object* v___y_6949_; uint8_t v___y_6950_; uint8_t v___y_6952_; uint8_t v___x_6970_; 
v___x_6940_ = 2;
v___x_6970_ = l_Lean_instBEqMessageSeverity_beq(v_severity_6846_, v___x_6940_);
if (v___x_6970_ == 0)
{
v___y_6952_ = v___x_6970_;
goto v___jp_6951_;
}
else
{
uint8_t v___x_6971_; 
lean_inc_ref(v_msgData_6845_);
v___x_6971_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_6845_);
v___y_6952_ = v___x_6971_;
goto v___jp_6951_;
}
v___jp_6851_:
{
lean_object* v___x_6862_; lean_object* v___x_6863_; lean_object* v___x_6864_; lean_object* v___x_6865_; lean_object* v_env_6866_; lean_object* v_nextMacroScope_6867_; lean_object* v_ngen_6868_; lean_object* v_auxDeclNGen_6869_; lean_object* v_traceState_6870_; lean_object* v_cache_6871_; lean_object* v_messages_6872_; lean_object* v_infoState_6873_; lean_object* v_snapshotTasks_6874_; lean_object* v___x_6876_; uint8_t v_isShared_6877_; uint8_t v_isSharedCheck_6885_; 
lean_inc(v_openDecls_6860_);
lean_inc(v_currNamespace_6859_);
v___x_6862_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6862_, 0, v_currNamespace_6859_);
lean_ctor_set(v___x_6862_, 1, v_openDecls_6860_);
v___x_6863_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6863_, 0, v___x_6862_);
lean_ctor_set(v___x_6863_, 1, v___y_6854_);
lean_inc_ref(v___y_6855_);
lean_inc_ref(v___y_6853_);
v___x_6864_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_6864_, 0, v___y_6853_);
lean_ctor_set(v___x_6864_, 1, v___y_6858_);
lean_ctor_set(v___x_6864_, 2, v___y_6856_);
lean_ctor_set(v___x_6864_, 3, v___y_6855_);
lean_ctor_set(v___x_6864_, 4, v___x_6863_);
lean_ctor_set_uint8(v___x_6864_, sizeof(void*)*5, v___y_6852_);
lean_ctor_set_uint8(v___x_6864_, sizeof(void*)*5 + 1, v___y_6857_);
lean_ctor_set_uint8(v___x_6864_, sizeof(void*)*5 + 2, v_isSilent_6847_);
v___x_6865_ = lean_st_ref_take(v___y_6861_);
v_env_6866_ = lean_ctor_get(v___x_6865_, 0);
v_nextMacroScope_6867_ = lean_ctor_get(v___x_6865_, 1);
v_ngen_6868_ = lean_ctor_get(v___x_6865_, 2);
v_auxDeclNGen_6869_ = lean_ctor_get(v___x_6865_, 3);
v_traceState_6870_ = lean_ctor_get(v___x_6865_, 4);
v_cache_6871_ = lean_ctor_get(v___x_6865_, 5);
v_messages_6872_ = lean_ctor_get(v___x_6865_, 6);
v_infoState_6873_ = lean_ctor_get(v___x_6865_, 7);
v_snapshotTasks_6874_ = lean_ctor_get(v___x_6865_, 8);
v_isSharedCheck_6885_ = !lean_is_exclusive(v___x_6865_);
if (v_isSharedCheck_6885_ == 0)
{
v___x_6876_ = v___x_6865_;
v_isShared_6877_ = v_isSharedCheck_6885_;
goto v_resetjp_6875_;
}
else
{
lean_inc(v_snapshotTasks_6874_);
lean_inc(v_infoState_6873_);
lean_inc(v_messages_6872_);
lean_inc(v_cache_6871_);
lean_inc(v_traceState_6870_);
lean_inc(v_auxDeclNGen_6869_);
lean_inc(v_ngen_6868_);
lean_inc(v_nextMacroScope_6867_);
lean_inc(v_env_6866_);
lean_dec(v___x_6865_);
v___x_6876_ = lean_box(0);
v_isShared_6877_ = v_isSharedCheck_6885_;
goto v_resetjp_6875_;
}
v_resetjp_6875_:
{
lean_object* v___x_6878_; lean_object* v___x_6879_; lean_object* v___x_6881_; 
v___x_6878_ = lean_box(0);
v___x_6879_ = l_Lean_MessageLog_add(v___x_6864_, v_messages_6872_);
if (v_isShared_6877_ == 0)
{
lean_ctor_set(v___x_6876_, 6, v___x_6879_);
v___x_6881_ = v___x_6876_;
goto v_reusejp_6880_;
}
else
{
lean_object* v_reuseFailAlloc_6884_; 
v_reuseFailAlloc_6884_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_6884_, 0, v_env_6866_);
lean_ctor_set(v_reuseFailAlloc_6884_, 1, v_nextMacroScope_6867_);
lean_ctor_set(v_reuseFailAlloc_6884_, 2, v_ngen_6868_);
lean_ctor_set(v_reuseFailAlloc_6884_, 3, v_auxDeclNGen_6869_);
lean_ctor_set(v_reuseFailAlloc_6884_, 4, v_traceState_6870_);
lean_ctor_set(v_reuseFailAlloc_6884_, 5, v_cache_6871_);
lean_ctor_set(v_reuseFailAlloc_6884_, 6, v___x_6879_);
lean_ctor_set(v_reuseFailAlloc_6884_, 7, v_infoState_6873_);
lean_ctor_set(v_reuseFailAlloc_6884_, 8, v_snapshotTasks_6874_);
v___x_6881_ = v_reuseFailAlloc_6884_;
goto v_reusejp_6880_;
}
v_reusejp_6880_:
{
lean_object* v___x_6882_; lean_object* v___x_6883_; 
v___x_6882_ = lean_st_ref_put(v___y_6861_, v___x_6881_);
v___x_6883_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6883_, 0, v___x_6878_);
return v___x_6883_;
}
}
}
v___jp_6886_:
{
lean_object* v___x_6897_; lean_object* v___x_6898_; lean_object* v_a_6899_; lean_object* v___x_6901_; uint8_t v_isShared_6902_; uint8_t v_isSharedCheck_6912_; 
v___x_6897_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_6845_);
v___x_6898_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4_spec__5(v___x_6897_, v___y_6848_, v___y_6849_);
v_a_6899_ = lean_ctor_get(v___x_6898_, 0);
v_isSharedCheck_6912_ = !lean_is_exclusive(v___x_6898_);
if (v_isSharedCheck_6912_ == 0)
{
v___x_6901_ = v___x_6898_;
v_isShared_6902_ = v_isSharedCheck_6912_;
goto v_resetjp_6900_;
}
else
{
lean_inc(v_a_6899_);
lean_dec(v___x_6898_);
v___x_6901_ = lean_box(0);
v_isShared_6902_ = v_isSharedCheck_6912_;
goto v_resetjp_6900_;
}
v_resetjp_6900_:
{
lean_object* v___x_6903_; lean_object* v___x_6904_; lean_object* v___x_6905_; lean_object* v___x_6906_; 
lean_inc_ref_n(v___y_6895_, 2);
v___x_6903_ = l_Lean_FileMap_toPosition(v___y_6895_, v___y_6891_);
lean_dec(v___y_6891_);
v___x_6904_ = l_Lean_FileMap_toPosition(v___y_6895_, v___y_6896_);
lean_dec(v___y_6896_);
v___x_6905_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6905_, 0, v___x_6904_);
v___x_6906_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___closed__0));
if (v___y_6892_ == 0)
{
lean_del_object(v___x_6901_);
lean_dec_ref(v___y_6888_);
v___y_6852_ = v___y_6890_;
v___y_6853_ = v___y_6893_;
v___y_6854_ = v_a_6899_;
v___y_6855_ = v___x_6906_;
v___y_6856_ = v___x_6905_;
v___y_6857_ = v___y_6894_;
v___y_6858_ = v___x_6903_;
v_currNamespace_6859_ = v___y_6889_;
v_openDecls_6860_ = v___y_6887_;
v___y_6861_ = v___y_6849_;
goto v___jp_6851_;
}
else
{
uint8_t v___x_6907_; 
lean_inc(v_a_6899_);
v___x_6907_ = l_Lean_MessageData_hasTag(v___y_6888_, v_a_6899_);
if (v___x_6907_ == 0)
{
lean_object* v___x_6908_; lean_object* v___x_6910_; 
lean_dec_ref_known(v___x_6905_, 1);
lean_dec_ref(v___x_6903_);
lean_dec(v_a_6899_);
v___x_6908_ = lean_box(0);
if (v_isShared_6902_ == 0)
{
lean_ctor_set(v___x_6901_, 0, v___x_6908_);
v___x_6910_ = v___x_6901_;
goto v_reusejp_6909_;
}
else
{
lean_object* v_reuseFailAlloc_6911_; 
v_reuseFailAlloc_6911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6911_, 0, v___x_6908_);
v___x_6910_ = v_reuseFailAlloc_6911_;
goto v_reusejp_6909_;
}
v_reusejp_6909_:
{
return v___x_6910_;
}
}
else
{
lean_del_object(v___x_6901_);
v___y_6852_ = v___y_6890_;
v___y_6853_ = v___y_6893_;
v___y_6854_ = v_a_6899_;
v___y_6855_ = v___x_6906_;
v___y_6856_ = v___x_6905_;
v___y_6857_ = v___y_6894_;
v___y_6858_ = v___x_6903_;
v_currNamespace_6859_ = v___y_6889_;
v_openDecls_6860_ = v___y_6887_;
v___y_6861_ = v___y_6849_;
goto v___jp_6851_;
}
}
}
}
v___jp_6913_:
{
lean_object* v___x_6924_; 
v___x_6924_ = l_Lean_Syntax_getTailPos_x3f(v___y_6920_, v___y_6917_);
lean_dec(v___y_6920_);
if (lean_obj_tag(v___x_6924_) == 0)
{
lean_inc(v___y_6923_);
v___y_6887_ = v___y_6914_;
v___y_6888_ = v___y_6915_;
v___y_6889_ = v___y_6916_;
v___y_6890_ = v___y_6917_;
v___y_6891_ = v___y_6923_;
v___y_6892_ = v___y_6919_;
v___y_6893_ = v___y_6918_;
v___y_6894_ = v___y_6921_;
v___y_6895_ = v___y_6922_;
v___y_6896_ = v___y_6923_;
goto v___jp_6886_;
}
else
{
lean_object* v_val_6925_; 
v_val_6925_ = lean_ctor_get(v___x_6924_, 0);
lean_inc(v_val_6925_);
lean_dec_ref_known(v___x_6924_, 1);
v___y_6887_ = v___y_6914_;
v___y_6888_ = v___y_6915_;
v___y_6889_ = v___y_6916_;
v___y_6890_ = v___y_6917_;
v___y_6891_ = v___y_6923_;
v___y_6892_ = v___y_6919_;
v___y_6893_ = v___y_6918_;
v___y_6894_ = v___y_6921_;
v___y_6895_ = v___y_6922_;
v___y_6896_ = v_val_6925_;
goto v___jp_6886_;
}
}
v___jp_6926_:
{
lean_object* v_ref_6936_; lean_object* v___x_6937_; 
v_ref_6936_ = l_Lean_replaceRef(v_ref_6844_, v___y_6933_);
v___x_6937_ = l_Lean_Syntax_getPos_x3f(v_ref_6936_, v___y_6930_);
if (lean_obj_tag(v___x_6937_) == 0)
{
lean_object* v___x_6938_; 
v___x_6938_ = lean_unsigned_to_nat(0u);
v___y_6914_ = v___y_6927_;
v___y_6915_ = v___y_6928_;
v___y_6916_ = v___y_6929_;
v___y_6917_ = v___y_6930_;
v___y_6918_ = v___y_6932_;
v___y_6919_ = v___y_6931_;
v___y_6920_ = v_ref_6936_;
v___y_6921_ = v___y_6935_;
v___y_6922_ = v___y_6934_;
v___y_6923_ = v___x_6938_;
goto v___jp_6913_;
}
else
{
lean_object* v_val_6939_; 
v_val_6939_ = lean_ctor_get(v___x_6937_, 0);
lean_inc(v_val_6939_);
lean_dec_ref_known(v___x_6937_, 1);
v___y_6914_ = v___y_6927_;
v___y_6915_ = v___y_6928_;
v___y_6916_ = v___y_6929_;
v___y_6917_ = v___y_6930_;
v___y_6918_ = v___y_6932_;
v___y_6919_ = v___y_6931_;
v___y_6920_ = v_ref_6936_;
v___y_6921_ = v___y_6935_;
v___y_6922_ = v___y_6934_;
v___y_6923_ = v_val_6939_;
goto v___jp_6913_;
}
}
v___jp_6941_:
{
if (v___y_6950_ == 0)
{
v___y_6927_ = v___y_6943_;
v___y_6928_ = v___y_6944_;
v___y_6929_ = v___y_6945_;
v___y_6930_ = v___y_6947_;
v___y_6931_ = v___y_6948_;
v___y_6932_ = v___y_6942_;
v___y_6933_ = v___y_6949_;
v___y_6934_ = v___y_6946_;
v___y_6935_ = v_severity_6846_;
goto v___jp_6926_;
}
else
{
v___y_6927_ = v___y_6943_;
v___y_6928_ = v___y_6944_;
v___y_6929_ = v___y_6945_;
v___y_6930_ = v___y_6947_;
v___y_6931_ = v___y_6948_;
v___y_6932_ = v___y_6942_;
v___y_6933_ = v___y_6949_;
v___y_6934_ = v___y_6946_;
v___y_6935_ = v___x_6940_;
goto v___jp_6926_;
}
}
v___jp_6951_:
{
if (v___y_6952_ == 0)
{
lean_object* v_toCold_6953_; lean_object* v_ref_6954_; uint8_t v_suppressElabErrors_6955_; lean_object* v_fileName_6956_; lean_object* v_fileMap_6957_; lean_object* v_options_6958_; lean_object* v_currNamespace_6959_; lean_object* v_openDecls_6960_; lean_object* v___x_6961_; lean_object* v___x_6962_; lean_object* v___f_6963_; uint8_t v___x_6964_; uint8_t v___x_6965_; 
v_toCold_6953_ = lean_ctor_get(v___y_6848_, 0);
v_ref_6954_ = lean_ctor_get(v___y_6848_, 2);
v_suppressElabErrors_6955_ = lean_ctor_get_uint8(v___y_6848_, sizeof(void*)*3 + 1);
v_fileName_6956_ = lean_ctor_get(v_toCold_6953_, 0);
v_fileMap_6957_ = lean_ctor_get(v_toCold_6953_, 1);
v_options_6958_ = lean_ctor_get(v_toCold_6953_, 2);
v_currNamespace_6959_ = lean_ctor_get(v_toCold_6953_, 4);
v_openDecls_6960_ = lean_ctor_get(v_toCold_6953_, 5);
v___x_6961_ = lean_box(v_suppressElabErrors_6955_);
v___x_6962_ = lean_box(v___y_6952_);
v___f_6963_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createImportedDiscrTree___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__0_spec__0_spec__2_spec__3_spec__7___lam__0___boxed), 3, 2);
lean_closure_set(v___f_6963_, 0, v___x_6961_);
lean_closure_set(v___f_6963_, 1, v___x_6962_);
v___x_6964_ = 1;
v___x_6965_ = l_Lean_instBEqMessageSeverity_beq(v_severity_6846_, v___x_6964_);
if (v___x_6965_ == 0)
{
v___y_6942_ = v_fileName_6956_;
v___y_6943_ = v_openDecls_6960_;
v___y_6944_ = v___f_6963_;
v___y_6945_ = v_currNamespace_6959_;
v___y_6946_ = v_fileMap_6957_;
v___y_6947_ = v___y_6952_;
v___y_6948_ = v_suppressElabErrors_6955_;
v___y_6949_ = v_ref_6954_;
v___y_6950_ = v___x_6965_;
goto v___jp_6941_;
}
else
{
lean_object* v___x_6966_; uint8_t v___x_6967_; 
v___x_6966_ = l_Lean_warningAsError;
v___x_6967_ = l_Lean_Option_get___at___00Lean_Meta_LazyDiscrTree_addConstImportData_spec__0(v_options_6958_, v___x_6966_);
v___y_6942_ = v_fileName_6956_;
v___y_6943_ = v_openDecls_6960_;
v___y_6944_ = v___f_6963_;
v___y_6945_ = v_currNamespace_6959_;
v___y_6946_ = v_fileMap_6957_;
v___y_6947_ = v___y_6952_;
v___y_6948_ = v_suppressElabErrors_6955_;
v___y_6949_ = v_ref_6954_;
v___y_6950_ = v___x_6967_;
goto v___jp_6941_;
}
}
else
{
lean_object* v___x_6968_; lean_object* v___x_6969_; 
lean_dec_ref(v_msgData_6845_);
v___x_6968_ = lean_box(0);
v___x_6969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6969_, 0, v___x_6968_);
return v___x_6969_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4___boxed(lean_object* v_ref_6972_, lean_object* v_msgData_6973_, lean_object* v_severity_6974_, lean_object* v_isSilent_6975_, lean_object* v___y_6976_, lean_object* v___y_6977_, lean_object* v___y_6978_){
_start:
{
uint8_t v_severity_boxed_6979_; uint8_t v_isSilent_boxed_6980_; lean_object* v_res_6981_; 
v_severity_boxed_6979_ = lean_unbox(v_severity_6974_);
v_isSilent_boxed_6980_ = lean_unbox(v_isSilent_6975_);
v_res_6981_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4(v_ref_6972_, v_msgData_6973_, v_severity_boxed_6979_, v_isSilent_boxed_6980_, v___y_6976_, v___y_6977_);
lean_dec(v___y_6977_);
lean_dec_ref(v___y_6976_);
lean_dec(v_ref_6972_);
return v_res_6981_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2(lean_object* v_msgData_6982_, uint8_t v_severity_6983_, uint8_t v_isSilent_6984_, lean_object* v___y_6985_, lean_object* v___y_6986_){
_start:
{
lean_object* v_ref_6988_; lean_object* v___x_6989_; 
v_ref_6988_ = lean_ctor_get(v___y_6985_, 2);
v___x_6989_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2_spec__4(v_ref_6988_, v_msgData_6982_, v_severity_6983_, v_isSilent_6984_, v___y_6985_, v___y_6986_);
return v___x_6989_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2___boxed(lean_object* v_msgData_6990_, lean_object* v_severity_6991_, lean_object* v_isSilent_6992_, lean_object* v___y_6993_, lean_object* v___y_6994_, lean_object* v___y_6995_){
_start:
{
uint8_t v_severity_boxed_6996_; uint8_t v_isSilent_boxed_6997_; lean_object* v_res_6998_; 
v_severity_boxed_6996_ = lean_unbox(v_severity_6991_);
v_isSilent_boxed_6997_ = lean_unbox(v_isSilent_6992_);
v_res_6998_ = l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2(v_msgData_6990_, v_severity_boxed_6996_, v_isSilent_boxed_6997_, v___y_6993_, v___y_6994_);
lean_dec(v___y_6994_);
lean_dec_ref(v___y_6993_);
return v_res_6998_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0(lean_object* v_msgData_6999_, lean_object* v___y_7000_, lean_object* v___y_7001_){
_start:
{
uint8_t v___x_7003_; uint8_t v___x_7004_; lean_object* v___x_7005_; 
v___x_7003_ = 2;
v___x_7004_ = 0;
v___x_7005_ = l_Lean_log___at___00Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0_spec__2(v_msgData_6999_, v___x_7003_, v___x_7004_, v___y_7000_, v___y_7001_);
return v___x_7005_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0___boxed(lean_object* v_msgData_7006_, lean_object* v___y_7007_, lean_object* v___y_7008_, lean_object* v___y_7009_){
_start:
{
lean_object* v_res_7010_; 
v_res_7010_ = l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0(v_msgData_7006_, v___y_7007_, v___y_7008_);
lean_dec(v___y_7008_);
lean_dec_ref(v___y_7007_);
return v_res_7010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0(lean_object* v_f_7011_, lean_object* v___y_7012_, lean_object* v___y_7013_){
_start:
{
lean_object* v_module_7015_; lean_object* v_const_7016_; lean_object* v_exception_7017_; lean_object* v___x_7018_; lean_object* v___x_7019_; lean_object* v___x_7020_; lean_object* v___x_7021_; lean_object* v___x_7022_; lean_object* v___x_7023_; lean_object* v___x_7024_; lean_object* v___x_7025_; lean_object* v___x_7026_; lean_object* v___x_7027_; lean_object* v___x_7028_; lean_object* v___x_7029_; 
v_module_7015_ = lean_ctor_get(v_f_7011_, 0);
lean_inc(v_module_7015_);
v_const_7016_ = lean_ctor_get(v_f_7011_, 1);
lean_inc(v_const_7016_);
v_exception_7017_ = lean_ctor_get(v_f_7011_, 2);
lean_inc_ref(v_exception_7017_);
lean_dec_ref(v_f_7011_);
v___x_7018_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1, &l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1_once, _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__1);
v___x_7019_ = l_Lean_MessageData_ofName(v_const_7016_);
v___x_7020_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7020_, 0, v___x_7018_);
lean_ctor_set(v___x_7020_, 1, v___x_7019_);
v___x_7021_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3, &l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3_once, _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__3);
v___x_7022_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7022_, 0, v___x_7020_);
lean_ctor_set(v___x_7022_, 1, v___x_7021_);
v___x_7023_ = l_Lean_MessageData_ofName(v_module_7015_);
v___x_7024_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7024_, 0, v___x_7022_);
lean_ctor_set(v___x_7024_, 1, v___x_7023_);
v___x_7025_ = lean_obj_once(&l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5, &l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5_once, _init_l_Lean_Meta_LazyDiscrTree_logImportFailure___redArg___closed__5);
v___x_7026_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7026_, 0, v___x_7024_);
lean_ctor_set(v___x_7026_, 1, v___x_7025_);
v___x_7027_ = l_Lean_Exception_toMessageData(v_exception_7017_);
v___x_7028_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_7028_, 0, v___x_7026_);
lean_ctor_set(v___x_7028_, 1, v___x_7027_);
v___x_7029_ = l_Lean_logError___at___00Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0_spec__0(v___x_7028_, v___y_7012_, v___y_7013_);
return v___x_7029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0___boxed(lean_object* v_f_7030_, lean_object* v___y_7031_, lean_object* v___y_7032_, lean_object* v___y_7033_){
_start:
{
lean_object* v_res_7034_; 
v_res_7034_ = l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0(v_f_7030_, v___y_7031_, v___y_7032_);
lean_dec(v___y_7032_);
lean_dec_ref(v___y_7031_);
return v_res_7034_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__2(lean_object* v_as_7035_, size_t v_i_7036_, size_t v_stop_7037_, lean_object* v_b_7038_, lean_object* v___y_7039_, lean_object* v___y_7040_){
_start:
{
uint8_t v___x_7042_; 
v___x_7042_ = lean_usize_dec_eq(v_i_7036_, v_stop_7037_);
if (v___x_7042_ == 0)
{
lean_object* v___x_7043_; lean_object* v___x_7044_; 
v___x_7043_ = lean_array_uget_borrowed(v_as_7035_, v_i_7036_);
lean_inc(v___x_7043_);
v___x_7044_ = l_Lean_Meta_LazyDiscrTree_logImportFailure___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__0(v___x_7043_, v___y_7039_, v___y_7040_);
if (lean_obj_tag(v___x_7044_) == 0)
{
lean_object* v_a_7045_; size_t v___x_7046_; size_t v___x_7047_; 
v_a_7045_ = lean_ctor_get(v___x_7044_, 0);
lean_inc(v_a_7045_);
lean_dec_ref_known(v___x_7044_, 1);
v___x_7046_ = ((size_t)1ULL);
v___x_7047_ = lean_usize_add(v_i_7036_, v___x_7046_);
v_i_7036_ = v___x_7047_;
v_b_7038_ = v_a_7045_;
goto _start;
}
else
{
return v___x_7044_;
}
}
else
{
lean_object* v___x_7049_; 
v___x_7049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7049_, 0, v_b_7038_);
return v___x_7049_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__2___boxed(lean_object* v_as_7050_, lean_object* v_i_7051_, lean_object* v_stop_7052_, lean_object* v_b_7053_, lean_object* v___y_7054_, lean_object* v___y_7055_, lean_object* v___y_7056_){
_start:
{
size_t v_i_boxed_7057_; size_t v_stop_boxed_7058_; lean_object* v_res_7059_; 
v_i_boxed_7057_ = lean_unbox_usize(v_i_7051_);
lean_dec(v_i_7051_);
v_stop_boxed_7058_ = lean_unbox_usize(v_stop_7052_);
lean_dec(v_stop_7052_);
v_res_7059_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__2(v_as_7050_, v_i_boxed_7057_, v_stop_boxed_7058_, v_b_7053_, v___y_7054_, v___y_7055_);
lean_dec(v___y_7055_);
lean_dec_ref(v___y_7054_);
lean_dec_ref(v_as_7050_);
return v_res_7059_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree___redArg(lean_object* v_entriesForConst_7060_, lean_object* v_a_7061_, lean_object* v_a_7062_){
_start:
{
lean_object* v___x_7064_; lean_object* v_env_7065_; lean_object* v___x_7066_; lean_object* v_a_7067_; lean_object* v___x_7069_; uint8_t v_isShared_7070_; uint8_t v_isSharedCheck_7100_; 
v___x_7064_ = lean_st_ref_get(v_a_7062_);
v_env_7065_ = lean_ctor_get(v___x_7064_, 0);
lean_inc_ref(v_env_7065_);
lean_dec(v___x_7064_);
v___x_7066_ = l_Lean_Meta_LazyDiscrTree_getChildNgen___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__1___redArg(v_a_7062_);
v_a_7067_ = lean_ctor_get(v___x_7066_, 0);
v_isSharedCheck_7100_ = !lean_is_exclusive(v___x_7066_);
if (v_isSharedCheck_7100_ == 0)
{
v___x_7069_ = v___x_7066_;
v_isShared_7070_ = v_isSharedCheck_7100_;
goto v_resetjp_7068_;
}
else
{
lean_inc(v_a_7067_);
lean_dec(v___x_7066_);
v___x_7069_ = lean_box(0);
v_isShared_7070_ = v_isSharedCheck_7100_;
goto v_resetjp_7068_;
}
v_resetjp_7068_:
{
lean_object* v___x_7071_; lean_object* v___x_7072_; lean_object* v___y_7079_; lean_object* v___x_7088_; lean_object* v___x_7089_; lean_object* v___x_7090_; uint8_t v___x_7091_; 
v___x_7071_ = l_Lean_Meta_LazyDiscrTree_ImportData_new();
lean_inc_ref(v_a_7061_);
v___x_7072_ = l_Lean_Meta_LazyDiscrTree_createLocalPreDiscrTree___redArg(v_a_7061_, v_a_7067_, v_env_7065_, v___x_7071_, v_entriesForConst_7060_);
v___x_7088_ = lean_st_ref_get(v___x_7071_);
lean_dec(v___x_7071_);
v___x_7089_ = lean_unsigned_to_nat(0u);
v___x_7090_ = lean_array_get_size(v___x_7088_);
v___x_7091_ = lean_nat_dec_lt(v___x_7089_, v___x_7090_);
if (v___x_7091_ == 0)
{
lean_dec(v___x_7088_);
goto v___jp_7073_;
}
else
{
lean_object* v___x_7092_; uint8_t v___x_7093_; 
v___x_7092_ = lean_box(0);
v___x_7093_ = lean_nat_dec_le(v___x_7090_, v___x_7090_);
if (v___x_7093_ == 0)
{
if (v___x_7091_ == 0)
{
lean_dec(v___x_7088_);
goto v___jp_7073_;
}
else
{
size_t v___x_7094_; size_t v___x_7095_; lean_object* v___x_7096_; 
v___x_7094_ = ((size_t)0ULL);
v___x_7095_ = lean_usize_of_nat(v___x_7090_);
v___x_7096_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__2(v___x_7088_, v___x_7094_, v___x_7095_, v___x_7092_, v_a_7061_, v_a_7062_);
lean_dec(v___x_7088_);
v___y_7079_ = v___x_7096_;
goto v___jp_7078_;
}
}
else
{
size_t v___x_7097_; size_t v___x_7098_; lean_object* v___x_7099_; 
v___x_7097_ = ((size_t)0ULL);
v___x_7098_ = lean_usize_of_nat(v___x_7090_);
v___x_7099_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_createModuleDiscrTree_spec__2(v___x_7088_, v___x_7097_, v___x_7098_, v___x_7092_, v_a_7061_, v_a_7062_);
lean_dec(v___x_7088_);
v___y_7079_ = v___x_7099_;
goto v___jp_7078_;
}
}
v___jp_7073_:
{
lean_object* v___x_7074_; lean_object* v___x_7076_; 
v___x_7074_ = l_Lean_Meta_LazyDiscrTree_PreDiscrTree_toLazy___redArg(v___x_7072_);
if (v_isShared_7070_ == 0)
{
lean_ctor_set(v___x_7069_, 0, v___x_7074_);
v___x_7076_ = v___x_7069_;
goto v_reusejp_7075_;
}
else
{
lean_object* v_reuseFailAlloc_7077_; 
v_reuseFailAlloc_7077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7077_, 0, v___x_7074_);
v___x_7076_ = v_reuseFailAlloc_7077_;
goto v_reusejp_7075_;
}
v_reusejp_7075_:
{
return v___x_7076_;
}
}
v___jp_7078_:
{
if (lean_obj_tag(v___y_7079_) == 0)
{
lean_dec_ref_known(v___y_7079_, 1);
goto v___jp_7073_;
}
else
{
lean_object* v_a_7080_; lean_object* v___x_7082_; uint8_t v_isShared_7083_; uint8_t v_isSharedCheck_7087_; 
lean_dec_ref(v___x_7072_);
lean_del_object(v___x_7069_);
v_a_7080_ = lean_ctor_get(v___y_7079_, 0);
v_isSharedCheck_7087_ = !lean_is_exclusive(v___y_7079_);
if (v_isSharedCheck_7087_ == 0)
{
v___x_7082_ = v___y_7079_;
v_isShared_7083_ = v_isSharedCheck_7087_;
goto v_resetjp_7081_;
}
else
{
lean_inc(v_a_7080_);
lean_dec(v___y_7079_);
v___x_7082_ = lean_box(0);
v_isShared_7083_ = v_isSharedCheck_7087_;
goto v_resetjp_7081_;
}
v_resetjp_7081_:
{
lean_object* v___x_7085_; 
if (v_isShared_7083_ == 0)
{
v___x_7085_ = v___x_7082_;
goto v_reusejp_7084_;
}
else
{
lean_object* v_reuseFailAlloc_7086_; 
v_reuseFailAlloc_7086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7086_, 0, v_a_7080_);
v___x_7085_ = v_reuseFailAlloc_7086_;
goto v_reusejp_7084_;
}
v_reusejp_7084_:
{
return v___x_7085_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree___redArg___boxed(lean_object* v_entriesForConst_7101_, lean_object* v_a_7102_, lean_object* v_a_7103_, lean_object* v_a_7104_){
_start:
{
lean_object* v_res_7105_; 
v_res_7105_ = l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree___redArg(v_entriesForConst_7101_, v_a_7102_, v_a_7103_);
lean_dec(v_a_7103_);
lean_dec_ref(v_a_7102_);
return v_res_7105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree(lean_object* v_00_u03b1_7106_, lean_object* v_entriesForConst_7107_, lean_object* v_a_7108_, lean_object* v_a_7109_){
_start:
{
lean_object* v___x_7111_; 
v___x_7111_ = l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree___redArg(v_entriesForConst_7107_, v_a_7108_, v_a_7109_);
return v___x_7111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree___boxed(lean_object* v_00_u03b1_7112_, lean_object* v_entriesForConst_7113_, lean_object* v_a_7114_, lean_object* v_a_7115_, lean_object* v_a_7116_){
_start:
{
lean_object* v_res_7117_; 
v_res_7117_ = l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree(v_00_u03b1_7112_, v_entriesForConst_7113_, v_a_7114_, v_a_7115_);
lean_dec(v_a_7115_);
lean_dec_ref(v_a_7114_);
return v_res_7117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___lam__0(lean_object* v_entriesForConst_7118_, lean_object* v_droppedEntriesRef_7119_, lean_object* v_droppedKeys_7120_, lean_object* v___y_7121_, lean_object* v___y_7122_, lean_object* v___y_7123_, lean_object* v___y_7124_){
_start:
{
lean_object* v_t_7127_; lean_object* v___x_7130_; 
v___x_7130_ = l_Lean_Meta_LazyDiscrTree_createModuleDiscrTree___redArg(v_entriesForConst_7118_, v___y_7123_, v___y_7124_);
if (lean_obj_tag(v___x_7130_) == 0)
{
if (lean_obj_tag(v_droppedEntriesRef_7119_) == 1)
{
lean_object* v_a_7131_; lean_object* v_val_7132_; lean_object* v___x_7134_; uint8_t v_isShared_7135_; uint8_t v_isSharedCheck_7158_; 
v_a_7131_ = lean_ctor_get(v___x_7130_, 0);
lean_inc(v_a_7131_);
lean_dec_ref_known(v___x_7130_, 1);
v_val_7132_ = lean_ctor_get(v_droppedEntriesRef_7119_, 0);
v_isSharedCheck_7158_ = !lean_is_exclusive(v_droppedEntriesRef_7119_);
if (v_isSharedCheck_7158_ == 0)
{
v___x_7134_ = v_droppedEntriesRef_7119_;
v_isShared_7135_ = v_isSharedCheck_7158_;
goto v_resetjp_7133_;
}
else
{
lean_inc(v_val_7132_);
lean_dec(v_droppedEntriesRef_7119_);
v___x_7134_ = lean_box(0);
v_isShared_7135_ = v_isSharedCheck_7158_;
goto v_resetjp_7133_;
}
v_resetjp_7133_:
{
lean_object* v___x_7136_; 
v___x_7136_ = l_Lean_Meta_LazyDiscrTree_extractKeys___redArg(v_a_7131_, v_droppedKeys_7120_, v___y_7121_, v___y_7122_, v___y_7123_, v___y_7124_);
lean_dec(v_droppedKeys_7120_);
if (lean_obj_tag(v___x_7136_) == 0)
{
lean_object* v_a_7137_; lean_object* v_fst_7138_; lean_object* v_snd_7139_; lean_object* v___x_7140_; lean_object* v___y_7142_; 
v_a_7137_ = lean_ctor_get(v___x_7136_, 0);
lean_inc(v_a_7137_);
lean_dec_ref_known(v___x_7136_, 1);
v_fst_7138_ = lean_ctor_get(v_a_7137_, 0);
lean_inc(v_fst_7138_);
v_snd_7139_ = lean_ctor_get(v_a_7137_, 1);
lean_inc(v_snd_7139_);
lean_dec(v_a_7137_);
v___x_7140_ = lean_st_ref_get(v_val_7132_);
if (lean_obj_tag(v___x_7140_) == 0)
{
lean_object* v___x_7148_; 
v___x_7148_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_instEmptyCollectionTrie___redArg___closed__0));
v___y_7142_ = v___x_7148_;
goto v___jp_7141_;
}
else
{
lean_object* v_val_7149_; 
v_val_7149_ = lean_ctor_get(v___x_7140_, 0);
lean_inc(v_val_7149_);
lean_dec_ref_known(v___x_7140_, 1);
v___y_7142_ = v_val_7149_;
goto v___jp_7141_;
}
v___jp_7141_:
{
lean_object* v___x_7143_; lean_object* v___x_7145_; 
v___x_7143_ = l_Array_append___redArg(v___y_7142_, v_fst_7138_);
lean_dec(v_fst_7138_);
if (v_isShared_7135_ == 0)
{
lean_ctor_set(v___x_7134_, 0, v___x_7143_);
v___x_7145_ = v___x_7134_;
goto v_reusejp_7144_;
}
else
{
lean_object* v_reuseFailAlloc_7147_; 
v_reuseFailAlloc_7147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7147_, 0, v___x_7143_);
v___x_7145_ = v_reuseFailAlloc_7147_;
goto v_reusejp_7144_;
}
v_reusejp_7144_:
{
lean_object* v___x_7146_; 
v___x_7146_ = lean_st_ref_swap(v_val_7132_, v___x_7145_);
lean_dec(v_val_7132_);
lean_dec(v___x_7146_);
v_t_7127_ = v_snd_7139_;
goto v___jp_7126_;
}
}
}
else
{
lean_object* v_a_7150_; lean_object* v___x_7152_; uint8_t v_isShared_7153_; uint8_t v_isSharedCheck_7157_; 
lean_del_object(v___x_7134_);
lean_dec(v_val_7132_);
v_a_7150_ = lean_ctor_get(v___x_7136_, 0);
v_isSharedCheck_7157_ = !lean_is_exclusive(v___x_7136_);
if (v_isSharedCheck_7157_ == 0)
{
v___x_7152_ = v___x_7136_;
v_isShared_7153_ = v_isSharedCheck_7157_;
goto v_resetjp_7151_;
}
else
{
lean_inc(v_a_7150_);
lean_dec(v___x_7136_);
v___x_7152_ = lean_box(0);
v_isShared_7153_ = v_isSharedCheck_7157_;
goto v_resetjp_7151_;
}
v_resetjp_7151_:
{
lean_object* v___x_7155_; 
if (v_isShared_7153_ == 0)
{
v___x_7155_ = v___x_7152_;
goto v_reusejp_7154_;
}
else
{
lean_object* v_reuseFailAlloc_7156_; 
v_reuseFailAlloc_7156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7156_, 0, v_a_7150_);
v___x_7155_ = v_reuseFailAlloc_7156_;
goto v_reusejp_7154_;
}
v_reusejp_7154_:
{
return v___x_7155_;
}
}
}
}
}
else
{
lean_object* v_a_7159_; lean_object* v___x_7160_; 
lean_dec(v_droppedEntriesRef_7119_);
v_a_7159_ = lean_ctor_get(v___x_7130_, 0);
lean_inc(v_a_7159_);
lean_dec_ref_known(v___x_7130_, 1);
v___x_7160_ = l_List_foldlM___at___00Lean_Meta_LazyDiscrTree_dropKeys_spec__0___redArg(v_a_7159_, v_droppedKeys_7120_, v___y_7121_, v___y_7122_, v___y_7123_, v___y_7124_);
if (lean_obj_tag(v___x_7160_) == 0)
{
lean_object* v_a_7161_; 
v_a_7161_ = lean_ctor_get(v___x_7160_, 0);
lean_inc(v_a_7161_);
lean_dec_ref_known(v___x_7160_, 1);
v_t_7127_ = v_a_7161_;
goto v___jp_7126_;
}
else
{
lean_object* v_a_7162_; lean_object* v___x_7164_; uint8_t v_isShared_7165_; uint8_t v_isSharedCheck_7169_; 
v_a_7162_ = lean_ctor_get(v___x_7160_, 0);
v_isSharedCheck_7169_ = !lean_is_exclusive(v___x_7160_);
if (v_isSharedCheck_7169_ == 0)
{
v___x_7164_ = v___x_7160_;
v_isShared_7165_ = v_isSharedCheck_7169_;
goto v_resetjp_7163_;
}
else
{
lean_inc(v_a_7162_);
lean_dec(v___x_7160_);
v___x_7164_ = lean_box(0);
v_isShared_7165_ = v_isSharedCheck_7169_;
goto v_resetjp_7163_;
}
v_resetjp_7163_:
{
lean_object* v___x_7167_; 
if (v_isShared_7165_ == 0)
{
v___x_7167_ = v___x_7164_;
goto v_reusejp_7166_;
}
else
{
lean_object* v_reuseFailAlloc_7168_; 
v_reuseFailAlloc_7168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7168_, 0, v_a_7162_);
v___x_7167_ = v_reuseFailAlloc_7168_;
goto v_reusejp_7166_;
}
v_reusejp_7166_:
{
return v___x_7167_;
}
}
}
}
}
else
{
lean_object* v_a_7170_; lean_object* v___x_7172_; uint8_t v_isShared_7173_; uint8_t v_isSharedCheck_7177_; 
lean_dec(v_droppedKeys_7120_);
lean_dec(v_droppedEntriesRef_7119_);
v_a_7170_ = lean_ctor_get(v___x_7130_, 0);
v_isSharedCheck_7177_ = !lean_is_exclusive(v___x_7130_);
if (v_isSharedCheck_7177_ == 0)
{
v___x_7172_ = v___x_7130_;
v_isShared_7173_ = v_isSharedCheck_7177_;
goto v_resetjp_7171_;
}
else
{
lean_inc(v_a_7170_);
lean_dec(v___x_7130_);
v___x_7172_ = lean_box(0);
v_isShared_7173_ = v_isSharedCheck_7177_;
goto v_resetjp_7171_;
}
v_resetjp_7171_:
{
lean_object* v___x_7175_; 
if (v_isShared_7173_ == 0)
{
v___x_7175_ = v___x_7172_;
goto v_reusejp_7174_;
}
else
{
lean_object* v_reuseFailAlloc_7176_; 
v_reuseFailAlloc_7176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7176_, 0, v_a_7170_);
v___x_7175_ = v_reuseFailAlloc_7176_;
goto v_reusejp_7174_;
}
v_reusejp_7174_:
{
return v___x_7175_;
}
}
}
v___jp_7126_:
{
lean_object* v___x_7128_; lean_object* v___x_7129_; 
v___x_7128_ = lean_st_mk_ref(v_t_7127_);
v___x_7129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7129_, 0, v___x_7128_);
return v___x_7129_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___lam__0___boxed(lean_object* v_entriesForConst_7178_, lean_object* v_droppedEntriesRef_7179_, lean_object* v_droppedKeys_7180_, lean_object* v___y_7181_, lean_object* v___y_7182_, lean_object* v___y_7183_, lean_object* v___y_7184_, lean_object* v___y_7185_){
_start:
{
lean_object* v_res_7186_; 
v_res_7186_ = l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___lam__0(v_entriesForConst_7178_, v_droppedEntriesRef_7179_, v_droppedKeys_7180_, v___y_7181_, v___y_7182_, v___y_7183_, v___y_7184_);
lean_dec(v___y_7184_);
lean_dec_ref(v___y_7183_);
lean_dec(v___y_7182_);
lean_dec_ref(v___y_7181_);
return v_res_7186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg(lean_object* v_entriesForConst_7188_, lean_object* v_droppedKeys_7189_, lean_object* v_droppedEntriesRef_7190_, lean_object* v_a_7191_, lean_object* v_a_7192_, lean_object* v_a_7193_, lean_object* v_a_7194_){
_start:
{
lean_object* v_toCold_7196_; lean_object* v_options_7197_; lean_object* v___f_7198_; lean_object* v___x_7199_; lean_object* v___x_7200_; lean_object* v___x_7201_; 
v_toCold_7196_ = lean_ctor_get(v_a_7193_, 0);
v_options_7197_ = lean_ctor_get(v_toCold_7196_, 2);
v___f_7198_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___lam__0___boxed), 8, 3);
lean_closure_set(v___f_7198_, 0, v_entriesForConst_7188_);
lean_closure_set(v___f_7198_, 1, v_droppedEntriesRef_7190_);
lean_closure_set(v___f_7198_, 2, v_droppedKeys_7189_);
v___x_7199_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___closed__0));
v___x_7200_ = lean_box(0);
v___x_7201_ = l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___redArg(v___x_7199_, v_options_7197_, v___f_7198_, v___x_7200_, v_a_7191_, v_a_7192_, v_a_7193_, v_a_7194_);
return v___x_7201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg___boxed(lean_object* v_entriesForConst_7202_, lean_object* v_droppedKeys_7203_, lean_object* v_droppedEntriesRef_7204_, lean_object* v_a_7205_, lean_object* v_a_7206_, lean_object* v_a_7207_, lean_object* v_a_7208_, lean_object* v_a_7209_){
_start:
{
lean_object* v_res_7210_; 
v_res_7210_ = l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg(v_entriesForConst_7202_, v_droppedKeys_7203_, v_droppedEntriesRef_7204_, v_a_7205_, v_a_7206_, v_a_7207_, v_a_7208_);
lean_dec(v_a_7208_);
lean_dec_ref(v_a_7207_);
lean_dec(v_a_7206_);
lean_dec_ref(v_a_7205_);
return v_res_7210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef(lean_object* v_00_u03b1_7211_, lean_object* v_entriesForConst_7212_, lean_object* v_droppedKeys_7213_, lean_object* v_droppedEntriesRef_7214_, lean_object* v_a_7215_, lean_object* v_a_7216_, lean_object* v_a_7217_, lean_object* v_a_7218_){
_start:
{
lean_object* v___x_7220_; 
v___x_7220_ = l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg(v_entriesForConst_7212_, v_droppedKeys_7213_, v_droppedEntriesRef_7214_, v_a_7215_, v_a_7216_, v_a_7217_, v_a_7218_);
return v___x_7220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___boxed(lean_object* v_00_u03b1_7221_, lean_object* v_entriesForConst_7222_, lean_object* v_droppedKeys_7223_, lean_object* v_droppedEntriesRef_7224_, lean_object* v_a_7225_, lean_object* v_a_7226_, lean_object* v_a_7227_, lean_object* v_a_7228_, lean_object* v_a_7229_){
_start:
{
lean_object* v_res_7230_; 
v_res_7230_ = l_Lean_Meta_LazyDiscrTree_createModuleTreeRef(v_00_u03b1_7221_, v_entriesForConst_7222_, v_droppedKeys_7223_, v_droppedEntriesRef_7224_, v_a_7225_, v_a_7226_, v_a_7227_, v_a_7228_);
lean_dec(v_a_7228_);
lean_dec_ref(v_a_7227_);
lean_dec(v_a_7226_);
lean_dec_ref(v_a_7225_);
return v_res_7230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___lam__0(lean_object* v_moduleRef_7231_, lean_object* v_ty_7232_, lean_object* v___y_7233_, lean_object* v___y_7234_, lean_object* v___y_7235_, lean_object* v___y_7236_){
_start:
{
lean_object* v___x_7238_; lean_object* v___x_7239_; 
v___x_7238_ = lean_st_ref_get(v_moduleRef_7231_);
v___x_7239_ = l_Lean_Meta_LazyDiscrTree_getMatch___redArg(v___x_7238_, v_ty_7232_, v___y_7233_, v___y_7234_, v___y_7235_, v___y_7236_);
if (lean_obj_tag(v___x_7239_) == 0)
{
lean_object* v_a_7240_; lean_object* v___x_7242_; uint8_t v_isShared_7243_; uint8_t v_isSharedCheck_7250_; 
v_a_7240_ = lean_ctor_get(v___x_7239_, 0);
v_isSharedCheck_7250_ = !lean_is_exclusive(v___x_7239_);
if (v_isSharedCheck_7250_ == 0)
{
v___x_7242_ = v___x_7239_;
v_isShared_7243_ = v_isSharedCheck_7250_;
goto v_resetjp_7241_;
}
else
{
lean_inc(v_a_7240_);
lean_dec(v___x_7239_);
v___x_7242_ = lean_box(0);
v_isShared_7243_ = v_isSharedCheck_7250_;
goto v_resetjp_7241_;
}
v_resetjp_7241_:
{
lean_object* v_fst_7244_; lean_object* v_snd_7245_; lean_object* v___x_7246_; lean_object* v___x_7248_; 
v_fst_7244_ = lean_ctor_get(v_a_7240_, 0);
lean_inc(v_fst_7244_);
v_snd_7245_ = lean_ctor_get(v_a_7240_, 1);
lean_inc(v_snd_7245_);
lean_dec(v_a_7240_);
v___x_7246_ = lean_st_ref_swap(v_moduleRef_7231_, v_snd_7245_);
lean_dec(v___x_7246_);
if (v_isShared_7243_ == 0)
{
lean_ctor_set(v___x_7242_, 0, v_fst_7244_);
v___x_7248_ = v___x_7242_;
goto v_reusejp_7247_;
}
else
{
lean_object* v_reuseFailAlloc_7249_; 
v_reuseFailAlloc_7249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7249_, 0, v_fst_7244_);
v___x_7248_ = v_reuseFailAlloc_7249_;
goto v_reusejp_7247_;
}
v_reusejp_7247_:
{
return v___x_7248_;
}
}
}
else
{
lean_object* v_a_7251_; lean_object* v___x_7253_; uint8_t v_isShared_7254_; uint8_t v_isSharedCheck_7258_; 
v_a_7251_ = lean_ctor_get(v___x_7239_, 0);
v_isSharedCheck_7258_ = !lean_is_exclusive(v___x_7239_);
if (v_isSharedCheck_7258_ == 0)
{
v___x_7253_ = v___x_7239_;
v_isShared_7254_ = v_isSharedCheck_7258_;
goto v_resetjp_7252_;
}
else
{
lean_inc(v_a_7251_);
lean_dec(v___x_7239_);
v___x_7253_ = lean_box(0);
v_isShared_7254_ = v_isSharedCheck_7258_;
goto v_resetjp_7252_;
}
v_resetjp_7252_:
{
lean_object* v___x_7256_; 
if (v_isShared_7254_ == 0)
{
v___x_7256_ = v___x_7253_;
goto v_reusejp_7255_;
}
else
{
lean_object* v_reuseFailAlloc_7257_; 
v_reuseFailAlloc_7257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7257_, 0, v_a_7251_);
v___x_7256_ = v_reuseFailAlloc_7257_;
goto v_reusejp_7255_;
}
v_reusejp_7255_:
{
return v___x_7256_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___lam__0___boxed(lean_object* v_moduleRef_7259_, lean_object* v_ty_7260_, lean_object* v___y_7261_, lean_object* v___y_7262_, lean_object* v___y_7263_, lean_object* v___y_7264_, lean_object* v___y_7265_){
_start:
{
lean_object* v_res_7266_; 
v_res_7266_ = l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___lam__0(v_moduleRef_7259_, v_ty_7260_, v___y_7261_, v___y_7262_, v___y_7263_, v___y_7264_);
lean_dec(v___y_7264_);
lean_dec_ref(v___y_7263_);
lean_dec(v___y_7262_);
lean_dec_ref(v___y_7261_);
lean_dec(v_moduleRef_7259_);
return v_res_7266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg(lean_object* v_moduleRef_7268_, lean_object* v_ty_7269_, lean_object* v_a_7270_, lean_object* v_a_7271_, lean_object* v_a_7272_, lean_object* v_a_7273_){
_start:
{
lean_object* v_toCold_7275_; lean_object* v_options_7276_; lean_object* v___f_7277_; lean_object* v___x_7278_; lean_object* v___x_7279_; lean_object* v___x_7280_; 
v_toCold_7275_ = lean_ctor_get(v_a_7272_, 0);
v_options_7276_ = lean_ctor_get(v_toCold_7275_, 2);
v___f_7277_ = lean_alloc_closure((void*)(l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_7277_, 0, v_moduleRef_7268_);
lean_closure_set(v___f_7277_, 1, v_ty_7269_);
v___x_7278_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___closed__0));
v___x_7279_ = lean_box(0);
v___x_7280_ = l_Lean_profileitM___at___00Lean_Meta_LazyDiscrTree_findImportMatches_spec__1___redArg(v___x_7278_, v_options_7276_, v___f_7277_, v___x_7279_, v_a_7270_, v_a_7271_, v_a_7272_, v_a_7273_);
return v___x_7280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg___boxed(lean_object* v_moduleRef_7281_, lean_object* v_ty_7282_, lean_object* v_a_7283_, lean_object* v_a_7284_, lean_object* v_a_7285_, lean_object* v_a_7286_, lean_object* v_a_7287_){
_start:
{
lean_object* v_res_7288_; 
v_res_7288_ = l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg(v_moduleRef_7281_, v_ty_7282_, v_a_7283_, v_a_7284_, v_a_7285_, v_a_7286_);
lean_dec(v_a_7286_);
lean_dec_ref(v_a_7285_);
lean_dec(v_a_7284_);
lean_dec_ref(v_a_7283_);
return v_res_7288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches(lean_object* v_00_u03b1_7289_, lean_object* v_moduleRef_7290_, lean_object* v_ty_7291_, lean_object* v_a_7292_, lean_object* v_a_7293_, lean_object* v_a_7294_, lean_object* v_a_7295_){
_start:
{
lean_object* v___x_7297_; 
v___x_7297_ = l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg(v_moduleRef_7290_, v_ty_7291_, v_a_7292_, v_a_7293_, v_a_7294_, v_a_7295_);
return v___x_7297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findModuleMatches___boxed(lean_object* v_00_u03b1_7298_, lean_object* v_moduleRef_7299_, lean_object* v_ty_7300_, lean_object* v_a_7301_, lean_object* v_a_7302_, lean_object* v_a_7303_, lean_object* v_a_7304_, lean_object* v_a_7305_){
_start:
{
lean_object* v_res_7306_; 
v_res_7306_ = l_Lean_Meta_LazyDiscrTree_findModuleMatches(v_00_u03b1_7298_, v_moduleRef_7299_, v_ty_7300_, v_a_7301_, v_a_7302_, v_a_7303_, v_a_7304_);
lean_dec(v_a_7304_);
lean_dec_ref(v_a_7303_);
lean_dec(v_a_7302_);
lean_dec_ref(v_a_7301_);
return v_res_7306_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0___redArg(lean_object* v_adjustResult_7307_, lean_object* v_j_7308_, size_t v_sz_7309_, size_t v_i_7310_, lean_object* v_bs_7311_){
_start:
{
uint8_t v___x_7312_; 
v___x_7312_ = lean_usize_dec_lt(v_i_7310_, v_sz_7309_);
if (v___x_7312_ == 0)
{
lean_dec(v_j_7308_);
lean_dec(v_adjustResult_7307_);
return v_bs_7311_;
}
else
{
lean_object* v_v_7313_; lean_object* v___x_7314_; lean_object* v_bs_x27_7315_; lean_object* v___x_7316_; size_t v___x_7317_; size_t v___x_7318_; lean_object* v___x_7319_; 
v_v_7313_ = lean_array_uget(v_bs_7311_, v_i_7310_);
v___x_7314_ = lean_unsigned_to_nat(0u);
v_bs_x27_7315_ = lean_array_uset(v_bs_7311_, v_i_7310_, v___x_7314_);
lean_inc(v_adjustResult_7307_);
lean_inc(v_j_7308_);
v___x_7316_ = lean_apply_2(v_adjustResult_7307_, v_j_7308_, v_v_7313_);
v___x_7317_ = ((size_t)1ULL);
v___x_7318_ = lean_usize_add(v_i_7310_, v___x_7317_);
v___x_7319_ = lean_array_uset(v_bs_x27_7315_, v_i_7310_, v___x_7316_);
v_i_7310_ = v___x_7318_;
v_bs_7311_ = v___x_7319_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0___redArg___boxed(lean_object* v_adjustResult_7321_, lean_object* v_j_7322_, lean_object* v_sz_7323_, lean_object* v_i_7324_, lean_object* v_bs_7325_){
_start:
{
size_t v_sz_boxed_7326_; size_t v_i_boxed_7327_; lean_object* v_res_7328_; 
v_sz_boxed_7326_ = lean_unbox_usize(v_sz_7323_);
lean_dec(v_sz_7323_);
v_i_boxed_7327_ = lean_unbox_usize(v_i_7324_);
lean_dec(v_i_7324_);
v_res_7328_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0___redArg(v_adjustResult_7321_, v_j_7322_, v_sz_boxed_7326_, v_i_boxed_7327_, v_bs_7325_);
return v_res_7328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___redArg(lean_object* v_adjustResult_7329_, lean_object* v_j_7330_, lean_object* v_as_7331_, size_t v_i_7332_, size_t v_stop_7333_, lean_object* v_b_7334_){
_start:
{
uint8_t v___x_7335_; 
v___x_7335_ = lean_usize_dec_eq(v_i_7332_, v_stop_7333_);
if (v___x_7335_ == 0)
{
lean_object* v___x_7336_; size_t v_sz_7337_; size_t v___x_7338_; lean_object* v___x_7339_; lean_object* v___x_7340_; size_t v___x_7341_; size_t v___x_7342_; 
v___x_7336_ = lean_array_uget_borrowed(v_as_7331_, v_i_7332_);
v_sz_7337_ = lean_array_size(v___x_7336_);
v___x_7338_ = ((size_t)0ULL);
lean_inc(v___x_7336_);
lean_inc(v_j_7330_);
lean_inc(v_adjustResult_7329_);
v___x_7339_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0___redArg(v_adjustResult_7329_, v_j_7330_, v_sz_7337_, v___x_7338_, v___x_7336_);
v___x_7340_ = l_Array_append___redArg(v_b_7334_, v___x_7339_);
lean_dec_ref(v___x_7339_);
v___x_7341_ = ((size_t)1ULL);
v___x_7342_ = lean_usize_add(v_i_7332_, v___x_7341_);
v_i_7332_ = v___x_7342_;
v_b_7334_ = v___x_7340_;
goto _start;
}
else
{
lean_dec(v_j_7330_);
lean_dec(v_adjustResult_7329_);
return v_b_7334_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___redArg___boxed(lean_object* v_adjustResult_7344_, lean_object* v_j_7345_, lean_object* v_as_7346_, lean_object* v_i_7347_, lean_object* v_stop_7348_, lean_object* v_b_7349_){
_start:
{
size_t v_i_boxed_7350_; size_t v_stop_boxed_7351_; lean_object* v_res_7352_; 
v_i_boxed_7350_ = lean_unbox_usize(v_i_7347_);
lean_dec(v_i_7347_);
v_stop_boxed_7351_ = lean_unbox_usize(v_stop_7348_);
lean_dec(v_stop_7348_);
v_res_7352_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___redArg(v_adjustResult_7344_, v_j_7345_, v_as_7346_, v_i_boxed_7350_, v_stop_boxed_7351_, v_b_7349_);
lean_dec_ref(v_as_7346_);
return v_res_7352_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___redArg(lean_object* v_n_7353_, lean_object* v_aa_7354_, lean_object* v_adjustResult_7355_, lean_object* v_n_7356_, lean_object* v_j_7357_, lean_object* v_a_7358_){
_start:
{
lean_object* v_zero_7359_; uint8_t v_isZero_7360_; 
v_zero_7359_ = lean_unsigned_to_nat(0u);
v_isZero_7360_ = lean_nat_dec_eq(v_j_7357_, v_zero_7359_);
if (v_isZero_7360_ == 1)
{
lean_dec(v_j_7357_);
lean_dec(v_adjustResult_7355_);
return v_a_7358_;
}
else
{
lean_object* v_one_7361_; lean_object* v_n_7362_; lean_object* v___x_7363_; lean_object* v___x_7364_; lean_object* v_j_7365_; lean_object* v_b_7366_; lean_object* v___x_7367_; uint8_t v___x_7368_; 
v_one_7361_ = lean_unsigned_to_nat(1u);
v_n_7362_ = lean_nat_sub(v_j_7357_, v_one_7361_);
v___x_7363_ = lean_nat_sub(v_n_7356_, v_j_7357_);
lean_dec(v_j_7357_);
v___x_7364_ = lean_nat_sub(v_n_7353_, v_one_7361_);
v_j_7365_ = lean_nat_sub(v___x_7364_, v___x_7363_);
lean_dec(v___x_7363_);
lean_dec(v___x_7364_);
v_b_7366_ = lean_array_fget_borrowed(v_aa_7354_, v_j_7365_);
v___x_7367_ = lean_array_get_size(v_b_7366_);
v___x_7368_ = lean_nat_dec_lt(v_zero_7359_, v___x_7367_);
if (v___x_7368_ == 0)
{
lean_dec(v_j_7365_);
v_j_7357_ = v_n_7362_;
goto _start;
}
else
{
size_t v___x_7370_; size_t v___x_7371_; lean_object* v___x_7372_; 
v___x_7370_ = ((size_t)0ULL);
v___x_7371_ = lean_usize_of_nat(v___x_7367_);
lean_inc(v_adjustResult_7355_);
v___x_7372_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___redArg(v_adjustResult_7355_, v_j_7365_, v_b_7366_, v___x_7370_, v___x_7371_, v_a_7358_);
v_j_7357_ = v_n_7362_;
v_a_7358_ = v___x_7372_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___redArg___boxed(lean_object* v_n_7374_, lean_object* v_aa_7375_, lean_object* v_adjustResult_7376_, lean_object* v_n_7377_, lean_object* v_j_7378_, lean_object* v_a_7379_){
_start:
{
lean_object* v_res_7380_; 
v_res_7380_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___redArg(v_n_7374_, v_aa_7375_, v_adjustResult_7376_, v_n_7377_, v_j_7378_, v_a_7379_);
lean_dec(v_n_7377_);
lean_dec_ref(v_aa_7375_);
lean_dec(v_n_7374_);
return v_res_7380_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2___redArg(lean_object* v_n_7381_, lean_object* v_adjustResult_7382_, lean_object* v_aa_7383_, lean_object* v_n_7384_, lean_object* v_j_7385_, lean_object* v_a_7386_){
_start:
{
lean_object* v_zero_7387_; uint8_t v_isZero_7388_; 
v_zero_7387_ = lean_unsigned_to_nat(0u);
v_isZero_7388_ = lean_nat_dec_eq(v_j_7385_, v_zero_7387_);
if (v_isZero_7388_ == 1)
{
lean_dec(v_adjustResult_7382_);
return v_a_7386_;
}
else
{
lean_object* v_one_7389_; lean_object* v_n_7390_; lean_object* v___x_7391_; lean_object* v___x_7392_; lean_object* v_j_7393_; lean_object* v_b_7394_; lean_object* v___x_7395_; uint8_t v___x_7396_; 
v_one_7389_ = lean_unsigned_to_nat(1u);
v_n_7390_ = lean_nat_sub(v_j_7385_, v_one_7389_);
v___x_7391_ = lean_nat_sub(v_n_7384_, v_j_7385_);
v___x_7392_ = lean_nat_sub(v_n_7381_, v_one_7389_);
v_j_7393_ = lean_nat_sub(v___x_7392_, v___x_7391_);
lean_dec(v___x_7391_);
lean_dec(v___x_7392_);
v_b_7394_ = lean_array_fget_borrowed(v_aa_7383_, v_j_7393_);
v___x_7395_ = lean_array_get_size(v_b_7394_);
v___x_7396_ = lean_nat_dec_lt(v_zero_7387_, v___x_7395_);
if (v___x_7396_ == 0)
{
lean_object* v___x_7397_; 
lean_dec(v_j_7393_);
v___x_7397_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___redArg(v_n_7381_, v_aa_7383_, v_adjustResult_7382_, v_n_7384_, v_n_7390_, v_a_7386_);
return v___x_7397_;
}
else
{
size_t v___x_7398_; size_t v___x_7399_; lean_object* v___x_7400_; lean_object* v___x_7401_; 
v___x_7398_ = ((size_t)0ULL);
v___x_7399_ = lean_usize_of_nat(v___x_7395_);
lean_inc(v_adjustResult_7382_);
v___x_7400_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___redArg(v_adjustResult_7382_, v_j_7393_, v_b_7394_, v___x_7398_, v___x_7399_, v_a_7386_);
v___x_7401_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___redArg(v_n_7381_, v_aa_7383_, v_adjustResult_7382_, v_n_7384_, v_n_7390_, v___x_7400_);
return v___x_7401_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2___redArg___boxed(lean_object* v_n_7402_, lean_object* v_adjustResult_7403_, lean_object* v_aa_7404_, lean_object* v_n_7405_, lean_object* v_j_7406_, lean_object* v_a_7407_){
_start:
{
lean_object* v_res_7408_; 
v_res_7408_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2___redArg(v_n_7402_, v_adjustResult_7403_, v_aa_7404_, v_n_7405_, v_j_7406_, v_a_7407_);
lean_dec(v_j_7406_);
lean_dec(v_n_7405_);
lean_dec_ref(v_aa_7404_);
lean_dec(v_n_7402_);
return v_res_7408_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___redArg(lean_object* v_adjustResult_7409_, lean_object* v_mr_7410_, lean_object* v_a_7411_){
_start:
{
lean_object* v_n_7412_; lean_object* v___x_7413_; 
v_n_7412_ = lean_array_get_size(v_mr_7410_);
v___x_7413_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2___redArg(v_n_7412_, v_adjustResult_7409_, v_mr_7410_, v_n_7412_, v_n_7412_, v_a_7411_);
return v___x_7413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___redArg___boxed(lean_object* v_adjustResult_7414_, lean_object* v_mr_7415_, lean_object* v_a_7416_){
_start:
{
lean_object* v_res_7417_; 
v_res_7417_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___redArg(v_adjustResult_7414_, v_mr_7415_, v_a_7416_);
lean_dec_ref(v_mr_7415_);
return v_res_7417_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatchesExt___redArg(lean_object* v_moduleTreeRef_7418_, lean_object* v_ref_7419_, lean_object* v_addEntry_7420_, lean_object* v_droppedKeys_7421_, lean_object* v_constantsPerTask_7422_, lean_object* v_droppedEntriesRef_7423_, lean_object* v_adjustResult_7424_, lean_object* v_ty_7425_, lean_object* v_a_7426_, lean_object* v_a_7427_, lean_object* v_a_7428_, lean_object* v_a_7429_){
_start:
{
lean_object* v___x_7431_; 
lean_inc_ref(v_ty_7425_);
v___x_7431_ = l_Lean_Meta_LazyDiscrTree_findModuleMatches___redArg(v_moduleTreeRef_7418_, v_ty_7425_, v_a_7426_, v_a_7427_, v_a_7428_, v_a_7429_);
if (lean_obj_tag(v___x_7431_) == 0)
{
lean_object* v_a_7432_; lean_object* v___x_7433_; 
v_a_7432_ = lean_ctor_get(v___x_7431_, 0);
lean_inc(v_a_7432_);
lean_dec_ref_known(v___x_7431_, 1);
v___x_7433_ = l_Lean_Meta_LazyDiscrTree_findImportMatches___redArg(v_ref_7419_, v_addEntry_7420_, v_droppedKeys_7421_, v_constantsPerTask_7422_, v_droppedEntriesRef_7423_, v_ty_7425_, v_a_7426_, v_a_7427_, v_a_7428_, v_a_7429_);
if (lean_obj_tag(v___x_7433_) == 0)
{
lean_object* v_a_7434_; lean_object* v___x_7436_; uint8_t v_isShared_7437_; uint8_t v_isSharedCheck_7447_; 
v_a_7434_ = lean_ctor_get(v___x_7433_, 0);
v_isSharedCheck_7447_ = !lean_is_exclusive(v___x_7433_);
if (v_isSharedCheck_7447_ == 0)
{
v___x_7436_ = v___x_7433_;
v_isShared_7437_ = v_isSharedCheck_7447_;
goto v_resetjp_7435_;
}
else
{
lean_inc(v_a_7434_);
lean_dec(v___x_7433_);
v___x_7436_ = lean_box(0);
v_isShared_7437_ = v_isSharedCheck_7447_;
goto v_resetjp_7435_;
}
v_resetjp_7435_:
{
lean_object* v___x_7438_; lean_object* v___x_7439_; lean_object* v___x_7440_; lean_object* v___x_7441_; lean_object* v___x_7442_; lean_object* v___x_7443_; lean_object* v___x_7445_; 
v___x_7438_ = l_Lean_Meta_LazyDiscrTree_MatchResult_size___redArg(v_a_7432_);
v___x_7439_ = l_Lean_Meta_LazyDiscrTree_MatchResult_size___redArg(v_a_7434_);
v___x_7440_ = lean_nat_add(v___x_7438_, v___x_7439_);
lean_dec(v___x_7439_);
lean_dec(v___x_7438_);
v___x_7441_ = lean_mk_empty_array_with_capacity(v___x_7440_);
lean_dec(v___x_7440_);
lean_inc(v_adjustResult_7424_);
v___x_7442_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___redArg(v_adjustResult_7424_, v_a_7432_, v___x_7441_);
lean_dec(v_a_7432_);
v___x_7443_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___redArg(v_adjustResult_7424_, v_a_7434_, v___x_7442_);
lean_dec(v_a_7434_);
if (v_isShared_7437_ == 0)
{
lean_ctor_set(v___x_7436_, 0, v___x_7443_);
v___x_7445_ = v___x_7436_;
goto v_reusejp_7444_;
}
else
{
lean_object* v_reuseFailAlloc_7446_; 
v_reuseFailAlloc_7446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7446_, 0, v___x_7443_);
v___x_7445_ = v_reuseFailAlloc_7446_;
goto v_reusejp_7444_;
}
v_reusejp_7444_:
{
return v___x_7445_;
}
}
}
else
{
lean_object* v_a_7448_; lean_object* v___x_7450_; uint8_t v_isShared_7451_; uint8_t v_isSharedCheck_7455_; 
lean_dec(v_a_7432_);
lean_dec(v_adjustResult_7424_);
v_a_7448_ = lean_ctor_get(v___x_7433_, 0);
v_isSharedCheck_7455_ = !lean_is_exclusive(v___x_7433_);
if (v_isSharedCheck_7455_ == 0)
{
v___x_7450_ = v___x_7433_;
v_isShared_7451_ = v_isSharedCheck_7455_;
goto v_resetjp_7449_;
}
else
{
lean_inc(v_a_7448_);
lean_dec(v___x_7433_);
v___x_7450_ = lean_box(0);
v_isShared_7451_ = v_isSharedCheck_7455_;
goto v_resetjp_7449_;
}
v_resetjp_7449_:
{
lean_object* v___x_7453_; 
if (v_isShared_7451_ == 0)
{
v___x_7453_ = v___x_7450_;
goto v_reusejp_7452_;
}
else
{
lean_object* v_reuseFailAlloc_7454_; 
v_reuseFailAlloc_7454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7454_, 0, v_a_7448_);
v___x_7453_ = v_reuseFailAlloc_7454_;
goto v_reusejp_7452_;
}
v_reusejp_7452_:
{
return v___x_7453_;
}
}
}
}
else
{
lean_object* v_a_7456_; lean_object* v___x_7458_; uint8_t v_isShared_7459_; uint8_t v_isSharedCheck_7463_; 
lean_dec_ref(v_ty_7425_);
lean_dec(v_adjustResult_7424_);
lean_dec(v_droppedEntriesRef_7423_);
lean_dec(v_constantsPerTask_7422_);
lean_dec(v_droppedKeys_7421_);
lean_dec_ref(v_addEntry_7420_);
v_a_7456_ = lean_ctor_get(v___x_7431_, 0);
v_isSharedCheck_7463_ = !lean_is_exclusive(v___x_7431_);
if (v_isSharedCheck_7463_ == 0)
{
v___x_7458_ = v___x_7431_;
v_isShared_7459_ = v_isSharedCheck_7463_;
goto v_resetjp_7457_;
}
else
{
lean_inc(v_a_7456_);
lean_dec(v___x_7431_);
v___x_7458_ = lean_box(0);
v_isShared_7459_ = v_isSharedCheck_7463_;
goto v_resetjp_7457_;
}
v_resetjp_7457_:
{
lean_object* v___x_7461_; 
if (v_isShared_7459_ == 0)
{
v___x_7461_ = v___x_7458_;
goto v_reusejp_7460_;
}
else
{
lean_object* v_reuseFailAlloc_7462_; 
v_reuseFailAlloc_7462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7462_, 0, v_a_7456_);
v___x_7461_ = v_reuseFailAlloc_7462_;
goto v_reusejp_7460_;
}
v_reusejp_7460_:
{
return v___x_7461_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatchesExt___redArg___boxed(lean_object* v_moduleTreeRef_7464_, lean_object* v_ref_7465_, lean_object* v_addEntry_7466_, lean_object* v_droppedKeys_7467_, lean_object* v_constantsPerTask_7468_, lean_object* v_droppedEntriesRef_7469_, lean_object* v_adjustResult_7470_, lean_object* v_ty_7471_, lean_object* v_a_7472_, lean_object* v_a_7473_, lean_object* v_a_7474_, lean_object* v_a_7475_, lean_object* v_a_7476_){
_start:
{
lean_object* v_res_7477_; 
v_res_7477_ = l_Lean_Meta_LazyDiscrTree_findMatchesExt___redArg(v_moduleTreeRef_7464_, v_ref_7465_, v_addEntry_7466_, v_droppedKeys_7467_, v_constantsPerTask_7468_, v_droppedEntriesRef_7469_, v_adjustResult_7470_, v_ty_7471_, v_a_7472_, v_a_7473_, v_a_7474_, v_a_7475_);
lean_dec(v_a_7475_);
lean_dec_ref(v_a_7474_);
lean_dec(v_a_7473_);
lean_dec_ref(v_a_7472_);
lean_dec(v_ref_7465_);
return v_res_7477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatchesExt(lean_object* v_00_u03b1_7478_, lean_object* v_00_u03b2_7479_, lean_object* v_moduleTreeRef_7480_, lean_object* v_ref_7481_, lean_object* v_addEntry_7482_, lean_object* v_droppedKeys_7483_, lean_object* v_constantsPerTask_7484_, lean_object* v_droppedEntriesRef_7485_, lean_object* v_adjustResult_7486_, lean_object* v_ty_7487_, lean_object* v_a_7488_, lean_object* v_a_7489_, lean_object* v_a_7490_, lean_object* v_a_7491_){
_start:
{
lean_object* v___x_7493_; 
v___x_7493_ = l_Lean_Meta_LazyDiscrTree_findMatchesExt___redArg(v_moduleTreeRef_7480_, v_ref_7481_, v_addEntry_7482_, v_droppedKeys_7483_, v_constantsPerTask_7484_, v_droppedEntriesRef_7485_, v_adjustResult_7486_, v_ty_7487_, v_a_7488_, v_a_7489_, v_a_7490_, v_a_7491_);
return v___x_7493_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatchesExt___boxed(lean_object* v_00_u03b1_7494_, lean_object* v_00_u03b2_7495_, lean_object* v_moduleTreeRef_7496_, lean_object* v_ref_7497_, lean_object* v_addEntry_7498_, lean_object* v_droppedKeys_7499_, lean_object* v_constantsPerTask_7500_, lean_object* v_droppedEntriesRef_7501_, lean_object* v_adjustResult_7502_, lean_object* v_ty_7503_, lean_object* v_a_7504_, lean_object* v_a_7505_, lean_object* v_a_7506_, lean_object* v_a_7507_, lean_object* v_a_7508_){
_start:
{
lean_object* v_res_7509_; 
v_res_7509_ = l_Lean_Meta_LazyDiscrTree_findMatchesExt(v_00_u03b1_7494_, v_00_u03b2_7495_, v_moduleTreeRef_7496_, v_ref_7497_, v_addEntry_7498_, v_droppedKeys_7499_, v_constantsPerTask_7500_, v_droppedEntriesRef_7501_, v_adjustResult_7502_, v_ty_7503_, v_a_7504_, v_a_7505_, v_a_7506_, v_a_7507_);
lean_dec(v_a_7507_);
lean_dec_ref(v_a_7506_);
lean_dec(v_a_7505_);
lean_dec_ref(v_a_7504_);
lean_dec(v_ref_7497_);
return v_res_7509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0(lean_object* v_00_u03b1_7510_, lean_object* v_00_u03b2_7511_, lean_object* v_adjustResult_7512_, lean_object* v_mr_7513_, lean_object* v_a_7514_){
_start:
{
lean_object* v___x_7515_; 
v___x_7515_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___redArg(v_adjustResult_7512_, v_mr_7513_, v_a_7514_);
return v___x_7515_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0___boxed(lean_object* v_00_u03b1_7516_, lean_object* v_00_u03b2_7517_, lean_object* v_adjustResult_7518_, lean_object* v_mr_7519_, lean_object* v_a_7520_){
_start:
{
lean_object* v_res_7521_; 
v_res_7521_ = l_Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0(v_00_u03b1_7516_, v_00_u03b2_7517_, v_adjustResult_7518_, v_mr_7519_, v_a_7520_);
lean_dec_ref(v_mr_7519_);
return v_res_7521_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0(lean_object* v_00_u03b1_7522_, lean_object* v_00_u03b2_7523_, lean_object* v_adjustResult_7524_, lean_object* v_j_7525_, size_t v_sz_7526_, size_t v_i_7527_, lean_object* v_bs_7528_){
_start:
{
lean_object* v___x_7529_; 
v___x_7529_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0___redArg(v_adjustResult_7524_, v_j_7525_, v_sz_7526_, v_i_7527_, v_bs_7528_);
return v___x_7529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0___boxed(lean_object* v_00_u03b1_7530_, lean_object* v_00_u03b2_7531_, lean_object* v_adjustResult_7532_, lean_object* v_j_7533_, lean_object* v_sz_7534_, lean_object* v_i_7535_, lean_object* v_bs_7536_){
_start:
{
size_t v_sz_boxed_7537_; size_t v_i_boxed_7538_; lean_object* v_res_7539_; 
v_sz_boxed_7537_ = lean_unbox_usize(v_sz_7534_);
lean_dec(v_sz_7534_);
v_i_boxed_7538_ = lean_unbox_usize(v_i_7535_);
lean_dec(v_i_7535_);
v_res_7539_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__0(v_00_u03b1_7530_, v_00_u03b2_7531_, v_adjustResult_7532_, v_j_7533_, v_sz_boxed_7537_, v_i_boxed_7538_, v_bs_7536_);
return v_res_7539_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1(lean_object* v_00_u03b1_7540_, lean_object* v_00_u03b2_7541_, lean_object* v_adjustResult_7542_, lean_object* v_j_7543_, lean_object* v_as_7544_, size_t v_i_7545_, size_t v_stop_7546_, lean_object* v_b_7547_){
_start:
{
lean_object* v___x_7548_; 
v___x_7548_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___redArg(v_adjustResult_7542_, v_j_7543_, v_as_7544_, v_i_7545_, v_stop_7546_, v_b_7547_);
return v___x_7548_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1___boxed(lean_object* v_00_u03b1_7549_, lean_object* v_00_u03b2_7550_, lean_object* v_adjustResult_7551_, lean_object* v_j_7552_, lean_object* v_as_7553_, lean_object* v_i_7554_, lean_object* v_stop_7555_, lean_object* v_b_7556_){
_start:
{
size_t v_i_boxed_7557_; size_t v_stop_boxed_7558_; lean_object* v_res_7559_; 
v_i_boxed_7557_ = lean_unbox_usize(v_i_7554_);
lean_dec(v_i_7554_);
v_stop_boxed_7558_ = lean_unbox_usize(v_stop_7555_);
lean_dec(v_stop_7555_);
v_res_7559_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__1(v_00_u03b1_7549_, v_00_u03b2_7550_, v_adjustResult_7551_, v_j_7552_, v_as_7553_, v_i_boxed_7557_, v_stop_boxed_7558_, v_b_7556_);
lean_dec_ref(v_as_7553_);
return v_res_7559_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2(lean_object* v_00_u03b2_7560_, lean_object* v_n_7561_, lean_object* v_00_u03b1_7562_, lean_object* v_adjustResult_7563_, lean_object* v_aa_7564_, lean_object* v_n_7565_, lean_object* v_j_7566_, lean_object* v_a_7567_, lean_object* v_a_7568_){
_start:
{
lean_object* v___x_7569_; 
v___x_7569_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2___redArg(v_n_7561_, v_adjustResult_7563_, v_aa_7564_, v_n_7565_, v_j_7566_, v_a_7568_);
return v___x_7569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2___boxed(lean_object* v_00_u03b2_7570_, lean_object* v_n_7571_, lean_object* v_00_u03b1_7572_, lean_object* v_adjustResult_7573_, lean_object* v_aa_7574_, lean_object* v_n_7575_, lean_object* v_j_7576_, lean_object* v_a_7577_, lean_object* v_a_7578_){
_start:
{
lean_object* v_res_7579_; 
v_res_7579_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2(v_00_u03b2_7570_, v_n_7571_, v_00_u03b1_7572_, v_adjustResult_7573_, v_aa_7574_, v_n_7575_, v_j_7576_, v_a_7577_, v_a_7578_);
lean_dec(v_j_7576_);
lean_dec(v_n_7575_);
lean_dec_ref(v_aa_7574_);
lean_dec(v_n_7571_);
return v_res_7579_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3(lean_object* v_00_u03b2_7580_, lean_object* v_n_7581_, lean_object* v_00_u03b1_7582_, lean_object* v_aa_7583_, lean_object* v_adjustResult_7584_, lean_object* v_n_7585_, lean_object* v_j_7586_, lean_object* v_a_7587_, lean_object* v_a_7588_){
_start:
{
lean_object* v___x_7589_; 
v___x_7589_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___redArg(v_n_7581_, v_aa_7583_, v_adjustResult_7584_, v_n_7585_, v_j_7586_, v_a_7588_);
return v___x_7589_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3___boxed(lean_object* v_00_u03b2_7590_, lean_object* v_n_7591_, lean_object* v_00_u03b1_7592_, lean_object* v_aa_7593_, lean_object* v_adjustResult_7594_, lean_object* v_n_7595_, lean_object* v_j_7596_, lean_object* v_a_7597_, lean_object* v_a_7598_){
_start:
{
lean_object* v_res_7599_; 
v_res_7599_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Meta_LazyDiscrTree_MatchResult_appendResultsAux___at___00Lean_Meta_LazyDiscrTree_findMatchesExt_spec__0_spec__2_spec__3(v_00_u03b2_7590_, v_n_7591_, v_00_u03b1_7592_, v_aa_7593_, v_adjustResult_7594_, v_n_7595_, v_j_7596_, v_a_7597_, v_a_7598_);
lean_dec(v_n_7595_);
lean_dec_ref(v_aa_7593_);
lean_dec(v_n_7591_);
return v_res_7599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___redArg___lam__0(lean_object* v_x_7600_, lean_object* v_v_7601_){
_start:
{
lean_inc(v_v_7601_);
return v_v_7601_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___redArg___lam__0___boxed(lean_object* v_x_7602_, lean_object* v_v_7603_){
_start:
{
lean_object* v_res_7604_; 
v_res_7604_ = l_Lean_Meta_LazyDiscrTree_findMatches___redArg___lam__0(v_x_7602_, v_v_7603_);
lean_dec(v_v_7603_);
lean_dec(v_x_7602_);
return v_res_7604_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___redArg(lean_object* v_ref_7606_, lean_object* v_addEntry_7607_, lean_object* v_droppedKeys_7608_, lean_object* v_constantsPerTask_7609_, lean_object* v_droppedEntriesRef_7610_, lean_object* v_ty_7611_, lean_object* v_a_7612_, lean_object* v_a_7613_, lean_object* v_a_7614_, lean_object* v_a_7615_){
_start:
{
lean_object* v___f_7617_; lean_object* v___x_7618_; 
v___f_7617_ = ((lean_object*)(l_Lean_Meta_LazyDiscrTree_findMatches___redArg___closed__0));
lean_inc(v_droppedEntriesRef_7610_);
lean_inc(v_droppedKeys_7608_);
lean_inc_ref(v_addEntry_7607_);
v___x_7618_ = l_Lean_Meta_LazyDiscrTree_createModuleTreeRef___redArg(v_addEntry_7607_, v_droppedKeys_7608_, v_droppedEntriesRef_7610_, v_a_7612_, v_a_7613_, v_a_7614_, v_a_7615_);
if (lean_obj_tag(v___x_7618_) == 0)
{
lean_object* v_a_7619_; lean_object* v___x_7620_; 
v_a_7619_ = lean_ctor_get(v___x_7618_, 0);
lean_inc(v_a_7619_);
lean_dec_ref_known(v___x_7618_, 1);
v___x_7620_ = l_Lean_Meta_LazyDiscrTree_findMatchesExt___redArg(v_a_7619_, v_ref_7606_, v_addEntry_7607_, v_droppedKeys_7608_, v_constantsPerTask_7609_, v_droppedEntriesRef_7610_, v___f_7617_, v_ty_7611_, v_a_7612_, v_a_7613_, v_a_7614_, v_a_7615_);
return v___x_7620_;
}
else
{
lean_object* v_a_7621_; lean_object* v___x_7623_; uint8_t v_isShared_7624_; uint8_t v_isSharedCheck_7628_; 
lean_dec_ref(v_ty_7611_);
lean_dec(v_droppedEntriesRef_7610_);
lean_dec(v_constantsPerTask_7609_);
lean_dec(v_droppedKeys_7608_);
lean_dec_ref(v_addEntry_7607_);
v_a_7621_ = lean_ctor_get(v___x_7618_, 0);
v_isSharedCheck_7628_ = !lean_is_exclusive(v___x_7618_);
if (v_isSharedCheck_7628_ == 0)
{
v___x_7623_ = v___x_7618_;
v_isShared_7624_ = v_isSharedCheck_7628_;
goto v_resetjp_7622_;
}
else
{
lean_inc(v_a_7621_);
lean_dec(v___x_7618_);
v___x_7623_ = lean_box(0);
v_isShared_7624_ = v_isSharedCheck_7628_;
goto v_resetjp_7622_;
}
v_resetjp_7622_:
{
lean_object* v___x_7626_; 
if (v_isShared_7624_ == 0)
{
v___x_7626_ = v___x_7623_;
goto v_reusejp_7625_;
}
else
{
lean_object* v_reuseFailAlloc_7627_; 
v_reuseFailAlloc_7627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7627_, 0, v_a_7621_);
v___x_7626_ = v_reuseFailAlloc_7627_;
goto v_reusejp_7625_;
}
v_reusejp_7625_:
{
return v___x_7626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___redArg___boxed(lean_object* v_ref_7629_, lean_object* v_addEntry_7630_, lean_object* v_droppedKeys_7631_, lean_object* v_constantsPerTask_7632_, lean_object* v_droppedEntriesRef_7633_, lean_object* v_ty_7634_, lean_object* v_a_7635_, lean_object* v_a_7636_, lean_object* v_a_7637_, lean_object* v_a_7638_, lean_object* v_a_7639_){
_start:
{
lean_object* v_res_7640_; 
v_res_7640_ = l_Lean_Meta_LazyDiscrTree_findMatches___redArg(v_ref_7629_, v_addEntry_7630_, v_droppedKeys_7631_, v_constantsPerTask_7632_, v_droppedEntriesRef_7633_, v_ty_7634_, v_a_7635_, v_a_7636_, v_a_7637_, v_a_7638_);
lean_dec(v_a_7638_);
lean_dec_ref(v_a_7637_);
lean_dec(v_a_7636_);
lean_dec_ref(v_a_7635_);
lean_dec(v_ref_7629_);
return v_res_7640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches(lean_object* v_00_u03b1_7641_, lean_object* v_ref_7642_, lean_object* v_addEntry_7643_, lean_object* v_droppedKeys_7644_, lean_object* v_constantsPerTask_7645_, lean_object* v_droppedEntriesRef_7646_, lean_object* v_ty_7647_, lean_object* v_a_7648_, lean_object* v_a_7649_, lean_object* v_a_7650_, lean_object* v_a_7651_){
_start:
{
lean_object* v___x_7653_; 
v___x_7653_ = l_Lean_Meta_LazyDiscrTree_findMatches___redArg(v_ref_7642_, v_addEntry_7643_, v_droppedKeys_7644_, v_constantsPerTask_7645_, v_droppedEntriesRef_7646_, v_ty_7647_, v_a_7648_, v_a_7649_, v_a_7650_, v_a_7651_);
return v___x_7653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_LazyDiscrTree_findMatches___boxed(lean_object* v_00_u03b1_7654_, lean_object* v_ref_7655_, lean_object* v_addEntry_7656_, lean_object* v_droppedKeys_7657_, lean_object* v_constantsPerTask_7658_, lean_object* v_droppedEntriesRef_7659_, lean_object* v_ty_7660_, lean_object* v_a_7661_, lean_object* v_a_7662_, lean_object* v_a_7663_, lean_object* v_a_7664_, lean_object* v_a_7665_){
_start:
{
lean_object* v_res_7666_; 
v_res_7666_ = l_Lean_Meta_LazyDiscrTree_findMatches(v_00_u03b1_7654_, v_ref_7655_, v_addEntry_7656_, v_droppedKeys_7657_, v_constantsPerTask_7658_, v_droppedEntriesRef_7659_, v_ty_7660_, v_a_7661_, v_a_7662_, v_a_7663_, v_a_7664_);
lean_dec(v_a_7664_);
lean_dec_ref(v_a_7663_);
lean_dec(v_a_7662_);
lean_dec_ref(v_a_7661_);
lean_dec(v_ref_7655_);
return v_res_7666_;
}
}
lean_object* runtime_initialize_Lean_Meta_CompletionName(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_DiscrTree(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_LazyDiscrTree(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_CompletionName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_DiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar = _init_l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar();
lean_mark_persistent(l_Lean_Meta_LazyDiscrTree_MatchClone_tmpStar);
l_Lean_Meta_LazyDiscrTree_initCapacity = _init_l_Lean_Meta_LazyDiscrTree_initCapacity();
lean_mark_persistent(l_Lean_Meta_LazyDiscrTree_initCapacity);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_LazyDiscrTree(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_CompletionName(uint8_t builtin);
lean_object* initialize_Lean_Meta_DiscrTree(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_LazyDiscrTree(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_CompletionName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_DiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_LazyDiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_LazyDiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_LazyDiscrTree(builtin);
}
#ifdef __cplusplus
}
#endif
